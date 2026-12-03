undefined4 __fastcall FUN_00645cc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_EDI;
  undefined4 uVar5;
  int **ppiVar6;
  int *local_8 [2];
  
  if (((*(char *)(param_1 + 0x1ec) != '\0') && (iVar1 = *(int *)(param_1 + 0xbc), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0xe0) != 0)) {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xe0) + 0x18);
    local_8[0] = (int *)0x0;
    piVar4 = (int *)SP::cBuildingCityHall::Read();
    piVar3 = local_8[0];
    if (local_8[0] != (int *)0x0) {
      local_8[0] = (int *)0x0;
      (**(code **)(*piVar3 + 4))();
    }
    ppiVar6 = local_8;
    uVar5 = 0xcc489c6f;
    (**(code **)(*piVar4 + 0x2c))(uVar2);
    if ((unaff_EDI != (int *)0x0) &&
       (SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_EDI,0x968ae1b0,&stack0xfffffff0,uVar5,ppiVar6), unaff_EDI != (int *)0x0))
    {
      (**(code **)(*unaff_EDI + 4))();
    }
  }
  return *(undefined4 *)(param_1 + 0x1dc);
}


int __cdecl FUN_00646030(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = (param_2 - param_1) / 0x14;
  if (0 < iVar4) {
    do {
      iVar3 = iVar4 >> 1;
      uVar2 = *(uint *)(param_1 + iVar3 * 0x14);
      iVar1 = param_1 + iVar3 * 0x14;
      bVar5 = uVar2 < *param_3;
      if ((uVar2 == *param_3) &&
         (bVar5 = *(uint *)(iVar1 + 8) < param_3[2], *(uint *)(iVar1 + 8) == param_3[2])) {
        bVar5 = *(uint *)(iVar1 + 4) < param_3[1];
      }
      if (bVar5) {
        param_1 = iVar1 + 0x14;
        iVar3 = iVar4 + (-1 - iVar3);
      }
      iVar4 = iVar3;
    } while (0 < iVar3);
  }
  return param_1;
}


void __fastcall FUN_00646ae0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 auStack_b8 [9];
  undefined4 auStack_94 [4];
  undefined4 uStack_84;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_48 [16];
  uint uStack_38;
  uint uStack_34;
  undefined1 local_24 [16];
  uint uStack_14;
  uint uStack_10;
  
  if (*(int *)(param_1 + 0xb8) != 0) {
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    iVar1 = *piVar2;
    puVar3 = (undefined4 *)FUN_00558830((int)local_24);
    uStack_84 = 0x646b37;
    puVar4 = eastl::VectorBase_EA::COM::IUnknown32_eastl::sp_vector_allocator_::GetNewCapacity(local_48,0x2dc9d1e,0,0x80000000,0x7fffffff);
    puVar7 = auStack_94;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar3 = auStack_b8;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    }
    (**(code **)(iVar1 + 0x34))(piVar2,&local_5c);
    for (uVar6 = uStack_38; uVar6 < uStack_34; uVar6 = uVar6 + 0x24) {
      SP::cPlanetRecord::SetScenarioDirty(uVar6);
    }
    uVar6 = uStack_14;
    if ((uStack_38 != 0) && (*(int *)(uStack_38 - 4) != 0)) {
      SP::cMeshSimplifier::Simplify(uStack_38);
      uVar6 = uStack_14;
    }
    for (; uVar6 < uStack_10; uVar6 = uVar6 + 0x24) {
      SP::cPlanetRecord::SetScenarioDirty(uVar6);
    }
    if ((uStack_14 != 0) && (*(int *)(uStack_14 - 4) != 0)) {
      SP::cMeshSimplifier::Simplify(uStack_14);
    }
    SP::cStarManager::PickSpecies(&local_5c);
    if ((local_5c != 0) && (*(int *)(local_5c + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_5c);
    }
  }
  return;
}


int __thiscall FUN_00646f40(void *this,uint *param_1)

{
  uint local_14;
  int *local_10;
  int local_c [3];
  
  eastl::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator_::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator(this,&local_14,param_1);
  if (local_14 != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_14 + 4;
  }
  local_14 = *param_1;
  local_10 = (int *)0x0;
  eastl::vector_set_SP::cStarRecord_eastl::less_SP::cStarRecord_eastl::allocator_eastl::vector_SP::cStarRecord_eastl::allocator_::insert(this,local_c,&local_14);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))();
  }
  return local_c[0] + 4;
}


void __thiscall FUN_00646fc0(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 0x14,"Editor",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    SP::cPlanetRecord::Read(puVar1,puVar2,puVar4);
    SP::cPlanetRecord::Read((int)puVar1,(int)puVar2,(int)puVar4);
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x14) * 5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 5;
  }
  return;
}


void __fastcall FUN_00647f40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_EA::Audio::Eapd::InstanceManager::RestartPatch;
  param_1[1] = &PTR_pfnAPC_010829f0_013ff838;
  param_1[2] = &PTR_LAB_013ff81c;
  param_1[3] = &PTR_LAB_013ff80c;
  if ((int *)param_1[0x8a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8a] + 4))();
  }
  if ((int *)param_1[0x89] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x89] + 8))();
  }
  if ((int *)param_1[0x88] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x88] + 4))();
  }
  if ((int *)param_1[0x87] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x87] + 4))();
  }
  if ((int *)param_1[0x86] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x86] + 4))();
  }
  if ((int *)param_1[0x6f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6f] + 4))();
  }
  if ((int *)param_1[0x6d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6d] + 8))();
  }
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 8))();
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 4))();
  }
  piVar1 = (int *)param_1[0x60];
  if (piVar1 != (int *)0x0) {
    param_1[0x60] = 0;
    FUN_00571db0(piVar1,param_1[0x61],param_1[0x62],param_1[99],param_1[100]);
  }
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 4))();
  }
  SP::TEACH_ABILITIES_Tick(param_1[0x58],param_1[0x59]);
  param_1[0x5a] = 0;
  if (1 < (uint)param_1[0x59]) {
    SP::cMeshSimplifier::Simplify(param_1[0x58]);
  }
  if ((int *)param_1[0x56] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56] + 4))();
  }
  SP::TEACH_ABILITIES_Tick(param_1[0x4f],param_1[0x50]);
  param_1[0x51] = 0;
  if (1 < (uint)param_1[0x50]) {
    SP::cMeshSimplifier::Simplify(param_1[0x4f]);
  }
  SP::GetPlayerRelationshipValueForUI(param_1[0x47],param_1[0x48]);
  param_1[0x49] = 0;
  if (1 < (uint)param_1[0x48]) {
    SP::cMeshSimplifier::Simplify(param_1[0x47]);
  }
  SP::GetPlayerRelationshipValueForUI(param_1[0x3f],param_1[0x40]);
  param_1[0x41] = 0;
  if (1 < (uint)param_1[0x40]) {
    SP::cMeshSimplifier::Simplify(param_1[0x3f]);
  }
  iVar2 = param_1[0x39];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator(param_1[0x33],param_1[0x34]);
  if (param_1[0x33] != 0) {
    SP::cMeshSimplifier::Simplify(param_1[0x33]);
  }
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 4))();
  }
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 8))();
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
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
    (**(code **)(*(int *)param_1[0x16] + 8))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  param_1[3] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  return;
}


undefined4 * __fastcall FUN_00648730(undefined4 *param_1)

{
  param_1[2] = &PTR_purecall_01442690;
  param_1[3] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[4] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::InstanceManager::RestartPatch;
  param_1[1] = &PTR_pfnAPC_010829f0_013ff838;
  param_1[2] = &PTR_LAB_013ff81c;
  param_1[3] = &PTR_LAB_013ff80c;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  param_1[8] = 1;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0x2a) = 1;
  param_1[0xf] = 0;
  FUN_0093a560(param_1 + 0x10,4,'\0');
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
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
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
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x42] = 0x3f800000;
  param_1[0x43] = 0x40000000;
  param_1[0x40] = 1;
  param_1[0x3f] = &DAT_0154df28;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x4a] = 0x3f800000;
  param_1[0x4b] = 0x40000000;
  param_1[0x48] = 1;
  param_1[0x47] = &DAT_0154df28;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x52] = 0x3f800000;
  param_1[0x53] = 0x40000000;
  param_1[0x50] = 1;
  param_1[0x4f] = &DAT_0154df28;
  param_1[0x51] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x5b] = 0x3f800000;
  param_1[0x5c] = 0x40000000;
  param_1[0x59] = 1;
  param_1[0x58] = &DAT_0154df28;
  param_1[0x5a] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  *(undefined1 *)(param_1 + 0x6b) = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined1 *)((int)param_1 + 0x1c5) = 0;
  *(undefined1 *)((int)param_1 + 0x1c6) = 0;
  *(undefined1 *)((int)param_1 + 0x1c7) = 0;
  *(undefined1 *)(param_1 + 0x72) = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  *(undefined1 *)((int)param_1 + 0x1ed) = 0;
  FUN_0066a5e0(param_1 + 0x7c,1,0x4543c5ec);
  param_1[0x84] = 0;
  param_1[0x85] = 0x41c00000;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 1;
  param_1[0x8c] = 0;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  *(undefined1 *)((int)param_1 + 0x235) = 0;
  *(undefined1 *)((int)param_1 + 0x236) = 0;
  param_1[0x8e] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  *(undefined1 *)((int)param_1 + 0x23d) = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  *(undefined1 *)(param_1 + 0x93) = 0;
  *(undefined1 *)((int)param_1 + 0x24d) = 0;
  *(undefined1 *)((int)param_1 + 0x24e) = 0;
  *(undefined1 *)((int)param_1 + 0x24f) = 0;
  return param_1;
}


int __thiscall FUN_00648b40(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0x14;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 5;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00645390(this_00,param_2);
      return *(int *)this + iVar1 * 0x14;
    }
  }
  else {
    SP::cStarManager::SwapToTestDB(this,param_1,param_2);
  }
  return *(int *)this + iVar1 * 0x14;
}


void __thiscall FUN_00648bb0(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  int local_4;
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x14) < param_1) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = (int *)0x0;
    local_4 = 0;
    SP::cStarManager::SwapToTestDB(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x14,&local_14);
    if (local_4 != 0) {
      (**(code **)(*(int *)(local_4 + 0x10) + 4))();
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
      return;
    }
  }
  else {
    SP::cStarManager::SwapToTestDB(this,(undefined4 *)(iVar1 + param_1 * 0x14),puVar2);
  }
  return;
}


void __cdecl FUN_0064a990(int *param_1)

{
  int *piVar1;
  bool bVar2;
  void *this;
  int *piVar3;
  undefined **ppuStack_3c;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  int iStack_8;
  int iStack_4;
  
  this = (void *)FUN_00401030();
  if (this != (void *)0x0) {
    SP::cPlanetRecord::Read(this,param_1);
    SP::cStarManager::GenerateOrbits(this,1,'\0','\0');
    if ((((char)param_1[9] == '\0') || (param_1[6] == 0)) ||
       (*(char *)((int)param_1 + 0x13) != '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (*(int **)((int)this + 0x60) != (int *)0x0) {
      *(bool *)((int)this + 0x2a) = !bVar2;
      (**(code **)(**(int **)((int)this + 0x60) + 0x7c))(1,!bVar2);
    }
    if (*(int **)((int)this + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x84) + 0xac))(bVar2 - 1 & 0x8d3c5672);
    }
    piVar3 = (int *)param_1[0x10];
    piVar1 = *(int **)((int)this + 0x1b0);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      *(int **)((int)this + 0x1b0) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    piVar3 = (int *)param_1[0x11];
    piVar1 = *(int **)((int)this + 0x1b4);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      *(int **)((int)this + 0x1b4) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    iStack_20 = param_1[0xe];
    iStack_1c = param_1[0xf];
    iStack_28 = param_1[0xc];
    uStack_24 = (undefined1)param_1[0xb];
    iStack_18 = param_1[6];
    iStack_14 = param_1[7];
    iStack_10 = param_1[8];
    uStack_c = (undefined1)param_1[9];
    iStack_2c = param_1[2];
    iStack_8 = param_1[0xd];
    uStack_a = 0;
    iStack_4 = param_1[10];
    uStack_34 = 0;
    ppuStack_3c = &PTR_LAB_013ff7f0;
    ppuStack_38 = &PTR_LAB_013f6c9c;
    uStack_30 = 0x54495773;
    uStack_b = 0;
    uStack_9 = 0;
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar3 + 0x14))(0x54495773,&ppuStack_3c,0);
  }
  return;
}


uint __thiscall FUN_0064e300(void *this,undefined4 param_1,undefined4 *param_2)

{
  wint_t *pwVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined3 extraout_var;
  longlong local_8;
  
  piVar4 = (int *)*param_2;
  if (piVar4 != *(int **)((int)this + 0x74)) {
    return (uint)piVar4 & 0xffffff00;
  }
  iVar3 = param_2[2];
  if (iVar3 == 0x3326e8a) {
    piVar2 = (int *)param_2[6];
    piVar4 = (int *)0x0;
    if ((wchar_t *)*piVar2 != (wchar_t *)0x0) {
      iVar3 = wcsncmp((wchar_t *)*piVar2,(wchar_t *)PTR_u_sporeprofile__015258e0,DAT_015f9a28);
      if (iVar3 != 0) {
        uVar5 = SP::EAT_FRUIT_Deactivate((void *)((int)this + 0xc),(int *)*param_2,*piVar2,(ushort *)piVar2[1],0
                            );
        return uVar5;
      }
      pwVar1 = (wint_t *)(*piVar2 + DAT_015f9a28 * 2);
      piVar4 = (int *)0x0;
      if (pwVar1 != (wint_t *)0x0) {
        local_8 = SP::cSPUIRares::PopulateRight(pwVar1,(undefined4 *)0x0,10);
        piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x14))(0x6299932,&local_8,0);
      }
    }
  }
  else {
    if (iVar3 == 0x3326e8b) {
      uVar5 = SP::EAT_FRUIT_Tick((void *)((int)this + 0xc),piVar4,(void *)param_2[6]);
      return uVar5;
    }
    if (iVar3 == 0x43b0aee) {
      SP::cRelationshipManager::CalculateRelationshipAIvsAI(0,(undefined4 *)&DAT_01525ba4);
      return CONCAT31(extraout_var,1);
    }
  }
  return (uint)piVar4 & 0xffffff00;
}


void __thiscall FUN_0064e980(void *this,undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float unaff_EBX;
  undefined4 unaff_EBP;
  undefined1 *puVar6;
  float fVar7;
  undefined2 *puStack_24;
  undefined1 auStack_10 [16];
  
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    if (param_1 == (undefined2 *)0x0) {
      param_1 = &DAT_013ec468;
    }
    puStack_24 = param_1;
    (**(code **)(**(int **)((int)this + 0x3c) + 0x80))();
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    if (param_2 == (undefined2 *)0x0) {
      param_2 = &DAT_013ec468;
    }
    puStack_24 = param_2;
    (**(code **)(**(int **)((int)this + 0x40) + 0x80))();
  }
  if (*(int **)((int)this + 0x44) != (int *)0x0) {
    if (param_3 == (undefined2 *)0x0) {
      param_3 = &DAT_013ec468;
    }
    puStack_24 = param_3;
    (**(code **)(**(int **)((int)this + 0x44) + 0x80))();
  }
  if (*(int **)((int)this + 0x3c) == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    puStack_24 = (undefined2 *)0xf15f4bd;
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
  }
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    puStack_24 = (undefined2 *)0xf15f4bd;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))();
  }
  if (*(int **)((int)this + 0x44) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    puStack_24 = (undefined2 *)0xf15f4bd;
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x44) + 0xc))();
  }
  puStack_24 = (undefined2 *)0x1;
  fVar7 = 0.0;
  puVar6 = auStack_10;
  (**(code **)(*piVar2 + 0x20))(puVar6,0);
  (**(code **)(**(int **)((int)this + 0x44) + 0x70))(unaff_EBX + 30.0,unaff_EBP);
  (**(code **)(*piVar4 + 0x20))(&puStack_24,0,1);
  (**(code **)(**(int **)((int)this + 0x40) + 0x70))(fVar7 + 30.0,puVar6);
  iVar1 = *piVar4;
  if ((char)unaff_EBP != '\0') {
    uVar5 = (**(code **)(*piVar3 + 0x24))();
    (**(code **)(iVar1 + 0x28))(uVar5);
    return;
  }
  uVar5 = (**(code **)(*piVar2 + 0x24))();
  (**(code **)(iVar1 + 0x28))(uVar5);
  return;
}


