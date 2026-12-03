// [PDB] SP::cCombatant::GetFieldValues - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall int (this: SP::cCombatant *; eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
// [PDB] SP::cCombatant::GetFieldValues - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall int (this: SP::cCombatant *; eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
bool __fastcall __thiscall SP::cCombatant::GetFieldValues(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = true;
  if ((*(int *)(param_1 + 0x1c) == 0) && (*(uint *)(param_1 + 0x20) != 0)) {
    iVar1 = SP::cMeshSimplifier::Simplify(*(uint *)(param_1 + 0x20),"StreamCompressionZLib/InputBuffer",0);
    bVar2 = iVar1 != 0;
    *(int *)(param_1 + 0x1c) = iVar1;
    if (!bVar2) goto LAB_0067d51c;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    bVar2 = false;
    if (*(char *)(param_1 + 0x16) == '\0') {
      iVar1 = SP::cMeshSimplifier::Simplify(0x38,"StreamCompressionZLib/z_stream_s",0);
      *(int *)(param_1 + 0x18) = iVar1;
      bVar2 = false;
      if (iVar1 != 0) {
        *(undefined1 **)(iVar1 + 0x20) = &LAB_0067d230;
        *(undefined1 **)(*(int *)(param_1 + 0x18) + 0x24) = &LAB_0067d260;
        **(undefined4 **)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14) = 0;
        bVar2 = true;
      }
    }
  }
LAB_0067d51c:
  *(bool *)(param_1 + 0x16) = bVar2;
  return bVar2;
}

// [PDB] SP::cBuilding::GetDoorPositions - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall const eastl::vector<cSPVector3,eastl::sp_vector_allocator> * (this: const SP::cBuilding *; void)
// [PDB] SP::cBuilding::GetDoorPositions - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall const eastl::vector<cSPVector3,eastl::sp_vector_allocator> * (this: const SP::cBuilding *; void)
undefined4 * __thiscall __thiscall SP::cBuilding::GetDoorPositions(void *this,int *param_1,int param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120bf8e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_SP::Audio::Trixie::ReadTrack;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_01401798;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01401790;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_4 = 2;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(int *)((int)this + 0x1c) = param_2;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0x2000;
  if (param_1 != (int *)0x0) {
    FUN_0067d550(this,param_1,param_2);
  }
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cBuilding::ChangeFreezeCount - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; int)
// [PDB] SP::cBuilding::ChangeFreezeCount - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; int)
void __fastcall __thiscall SP::cBuilding::ChangeFreezeCount(undefined4 *param_1)

