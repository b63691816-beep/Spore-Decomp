// [PDB] SP::cTribeData::GetPopulation - see headers/SP/cTribeData.h
// [PDB] authentic signature: thiscall int (this: const SP::cTribeData *; void)
// [PDB] SP::cTribeData::GetPopulation - see headers/SP/cTribeData.h
// [PDB] authentic signature: thiscall int (this: const SP::cTribeData *; void)
int __fastcall __thiscall SP::cTribeData::GetPopulation(const SP::cTribeData *param_1)

{
  int iVar1;
  int local_14 [2];
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_14[0] = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(local_14,(int)(param_1 + 7),0x380,0xe0,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0xe7;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0xe0;
  param_1[2] = 0;
  local_c = param_1 + 7;
  SP::cSPDefaultProjectileWeapon::DoToolAction(param_1 + 2,local_14[0],0x380,0xe0,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x380;
  param_1[6] = 0xe0;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}










// [PDB] SP::cCivData::SetPoliticalID - see headers/SP/cCivData.h
// [PDB] authentic signature: thiscall void (this: SP::cCivData *; unsigned int)
// [PDB] SP::cCivData::SetPoliticalID - see headers/SP/cCivData.h
// [PDB] authentic signature: thiscall void (this: SP::cCivData *; unsigned int)
void __thiscall __thiscall SP::cCivData::SetPoliticalID(SP::cCivData *this, unsigned int param_1)

{
  int iVar1;
  
  SP::cMissionRequisitesParser::FillList(param_1 + 0x14);
  iVar1 = *param_1;
  if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if (param_1 != *(int **)((int)this + 0x30)) {
    if ((*(int **)((int)this + 0x24) <= param_1) && (param_1 < *(int **)((int)this + 0x28))) {
      *param_1 = *(int *)((int)this + 0x1c);
      *(int **)((int)this + 0x1c) = param_1;
      return;
    }
    SP::cMeshSimplifier::Simplify((int)param_1);
  }
  return;
}










// [PDB] eastl::vector<SP::cBuildingData,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cBuildingData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cBuildingData * (this: eastl::vector<SP::cBuildingData,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cBuildingData,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cBuildingData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cBuildingData * (this: eastl::vector<SP::cBuildingData,eastl::sp_vector_allocator> *; void)
SP::cBuildingData * __fastcall eastl::vector_SP::cBuildingData_eastl::sp_vector_allocator_::begin(eastl::vector<SP::cBuildingData,eastl::sp_vector_allocator> *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_EA::Swarm::cDistributeEffect::CreateSubdivSamples;
  FUN_0088ea20((int)param_1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xbec));
  FUN_0088df70(param_1 + 0xba6,param_1[0xba7],param_1[0xba8]);
  puVar1 = (undefined4 *)param_1[0xba7];
  param_1[0xba9] = 0;
  if ((1 < (uint)param_1[0xba8]) && (puVar1 != (undefined4 *)param_1[0xbb2])) {
    if ((puVar1 < (undefined4 *)param_1[0xbaf]) || ((undefined4 *)param_1[0xbb0] <= puVar1)) {
      SP::cMeshSimplifier::Simplify((int)puVar1);
    }
    else {
      *puVar1 = param_1[0xbad];
      param_1[0xbad] = puVar1;
    }
  }
  iVar2 = param_1[0xb98];
  if ((iVar2 != 0) && (iVar2 != param_1[0xb9c])) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  SP::cVehicleData::SetPosition(param_1 + 0xa2,param_1[0xa3],param_1[0xa4]);
  puVar1 = (undefined4 *)param_1[0xa3];
  param_1[0xa5] = 0;
  if ((1 < (uint)param_1[0xa4]) && (puVar1 != (undefined4 *)param_1[0xae])) {
    if (((undefined4 *)param_1[0xab] <= puVar1) && (puVar1 < (undefined4 *)param_1[0xac])) {
      *puVar1 = param_1[0xa9];
      param_1[0xa9] = puVar1;
      return;
    }
    SP::cMeshSimplifier::Simplify((int)puVar1);
  }
  return;
}


// [PDB] SP::StreamableWriteFunc<short>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::StreamableWriteFunc<short>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
void * __fastcall __thiscall SP::StreamableWriteFunc_short(void *param_1)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  local_18 = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(&local_18,(int)param_1 + 0x5c,0x2680,0x4d0,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x26dc;
  local_8 = 0x4d0;
  local_10 = (int)param_1 + 0x5c;
  uVar1 = FUN_00921340();
  FUN_0088bd00(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = FUN_009213c0(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_0088be70(param_1,uVar1);
  }
  return param_1;
}


// [PDB] eastl::vector<SP::cOrnamentData,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cOrnamentData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cOrnamentData * (this: eastl::vector<SP::cOrnamentData,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cOrnamentData,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cOrnamentData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cOrnamentData * (this: eastl::vector<SP::cOrnamentData,eastl::sp_vector_allocator> *; void)
undefined4 * __thiscall eastl::vector_SP::cOrnamentData_eastl::sp_vector_allocator_::begin(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *local_8;
  uint local_4;
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar7 = uVar8 % uVar3;
  local_8 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar5 = SP::cSPMissionManager::RemoveMission((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_00921440((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar3,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = FUN_0088ee00(this,param_2);
    if ((char)local_8 != '\0') {
      uVar7 = uVar8 % local_4;
      FUN_0088be70(this,local_4);
    }
    iVar1 = uVar7 * 4;
    puVar5[0x133] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar4 = *(int *)((int)this + 4);
    *param_1 = puVar5;
    param_1[1] = iVar4 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = puVar5;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}





// [PDB] SP::cCivData::Write - see headers/SP/cCivData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivData *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cCivData::Write - see headers/SP/cCivData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivData *; SP::cIObjectDatabaseOStream *)
bool8 __thiscall __thiscall SP::cCivData::Write(const SP::cCivData *this, SP::cIObjectDatabaseOStream *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    SP::cCivData::Write(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0xc))();
    }
    if ((param_1 < *(undefined4 **)((int)this + 0x20)) ||
       (*(undefined4 **)((int)this + 0x24) <= param_1)) {
      SP::cMeshSimplifier::Simplify((int)param_1);
      param_1 = puVar1;
    }
    else {
      *param_1 = *(undefined4 *)((int)this + 0x18);
      *(undefined4 **)((int)this + 0x18) = param_1;
      param_1 = puVar1;
    }
  }
  return;
}




// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cBuildingData *,SP::cBuildingData *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cBuildingData * (SP::cBuildingData *, SP::cBuildingData *, SP::cBuildingData *)
// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cBuildingData *,SP::cBuildingData *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cBuildingData * (SP::cBuildingData *, SP::cBuildingData *, SP::cBuildingData *)
SP::cBuildingData * eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cBuildingData_SP::cBuildingData(SP::cBuildingData *param_1, SP::cBuildingData *param_2, SP::cBuildingData *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_00890490(param_3,(param_3[1] - *param_3 >> 4) + 1);
  iVar2 = param_3[1];
  uVar1 = param_1 + param_2 * 8;
  if (param_1 < uVar1) {
    iVar3 = ((uVar1 - param_1) - 1 >> 3) + 1;
    do {
      *(int *)(iVar2 + -0xc) = *(int *)(iVar2 + -0xc) + *(int *)(param_1 + 4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(uint *)(iVar2 + -8) = *(uint *)(iVar2 + -8) & 0xffffff80;
  *(undefined4 *)(iVar2 + -0x10) = 0;
  *(uint *)(iVar2 + -4) = *(uint *)(iVar2 + -4) & 0xfffff81e | 0x1e;
  return 1;
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cWallData *,SP::cWallData *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cWallData * (SP::cWallData *, SP::cWallData *, SP::cWallData *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cWallData *,SP::cWallData *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cWallData * (SP::cWallData *, SP::cWallData *, SP::cWallData *)
float10 __thiscall eastl::copy_generic_iterator_0_0_::do_copy_SP::cWallData_SP::cWallData(void *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  float fVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&lpCriticalSection_016679d0);
  FUN_00890570(param_1,param_2,param_3,0.0,0.0,param_4,(undefined4 *)&DAT_0165d9d0,0x400,param_5);
  fVar1 = (float)param_5[1];
  LeaveCriticalSection((LPCRITICAL_SECTION)&lpCriticalSection_016679d0);
  return (float10)fVar1;
}


// [PDB] eastl::copy<eastl::generic_iterator<SP::cVehicleData * *,void>,eastl::generic_iterator<SP::cVehicleData * *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<SP::cVehicleData * *,void> (eastl::generic_iterator<SP::cVehicleData * *,void>, eastl::generic_iterator<SP::cVehicleData * *,void>, eastl::generic_iterator<SP::cVehicleData * *,void>)
// [PDB] eastl::copy<eastl::generic_iterator<SP::cVehicleData * *,void>,eastl::generic_iterator<SP::cVehicleData * *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<SP::cVehicleData * *,void> (eastl::generic_iterator<SP::cVehicleData * *,void>, eastl::generic_iterator<SP::cVehicleData * *,void>, eastl::generic_iterator<SP::cVehicleData * *,void>)
float10 __thiscall eastl::copy_eastl::generic_iterator_SP::cVehicleData_void_eastl::generic_iterator_SP::cVehicleData_void(undefined4 *param_1,int param_2)

{
  int *piVar1;
  float *pfVar2;
  float local_3c4;
  undefined4 local_3c0 [7];
  float afStack_3a4 [10];
  undefined4 local_37c [5];
  undefined1 local_368 [4];
  undefined4 **local_364;
  undefined4 **local_360;
  undefined4 *local_35c;
  undefined1 local_358;
  undefined4 local_354;
  
  local_3c4 = 0.0;
  SP::cSPSimPlanetHighLOD::AddCitiesAndTribesToMinimap(local_37c);
  if (param_2 != 0) {
    param_1 = local_37c;
    piVar1 = SP::GetPropertyAsArray_eastl::basic_string_char_eastl::allocator('\x01');
    SP::cCivData::Write(local_368,local_35c);
    local_364 = &local_364;
    local_35c = (undefined4 *)0x0;
    local_358 = 0;
    local_354 = 0;
    local_360 = local_364;
    (**(code **)(*piVar1 + 0x18))(param_2,local_368,0x1e,1,0xffffffff,1);
  }
  for (piVar1 = (int *)param_1[7]; piVar1 != param_1 + 6; piVar1 = FUN_00921580(piVar1)) {
    if ((int *)piVar1[4] != (int *)0x0) {
      local_3c0[0] = 0;
      (**(code **)(*(int *)piVar1[4] + 0x30))(local_3c0);
      pfVar2 = afStack_3a4;
      if (afStack_3a4[0] <= local_3c4) {
        pfVar2 = &local_3c4;
      }
      local_3c4 = *pfVar2;
    }
  }
  SP::cCivData::Write(local_368,local_35c);
  return (float10)local_3c4;
}


// [PDB] eastl::uninitialized_move<SP::cOrnamentData *,SP::cOrnamentData *>
// [PDB] authentic signature: near_c SP::cOrnamentData * (SP::cOrnamentData *, SP::cOrnamentData *, SP::cOrnamentData *)
// [PDB] eastl::uninitialized_move<SP::cOrnamentData *,SP::cOrnamentData *>
// [PDB] authentic signature: near_c SP::cOrnamentData * (SP::cOrnamentData *, SP::cOrnamentData *, SP::cOrnamentData *)
SP::cOrnamentData * __thiscall eastl::uninitialized_move_SP::cOrnamentData_SP::cOrnamentData(SP::cOrnamentData *this, SP::cOrnamentData *param_1, SP::cOrnamentData *param_2)

{
  if (param_1 == 1) {
    *(bool *)((int)this + 0x164) = param_2 != 0;
  }
  return;
}


// [PDB] eastl::vector<SP::cBuildingData,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cBuildingData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cBuildingData,eastl::sp_vector_allocator> *; SP::cBuildingData *, const SP::cBuildingData *)
// [PDB] eastl::vector<SP::cBuildingData,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cBuildingData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cBuildingData,eastl::sp_vector_allocator> *; SP::cBuildingData *, const SP::cBuildingData *)
undefined1 __thiscall eastl::vector_SP::cBuildingData_eastl::sp_vector_allocator_::DoInsertValue(void *this,undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *puVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)((int)this + 0x10) != 0) {
    puVar2 = (undefined4 *)((int)this + 0x48);
    for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}


void __fastcall eastl::vector_SP::cCityData_eastl::sp_vector_allocator_::DoRealloc_SP::cCityData(undefined4 *param_1)

{
  *param_1 = &PTR_EA::Swarm::cDistributeEffect::CreateSubdivSamples;
  FUN_00891220((int)param_1);
  SP::cSPSimulatorPlayerUFO::SetPlanetDestination((int)(param_1 + 0x5a));
  FUN_00885e20(param_1 + 0x40,param_1[0x41],param_1[0x42]);
  param_1[0x43] = 0;
  if (1 < (uint)param_1[0x42]) {
    (**(code **)(*(int *)param_1[0x47] + 0xc))(param_1[0x41],param_1[0x42] * 4 + 4);
  }
  FUN_0088b560(param_1);
  return;
}


// [PDB] SP::cCityData::cCityData - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; void)
// [PDB] SP::cCityData::cCityData - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; void)
undefined4 * __thiscall __thiscall SP::cCityData::cCityData(void *this,int param_1)

{
  FUN_0088b5b0(this,param_1);
  *(undefined ***)this = &PTR_EA::Swarm::cDistributeEffect::CreateSubdivSamples;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x90) = 0x43c80000;
  *(undefined4 *)((int)this + 0x94) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0x3f800000;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0xff000000;
  *(undefined4 *)((int)this + 0xb0) = 0xffffffff;
  *(undefined4 *)((int)this + 0xb8) = 0xffffffff;
  *(undefined2 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0x110) = 0x3f800000;
  *(undefined4 *)((int)this + 0x114) = 0x40000000;
  *(undefined4 *)((int)this + 0x11c) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x108) = 1;
  *(undefined4 **)((int)this + 0x104) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  FUN_0089f2c0((void *)((int)this + 0x168),0);
  *(undefined1 *)((int)this + 0x164) = 1;
  SP::cSPGameDataUFO::GetOffset((void *)((int)this + 0x168),*(undefined4 *)((int)this + 8));
  return this;
}




undefined1 __thiscall eastl::vector_SP::cVehicleData_eastl::sp_vector_allocator_::operator(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0x4c);
  for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 1;
}


// [PDB] SP::cCityData::cCityData - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const SP::cCity *)
// [PDB] SP::cCityData::cCityData - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const SP::cCity *)



// [PDB] SP::cCityData::cCityData - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const SP::cCity *)
// [PDB] SP::cCityData::cCityData - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const SP::cCity *)



// [PDB] SP::cCityData::cCityData - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const SP::cCity *)
// [PDB] SP::cCityData::cCityData - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const SP::cCity *)



// [PDB] SP::cCityData::Update - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const SP::cCity *, SP::cPlanetRecord *)
// [PDB] SP::cCityData::Update - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const SP::cCity *, SP::cPlanetRecord *)
void __thiscall __thiscall SP::cCityData::Update(SP::cCityData *this, const SP::cCity *param_1, SP::cPlanetRecord *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
  undefined4 local_8;
  int *piStack_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  piVar2 = (int *)SP::cCityData::cCityData_cCity((void *)((int)this + 0x150),&local_8,(ushort *)&param_2);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)(*(int *)((int)this + 0x154) + *(int *)((int)this + 0x158) * 4)) {
    (**(code **)(*(int *)this + 0x34))(param_2,(float *)((int)this + 0x10c));
    *(undefined4 *)((int)this + 0x124) = 0x20;
    *(int *)((int)this + 0x120) = iVar1 + 4;
    *(undefined4 *)((int)this + 0x104) = (int)(longlong)ROUND(*(float *)((int)this + 0x10c));
    *(int *)((int)this + 0x108) = (int)(longlong)ROUND(*(float *)((int)this + 0x110));
    *piStack_4 = (int)this + 0x104;
    LeaveCriticalSection(lpCriticalSection);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  LeaveCriticalSection(lpCriticalSection);
  return extraout_EAX_00 & 0xffffff00;
}










// [PDB] SP::cCivData::Read - see headers/SP/cCivData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivData *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cCivData::Read - see headers/SP/cCivData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivData *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall __thiscall SP::cCivData::Read(SP::cCivData *this, SP::cIObjectDatabaseIStream *param_1)

{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_008931d0(this,_Src,uVar1,(undefined2 *)&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 2);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
  return;
}




