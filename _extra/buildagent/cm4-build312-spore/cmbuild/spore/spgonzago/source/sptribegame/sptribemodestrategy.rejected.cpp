// [PDB] SP::cTribeModeStrategy::GetTrackTribeMember - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::GetTrackTribeMember - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; void)
void __cdecl __thiscall SP::cTribeModeStrategy::GetTrackTribeMember(void *param_1,void *param_2,uint *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x18)) {
    FUN_007ca060(param_1,param_3);
    *(char *)((int)param_1 + 0x14) = (char)param_3[5];
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::SetTrackTribeMember - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; bool8)
// [PDB] SP::cTribeModeStrategy::SetTrackTribeMember - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; bool8)
int __cdecl __thiscall SP::cTribeModeStrategy::SetTrackTribeMember(int param_1,int param_2,int param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121577b;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert((int *)(param_1 + 0x34));
    local_4 = 0xffffffff;
    SP::cTribeInputStrategy::HandleMessage((int *)(param_1 + 0xc));
    param_1 = param_1 + 0xac;
    param_3 = param_3 + 0xac;
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cTribeModeStrategy::PreInit - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::PreInit - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; void)
void __thiscall SP::cTribeModeStrategy::PreInit(uint param_1,uint param_2)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121577b;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 < param_2; param_1 = param_1 + 0xac) {
    local_4 = 0;
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert((int *)(param_1 + 0x34));
    local_4 = 0xffffffff;
    SP::cTribeInputStrategy::HandleMessage((int *)(param_1 + 0xc));
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cMWModel::IsVisible - see headers/SP/cMWModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cMWModel *; void)
// [PDB] SP::cMWModel::IsVisible - see headers/SP/cMWModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cMWModel *; void)
void * __cdecl __thiscall SP::cMWModel::IsVisible(undefined4 *param_1,undefined4 *param_2,void *param_3)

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
      FUN_007cc6f0(param_3,param_1);
    }
    param_1 = param_1 + 0x2b;
    param_3 = (void *)((int)param_3 + 0xac);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cTribeModeStrategy::GetTribePlanner - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall SP::cTribePlanner * (this: SP::cTribeModeStrategy *; SP::cTribe *)
// [PDB] SP::cTribeModeStrategy::GetTribePlanner - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall SP::cTribePlanner * (this: SP::cTribeModeStrategy *; SP::cTribe *)
void __fastcall __thiscall SP::cTribeModeStrategy::GetTribePlanner(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  pvVar1 = *(void **)(param_1 + 0x44);
  puVar2 = *(undefined4 **)(param_1 + 0x48);
  pvVar3 = FUN_007cc670(puVar2,puVar2,pvVar1);
  SP::cTribeModeStrategy::PreInit((uint)pvVar3,*(uint *)(param_1 + 0x48));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x2fa0be83) >> 0x20);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0xac;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (*(undefined1 **)(param_1 + 0x10) != *(undefined1 **)(param_1 + 0x14)) {
    **(undefined1 **)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  }
  if (*(undefined1 **)(param_1 + 0x20) != *(undefined1 **)(param_1 + 0x24)) {
    **(undefined1 **)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
  }
  if (*(undefined1 **)(param_1 + 0x30) != *(undefined1 **)(param_1 + 0x34)) {
    **(undefined1 **)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::Write - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cTribeModeStrategy::Write - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; SP::cIObjectDatabaseOStream *)
void __fastcall __thiscall SP::cTribeModeStrategy::Write(int *param_1)

{
  char cVar1;
  
  if ((int *)param_1[3] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[3] + 0x28))();
    if (cVar1 != '\0') {
      FUN_007cd6d0(param_1);
      return;
    }
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::Write - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cTribeModeStrategy::Write - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; SP::cIObjectDatabaseOStream *)
bool __fastcall __thiscall SP::cTribeModeStrategy::Write(int *param_1)

{
  undefined1 *puVar1;
  
  if ((int *)param_1[4] != (int *)0x0) {
    puVar1 = &DAT_013fc77c;
    if ((char)param_1[0x2b] == '\0') {
      puVar1 = &DAT_013fc778;
    }
    (**(code **)(*(int *)param_1[4] + 0x74))("safeMode",puVar1);
    puVar1 = &DAT_013fc77c;
    if (*(char *)((int)param_1 + 0xad) == '\0') {
      puVar1 = &DAT_013fc778;
    }
    (**(code **)(*(int *)param_1[4] + 0x74))("showConfigAlerts",puVar1);
    FUN_007cb590((int)(param_1 + 8));
    FUN_007cd6d0(param_1);
    return *(char *)((int)param_1 + 0x61) == '\0';
  }
  FUN_007cd340((int)param_1);
  FUN_007cccc0((int)param_1);
  FUN_007cce50((int)param_1);
  return true;
}

// [PDB] SP::cTribeModeStrategy::Write - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cTribeModeStrategy::Write - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; SP::cIObjectDatabaseOStream *)
void __fastcall __thiscall SP::cTribeModeStrategy::Write(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 4) == '\0') {
    piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    (**(code **)(*piVar1 + 0x24))(param_1,*(undefined4 *)(param_1 + 0x1c));
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::Write - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cTribeModeStrategy::Write - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribeModeStrategy *; SP::cIObjectDatabaseOStream *)
void __fastcall __thiscall SP::cTribeModeStrategy::Write(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 4) != '\0') {
    piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    (**(code **)(*piVar1 + 0x2c))(param_1,*(undefined4 *)(param_1 + 0x1c),0xffffd8f1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::DoNextTribeTutorial - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::DoNextTribeTutorial - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
float * __cdecl __thiscall SP::cTribeModeStrategy::DoNextTribeTutorial(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar1 = *param_2;
  fVar2 = param_2[3];
  fVar3 = SP::cSPUISpace::AddPosseUIForUFO(&DAT_016778dc);
  fVar4 = (float10)fVar2;
  fVar5 = (float10)fVar1;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < fVar5)) {
    fVar4 = fVar5;
  }
  *param_1 = (float)fVar4;
  fVar1 = param_2[1];
  fVar2 = param_2[4];
  fVar3 = SP::cSPUISpace::AddPosseUIForUFO(&DAT_016778dc);
  fVar4 = (float10)fVar2;
  fVar5 = (float10)fVar1;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < fVar5)) {
    fVar4 = fVar5;
  }
  param_1[1] = (float)fVar4;
  fVar1 = param_2[2];
  fVar2 = param_2[5];
  fVar3 = SP::cSPUISpace::AddPosseUIForUFO(&DAT_016778dc);
  fVar4 = (float10)fVar2;
  fVar5 = (float10)fVar1;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar5, fVar5 <= fVar3)) {
    param_1[2] = (float)fVar3;
    return param_1;
  }
  param_1[2] = (float)fVar4;
  return param_1;
}