void __thiscall FUN_0064eaf0(void *this,undefined4 param_1)

{
  int *piVar1;
  
  *(char *)((int)this + 0x14) = (char)param_1;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))(1,param_1);
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))(1,param_1);
  }
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))(1,param_1);
  }
  if (((char)param_1 == '\0') && (*(char *)((int)this + 0x10c) != '\0')) {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x40))(0);
    *(undefined1 *)((int)this + 0x10c) = 0;
  }
  return;
}


bool FUN_0064ff90(uint param_1,uint param_2,uint param_3,int param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  int *in_stack_00000034;
  
  uVar2 = 0;
  uVar4 = 0;
  uVar5 = 0;
  if (param_4 != 0) {
    uVar2 = param_1;
    uVar4 = param_2;
    uVar5 = param_3;
  }
  uVar1 = 0;
  uVar3 = 0;
  uVar6 = 0;
  if (in_stack_00000030 != 0) {
    uVar1 = in_stack_00000024;
    uVar3 = in_stack_0000002c;
    uVar6 = in_stack_00000028;
  }
  bVar7 = uVar2 < uVar1;
  if ((uVar2 == uVar1) && (bVar7 = uVar5 < uVar3, uVar5 == uVar3)) {
    bVar7 = uVar4 < uVar6;
  }
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 4))();
  }
  if (param_4 != 0) {
    (**(code **)(*(int *)(param_4 + 0x10) + 4))();
  }
  if (in_stack_00000034 != (int *)0x0) {
    (**(code **)(*in_stack_00000034 + 4))();
  }
  if (in_stack_00000030 != 0) {
    (**(code **)(*(int *)(in_stack_00000030 + 0x10) + 4))();
  }
  return bVar7;
}


void __fastcall FUN_00650020(int param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar3 = FUN_00401030();
    if (iVar3 != 0) {
      iVar3 = FUN_00401030();
      if (*(int *)(iVar3 + 0x18) != 0) {
        iVar3 = FUN_00401030();
        fVar5 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar3 + 0x18),0xce9d3dfa,5.0);
        *(float *)(param_1 + 0x120) = (float)fVar5;
        iVar3 = FUN_00401030();
        fVar5 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar3 + 0x18),0x419d8685,3.0);
        *(float *)(param_1 + 0x11c) = (float)fVar5;
        iVar3 = FUN_00401030();
        fVar5 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar3 + 0x18),0xf0de9b7f,0.0);
        *(float *)(param_1 + 0x128) = (float)fVar5;
      }
    }
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x11c);
    pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x38))();
    fVar6 = *pfVar4;
    fVar1 = pfVar4[2];
    iVar3 = (int)((fVar1 - fVar6) / *(float *)(param_1 + 0x104));
    *(int *)(param_1 + 0x110) = iVar3;
    if (iVar3 < 1) {
      *(undefined4 *)(param_1 + 0x110) = 1;
    }
    fVar6 = ((fVar1 - fVar6) - (float)*(int *)(param_1 + 0x110) * *(float *)(param_1 + 0x104)) /
            (float)(*(int *)(param_1 + 0x110) + 1);
    *(float *)(param_1 + 0x118) = fVar6;
    *(float *)(param_1 + 0x120) = fVar6;
    if ((*(int *)(param_1 + 0x18c) != 0) &&
       (piVar2 = *(int **)(*(int *)(param_1 + 0x18c) + 0x20), piVar2 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar2 + 0x40))();
      fVar6 = (float)iVar3 / (*(float *)(param_1 + 0x108) + *(float *)(param_1 + 0x11c));
      iVar3 = (int)ROUND(fVar6);
      if ((float)iVar3 < fVar6) {
        iVar3 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x114) = iVar3 + 1;
      return;
    }
    *(undefined4 *)(param_1 + 0x114) = 1;
  }
  return;
}


void __cdecl FUN_006511b0(uint *param_1,uint *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  uint *this;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  if ((param_1 != param_2) && (puVar4 = param_1 + 8, puVar4 != param_2)) {
    puVar5 = param_1 + 3;
    do {
      local_20 = *puVar4;
      local_1c = puVar4[1];
      local_18 = puVar4[2];
      local_14 = puVar5[8];
      if (local_14 != 0) {
        (*(code *)**(undefined4 **)(local_14 + 0x10))();
      }
      piStack_10 = (int *)puVar5[9];
      if (piStack_10 != (int *)0x0) {
        (**(code **)*piStack_10)();
      }
      uStack_c = puVar5[10];
      uStack_4 = (undefined1)puVar5[0xc];
      uStack_3 = *(undefined1 *)((int)puVar5 + 0x31);
      uStack_8 = puVar5[0xb];
      this = puVar4;
      if (puVar4 != param_1) {
        iVar3 = (int)puVar5 + (-0xc - (int)puVar4);
        puVar6 = puVar5;
        do {
          puVar1 = (undefined4 *)(iVar3 + (int)this);
          uVar7 = *puVar6;
          if (uVar7 != 0) {
            (*(code *)**(undefined4 **)(uVar7 + 0x10))
                      (*(undefined4 *)(iVar3 + (int)this),puVar1[1],puVar1[2],uVar7);
          }
          if ((undefined4 *)puVar6[1] != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)puVar6[1])();
          }
          uVar7 = local_20;
          uVar8 = local_1c;
          uVar9 = local_18;
          uVar10 = local_14;
          if (local_14 != 0) {
            (*(code *)**(undefined4 **)(local_14 + 0x10))();
          }
          piVar11 = piStack_10;
          if (piStack_10 != (int *)0x0) {
            (**(code **)*piStack_10)();
          }
          bVar2 = FUN_0064ff90(uVar7,uVar8,uVar9,uVar10,piVar11);
          if (!bVar2) break;
          SP::cStarManager::GenerateSol(this,puVar1);
          this = this + -8;
          puVar6 = puVar6 + -8;
        } while (this != param_1);
      }
      SP::cStarManager::GenerateSol(this,&local_20);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))();
      }
      if (local_14 != 0) {
        (**(code **)(*(int *)(local_14 + 0x10) + 4))();
      }
      puVar4 = puVar4 + 8;
      puVar5 = puVar5 + 8;
    } while (puVar4 != param_2);
  }
  return;
}


void __cdecl FUN_00651390(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  if (param_1 != param_2) {
    piVar4 = param_1 + 3;
    do {
      iVar1 = *piVar4;
      local_20 = piVar4[-3];
      local_1c = piVar4[-2];
      local_18 = piVar4[-1];
      piVar3 = piVar4 + -3;
      local_14 = iVar1;
      if (iVar1 != 0) {
        (*(code *)**(undefined4 **)(iVar1 + 0x10))();
      }
      piStack_10 = (int *)piVar4[1];
      if (piStack_10 != (int *)0x0) {
        (**(code **)*piStack_10)();
      }
      iStack_c = piVar4[2];
      uStack_4 = (undefined1)piVar4[4];
      uStack_3 = *(undefined1 *)((int)piVar4 + 0x11);
      iStack_8 = piVar4[3];
      piVar5 = piVar4 + -0xb;
      while( true ) {
        iVar9 = piVar5[3];
        if (iVar9 != 0) {
          (*(code *)**(undefined4 **)(iVar9 + 0x10))(*piVar5,piVar5[1],piVar5[2],iVar9);
        }
        if ((undefined4 *)piVar5[4] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar5[4])();
        }
        uVar6 = local_20;
        uVar7 = local_1c;
        uVar8 = local_18;
        iVar9 = iVar1;
        if (iVar1 != 0) {
          (*(code *)**(undefined4 **)(iVar1 + 0x10))();
        }
        piVar10 = piStack_10;
        if (piStack_10 != (int *)0x0) {
          (**(code **)*piStack_10)();
        }
        bVar2 = FUN_0064ff90(uVar6,uVar7,uVar8,iVar9,piVar10);
        if (!bVar2) break;
        SP::cStarManager::GenerateSol(piVar3,piVar5);
        piVar3 = piVar3 + -8;
        piVar5 = piVar5 + -8;
      }
      SP::cStarManager::GenerateSol(piVar3,&local_20);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))();
      }
      if (local_14 != 0) {
        (**(code **)(*(int *)(local_14 + 0x10) + 4))();
      }
      piVar3 = piVar4 + 5;
      piVar4 = piVar4 + 8;
    } while (piVar3 != param_2);
  }
  return;
}


void __thiscall FUN_00651ff0(void *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  uint uVar6;
  undefined4 unaff_EDI;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_40 = 0x651ffe;
  SP::LoadVignette();
  piVar5 = *(int **)((int)this + 0x1c);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      uStack_40 = 0x652017;
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x1c) = param_1;
    if (piVar5 != (int *)0x0) {
      uStack_40 = 0x652027;
      (**(code **)(*piVar5 + 4))();
    }
  }
  piVar5 = *(int **)((int)this + 0x20);
  if (param_2 != piVar5) {
    if (param_2 != (int *)0x0) {
      uStack_40 = 0x65203e;
      (**(code **)*param_2)();
    }
    *(int **)((int)this + 0x20) = param_2;
    if (piVar5 != (int *)0x0) {
      uStack_40 = 0x65204e;
      (**(code **)(*piVar5 + 4))();
    }
  }
  piVar5 = *(int **)((int)this + 0x24);
  if (param_3 != piVar5) {
    if (param_3 != (int *)0x0) {
      uStack_40 = 0x652065;
      (**(code **)*param_3)();
    }
    *(int **)((int)this + 0x24) = param_3;
    if (piVar5 != (int *)0x0) {
      uStack_40 = 0x652075;
      (**(code **)(*piVar5 + 4))();
    }
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x108,&DAT_013f6b3c,0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    uStack_40 = 0x652096;
    piVar5 = FUN_00657f70(puVar4);
  }
  if (piVar5 != (int *)0x0) {
    uStack_40 = 0x6520a8;
    (**(code **)*piVar5)();
  }
  uVar13 = *(undefined4 *)((int)this + 0x1c);
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  (**(code **)(*piVar5 + 0x1c))(uVar13);
  uVar12 = 0;
  uVar11 = 0;
  (**(code **)(*piVar5 + 0x30))(0,0);
  fVar7 = sap_deferred_remove_2((int)piVar5);
  *(float *)((int)this + 0x108) = (float)fVar7;
  fVar7 = FUN_006578f0((int)piVar5);
  *(float *)((int)this + 0x104) = (float)fVar7;
  (**(code **)(*piVar5 + 0x20))();
  (**(code **)(*piVar5 + 4))();
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Sporepedia",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar4);
  }
  piVar2 = *(int **)((int)this + 0x18);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
    *(int **)((int)this + 0x18) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  uVar8 = DAT_01525e7c;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x18),(int *)&stack0xffffffcc,'\x01',0x5b598fa);
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x18),*(int **)((int)this + 0x1c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x18),SP::cStarManager::GeneratePlanetType,this);
  SP::cStarManager::GeneratePlanetType((int)this,*(undefined4 *)((int)this + 0x18),(int *)&DAT_00000001);
  if ((*(int **)((int)this + 0x48) != (int *)0x0) && (*(int *)((int)this + 0x20) != 0)) {
    SP::cRelationshipManager::SetFlag(&uStack_28,*(int **)((int)this + 0x48),'\0');
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x48) + 0x10))();
    uVar10 = *(undefined4 *)((int)this + 0x48);
    (**(code **)(*piVar5 + 0xdc))(uVar10);
    uVar9 = *(undefined4 *)((int)this + 0x48);
    (**(code **)(**(int **)((int)this + 0x20) + 0xd8))(uVar9);
    uStack_48 = uStack_24;
    puVar4 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x20) + 0xc4))(&stack0xffffffc4,0x510a95b,uVar8);
    uVar12 = *puVar4;
    uVar13 = puVar4[1];
    puVar4 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x20) + 0xc4))(&uStack_48,uVar10,uVar11);
    uStack_40 = *puVar4;
    unaff_EDI = puVar4[1];
    uStack_48 = uVar9;
    uStack_44 = uVar10;
    (**(code **)(**(int **)((int)this + 0x48) + 0x6c))(&uStack_48);
  }
  if ((*(int **)((int)this + 0x4c) != (int *)0x0) && (*(int *)((int)this + 0x24) != 0)) {
    SP::cRelationshipManager::SetFlag(&uStack_28,*(int **)((int)this + 0x4c),'\0');
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 0x10))();
    (**(code **)(*piVar5 + 0xdc))(*(undefined4 *)((int)this + 0x4c));
    (**(code **)(**(int **)((int)this + 0x24) + 0xd8))(*(undefined4 *)((int)this + 0x4c));
    uStack_44 = uStack_28;
    uStack_40 = uStack_24;
    uVar11 = 0x510a95b;
    (**(code **)(**(int **)((int)this + 0x24) + 0xc4))(&stack0xffffffc4,0x510a95b,uVar8);
    puVar4 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x24) + 0xc4))(&uStack_48,uVar12,uVar13);
    uStack_40 = *puVar4;
    unaff_EDI = puVar4[1];
    uStack_48 = uVar11;
    uStack_44 = uVar8;
    (**(code **)(**(int **)((int)this + 0x4c) + 0x6c))(&uStack_48);
  }
  if (*(int *)((int)this + 0x160) == 1) {
    uVar3 = rdtsc();
    *(int *)((int)this + 0x150) = (int)uVar3;
    uVar12 = (int)((ulonglong)uVar3 >> 0x20);
  }
  else {
    QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffc4);
    *(undefined4 *)((int)this + 0x150) = unaff_EDI;
    uVar12 = unaff_ESI;
  }
  *(undefined4 *)((int)this + 0x154) = uVar12;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  if (*(int *)((int)this + 0x178) == 1) {
    uVar3 = rdtsc();
    unaff_ESI = (undefined4)((ulonglong)uVar3 >> 0x20);
    *(int *)((int)this + 0x168) = (int)uVar3;
  }
  else {
    QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffc4);
    *(undefined4 *)((int)this + 0x168) = unaff_EDI;
  }
  *(undefined4 *)((int)this + 0x16c) = unaff_ESI;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  iVar1 = (int)this + 4;
  piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
  *(int **)((int)this + 0x138) = piVar5;
  *(int *)((int)this + 0x13c) = iVar1;
  *(undefined4 **)((int)this + 0x140) = &DAT_013ffaec;
  *(undefined4 *)((int)this + 0x144) = 3;
  *(undefined4 *)((int)this + 0x148) = 0;
  if ((piVar5 != (int *)0x0) && (iVar1 != 0)) {
    uVar6 = 0;
    do {
      (**(code **)(*piVar5 + 0x24))(iVar1,*(undefined4 *)((int)&DAT_013ffaec + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xc);
  }
  return;
}


uint * __cdecl FUN_00653110(uint *param_1,uint *param_2)

{
  bool bVar1;
  int in_stack_00000018;
  int *in_stack_0000001c;
  void *in_stack_0000002c;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int *local_10;
  uint uStack_c;
  uint uStack_8;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  while( true ) {
    while (bVar1 = eastl::vector_spstl::sp_fixed_vector_SP::tVignetteEntry_8_eastl::sp_vector_allocator_::DoRealloc_spstl::sp_fixed_vector_SP::tVignetteEntry_8(in_stack_0000002c,param_1,(uint *)&stack0x0000000c), bVar1) {
      param_1 = param_1 + 8;
    }
    param_2 = param_2 + -8;
    bVar1 = eastl::vector_spstl::sp_fixed_vector_SP::tVignetteEntry_8_eastl::sp_vector_allocator_::DoRealloc_spstl::sp_fixed_vector_SP::tVignetteEntry_8(in_stack_0000002c,(uint *)&stack0x0000000c,param_2);
    if (bVar1) {
      do {
        param_2 = param_2 + -8;
        bVar1 = eastl::vector_spstl::sp_fixed_vector_SP::tVignetteEntry_8_eastl::sp_vector_allocator_::DoRealloc_spstl::sp_fixed_vector_SP::tVignetteEntry_8(in_stack_0000002c,(uint *)&stack0x0000000c,param_2);
      } while (bVar1);
    }
    if (param_2 <= param_1) break;
    local_20 = *param_1;
    local_1c = param_1[1];
    local_18 = param_1[2];
    local_14 = param_1[3];
    if (local_14 != 0) {
      (*(code *)**(undefined4 **)(local_14 + 0x10))();
    }
    local_10 = (int *)param_1[4];
    if (local_10 != (int *)0x0) {
      (**(code **)*local_10)();
    }
    uStack_3 = *(undefined1 *)((int)param_1 + 0x1d);
    uStack_c = param_1[5];
    uStack_4 = (undefined1)param_1[7];
    uStack_8 = param_1[6];
    SP::cStarManager::GenerateSol(param_1,param_2);
    SP::cStarManager::GenerateSol(param_2,&local_20);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))();
    }
    if (local_14 != 0) {
      (**(code **)(*(int *)(local_14 + 0x10) + 4))();
    }
    param_1 = param_1 + 8;
  }
  if (in_stack_0000001c != (int *)0x0) {
    (**(code **)(*in_stack_0000001c + 4))();
  }
  if (in_stack_00000018 != 0) {
    (**(code **)(*(int *)(in_stack_00000018 + 0x10) + 4))();
  }
  return param_1;
}