{
  int *piVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120bf8e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01401748;
  param_1[1] = &PTR_LAB_01401740;
  local_4 = 2;
  if (*(char *)((int)param_1 + 0x16) != '\0') {
    if (*(char *)(param_1 + 5) != '\0') {
      *(undefined1 *)(param_1 + 5) = 0;
      piVar1 = (int *)param_1[3];
      if (piVar1 != (int *)0x0) {
        param_1[3] = 0;
        (**(code **)(*piVar1 + 8))();
      }
    }
    if (param_1[6] != 0) {
      SP::cSPDramaManagerDebugWindow::WndProc(param_1[6]);
      SP::cMeshSimplifier::Simplify(param_1[6]);
      param_1[6] = 0;
    }
    if (param_1[7] != 0) {
      SP::cMeshSimplifier::Simplify(param_1[7]);
      param_1[7] = 0;
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_SP::Audio::Trixie::ReadTrack;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cBuildingCityHall::UpdateMoney - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; void)
// [PDB] SP::cBuildingCityHall::UpdateMoney - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; void)
undefined4 * __thiscall __thiscall SP::cBuildingCityHall::UpdateMoney(void *this,byte param_1)

{
  SP::cBuilding::ChangeFreezeCount(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
undefined4 __thiscall SP::cBuildingCityHall::Write(void)

{
  return DAT_015fd8c8;
}

// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
undefined4 __thiscall SP::cBuildingCityHall::Write(void)

{
  return DAT_015fd8cc;
}

// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
undefined4 __thiscall SP::cBuildingCityHall::Write(void)

{
  return DAT_015fd8d0;
}

// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
undefined4 __thiscall SP::cBuildingCityHall::Write(void)

{
  return DAT_015fd8d4;
}

// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
undefined4 __thiscall SP::cBuildingCityHall::Write(void)

{
  return DAT_015fd8d8;
}

// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingCityHall::Write - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingCityHall *; SP::cIObjectDatabaseOStream *)
undefined4 __thiscall SP::cBuildingCityHall::Write(void)

{
  return DAT_015fd8dc;
}

// [PDB] SP::cBuildingCityHall::Read - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingCityHall *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cBuildingCityHall::Read - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingCityHall *; SP::cIObjectDatabaseIStream *)
undefined4 __thiscall SP::cBuildingCityHall::Read(void)

{
  return DAT_015fd8f0;
}

// [PDB] SP::cBuildingCityHall::Read - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingCityHall *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cBuildingCityHall::Read - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingCityHall *; SP::cIObjectDatabaseIStream *)
undefined4 __thiscall SP::cBuildingCityHall::Read(void)

{
  return DAT_015fd8f4;
}

// [PDB] SP::cBuildingCityHall::Read - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingCityHall *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cBuildingCityHall::Read - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingCityHall *; SP::cIObjectDatabaseIStream *)
undefined4 __thiscall SP::cBuildingCityHall::Read(void)

{
  return DAT_015fd8e0;
}

// [PDB] SP::cBuildingCityHall::Read - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingCityHall *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cBuildingCityHall::Read - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingCityHall *; SP::cIObjectDatabaseIStream *)
undefined4 __thiscall SP::cBuildingCityHall::Read(void)

{
  return DAT_015fd8a4;
}

// [PDB] SP::cBuildingCityHall::Read - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingCityHall *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cBuildingCityHall::Read - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingCityHall *; SP::cIObjectDatabaseIStream *)
undefined4 __thiscall SP::cBuildingCityHall::Read(void)

{
  return DAT_015fd8a8;
}

// [PDB] SP::cBuildingIndustry::AsInterface - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall void * (this: SP::cBuildingIndustry *; EA::COM::InterfaceId)
// [PDB] SP::cBuildingIndustry::AsInterface - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall void * (this: SP::cBuildingIndustry *; EA::COM::InterfaceId)
undefined4 __thiscall SP::cBuildingIndustry::AsInterface(void)

{
  return DAT_015fd914;
}

// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
void __cdecl __thiscall SP::cBuildingIndustry::Write(undefined4 param_1)

{
  DAT_015fd8b4 = param_1;
  return;
}

// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
void __cdecl __thiscall SP::cBuildingIndustry::Write(undefined4 param_1)

{
  DAT_015fd8b8 = param_1;
  return;
}

// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
void __cdecl __thiscall SP::cBuildingIndustry::Write(undefined4 param_1)

{
  DAT_015fd8bc = param_1;
  return;
}

// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
void __cdecl __thiscall SP::cBuildingIndustry::Write(undefined4 param_1)

{
  DAT_015fd8c0 = param_1;
  return;
}

// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
void __cdecl __thiscall SP::cBuildingIndustry::Write(undefined4 param_1)

{
  DAT_015fd8c8 = param_1;
  return;
}

// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingIndustry::Write - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingIndustry *; SP::cIObjectDatabaseOStream *)
void __cdecl __thiscall SP::cBuildingIndustry::Write(undefined4 param_1)

{
  DAT_015fd8c4 = param_1;
  return;
}

// [PDB] SP::cBuildingIndustry::Read - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingIndustry *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cBuildingIndustry::Read - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingIndustry *; SP::cIObjectDatabaseIStream *)
void __cdecl __thiscall SP::cBuildingIndustry::Read(undefined4 param_1)

{
  DAT_015fd8d4 = param_1;
  return;
}

// [PDB] SP::cBuildingIndustry::Read - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingIndustry *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cBuildingIndustry::Read - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingIndustry *; SP::cIObjectDatabaseIStream *)
void __cdecl __thiscall SP::cBuildingIndustry::Read(undefined4 param_1)

{
  DAT_015fd8d8 = param_1;
  return;
}

// [PDB] SP::cBuildingIndustry::Read - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingIndustry *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cBuildingIndustry::Read - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingIndustry *; SP::cIObjectDatabaseIStream *)
void __cdecl __thiscall SP::cBuildingIndustry::Read(undefined4 param_1)

{
  DAT_015fd8dc = param_1;
  return;
}

// [PDB] SP::cBuildingIndustry::Read - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingIndustry *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cBuildingIndustry::Read - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingIndustry *; SP::cIObjectDatabaseIStream *)
void __cdecl __thiscall SP::cBuildingIndustry::Read(undefined4 param_1)

{
  DAT_015fd8e0 = param_1;
  return;
}

// [PDB] SP::cBuildingIndustry::Read - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingIndustry *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cBuildingIndustry::Read - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cBuildingIndustry *; SP::cIObjectDatabaseIStream *)
void __cdecl __thiscall SP::cBuildingIndustry::Read(undefined4 param_1)

{
  DAT_015fd8e8 = param_1;
  return;
}

// [PDB] SP::cBuildingIndustry::SetContextualCursor - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall void (this: const SP::cBuildingIndustry *; cSPUIRolloverCivSelectionAndVerb *)
// [PDB] SP::cBuildingIndustry::SetContextualCursor - see headers/SP/cBuildingIndustry.h
// [PDB] authentic signature: thiscall void (this: const SP::cBuildingIndustry *; cSPUIRolloverCivSelectionAndVerb *)
void __cdecl __thiscall SP::cBuildingIndustry::SetContextualCursor(undefined4 param_1)

{
  DAT_015fd8a8 = param_1;
  return;
}

// [PDB] SP::cBuildingHouse::AsInterface - see headers/SP/cBuildingHouse.h
// [PDB] authentic signature: thiscall void * (this: SP::cBuildingHouse *; EA::COM::InterfaceId)
// [PDB] SP::cBuildingHouse::AsInterface - see headers/SP/cBuildingHouse.h
// [PDB] authentic signature: thiscall void * (this: SP::cBuildingHouse *; EA::COM::InterfaceId)
void __cdecl __thiscall SP::cBuildingHouse::AsInterface(undefined4 param_1)

{
  DAT_015fd908 = param_1;
  return;
}

// [PDB] SP::cBuildingHouse::Write - see headers/SP/cBuildingHouse.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingHouse *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingHouse::Write - see headers/SP/cBuildingHouse.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingHouse *; SP::cIObjectDatabaseOStream *)
undefined4 * __thiscall __thiscall SP::cBuildingHouse::Write(void *this,char *param_1,undefined4 *param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120bfa8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cUFOLocomotion::UpdateBlackHoleLocomotion(this,param_1);
  *(undefined ***)this = &PTR_LAB_014018b0;
  local_4 = 0;
  *(undefined4 **)((int)this + 0x24) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)();
  }
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cBuildingEntertainment::Write - see headers/SP/cBuildingEntertainment.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingEntertainment *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cBuildingEntertainment::Write - see headers/SP/cBuildingEntertainment.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cBuildingEntertainment *; SP::cIObjectDatabaseOStream *)
void __fastcall __thiscall SP::cBuildingEntertainment::Write(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217678;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[5] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[5] + 0x10))();
  }
  local_4 = 0xffffffff;
  SP::cCreatureTimerBar::Init(param_1);
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cTurret::AsGameData - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall SP::cGameData * (this: SP::cTurret *; void)
// [PDB] SP::cTurret::AsGameData - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall SP::cGameData * (this: SP::cTurret *; void)
void __thiscall __thiscall SP::cTurret::AsGameData(void *this,int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = *(undefined4 **)((int)this + 0xc);
  puVar2 = (undefined4 *)((int)this + 4);
  while (puVar1 = puVar3, puVar1 != (undefined4 *)0x0) {
    iVar4 = _stricmp((char *)puVar1[4],(char *)*param_2);
    if (iVar4 < 0) {
      puVar3 = (undefined4 *)*puVar1;
    }
    else {
      puVar3 = (undefined4 *)puVar1[1];
      puVar2 = puVar1;
    }
  }
  *param_1 = (int)puVar2;
  return;
}

// [PDB] SP::cBuilding::AsSpatialObject - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall SP::cSpatialObject * (this: SP::cBuilding *; void)
// [PDB] SP::cBuilding::AsSpatialObject - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall SP::cSpatialObject * (this: SP::cBuilding *; void)
void __thiscall __thiscall SP::cBuilding::AsSpatialObject(void *this,undefined4 param_1)

