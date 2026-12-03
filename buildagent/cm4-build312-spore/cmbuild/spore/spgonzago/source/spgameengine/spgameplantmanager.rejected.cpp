// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений SP::cCreatureTreeData (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void * __thiscall __thiscall SP::cCreatureTreeData::_scalar_deleting_destructor(SP::cCreatureTreeData *this, unsigned int param_1)

{
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cTerrainDistributeInfo::AsInterface - see headers/SP/cTerrainDistributeInfo.h
// [PDB] authentic signature: thiscall void * (this: SP::cTerrainDistributeInfo *; EA::COM::InterfaceId)
// [PDB] SP::cTerrainDistributeInfo::AsInterface - see headers/SP/cTerrainDistributeInfo.h
// [PDB] authentic signature: thiscall void * (this: SP::cTerrainDistributeInfo *; EA::COM::InterfaceId)
void __fastcall __thiscall SP::cTerrainDistributeInfo::AsInterface(int param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}

// [PDB] SP::cGamePlantManager::RemoveInteractiveOrnament - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::cInteractiveOrnament *, bool8)
// [PDB] SP::cGamePlantManager::RemoveInteractiveOrnament - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::cInteractiveOrnament *, bool8)
void __thiscall __thiscall SP::cGamePlantManager::RemoveInteractiveOrnament(void *this,char param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (param_1 == '\0') {
    SP::sUpdateAngle(*(void **)((int)this + 0x30),*(char **)((int)this + 0x3c),0x27,
                 *(undefined4 *)((int)this + 0x38));
  }
  piVar2 = (int *)((int)this + 0x38);
  if (*piVar2 != 0) {
    puVar1 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
    }
  }
  *(undefined4 *)((int)this + 0x4c) = 0;
  return;
}

// [PDB] SP::cGamePlantManager::RemoveInteractiveOrnament - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::cInteractiveOrnament *, bool8)
// [PDB] SP::cGamePlantManager::RemoveInteractiveOrnament - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::cInteractiveOrnament *, bool8)
undefined4 * __thiscall __thiscall SP::cGamePlantManager::RemoveInteractiveOrnament(void *this,uint param_1)

{
  FUN_00535be0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений SP::cGamePlantManager (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall __thiscall SP::cGamePlantManager::_scalar_deleting_destructor(void *this,uint param_1,undefined4 *param_2)

{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    FUN_005375d0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),param_2);
  }
  else {
    spstl::sp_fixed_vector_SP::cSpatialObject_128_::sp_fixed_vector_SP::cSpatialObject_128(this,(undefined4 *)(param_1 * 0x10 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}

// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __thiscall __thiscall SP::cGamePlantManager::BuildRockSpeciesList(void *this,undefined4 *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    if (this_00 != (void *)0x0) {
      SP::cGamePlantManager::BuildRockSpeciesList(this_00,param_1);
    }
  }
  else {
    SP::cGamePlantManager::BuildRockSpeciesList(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void * __cdecl __thiscall SP::cGamePlantManager::BuildRockSpeciesList(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_2c;
  void *local_1c;
  
  local_1c = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 4) {
    if (local_1c != (void *)0x0) {
      SP::cGamePlantManager::BuildRockSpeciesList(local_1c,local_2c);
    }
    local_1c = (void *)((int)local_1c + 0x10);
  }
  return local_1c;
}

// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
undefined4 * __cdecl __thiscall SP::cGamePlantManager::BuildRockSpeciesList(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_28;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 5) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_28;
      local_1c[1] = local_28[1];
      local_1c[2] = local_28[2];
      local_1c[3] = local_28[3];
      local_1c[4] = local_28[4];
    }
    local_1c = local_1c + 5;
  }
  return local_1c;
}

// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __thiscall __thiscall SP::cGamePlantManager::BuildRockSpeciesList(void *this,undefined4 param_1,int param_2)

{
  undefined4 local_c;
  
  if (param_2 == 0) {
    local_c = 0;
  }
  else {
    local_c = param_2 + -0x34;
  }
  *(int *)((int)this + 0x30) = local_c;
  SP::cCreatureTimerBar::Init(this,param_1,param_2);
  return;
}

// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
undefined4 * __thiscall __thiscall SP::cGamePlantManager::BuildRockSpeciesList(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined1 *)((int)this + 0xc) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)((int)this + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
  *(undefined2 *)((int)this + 0xe) = *(undefined2 *)((int)param_1 + 0xe);
  return this;
}

// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::BuildRockSpeciesList - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __thiscall __thiscall SP::cGamePlantManager::BuildRockSpeciesList(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (void *)0x0;
    }
    else {
      local_90 = (void *)FUN_0042dee0((int)this + 0xc,local_8c << 4,4,0);
    }
    pvVar2 = FUN_00537ac0(*(undefined4 **)this,param_1,local_90);
    if (pvVar2 != (void *)0x0) {
      SP::cGamePlantManager::BuildRockSpeciesList(pvVar2,param_2);
    }
    pvVar2 = FUN_00537ac0(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar2 + 0x10));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_90;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_8c * 0x10 + (int)local_90);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 4;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      SP::cGamePlantManager::BuildRockSpeciesList(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x10));
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x10);
    while (local_28 != param_1) {
      local_2c[-4] = local_28[-4];
      local_2c[-3] = local_28[-3];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = local_28[-1];
      local_2c = local_2c + -4;
      local_28 = local_28 + -4;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    param_1[3] = local_8[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
  }
  return;
}

// [PDB] SP::cGamePlantManager::InitForGame - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::InitForGame - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
ushort * __thiscall __thiscall SP::cGamePlantManager::InitForGame(void *this,ushort *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  
  if (((*(ushort *)this == *param_1) &&
      (uVar2 = FUN_0041dd30((float *)((int)this + 4),(float *)(param_1 + 2)), (uVar2 & 0xff) == 0))
     && (*(float *)((int)this + 0x10) == *(float *)(param_1 + 8))) {
    if ((*(ushort *)this & 2) == 0) {
      return this;
    }
    bVar1 = operator!=<>((float *)((int)this + 0x14),(float *)(param_1 + 10));
    if (!bVar1) {
      return this;
    }
  }
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  *(ushort *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  puVar4 = param_1 + 10;
  puVar5 = (undefined4 *)((int)this + 0x14);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *(undefined4 *)puVar4;
    puVar4 = puVar4 + 2;
    puVar5 = puVar5 + 1;
  }
  return this;
}

// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
undefined2 * __thiscall __thiscall SP::cGamePlantManager::UpdateCreatureTrees(void *this,undefined2 *param_1)

{
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  return this;
}

// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
undefined4 * __thiscall __thiscall SP::cGamePlantManager::UpdateCreatureTrees(void *this,uint param_1)