void __thiscall FUN_00653510(void *this,uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_14;
  uint local_10;
  
  uVar1 = *(uint *)this;
  if (((uVar1 == 0) || (*(int *)(uVar1 - 4) != 0)) &&
     ((uVar2 = *param_1, uVar2 == 0 || (*(int *)(uVar2 - 4) != 0)))) {
    *(uint *)this = uVar2;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    SP::cStarManager::GenerateStarterStarRecords(&local_14,this);
    SP::cStarManager::GenerateStarterStarRecords(this,param_1);
    SP::cStarManager::GenerateStarterStarRecords(param_1,&local_14);
    SP::cStarManager::GenerateSol(local_14,local_10);
    if ((local_14 != 0) && (*(int *)(local_14 - 4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_14);
      return;
    }
  }
  return;
}


int __thiscall FUN_00653de0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = (int)param_1 - *(int *)this >> 5;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 8;
    if (this_00 != (undefined4 *)0x0) {
      SP::cStarManager::GenerateSol(this_00,param_2);
      return iVar1 * 0x20 + *(int *)this;
    }
  }
  else {
    SP::cStarManager::InitGonzagoSubsystem(this,param_1,param_2);
  }
  return iVar1 * 0x20 + *(int *)this;
}


void __thiscall FUN_00653e40(void *this,uint param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  int local_20 [4];
  int *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar4 = (int)puVar1 - *(int *)this >> 5;
  if (uVar4 < param_1) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_10 = (int *)0x0;
    SP::cStarManager::GenerateStarterStarRecords(this,puVar1,param_1 - uVar4,local_20);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))();
    }
    if (local_20[3] != 0) {
      (**(code **)(*(int *)(local_20[3] + 0x10) + 4))();
      return;
    }
  }
  else {
    pvVar2 = (void *)(param_1 * 0x20 + *(int *)this);
    pvVar3 = SP::cStarManager::GenerateSol(puVar1,puVar1,pvVar2);
    SP::cStarManager::GenerateSol((uint)pvVar3,*(uint *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)pvVar2 >> 5) * -0x20;
  }
  return;
}


void __cdecl FUN_00653ee0(uint *param_1,uint *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 5;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    SP::cStarManager::InitGonzagoSubsystem(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      SP::cStarManager::GenerateSol(param_1,param_1 + 0xe0,param_3);
      SP::cStarManager::GenerateSol((int *)(param_1 + 0xe0),(int *)param_2,param_3);
      return;
    }
    SP::cStarManager::GenerateSol(param_1,param_2,param_3);
  }
  return;
}


void __fastcall FUN_00654650(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x10c) != '\0') {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x40))(0);
    *(undefined1 *)(param_1 + 0x10c) = 0;
  }
  SP::cStarManager::GenerateStarRecords(param_1);
  eastl::vector_EA::AutoRefCount_SP::cNest_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cNest_eastl::sp_vector_allocator();
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x18),'\x01');
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_0065fa20(*(int *)(param_1 + 0xe0));
    piVar1 = *(int **)(param_1 + 0xe0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_00671c00(*(int *)(param_1 + 0xe4));
    piVar1 = *(int **)(param_1 + 0xe4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x138);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x13c),*(int *)(param_1 + 0x140),
                 *(uint *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x148));
  }
  return;
}


SP::cStarManager::ReadDB(void *this,uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint *puVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int *local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  if (((*param_1 == 0) && (param_1[1] == 0)) && (param_1[2] == 0)) {
    return in_EAX & 0xffffff00;
  }
  if (*(char *)((int)this + 0x1e4) == '\0') goto LAB_00655947;
  cVar2 = (char)param_2;
  if ((char)param_2 != '\0') {
    iVar6 = *(int *)((int)this + 0x1c0);
    in_EAX = 0;
    if (iVar6 == 0) goto LAB_00655947;
    piVar3 = (int *)cSPUIMinimapWin::HandleMessage((void *)(iVar6 + 0x48),(int *)&param_1,param_1);
    bVar8 = *piVar3 == iVar6 + 0x4c;
    in_EAX = CONCAT31((int3)((uint)piVar3 >> 8),bVar8);
    if (!bVar8) goto LAB_00655947;
  }
  if ((*(void **)((int)this + 0x1c0) != (void *)0x0) &&
     (in_EAX = FUN_006442e0(*(void **)((int)this + 0x1c0),puVar1), (char)in_EAX != '\0')) {
    *(uint *)((int)this + 0x1c4) = *puVar1;
    *(uint *)((int)this + 0x1c8) = puVar1[1];
    *(uint *)((int)this + 0x1cc) = puVar1[2];
    *(char *)((int)this + 0x1d0) = cVar2;
    *(undefined1 *)((int)this + 0x1d1) = (undefined1)param_3;
    if (param_4 == (undefined4 *)0x0) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      param_4 = &local_10;
    }
    *(undefined4 *)((int)this + 0x1d4) = *param_4;
    *(undefined4 *)((int)this + 0x1d8) = param_4[1];
    *(undefined4 *)((int)this + 0x1dc) = param_4[2];
    *(undefined4 *)((int)this + 0x1e0) = param_4[3];
    return CONCAT31((int3)((uint)param_4 >> 8),1);
  }
LAB_00655947:
  iVar7 = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5;
  iVar6 = 0;
  param_1 = (uint *)0x0;
  local_18 = (int *)0x0;
  if (0 < iVar7) {
    local_14 = 0;
    do {
      piVar3 = *(int **)(local_14 + 0xc + *(int *)((int)this + 0xe8));
      if ((((piVar3 != (int *)0x0) &&
           (puVar4 = (uint *)(**(code **)(*piVar3 + 0x40))(), *puVar4 == *puVar1)) &&
          ((puVar4[1] == puVar1[1] && (in_EAX = puVar4[2], in_EAX == puVar1[2])))) ||
         (((in_EAX = *(int *)((int)this + 0xe8) + local_14,
           *(uint *)(*(int *)((int)this + 0xe8) + local_14) == *puVar1 &&
           (*(uint *)(in_EAX + 4) == puVar1[1])) &&
          (in_EAX = *(uint *)(in_EAX + 8), in_EAX == puVar1[2])))) {
        puVar1 = *(uint **)(iVar6 * 0x20 + 0xc + *(int *)((int)this + 0xe8));
        if (puVar1 != (uint *)0x0) {
          in_EAX = (**(code **)puVar1[4])();
          param_1 = puVar1;
        }
        piVar3 = *(int **)(iVar6 * 0x20 + 0x10 + *(int *)((int)this + 0xe8));
        if (piVar3 != (int *)0x0) {
          in_EAX = (**(code **)*piVar3)();
          local_18 = piVar3;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      local_14 = local_14 + 0x20;
    } while (iVar6 < iVar7);
  }
  if ((*(void **)((int)this + 0xe4) != (void *)0x0) &&
     (in_EAX = nSPBehaviorTree::CheckPreconditions(*(void **)((int)this + 0xe4),(int *)param_1), (char)in_EAX == '\0')) {
    in_EAX = nSPBehaviorTree::InitializeTreeData_::_2_::nest::Init(*(int *)((int)this + 0xe4));
  }
  if (((*(void **)((int)this + 0xe0) != (void *)0x0) &&
      (in_EAX = FUN_00660880(*(void **)((int)this + 0xe0),(int *)param_1,'\0'), (char)in_EAX != '\0'
      )) && (in_EAX = FUN_00660880(*(void **)((int)this + 0xe0),(int *)param_1,'\x01'),
            (char)in_EAX == '\0')) {
    piVar3 = *(int **)((int)*(void **)((int)this + 0xe0) + 0x14);
    in_EAX = SP::cSPTribeCameraController::cSPTribeCameraController(*(void **)((int)this + 0xe0),piVar3,piVar3,'\0');
  }
  if (*(char *)((int)this + 0x1e6) != '\0') {
    in_EAX = SP::cStarManager::GenerateEmpires(this);
  }
  if (local_18 != (int *)0x0) {
    if ((char)local_18[0x3d] != '\0') {
      sap_update_deferred_2(local_18,(char)param_2,(char)param_3,param_4,0,0);
      (**(code **)(*local_18 + 4))();
      uVar5 = 0;
      if (param_1 != (uint *)0x0) {
        uVar5 = (**(code **)(param_1[4] + 4))();
      }
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    in_EAX = (**(code **)(*local_18 + 4))();
  }
  if (param_1 != (uint *)0x0) {
    in_EAX = (**(code **)(param_1[4] + 4))();
  }
  return in_EAX & 0xffffff00;
}


void __thiscall FUN_00656510(void *this,undefined4 *param_1)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = 0;
  local_14 = 40.0;
  local_10 = 0.0;
  local_c = 0;
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))();
    local_14 = pfVar1[2] - *pfVar1;
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))();
    local_10 = *pfVar1;
    iVar2 = (**(code **)(**(int **)((int)this + 0x20) + 0x38))();
    local_c = *(undefined4 *)(iVar2 + 4);
  }
  local_18 = 0;
  do {
    piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x14),(&DAT_013ffc00)[iVar6],'\x01');
    piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x14),(&DAT_013ffc18)[iVar6],'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x70))(local_10,local_c);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x70))(local_10,local_c);
    }
    if (iVar6 == 5) {
      if ((undefined1 *)*param_1 == &LAB_00ad0e52) {
LAB_0065660b:
        local_10 = local_10 + local_14;
        local_18 = local_18 + 1;
      }
    }
    else if ((iVar6 != 3) || (*(char *)(param_1 + 3) != '\0')) goto LAB_0065660b;
    iVar6 = iVar6 + 1;
    if (5 < iVar6) {
      if ((*(int *)((int)this + 0x1c) != 0) && (*(int **)((int)this + 0x20) != (int *)0x0)) {
        local_10 = *(float *)((int)this + 0x4c);
        local_c = *(undefined4 *)((int)this + 0x50);
        uStack_8 = *(undefined4 *)((int)this + 0x54);
        uStack_4 = *(undefined4 *)((int)this + 0x58);
        pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))();
        local_10 = local_10 - (pfVar1[2] - *pfVar1) * (float)(local_18 + -5);
        (**(code **)(**(int **)((int)this + 0x1c) + 0x6c))(&local_10);
      }
      if ((*(int **)((int)this + 0x2c) != (int *)0x0) && (*(int *)((int)this + 0x28) != 0)) {
        piVar3 = *(int **)((int)this + 0x28);
        iVar6 = **(int **)((int)this + 0x2c);
        puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x38))();
        iVar2 = (**(code **)(*piVar3 + 0x38))();
        (**(code **)(iVar6 + 0x70))(*puVar5,*(undefined4 *)(iVar2 + 4));
      }
      return;
    }
  } while( true );
}


uint __thiscall FUN_00656740(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x14),(&DAT_013ffc00)[param_1],'\x01');
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))();
    return uVar2 & 1;
  }
  return 0;
}


void __thiscall FUN_00656770(void *this,undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x14),(&DAT_013ffc00)[iVar3],'\x01');
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x14),(&DAT_013ffc18)[iVar3],'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(1,0);
    }
    if (piVar2 != (int *)0x0) {
      if (iVar3 == 5) {
        if ((undefined1 *)*param_1 == &LAB_00ad0e52) goto LAB_006567ce;
LAB_00656828:
        uVar4 = 0;
      }
      else {
        if ((iVar3 == 3) && (*(char *)(param_1 + 3) == '\0')) goto LAB_00656828;
LAB_006567ce:
        uVar4 = 1;
      }
      (**(code **)(*piVar2 + 0x7c))(1,uVar4);
      (**(code **)(*piVar2 + 0x7c))(0x10,0);
    }
    iVar3 = iVar3 + 1;
    if (5 < iVar3) {
      if (*(int **)((int)this + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x24) + 0x7c))(1,0);
      }
      if (*(int **)((int)this + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))(1,0);
      }
      return;
    }
  } while( true );
}


undefined4 * __thiscall FUN_00656b60(void *this,byte param_1)

{
  sap_deferred_update_2(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_00656b80(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int aiStack_c [3];
  
  piVar3 = *(int **)((int)this + 0x18);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x18) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x14);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(int **)((int)this + 0x14) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  aiStack_c[0] = -0x45a11daf;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = DAT_015261e4;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x14),aiStack_c,'\x01',0x5b598fa);
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x14),*(int **)((int)this + 0x18),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x14),sap_clear_3,this);
  sap_clear_3((int)this,*(undefined4 *)((int)this + 0x14),'\x01');
  return;
}


void __fastcall FUN_00657810(int *param_1)

{
  if ((*(char *)((int)param_1 + 0x17) != '\0') && (*(char *)((int)param_1 + 0xf7) == '\0')) {
    *(undefined1 *)((int)param_1 + 0xf7) = 1;
    if (*(char *)((int)param_1 + 0xf6) != '\0') {
      (**(code **)(*param_1 + 0x4c))(1);
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 0x7c))(0x10,1);
      (**(code **)(*(int *)param_1[10] + 0x7c))(0x1000,1);
    }
    eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
  }
  return;
}


float10 __fastcall FUN_006578f0(int param_1)

{
  float *pfVar1;
  
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x28) + 0x34))();
    return (float10)pfVar1[2] - (float10)*pfVar1;
  }
  return (float10)0;
}


void __thiscall FUN_00657ad0(void *this,undefined4 param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((*(int **)((int)this + 0x4c) != (int *)0x0) && (*(int *)((int)this + 0x50) != 0)) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))(1,param_1);
    (**(code **)(**(int **)((int)this + 0x50) + 0x7c))(1,param_1);
    sap_update_deferred_2(this,(uint)*(byte *)((int)this + 0x15));
    if ((*(int *)((int)this + 0x28) != 0) &&
       ((*(int **)((int)this + 0x24) != (int *)0x0 && (*(char *)((int)this + 0xfc) != '\0')))) {
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x24) + 0x38))();
      fVar5 = *pfVar2;
      fVar1 = pfVar2[2];
      fVar6 = pfVar2[1];
      fVar4 = pfVar2[3];
      if ((char)param_1 == '\0') {
        iVar3 = (**(code **)(**(int **)((int)this + 0x4c) + 0x34))();
        fVar4 = (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)) + fVar4;
      }
      (**(code **)(**(int **)((int)this + 0x28) + 0x74))(fVar1 - fVar5,fVar4 - fVar6);
    }
  }
  return;
}


void __cdecl FUN_00657f20(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
    }
  }
  return;
}


undefined4 * __fastcall FUN_00657f70(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[2] = 0;
  *param_1 = &PTR_eastl::hashtable_iterator_base_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::Group_0_::increment_bucket;
  param_1[1] = &PTR_LAB_013ffcc8;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 1;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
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
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  FUN_0093a560(param_1 + 0x28,4,'\0');
  FUN_0093a560(param_1 + 0x2e,4,'\0');
  FUN_0093a560(param_1 + 0x34,4,'\0');
  SP::cSPUISpace::UpdateStarRollover(param_1 + 0x34,0,'\0');
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)((int)param_1 + 0xf1) = 0;
  *(undefined1 *)((int)param_1 + 0xf2) = 0;
  *(undefined1 *)((int)param_1 + 0xf3) = 0;
  *(undefined1 *)((int)param_1 + 0xf5) = 0;
  *(undefined1 *)((int)param_1 + 0xf6) = 0;
  *(undefined1 *)((int)param_1 + 0xf7) = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  param_1[0x3e] = 0;
  return param_1;
}