{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 0x50); piVar1 != (int *)((int)this + 0x4c);
      piVar1 = FUN_00921580(piVar1)) {
    (**(code **)(*(int *)piVar1[4] + 0x14))(param_1);
  }
  return;
}

// [PDB] SP::cBuilding::GetCost - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall float (this: SP::cBuilding *; void)
// [PDB] SP::cBuilding::GetCost - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall float (this: SP::cBuilding *; void)
void __thiscall __thiscall SP::cBuilding::GetCost(void *this,undefined4 param_1)

{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 0x50); piVar1 != (int *)((int)this + 0x4c);
      piVar1 = FUN_00921580(piVar1)) {
    (**(code **)(*(int *)piVar1[4] + 0x24))(param_1);
  }
  return;
}

// [PDB] SP::cTurret::ChangeFreezeCount - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; int)
// [PDB] SP::cTurret::ChangeFreezeCount - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; int)
int __thiscall SP::cTurret::ChangeFreezeCount(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = SP::cMeshSimplifier::Simplify(0x20,&DAT_013ebc58,0);
  local_4 = 0;
  if ((void *)(iVar1 + 0x10) != (void *)0x0) {
    SP::UpdateFlockTuning((void *)(iVar1 + 0x10),param_1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// [PDB] SP::cBuilding::PossiblyEjectCitizensFromBuilding - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; bool8, SP::cCombatant::eDamageType)
// [PDB] SP::cBuilding::PossiblyEjectCitizensFromBuilding - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; bool8, SP::cCombatant::eDamageType)
void __thiscall __thiscall SP::cBuilding::PossiblyEjectCitizensFromBuilding(void *this,int *param_1)

{
  int *local_18;
  undefined4 local_14 [2];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c0d8;
  pvStack_c = ExceptionList;
  local_18 = param_1;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)();
  }
  local_4 = 0;
  FUN_0068a140((void *)((int)this + 0x48),local_14,(uint *)&local_18);
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cBuildingEntertainment::Init - see headers/SP/cBuildingEntertainment.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingEntertainment *; SP::cCity *)
// [PDB] SP::cBuildingEntertainment::Init - see headers/SP/cBuildingEntertainment.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingEntertainment *; SP::cCity *)
undefined4 __thiscall SP::cBuildingEntertainment::Init(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x68,"App/CheatManager",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = SP::cBuildingIndustry::sGetCost(puVar1);
    return uVar2;
  }
  return 0;
}

// [PDB] SP::cTurret::Shutdown - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; void)
// [PDB] SP::cTurret::Shutdown - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; void)
undefined4 * __thiscall __thiscall SP::cTurret::Shutdown(void *this,undefined4 *param_1)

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
  FUN_006b56f0((void *)((int)this + 0x28),param_1 + 10);
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  return this;
}

// [PDB] SP::cTurret::Shutdown - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; void)
// [PDB] SP::cTurret::Shutdown - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; void)
undefined4 * __thiscall __thiscall SP::cTurret::Shutdown(void *this,undefined4 *param_1)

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
  FUN_006b5430((void *)((int)this + 0x28),param_1 + 10);
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  return this;
}

// [PDB] SP::cTurret::AddRef - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall int (this: SP::cTurret *; void)
// [PDB] SP::cTurret::AddRef - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall int (this: SP::cTurret *; void)
undefined4 * __cdecl __thiscall SP::cTurret::AddRef(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    param_3[7] = param_1[7];
    param_3[8] = param_1[8];
    param_3[9] = param_1[9];
    FUN_006b5430(param_3 + 10,param_1 + 10);
    param_3[0xf] = param_1[0xf];
    param_3[0x10] = param_1[0x10];
    param_3[0x11] = param_1[0x11];
    param_1 = param_1 + 0x12;
    param_3 = param_3 + 0x12;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cBuilding::MinSize - see headers/SP/cBuilding.h
// [PDB] authentic signature: near_c const cSPVector3 * (void)
// [PDB] SP::cBuilding::MinSize - see headers/SP/cBuilding.h
// [PDB] authentic signature: near_c const cSPVector3 * (void)
void __thiscall SP::cBuilding::MinSize(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint unaff_EDI;
  uint unaff_retaddr;
  void *local_4;
  
  (**(code **)(*param_2 + 0x30))(&local_4,4);
  uVar2 = 0;
  if (unaff_EDI != 0) {
    do {
      FUN_0093a780(param_2,(uint *)&stack0x00000000,1,0);
      puVar1 = *(uint **)((int)local_4 + 4);
      if (puVar1 < *(uint **)((int)local_4 + 8)) {
        *(uint **)((int)local_4 + 4) = puVar1 + 1;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = unaff_retaddr;
        }
      }
      else {
        FUN_004558a0(local_4,puVar1,(undefined4 *)&stack0x00000000);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < unaff_EDI);
  }
  return;
}

// [PDB] SP::cBuildingCityHall::Init - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; SP::cCity *)
// [PDB] SP::cBuildingCityHall::Init - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; SP::cCity *)
void __fastcall __thiscall SP::cBuildingCityHall::Init(int *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120c2d3;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  SP::cTurret::Release((uint *)(param_1 + 0xf));
  local_4 = local_4 & 0xffffff00;
  eastl::vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::_vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator((uint *)(param_1 + 10));
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cBuildingCityHall::Init - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; SP::cCity *)
// [PDB] SP::cBuildingCityHall::Init - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; SP::cCity *)
void __fastcall __thiscall SP::cBuildingCityHall::Init(int param_1)

{
  SP::cBuildingCityHall::Init((int *)(param_1 + 4));
  return;
}

// [PDB] SP::cTurret::GetWeaponPosition - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cTurret *; void)
// [PDB] SP::cTurret::GetWeaponPosition - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cTurret *; void)
int * __cdecl __thiscall SP::cTurret::GetWeaponPosition(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x31) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00681800((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0xc4;
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cTurret::GetWeaponPosition - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cTurret *; void)
// [PDB] SP::cTurret::GetWeaponPosition - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cTurret *; void)
void * __cdecl __thiscall SP::cTurret::GetWeaponPosition(undefined4 *param_1,undefined4 *param_2,void *param_3)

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
      FUN_00681800(param_3,param_1);
    }
    param_1 = param_1 + 0x31;
    param_3 = (void *)((int)param_3 + 0xc4);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cTurret::Read - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTurret *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cTurret::Read - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTurret *; SP::cIObjectDatabaseIStream *)