{
  SP::cGamePlantManager::UpdateCreatureTrees(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
undefined4 * __cdecl __thiscall SP::cGamePlantManager::UpdateCreatureTrees(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *local_28;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xb8,"Swarm",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    local_28 = SP::cGamePlantManager::UpdateCreatureTrees(puVar1);
  }
  SP::cGameTerrainCursor::GetDiagonalPosition2(param_1,param_2,(int)local_28);
  return local_28;
}

// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
undefined4 * __thiscall __thiscall SP::cGamePlantManager::UpdateCreatureTrees(void *this,uint param_1)

{
  SP::cGamePlantManager::UpdateCreatureTrees(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
undefined4 * __thiscall __thiscall SP::cGamePlantManager::UpdateCreatureTrees(void *this,uint param_1)

{
  SP::cGamePlantManager::UpdateCreatureTrees((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __cdecl __thiscall SP::cGamePlantManager::UpdateCreatureTrees(int param_1,int *param_2)

{
  EA::AutoRefCount_SP::cCursorMessageHandler_::AutoRefCount_SP::cCursorMessageHandler(param_2,param_1);
  return;
}

// [PDB] SP::cGamePlantManager::LoadOrnamentsForTreeDistribute - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; int, int, uint64, EA::Swarm::cDistributeSample *, unsigned int, float)
// [PDB] SP::cGamePlantManager::LoadOrnamentsForTreeDistribute - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; int, int, uint64, EA::Swarm::cDistributeSample *, unsigned int, float)
void __thiscall __thiscall SP::cGamePlantManager::LoadOrnamentsForTreeDistribute(void *this,void *param_1)

{
  uint uVar1;
  int local_30;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_30 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_30 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = local_30 + 8;
  }
  local_10 = local_30;
  local_8 = 0;
  local_c = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,0,100);
  for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
    local_18 = SP::cSPUISpace::UpdateCargoSlots(*(byte **)(local_c + local_14 * 4),0x811c9dc5,1);
    FUN_00454860((void *)(local_10 + 4),&local_18);
  }
  uVar1 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"random");
  if ((uVar1 & 0xff) == 0) {
    uVar1 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"randomStart");
    if ((uVar1 & 0xff) != 0) {
      *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 2;
    }
  }
  else {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 1;
  }
  return;
}

// [PDB] SP::cGamePlantManager::LoadOrnamentsForTreeDistribute - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; int, int, uint64, EA::Swarm::cDistributeSample *, unsigned int, float)
// [PDB] SP::cGamePlantManager::LoadOrnamentsForTreeDistribute - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; int, int, uint64, EA::Swarm::cDistributeSample *, unsigned int, float)
void __thiscall __thiscall SP::cGamePlantManager::LoadOrnamentsForTreeDistribute(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_24;
  int local_8;
  
  local_24 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_24 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = local_24 + 8;
  }
  local_8 = 0;
  puVar1 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,1,1);
  uVar2 = SP::sPlayEffect(*(void **)(*(int *)((int)this + 0xc) + 0x30),(char *)*puVar1,0x26);
  *(undefined4 *)(local_24 + 0x18) = uVar2;
  return;
}

// [PDB] SP::cGamePlantManager::LoadOrnamentsForTreeDistribute - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; int, int, uint64, EA::Swarm::cDistributeSample *, unsigned int, float)
// [PDB] SP::cGamePlantManager::LoadOrnamentsForTreeDistribute - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; int, int, uint64, EA::Swarm::cDistributeSample *, unsigned int, float)
void __thiscall __thiscall SP::cGamePlantManager::LoadOrnamentsForTreeDistribute(void *this,void *param_1)

{
  int iVar1;
  long lVar2;
  float *pfVar3;
  uint uVar4;
  int local_80;
  float local_3c [7];
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_80 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_80 == 0) {
    local_80 = 0;
  }
  else {
    local_80 = local_80 + 8;
  }
  local_10 = local_80;
  local_8 = 0;
  local_c = (int *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,1,1);
  iVar1 = _strnicmp((char *)*local_c,"color",5);
  if ((iVar1 == 0) && (iVar1 = isdigit((uint)*(byte *)(*local_c + 5)), iVar1 != 0)) {
    lVar2 = atol((char *)(*local_c + 5));
    local_14 = lVar2 - 1;
    if (2 < local_14) {
      return;
    }
    *(undefined1 *)(local_10 + 0x2c) = (undefined1)local_14;
    *(undefined4 *)(local_10 + 0x20) = 0;
    *(undefined4 *)(local_10 + 0x24) = 0;
    *(undefined4 *)(local_10 + 0x28) = 0x3f800000;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"identity");
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 0x2c) = 0xfe;
      *(undefined4 *)(local_10 + 0x20) = 0;
      *(undefined4 *)(local_10 + 0x24) = 0;
      *(undefined4 *)(local_10 + 0x28) = 0x3f800000;
    }
    else {
      pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xb0))();
      local_20 = 0.0;
      if (0.0 <= *pfVar3) {
        local_20 = *pfVar3;
      }
      if (1.0 <= local_20) {
        local_20 = 1.0;
      }
      local_1c = 0.0;
      if (0.0 <= pfVar3[1]) {
        local_1c = pfVar3[1];
      }
      if (1.0 <= local_1c) {
        local_1c = 1.0;
      }
      local_18 = 0.0;
      if (0.0 <= pfVar3[2]) {
        local_18 = pfVar3[2];
      }
      if (1.0 <= local_18) {
        local_18 = 1.0;
      }
      *(undefined1 *)(local_10 + 0x2c) = 0xff;
      pfVar3 = FUN_00529d30(local_3c,local_20,local_1c,local_18);
      *(float *)(local_10 + 0x20) = *pfVar3;
      *(float *)(local_10 + 0x24) = pfVar3[1];
      *(float *)(local_10 + 0x28) = pfVar3[2];
    }
  }
  uVar4 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"identity");
  if ((uVar4 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x80;
  }
  return;
}