void __cdecl FUN_0065aed0(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = DAT_015fa01c - DAT_015fa018 >> 2;
  if ((uVar4 != param_1) && (DAT_015f9f40 <= (int)param_1)) {
    SP::cCollidable::Integrate(&DAT_015fa018,param_1);
    for (; (int)uVar4 < (int)param_1; uVar4 = uVar4 + 1) {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Sporepedia",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
      }
      piVar1 = *(int **)(DAT_015fa018 + uVar4 * 4);
      puVar2 = (undefined4 *)(DAT_015fa018 + uVar4 * 4);
      if (piVar3 != piVar1) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))();
        }
        *puVar2 = piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))();
        }
      }
      eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(DAT_015fa018 + uVar4 * 4),&DAT_01526560,'\0',0x5b598fa);
    }
  }
  return;
}


char * __cdecl FUN_0065b180(char *param_1,char *param_2,char param_3)

{
  char *pcVar1;
  
  pcVar1 = param_2;
  do {
    pcVar1 = pcVar1 + -1;
    if (pcVar1 < param_1) {
      return param_2;
    }
  } while (*pcVar1 != param_3);
  return pcVar1;
}


void __fastcall FUN_0065b380(int param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x18) == '\0') &&
     (piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x14),0x61c8cb8,'\x01'), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x104))(param_1);
    SP::cRelationshipManager::Release(piVar2);
    bVar1 = SP::EAT_FRUIT_Tick((void *)(param_1 + 0x20),piVar2,0x61c8dc0);
    if (bVar1) {
      uVar3 = FUN_00996d40((void *)(param_1 + 0x20),(ushort *)PTR_u_WebFrame_0152657c);
      if (uVar3 != 0) {
        FUN_00b5f950((void *)(param_1 + 0x9c),(int *)(uVar3 + 4));
        *(undefined1 *)(param_1 + 0x18) = 1;
        return;
      }
      FUN_00b5f950((void *)(param_1 + 0x9c),(int *)0x0);
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  return;
}


int __thiscall FUN_0065b8c0(void *this,char *param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint *puVar5;
  uint local_4;
  
  uVar3 = param_3;
  pcVar1 = *(char **)this;
  local_4 = *(int *)((int)this + 4) - (int)pcVar1;
  if (param_3 <= local_4) {
    if (param_3 == 0) {
      puVar5 = &param_2;
      if (local_4 <= param_2) {
        puVar5 = &local_4;
      }
      return *puVar5;
    }
    param_3 = local_4 - param_3;
    puVar5 = &param_2;
    if (param_3 <= param_2) {
      puVar5 = &param_3;
    }
    uVar2 = *puVar5;
    pcVar4 = SP::_anonymous_namespace_::MarkFloraClearMask(pcVar1,pcVar1 + uVar3 + uVar2,param_1,param_1 + uVar3);
    if (pcVar4 != pcVar1 + uVar3 + uVar2) {
      return (int)pcVar4 - (int)pcVar1;
    }
  }
  return -1;
}


void __thiscall FUN_0065bcb0(void *this,char *param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0065b8c0(this,param_1,param_2,(int)pcVar2 - (int)(param_1 + 1));
  return;
}


undefined4 * __thiscall FUN_0065bce0(void *this,int *param_1,int param_2,uint param_3)

{
  void *_Src;
  undefined2 *puVar1;
  void *_Dst;
  size_t _Size;
  int **ppiVar2;
  int iVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar3 = *param_1;
  param_1 = (int *)((param_1[1] - iVar3 >> 1) - param_2);
  ppiVar2 = &param_1;
  if (param_3 <= param_1) {
    ppiVar2 = (int **)&param_3;
  }
  _Src = (void *)(iVar3 + param_2 * 2);
  iVar3 = (iVar3 + ((int)*ppiVar2 + param_2) * 2) - (int)_Src >> 1;
  FUN_00429760(this,iVar3 + 1);
  _Dst = *(void **)this;
  _Size = iVar3 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}


undefined4 * __thiscall FUN_0065bd60(void *this,byte param_1)

{
  SP::cTerraformingManager::RemoveTreesInCircle(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_0065c790(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined ***)this = &PTR_eastl::hashtable_EA::Audio::Eapd::Symbol_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::Group_EA::Audio::Eapd::StlAllocator_eastl::use_first_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::Group_eastl::equal_to_EA::Audio::Eapd::Symbol_eastl::hash_EA::Audio::Eapd::Symbol_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fff2c;
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return;
}


void __fastcall FUN_0065cb90(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = 1;
  uStack_24 = 0x58b5d48;
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x80) + 0xf0))();
  if (piVar2 != (int *)0x0) {
    FUN_006b5770(&stack0xffffffe4,0xa153f7a1,0x58b5d48);
    iVar1 = *piVar2;
    uVar3 = SP::cCivilization::_cCivilization((int)&stack0xffffffe4);
    (**(code **)(iVar1 + 0x80))(uVar3);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffe4);
  }
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x80) + 0xf0))(0x58b5d50);
  if (piVar2 != (int *)0x0) {
    FUN_006b5770(&uStack_24,0xa153f7a1,0x58b5d50);
    iVar1 = *piVar2;
    uVar3 = SP::cCivilization::_cCivilization((int)&uStack_24);
    (**(code **)(iVar1 + 0x80))(uVar3);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffd8);
  }
  return;
}


eastl::pop_heap_EA::AutoRefCount_SP::cCity_bool_cdecl_SP::cCity_SP::cCity(void *this,uint param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint in_EAX;
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  uint uVar4;
  undefined4 uStack_4;
  
  if (param_4 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0xa8))();
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xef3c47cf);
      in_EAX = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(param_4);
        (**(code **)(**(int **)((int)this + 0x1c) + 0x90))();
        piVar1 = *(int **)((int)this + 0x2c);
        if (param_4 != piVar1) {
          (**(code **)*param_4)();
          *(int **)((int)this + 0x2c) = param_4;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        uVar4 = 0xffffffff;
        *(undefined4 *)((int)this + 0x38) = uStack_4;
        *(undefined4 *)((int)this + 0x3c) = unaff_retaddr;
        pfVar2 = (float *)SP::cTerraformingManager::RecheckRequirementsAndRemoveBuildingsAndTurrets((undefined4 *)&stack0xffffffec,param_1);
        SP::cRelationshipManager::CopyEvents(*(int **)((int)this + 0x20),pfVar2,uVar4);
        *(undefined4 *)((int)this + 0x48) = 0;
        (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))(1,1);
        (**(code **)(**(int **)((int)this + 0x20) + 0x7c))(1,1);
        (**(code **)(**(int **)((int)this + 0x24) + 0x7c))(1,0);
        (**(code **)(**(int **)((int)this + 0x28) + 0x7c))(1,0);
        (**(code **)(**(int **)((int)this + 0x18) + 0x7c))(1,0);
        uVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x90))();
        *(undefined4 *)((int)this + 0x30) = 1;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}


undefined4 __thiscall FUN_0065d570(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  float10 fVar5;
  
  uVar3 = eastl::uninitialized_move_EA::AutoRefCount_SP::cNest_EA::AutoRefCount_SP::cNest(this,param_1,param_2);
  if ((uint)(*(int *)((int)this + 200) - *(int *)((int)this + 0xc4) >> 4) <= uVar3) {
    return uVar3 & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0xac) = 0xffffffff;
  SP::cTerraformingManager::CouldPlaceAnimal(this,uVar3 / (uint)(*(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 2));
  SP::cTerraformingManager::CouldPlacePlant((int)this);
  piVar4 = *(int **)((int)this + 0xb0);
  piVar1 = *(int **)((int)this + 0xb4);
  if (piVar4 != piVar1) {
    while ((*(int *)(*piVar4 + 0x38) != param_1 || (*(int *)(*piVar4 + 0x3c) != param_2))) {
      piVar4 = piVar4 + 1;
      if (piVar4 == piVar1) {
        return CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
    }
    if (piVar4 != piVar1) {
      iVar2 = *piVar4;
      fVar5 = FUN_00805080();
      *(float *)(iVar2 + 0x48) = (float)fVar5;
      (**(code **)(**(int **)(iVar2 + 0x1c) + 0x7c))(1,1);
      (**(code **)(**(int **)(iVar2 + 0x20) + 0x7c))(1,1);
      (**(code **)(**(int **)(iVar2 + 0x24) + 0x7c))(1,1);
      (**(code **)(**(int **)(iVar2 + 0x28) + 0x7c))(1,0);
      (**(code **)(**(int **)(iVar2 + 0x18) + 0x7c))(1,0);
      if ((*(int **)(iVar2 + 0x14) != (int *)0x0) && (*(int *)(iVar2 + 0x44) == 0)) {
        *(undefined4 *)(iVar2 + 0x44) = 2;
        (**(code **)(**(int **)(iVar2 + 0x14) + 0x104))(iVar2);
      }
      piVar4 = (int *)(**(code **)(**(int **)(iVar2 + 0x14) + 0x90))();
      *(undefined4 *)(iVar2 + 0x30) = 2;
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}


void __fastcall FUN_0065d860(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_EA::Audio::Eapd::InputManagerBase_EA::Audio::Eapd::hash_map_unsigned_int_EA::Audio::Eapd::Input_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_0_0_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_::SetInputRegistry;
  param_1[2] = &PTR_EA::Audio::Eapd::InputManagerBase_EA::Audio::Eapd::hash_map_unsigned_int_EA::Audio::Eapd::Input_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_0_0_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_::InputManagerBase_EA::Audio::Eapd::hash_map_unsigned_int_EA::Audio::Eapd::Input_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_0_0_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input;
  param_1[3] = &PTR_pfnAPC_010829f0_01400024;
  param_1[4] = &PTR_LAB_01400014;
  iVar1 = param_1[0x4e];
  if ((1 < param_1[0x50] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  eastl::hashtable_unsigned_int_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::find(param_1[0x47],param_1[0x48]);
  param_1[0x49] = 0;
  if (1 < (uint)param_1[0x48]) {
    SP::cMeshSimplifier::Simplify(param_1[0x47]);
  }
  eastl::hashtable_unsigned_int_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::find(param_1[0x3f],param_1[0x40]);
  param_1[0x41] = 0;
  if (1 < (uint)param_1[0x40]) {
    SP::cMeshSimplifier::Simplify(param_1[0x3f]);
  }
  eastl::hashtable_unsigned_int_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::find(param_1[0x37],param_1[0x38]);
  param_1[0x39] = 0;
  if (1 < (uint)param_1[0x38]) {
    SP::cMeshSimplifier::Simplify(param_1[0x37]);
  }
  eastl::adjust_heap_EA::AutoRefCount_SP::cCity_int_EA::AutoRefCount_SP::cCity_bool_cdecl_SP::cCity_SP::cCity(param_1 + 0x31);
  FUN_00ae6970(param_1 + 0x2c);
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  SP::PICK_UP_OBJECT_Activate(param_1 + 6);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  param_1[4] = &PTR_SP::Audio::cListener::Update;
  param_1[2] = &PTR_purecall_013eb938;
  FUN_005725a0(param_1);
  return;
}


undefined4 * __thiscall FUN_0065ded0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = cGameModelWriteJob::cGameModelWriteJob(param_2,*(undefined4 **)((int)this + 4),param_1);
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


void __thiscall FUN_0065df30(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 4;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-4];
      puVar1[1] = puVar1[-3];
      puVar1[2] = puVar1[-2];
      puVar3 = (undefined4 *)puVar1[-1];
      puVar1[3] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)();
      }
    }
    eastl::iter_swap_SP::cCityData_SP::cCityData((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    eastl::adjust_heap_EA::AutoRefCount_SP::cCity_int_EA::AutoRefCount_SP::cCity_bool_cdecl_SP::cCity_SP::cCity(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_0065dfee;
    }
  }
  local_8 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 << 4,"Editor",0);
LAB_0065dfee:
  puVar1 = *(undefined4 **)this;
  puVar3 = eastl::adjust_heap_EA::AutoRefCount_SP::cCity_int_EA::AutoRefCount_SP::cCity_bool_cdecl_SP::cCity_SP::cCity(puVar1,param_1,local_8);
  eastl::set_int_eastl::less_int_eastl::allocator_::set_int_eastl::less_int_eastl::allocator((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar1 = (undefined4 *)param_2[3];
    puVar3[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = eastl::adjust_heap_EA::AutoRefCount_SP::cCity_int_EA::AutoRefCount_SP::cCity_bool_cdecl_SP::cCity_SP::cCity(param_1,puVar1,puVar3 + 4);
  eastl::set_int_eastl::less_int_eastl::allocator_::set_int_eastl::less_int_eastl::allocator((int)param_1,(int)puVar1,(int)(puVar3 + 4));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}


SP::_anonymous_namespace_::sAssignNodesToCities(void *this,uint param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined1 local_d;
  int local_c;
  int *local_8;
  
  piVar2 = param_4;
  uVar3 = 0;
  local_d = 0;
  if (param_4 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)((int)this + 0xdc) + *(int *)((int)this + 0xe0) * 4);
    piVar4 = rw::math::fpu::SLerp_float_0((void *)((int)this + 0xd8),&local_c,&param_1);
    uVar3 = local_d;
    if (*piVar4 == iVar1) {
      iVar1 = *(int *)(*(int *)((int)this + 0xfc) + *(int *)((int)this + 0x100) * 4);
      piVar4 = rw::math::fpu::SLerp_float_0((void *)((int)this + 0xf8),&local_c,&param_1);
      if (*piVar4 == iVar1) {
        SP::cTerraformingManager::CheckForBannedContent((void *)((int)this + 0xc4));
        iVar1 = *(int *)((int)this + 200);
        *(uint *)(iVar1 + -0x10) = param_1;
        *(undefined4 *)(iVar1 + -8) = param_3;
        *(int *)(iVar1 + -0xc) = param_2;
        FUN_00b5f950((void *)(iVar1 + -4),piVar2);
        rw::math::fpu::SLerp_float_0((void *)((int)this + 0x118),&local_c,&param_1);
        if (local_c == *(int *)(*(int *)((int)this + 0x11c) + *(int *)((int)this + 0x120) * 4)) {
          param_4 = (int *)((uint)param_4 & 0xffffff00);
          SP::cGGECameraController::OnKeyDown((void *)((int)this + 0xf8),&local_c,&param_1);
        }
        else {
          eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cTerraformingManager::cClearInfo_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cTerraformingManager::cClearInfo_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue((void *)((int)this + 0x118),&local_c,local_c,local_8);
        }
        eastl::insertion_sort_EA::AutoRefCount_SP::cCity_bool_cdecl_SP::cCity_SP::cCity((int)this);
        SP::cTerraformingManager::CouldPlaceAnimal((int)this);
        uVar3 = 1;
      }
    }
    FUN_0065d570(this,param_1,param_2);
    FUN_0065cb90((int)this);
  }
  return uVar3;
}


void __fastcall FUN_0065f4d0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int local_c [3];
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(int **)(param_1 + 0x14) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  local_c[0] = -0x5eac085f;
  local_c[1] = 0x510a95b;
  local_c[2] = DAT_01526cb0;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(param_1 + 0x14),local_c,'\x01',0x5b598fa);
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(param_1 + 0x14),*(int **)(param_1 + 0x7c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x14),&LAB_0065e9e0,param_1);
  SP::cTerraformingManager::CheckForBannedContent(param_1);
  return;
}


void __fastcall FUN_0065f9e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 + 0x1c;
  iVar3 = 3;
  do {
    piVar1 = (int *)(iVar2 + -4);
    iVar2 = iVar2 + -4;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if (*(int **)(param_1 + 8) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0065fa15. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 8) + 4))();
    return;
  }
  return;
}


void __fastcall FUN_0065fa20(int param_1)

{
  int *piVar1;
  
  if (*(void **)(param_1 + 100) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 100),'\x01');
    piVar1 = *(int **)(param_1 + 100);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 100) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x80),*(int *)(param_1 + 0x84),
                 *(uint *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c));
  }
  return;
}


void __thiscall FUN_0065fa80(void *this,undefined4 param_1)

{
  *(char *)((int)this + 0x10) = (char)param_1;
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x7c))(1,param_1);
  }
  return;
}