// [PDB] SP::cTribeModeStrategy::HandleMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, void *)
// [PDB] SP::cTribeModeStrategy::HandleMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, void *)
void __thiscall SP::cTribeModeStrategy::HandleMessage(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *extraout_ECX;
  
  FUN_007d4460();
  SP::cTribeModeStrategy::ContinueLoading();
  SP::PLANNER_PLAN_GIFT_Decide();
  FUN_007e12a0();
  SP::nCityGameFormulas::cChancePlayerRecruitSuccessful::RunFormula();
  SP::nCityGameFormulas::cTribeAttackWhenApproached::RunFormula();
  SP::cBuildingTuning::SetValues();
  FUN_007ee450();
  FUN_00a99150();
  SP::cTribeModeStrategy::Read();
  FUN_00aa7fa0(3,&LAB_007cdff0);
  FUN_00aa7fa0(4,&LAB_007ce500);
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar1 = DAT_01636e18;
  if (DAT_01636e18 != (int *)0x0) {
    DAT_01636e18 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))(0xc6db66f9,0xea5118b1,&DAT_01636e18);
  if (cVar2 != '\0') {
    FUN_007cdcd0(extraout_ECX);
    return;
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::HandleMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, void *)
// [PDB] SP::cTribeModeStrategy::HandleMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cTribeModeStrategy::HandleMessage(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215a33;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01411b88;
  local_4 = 1;
  if (*(char *)(param_1 + 1) != '\0') {
    piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    (**(code **)(*piVar2 + 0x2c))(param_1,param_1[7],0xffffd8f1);
    param_1[7] = 0;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  iVar1 = param_1[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_SP::Audio::cListener::Update;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::HandleMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, void *)
// [PDB] SP::cTribeModeStrategy::HandleMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cTribeModeStrategy::HandleMessage(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 8) + 8);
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
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::cPosseInfo::~cPosseInfo - see headers/SP/cTribeModeStrategy/cPosseInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy::cPosseInfo *; void)
// [PDB] SP::cTribeModeStrategy::cPosseInfo::~cPosseInfo - see headers/SP/cTribeModeStrategy/cPosseInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy::cPosseInfo *; void)
void __thiscall __thiscall SP::cTribeModeStrategy::cPosseInfo::_cPosseInfo(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 << 4,&DAT_013ebc58,0);
    }
    puVar4 = (undefined4 *)eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(*(undefined4 **)this,param_1,puVar3);
    SP::cCityData::GetNumTurrets(puVar4,uVar1,param_3);
    uVar5 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      SP::cCityData::GetNumTurrets(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      SP::cCityGameTuning::Init(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    SP::cCityGameTuning::Init(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    SP::StreamMeshToRw((int)param_1,(int)(puVar3 + iVar7),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::StartCvgTransitionCinematic - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::StartCvgTransitionCinematic - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
int __thiscall __thiscall SP::cTribeModeStrategy::StartCvgTransitionCinematic(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      return *(int *)this + iVar2 * 8;
    }
  }
  else {
    FUN_007cf1f0(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 8;
}

// [PDB] SP::cTribeModeStrategy::StartCvgTransitionCinematic - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::StartCvgTransitionCinematic - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
void __thiscall __thiscall SP::cTribeModeStrategy::StartCvgTransitionCinematic(void *this,uint param_1)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3) < param_1) {
    local_8 = 0;
    local_4 = 0;
    FUN_007cf030(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3),&local_8);
    return;
  }
  FUN_00d018d0(this,(undefined4 *)(iVar1 + param_1 * 8),*(undefined4 **)((int)this + 4));
  return;
}

// [PDB] SP::cTribeModeStrategy::OnMouseDown - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, float, float, unsigned int)
// [PDB] SP::cTribeModeStrategy::OnMouseDown - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, float, float, unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::OnMouseDown(void *this,uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EBX;
  int iStack_43c;
  int local_438;
  char local_434;
  uint *puStack_430;
  uint *puStack_420;
  undefined4 uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_0120fa0b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_007cf690((void *)((int)this + 4),&local_438,&param_1);
  if (local_434 != '\0') {
    piVar2 = (int *)FUN_0067ddd0();
    uVar1 = param_2;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x6c))(param_1,param_2,0,0);
    SP::cGameNounManager::tGameDataVectorT_SP::cTribeTool_::size(&stack0xfffffbc0,(uint)piVar2);
    uStack_1c = 0;
    piVar3 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar3 + 0x6c))(param_1,uVar1,unaff_EBX,iStack_43c - unaff_EBX >> 4);
    eastl::copy_backward_generic_iterator_0_0_::do_copy_enum_SP::tTribeGoalType_enum_SP::tTribeGoalType(this,piVar2,puStack_430);
    *(int *)this = (*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 4) +
                   (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 4);
    if ((puStack_430 != (uint *)0x0) && (puStack_430 != puStack_420)) {
      SP::cMeshSimplifier::Simplify((int)puStack_430);
    }
  }
  ExceptionList = local_14;
  return;
}

// [PDB] SP::cTribeModeStrategy::OnMouseDown - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, float, float, unsigned int)
// [PDB] SP::cTribeModeStrategy::OnMouseDown - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, float, float, unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::OnMouseDown(void *this,uint param_1,undefined4 param_2)

{
  SP::cTribeModeStrategy::OnMouseDown(*(void **)this,param_1,param_2);
  return;
}

// [PDB] SP::cTribeModeStrategy::OnMouseMove - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; float, float, unsigned int)
// [PDB] SP::cTribeModeStrategy::OnMouseMove - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; float, float, unsigned int)
int * __cdecl __thiscall SP::cTribeModeStrategy::OnMouseMove(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint local_4;
  
  piVar4 = param_2;
  piVar2 = param_1;
  uVar5 = param_2[1] - *param_2 >> 3;
  local_4 = uVar5;
  FUN_0093aa70(param_1,&local_4,1,0);
  uVar3 = 0;
  if (uVar5 != 0) {
    do {
      param_1 = *(int **)(*piVar4 + uVar3 * 8);
      iVar1 = *piVar4 + uVar3 * 8;
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      param_1 = (int *)CONCAT31(param_1._1_3_,*(undefined1 *)(iVar1 + 4));
      eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar2,&param_1,1);
      param_1 = (int *)CONCAT31(param_1._1_3_,*(undefined1 *)(iVar1 + 5));
      eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar2,&param_1,1);
      uVar3 = uVar3 + 1;
      piVar4 = param_2;
    } while (uVar3 < uVar5);
  }
  return piVar2;
}

// [PDB] SP::cTribeModeStrategy::OnMouseMove - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; float, float, unsigned int)
// [PDB] SP::cTribeModeStrategy::OnMouseMove - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; float, float, unsigned int)
void __fastcall __thiscall SP::cTribeModeStrategy::OnMouseMove(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::OnKeyDown - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, unsigned int)
// [PDB] SP::cTribeModeStrategy::OnKeyDown - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, unsigned int)
int * __cdecl __thiscall SP::cTribeModeStrategy::OnKeyDown(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = param_2;
  piVar2 = (int *)((param_2[1] - *param_2) / 0x2c);
  param_2 = piVar2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (piVar2 != (int *)0x0) {
    iVar3 = 0;
    do {
      FUN_007d0360(param_1,*piVar1 + iVar3);
      iVar3 = iVar3 + 0x2c;
      piVar2 = (int *)((int)piVar2 + -1);
    } while (piVar2 != (int *)0x0);
  }
  return param_1;
}