// [PDB] SP::cGamePlantManager::LoadOrnamentsForTreeDistribute - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; int, int, uint64, EA::Swarm::cDistributeSample *, unsigned int, float)
// [PDB] SP::cGamePlantManager::LoadOrnamentsForTreeDistribute - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; int, int, uint64, EA::Swarm::cDistributeSample *, unsigned int, float)
void __thiscall __thiscall SP::cGamePlantManager::LoadOrnamentsForTreeDistribute(void *this,void *param_1)

{
  undefined4 *puVar1;
  float10 fVar2;
  float10 fVar3;
  int local_28;
  float local_14;
  int local_8;
  
  local_28 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_28 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = local_28 + 8;
  }
  local_8 = 0;
  puVar1 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,1,2);
  if (local_8 == 2) {
    fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar1);
    *(float *)(local_28 + 0x58) = (float)fVar2;
    fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(puVar1[1]);
    *(float *)(local_28 + 0x5c) = (float)fVar2;
  }
  else {
    fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar1);
    local_14 = 0.0;
    puVar1 = (undefined4 *)FUN_00838330(param_1,"vary",1);
    if (puVar1 != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar1);
      local_14 = (float)fVar3;
    }
    *(float *)(local_28 + 0x58) = (1.0 - local_14) * (float)fVar2;
    *(float *)(local_28 + 0x5c) = (local_14 + 1.0) * (float)fVar2;
  }
  return;
}

// [PDB] SP::cGamePlantManager::ShutdownForPlanet - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::ShutdownForPlanet - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __thiscall __thiscall SP::cGamePlantManager::ShutdownForPlanet(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_20;
  int local_8;
  
  local_20 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_20 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = local_20 + 8;
  }
  local_8 = 0;
  puVar1 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,1,1);
  uVar2 = SP::cCreatureModeInputStrategy::ReloadTuning((char *)*puVar1,&PTR_s_alpha_013f2ed0);
  *(char *)(local_20 + 0xa8) = (char)uVar2;
  return;
}

// [PDB] SP::cGamePlantManager::HandleMessage - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePlantManager *; unsigned int, void *)
// [PDB] SP::cGamePlantManager::HandleMessage - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePlantManager *; unsigned int, void *)
void __thiscall __thiscall SP::cGamePlantManager::HandleMessage(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_20;
  int local_8;
  
  local_20 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_20 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = local_20 + 8;
  }
  local_8 = 0;
  puVar1 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,1,1);
  uVar2 = SP::cCreatureModeInputStrategy::ReloadTuning((char *)*puVar1,&PTR_s_alpha_013f2ed0);
  *(char *)(local_20 + 0xaa) = (char)uVar2;
  return;
}