void __cdecl FUN_0065faa0(int param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  
  if (param_3 == '\0') {
    if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x108))(param_1);
      return;
    }
  }
  else {
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 100),-0x4bca5df3,'\x01');
    piVar1 = *(int **)(param_1 + 0x6c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)(param_1 + 0x6c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 100),-0x4bca5df4,'\x01');
    piVar1 = *(int **)(param_1 + 0x70);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)(param_1 + 0x70) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 100),0x12f66831,'\x01');
    piVar1 = *(int **)(param_1 + 0x74);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)(param_1 + 0x74) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 100),0x642a948,'\x01');
    piVar1 = *(int **)(param_1 + 0x78);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)(param_1 + 0x78) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x104))(param_1);
      SP::cRelationshipManager::Release(*(int **)(param_1 + 0x6c));
    }
  }
  return;
}


void FUN_00660720(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0xc) + 8))();
        }
        SP::cMeshSimplifier::Simplify(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}


undefined4 * __thiscall FUN_006607f0(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00660845;
    piVar3 = FUN_009215c0(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00660845:
  FUN_00660770(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}


uint __thiscall FUN_00660880(void *this,int *param_1,char param_2)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *in_EAX;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  piVar4 = param_1;
  piVar8 = (int *)((int)this + 0x30);
  if (param_2 == '\0') {
    piVar8 = (int *)((int)this + 0x1c);
  }
  iVar10 = 0;
  if (param_1 != (int *)0x0) {
    iVar5 = (**(code **)(*param_1 + 0x24))();
    iVar9 = *piVar8;
    piVar7 = (int *)((piVar8[1] - iVar9) / 0x34);
    param_1 = (int *)0x0;
    in_EAX = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      do {
        if (*(int *)(iVar10 + iVar9) == iVar5) {
          bVar3 = false;
          if (*(char *)(iVar10 + 4 + iVar9) != '\0') {
            puVar1 = *(uint **)(iVar10 + 0xc + iVar9);
            iVar2 = *(int *)(iVar10 + 8 + iVar9);
            puVar6 = (uint *)(**(code **)(*piVar4 + 0x40))();
            piVar7 = (int *)SP::cTerraformingManager::RefreshPlantMaskMap(iVar2,puVar1,puVar6);
            if ((char)piVar7 == '\0') {
              bVar3 = true;
            }
          }
          if (*(char *)(iVar10 + 0x1c + iVar9) == '\0') {
            if (!bVar3) {
LAB_00660958:
              return (uint)piVar7 & 0xffffff00;
            }
          }
          else if (!bVar3) {
            puVar1 = *(uint **)(iVar10 + 0x24 + iVar9);
            iVar9 = *(int *)(iVar10 + 0x20 + iVar9);
            puVar6 = (uint *)(**(code **)(*piVar4 + 0x40))();
            piVar7 = (int *)SP::cTerraformingManager::RefreshPlantMaskMap(iVar9,puVar1,puVar6);
            if ((char)piVar7 != '\0') goto LAB_00660958;
          }
        }
        iVar9 = *piVar8;
        param_1 = (int *)((int)param_1 + 1);
        in_EAX = (int *)((piVar8[1] - iVar9) / 0x34);
        iVar10 = iVar10 + 0x34;
        piVar7 = in_EAX;
      } while (param_1 < in_EAX);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


int * __thiscall FUN_006609a0(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0xc;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < uVar3) {
      puVar6 = SP::cTerraformingManager::RefreshPlantMaskMap(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 3;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 3;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0xc;
    if (uVar4 < uVar3) {
      FUN_00b84c80(puVar6,puVar6 + uVar4 * 3,puVar1);
      param_1 = (int *)piVar5[1];
      SP::cSPNounDefinitionsWindow::Create(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
  }
  return this;
}


int __thiscall FUN_00660c10(void *this,uint *param_1)

{
  int local_1c [3];
  uint local_10;
  uint local_c;
  uint local_8;
  int *local_4;
  
  SP::cCreatureCamera::CalculateCameraToWorldMatrix(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 0xc;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = (int *)0x0;
  SP::cTerraformingManager::RefreshPlantMaskMap(this,local_1c,&local_10);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))();
  }
  return local_1c[0] + 0xc;
}


undefined4 * __fastcall FUN_00661020(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[3] = 0;
  *param_1 = &PTR_eastl::hash_code_base_EA::Audio::Eapd::Symbol_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::Group_eastl::use_first_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::Group_eastl::equal_to_EA::Audio::Eapd::Symbol_eastl::hash_EA::Audio::Eapd::Symbol_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare;
  param_1[1] = &PTR_LAB_014000d0;
  param_1[2] = &PTR_LAB_014000c0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_0066a5e0(param_1 + 0x11,1,0x4543c5ec);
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
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  puVar1 = param_1 + 0x28;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x29] = puVar1;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  *puVar1 = puVar1;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0x40000000;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x30] = 1;
  param_1[0x2f] = &DAT_0154df28;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  return param_1;
}


void __cdecl FUN_00661900(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int *unaff_EDI;
  int *local_10 [3];
  void *pvStack_4;
  
  local_10[0] = (int *)0x0;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar2 = local_10[0];
  if (local_10[0] != (int *)0x0) {
    local_10[0] = (int *)0x0;
    (**(code **)(*piVar2 + 4))();
  }
  uVar4 = param_1;
  (**(code **)(*piVar3 + 0x2c))(param_1,0xcc489c6f,local_10);
  if (unaff_EDI != (int *)0x0) {
    uVar4 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_EDI,0x7435a2d2,&stack0xffffffec,unaff_EBX,uVar4);
    if ((char)uVar4 != '\0') {
      anonymous_namespace_::sGetSunPosition(pvStack_4);
      iVar1 = *(int *)((int)pvStack_4 + 4);
      *(undefined4 *)(iVar1 + -0x34) = 0;
      uVar4 = anonymous_namespace_::sAngleBetweenTwoVectorsInPlane(param_1,(undefined4 *)(iVar1 + -0x2c));
      *(char *)(iVar1 + -0x30) = (char)uVar4;
      uVar4 = anonymous_namespace_::GetTimeOfDayFraction(param_1,(int *)(iVar1 + -0x14));
      *(char *)(iVar1 + -0x18) = (char)uVar4;
    }
    local_10[0] = (int *)0x0;
    SP::cCity::RunCitizenSimulation(unaff_EDI,(int *)0x7435a2d3,(int)&stack0xffffffe8,local_10,unaff_EBX);
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))();
    }
  }
  return;
}


void __fastcall FUN_006628d0(int param_1)

{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x20),'\x01');
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x58),*(int *)(param_1 + 0x5c),
                 *(uint *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
  }
  return;
}


void __fastcall FUN_006629e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      eastl::vector_spstl::sp_fixed_vector_SP::tVignetteEntry_8_eastl::sp_vector_allocator_::size(*(int **)(*(int *)(param_1 + 0x38) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


int __fastcall FUN_00662a10(int param_1)

{
  return *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
}


void __fastcall FUN_00663040(undefined4 *param_1)

{
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[3] = 0;
  *param_1 = &PTR_eastl::hashtable_EA::Audio::Eapd::Symbol_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::Group_EA::Audio::Eapd::StlAllocator_eastl::use_first_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::Group_eastl::equal_to_EA::Audio::Eapd::Symbol_eastl::hash_EA::Audio::Eapd::Symbol_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash;
  param_1[1] = &PTR_LAB_0140015c;
  param_1[2] = &PTR_LAB_0140014c;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return;
}


SP::cTribeRelationshipManager::Read(void *this,int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined1 unaff_retaddr;
  
  piVar5 = *(int **)((int)this + 0x24);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x24) = param_1;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  if (param_4 != (int *)0x0) {
    piVar5 = *(int **)((int)this + 0x28);
    if (param_4 != piVar5) {
      (**(code **)*param_4)();
      *(int **)((int)this + 0x28) = param_4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    goto LAB_00663943;
  }
  piVar5 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar2 = SP::SetUpCitizenBodyScaleRanges(0x20c,4,"UI/EA::UTFWin::Window",piVar5);
  if (puVar2 == (uint *)0x0) {
LAB_006638f1:
    piVar5 = (int *)0x0;
  }
  else {
    puVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_spstl::slot_vector_entry_SP::_anonymous_namespace_::cTribeFightSlots_spstl::slot_vector_entry_SP::_anonymous_namespace_::cTribeFightSlots(puVar2);
    if (puVar4 == (undefined4 *)0x0) goto LAB_006638f1;
    piVar5 = puVar4 + 1;
  }
  piVar3 = *(int **)((int)this + 0x28);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
    *(int **)((int)this + 0x28) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  (**(code **)(**(int **)((int)this + 0x28) + 0x7c))(0x40,1);
  (**(code **)(**(int **)((int)this + 0x28) + 0x7c))(0x10,1);
  (**(code **)(**(int **)((int)this + 0x24) + 0xd8))(*(undefined4 *)((int)this + 0x28));
LAB_00663943:
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar5 = *(int **)((int)this + 0x68);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x68) = 0;
    (**(code **)(*piVar5 + 4))();
  }
  (**(code **)(*piVar3 + 0x2c))(param_2,0x6edc12d4,(undefined4 *)((int)this + 0x68));
  *(undefined1 *)((int)this + 0x12) = unaff_retaddr;
  *(undefined1 *)((int)this + 0x10) = 1;
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Sporepedia",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar4);
  }
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
    *(int **)((int)this + 0x20) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x20),(int *)&stack0xffffffe8,'\x01',0x5b598fa);
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x20),*(int **)((int)this + 0x24),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x20),operator_cIObjectDatabaseIStream_tTribeRelationshipData,this);
  operator_cIObjectDatabaseIStream_tTribeRelationshipData((int)this,*(undefined4 *)((int)this + 0x20),'\x01');
  iVar1 = (int)this + 4;
  piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
  *(int **)((int)this + 0x54) = piVar5;
  *(int *)((int)this + 0x58) = iVar1;
  *(undefined4 **)((int)this + 0x5c) = &DAT_01400188;
  *(undefined4 *)((int)this + 0x60) = 3;
  *(undefined4 *)((int)this + 100) = 0;
  if ((piVar5 != (int *)0x0) && (iVar1 != 0)) {
    uVar6 = 0;
    do {
      (**(code **)(*piVar5 + 0x24))(iVar1,*(undefined4 *)((int)&DAT_01400188 + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xc);
  }
  return;
}


void __thiscall FUN_006644e0(void *this,undefined4 param_1)

{
  int iVar1;
  float fVar2;
  
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))(1,param_1);
  }
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))(1,param_1);
    if ((char)param_1 == '\0') {
      fVar2 = 0.0;
    }
    else {
      iVar1 = (**(code **)(**(int **)((int)this + 0x80) + 0x34))();
      fVar2 = *(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4);
    }
    *(float *)((int)this + 0x58) = fVar2;
  }
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))(1,param_1);
  }
  return;
}


int * __cdecl FUN_006648e0(int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  
  uVar1 = eastl::hashtable_SP::tPoliticalIDPair_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::allocator_eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::equal_to_SP::tPoliticalIDPair_SP::tPoliticalIDHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash(*param_1,*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = eastl::hashtable_SP::tPoliticalIDPair_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::allocator_eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::equal_to_SP::tPoliticalIDPair_SP::tPoliticalIDHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash(*param_1,*param_3);
    if ((char)uVar1 != '\0') {
      return param_1;
    }
    uVar1 = eastl::hashtable_SP::tPoliticalIDPair_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::allocator_eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::equal_to_SP::tPoliticalIDPair_SP::tPoliticalIDHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash(*param_2,*param_3);
    if ((char)uVar1 != '\0') {
      return param_3;
    }
  }
  else {
    uVar1 = eastl::hashtable_SP::tPoliticalIDPair_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::allocator_eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::equal_to_SP::tPoliticalIDPair_SP::tPoliticalIDHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash(*param_2,*param_3);
    if ((char)uVar1 == '\0') {
      uVar1 = eastl::hashtable_SP::tPoliticalIDPair_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::allocator_eastl::use_first_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_eastl::equal_to_SP::tPoliticalIDPair_SP::tPoliticalIDHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash(*param_1,*param_3);
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}


void __cdecl FUN_00664960(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < param_3) {
    while( true ) {
      iVar4 = param_3 + -1 >> 1;
      iVar3 = *(int *)(param_1 + iVar4 * 4);
      if ((iVar3 == 0) || (param_4 == (int *)0x0)) break;
      if (*(int *)(iVar3 + 0xc4) == param_4[0x31]) {
        if (((*(wchar_t **)(iVar3 + 0x18) == (wchar_t *)0x0) ||
            ((wchar_t *)param_4[6] == (wchar_t *)0x0)) ||
           (iVar3 = _wcsicmp(*(wchar_t **)(iVar3 + 0x18),(wchar_t *)param_4[6]), -1 < iVar3)) break;
      }
      else if (param_4[0x31] <= *(int *)(iVar3 + 0xc4)) break;
      piVar1 = *(int **)(param_1 + iVar4 * 4);
      piVar2 = *(int **)(param_1 + param_3 * 4);
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)();
        }
        *(int **)(param_1 + param_3 * 4) = piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      param_3 = iVar4;
      if (iVar4 <= param_2) break;
    }
  }
  piVar1 = *(int **)(param_1 + param_3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)();
    }
    *(int **)(param_1 + param_3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (param_4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00664a52. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_4 + 4))();
  return;
}


SP::cTribeRelationshipManager::SetRelationship(int param_1,int param_2,int param_3,int param_4,int *param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = param_4;
  do {
    param_4 = iVar5;
    iVar3 = param_4 * 2;
    iVar5 = iVar3 + 2;
    if (param_3 <= iVar5) {
      if (iVar5 == param_3) {
        piVar6 = *(int **)(param_1 + -4 + iVar5 * 4);
        piVar2 = *(int **)(param_1 + param_4 * 4);
        if (piVar6 != piVar2) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)();
          }
          *(int **)(param_1 + param_4 * 4) = piVar6;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        param_4 = iVar3 + 1;
      }
      piVar6 = param_5;
      if (param_5 != (int *)0x0) {
        (**(code **)*param_5)(param_5,param_6);
      }
      FUN_00664960(param_1,param_2,param_4,piVar6);
      if (param_5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00664bec. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_5 + 4))();
        return;
      }
      return;
    }
    iVar4 = *(int *)(param_1 + iVar5 * 4);
    iVar1 = *(int *)(param_1 + -4 + iVar5 * 4);
    if ((iVar4 != 0) && (iVar1 != 0)) {
      if (*(int *)(iVar4 + 0xc4) == *(int *)(iVar1 + 0xc4)) {
        if (((*(wchar_t **)(iVar4 + 0x18) != (wchar_t *)0x0) &&
            (*(wchar_t **)(iVar1 + 0x18) != (wchar_t *)0x0)) &&
           (iVar4 = _wcsicmp(*(wchar_t **)(iVar4 + 0x18),*(wchar_t **)(iVar1 + 0x18)), iVar4 < 0)) {
LAB_00664b31:
          iVar5 = iVar3 + 1;
        }
      }
      else if (*(int *)(iVar4 + 0xc4) < *(int *)(iVar1 + 0xc4)) goto LAB_00664b31;
    }
    piVar6 = *(int **)(param_1 + iVar5 * 4);
    piVar2 = *(int **)(param_1 + param_4 * 4);
    if (piVar6 != piVar2) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)();
      }
      *(int **)(param_1 + param_4 * 4) = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  } while( true );
}


void __cdecl FUN_00664c00(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)();
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)();
  }
  SP::cTribeRelationshipManager::SetRelationship((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00664c7e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))();
    return;
  }
  return;
}


void __fastcall FUN_00664dc0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_eastl::hashtable_EA::Audio::Eapd::Symbol_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::Group_EA::Audio::Eapd::StlAllocator_eastl::use_first_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::Group_eastl::equal_to_EA::Audio::Eapd::Symbol_eastl::hash_EA::Audio::Eapd::Symbol_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFindNode;
  param_1[1] = &PTR_LAB_01400218;
  param_1[2] = &PTR_LAB_0140020c;
  param_1[3] = &PTR_LAB_014001fc;
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 8))();
  }
  piVar1 = (int *)param_1[0x2f];
  if (piVar1 != (int *)0x0) {
    param_1[0x2f] = 0;
    FUN_00571db0(piVar1,param_1[0x30],param_1[0x31],param_1[0x32],param_1[0x33]);
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  iVar2 = param_1[0x28];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  FUN_00ae6970(param_1 + 0x22);
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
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
    (**(code **)(*(int *)param_1[0x19] + 8))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  iVar2 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  param_1[3] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  return;
}