undefined4 * __cdecl __thiscall SP::cTurret::Read(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x60;
    puVar2 = param_3 + -0x18;
    *puVar2 = *(undefined4 *)(param_2 + -0x60);
    param_3[-0x17] = *(undefined4 *)(param_2 + -0x5c);
    param_3[-0x16] = *(undefined4 *)(param_2 + -0x58);
    param_3[-0x15] = *(undefined4 *)(param_2 + -0x54);
    FUN_0050d4e0(param_3 + -0x14,(uint *)(param_2 + -0x50));
    FUN_0050d4e0(param_3 + -0xf,(uint *)(param_2 + -0x3c));
    FUN_0050d4e0(param_3 + -10,(uint *)(param_2 + -0x28));
    FUN_0050d4e0(param_3 + -5,(uint *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// [PDB] SP::cTurret::Read - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTurret *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cTurret::Read - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTurret *; SP::cIObjectDatabaseIStream *)
void __fastcall __thiscall SP::cTurret::Read(int param_1)

{
  FUN_00681500(*(undefined4 **)(param_1 + 0xc));
  return;
}

// [PDB] SP::cBuilding::~cBuilding - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
// [PDB] SP::cBuilding::~cBuilding - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
void __thiscall __thiscall SP::cBuilding::_cBuilding(void *this,undefined4 *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar2 = true;
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar5 = piVar3;
      bVar2 = *param_2 < piVar5[4];
      if (bVar2) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        piVar3 = (int *)*piVar5;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar5;
  if (bVar2) {
    if (piVar5 == *(int **)((int)this + 8)) {
      if ((piVar5 == piVar1) || (local_4 = 1, *param_2 < piVar5[4])) {
        local_4 = 0;
      }
      piVar3 = (int *)FUN_006826c0(param_2);
      FUN_009216a0(piVar3,piVar5,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar3 = FUN_009215c0(piVar5);
  }
  if (piVar3[4] < *param_2) {
    if ((piVar5 == piVar1) || (*param_2 < piVar5[4])) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    piVar3 = (int *)FUN_006826c0(param_2);
    FUN_009216a0(piVar3,piVar5,piVar1,iVar4);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// [PDB] SP::cBuilding::TakeHit - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cBuilding::TakeHit - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
void __fastcall __thiscall SP::cBuilding::TakeHit(int param_1)

{
  FUN_00682800(*(undefined4 **)(param_1 + 0xc));
  return;
}

// [PDB] SP::cBuilding::TakeHit - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cBuilding::TakeHit - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
void __thiscall SP::cBuilding::TakeHit(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EBP;
  int iVar4;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_64;
  int aiStack_5c [5];
  int iStack_48;
  uint auStack_3c [5];
  uint auStack_28 [5];
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_2;
  iVar4 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c318;
  pvStack_c = ExceptionList;
  param_1 = *(int *)(param_1 + 0x14);
  uStack_78 = 4;
  piStack_7c = &param_1;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x38))();
  piVar1 = (int *)(iVar4 + 4);
  for (piVar3 = *(int **)(iVar4 + 8); piVar3 != piVar1; piVar3 = FUN_00921580(piVar3)) {
    FUN_00682a10(&uStack_64,piVar3 + 5);
    pvStack_c = (void *)0x0;
    (**(code **)(*piVar2 + 0x38))(&stack0x00000000,4);
    iVar4 = (int)piVar1 - unaff_EBP;
    FUN_0093aa70(piVar2,(uint *)&stack0xffffff8c,1,0);
    if (iVar4 != 0) {
      (**(code **)(*piVar2 + 0x38))(unaff_EBP,iVar4);
    }
    (**(code **)(*piVar2 + 0x38))(aiStack_5c,1);
    (**(code **)(*piVar2 + 0x38))((int)&uStack_64 + 1,1);
    (**(code **)(*piVar2 + 0x38))(&stack0xffffff96,1);
    (**(code **)(*piVar2 + 0x38))(&stack0xffffff8f,1);
    (**(code **)(*piVar2 + 0x38))(&uStack_78,1);
    (**(code **)(*piVar2 + 0x38))(&piStack_7c,4);
    FUN_0093aa70(piVar2,(uint *)&stack0xffffff94,1,0);
    FUN_0093aa70(piVar2,(uint *)&stack0xffffff94,1,0);
    unaff_EBP = iStack_48;
    FUN_0093aa70(piVar2,(uint *)&stack0xffffff94,1,0);
    FUN_006805c0((int *)auStack_3c,piVar2);
    FUN_006820c0((int *)auStack_28,piVar2);
    pvStack_c = (void *)0x2;
    SP::cTurret::Release(auStack_28);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
    eastl::vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::_vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator(auStack_3c);
    pvStack_c = (void *)0xffffffff;
    if ((1 < aiStack_5c[0] - uStack_64) && (uStack_64 != 0)) {
      SP::cMeshSimplifier::Simplify(uStack_64);
    }
  }
  ExceptionList = pvStack_14;
  return;
}

// [PDB] SP::cBuilding::TakeHit - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cBuilding::TakeHit - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
void __thiscall SP::cBuilding::TakeHit(undefined4 param_1,int *param_2)

{
  int *this;
  uint uVar1;
  uint unaff_EBP;
  uint unaff_retaddr;
  undefined1 local_8 [4];
  void *pvStack_4;
  
  (**(code **)(*param_2 + 0x30))(local_8,4);
  uVar1 = 0;
  if (unaff_EBP != 0) {
    do {
      (**(code **)(*param_2 + 0x30))(&stack0xfffffff4,4);
      this = FUN_00682af0(pvStack_4,(int *)&stack0xfffffff4);
      if ((undefined1 *)*this != (undefined1 *)this[1]) {
        *(undefined1 *)*this = 0;
        this[1] = *this;
      }
      FUN_0093a780(param_2,(uint *)&stack0x00000000,1,0);
      if (unaff_retaddr != 0) {
        FUN_0047bf30(this,unaff_retaddr,0);
        (**(code **)(*param_2 + 0x30))(*this,unaff_retaddr);
      }
      FUN_006812c0(this + 4,param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < unaff_EBP);
  }
  return;
}

// [PDB] SP::cBuilding::TakeHit - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cBuilding::TakeHit - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
void __thiscall __thiscall SP::cBuilding::TakeHit(void *this,undefined4 *param_1,undefined4 *param_2)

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
      param_2 = param_2 + 0x31;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_00681800(puVar1,puVar1 + -0x31);
    }
    local_4 = 0xffffffff;
    FUN_00681e40(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0xc4),
                 *(void **)((int)this + 4));
    FUN_00681b50(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc4;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0xc4;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_0068303c;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 0xc4,&DAT_013ebc58,0);
LAB_0068303c:
  puVar1 = *(undefined4 **)this;
  this_00 = SP::cTurret::GetWeaponPosition(puVar1,param_1,local_18);
  SP::cPropertyInfo_float_::Set((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00681800(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = SP::cTurret::GetWeaponPosition(param_1,puVar1,(void *)((int)this_00 + 0xc4));
  SP::cPropertyInfo_float_::Set((int)param_1,(int)puVar1,(int)this_00 + 0xc4);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0xc4 + (int)local_18);
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cBuilding::TakeHit - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cBuilding::TakeHit - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
int __thiscall __thiscall SP::cBuilding::TakeHit(void *this,int param_1)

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
    puVar5 = SP::cBuilding::Release(*(int **)(param_1 + 0xc),puVar1);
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

// [PDB] SP::cBuildingCityHall::TakeHit - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cBuildingCityHall::TakeHit - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
undefined4 * __thiscall __thiscall SP::cBuildingCityHall::TakeHit(void *this,undefined4 *param_1)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  SP::IndexToDirection(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  local_4 = 0;
  SP::cBuilding::TakeHit((void *)((int)this + 0x10),(int)(param_1 + 4));
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cBuildingCityHall::TakeHit - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cBuildingCityHall::TakeHit - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
void __thiscall SP::cBuildingCityHall::TakeHit(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar3;
  undefined1 **ppuVar4;
  undefined1 **ppuVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  undefined1 local_e8 [8];
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 auStack_d8 [5];
  undefined1 auStack_c4 [20];
  undefined1 auStack_b0 [20];
  undefined1 auStack_9c [16];
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined1 auStack_80 [8];
  uint uStack_78;
  undefined1 auStack_74 [4];
  uint *puStack_70;
  uint *puStack_6c;
  undefined1 auStack_68 [4];
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined1 auStack_5c [4];
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  int iStack_3c;
  int iStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  void *pvStack_4;
  
  pvStack_4 = (void *)0xffffffff;
  puStack_8 = &LAB_0120c352;
  pvStack_c = ExceptionList;
  uStack_104 = 4;
  puStack_108 = local_e8;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x30))();
  uStack_f4 = 0;
  if (uStack_f0 != 0) {
    do {
      FUN_00680890(auStack_d8);
      pvStack_c = (void *)0x0;
      SP::cTurret::NotifyAttack((int)auStack_d8,param_2);
      SP::cTurret::NotifyAttack((int)auStack_c4,param_2);
      SP::cTurret::NotifyAttack((int)auStack_b0,param_2);
      SP::cTurret::NotifyAttack((int)auStack_9c,param_2);
      uVar7 = 4;
      (**(code **)(*param_2 + 0x30))();
      FUN_0093a780(param_2,&uStack_84,1,0);
      FUN_0093a780(param_2,&uStack_88,1,0);
      FUN_0093a780(param_2,&uStack_8c,1,0);
      FUN_006812c0(auStack_80,param_2);
      uVar6 = 4;
      ppuVar5 = &puStack_108;
      (**(code **)(*param_2 + 0x30))();
      uVar3 = 0;
      if (uVar7 != 0) {
        do {
          (**(code **)(*param_2 + 0x30))(&uStack_f4,4);
          if (puStack_70 < puStack_6c) {
            puVar2 = puStack_70 + 1;
            if (puStack_70 != (uint *)0x0) {
              *puStack_70 = uStack_f4;
            }
          }
          else {
            FUN_004558a0(auStack_74,puStack_70,&uStack_f4);
            puVar2 = puStack_70;
          }
          puStack_70 = puVar2;
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar7);
      }
      (**(code **)(*param_2 + 0x30))(&stack0xfffffef0,4);
      uVar3 = 0;
      if (uVar6 != 0) {
        do {
          (**(code **)(*param_2 + 0x30))(&stack0xffffff00,4);
          if (puStack_64 < puStack_60) {
            puVar1 = puStack_64 + 1;
            if (puStack_64 != (undefined4 *)0x0) {
              *puStack_64 = unaff_ESI;
            }
          }
          else {
            FUN_004558a0(auStack_68,puStack_64,(undefined4 *)&stack0xffffff00);
            puVar1 = puStack_64;
          }
          puStack_64 = puVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar6);
      }
      (**(code **)(*param_2 + 0x30))(&stack0xfffffeec,4);
      ppuVar4 = (undefined1 **)0x0;
      if (ppuVar5 != (undefined1 **)0x0) {
        do {
          (**(code **)(*param_2 + 0x30))(&stack0xfffffef4,4);
          if (puStack_58 < puStack_54) {
            puVar1 = puStack_58 + 1;
            if (puStack_58 != (undefined4 *)0x0) {
              *puStack_58 = unaff_EDI;
            }
          }
          else {
            FUN_004558a0(auStack_5c,puStack_58,(undefined4 *)&stack0xfffffef4);
            puVar1 = puStack_58;
          }
          puStack_58 = puVar1;
          ppuVar4 = (undefined1 **)((int)ppuVar4 + 1);
        } while (ppuVar4 < ppuVar5);
      }
      (**(code **)(*param_2 + 0x30))(&stack0xfffffee4,4);
      uVar3 = 0;
      if (unaff_EBX != 0) {
        do {
          (**(code **)(*param_2 + 0x30))();
          if (puStack_24 < puStack_20) {
            puVar1 = puStack_24 + 1;
            if (puStack_24 != (undefined4 *)0x0) {
              *puStack_24 = uStack_f8;
            }
          }
          else {
            FUN_004558a0(&iStack_28,puStack_24,&uStack_f8);
            puVar1 = puStack_24;
          }
          puStack_24 = puVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 < unaff_EBX);
      }
      puVar1 = *(undefined4 **)((int)pvStack_4 + 4);
      if (puVar1 < *(undefined4 **)((int)pvStack_4 + 8)) {
        *(undefined4 **)((int)pvStack_4 + 4) = puVar1 + 0x31;
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
        puStack_e0 = puVar1;
        puStack_dc = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00681800(puVar1,auStack_d8);
        }
      }
      else {
        SP::cBuilding::TakeHit(pvStack_4,puVar1,auStack_d8);
      }
      pvStack_c = (void *)0xffffffff;
      if ((iStack_28 != 0) && (*(int *)(iStack_28 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iStack_28);
      }
      if ((iStack_3c != 0) && (*(int *)(iStack_3c + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iStack_3c);
      }
      if ((iStack_50 != 0) && (*(int *)(iStack_50 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iStack_50);
      }
      if ((puStack_64 != (undefined4 *)0x0) && (puStack_64[-1] != 0)) {
        SP::cMeshSimplifier::Simplify((int)puStack_64);
      }
      eastl::vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::_vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator(&uStack_78);
      uStack_f4 = uStack_f4 + 1;
    } while (uStack_f4 < uStack_f0);
  }
  ExceptionList = pvStack_14;
  return;
}

// [PDB] SP::cTurretRotatorLocomotion::Execute - see headers/SP/cTurretRotatorLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cTurretRotatorLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cTurretRotatorLocomotion::Execute - see headers/SP/cTurretRotatorLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cTurretRotatorLocomotion *; SP::tPhysicsData *)
undefined4 * __thiscall __thiscall SP::cTurretRotatorLocomotion::Execute(void *this,undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_8 [2];
  
  piVar4 = param_3;
  piVar3 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar3) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (iVar2 = *param_3, iVar2 <= piVar3[4]))
    goto LAB_006843f4;
    if ((piVar3 == piVar1) || (param_3 = (int *)&DAT_00000001, iVar2 < piVar3[4])) {
      param_3 = (int *)0x0;
    }
    piVar4 = (int *)FUN_00683480(piVar4);
  }
  else {
    piVar3 = FUN_00921580(param_2);
    if ((*param_3 <= param_2[4]) || (piVar3[4] <= *param_3)) {
LAB_006843f4:
      SP::cBuildingCityHall::AsInterface(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_00683500(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar4 = (int *)FUN_00683480(param_3);
    param_3 = (int *)0x0;
  }
  FUN_009216a0(piVar4,piVar3,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  return param_1;
}

// [PDB] SP::cTurretRotatorLocomotion::Execute - see headers/SP/cTurretRotatorLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cTurretRotatorLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cTurretRotatorLocomotion::Execute - see headers/SP/cTurretRotatorLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cTurretRotatorLocomotion *; SP::tPhysicsData *)
int __thiscall SP::cTurretRotatorLocomotion::Execute(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    SP::cBuildingCityHall::TakeHit((void *)(iVar1 + 0x14),param_1 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// [PDB] SP::cTurret::SetNPCLevel - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; int)
// [PDB] SP::cTurret::SetNPCLevel - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; int)
undefined4 * __thiscall __thiscall SP::cTurret::SetNPCLevel(void *this,undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_8 [2];
  
  piVar4 = param_3;
  piVar3 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar3) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (iVar2 = *param_3, iVar2 <= piVar3[4]))
    goto LAB_00684954;
    if ((piVar3 == piVar1) || (param_3 = (int *)&DAT_00000001, iVar2 < piVar3[4])) {
      param_3 = (int *)0x0;
    }
    piVar4 = (int *)SP::cTurretRotatorLocomotion::Execute(piVar4);
  }
  else {
    piVar3 = FUN_00921580(param_2);
    if ((*param_3 <= param_2[4]) || (piVar3[4] <= *param_3)) {
LAB_00684954:
      FUN_00684500(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      SP::cTurretRotatorLocomotion::Execute(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar4 = (int *)SP::cTurretRotatorLocomotion::Execute(param_3);
    param_3 = (int *)0x0;
  }
  FUN_009216a0(piVar4,piVar3,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  return param_1;
}

// [PDB] SP::cTurret::TakeHit - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cTurret::TakeHit - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
void __thiscall SP::cTurret::TakeHit(undefined4 param_1,int *param_2)

{
  int *this;
  uint uVar1;
  uint unaff_EBP;
  uint unaff_retaddr;
  undefined1 local_8 [4];
  void *pvStack_4;
  
  (**(code **)(*param_2 + 0x30))(local_8,4);
  uVar1 = 0;
  if (unaff_EBP != 0) {
    do {
      (**(code **)(*param_2 + 0x30))(&stack0xfffffff4,4);
      this = FUN_00684980(pvStack_4,(int *)&stack0xfffffff4);
      if ((undefined1 *)*this != (undefined1 *)this[1]) {
        *(undefined1 *)*this = 0;
        this[1] = *this;
      }
      FUN_0093a780(param_2,(uint *)&stack0x00000000,1,0);
      if (unaff_retaddr != 0) {
        FUN_0047bf30(this,unaff_retaddr,0);
        (**(code **)(*param_2 + 0x30))(*this,unaff_retaddr);
      }
      SP::cTurretRotatorLocomotion::Execute(this + 4,param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < unaff_EBP);
  }
  return;
}

// [PDB] SP::cTurret::TakeHit - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cTurret::TakeHit - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
undefined4 __thiscall SP::cTurret::TakeHit(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0xc))(0x226a1de);
    if (uVar2 != 0) {
      return uVar2 & 0xffffff00;
    }
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x18))();
  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0xc))(0x355d6f5);
  }
  SP::cTurret::TakeHit(iVar1 + 0x50,piVar3);
  FUN_00684740(iVar1 + 0x18,piVar3);
  SP::cBuilding::TakeHit(iVar1 + 0x34,piVar3);
  uVar4 = FUN_00683ab0(iVar1 + 0x6c,piVar3);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// [PDB] SP::cTurret::TakeHit - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cTurret::TakeHit - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
int __cdecl __thiscall SP::cTurret::TakeHit(float param_1)

{
  return (int)param_1;
}

// [PDB] SP::cTurret::TakeHit - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cTurret::TakeHit - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
int * __cdecl __thiscall SP::cTurret::TakeHit(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  fVar1 = *param_3;
  param_1[2] = (int)param_3[2];
  iVar2 = (int)((float)param_2 * fVar1);
  fVar1 = param_3[1];
  *param_1 = iVar2;
  iVar3 = (int)(fVar1 * (float)param_2);
  param_1[1] = iVar3;
  if (iVar2 == param_2) {
    *param_1 = iVar2 + -1;
  }
  if (iVar3 == param_2) {
    param_1[1] = iVar3 + -1;
  }
  return param_1;
}

// [PDB] SP::cTurret::TakeHit - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cTurret::TakeHit - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
void __cdecl __thiscall SP::cTurret::TakeHit(float *param_1,int param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  
  fVar1 = (float)param_3[2];
  *param_1 = ((float)*param_3 + 0.5) * (1.0 / (float)param_2);
  iVar2 = param_3[1];
  param_1[2] = fVar1;
  param_1[1] = ((float)iVar2 + 0.5) * (1.0 / (float)param_2);
  return;
}

// [PDB] SP::cBuilding::cBuilding - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
// [PDB] SP::cBuilding::cBuilding - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
void __cdecl __thiscall SP::cBuilding::cBuilding(uint param_1,int *param_2,int param_3,uint *param_4)

{
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_14 = param_2[2];
  local_10 = *param_2 - param_3;
  local_8 = *param_2 + 1 + param_3;
  local_c = param_2[1] - param_3;
  local_4 = param_2[1] + 1 + param_3;
  FUN_006850b0(param_1,&local_14,param_4);
  return;
}

// [PDB] SP::cBuilding::cBuilding - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
// [PDB] SP::cBuilding::cBuilding - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
undefined4 * __cdecl __thiscall SP::cBuilding::cBuilding(undefined4 *param_1,undefined4 *param_2,wchar_t *param_3)

{
  int iVar1;
  
  while ((param_1 != param_2 &&
         (iVar1 = _wcsnicmp(param_3,(wchar_t *)*param_1,param_1[1] - (int)*param_1 >> 1), iVar1 != 0
         ))) {
    param_1 = param_1 + 4;
  }
  return param_1;
}

// [PDB] SP::cTurret::Init - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; SP::cCity *)
// [PDB] SP::cTurret::Init - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; SP::cCity *)
int * __cdecl __thiscall SP::cTurret::Init(int *param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x28) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00685a60((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x28;
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cTurret::Init - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; SP::cCity *)
// [PDB] SP::cTurret::Init - see headers/SP/cTurret.h
// [PDB] authentic signature: thiscall void (this: SP::cTurret *; SP::cCity *)
void __cdecl __thiscall SP::cTurret::Init(void *param_1,int param_2,undefined1 *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_00685a60(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x28);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cBuildingCityHall::AddDebugInfo - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cBuildingCityHall::AddDebugInfo - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; eastl::basic_string<char,eastl::allocator> *)
void __thiscall __thiscall SP::cBuildingCityHall::AddDebugInfo(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[3]
      ) {
    if (*param_2 == *local_8) goto LAB_00685f69;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00685f69:
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// [PDB] SP::cBuildingCityHall::AddDebugInfo - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cBuildingCityHall::AddDebugInfo - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; eastl::basic_string<char,eastl::allocator> *)
void __thiscall __thiscall SP::cBuildingCityHall::AddDebugInfo(void *this,undefined4 *param_1,uint *param_2)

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
      puVar5 = (uint *)SP::cMeshSimplifier::Simplify(0x10,&DAT_013ebc58,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
      }
      puVar5[3] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00685660(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[3] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[3];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}

// [PDB] SP::cBuildingCityHall::AddDebugInfo - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cBuildingCityHall::AddDebugInfo - see headers/SP/cBuildingCityHall.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingCityHall *; eastl::basic_string<char,eastl::allocator> *)
undefined1 * __cdecl __thiscall SP::cBuildingCityHall::AddDebugInfo(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = (undefined4 *)(param_3 + 8);
    puVar1 = (undefined4 *)(param_1 + 0x1c);
    do {
      *param_3 = *param_1;
      this[-1] = puVar1[-6];
      if (puVar1 + -5 != this) {
        FUN_00423650(this,(void *)puVar1[-5],(undefined2 *)puVar1[-4]);
      }
      if (puVar1 + -1 != this + 4) {
        FUN_00423650(this + 4,(void *)puVar1[-1],(undefined2 *)*puVar1);
      }
      param_1 = param_1 + 0x28;
      param_3 = param_3 + 0x28;
      this = this + 10;
      puVar1 = puVar1 + 10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cBuildingHouse::GetDebugToolTip - see headers/SP/cBuildingHouse.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingHouse *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cBuildingHouse::GetDebugToolTip - see headers/SP/cBuildingHouse.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingHouse *; eastl::basic_string<char,eastl::allocator> *)
void __fastcall __thiscall SP::cBuildingHouse::GetDebugToolTip(int *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0120f8b8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00685a30(*param_1,param_1[1]);
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cBuilding::UpdateDamageAndDoorPositions - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
// [PDB] SP::cBuilding::UpdateDamageAndDoorPositions - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
uint __cdecl __thiscall SP::cBuilding::UpdateDamageAndDoorPositions(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  undefined4 uVar7;
  void *unaff_EBX;
  int unaff_ESI;
  int *piVar8;
  undefined2 **ppuVar9;
  int *piVar10;
  int *piVar11;
  int *piStack_44;
  int iStack_40;
  undefined2 *local_34;
  undefined2 *puStack_30;
  undefined2 *puStack_2c;
  void *pvStack_24;
  undefined4 uStack_1c;
  char cStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c60a;
  puStack_c = ExceptionList;
  local_34 = (undefined2 *)0x0;
  iStack_40 = 0;
  piStack_44 = (int *)0x1;
  piVar10 = (int *)&DAT_00000001;
  ppuVar9 = &local_34;
  local_4 = 0;
  ExceptionList = &puStack_c;
  uVar4 = (**(code **)(*param_2 + 0x34))(param_1,ppuVar9,1,6);
  if ((char)uVar4 == '\0') {
    uStack_1c = 0xffffffff;
    if (piVar10 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar10 + 8))();
    }
    ExceptionList = pvStack_24;
    return uVar4 & 0xffffff00;
  }
  puStack_10 = SP::cUFOLocomotion::UpdateIdleHover(0x388,"App/DatabasePackedFile",0);
  uStack_1c._0_1_ = 1;
  if (puStack_10 == (undefined4 *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = SP::nSpaceCheats::cCommandSpace::Execute(puStack_10,(short *)0x0,0);
  }
  uStack_1c._0_1_ = 0;
  piVar11 = piVar10;
  if (piVar10 != (int *)0x0) {
    (**(code **)piVar10[1])();
  }
  uStack_1c._0_1_ = 2;
  (**(code **)piVar10[1])();
  *puStack_c = piVar10;
  uVar2 = (**(code **)(*piVar10 + 4))();
  puStack_10 = (undefined4 *)CONCAT31(puStack_10._1_3_,uVar2);
  psVar5 = (short *)(**(code **)(*param_2 + 0x28))();
  piStack_44 = (int *)0x0;
  iStack_40 = 0;
  cSPBoundingBox::Transform(&piStack_44,psVar5);
  local_34 = (undefined2 *)&_Src_01667bac;
  puStack_30 = (undefined2 *)&_Src_01667bac;
  puStack_2c = &DAT_01667bae;
  uStack_1c = CONCAT31(uStack_1c._1_3_,4);
  FUN_0068d0d0(iStack_14,&local_34,(short *)0x0);
  psVar5 = (short *)&_Source_013fa030;
  do {
    psVar6 = psVar5;
    psVar5 = psVar6 + 1;
  } while (*psVar5 != 0);
  FUN_00429580(&piStack_44,(undefined2 *)&_Source_013fa030,
               (undefined2 *)(&_Source_013fa030 + ((int)(psVar6 + -0x9fd017) >> 1) * 2));
  FUN_00429580(&piStack_44,local_34,puStack_30);
  piVar8 = piStack_44;
  (**(code **)(*piVar10 + 0x2c))();
  iVar1 = *piVar10;
  uVar7 = (**(code **)(*ppuVar9 + 0xc))();
  (**(code **)(iVar1 + 0x50))(uVar7);
  cVar3 = (**(code **)(*piVar10 + 0x18))(1,3,0);
  if (cVar3 == '\0') {
    pvStack_24 = (void *)((uint)pvStack_24 & 0xffffff00);
    (**(code **)(*piVar10 + 8))();
  }
  else if (cStack_18 != '\0') {
    FUN_006866f0(piVar10);
    if ((2 < (int)(iStack_40 - (int)piVar11 & 0xfffffffeU)) && (piVar11 != (int *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)piVar11);
    }
    if ((2 < (int)((int)ppuVar9 - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
      SP::cMeshSimplifier::Simplify(unaff_ESI);
    }
    puStack_30 = (undefined2 *)((uint)puStack_30 & 0xffffff00);
    uVar7 = (**(code **)(piVar10[1] + 4))();
    puStack_30 = (undefined2 *)0xffffffff;
    if (piVar8 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar8 + 8))();
    }
    goto LAB_00686f8f;
  }
  if ((2 < (int)(iStack_40 - (int)piVar11 & 0xfffffffeU)) && (piVar11 != (int *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)piVar11);
  }
  if ((2 < (int)((int)ppuVar9 - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    SP::cMeshSimplifier::Simplify(unaff_ESI);
  }
  puStack_30 = (undefined2 *)((uint)puStack_30 & 0xffffff00);
  uVar7 = (**(code **)(piVar10[1] + 4))();
  puStack_30 = (undefined2 *)0xffffffff;
  if (piVar8 != (int *)0x0) {
    uVar7 = (**(code **)(*piVar8 + 8))();
  }
LAB_00686f8f:
  ExceptionList = unaff_EBX;
  return CONCAT31((int3)((uint)uVar7 >> 8),pvStack_24._0_1_);
}

// [PDB] SP::cBuilding::UpdateDamageAndDoorPositions - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
// [PDB] SP::cBuilding::UpdateDamageAndDoorPositions - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
undefined1 * __thiscall __thiscall SP::cBuilding::UpdateDamageAndDoorPositions(void *this,undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = SP::cBuildingCityHall::AddDebugInfo(param_2,*(undefined1 **)((int)this + 4),param_1);
  SP::cBuildingCityHall::AddDebugInfo((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x28;
  return param_1;
}

// [PDB] SP::cBuilding::UpdateDamageAndDoorPositions - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
// [PDB] SP::cBuilding::UpdateDamageAndDoorPositions - see headers/SP/cBuilding.h
// [PDB] authentic signature: thiscall void (this: SP::cBuilding *; void)
void __thiscall __thiscall SP::cBuilding::UpdateDamageAndDoorPositions(void *this,undefined1 *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  undefined1 local_34 [40];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar4 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c628;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x28) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x28;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      pvVar5 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar5 = (void *)SP::cMeshSimplifier::Simplify(param_2 * 0x28,&DAT_013ebc58,0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined1 **)this;
    param_1 = FUN_00685c40(puVar1,param_1,pvVar5);
    FUN_00685cd0((int)puVar1,(int)puVar3,(int)pvVar5);
    SP::cTurret::Init(param_1,uVar4,param_3);
    puVar1 = param_1 + uVar4 * 0x28;
    param_1 = *(undefined1 **)((int)this + 4);
    param_3 = FUN_00685c40(puVar3,param_1,puVar1);
    FUN_00685cd0((int)puVar3,(int)param_1,(int)puVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = pvVar5;
    *(undefined1 **)((int)this + 4) = param_3;
    *(void **)((int)this + 8) = (void *)((int)pvVar5 + param_2 * 0x28);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_00685a60(local_34,param_3);
    puVar1 = *(undefined1 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x28;
    local_4 = 0;
    if (uVar4 < uVar6) {
      SP::cTurret::Init((int *)&param_3,puVar1 + uVar4 * -0x28,puVar1,(int)puVar1);
      puVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x28;
      FUN_00686150((int)param_1,(int)(puVar1 + uVar4 * -0x28),puVar1);
      FUN_00686290(puVar3,puVar3 + uVar4 * 0x28,local_34);
      SP::cSPSwatch::Update((int)local_34);
      ExceptionList = local_c;
      return;
    }
    SP::cTurret::Init(puVar1,uVar4 - uVar6,local_34);
    puVar3 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x28;
    SP::cTurret::Init((int *)&param_1,param_1,puVar1,*(int *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x28;
    FUN_00686290(puVar3,puVar1,local_34);
    SP::cSPSwatch::Update((int)local_34);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}