// [PDB] SP::cGamePlantManager::HandleMessage - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePlantManager *; unsigned int, void *)
// [PDB] SP::cGamePlantManager::HandleMessage - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePlantManager *; unsigned int, void *)
void __thiscall __thiscall SP::cGamePlantManager::HandleMessage(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_18;
  int local_14;
  int local_8;
  
  local_28 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_28 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = local_28 + 8;
  }
  local_8 = 0;
  iVar1 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,1,0x32);
  local_14 = 0;
  do {
    if (local_8 <= local_14) {
      return;
    }
    iVar2 = _stricmp(*(char **)(iVar1 + local_14 * 4),"diffuseColor");
    if (iVar2 == 0) {
      *(uint *)(local_28 + 0x68) = *(uint *)(local_28 + 0x68) | 0x80;
      *(uint *)(local_28 + 0x68) = *(uint *)(local_28 + 0x68) | 0x100;
      *(uint *)(local_28 + 0x68) = *(uint *)(local_28 + 0x68) | 0x200;
    }
    else {
      for (local_18 = 0; local_18 < 0x13; local_18 = local_18 + 1) {
        iVar2 = _stricmp(*(char **)(iVar1 + local_14 * 4),(&PTR_DAT_013f2e78)[local_18]);
        if (iVar2 == 0) {
          *(uint *)(local_28 + 0x68) = 1 << ((byte)local_18 & 0x1f) | *(uint *)(local_28 + 0x68);
          break;
        }
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}

// [PDB] SP::cGamePlantManager::HandleMessage - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePlantManager *; unsigned int, void *)
// [PDB] SP::cGamePlantManager::HandleMessage - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePlantManager *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cGamePlantManager::HandleMessage(void *this,uint param_1)

{
  SP::cCreatureTimerBar::Init(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cGamePlantManager::HandleMessage - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePlantManager *; unsigned int, void *)
// [PDB] SP::cGamePlantManager::HandleMessage - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePlantManager *; unsigned int, void *)
void __cdecl __thiscall SP::cGamePlantManager::HandleMessage(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *local_24;
  undefined4 *local_20;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x54,"ArgScript/SPSkinPaintParticleEffectBlock",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = SP::cGamePlantManager::HandleMessage(puVar1);
  }
  (**(code **)(*param_2 + 0x14))("spSkinPaintParticle",local_20);
  local_24 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticleEffect",0);
  if (local_24 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_24);
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_eastl::vector_SP::Audio::TrackEntry_eastl::sp_vector_allocator_::DoInsertValue;
  }
  (**(code **)(*param_1 + 0x18))("spSkinPaintParticle",local_24);
  return;
}

// [PDB] SP::cGamePlantManager::HandleMessage - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePlantManager *; unsigned int, void *)
// [PDB] SP::cGamePlantManager::HandleMessage - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePlantManager *; unsigned int, void *)
undefined4 * __fastcall __thiscall SP::cGamePlantManager::HandleMessage(undefined4 *param_1)

{
  int *piVar1;
  
  eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(param_1);
  *param_1 = &PTR_purecall_013f25d0;
  *param_1 = &PTR_purecall_013f25d0;
  param_1[0xd] = 0x2c96c27;
  *param_1 = &PTR_eastl::vector_SP::Audio::TrackEntry_eastl::sp_vector_allocator_::DoInsertValue;
  piVar1 = param_1 + 0xe;
  *piVar1 = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0xf] = *piVar1;
  param_1[0x10] = *piVar1 + 1;
  param_1[0x12] = 0;
  return param_1;
}

// [PDB] SP::cGamePlantManager::ApplyGameModeSwitch - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::eGameMode)
// [PDB] SP::cGamePlantManager::ApplyGameModeSwitch - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::eGameMode)
int __fastcall __thiscall SP::cGamePlantManager::ApplyGameModeSwitch(int param_1)

{
  int *piVar1;
  undefined4 local_14;
  
  piVar1 = (int *)FUN_0067ddd0();
  if (((piVar1 == (int *)0x0) || (*(int *)(param_1 + 0x18) < 0)) || (*(int *)(param_1 + 0xac) < 0))
  {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*piVar1 + 0x70))
                         (0x26,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xac));
    *(undefined4 *)(local_14 + 0xb4) = *(undefined4 *)(param_1 + 0xac);
    if (local_14 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = local_14 + 8;
    }
  }
  return local_14;
}

// [PDB] SP::cGamePlantManager::ApplyGameModeSwitch - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::eGameMode)
// [PDB] SP::cGamePlantManager::ApplyGameModeSwitch - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::eGameMode)
void __fastcall __thiscall SP::cGamePlantManager::ApplyGameModeSwitch(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2c) = 0xff;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xa9) = 0;
  *(undefined1 *)(param_1 + 0xaa) = 0;
  return;
}