void __cdecl FUN_00665370(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    uVar3 = param_4;
    piVar2 = FUN_006648e0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(piVar2,uVar3);
    }
    piVar2 = SP::cTribeRelationshipManager::AdjustRelationship(param_1,param_2,piVar2);
    param_3 = param_3 + -1;
    FUN_00665370(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    SP::cTribeRelationshipManager::InitForTribe(param_1,param_2,param_2,param_4);
  }
  return;
}


undefined4 __fastcall FUN_00666420(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x178);
  if (((iVar1 != 0x11f44f6b) && (iVar1 != -0x17efb897)) && (iVar1 != 0x48a6f111)) {
    return 0;
  }
  return 1;
}


float * __thiscall FUN_006665e0(void *this,float *param_1)

{
  void *this_00;
  
  this_00 = *(void **)((int)this + 0x184);
  if ((this_00 != (void *)0x0) &&
     ((*(char *)((int)this_00 + 9) != '\0' || (*(char *)((int)this_00 + 10) != '\0')))) {
    SP::cGameEditModeStrategy::PreGameModeTransition(this_00,param_1);
    return param_1;
  }
  *param_1 = *(float *)((int)this + 0x68);
  param_1[1] = *(float *)((int)this + 0x6c);
  param_1[2] = *(float *)((int)this + 0x70);
  param_1[3] = *(float *)((int)this + 0x74);
  return param_1;
}


void __thiscall FUN_00666630(void *this,int param_1,undefined4 param_2)

{
  undefined4 unaff_retaddr;
  
  SP::cCity::RunCitizenSimulation(*(int **)((int)this + 0x180),(int *)0x662081e,param_1,param_2,unaff_retaddr);
  return;
}


void __thiscall FUN_006668e0(void *this,float param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  float afStack_24 [2];
  undefined4 uStack_1c;
  float fStack_8;
  
  if ((*(int **)((int)this + 0xa4) != (int *)0x0) && (*(int *)((int)this + 0xb4) != 0)) {
    iVar1 = (**(code **)(**(int **)((int)this + 0xa4) + 0x38))();
    uStack_1c = *(undefined4 *)(iVar1 + 4);
    iVar1 = (**(code **)(**(int **)((int)this + 0xb4) + 0x38))();
    fStack_8 = *(float *)(iVar1 + 8);
    if (param_1 != 0.0) {
      *(float *)((int)this + 0x78) = param_1;
      *(undefined4 *)((int)this + 0x7c) = param_2;
      *(undefined4 *)((int)this + 0x80) = param_3;
      SP::cRelationshipManager::CopyEvents(*(int **)((int)this + 0xb4),&param_1,0);
      afStack_24[0] = 2.0;
      iVar1 = FUN_00401030();
      if (iVar1 != 0) {
        iVar1 = FUN_00401030();
        if (*(int *)(iVar1 + 0x18) != 0) {
          iVar1 = FUN_00401030();
          FUN_0040cf10(*(int **)(iVar1 + 0x18),0x2beb75e,afStack_24);
        }
      }
      (**(code **)(**(int **)((int)this + 0xa4) + 0x70))(fStack_8 + afStack_24[0],uStack_1c);
      return;
    }
    afStack_24[0] = 6.0;
    iVar1 = FUN_00401030();
    if (iVar1 != 0) {
      iVar1 = FUN_00401030();
      if (*(int *)(iVar1 + 0x18) != 0) {
        iVar1 = FUN_00401030();
        FUN_0040cf10(*(int **)(iVar1 + 0x18),0xa05a01c6,afStack_24);
      }
    }
    (**(code **)(**(int **)((int)this + 0xa4) + 0x70))(afStack_24[0],uStack_1c);
  }
  return;
}


undefined4 * __thiscall FUN_00666a60(void *this,undefined4 *param_1)

{
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_eastl::vector_EA::Audio::Eapd::Symbol_EA::Audio::Eapd::StlAllocator_::_vector_EA::Audio::Eapd::Symbol_EA::Audio::Eapd::StlAllocator;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01400298;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)();
  }
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  return this;
}


void __thiscall FUN_00667690(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0xc3) = param_1;
  eastl::VectorBase_cSPVector2_eastl::sp_vector_allocator_::DoAllocate((int)this);
  return;
}


undefined4 * __thiscall FUN_006676b0(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 __thiscall FUN_00668be0(void *this,undefined4 *param_1)

{
  int iVar1;
  uint in_EAX;
  undefined4 *puVar2;
  
  if ((*(int *)((int)this + 0x18) == 0) || (*(int *)((int)this + 0x28) == 0)) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = *(int *)((int)this + 0x13c);
  if (iVar1 == 1) {
    puVar2 = FUN_0041e050(param_1,L"Sporecast \"%s\" by %s");
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      puVar2 = FUN_0041e050(param_1,&DAT_013f5c04);
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
    puVar2 = FUN_0041e050(param_1,L"Content tagged \"%s\"");
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  puVar2 = FUN_0041e050(param_1,L"Creations by %s");
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}


int __cdecl FUN_0066a5c0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_01400420)[iVar1]) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x18);
  return 0x18;
}


void __thiscall FUN_0066a5e0(void *this,byte param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (uint)param_1 * 0x1010101;
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 0x14) = iVar1;
  *(int *)((int)this + 0x18) = param_2;
  *(undefined1 *)((int)this + 0x1c) = 0;
  return;
}


int * __thiscall FUN_0066aec0(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 4,"Editor",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


void __cdecl FUN_0066b050(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 != (int *)0x0) {
      *DAT_015fb124 = (int)piVar2;
      DAT_015fb124 = piVar1;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 4))();
      piVar1 = DAT_015fb124;
    }
  }
  else {
    eastl::rbtree_SP::cSPCreatureAnimal_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::less_SP::cSPCreatureAnimal_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_1_1_::DoInsertValueImpl(&DAT_015fb120,DAT_015fb124,(int *)&param_1);
    piVar2 = param_1;
    piVar1 = DAT_015fb124;
  }
  DAT_015fb124 = piVar1;
  if (piVar2 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x0066b0b4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 8))();
  return;
}


void __fastcall FUN_0066c370(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xac) != '\0') {
    *(undefined1 *)(param_1 + 0xac) = 0;
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x40))(0);
  }
  *(undefined1 *)(param_1 + 0x9e) = 0;
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0xc),'\x01');
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 8))();
    }
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x54));
    piVar2 = *(int **)(param_1 + 0x54);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x58));
    piVar2 = *(int **)(param_1 + 0x58);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (*(void **)(param_1 + 100) != (void *)0x0) {
    bubble_max_up_2(*(void **)(param_1 + 100),0,(int *)0x0,0);
  }
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    (**(code **)(*(int *)(iVar1 + 0x10) + 4))();
  }
  piVar2 = *(int **)(param_1 + 0x6c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = *(int **)(param_1 + 0x7c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = *(int **)(param_1 + 0xb0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0xb4),*(int *)(param_1 + 0xb8),
                 *(uint *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0xc0));
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x78))(0x1002);
  }
  return;
}


void __fastcall FUN_0066c720(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *this;
  int iVar3;
  
  if (*(char *)(param_1 + 0xa8) != '\0') {
    if (*(int *)(param_1 + 0x80) != 0) {
      SP::LoadVignette(*(int *)(param_1 + 0x80));
      puVar1 = *(undefined4 **)(param_1 + 0x80);
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x80) = 0;
        iVar3 = puVar1[1];
        puVar1[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          puVar1[1] = 1;
          (**(code **)*puVar1)(1);
        }
      }
    }
    if (*(int **)(param_1 + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x84) + 0x24))();
      piVar2 = *(int **)(param_1 + 0x84);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x84) = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    if (*(int *)(param_1 + 0x7c) != 0) {
      piVar2 = (int *)SP::cBuildingCityHall::Write();
      (**(code **)(*piVar2 + 0x24))(*(undefined4 *)(param_1 + 0x88));
      piVar2 = *(int **)(param_1 + 0x7c);
      this = (void *)FUN_00401020();
      SP::cSeaTradeRoutesGfx::cSeaTradeRoutesGfx(this,piVar2);
      piVar2 = *(int **)(param_1 + 0x7c);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x7c) = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    if (*(int **)(param_1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x68) + 0x18))();
      piVar2 = *(int **)(param_1 + 0x68);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x68) = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      sap_deferred_update_3(*(int *)(param_1 + 0x70));
      piVar2 = *(int **)(param_1 + 0x70);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x70) = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x60));
      piVar2 = *(int **)(param_1 + 0x60);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x60) = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    if (*(int *)(param_1 + 100) != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 100));
      piVar2 = *(int **)(param_1 + 100);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 100) = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    if (*(void **)(param_1 + 0x90) != (void *)0x0) {
      SP::cCreatureCamera::BeginCameraUpdate(*(void **)(param_1 + 0x90));
      piVar2 = *(int **)(param_1 + 0x90);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
        (**(code **)(*piVar2 + 8))();
      }
    }
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x108))(param_1);
    }
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))();
      if (iVar3 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x10))();
        (**(code **)(*piVar2 + 0x108))(param_1);
      }
    }
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x40) + 0x10))();
      if (iVar3 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))();
        (**(code **)(*piVar2 + 0x108))(param_1);
      }
    }
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x2c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x44);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x40);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x5c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    *(undefined1 *)(param_1 + 0xa8) = 0;
    piVar2 = *(int **)(param_1 + 0x50);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x54);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x24))();
      piVar2 = *(int **)(param_1 + 0x8c);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x8c) = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    FUN_00572020();
  }
  return;
}


void __fastcall FUN_0066c9e0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(int **)(param_1 + 0x74) != (int *)0x0) && (*(int *)(param_1 + 0x7c) != 0)) {
    iVar3 = 0x4112345;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x74) + 0x24))();
    if (uVar1 < 0x9ea3031b) {
      if (uVar1 == 0x9ea3031a) {
        uVar1 = SP::sBackgroundMapLookupColor(&DAT_01601760,0x7fffffff);
        uVar2 = eastl::allocate_memory_eastl::fixed_vector_allocator_12_64_4_0_1(*(void **)(param_1 + 0x7c),*(int *)(&DAT_014006b0 + (uVar1 % 9) * 4),
                             '\x01');
        *(undefined4 *)(param_1 + 0xb4) = uVar2;
        return;
      }
      if (uVar1 < 0x4178b8e9) {
        if (uVar1 == 0x4178b8e8) {
LAB_0066ca73:
          uVar1 = SP::sBackgroundMapLookupColor(&DAT_01601760,0x7fffffff);
          uVar2 = eastl::allocate_memory_eastl::fixed_vector_allocator_12_64_4_0_1(*(void **)(param_1 + 0x7c),*(int *)(&DAT_01400720 + (uVar1 % 9) * 4),
                               '\x01');
          *(undefined4 *)(param_1 + 0xb4) = uVar2;
          return;
        }
        if (uVar1 == 0x37148141) goto LAB_0066caf0;
        if (uVar1 == 0x372e2c04) {
          uVar1 = SP::sBackgroundMapLookupColor(&DAT_01601760,0x7fffffff);
          uVar2 = eastl::allocate_memory_eastl::fixed_vector_allocator_12_64_4_0_1(*(void **)(param_1 + 0x7c),*(int *)(&DAT_014006d4 + (uVar1 % 9) * 4),
                               '\x01');
          *(undefined4 *)(param_1 + 0xb4) = uVar2;
          return;
        }
      }
      else if (uVar1 == 0x65672ade) goto LAB_0066ca73;
    }
    else if (uVar1 < 0xccc35c47) {
      if (uVar1 == 0xccc35c46) {
        uVar1 = SP::sBackgroundMapLookupColor(&DAT_01601760,0x7fffffff);
        uVar2 = eastl::allocate_memory_eastl::fixed_vector_allocator_12_64_4_0_1(*(void **)(param_1 + 0x7c),*(int *)(&DAT_014006f8 + (uVar1 % 10) * 4),
                             '\x01');
        *(undefined4 *)(param_1 + 0xb4) = uVar2;
        return;
      }
      if ((uVar1 == 0xb8669ec9) || (uVar1 == 0xbcd73e89)) {
LAB_0066caf0:
        uVar2 = eastl::allocate_memory_eastl::fixed_vector_allocator_12_64_4_0_1(*(void **)(param_1 + 0x7c),0x5da8e82,'\x01');
        *(undefined4 *)(param_1 + 0xb4) = uVar2;
        return;
      }
    }
    else if (uVar1 == 0xdfad9f51) {
      uVar1 = SP::sBackgroundMapLookupColor(&DAT_01601760,0x7fffffff);
      iVar3 = *(int *)(&DAT_014006a8 + (uVar1 & 1) * 4);
    }
    uVar2 = eastl::allocate_memory_eastl::fixed_vector_allocator_12_64_4_0_1(*(void **)(param_1 + 0x7c),iVar3,'\x01');
    *(undefined4 *)(param_1 + 0xb4) = uVar2;
  }
  return;
}


undefined4 * __thiscall FUN_0066cb70(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_EA::Audio::Eapd::StlAllocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_EA::Audio::Eapd::StlAllocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))();
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))();
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))();
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))();
  }
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __thiscall FUN_0066cd00(void *this,byte param_1)

{
  SP::LoadVignette(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


SP::cVignetteManager::PostUpdateTick(void *this,int *param_1,int param_2,int param_3,byte param_4,undefined1 param_5)

{
  void *this_00;
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  int *apiStack_18 [2];
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_2;
  *(undefined1 *)((int)this + 0x9e) = 1;
  iVar8 = *(int *)((int)this + 0x68);
  if (param_2 != iVar8) {
    if (param_2 != 0) {
      (*(code *)**(undefined4 **)(param_2 + 0x10))();
    }
    *(int *)((int)this + 0x68) = iVar1;
    if (iVar8 != 0) {
      (**(code **)(*(int *)(iVar8 + 0x10) + 4))();
    }
  }
  piVar6 = param_1;
  piVar4 = *(int **)((int)this + 0x10);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x10) = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  piVar4 = *(int **)((int)this + 0x6c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x6c) = 0;
    (**(code **)(*piVar4 + 4))();
  }
  if (*(int *)((int)this + 0x68) == 0) {
    apiStack_18[0] = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x68) + 0x10) + 0xc))(0x13d55dc8);
    apiStack_18[0] = piVar4;
    if (piVar4 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar4 + 0x74))();
      *(undefined1 *)((int)this + 0x9d) = uVar2;
      uVar2 = (**(code **)(*piVar4 + 0x78))();
      *(undefined1 *)((int)this + 0x9f) = uVar2;
      uVar2 = (**(code **)(*piVar4 + 0x60))();
      *(undefined1 *)((int)this + 0xa0) = uVar2;
      uVar5 = eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValues((int)piVar4);
      if ((char)uVar5 == '\0') {
        piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x68) + 0x40))();
        param_1 = (int *)0x0;
        piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
        piVar4 = param_1;
        if (param_1 != (int *)0x0) {
          param_1 = (int *)0x0;
          (**(code **)(*piVar4 + 4))();
        }
        iStack_10 = *piVar6;
        iStack_8 = piVar6[2];
        uStack_c = 0x30bdee3;
        cVar3 = (**(code **)(*piVar7 + 0xc))(&iStack_10,&param_1,0,0,0,0);
        if (cVar3 != '\0') {
          if (param_1 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(**(code **)(*param_1 + 0xc))(0x30bdee3);
          }
          FUN_00b5f950((undefined4 *)((int)this + 0x6c),piVar4);
        }
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))();
        }
      }
    }
  }
  piVar4 = (int *)SP::cBuildingCityHall::Write();
  piVar6 = (int *)(**(code **)(*piVar4 + 0x20))();
  piVar4 = *(int **)((int)this + 0x7c);
  if (piVar6 != piVar4) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)((int)this + 0x7c) = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  (**(code **)(*(int *)((int)this + -0xc) + 0x1c))();
  if (this == &DAT_0000000c) {
    iVar8 = 0;
  }
  else {
    iVar8 = (int)this + -8;
  }
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar9 = 0;
  *(int **)((int)this + 0xb0) = piVar4;
  *(int *)((int)this + 0xb4) = iVar8;
  *(undefined4 **)((int)this + 0xb8) = &DAT_014007e4;
  *(undefined4 *)((int)this + 0xbc) = 4;
  *(undefined4 *)((int)this + 0xc0) = 0;
  if ((piVar4 != (int *)0x0) && (iVar8 != 0)) {
    do {
      (**(code **)(*piVar4 + 0x24))(iVar8,*(undefined4 *)((int)&DAT_014007e4 + uVar9));
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0x10);
  }
  piVar4 = apiStack_18[0];
  if (apiStack_18[0] == (int *)0x0) {
    if ((((*(void **)((int)this + 0x54) != (void *)0x0) && (*(int *)((int)this + 0x58) != 0)) &&
        (*(int *)((int)this + 0x18) != 0)) && (*(int *)((int)this + 0x1c) != 0)) {
      eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x54),0);
      nSPBehaviorTree::DeactivateBranch(*(void **)((int)this + 0x58),0);
      piVar6 = *(int **)((int)this + 0x18);