// [PDB] SP::cTribeModeStrategy::OnKeyDown - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, unsigned int)
// [PDB] SP::cTribeModeStrategy::OnKeyDown - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; unsigned int, unsigned int)
int * __cdecl __thiscall SP::cTribeModeStrategy::OnKeyDown(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint local_4;
  
  piVar3 = param_2;
  piVar2 = param_1;
  piVar1 = (int *)((param_2[1] - *param_2) / 0x68);
  param_2 = piVar1;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (piVar1 != (int *)0x0) {
    iVar4 = 0;
    param_1 = piVar1;
    do {
      iVar5 = *piVar3 + iVar4;
      param_2 = (int *)CONCAT31(param_2._1_3_,*(undefined1 *)(*piVar3 + iVar4));
      eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar2,&param_2,1);
      param_2 = *(int **)(iVar5 + 4);
      FUN_0093aa70(piVar2,(uint *)&param_2,1,0);
      param_2 = (int *)(uint)*(ushort *)(iVar5 + 8);
      eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar2,(undefined2 *)&param_2,1,0);
      local_4 = *(uint *)(iVar5 + 0x18);
      FUN_0093aa70(piVar2,&local_4,1,0);
      (**(code **)(*piVar2 + 0x38))(iVar5 + 0x1c,0x24);
      (**(code **)(*piVar2 + 0x38))(iVar5 + 0xc,0xc);
      FUN_007d03f0(piVar2,iVar5 + 0x4c);
      (**(code **)(*piVar2 + 0x38))(iVar5 + 0x40,0xc);
      iVar4 = iVar4 + 0x68;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return piVar2;
}

// [PDB] SP::cTribeModeStrategy::SetAbilityMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::SetAbilityMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
int * __cdecl __thiscall SP::cTribeModeStrategy::SetAbilityMode(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xb) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      SP::cTribeModeStrategy::SetAbilityMode((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x2c;
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cTribeModeStrategy::SetAbilityMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::SetAbilityMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void * __cdecl __thiscall SP::cTribeModeStrategy::SetAbilityMode(undefined4 *param_1,undefined4 *param_2,void *param_3)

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
      SP::cTribeModeStrategy::SetAbilityMode(param_3,param_1);
    }
    param_1 = param_1 + 0xb;
    param_3 = (void *)((int)param_3 + 0x2c);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cTribeModeStrategy::InitFromCreatureMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::InitFromCreatureMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
void __cdecl __thiscall SP::cTribeModeStrategy::InitFromCreatureMode(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      FUN_0050d4e0(param_1 + 2,param_3 + 2);
      param_1[7] = param_3[7];
      puVar1 = param_1 + 0xb;
      param_1[8] = param_3[8];
      param_1[9] = param_3[9];
      *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_3 + 10);
      param_1 = puVar1;
    } while (puVar1 != param_2);
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::InitFromCreatureMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::InitFromCreatureMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
void __cdecl __thiscall SP::cTribeModeStrategy::InitFromCreatureMode(void *param_1,int param_2,undefined4 *param_3)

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
      SP::cTribeModeStrategy::SetAbilityMode(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x2c);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::InitFromCreatureMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::InitFromCreatureMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