LAB_0066d11c:
      iStack_10 = 0;
      uStack_c = 0;
      iStack_8 = 0;
      uStack_4 = 0;
      (**(code **)(*piVar6 + 0x60))(&iStack_10);
      (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))(1,0);
    }
  }
  else {
    if (*(int *)((int)this + 0x54) != 0) {
      cVar3 = (**(code **)(*apiStack_18[0] + 0x90))(apiStack_18);
      if ((cVar3 == '\0') || (uVar5 = eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValues((int)piVar4), (char)uVar5 != '\0')) {
        eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x54),0);
      }
      else {
        eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x54),1);
        eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::DoInsertValue(*(int *)((int)this + 0x54));
      }
    }
    this_00 = *(void **)((int)this + 0x58);
    if ((this_00 != (void *)0x0) && (param_2 != 0)) {
      if (*(char *)((int)this + 0x9f) == '\0') {
        nSPBehaviorTree::DeactivateBranch(this_00,1);
        iVar8 = *(int *)((int)this + 0x58);
        (**(code **)(*piVar4 + 0x40))();
        nSPBehaviorTree::DeactivateBranch(iVar8);
      }
      else {
        nSPBehaviorTree::DeactivateBranch(this_00,0);
      }
    }
    if ((*(int *)((int)this + 0x18) != 0) && (*(int *)((int)this + 0x1c) != 0)) {
      uVar5 = eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValues((int)piVar4);
      piVar6 = *(int **)((int)this + 0x18);
      if ((char)uVar5 != '\0') goto LAB_0066d11c;
      (**(code **)(*piVar6 + 0x60))((int)this + 0x8c);
      (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))(1,1);
    }
  }
  if (*(int *)((int)this + 100) != 0) {
    sap_deferred_update_2(&iStack_10);
    uVar5 = uStack_c;
    iStack_10 = param_3;
    uStack_c._3_1_ = SUB41(uVar5,3);
    uStack_c._0_3_ = CONCAT12(1,(ushort)param_4 << 8);
    uStack_4 = CONCAT31(uStack_4._1_3_,param_5);
    bubble_max_up_2(*(void **)((int)this + 100),1,&iStack_10,*(int *)((int)this + 0x68));
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))(1,1);
  }
  if (*(int *)((int)this + 0x2c) == 0) goto LAB_0066d261;
  if (piVar4 == (int *)0x0) {
LAB_0066d1c5:
    param_4 = 0;
  }
  else {
    uVar5 = eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValues((int)piVar4);
    param_4 = 1;
    if ((char)uVar5 == '\0') goto LAB_0066d1c5;
  }
  if (piVar4 == (int *)0x0) {
LAB_0066d1e0:
    param_5 = 0;
  }
  else {
    lVar10 = (**(code **)(*piVar4 + 0x54))();
    param_5 = 1;
    if (lVar10 == 0) goto LAB_0066d1e0;
  }
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  iVar8 = (**(code **)(*piVar4 + 0x30))(0x5de7b4a);
  piVar4 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  cVar3 = (**(code **)(*piVar4 + 0x24))();
  if ((((iVar8 == 0) && (cVar3 == '\0')) && ((char)param_3 == '\0')) &&
     ((param_4 != 0 && (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0)))) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  param_3 = CONCAT31(param_3._1_3_,cVar3);
  (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))(2,param_3);
  (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))(0x10,cVar3 == '\0');
LAB_0066d261:
  piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  uVar5 = (**(code **)(*piVar4 + 0x4c))(0,*(undefined4 *)((int)this + 0x14));
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


void __fastcall FUN_0066daf0(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  wchar_t *pwVar11;
  float *pfVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  void *pvVar16;
  uint uVar17;
  int iVar18;
  float10 fVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong lVar22;
  float fVar23;
  undefined4 uVar24;
  int *piStack_40;
  uint uStack_3c;
  int *apiStack_38 [3];
  float fStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined2 *puStack_20;
  float fStack_1c;
  float fStack_14;
  
  if (*(char *)(param_1 + 0xa8) != '\0') {
    return;
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),-0xc3923e7,'\x01');
  piVar8 = *(int **)(param_1 + 0x20);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x20) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x104))(param_1);
    SP::cRelationshipManager::Release(*(int **)(param_1 + 0x20));
    if (*(char *)(param_1 + 0x94) != '\0') {
      puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x78,&DAT_013f6b3c,0);
      if (puVar7 == (undefined4 *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::DoInsertValues(puVar7);
      }
      FUN_00b5f950((undefined4 *)(param_1 + 0x60),piVar8);
      eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::DoInsertValues(*(void **)(param_1 + 0x60),*(int **)(param_1 + 0x20));
    }
    puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x78,&DAT_013f6b3c,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_006715d0(puVar7);
    }
    piVar6 = *(int **)(param_1 + 100);
    if (piVar8 != piVar6) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)();
      }
      *(int **)(param_1 + 100) = piVar8;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    nSPBehaviorTree::decider_memory_block::Reset(*(void **)(param_1 + 100),*(int **)(param_1 + 0x20));
    puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xb0,&DAT_013f6b3c,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = hkShapeRayCastOutput::operator(puVar7);
    }
    piVar6 = *(int **)(param_1 + 0x84);
    if (piVar8 != piVar6) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)();
      }
      *(int **)(param_1 + 0x84) = piVar8;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    FUN_00827fa0(*(void **)(param_1 + 0x84),0x14e46c34,DAT_01527e74);
    (**(code **)(**(int **)(param_1 + 0x84) + 0x1c))();
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x65f79e0,'\x01');
  piVar8 = *(int **)(param_1 + 0x24);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x24) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x65f79d8,'\x01');
  piVar8 = *(int **)(param_1 + 0x28);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x28) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x34))();
    *(undefined4 *)(param_1 + 0x98) = *puVar7;
    *(undefined4 *)(param_1 + 0x9c) = puVar7[1];
    *(undefined4 *)(param_1 + 0xa0) = puVar7[2];
    *(undefined4 *)(param_1 + 0xa4) = puVar7[3];
  }
  puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xd0,&DAT_013f6b3c,0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)eastl::vector_SP::cWorldEvent_eastl::sp_vector_allocator_::DoInsertValue(puVar7);
  }
  piVar6 = *(int **)(param_1 + 0x8c);
  if (piVar8 != piVar6) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)();
    }
    *(int **)(param_1 + 0x8c) = piVar8;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
  uVar14 = *(undefined4 *)(param_1 + 0x78);
  uVar24 = *(undefined4 *)(param_1 + 0x18);
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x20))();
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
    piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x6135298,'\x01');
    piVar8 = *(int **)(param_1 + 0x50);
    if (piVar6 != piVar8) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)();
      }
      *(int **)(param_1 + 0x50) = piVar6;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))();
      }
    }
    if (*(int *)(param_1 + 0x50) == 0) {
LAB_0066dee8:
      if (*(int **)(param_1 + 0x50) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x50) + 0x7c))(1,0);
      }
    }
    else {
      piVar8 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
      cVar3 = (**(code **)(*piVar8 + 0x24))();
      if (cVar3 != '\0') goto LAB_0066dee8;
      piStack_40 = (int *)((uint)piStack_40 & 0xffffff00);
      if (*(int *)(param_1 + 0x78) != 0) {
        iVar9 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        apiStack_38[0] = (int *)(iVar9 + 200);
        uVar17 = 0;
        uStack_3c = eastl::adjust_heap_SP::cCityData_int_SP::cCityData_bool_cdecl_SP::cCityData_SP::cCityData(apiStack_38[0]);
        if (uStack_3c != 0) {
          iVar9 = 0;
          do {
            iVar18 = *apiStack_38[0] + iVar9;
            if (*(int *)(iVar18 + 0x68) == 2) {
              uVar20 = FUN_005508a0(*(int *)(param_1 + 0x78));
              if ((*(int *)(iVar18 + 0x10) == (int)uVar20) &&
                 (*(int *)(iVar18 + 0x14) == (int)((ulonglong)uVar20 >> 0x20))) {
                piStack_40 = (int *)CONCAT31(piStack_40._1_3_,1);
                break;
              }
            }
            uVar17 = uVar17 + 1;
            iVar9 = iVar9 + 0x70;
          } while (uVar17 < uStack_3c);
        }
      }
      piVar10 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x615c7a8,'\x01');
      piVar8 = *(int **)(param_1 + 0x58);
      piVar6 = piVar10;
      if (piVar10 != piVar8) {
        if (piVar10 != (int *)0x0) {
          piVar6 = (int *)(**(code **)*piVar10)();
        }
        *(int **)(param_1 + 0x58) = piVar10;
        if (piVar8 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*piVar8 + 4))();
        }
      }
      if (*(int **)(param_1 + 0x58) != (int *)0x0) {
        piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x58) + 0x7c))(1,piStack_40);
      }
      if ((*(int *)(param_1 + 0x78) == 0) || ((char)piStack_40 != '\0')) {
LAB_0066ded5:
        (**(code **)(**(int **)(param_1 + 0x50) + 0x7c))(1,(uint)piVar6 & 0xffffff00);
      }
      else {
        piVar8 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
        iVar9 = *(int *)(param_1 + 0x78);
        lVar22 = (**(code **)(*piVar8 + 0x40))();
        lVar21 = FUN_005508a0(iVar9);
        piVar6 = (int *)lVar21;
        if (lVar21 == lVar22) goto LAB_0066ded5;
        lVar22 = FUN_005508a0(*(int *)(param_1 + 0x78));
        if (lVar22 == -2) {
          piVar6 = (int *)0xfffffffe;
          goto LAB_0066ded5;
        }
        (**(code **)(**(int **)(param_1 + 0x50) + 0x7c))(1,1);
      }
    }
    piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x6136d30,'\x01');
    piVar8 = *(int **)(param_1 + 0x54);
    if (piVar6 != piVar8) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)();
      }
      *(int **)(param_1 + 0x54) = piVar6;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))();
      }
    }
    piVar8 = *(int **)(param_1 + 0x54);
  }
  else {
    piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x6135298,'\x01');
    piVar8 = *(int **)(param_1 + 0x50);
    if (piVar6 != piVar8) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)();
      }
      *(int **)(param_1 + 0x50) = piVar6;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))();
      }
    }
    piVar8 = *(int **)(param_1 + 0x50);
  }
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x7c))(1,0);
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x34af0c8f,'\x01');
  piVar8 = *(int **)(param_1 + 0x6c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x6c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x5c,&DAT_013f6b3c,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)sap_sort_axis_2(puVar7);
    }
    piVar6 = *(int **)(param_1 + 0x70);
    if (piVar8 != piVar6) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)();
      }
      *(int **)(param_1 + 0x70) = piVar8;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    FUN_00656b80(*(void **)(param_1 + 0x70),*(int **)(param_1 + 0x6c));
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),-0xc3927e7,'\x01');
  piVar8 = *(int **)(param_1 + 0x2c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x2c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))(1,0);
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x53d6fe29,'\x01');
  piVar8 = *(int **)(param_1 + 0x34);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x34) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0xc))();
    if (iVar9 == 0) {
      pwVar11 = L"<Missing>";
    }
    else {
      pwVar11 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x74) + 0xc))();
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x80))(pwVar11);
    puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x78,"UI/cSPUITextZoom",0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_008345c0(puVar7);
    }
    SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo((undefined4 *)(param_1 + 0x90),piVar8);
    if (*(int **)(param_1 + 0x34) == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 0xc))(0xf15f4bd);
    }
    SP::cCreatureCamera::BeginCameraUpdate(*(void **)(param_1 + 0x90),piVar8,(int *)0x0,0,0,0,(int *)0x0,(int *)0x0);
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x53d6fe2a,'\x01');
  piVar8 = *(int **)(param_1 + 0x38);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x38) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x10))();
    if (iVar9 == 0) {
      pwVar11 = L"<Missing>";
    }
    else {
      pwVar11 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x74) + 0x10))();
    }
    (**(code **)(**(int **)(param_1 + 0x38) + 0x80))(pwVar11);
    SP::cRelationshipManager::RemoveRelationshipsInvolvingID(*(int **)(param_1 + 0x38),0);
    iVar9 = (**(code **)(**(int **)(param_1 + 0x38) + 0x10))();
    if (iVar9 != 0) {
      piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0x10))();
      pfVar12 = (float *)(**(code **)(*piVar8 + 0x38))();
      fStack_1c = *pfVar12;
      fStack_14 = pfVar12[2];
      pfVar12 = (float *)(**(code **)(**(int **)(param_1 + 0x38) + 0x38))();
      (**(code **)(**(int **)(param_1 + 0x38) + 100))
                ((fStack_14 + fStack_1c) * 0.5 - (pfVar12[2] - *pfVar12) * 0.5,pfVar12[1]);
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      iVar9 = (**(code **)(**(int **)(param_1 + 0x38) + 0x38))();
      fStack_14 = *(float *)(iVar9 + 8);
      iVar9 = (**(code **)(**(int **)(param_1 + 0x50) + 0x38))();
      (**(code **)(**(int **)(param_1 + 0x50) + 100))(fStack_14,*(undefined4 *)(iVar9 + 4));
      pfVar12 = (float *)(**(code **)(**(int **)(param_1 + 0x50) + 0x38))();
      fStack_2c = *pfVar12;
      puStack_28 = (undefined *)pfVar12[1];
      puStack_24 = (undefined *)pfVar12[2];
      puStack_20 = (undefined2 *)pfVar12[3];
      if (*(int *)(param_1 + 0x54) != 0) {
        FUN_00806ca0(*(int **)(param_1 + 0x54),((float)puStack_24 + fStack_2c) * 0.5,
                     ((float)puStack_20 + (float)puStack_28) * 0.5);
      }
      if (*(int *)(param_1 + 0x58) != 0) {
        FUN_00806ca0(*(int **)(param_1 + 0x58),((float)puStack_24 + fStack_2c) * 0.5,
                     ((float)puStack_20 + (float)puStack_28) * 0.5);
      }
    }
    if (((*(int *)(param_1 + 0x74) == 0) ||
        (iVar9 = (**(code **)(*(int *)(*(int *)(param_1 + 0x74) + 0x10) + 0xc))(0x13d55dc8),
        iVar9 == 0)) || (uVar13 = eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValues(iVar9), (char)uVar13 == '\0')) {
      uVar13 = 0;
    }
    else {
      uVar13 = 1;
    }
    (**(code **)(**(int **)(param_1 + 0x38) + 0x7c))(0x10,uVar13);
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x56e3f98,'\x01');
  piVar8 = *(int **)(param_1 + 0x4c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x4c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  if ((*(int **)(param_1 + 0x4c) != (int *)0x0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    iVar9 = **(int **)(param_1 + 0x4c);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x74) + 0x70))();
    (**(code **)(iVar9 + 0x7c))(1,uVar4);
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),-0x4ba95b7d,'\x01');
  piVar8 = *(int **)(param_1 + 0x3c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x3c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x14))();
  if (((*(int **)(param_1 + 0x3c) != (int *)0x0) && (*(int *)(param_1 + 0x74) != 0)) && (iVar9 != 0)
     ) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x80))(iVar9);
  }
  if ((*(int **)(param_1 + 0x3c) != (int *)0x0) &&
     (iVar9 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))(), iVar9 != 0)) {
    piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x10))();
    (**(code **)(*piVar8 + 0x104))(param_1);
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),-0x4ba95b86,'\x01');
  piVar8 = *(int **)(param_1 + 0x40);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x40) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  if ((*(int *)(param_1 + 0x40) != 0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    puStack_28 = &_Src_01667bac;
    puStack_24 = &_Src_01667bac;
    puStack_20 = &DAT_01667bae;
    (**(code **)(**(int **)(param_1 + 0x74) + 0x20))(&puStack_28);
    (**(code **)(**(int **)(param_1 + 0x40) + 0x80))(fStack_2c);
    if ((2 < (int)((int)puStack_20 - (int)puStack_28 & 0xfffffffeU)) &&
       (puStack_28 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)puStack_28);
    }
  }
  if ((*(int **)(param_1 + 0x40) != (int *)0x0) &&
     (iVar9 = (**(code **)(**(int **)(param_1 + 0x40) + 0x10))(), iVar9 != 0)) {
    piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))();
    (**(code **)(*piVar8 + 0x104))(param_1);
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x6664868,'\x01');
  piVar8 = *(int **)(param_1 + 0x5c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x5c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x3431bd1e,'\x01');
  piVar8 = *(int **)(param_1 + 0x30);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x30) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x34a0979a,'\x01');
  piVar8 = *(int **)(param_1 + 0x48);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    *(int **)(param_1 + 0x48) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0x7c))(1,0);
  }
  puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,&DAT_013f6b3c,0);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7[1] = 0;
    *puVar7 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_EA::Audio::Eapd::StlAllocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_EA::Audio::Eapd::StlAllocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0x3c23d70a;
    puVar7[7] = 0x3ca3d70a;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x80);
  if (puVar7 != puVar1) {
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puVar7[1] + 1;
    }
    *(undefined4 **)(param_1 + 0x80) = puVar7;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar9 = puVar1[1], puVar1[1] = iVar9 + -1, iVar9 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
  }
  SP::LoadVignette(*(void **)(param_1 + 0x80),*(void **)(param_1 + 0x18));
  if (*(char *)(param_1 + 0xab) != '\0') {
    piVar8 = *(int **)(param_1 + 0x74);
    puVar7 = (undefined4 *)SP::cBuildingCityHall::UpdateMoney();
    apiStack_38[0] = (int *)*puVar7;
    uVar13 = (**(code **)(*piVar8 + 0x40))(&stack0xffffffb8,0,0,0,0);
    cVar3 = (*(code *)apiStack_38[0][3])(uVar13);
    if (cVar3 == '\0') {
      *(undefined1 *)(param_1 + 0xab) = 0;
      *(undefined1 *)(param_1 + 0xa9) = 0;
      *(undefined1 *)(param_1 + 0xac) = 0;
    }
    if (*(char *)(param_1 + 0xab) != '\0') {
      piVar6 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x3fbba82,'\x01');
      piVar8 = *(int **)(param_1 + 0x44);
      if (piVar6 != piVar8) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)();
        }
        *(int **)(param_1 + 0x44) = piVar6;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))();
        }
      }
      if (*(int **)(param_1 + 0x74) == (int *)0x0) {
LAB_0066eb4b:
        bVar5 = FUN_006a25a0(DAT_015fd918,0xb4daca6a);
        if (bVar5) goto LAB_0066eb5f;
      }
      else {
        puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x74) + 0x40))();
        iVar9 = SP::cGGECameraController::HandleMessage(puVar7);
        if ((iVar9 != 1) &&
           (iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x38))(), iVar9 != 0x7fffffff))
        goto LAB_0066eb4b;
LAB_0066eb5f:
        SP::cVignetteManager::PostUpdateTick(param_1);
      }
      piVar8 = *(int **)(param_1 + 0x74);
      piStack_40 = (int *)0x0;
      piVar10 = (int *)SP::cBuildingCityHall::Read();
      piVar6 = piStack_40;
      if (piStack_40 != (int *)0x0) {
        piStack_40 = (int *)0x0;
        (**(code **)(*piVar6 + 4))();
      }
      iVar9 = *piVar10;
      iVar18 = (**(code **)(*piVar8 + 0x24))(DAT_01527da4,&piStack_40);
      uVar13 = FUN_00432f10(iVar18);
      cVar3 = (**(code **)(iVar9 + 0x2c))(uVar13);
      if (cVar3 != '\0') {
        apiStack_38[0] = (int *)0x0;
        uVar14 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piStack_40,0x5d29fdd,apiStack_38,uVar24,uVar14);
        if ((char)uVar14 != '\0') {
          FUN_00435ed0(apiStack_38[0],0x5d2b737);
          FUN_00435f40(0x5d2b737,0xbd5385c8,0,0);
          if ((*(int *)(param_1 + 0x68) != 0) &&
             (iVar9 = eastl::rbtree_node_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPPlantCargoInfo_::_scalar_deleting_destructor(*(int *)(param_1 + 0x68)), 0 < iVar9)) {
            iVar18 = 0;
            do {
              iVar15 = SP::cSPGonzagoWin32Window::LoadWindowSettings(*(void **)(param_1 + 0x68),iVar18);
              iVar15 = EA::Text::IsSentenceSpace(iVar15);
              if (iVar15 != 0) {
                pvVar16 = *(void **)(param_1 + 0x68);
                uVar24 = 0;
                iVar15 = SP::cSPGonzagoWin32Window::LoadWindowSettings(pvVar16,iVar18);
                fVar19 = FUN_00885d10(iVar15);
                fVar23 = (float)fVar19;
                iVar15 = SP::cSPGonzagoWin32Window::LoadWindowSettings(pvVar16,iVar18);
                uVar14 = EA::Text::IsSentenceSpace(iVar15);
                FUN_00435f40(0x1d6253c0,uVar14,fVar23,uVar24);
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 < iVar9);
          }
        }
      }
      if (*(int *)(param_1 + 0x7c) == 0) {
        piVar8 = (int *)0x0;
        pvVar16 = (void *)FUN_00401020();
        piVar6 = SP::cPlanetModel::GetPathFindingDataFlags(pvVar16,piVar8);
        piVar8 = *(int **)(param_1 + 0x7c);
        if (piVar6 != piVar8) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)();
          }
          *(int **)(param_1 + 0x7c) = piVar6;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))();
          }
        }
        if (*(int *)(param_1 + 0x7c) != 0) goto LAB_0066ecb2;
      }
      else {
LAB_0066ecb2:
        puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x74) + 0x40))();
        puStack_28 = (undefined *)*puVar7;
        puStack_24 = (undefined *)puVar7[1];
        puStack_20 = (undefined2 *)puVar7[2];
        bVar5 = false;
        if (((puStack_24 == (undefined *)0x3d97a8e4) || (puStack_24 == (undefined *)0x2b978c46)) ||
           (puStack_24 == (undefined *)0x438f6347)) {
          piVar8 = *(int **)(param_1 + 0x2c);
          pvVar16 = *(void **)(param_1 + 0x7c);
          bVar5 = true;
          iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x24))();
          uVar14 = 2;
          uVar4 = 1;
        }
        else {
          piVar8 = *(int **)(param_1 + 0x2c);
          pvVar16 = *(void **)(param_1 + 0x7c);
          iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x24))();
          uVar14 = 1;
          uVar4 = 0;
        }
        SP::cAirTradeRoutesGfx::_scalar_deleting_destructor(pvVar16,(int *)&puStack_28,piVar8,uVar4,0,uVar14,1,iVar9);
        (**(code **)(**(int **)(param_1 + 0x7c) + 0x2c))(1);
        SP::cSeaTradeRoutesGfx::cLocalVertex::cLocalVertex(*(void **)(param_1 + 0x7c),0);
        SP::cPlanetModel::FinishLoadGeneratedPlanet(*(int **)(param_1 + 0x7c));
        fVar19 = SP::cCity::GetInhabitants((int)DAT_015fd918,4.6772892e-35);
        *(float *)(param_1 + 0xb0) = (float)fVar19;
        SP::cTribe::GetLastInteraction(0x236,param_1 + 0xb0,'\x01');
        pcVar2 = *(code **)(**(int **)(param_1 + 0x48) + 0x7c);
        if (*(char *)(*(int *)(param_1 + 0x7c) + 0x163) == '\0') {
          (*pcVar2)(1,1);
          (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))(1,0);
          piVar8 = *(int **)(param_1 + 0x20);
          if (piVar8 != (int *)0x0) {
            uVar14 = 0x1024;
LAB_0066edd1:
            (**(code **)(*piVar8 + 0x78))(uVar14);
          }
        }
        else {
          (*pcVar2)(1,0);
          (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))(1,1);
          piVar8 = *(int **)(param_1 + 0x20);
          if (piVar8 != (int *)0x0) {
            uVar14 = 0x1002;
            goto LAB_0066edd1;
          }
        }
        if (bVar5) {
          FUN_0066c9e0(param_1);
        }
        piVar8 = (int *)SP::cBuildingCityHall::Write();
        uVar14 = eastl::VectorBase_cSPVector3_eastl::fixed_vector_allocator_12_64_4_0_1_::VectorBase_cSPVector3_eastl::fixed_vector_allocator_12_64_4_0_1(*(int *)(param_1 + 0x7c) + 0x10);
        (**(code **)(*piVar8 + 0x24))(uVar14);
      }
      if (piStack_40 != (int *)0x0) {
        (**(code **)(*piStack_40 + 4))();
      }
      goto LAB_0066ee0e;
    }
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0x7c))(1,0);
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))(1,0);
  }
LAB_0066ee0e:
  *(undefined1 *)(param_1 + 0xa8) = 1;
  return;
}


void __cdecl FUN_0066ee30(int param_1,undefined4 param_2,char param_3)

{
  if (param_3 == '\0') {
    FUN_0066c720(param_1);
    return;
  }
  FUN_0066daf0(param_1);
  return;
}


undefined4 __cdecl FUN_0066f150(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined3 extraout_var;
  int *piVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar2 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  uVar3 = FUN_0054e460(*(void **)(iVar2 + 0x58),param_1,param_2,&local_c);
  if ((char)uVar3 != '\0') {
    iVar2 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    bVar1 = SP::cGameViewManager::InitGonzagoSubsystem(*(int *)(iVar2 + 0x58));
    uVar3 = CONCAT31(extraout_var,bVar1);
    if (!bVar1) {
      piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
      uVar3 = (**(code **)(*piVar4 + 0xc))(&local_c,0,0,0,0,0);
      if ((char)uVar3 == '\0') goto LAB_0066f1cd;
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
LAB_0066f1cd:
  return uVar3 & 0xffffff00;
}


void __fastcall FUN_0066f980(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  float afStack_10 [4];
  
  piVar2 = (int *)(param_1 + 0xa8);
  iVar3 = 2;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      uVar1 = (**(code **)(*(int *)*piVar2 + 0x28))();
      if ((uVar1 & 1) != 0) {
        fVar4 = FUN_00805080();
        afStack_10[3] = (float)(fVar4 * (float10)-2.0);
        afStack_10[0] = 0.0;
        afStack_10[1] = 0.0;
        afStack_10[2] = 1.0;
        FUN_00808230((int *)*piVar2,afStack_10);
      }
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


void __fastcall FUN_0066fee0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = param_1 + 0x2e;
  *param_1 = &PTR_LAB_01400888;
  param_1[1] = &PTR_LAB_01400880;
  param_1[2] = &PTR_pfnAPC_010829f0_01400874;
  param_1[3] = &PTR_LAB_01400864;
  piVar1 = (int *)*puVar4;
  if (piVar1 != (int *)0x0) {
    *puVar4 = 0;
    FUN_00571db0(piVar1,param_1[0x2f],param_1[0x30],param_1[0x31],param_1[0x32]);
  }
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x2c;
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x2a;
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x28;
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x26;
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x24;
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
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
  iVar3 = 1;
  puVar4 = param_1 + 0x1e;
  do {
    iVar2 = puVar4[-10];
    piVar1 = puVar4 + -8;
    puVar4 = puVar4 + -10;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  param_1[3] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


undefined4 * __thiscall FUN_006701e0(void *this,byte param_1)

{
  FUN_0066fee0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_00670200(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_18 [24];
  
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  if (local_18 != (undefined1 *)(param_1 + 0x28)) {
    FUN_00423650((undefined1 *)(param_1 + 0x28),&_Src_01667bac,(undefined2 *)&_Src_01667bac);
  }
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  if (local_18 != (undefined1 *)(param_1 + 0x50)) {
    FUN_00423650((undefined1 *)(param_1 + 0x50),&_Src_01667bac,(undefined2 *)&_Src_01667bac);
  }
  *(undefined1 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  piVar3 = *(int **)(param_1 + 0x74);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
    (**(code **)(*piVar3 + 4))();
  }
  piVar3 = *(int **)(param_1 + 0x78);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    (**(code **)(*piVar3 + 4))();
  }
  piVar3 = *(int **)(param_1 + 0x7c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    (**(code **)(*piVar3 + 4))();
  }
  piVar3 = (int *)(param_1 + 0x90);
  iVar2 = 2;
  do {
    piVar1 = (int *)piVar3[-2];
    if (piVar1 != (int *)0x0) {
      piVar3[-2] = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = (int *)piVar3[2];
    if (piVar1 != (int *)0x0) {
      piVar3[2] = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = (int *)piVar3[4];
    if (piVar1 != (int *)0x0) {
      piVar3[4] = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = (int *)piVar3[6];
    if (piVar1 != (int *)0x0) {
      piVar3[6] = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = (int *)piVar3[8];
    if (piVar1 != (int *)0x0) {
      piVar3[8] = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if ((*(int *)(param_1 + 0x14) != 0) && (piVar3 = *(int **)(param_1 + 0xb8), piVar3 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0xb8) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0xbc),*(int *)(param_1 + 0xc0),
                 *(uint *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 200));
  }
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x00670362. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 4))();
    return;
  }
  return;
}


undefined4 * __fastcall FUN_006715d0(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::InputManagerBase_EA::Audio::Eapd::hash_map_unsigned_int_EA::Audio::Eapd::Input_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_0_0_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_::UpdateParameter;
  param_1[1] = &PTR_LAB_01400934;
  SP::DIG_UP_OBJECT_Activate(param_1 + 3,&LAB_00623f40);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  (**(code **)param_1[3])();
  return param_1;
}


undefined4 * __thiscall FUN_00671630(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::InputManagerBase_EA::Audio::Eapd::hash_map_unsigned_int_EA::Audio::Eapd::Input_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_0_0_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_::UpdateParameter;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01400934;
  if (*(int **)((int)this + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x74) + 4))();
  }
  if (*(int **)((int)this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x70) + 4))();
  }
  SP::PICK_UP_OBJECT_Activate((undefined4 *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __cdecl FUN_00671b80(wint_t *param_1)

{
  undefined4 local_4;
  
  FUN_0092ddc0(param_1,&local_4);
  return;
}


void * __thiscall FUN_00671ba0(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_00427fd0(this,param_1);
  return this;
}


void __fastcall FUN_00671c00(int param_1)

{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x34) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x34),'\x01');
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x4c),
                 *(uint *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
  }
  return;
}


void __thiscall FUN_00671da0(void *this,int *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  LARGE_INTEGER LStack_c;
  undefined4 uStack_4;
  
  piVar4 = *(int **)((int)this + 0x38);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x38) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Sporepedia",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar3);
  }
  piVar1 = *(int **)((int)this + 0x34);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
    *(int **)((int)this + 0x34) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  LStack_c.s.LowPart = 0xdecdb609;
  LStack_c.s.HighPart = 0x510a95b;
  uStack_4 = DAT_01528cf0;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x34),(int *)&LStack_c,'\x01',0x5b598fa);
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x34),*(int **)((int)this + 0x38),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x34),nSPBehaviorTree::ChildrenDecide_::_70_::nest::ShuffleChildren,this);
  nSPBehaviorTree::ChildrenDecide_::_70_::nest::ShuffleChildren((int)this,*(undefined4 *)((int)this + 0x34),'\x01');
  if (*(int *)((int)this + 0x28) == 1) {
    uVar2 = rdtsc();
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    *(int *)((int)this + 0x18) = (int)uVar2;
    *(int *)((int)this + 0x1c) = (int)((ulonglong)uVar2 >> 0x20);
    return;
  }
  QueryPerformanceCounter(&LStack_c);
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(DWORD *)((int)this + 0x18) = LStack_c.s.LowPart;
  *(LONG *)((int)this + 0x1c) = LStack_c.s.HighPart;
  return;
}


undefined4 * __thiscall FUN_006728b0(void *this,undefined4 *param_1)

{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  nSPBehaviorTree::ComputeDecision(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}