undefined4 * __cdecl __thiscall SP::cTribeModeStrategy::InitFromCreatureMode(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x2c;
    puVar2 = param_3 + -0xb;
    *puVar2 = *(undefined4 *)(param_2 + -0x2c);
    param_3[-10] = *(undefined4 *)(param_2 + -0x28);
    FUN_0050d4e0(param_3 + -9,(uint *)(param_2 + -0x24));
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// [PDB] SP::cTribeModeStrategy::InitFromCreatureMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::InitFromCreatureMode - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
void __cdecl __thiscall SP::cTribeModeStrategy::InitFromCreatureMode(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
      SP::cGamePlantManager::InitForGame(param_1 + 8,(ushort *)(param_3 + 8));
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_3 + 0x40);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_3 + 0x44);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x48);
      FUN_007d0b80(param_1 + 0x4c,(int)(param_3 + 0x4c));
      param_1 = param_1 + 0x68;
    } while (param_1 != param_2);
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::cTribeModeStrategy - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::cTribeModeStrategy - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
int __thiscall SP::cTribeModeStrategy::cTribeModeStrategy(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x68,&DAT_013ebc58,0);
  }
  eastl::get_partition_EA::ResourceMan::Key_EA::ResourceMan::Key(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// [PDB] SP::cTribeModeStrategy::GetSelectedCreatureSet - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall eastl::set<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator> (this: const SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::GetSelectedCreatureSet - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall eastl::set<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator> (this: const SP::cTribeModeStrategy *; void)
int __thiscall SP::cTribeModeStrategy::GetSelectedCreatureSet(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x2c,&DAT_013ebc58,0);
  }
  SP::cTribeModeStrategy::SetAbilityMode(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
int * __thiscall __thiscall SP::cTribeModeStrategy::UpgradePlayerTribe(void *this,int *param_1)

{
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007d1c00(this,(param_1[1] - *param_1) / 0x2c);
  local_4 = 0;
  SP::cTribeModeStrategy::SetAbilityMode((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
int * __cdecl __thiscall SP::cTribeModeStrategy::UpgradePlayerTribe(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cSPConversationAction_SP::cSPConversationAction(param_2,(uint)param_1);
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    do {
      FUN_0093a780(piVar1,(uint *)(*piVar2 + (int)piVar3 * 4),1,0);
      piVar3 = (int *)((int)piVar3 + 1);
    } while (piVar3 < param_1);
  }
  return piVar1;
}

// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
undefined4 * __thiscall __thiscall SP::cTribeModeStrategy::UpgradePlayerTribe(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  puStack_8 = &LAB_01215d39;
  local_c = ExceptionList;
  puVar2 = (undefined4 *)0x0;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  local_4 = 0;
  if (param_1 != 0) {
    puVar2 = (undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)((int)this + 8) = *puVar2;
  *(undefined ***)this = &PTR_FUN_01411f04;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  SP::cTribeModeStrategy::UpgradePlayerTribe((void *)((int)this + 0x30),(int *)(param_1 + 0x30));
  local_4._0_1_ = 1;
  SP::ImmediatelyStopWeaponsAndProjectiles((undefined4 *)((int)this + 0x44),*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44) >> 3
              );
  SP::cSolarSystem::InitTuning(&param_1,*(undefined4 **)(iVar1 + 0x44),*(undefined4 **)(iVar1 + 0x48),
               *(undefined4 **)((int)this + 0x44));
  *(int *)((int)this + 0x48) = param_1;
  local_4._0_1_ = 2;
  FUN_007d2580((void *)((int)this + 0x58),(int *)(iVar1 + 0x58));
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_004aa350((undefined4 *)((int)this + 0x6c),*(int *)(iVar1 + 0x70) - *(int *)(iVar1 + 0x6c) >> 2
              );
  _Size = *(int *)(iVar1 + 0x70) - (int)*(void **)(iVar1 + 0x6c);
  pvVar3 = memcpy(*(void **)((int)this + 0x6c),*(void **)(iVar1 + 0x6c),_Size);
  *(void **)((int)this + 0x70) = (void *)((int)pvVar3 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(iVar1 + 0x80);
  *(undefined1 *)((int)this + 0x84) = *(undefined1 *)(iVar1 + 0x84);
  *(undefined1 *)((int)this + 0x85) = *(undefined1 *)(iVar1 + 0x85);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(iVar1 + 0x88);
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
undefined4 * __thiscall __thiscall SP::cTribeModeStrategy::UpgradePlayerTribe(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_007d12c0(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_007d08e0((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x2c;
  return param_1;
}

// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
undefined1 * __thiscall __thiscall SP::cTribeModeStrategy::UpgradePlayerTribe(void *this,undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = FUN_007d1320(param_2,*(undefined1 **)((int)this + 4),param_1);
  eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoInsertValue((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x4ec4ec4f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x68;
  return param_1;
}

// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
// [PDB] SP::cTribeModeStrategy::UpgradePlayerTribe - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; void)
void __thiscall __thiscall SP::cTribeModeStrategy::UpgradePlayerTribe(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_38 [2];
  int local_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215d58;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x2c) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x2c;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      pvVar4 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar4 = (void *)SP::cMeshSimplifier::Simplify(param_2 * 0x2c,&DAT_013ebc58,0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = SP::cTribeModeStrategy::SetAbilityMode(puVar6,param_1,pvVar4);
    SP::cTribeModeStrategy::OnKeyDown((int)puVar6,(int)puVar2,(int)pvVar4);
    SP::cTribeModeStrategy::InitFromCreatureMode(param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 0xb;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = SP::cTribeModeStrategy::SetAbilityMode(puVar2,param_1,puVar6);
    SP::cTribeModeStrategy::OnKeyDown((int)puVar2,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(void **)this = pvVar4;
    *(void **)((int)this + 8) = (void *)(param_2 * 0x2c + (int)pvVar4);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    SP::cTribeModeStrategy::SetAbilityMode(local_38,param_3);
    puVar6 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x2c;
    local_4 = 0;
    if (uVar3 < uVar5) {
      SP::cTribeModeStrategy::SetAbilityMode((int *)&param_3,puVar6 + uVar3 * -0xb,puVar6,(int)puVar6);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x2c;
      SP::cTribeModeStrategy::InitFromCreatureMode((int)param_1,(int)(puVar6 + uVar3 * -0xb),puVar6);
      SP::cTribeModeStrategy::InitFromCreatureMode(puVar2,puVar2 + uVar3 * 0xb,local_38);
    }
    else {
      SP::cTribeModeStrategy::InitFromCreatureMode(puVar6,uVar3 - uVar5,local_38);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x2c;
      SP::cTribeModeStrategy::SetAbilityMode((int *)&param_1,param_1,puVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x2c;
      SP::cTribeModeStrategy::InitFromCreatureMode(puVar2,puVar6,local_38);
    }
    if ((local_30 != 0) && (*(int *)(local_30 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_30);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::DoMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cTribeModeStrategy::DoMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
int __thiscall __thiscall SP::cTribeModeStrategy::DoMessage(void *this,int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)((int)this + 8) = *puVar1;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  FUN_007d2f90((void *)((int)this + 0x30),(uint *)(param_1 + 0x30));
  SP::cCityGameTuning::Init((void *)((int)this + 0x44),(int *)(param_1 + 0x44));
  FUN_007d30d0((void *)((int)this + 0x58),(uint *)(param_1 + 0x58));
  FUN_0050d4e0((void *)((int)this + 0x6c),(uint *)(param_1 + 0x6c));
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined1 *)((int)this + 0x84) = *(undefined1 *)(param_1 + 0x84);
  *(undefined1 *)((int)this + 0x85) = *(undefined1 *)(param_1 + 0x85);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  return (int)this;
}

// [PDB] SP::cTribeModeStrategy::DoMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cTribeModeStrategy::DoMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
void __thiscall __thiscall SP::cTribeModeStrategy::DoMessage(void *this,undefined4 *param_1)

{
  undefined4 *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = this_00 + 0xb;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      SP::cTribeModeStrategy::SetAbilityMode(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007d3210(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::DoMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cTribeModeStrategy::DoMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
void __thiscall __thiscall SP::cTribeModeStrategy::DoMessage(void *this,undefined1 *param_1)

{
  undefined1 *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(undefined1 **)((int)this + 4);
  if (this_00 < *(undefined1 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined1 **)((int)this + 4) = this_00 + 0x68;
    local_4 = 0;
    if (this_00 != (undefined1 *)0x0) {
      eastl::copy_enum_SP::tTribeGoalType_enum_SP::tTribeGoalType(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007d33e0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::DoMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cTribeModeStrategy::DoMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
void __thiscall __thiscall SP::cTribeModeStrategy::DoMessage(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215d58;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x2c) < param_1) {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    SP::cTribeModeStrategy::UpgradePlayerTribe(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x2c,&local_38);
    if ((local_30 != 0) && (*(int *)(local_30 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_30);
    }
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  SP::cTribeModeStrategy::UpgradePlayerTribe(this,(undefined4 *)(param_1 * 0x2c + iVar1),puVar2);
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::DoMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cTribeModeStrategy::DoMessage - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
void __thiscall __thiscall SP::cTribeModeStrategy::DoMessage(void *this,uint param_1)

{
  undefined1 *puVar1;
  undefined1 local_74 [88];
  undefined4 *local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215da8;
  local_c = ExceptionList;
  if ((uint)(((int)*(undefined1 **)((int)this + 4) - *(int *)this) / 0x68) < param_1) {
    ExceptionList = &local_c;
    puVar1 = (undefined1 *)FUN_007d0670((int)local_74);
    local_4 = 0;
    FUN_007d2c70(this,*(undefined1 **)((int)this + 4),
                 param_1 - ((int)*(undefined1 **)((int)this + 4) - *(int *)this) / 0x68,puVar1);
    local_4 = 0xffffffff;
    FUN_009a9600(local_1c);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  SP::cTribeModeStrategy::UpgradePlayerTribe(this,(undefined1 *)(param_1 * 0x68 + *(int *)this),*(undefined1 **)((int)this + 4));
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
void __fastcall __thiscall SP::cTribeModeStrategy::PreGameModeTransition(undefined4 *param_1)

{
  (**(code **)(*(int *)*param_1 + 0x16c))(param_1,1);
  return;
}

// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
int __cdecl __thiscall SP::cTribeModeStrategy::PreGameModeTransition(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121720a;
  local_c = ExceptionList;
  iVar2 = 0;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x8c,"Swarm",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_007d1010(puVar1);
  }
  local_4 = 0xffffffff;
  FUN_007d4300(param_1,param_2,iVar2);
  ExceptionList = local_c;
  return iVar2;
}

// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
void __fastcall __thiscall SP::cTribeModeStrategy::PreGameModeTransition(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007d458b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 0x38))();
    return;
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
int * __thiscall __thiscall SP::cTribeModeStrategy::PreGameModeTransition(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x34))();
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))();
    }
  }
  return this;
}

// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
void __cdecl __thiscall SP::cTribeModeStrategy::PreGameModeTransition(float param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = SP::cSPUISpace::AddPosseUIForUFO(&DAT_016778dc);
  fVar2 = (float10)(param_1 - param_2);
  fVar1 = fVar1 * ((float10)(param_2 + param_1) - fVar2) + fVar2;
  if ((fVar1 < (float10)(param_2 + param_1)) && (fVar2 <= fVar1)) {
    return;
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
void __fastcall __thiscall SP::cTribeModeStrategy::PreGameModeTransition(int param_1)

{
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007d466c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x38))();
    return;
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
void __thiscall __thiscall SP::cTribeModeStrategy::PreGameModeTransition(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  *(char *)((int)this + 0x15) = (char)param_1;
  iVar1 = *(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 6;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0xac) + 0x3c + iVar2) + 0x28))(param_1);
      iVar2 = iVar2 + 0x40;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)((int)this + 0x38);
  if (iVar1 != 0) {
    if ((char)param_1 != '\0') {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 1;
      return;
    }
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cTribeModeStrategy::PreGameModeTransition - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; SP::eGameMode, SP::eGameMode)
void __fastcall __thiscall SP::cTribeModeStrategy::PreGameModeTransition(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __fastcall __thiscall SP::cTribeModeStrategy::ContinueLoading(int param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215e39;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xb4),4,9,SP::cDefaultToolProjectile::Update);
  iVar1 = *(int *)(param_1 + 0xa0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 100);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::ContinueLoading(void *this,float param_1,float param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  float fVar3;
  bool bVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_2c [4];
  int local_28;
  int iStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  
  uVar5 = param_3;
  if (*(int *)((int)this + 0xac) == *(int *)((int)this + 0xb0)) {
LAB_007d4ea4:
    SP::cGamePlantManager::InitForGame((void *)(*(int *)((int)this + 0x38) + 8),(ushort *)((int)this + 0x3c));
    iVar7 = *(int *)((int)this + 0x38);
    *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)((int)this + 0x24);
    *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)((int)this + 0x28);
    *(undefined4 *)(*(int *)((int)this + 0x38) + 0x58) = *(undefined4 *)((int)this + 0x2c);
    puVar1 = (uint *)(*(int *)((int)this + 0x38) + 4);
    *puVar1 = *puVar1 | 2;
    fVar14 = *(float *)((int)this + 0x80);
    if ((fVar14 != 1.0) || (*(float *)((int)this + 0x84) != 1.0)) {
      iVar7 = *(int *)((int)this + 0x38);
      fVar15 = *(float *)((int)this + 0x84);
      *(ushort *)(iVar7 + 8) = *(ushort *)(iVar7 + 8) | 1;
      *(short *)(iVar7 + 10) = *(short *)(iVar7 + 10) + 1;
      *(float *)(iVar7 + 0x18) = ((fVar15 - fVar14) * param_2 + fVar14) * *(float *)(iVar7 + 0x18);
    }
    *(float *)(*(int *)((int)this + 0x38) + 0x58) =
         ((*(float *)((int)this + 0x8c) - *(float *)((int)this + 0x88)) * param_2 +
         *(float *)((int)this + 0x88)) * *(float *)(*(int *)((int)this + 0x38) + 0x58);
    if ((*(int *)((int)this + 0x90) != *(int *)((int)this + 0x94)) &&
       ((*(uint *)(*(int *)((int)this + 0x38) + 4) >> 0xe & 1) != 0)) {
      fVar14 = *(float *)((int)this + 0x74) - *(float *)((int)this + 0x40);
      fVar3 = *(float *)((int)this + 0x78) - *(float *)((int)this + 0x44);
      fVar15 = *(float *)((int)this + 0x7c) - *(float *)((int)this + 0x48);
      iVar7 = (*(int *)((int)this + 0x94) - *(int *)((int)this + 0x90)) / 0xc;
      fStack_20 = SQRT(fVar14 * fVar14 + fVar3 * fVar3 + fVar15 * fVar15) /
                  *(float *)((int)this + 0x4c);
      if (iVar7 != 0) {
        iVar11 = 0;
        local_28 = 0;
        iStack_24 = iVar7;
        do {
          pfVar10 = (float *)(*(int *)((int)this + 0x90) + local_28);
          fVar14 = *(float *)(*(int *)(*(int *)((int)this + 0xc) + 0x30) + 0x20 + iVar11);
          fVar15 = param_1;
          if (0.0 < fVar14) {
            fVar15 = fVar14 * fStack_20;
          }
          fVar14 = fVar15 * pfVar10[1] + *pfVar10;
          *pfVar10 = fVar14;
          if (1.0 < fVar14) {
            cVar6 = *(char *)(*(int *)(*(int *)((int)this + 0xc) + 0x30) + 0x28 + iVar11);
            if (cVar6 == '\x01') {
              *pfVar10 = 1.0;
            }
            else if (cVar6 == '\x02') {
              *pfVar10 = 1.0;
              (**(code **)(*(int *)this + 0xc))(0);
            }
            else {
              *pfVar10 = 0.0;
              fVar13 = (float10)SP::cTribeModeStrategy::DoNextTribeTutorial((float *)(*(int *)(*(int *)((int)this + 0xc) + 0x30) +
                                                      iVar11));
              fStack_1c = (float)fVar13;
              if (fVar13 <= (float10)0) {
                fVar14 = 0.0;
              }
              else {
                fVar14 = 1.0 / fStack_1c;
              }
              pfVar10[1] = fVar14;
            }
          }
          iVar7 = *(int *)(*(int *)((int)this + 0xc) + 0x30) + iVar11;
          if (*(char *)((int)this + 0x16) == '\0') {
            (**(code **)(**(int **)((int)this + 0xc4) + 0x70))
                      (*(undefined4 *)((int)this + 0x38),*(undefined4 *)(iVar7 + 0x24),3,0,0);
          }
          fVar14 = 0.0;
          (**(code **)(**(int **)((int)this + 0xc4) + 0x80))
                    (*(undefined4 *)((int)this + 0x38),*(undefined4 *)(iVar7 + 0x24),auStack_2c,
                     &param_3,0);
          fStack_c = *pfVar10;
          iVar8 = (*(int *)(iVar7 + 0xc) - (int)*(float **)(iVar7 + 8) >> 2) + -1;
          if (iVar8 == 0) {
            fVar15 = **(float **)(iVar7 + 8);
          }
          else {
            fVar15 = (float)iVar8;
            if (iVar8 < 0) {
              fVar15 = fVar15 + 4.2949673e+09;
            }
            fStack_c = fVar15 * fStack_c;
            iVar8 = (int)fStack_c;
            if (fStack_c - (float)iVar8 <= 0.0) {
              fVar15 = *(float *)(*(int *)(iVar7 + 8) + iVar8 * 4);
            }
            else {
              fVar15 = *(float *)(*(int *)(iVar7 + 8) + iVar8 * 4);
              fVar15 = (*(float *)(*(int *)(iVar7 + 8) + 4 + iVar8 * 4) - fVar15) *
                       (fStack_c - (float)iVar8) + fVar15;
            }
          }
          (**(code **)(**(int **)((int)this + 0xc4) + 0x74))
                    (*(undefined4 *)((int)this + 0x38),*(undefined4 *)(iVar7 + 0x24),
                     pfVar10[2] * fVar15 * (fStack_8 - fVar14),0);
          local_28 = local_28 + 0xc;
          iVar11 = iVar11 + 0x2c;
          iStack_24 = iStack_24 + -1;
        } while (iStack_24 != 0);
      }
      *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x44);
      *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0x48);
    }
    if ((*(char *)((int)this + 0x16) == '\0') &&
       (puVar2 = *(undefined4 **)((int)this + 0x38), ((uint)puVar2[1] >> 0xe & 1) != 0)) {
      (**(code **)(*(int *)*puVar2 + 0x16c))(puVar2,1);
      if (((*(uint *)(*(int *)((int)this + 0xc) + 0xc) >> 2 & 1) != 0) &&
         (piVar9 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule(), piVar9 != (int *)0x0)) {
        fStack_20 = *(float *)((int)this + 0x38);
        uStack_10 = 0;
        uStack_18 = 1;
        (**(code **)(*piVar9 + 0x14))
                  (*(undefined4 *)(*(int *)((int)this + 0xc) + 0x88),&fStack_20,0);
      }
      *(undefined1 *)((int)this + 0x16) = 1;
    }
    return;
  }
  bVar4 = true;
  iVar7 = *(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 6;
  if (iVar7 != 0) {
    iVar11 = 0;
    local_28 = iVar7;
    do {
      cVar6 = (**(code **)(**(int **)(iVar11 + 0x3c + *(int *)((int)this + 0xac)) + 0x10))();
      if (cVar6 != '\0') {
        bVar4 = false;
        (**(code **)(**(int **)(iVar11 + 0x3c + *(int *)((int)this + 0xac)) + 0x14))
                  (param_1,param_2,uVar5);
      }
      iVar11 = iVar11 + 0x40;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
    local_28 = 0;
    if (!bVar4) goto LAB_007d4ea4;
  }
  iVar7 = *(int *)((int)this + 0xa8);
  iVar8 = *(int *)(iVar7 + 0x44) - *(int *)(iVar7 + 0x40);
  iVar11 = iVar8 >> 0x1f;
  iVar8 = iVar8 / 0x1c + iVar11;
  uVar12 = 0;
  if (iVar8 != iVar11) {
    piVar9 = (int *)(*(int *)(iVar7 + 0x40) + 0x18);
    do {
      if (*piVar9 != 0) goto LAB_007d4ea4;
      uVar12 = uVar12 + 1;
      piVar9 = piVar9 + 7;
    } while (uVar12 < (uint)(iVar8 - iVar11));
  }
  (**(code **)(*(int *)this + 0xc))(1);
  return;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
undefined2 * __cdecl __thiscall SP::cTribeModeStrategy::ContinueLoading(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  if (param_1 != param_2) {
    puVar4 = (undefined4 *)(param_1 + 0x14);
    ExceptionList = &local_c;
    do {
      local_4 = 0;
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = *param_1;
        param_3[1] = *(undefined2 *)((int)puVar4 + -0x26);
        *(undefined4 *)(param_3 + 2) = puVar4[-9];
        *(undefined4 *)(param_3 + 4) = puVar4[-8];
        *(undefined4 *)(param_3 + 6) = puVar4[-7];
        *(undefined4 *)(param_3 + 8) = puVar4[-6];
        uVar1 = puVar4[-4];
        uVar2 = puVar4[-3];
        *(undefined4 *)(param_3 + 10) = puVar4[-5];
        *(undefined4 *)(param_3 + 0xc) = uVar1;
        *(undefined4 *)(param_3 + 0xe) = uVar2;
        uVar1 = puVar4[-1];
        uVar2 = *puVar4;
        *(undefined4 *)(param_3 + 0x10) = puVar4[-2];
        *(undefined4 *)(param_3 + 0x12) = uVar1;
        *(undefined4 *)(param_3 + 0x14) = uVar2;
        uVar1 = puVar4[2];
        uVar2 = puVar4[3];
        *(undefined4 *)(param_3 + 0x16) = puVar4[1];
        *(undefined4 *)(param_3 + 0x18) = uVar1;
        *(undefined4 *)(param_3 + 0x1a) = uVar2;
        *(undefined4 *)(param_3 + 0x1c) = puVar4[4];
        piVar3 = (int *)puVar4[5];
        *(int **)(param_3 + 0x1e) = piVar3;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x34))();
        }
      }
      param_1 = param_1 + 0x20;
      param_3 = param_3 + 0x20;
      puVar4 = puVar4 + 0x10;
    } while (param_1 != param_2);
    ExceptionList = local_c;
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void * __cdecl __thiscall SP::cTribeModeStrategy::ContinueLoading(ushort *param_1,ushort *param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  void *this;
  ushort *puVar3;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar3 = param_2 + -0x20;
    this = (void *)((int)param_3 + -0x40);
    SP::cGamePlantManager::InitForGame(this,puVar3);
    *(undefined4 *)((int)param_3 + -8) = *(undefined4 *)(param_2 + -4);
    piVar1 = *(int **)(param_2 + -2);
    piVar2 = *(int **)((int)param_3 + -4);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))();
      }
      *(int **)((int)param_3 + -4) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))();
      }
    }
    param_3 = this;
    param_2 = puVar3;
  } while (puVar3 != param_1);
  return this;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
undefined2 * __cdecl __thiscall SP::cTribeModeStrategy::ContinueLoading(undefined2 *param_1,ushort *param_2,undefined2 *param_3)

{
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
  FUN_0041cb40(param_1 + 10,(undefined4 *)(param_3 + 10));
  FUN_00537f40(param_1,param_2);
  return param_1;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
undefined2 * __fastcall __thiscall SP::cTribeModeStrategy::ContinueLoading(undefined2 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215e39;
  local_c = ExceptionList;
  iVar2 = 0x18;
  puVar1 = param_1;
  ExceptionList = &local_c;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x52) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  local_4 = 1;
  _eh_vector_constructor_iterator_(param_1 + 0x5a,4,9,SP::cCreaturePersonalityData::LikesObjectType,SP::cDefaultToolProjectile::Update);
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::ContinueLoading(void *this,ushort *param_1,ushort *param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort local_38;
  ushort local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar3 = param_2;
  puVar2 = param_1;
  if (*(int *)((int)this + 0xa8) != 0) {
    local_34 = *(undefined4 *)(param_1 + 2);
    local_36 = param_1[1];
    local_38 = *param_1;
    local_30 = *(undefined4 *)(param_1 + 4);
    local_2c = *(undefined4 *)(param_1 + 6);
    local_28 = *(float *)(param_1 + 8);
    puVar1 = param_1 + 10;
    FUN_0041cb40(&local_24,(undefined4 *)puVar1);
    local_28 = *(float *)((int)this + 0x30) * local_28;
    local_38 = local_38 | 1;
    local_36 = local_36 + 1;
    FUN_007d4980(*(void **)((int)this + 0xa8),&local_38);
    param_1 = (ushort *)(*(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 6);
    if (param_1 != (ushort *)0x0) {
      param_2 = (ushort *)0x0;
      do {
        local_34 = *(undefined4 *)(puVar2 + 2);
        local_36 = puVar2[1];
        local_38 = *puVar2;
        local_30 = *(undefined4 *)(puVar2 + 4);
        local_2c = *(undefined4 *)(puVar2 + 6);
        local_28 = *(float *)(puVar2 + 8);
        local_24 = *(undefined4 *)puVar1;
        local_20 = *(undefined4 *)(puVar2 + 0xc);
        local_1c = *(undefined4 *)(puVar2 + 0xe);
        local_18 = *(undefined4 *)(puVar2 + 0x10);
        local_14 = *(undefined4 *)(puVar2 + 0x12);
        local_10 = *(undefined4 *)(puVar2 + 0x14);
        local_c = *(undefined4 *)(puVar2 + 0x16);
        local_8 = *(undefined4 *)(puVar2 + 0x18);
        local_4 = *(undefined4 *)(puVar2 + 0x1a);
        FUN_00537f40(&local_38,(ushort *)(*(int *)((int)this + 0xac) + (int)param_2));
        local_28 = *(float *)((int)this + 0x30) * local_28;
        local_38 = local_38 | 1;
        local_36 = local_36 + 1;
        (**(code **)(**(int **)((int)param_2 + *(int *)((int)this + 0xac) + 0x3c) + 0x18))
                  (&local_38,puVar3);
        param_2 = param_2 + 0x20;
        param_1 = (ushort *)((int)param_1 + -1);
      } while (param_1 != (ushort *)0x0);
    }
  }
  local_34 = *(undefined4 *)(puVar3 + 2);
  local_38 = *puVar3;
  local_36 = puVar3[1];
  local_30 = *(undefined4 *)(puVar3 + 4);
  local_2c = *(undefined4 *)(puVar3 + 6);
  local_28 = *(float *)(puVar3 + 8);
  local_24 = *(undefined4 *)(puVar3 + 10);
  local_20 = *(undefined4 *)(puVar3 + 0xc);
  local_1c = *(undefined4 *)(puVar3 + 0xe);
  local_18 = *(undefined4 *)(puVar3 + 0x10);
  local_14 = *(undefined4 *)(puVar3 + 0x12);
  local_10 = *(undefined4 *)(puVar3 + 0x14);
  local_c = *(undefined4 *)(puVar3 + 0x16);
  local_8 = *(undefined4 *)(puVar3 + 0x18);
  local_4 = *(undefined4 *)(puVar3 + 0x1a);
  FUN_00537f40(&local_38,puVar2);
  puVar2 = (ushort *)((int)this + 0x3c);
  SP::cGamePlantManager::InitForGame(puVar2,&local_38);
  *puVar2 = *puVar2 | 1;
  *(short *)((int)this + 0x3e) = *(short *)((int)this + 0x3e) + 1;
  *(float *)((int)this + 0x4c) = *(float *)((int)this + 0x30) * *(float *)((int)this + 0x4c);
  if (*(int *)((int)this + 0x38) != 0) {
    SP::cGamePlantManager::InitForGame((void *)(*(int *)((int)this + 0x38) + 8),puVar2);
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __fastcall __thiscall SP::cTribeModeStrategy::ContinueLoading(uint *param_1)

{
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x40) {
    if (*(int **)(uVar3 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 0x3c) + 0x38))();
    }
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
int * __cdecl __thiscall SP::cTribeModeStrategy::ContinueLoading(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x1e) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(puVar1 + 1,(undefined1 *)(param_2 + 1));
    }
    *param_1 = *param_1 + 0x78;
  }
  return param_1;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
undefined4 * __thiscall __thiscall SP::cTribeModeStrategy::ContinueLoading(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined ***)this = &PTR_LAB_014123b8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014123b4;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 1;
  *(undefined1 *)((int)this + 0x16) = 0;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = 0x3f800000;
  *(undefined4 *)((int)this + 0x24) = 0x3f800000;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  *(undefined4 *)((int)this + 0x34) = 0x3727c5ac;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined2 *)((int)this + 0x3c) = 0;
  *(undefined2 *)((int)this + 0x3e) = 0;
  *(undefined4 *)((int)this + 0x40) = DAT_016371dc;
  *(undefined4 *)((int)this + 0x44) = DAT_016371e0;
  *(undefined4 *)((int)this + 0x48) = DAT_016371e4;
  *(undefined4 *)((int)this + 0x4c) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x50),(undefined4 *)&DAT_01637360);
  *(undefined4 *)((int)this + 0x74) = DAT_016371dc;
  *(undefined4 *)((int)this + 0x78) = DAT_016371e0;
  uVar1 = DAT_016371e4;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x7c) = uVar1;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0x80) = 0x3f800000;
  *(undefined4 *)((int)this + 0x84) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0x88) = 0x3f800000;
  *(undefined4 *)((int)this + 0x8c) = 0x3f800000;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  return this;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __fastcall __thiscall SP::cTribeModeStrategy::ContinueLoading(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01215e8d;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_014123b8;
  param_1[1] = &PTR_LAB_014123b4;
  local_4 = 4;
  SP::cTribeModeStrategy::ContinueLoading(param_1 + 0x2b);
  puVar1 = (undefined4 *)param_1[0x2a];
  local_4._0_1_ = 3;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[0x29];
  local_4 = CONCAT31(local_4._1_3_,2);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  iVar2 = param_1[0x24];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  puVar1 = (undefined4 *)param_1[0xe];
  local_4 = local_4 & 0xffffff00;
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))(puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
undefined4 * __fastcall __thiscall SP::cTribeModeStrategy::ContinueLoading(undefined4 *param_1)

{
  *param_1 = &PTR_EA::Audio::Eapd::binbuf_eval;
  param_1[1] = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = DAT_01637118;
  param_1[4] = DAT_0163711c;
  param_1[5] = DAT_01637120;
  param_1[6] = 0x3f800000;
  FUN_0041cb40(param_1 + 7,&DAT_0163725c);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return param_1;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __fastcall __thiscall SP::cTribeModeStrategy::ContinueLoading(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  for (iVar3 = *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac) >> 6; iVar3 != 0;
      iVar3 = iVar3 + -1) {
    (**(code **)(**(int **)(iVar4 + 0x3c + *(int *)(param_1 + 0xac)) + 4))();
    iVar1 = *(int *)(iVar4 + 0x38 + *(int *)(param_1 + 0xac));
    if (iVar1 != 0) {
      SP::cTribeModeStrategy::ContinueLoading(iVar1);
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar4 = iVar4 + 0x40;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    if (1 < (int)puVar2[0x10]) {
      puVar2[0x10] = puVar2[0x10] + -1;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      return;
    }
    (**(code **)(*(int *)*puVar2 + 0x170))(puVar2,(uint)puVar2[1] >> 0x1f);
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  return;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __fastcall __thiscall SP::cTribeModeStrategy::ContinueLoading(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 *local_74;
  int local_70;
  undefined4 local_6c;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 *local_64;
  undefined1 *local_60;
  void **local_5c;
  undefined1 *local_54;
  undefined1 local_4c [48];
  void *pvStack_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211688;
  local_c = ExceptionList;
  local_64 = local_4c;
  local_5c = &local_c;
  local_88 = *(undefined4 *)(param_1 + 0x40);
  local_84 = *(undefined4 *)(param_1 + 0x44);
  local_80 = *(undefined4 *)(param_1 + 0x48);
  local_7c = 0;
  local_78 = 0;
  local_74 = (undefined1 *)0x0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_67 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  local_60 = local_64;
  local_54 = local_64;
  cVar2 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))
                    (&local_88,*(undefined4 *)(param_1 + 0x34),&local_64,&local_7c);
  if (cVar2 != '\0') {
    iVar3 = local_70 - (int)local_74 >> 2;
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        iVar1 = *(int *)(*(int *)(local_74 + iVar4 * 4) + 0x90);
        if ((iVar1 != 0) &&
           ((*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x18) ||
            (*(int *)(iVar1 + 0x10) == *(int *)(param_1 + 0x1c))))) {
          (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x38) + 0x16c))
                    (*(undefined4 **)(param_1 + 0x38),0);
          FUN_00478db0((void *)(param_1 + 0x38),*(int *)(local_74 + iVar4 * 4));
          if (local_74 == (undefined1 *)0x0) {
            ExceptionList = pvStack_1c;
            return;
          }
          if (local_74 == local_64) {
            ExceptionList = pvStack_1c;
            return;
          }
          goto LAB_007d5f57;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
  }
  if ((local_74 != (undefined1 *)0x0) && (local_74 != local_64)) {
LAB_007d5f57:
    SP::cMeshSimplifier::Simplify((int)local_74);
  }
  ExceptionList = pvStack_1c;
  return;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall SP::cTribeModeStrategy::ContinueLoading(void)

{
  _DAT_01676358 = &LAB_007d5fb0;
  _DAT_0167635c = SP::cTribeModeStrategy::PreGameModeTransition;
  _DAT_01676364 = &LAB_007d4540;
  _DAT_01676368 = 7;
  _DAT_0167636c = 8;
  return;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeModeStrategy::ContinueLoading(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 0xc,&DAT_013ebc58,0);
    }
    puVar4 = (undefined4 *)cSPUIGlobalUIRootWinProc::DoMessage(*(undefined4 **)this,param_1,puVar3);
    SP::cSPCreatureBase::StartRangedAttack(puVar4,uVar2,param_3);
    uVar5 = cSPUIGlobalUIRootWinProc::DoMessage(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_00898b80(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      eastl::VectorBase_cSPVector3_SP::SP_STL_Sound_::VectorBase_cSPVector3_SP::SP_STL_Sound((int)param_1,(int)(puVar3 + iVar1),puVar3);
      GonzagoHintConditions(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    SP::cSPCreatureBase::StartRangedAttack(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_00898b80(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    GonzagoHintConditions(puVar4,puVar3,&local_c);
    return;
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
int __thiscall SP::cTribeModeStrategy::ContinueLoading(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x78,&DAT_013ebc58,0);
  }
  SP::cTribeModeStrategy::ContinueLoading(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
// [PDB] SP::cTribeModeStrategy::ContinueLoading - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; unsigned int)
undefined4 * __cdecl __thiscall SP::cTribeModeStrategy::ContinueLoading(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *this;
  ushort *puVar1;
  
  if (param_1 != param_2) {
    this = param_3 + 0x10;
    puVar1 = (ushort *)(param_1 + 0x10);
    do {
      *param_3 = *param_1;
      *(char *)(this + -0xf) = (char)puVar1[-0x1e];
      SP::cGamePlantManager::InitForGame(this + -0xe,puVar1 + -0x1c);
      SP::cGamePlantManager::InitForGame(this,puVar1);
      param_1 = param_1 + 0x1e;
      param_3 = param_3 + 0x1e;
      this = this + 0x1e;
      puVar1 = puVar1 + 0x3c;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
void __thiscall __thiscall SP::cTribeModeStrategy::HandleSimulationUpdate(void *this,ushort *param_1)

{
  ushort *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 < *(ushort **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(ushort **)((int)this + 4) = this_00 + 0x20;
    local_4 = 0;
    if (this_00 != (ushort *)0x0) {
      SP::cTribeModeStrategy::ContinueLoading(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007d6620(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
int * __thiscall __thiscall SP::cTribeModeStrategy::HandleSimulationUpdate(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar1) / 0x78;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x78) < uVar3) {
      iVar6 = SP::cTribeModeStrategy::ContinueLoading(uVar3,puVar1,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = iVar6 + uVar3 * 0x78;
    }
    else {
      uVar4 = (*(int *)((int)this + 4) - *(int *)this) / 0x78;
      if (uVar4 < uVar3) {
        SP::cTribeModeStrategy::ContinueLoading(puVar1,puVar1 + uVar4 * 0x1e,*(undefined4 **)this);
        param_1 = (int *)piVar5[1];
        SP::cTribeModeStrategy::ContinueLoading((int *)&param_1,
                     (undefined4 *)
                     (*piVar5 + ((*(int *)((int)this + 4) - *(int *)this) / 0x78) * 0x78),param_1,
                     *(int *)((int)this + 4));
      }
      else {
        SP::cTribeModeStrategy::ContinueLoading(puVar1,(undefined4 *)param_1[1],*(undefined4 **)this);
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x78;
  }
  return this;
}

// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
void __thiscall __thiscall SP::cTribeModeStrategy::HandleSimulationUpdate(void *this,undefined4 *param_1,uint param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int local_28;
  int local_24 [5];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = param_3;
  uVar4 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215f18;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1c) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    uVar7 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      puVar6 = (undefined4 *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 0x1c,&DAT_013ebc58,0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined4 **)this;
    param_1 = FUN_007d69f0(puVar1,param_1,puVar6);
    FUN_007d4940((int)puVar1,(int)puVar3,(int)puVar6);
    FUN_007d68f0((int)param_1,uVar4,param_3);
    puVar1 = param_1 + uVar4 * 7;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_007d69f0(puVar3,*(undefined4 **)((int)this + 4),puVar1);
    FUN_007d4940((int)puVar3,(int)param_1,(int)puVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(undefined4 **)this = puVar6;
    *(int **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar6 + param_2 * 7;
  }
  else if (param_2 != 0) {
    local_28 = *param_3;
    ExceptionList = &local_c;
    SP::cTribeModeStrategy::ContinueLoading(local_24,param_3 + 1);
    local_10 = piVar5[6];
    puVar6 = *(undefined4 **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x1c;
    local_4 = 0;
    if (uVar4 < uVar7) {
      FUN_007d67e0((int *)&param_3,puVar6 + uVar4 * -7,puVar6,(int)puVar6);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x1c;
      SP::cTribeModeStrategy::HandleSimulationUpdate((int)param_1,(int)(puVar6 + uVar4 * -7),puVar6);
      SP::cTribeModeStrategy::HandleSimulationUpdate(puVar1,puVar1 + uVar4 * 7,&local_28);
    }
    else {
      FUN_007d68f0((int)puVar6,uVar4 - uVar7,&local_28);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar7) * 0x1c;
      FUN_007d67e0((int *)&param_1,param_1,puVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x1c;
      SP::cTribeModeStrategy::HandleSimulationUpdate(puVar1,puVar6,&local_28);
    }
    if ((local_24[0] != 0) && (*(int *)(local_24[0] + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_24[0]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
// [PDB] SP::cTribeModeStrategy::HandleSimulationUpdate - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeModeStrategy *; float, float)
void __thiscall __thiscall SP::cTribeModeStrategy::HandleSimulationUpdate(void *this,uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215f18;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x1c) < param_1) {
    local_28 = -1;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    SP::cTribeModeStrategy::HandleSimulationUpdate(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x1c,&local_28);
    if ((local_24 != 0) && (*(int *)(local_24 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_24);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    SP::cTribeModeStrategy::HandleSimulationUpdate(this,(undefined4 *)(iVar2 + param_1 * 0x1c),puVar1);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cTribeModeStrategy::Read - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cTribeModeStrategy::Read - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; SP::cIObjectDatabaseIStream *)
void __fastcall __thiscall SP::cTribeModeStrategy::Read(int param_1)

{
  if (*(char *)(param_1 + 0x14) != '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
    if (*(int *)(param_1 + 0x24) != -1) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(*(int *)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
    }
  }
  return;
}

// [PDB] SP::cTribeModeStrategy::Read - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cTribeModeStrategy::Read - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; SP::cIObjectDatabaseIStream *)
void __thiscall SP::cTribeModeStrategy::Read(void)

{
  _DAT_01675ff8 = &LAB_007d7ed0;
  _DAT_01675ff0 = 0;
  return;
}

// [PDB] SP::cTribeModeStrategy::Read - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cTribeModeStrategy::Read - see headers/SP/cTribeModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeModeStrategy *; SP::cIObjectDatabaseIStream *)
void __thiscall __thiscall SP::cTribeModeStrategy::Read(void *this,ushort *param_1,undefined2 *param_2)

{
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined2 local_36;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined1 local_24 [36];
  
  local_34 = *(float *)(param_2 + 2);
  local_36 = param_2[1];
  local_30 = *(float *)(param_2 + 4);
  local_2c = *(float *)(param_2 + 6);
  local_38 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  if (((*(float *)((int)this + 0x18) != local_34) || (*(float *)((int)this + 0x1c) != local_30)) ||
     (*(float *)((int)this + 0x20) != local_2c)) {
    *(float *)((int)this + 0x18) = local_34;
    *(float *)((int)this + 0x1c) = local_30;
    *(float *)((int)this + 0x20) = local_2c;
    if (*(int *)((int)this + 0x24) != -1) {
      local_44 = *(undefined4 *)((int)this + 0x18);
      local_40 = *(undefined4 *)((int)this + 0x1c);
      local_3c = *(undefined4 *)((int)this + 0x20);
      (**(code **)(**(int **)((int)this + 0x10) + 0x10))(*(int *)((int)this + 0x24),&local_44);
    }
  }
  return;
}

