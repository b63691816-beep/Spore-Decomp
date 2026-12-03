// [PDB] SP::cSPCreatureBase::IsDead - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::IsDead - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::IsDead(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 in_stack_ffffff94;
  int local_44;
  int local_38;
  int local_30;
  int *local_2c;
  undefined1 local_25;
  int local_24;
  int local_20;
  int local_1c;
  char *local_18 [4];
  FILE *local_8;
  
  FUN_00472f50(local_18,0,"%ls.blocks");
  local_8 = fopen(local_18[0],"w");
  fprintf(local_8,"version %d\n");
  fprintf(local_8,"name \"%S\"\n");
  fprintf(local_8,"isPlant %d\n");
  fprintf(local_8,"cal3DRootBlockIndex %d\n");
  fprintf(local_8,"numBlocks %d\n\n");
  local_1c = 0;
  local_20 = (*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28)) / 0x29c;
  for (; local_1c < local_20; local_1c = local_1c + 1) {
    local_24 = local_1c * 0x29c + *(int *)(param_2 + 0x28);
    fprintf(local_8,"block %d\n");
    fprintf(local_8,"\tversion %d\n");
    fprintf(local_8,"\tname %S\n");
    fprintf(local_8,"\tinstanceId %d\n");
    fprintf(local_8,"\tparentIndex %d\n");
    fprintf(local_8,"\tsymmetricIndex %d\n");
    fprintf(local_8,"\tjointPosition %f %f %f\n",(double)*(float *)(local_24 + 0xe0),
            (double)*(float *)(local_24 + 0xe4),(double)*(float *)(local_24 + 0xe8));
    fprintf(local_8,"\tsubmeshIndex %d\n");
    local_25 = 0;
    local_2c = (int *)0x0;
    piVar4 = (int *)SP::cBuildingCityHall::Read();
    piVar2 = local_2c;
    if (local_2c != (int *)0x0) {
      local_2c = (int *)0x0;
      (**(code **)(*piVar2 + 4))();
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))();
    if (cVar3 != '\0') {
      local_30 = 0;
      uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_2c,0xf48eb09,&local_30,piVar4,in_stack_ffffff94);
      if (((uVar5 & 0xff) != 0) && (local_30 == *(int *)(local_24 + 0xd0))) {
        local_25 = 1;
      }
    }
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 4))();
    }
    fprintf(local_8,"\tleftHanded %d\n");
    fprintf(local_8,"\tcal3DBoneName %s\n");
    fprintf(local_8,"\tcal3DOrigin %f %f %f\n",(double)*(float *)(local_24 + 0xf0),
            (double)*(float *)(local_24 + 0xf4),(double)*(float *)(local_24 + 0xf8));
    fprintf(local_8,"\teffectsOrigin %f %f %f\n",(double)*(float *)(local_24 + 0xfc),
            (double)*(float *)(local_24 + 0x100),(double)*(float *)(local_24 + 0x104));
    fprintf(local_8,"\tposition %f %f %f\n",(double)*(float *)(local_24 + 0x108),
            (double)*(float *)(local_24 + 0x10c),(double)*(float *)(local_24 + 0x110));
    fprintf(local_8,"\torientation %f %f %f %f\n",(double)*(float *)(local_24 + 0x114),
            (double)*(float *)(local_24 + 0x118),(double)*(float *)(local_24 + 0x11c),
            (double)*(float *)(local_24 + 0x120));
    fprintf(local_8,"\tbBoxMin %f %f %f\n",(double)*(float *)(local_24 + 0x124),
            (double)*(float *)(local_24 + 0x128),(double)*(float *)(local_24 + 300));
    fprintf(local_8,"\tbBoxMax %f %f %f\n",(double)*(float *)(local_24 + 0x130),
            (double)*(float *)(local_24 + 0x134),(double)*(float *)(local_24 + 0x138));
    fprintf(local_8,"\tscale %f\n",(double)*(float *)(local_24 + 0x13c));
    fprintf(local_8,"\tsoundIDFoot 0x%8.8x\n");
    fprintf(local_8,"\tsoundIDMouth 0x%8.8x\n");
    fprintf(local_8,"\tsoundIDWeapon 0x%8.8x\n");
    local_38 = 0;
    iVar1 = *(int *)(local_24 + 0x150);
    for (; local_38 < iVar1; local_38 = local_38 + 1) {
      fprintf(local_8,"\tcap %s %d\n",*(undefined4 *)(local_24 + 0x158 + local_38 * 8));
    }
    local_44 = 0;
    iVar1 = *(int *)(local_24 + 0x154);
    for (; local_44 < iVar1; local_44 = local_44 + 1) {
      fprintf(local_8,"\tdeformChannel 0x%8.8x %f\n");
    }
    fprintf(local_8,"end\n\n");
  }
  fclose(local_8);
  anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)local_18);
  return;
}

// [PDB] SP::cTerrainMapSet::GetMap - see headers/SP/cTerrainMapSet.h
// [PDB] authentic signature: thiscall SP::cTerrainMapBase * (this: SP::cTerrainMapSet *; SP::tMapType)
// [PDB] SP::cTerrainMapSet::GetMap - see headers/SP/cTerrainMapSet.h
// [PDB] authentic signature: thiscall SP::cTerrainMapBase * (this: SP::cTerrainMapSet *; SP::tMapType)
void __fastcall __thiscall SP::cTerrainMapSet::GetMap(undefined4 *param_1)

{
  uint local_8;
  
  for (local_8 = param_1[3]; local_8 < (uint)param_1[4]; local_8 = local_8 + 4) {
  }
  FUN_00425990(param_1 + 3);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cCastingManager::LoadAnimalStageTuning - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cPropertyList *)
// [PDB] SP::cCastingManager::LoadAnimalStageTuning - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cPropertyList *)
undefined4 * __cdecl __thiscall SP::cCastingManager::LoadAnimalStageTuning(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_2c;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 3) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_2c;
      local_1c[1] = local_2c[1];
      local_1c[2] = local_2c[2];
    }
    local_1c = local_1c + 3;
  }
  return local_1c;
}

// [PDB] SP::cCastingManager::LoadAnimalStageTuning - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cPropertyList *)
// [PDB] SP::cCastingManager::LoadAnimalStageTuning - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cPropertyList *)
undefined4 * __thiscall __thiscall SP::cCastingManager::LoadAnimalStageTuning(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_40;
  
  if (param_1 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0xc,4,0);
  }
  SP::cCastingManager::LoadAnimalStageTuning(param_2,param_3,local_40);
  return local_40;
}

// [PDB] SP::cCastingManager::RecordPersistance - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::RecordPersistance - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __thiscall __thiscall SP::cCastingManager::RecordPersistance(void *this,void *param_1,int param_2)

{
  void *_Dst;
  
  SP::IndexToDirection(this,(param_2 - (int)param_1) + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,param_1,param_2 - (int)param_1);
  *(int *)((int)this + 4) = (param_2 - (int)param_1) + (int)_Dst;
  **(undefined1 **)((int)this + 4) = 0;
  return;
}

// [PDB] SP::cCastingManager::RecordPersistance - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::RecordPersistance - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
int __cdecl __thiscall SP::cCastingManager::RecordPersistance(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    }
    param_3 = param_3 + 0x10;
  }
  return param_3;
}

// [PDB] SP::cCastingManager::RecordPersistance - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::RecordPersistance - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __cdecl __thiscall SP::cCastingManager::RecordPersistance(int param_1,int param_2,int param_3,float param_4,undefined4 param_5)

{
  float *pfVar1;
  undefined4 uVar2;
  int local_8;
  
  while ((local_8 = param_3 + -1 >> 1, param_2 < param_3 &&
         (pfVar1 = (float *)(param_1 + local_8 * 8), *pfVar1 <= param_4 && param_4 != *pfVar1))) {
    uVar2 = *(undefined4 *)(param_1 + 4 + local_8 * 8);
    *(undefined4 *)(param_1 + param_3 * 8) = *(undefined4 *)(param_1 + local_8 * 8);
    *(undefined4 *)(param_1 + 4 + param_3 * 8) = uVar2;
    param_3 = local_8;
  }
  *(float *)(param_1 + param_3 * 8) = param_4;
  *(undefined4 *)(param_1 + 4 + param_3 * 8) = param_5;
  return;
}

// [PDB] SP::cCastingManager::RecordPersistance - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::RecordPersistance - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __cdecl __thiscall SP::cCastingManager::RecordPersistance(undefined4 *param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  fVar1 = *(float *)(param_2 + -8);
  uVar2 = *(undefined4 *)(param_2 + -4);
  uVar3 = param_1[1];
  *(undefined4 *)(param_2 + -8) = *param_1;
  *(undefined4 *)(param_2 + -4) = uVar3;
  FUN_0047ce00((int)param_1,0,(param_2 - (int)param_1 >> 3) + -1,0,fVar1,uVar2);
  return;
}

// [PDB] SP::cCastingManager::ReleaseControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
// [PDB] SP::cCastingManager::ReleaseControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
undefined4 __thiscall SP::cCastingManager::ReleaseControlOfCastMember(void)

{
  return 0x50a1fe5;
}

// [PDB] SP::cCastingManager::ReleaseControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
// [PDB] SP::cCastingManager::ReleaseControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
void __fastcall __thiscall SP::cCastingManager::ReleaseControlOfCastMember(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013ef110;
  param_1[1] = &PTR_LAB_013ef0fc;
  FUN_0047e2c0((int)param_1);
  if (param_1[6] != 0) {
    FUN_0040f360((undefined4 *)param_1[6]);
  }
  if (param_1[5] != 0) {
    FUN_0040f360((undefined4 *)param_1[5]);
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cCastingManager::AssumeControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
// [PDB] SP::cCastingManager::AssumeControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
float10 __fastcall __thiscall SP::cCastingManager::AssumeControlOfCastMember(int param_1)

{
  return (float10)*(float *)(param_1 + 0x4c);
}

// [PDB] SP::cCastingManager::AssumeControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
// [PDB] SP::cCastingManager::AssumeControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
undefined4 * __thiscall SP::cCastingManager::AssumeControlOfCastMember(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}

// [PDB] SP::cCastingManager::AssumeControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
// [PDB] SP::cCastingManager::AssumeControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
undefined4 __fastcall __thiscall SP::cCastingManager::AssumeControlOfCastMember(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}

// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
uint __fastcall __thiscall SP::cCastingManager::HandleMessage(uint param_1)

{
  uint uVar1;
  undefined1 local_38;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = param_1 & 0xffffff00;
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = (uint)((*(uint *)(*(int *)(param_1 + 0x14) + 4) & 1) != 0);
  }
  else {
    if (((*(uint *)(*(int *)(param_1 + 0x14) + 4) & 1) == 0) &&
       ((*(uint *)(*(int *)(param_1 + 0x18) + 4) & 1) == 0)) {
      local_38 = 0;
    }
    else {
      local_38 = 1;
    }
    uVar1 = (uint)local_38;
  }
  return uVar1;
}

// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
void __fastcall __thiscall SP::cCastingManager::HandleMessage(int *param_1)

{
  (**(code **)(*param_1 + 0x30))(1,0);
  (**(code **)(*param_1 + 0x30))(3,1);
  return;
}

// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
void __thiscall __thiscall SP::cCastingManager::HandleMessage(void *this,float param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x14) != 0) {
    iVar1 = *(int *)((int)this + 0x14);
    *(float *)(iVar1 + 0x18) = param_1 * *(float *)((int)this + 0x4c);
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  if (*(int *)((int)this + 0x18) != 0) {
    iVar1 = *(int *)((int)this + 0x18);
    *(float *)(iVar1 + 0x18) = param_1 * *(float *)((int)this + 0x4c);
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  return;
}

// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
undefined4 * __fastcall __thiscall SP::cCastingManager::HandleMessage(undefined4 *param_1)

{
  FUN_0047d6a0(param_1);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::_hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1;
  param_1[1] = &PTR_LAB_013ef1ac;
  return param_1;
}

// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
undefined4 __thiscall SP::cCastingManager::HandleMessage(void)

{
  return 0x50e8e23;
}

// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cCastingManager::HandleMessage(void *this,uint param_1)

{
  SP::cCastingManager::HandleMessage(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
// [PDB] SP::cCastingManager::HandleMessage - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; unsigned int, void *)
void __fastcall __thiscall SP::cCastingManager::HandleMessage(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::_hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1;
  param_1[1] = &PTR_LAB_013ef1ac;
  FUN_0047e2c0((int)param_1);
  SP::cCastingManager::ReleaseControlOfCastMember(param_1);
  return;
}

// [PDB] SP::cCastingManager::UpdateMarkers - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateMarkers - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cCastingManager::UpdateMarkers(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x180) = param_1;
  return;
}

// [PDB] SP::cCastingManager::UpdateMarkers - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateMarkers - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cCastingManager::UpdateMarkers(void *this,float param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float local_f0 [3];
  float local_e4 [3];
  float local_d8 [3];
  float local_cc [3];
  float local_c0 [3];
  float local_b4 [3];
  float local_a8 [3];
  float local_9c [3];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  ushort local_78 [2];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [9];
  undefined1 local_40 [24];
  float local_28;
  float local_24;
  float local_20;
  float local_1c [3];
  float local_10 [3];
  
  FUN_0044ae00(*(void **)((int)this + 0x10),local_40,1,'\0','\0');
  FUN_00409930(local_78);
  puVar3 = &DAT_015d4ea8;
  puVar4 = local_64;
  /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  local_68 = 0x3f800000;
  local_74 = DAT_015d4fd8;
  local_70 = DAT_015d4fdc;
  local_6c = DAT_015d4fe0;
  local_78[0] = 0;
  local_78[1] = 0;
  FUN_00409dd0(local_40,local_78);
  FUN_00409b90(local_40,local_1c);
  pfVar1 = FUN_0041db10(local_9c,local_1c,(float *)((int)this + 0xb8));
  local_90 = *pfVar1;
  local_8c = pfVar1[1];
  local_88 = pfVar1[2];
  FUN_00436ce0(&local_28,&local_90);
  if (ABS(*(float *)((int)this + 0xc4) * local_28 + *(float *)((int)this + 200) * local_24 +
          *(float *)((int)this + 0xcc) * local_20) <= 0.999) {
    pfVar1 = FUN_0041dca0(local_cc,&local_28,&param_1);
    FUN_004098a0(local_10,pfVar1);
  }
  else {
    FUN_004098a0(&local_84,&local_28);
    pfVar1 = FUN_00436ce0(local_a8,&local_84);
    local_84 = *pfVar1;
    local_80 = pfVar1[1];
    local_7c = pfVar1[2];
    fVar5 = eastl::vector_EA::AutoRefCount_SP::cInteraction_eastl::sp_vector_allocator_::DoInsertValue((float *)((int)this + 0xc4),&local_84);
    if (0.999 < ABS((float)fVar5)) {
      local_84 = local_28;
      local_7c = local_20;
      local_80 = param_1 * 5.0 + local_24;
      pfVar1 = FUN_00436ce0(local_b4,&local_84);
      local_84 = *pfVar1;
      local_80 = pfVar1[1];
      local_7c = pfVar1[2];
    }
    pfVar1 = FUN_0041dca0(local_c0,&local_84,&param_1);
    FUN_004098a0(local_10,pfVar1);
  }
  pfVar1 = FUN_0041dc10(local_e4,(float *)((int)this + 0xc4),local_10);
  FUN_004098a0(local_d8,pfVar1);
  pfVar1 = FUN_00436ce0(local_f0,local_d8);
  *(float *)((int)this + 0xc4) = *pfVar1;
  *(float *)((int)this + 200) = pfVar1[1];
  *(float *)((int)this + 0xcc) = pfVar1[2];
  return;
}

// [PDB] SP::cCastingManager::UpdateMarkers - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateMarkers - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cCastingManager::UpdateMarkers(void *param_1)

{
  float *pfVar1;
  float local_7c [3];
  float local_70 [3];
  float local_64;
  float local_60 [3];
  float local_54 [3];
  float local_48;
  float local_44;
  float local_40;
  undefined2 local_3c [28];
  
  FUN_00436380(*(void **)((int)param_1 + 0x10),local_3c);
  pfVar1 = FUN_0041db10(local_54,(float *)((int)param_1 + 0x90),(float *)((int)param_1 + 0x9c));
  local_48 = *pfVar1;
  local_44 = pfVar1[1];
  local_40 = pfVar1[2];
  pfVar1 = FUN_00436ce0(local_60,&local_48);
  *(float *)((int)param_1 + 0xc4) = *pfVar1;
  *(float *)((int)param_1 + 200) = pfVar1[1];
  *(float *)((int)param_1 + 0xcc) = pfVar1[2];
  local_64 = 5.0;
  pfVar1 = FUN_0041de40(local_70,&local_64,(float *)((int)param_1 + 0xc4));
  pfVar1 = FUN_0041db10(local_7c,(float *)((int)param_1 + 0x9c),pfVar1);
  *(float *)((int)param_1 + 0xb8) = *pfVar1;
  *(float *)((int)param_1 + 0xbc) = pfVar1[1];
  *(float *)((int)param_1 + 0xc0) = pfVar1[2];
  *(undefined4 *)((int)param_1 + 0xe8) = *(undefined4 *)((int)param_1 + 0x90);
  *(undefined4 *)((int)param_1 + 0xec) = *(undefined4 *)((int)param_1 + 0x94);
  *(undefined4 *)((int)param_1 + 0xf0) = *(undefined4 *)((int)param_1 + 0x98);
  *(undefined4 *)((int)param_1 + 0x10c) = *(undefined4 *)((int)param_1 + 0x9c);
  *(undefined4 *)((int)param_1 + 0x110) = *(undefined4 *)((int)param_1 + 0xa0);
  *(undefined4 *)((int)param_1 + 0x114) = *(undefined4 *)((int)param_1 + 0xa4);
  SP::cCastingManager::UpdateMarkers(param_1,0.01);
  *(undefined1 *)((int)param_1 + 0x118) = 1;
  return;
}

// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
void * __thiscall __thiscall SP::cCastingManager::UpdateAnimalStages(void *this,void *param_1)

{
  float *pfVar1;
  float local_58 [3];
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [3];
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28 [9];
  
  pfVar1 = FUN_0041db10(local_40,(float *)((int)this + 0x9c),(float *)((int)this + 0x90));
  local_34 = *pfVar1;
  local_30 = pfVar1[1];
  local_2c = pfVar1[2];
  pfVar1 = _Unchecked_idl0<>(local_58,&local_34,
                             (float *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 0x1c));
  local_4c = *pfVar1;
  local_48 = pfVar1[1];
  local_44 = pfVar1[2];
  FUN_004a89e0(local_28,(uint *)&local_4c,(undefined4 *)&DAT_015d4e28);
  FUN_0041cb40(param_1,local_28);
  return param_1;
}

// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cCastingManager::UpdateAnimalStages(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_6c [12];
  undefined1 local_60 [56];
  undefined4 local_28 [9];
  
  if (*(char *)((int)param_1 + 0x1d5) == '\0') {
    piVar2 = (int *)(**(code **)(*param_1 + 0x4c))(local_6c,param_1[0x60]);
    param_1[0x5a] = *piVar2;
    param_1[0x5b] = piVar2[1];
    param_1[0x5c] = piVar2[2];
    FUN_0040ce80(local_60,(undefined2 *)(*(int *)(param_1[4] + 0x10) + 8));
    FUN_0040efa0((int)local_60);
    param_1[0x5d] = param_1[0x5a];
    param_1[0x5e] = param_1[0x5b];
    param_1[0x5f] = param_1[0x5c];
    FUN_0044d4f0(local_60,(float *)(param_1 + 0x5d));
    SP::cCastingManager::UpdateAnimalStages(param_1,local_28);
    if (param_1[5] != 0) {
      iVar1 = param_1[5];
      *(int *)(iVar1 + 0xc) = param_1[0x5a];
      *(int *)(iVar1 + 0x10) = param_1[0x5b];
      *(int *)(iVar1 + 0x14) = param_1[0x5c];
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      iVar1 = param_1[5];
      puVar4 = local_28;
      puVar5 = (undefined4 *)(iVar1 + 0x1c);
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    }
    if (param_1[6] != 0) {
      iVar1 = param_1[6];
      *(int *)(iVar1 + 0xc) = param_1[0x5a];
      *(int *)(iVar1 + 0x10) = param_1[0x5b];
      *(int *)(iVar1 + 0x14) = param_1[0x5c];
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      iVar1 = param_1[6];
      puVar4 = local_28;
      puVar5 = (undefined4 *)(iVar1 + 0x1c);
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    }
  }
  return;
}

// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cCastingManager::UpdateAnimalStages(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float local_248 [3];
  float local_23c [3];
  float local_230 [3];
  float local_224;
  float local_220 [3];
  float local_214 [3];
  float local_208 [3];
  float local_1fc [3];
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4 [3];
  float local_1d8 [3];
  float local_1cc [3];
  float local_1c0 [3];
  float local_1b4 [3];
  float local_1a8 [3];
  float local_19c [3];
  float local_190 [3];
  float local_184 [3];
  float local_178;
  float local_174;
  float local_170;
  float local_16c [3];
  float local_160 [3];
  float local_154 [3];
  undefined1 local_148 [36];
  undefined1 local_124 [36];
  float local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4 [9];
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94 [9];
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [56];
  int local_8;
  
  if ((((param_1[4] != 0) && (param_1[0x2b] != -0x3cd4ecfe)) &&
      (local_8 = *(int *)(param_1[4] + 0x18), local_8 != 0)) &&
     ((*(int *)(param_1[4] + 0x10) != 0 && (param_1[99] != 0)))) {
    spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteraction_::slot_vector_entry_EA::AutoRefCount_SP::cInteraction(param_1 + 0x62,&local_70,local_94);
    FUN_0040ce80(local_40,(undefined2 *)(*(int *)(param_1[4] + 0x10) + 8));
    FUN_0040efa0((int)local_40);
    pfVar1 = FUN_0041ded0(local_124,*(int *)(param_1[4] + 0x10) + 0x1c);
    pfVar1 = _Unchecked_idl0<>(local_148,(int)local_94,pfVar1);
    pfVar2 = local_c4;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    local_58 = local_70;
    local_54 = local_6c;
    local_50 = local_68;
    FUN_0044d4f0(local_40,&local_58);
    pfVar1 = FUN_0041db10(local_154,(float *)(param_1 + 0x27),(float *)(param_1 + 0x24));
    local_e0 = *pfVar1;
    local_dc = pfVar1[1];
    local_d8 = pfVar1[2];
    fVar4 = FUN_0040ae50();
    local_e4 = (float)fVar4;
    pfVar1 = _Unchecked_idl0<>(local_160,(float *)(param_1 + 0x57),local_c4);
    local_d4 = *pfVar1;
    local_d0 = pfVar1[1];
    local_cc = pfVar1[2];
    pfVar1 = _Unchecked_idl0<>(local_16c,(float *)(param_1 + 0x3d),local_c4);
    local_a0 = *pfVar1;
    local_9c = pfVar1[1];
    local_98 = pfVar1[2];
    pfVar1 = FUN_0041db10(local_184,(float *)(param_1 + 0x27),(float *)(param_1 + 0x24));
    local_178 = *pfVar1;
    local_174 = pfVar1[1];
    local_170 = pfVar1[2];
    FUN_00436ce0(&local_64,&local_178);
    if ((param_1[0x2b] == 0x11f10cfa) || (param_1[0x2b] == -0x6191a9e4)) {
      pfVar1 = FUN_0041db10(local_190,&local_58,(float *)(param_1 + 0x4e));
      local_f0 = *pfVar1;
      local_ec = pfVar1[1];
      local_e8 = pfVar1[2];
      local_fc = param_1[0x3a];
      local_f8 = param_1[0x3b];
      local_f4 = param_1[0x3c];
      if (param_1[0x2b] == -0x6191a9e4) {
        iVar3 = param_1[0x2c];
        if (iVar3 == 0x1d369ee) {
          local_e8 = 0.0;
        }
        else if (iVar3 == 0x67489dc) {
          local_f0 = 0.0;
        }
        else if (iVar3 == 0x3bc16bcd) {
          local_ec = 0.0;
        }
        pfVar1 = FUN_0041dc10(local_19c,(float *)(param_1 + 0x40),&local_f0);
        local_4c = *pfVar1;
        local_48 = pfVar1[1];
        local_44 = pfVar1[2];
      }
      else {
        local_100 = (float)param_1[0x4b] * local_f0 + (float)param_1[0x4c] * local_ec +
                    (float)param_1[0x4d] * local_e8;
        pfVar1 = FUN_0041dca0(local_1a8,(float *)(param_1 + 0x4b),&local_100);
        local_d4 = *pfVar1;
        local_d0 = pfVar1[1];
        local_cc = pfVar1[2];
        pfVar1 = FUN_0041dc10(local_1b4,(float *)(param_1 + 0x40),&local_d4);
        local_4c = *pfVar1;
        local_48 = pfVar1[1];
        local_44 = pfVar1[2];
      }
    }
    else {
      pfVar1 = FUN_0041dc10(local_1c0,&local_58,&local_a0);
      local_4c = *pfVar1;
      local_48 = pfVar1[1];
      local_44 = pfVar1[2];
    }
    if (param_1[0x2b] == -0x9b80efe) {
      pfVar1 = _Unchecked_idl0<>(local_1cc,(float *)(param_1 + 0x54),local_c4);
      local_64 = *pfVar1;
      local_60 = pfVar1[1];
      local_5c = pfVar1[2];
      pfVar1 = &local_e4;
      pfVar2 = _Unchecked_idl0<>(local_1d8,(float *)(param_1 + 0x54),local_c4);
      pfVar1 = FUN_0041dca0(local_1e4,pfVar2,pfVar1);
      local_e0 = *pfVar1;
      local_dc = pfVar1[1];
      local_d8 = pfVar1[2];
    }
    pfVar1 = FUN_0041db10(local_1fc,(float *)(param_1 + 0x27),(float *)(param_1 + 0x24));
    local_1f0 = *pfVar1;
    local_1ec = pfVar1[1];
    local_1e8 = pfVar1[2];
    fVar4 = FUN_0040ae50();
    local_c8 = (float)fVar4;
    pfVar1 = &local_c8;
    pfVar2 = FUN_0041dca0(local_208,&local_64,(float *)(param_1 + 0x60));
    pfVar1 = FUN_0041dca0(local_214,pfVar2,pfVar1);
    pfVar1 = FUN_0041db10(local_220,&local_4c,pfVar1);
    param_1[0x24] = (int)*pfVar1;
    param_1[0x25] = (int)pfVar1[1];
    param_1[0x26] = (int)pfVar1[2];
    local_224 = 1.0 - (float)param_1[0x60];
    pfVar1 = &local_c8;
    pfVar2 = FUN_0041dca0(local_230,&local_64,&local_224);
    pfVar1 = FUN_0041dca0(local_23c,pfVar2,pfVar1);
    pfVar1 = FUN_0041dc10(local_248,&local_4c,pfVar1);
    param_1[0x27] = (int)*pfVar1;
    param_1[0x28] = (int)pfVar1[1];
    param_1[0x29] = (int)pfVar1[2];
    (**(code **)(*param_1 + 0x14))();
  }
  return;
}

// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
undefined4 * __fastcall __thiscall SP::cCastingManager::UpdateAnimalStages(undefined4 *param_1)

{
  FUN_0047d6a0(param_1);
  *param_1 = &PTR_FUN_013ef320;
  param_1[1] = &PTR_LAB_013ef30c;
  param_1[0x14] = DAT_015d5508;
  param_1[0x15] = DAT_015d550c;
  param_1[0x16] = DAT_015d5510;
  *(undefined1 *)(param_1 + 0x17) = 0;
  return param_1;
}

// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
undefined4 __thiscall SP::cCastingManager::UpdateAnimalStages(void)

{
  return 0x50a510e;
}

// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
undefined4 * __thiscall __thiscall SP::cCastingManager::UpdateAnimalStages(void *this,uint param_1)

{
  SP::cCastingManager::UpdateAnimalStages(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cCastingManager::UpdateAnimalStages(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013ef320;
  param_1[1] = &PTR_LAB_013ef30c;
  SP::cCastingManager::ShutdownPools((int)param_1);
  SP::cCastingManager::ReleaseControlOfCastMember(param_1);
  return;
}

// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
void * __thiscall __thiscall SP::cCastingManager::UpdateAnimalStages(void *this,int param_1)

{
  if (((param_1 != -0x11c0ae92) && (param_1 != 0x50a1fe5)) && (param_1 != 0x50a510e)) {
    this = (void *)0x0;
  }
  return this;
}

// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cCastingManager::UpdateAnimalStages(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_10 [12];
  
  if (param_1[5] != 0) {
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x24))(local_10);
    *(undefined4 *)(iVar1 + 0xc) = *puVar2;
    *(undefined4 *)(iVar1 + 0x10) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x14) = puVar2[2];
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  return;
}

// [PDB] SP::cCastingManager::ShutdownPools - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::ShutdownPools - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __thiscall __thiscall SP::cCastingManager::ShutdownPools(void *this,undefined4 param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x14) != 0) {
    iVar1 = *(int *)((int)this + 0x14);
    *(undefined4 *)(iVar1 + 0x18) = param_1;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  return;
}

// [PDB] SP::cCastingManager::CreatePool - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; EA::COM::ClassId, int)
// [PDB] SP::cCastingManager::CreatePool - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; EA::COM::ClassId, int)
float * __thiscall __thiscall SP::cCastingManager::CreatePool(void *this,float *param_1)

{
  float *pfVar1;
  float local_20 [3];
  float local_14 [3];
  float local_8;
  
  SP::cCastingManager::UpdateTribes(this,(uint *)local_14,'\0');
  local_8 = *(float *)((int)this + 0x84);
  pfVar1 = FUN_0041dca0(local_20,local_14,&local_8);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}

// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
float * __thiscall __thiscall SP::cCastingManager::UpdateTribes(void *this,float *param_1,char param_2)

{
  float *pfVar1;
  float local_10 [3];
  
  if ((*(int *)((int)this + 0x10) == 0) || (param_2 == '\0')) {
    *param_1 = *(float *)((int)this + 0x54);
    param_1[1] = *(float *)((int)this + 0x58);
    param_1[2] = *(float *)((int)this + 0x5c);
  }
  else {
    pfVar1 = _Unchecked_idl0<>(local_10,(float *)((int)this + 0x54),
                               (float *)(*(int *)((int)this + 0x10) + 0x60));
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  return param_1;
}

// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
float * __thiscall __thiscall SP::cCastingManager::UpdateTribes(void *this,float *param_1,char param_2)

{
  float *pfVar1;
  float local_10 [3];
  
  if ((*(int *)((int)this + 0x10) == 0) || (param_2 == '\0')) {
    *param_1 = *(float *)((int)this + 0x60);
    param_1[1] = *(float *)((int)this + 100);
    param_1[2] = *(float *)((int)this + 0x68);
  }
  else {
    pfVar1 = _Unchecked_idl0<>(local_10,(float *)((int)this + 0x60),
                               (float *)(*(int *)((int)this + 0x10) + 0x60));
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  return param_1;
}

// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
uint * __thiscall __thiscall SP::cCastingManager::UpdateTribes(void *this,uint *param_1,char param_2)

{
  float *pfVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint local_54 [3];
  float local_48 [3];
  ushort local_3c;
  short local_3a;
  uint local_28 [9];
  
  FUN_00409930(&local_3c);
  if (param_2 == '\0') {
    puVar2 = &DAT_015d5908;
    puVar4 = local_28;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  }
  else {
    puVar2 = (uint *)(*(int *)((int)this + 0x10) + 0x60);
    puVar4 = local_28;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  }
  local_3a = local_3a + 1;
  local_3c = local_3c | 2;
  pfVar1 = SP::cCastingManager::UpdateTribes(this,local_48,'\x01');
  SP::cCivilization::UpdateNonTradeVehicles(&local_3c,pfVar1);
  iVar3 = *(int *)((int)this + 0x6c);
  if (iVar3 == 0x1d369ee) {
    *param_1 = local_28[0];
    param_1[1] = local_28[1];
    param_1[2] = local_28[2];
  }
  else if (iVar3 == 0x67489dc) {
    puVar2 = FUN_00422020(local_54,local_28 + 3);
    *param_1 = *puVar2;
    param_1[1] = puVar2[1];
    param_1[2] = puVar2[2];
  }
  else if (iVar3 == 0x3bc16bcd) {
    *param_1 = local_28[0];
    param_1[1] = local_28[1];
    param_1[2] = local_28[2];
  }
  else {
    *param_1 = local_28[0];
    param_1[1] = local_28[1];
    param_1[2] = local_28[2];
  }
  return param_1;
}

// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __thiscall __thiscall SP::cCastingManager::UpdateTribes(void *this,float *param_1)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  float *local_44;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*param_1 < param_1[3] || *param_1 == param_1[3]) {
    local_1c = *param_1;
    local_18 = param_1[1];
    local_14 = param_1[2];
    local_10 = param_1[3];
    local_c = param_1[4];
    local_8 = param_1[5];
    iVar1 = *(int *)((int)this + 0x6c);
    if (iVar1 == 0x1d369ee) {
      local_14 = 0.0;
      local_8 = 0.0;
    }
    else if (iVar1 == 0x67489dc) {
      local_1c = 0.0;
      local_10 = 0.0;
    }
    else if (iVar1 == 0x3bc16bcd) {
      local_18 = 0.0;
      local_c = 0.0;
    }
    fVar3 = FUN_0040ae50();
    local_20 = (float)fVar3;
    fVar3 = FUN_0040ae50();
    local_24 = (float)fVar3;
    if (local_20 <= local_24) {
      local_44 = &local_24;
    }
    else {
      local_44 = &local_20;
    }
    *(float *)((int)this + 0x78) = *local_44;
  }
  else {
    *(undefined4 *)((int)this + 0x78) = 0;
  }
  if ((*(float *)((int)this + 0x78) <= 0.0) || (100.0 < *(float *)((int)this + 0x78))) {
    *(undefined4 *)((int)this + 0x78) = 0;
  }
  fVar3 = FUN_00484640(this);
  *(float *)((int)this + 0x94) = (float)fVar3;
  SP::cCastingManager::UpdateTribes((int)this);
  uVar2 = SP::cCastingManager::HandleMessage((uint)this);
  if ((uVar2 & 0xff) == 0) {
    *(undefined4 *)((int)this + 0x88) = 0xbf800000;
  }
  else {
    SP::cCastingManager::UpdateTribes((uint)this);
  }
  return;
}

// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __thiscall __thiscall SP::cCastingManager::UpdateTribes(void *this,int param_1,char param_2)

{
  uint uVar1;
  
  FUN_0047ec40(this,param_1,param_2);
  uVar1 = SP::cCastingManager::HandleMessage((uint)this);
  if ((uVar1 & 0xff) != 0) {
    SP::cCastingManager::UpdateTribes((uint)this);
  }
  return;
}

// [PDB] SP::cCastingManager::RequestAnimal - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall SP::cGameData * (this: SP::cCastingManager *; const SP::cSpeciesProfile *, int)
// [PDB] SP::cCastingManager::RequestAnimal - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall SP::cGameData * (this: SP::cCastingManager *; const SP::cSpeciesProfile *, int)
void __thiscall __thiscall SP::cCastingManager::RequestAnimal(void *this,float param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_c;
  
  FUN_0041ddb0((float *)((int)this + 0x28),&param_1);
  local_c = 0;
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 8);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    SP::cCastingManager::RequestAnimal(*(void **)(*(int *)((int)this + 8) + local_c * 4),param_1,param_2,param_3);
  }
  return;
}

// [PDB] SP::cCastingManager::Update - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int, unsigned int)
// [PDB] SP::cCastingManager::Update - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int, unsigned int)
float10 __fastcall __thiscall SP::cCastingManager::Update(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_c8 [36];
  undefined1 local_a4 [8];
  float fStack_9c;
  ushort local_8c;
  short local_8a;
  int local_88;
  int local_84;
  int local_80;
  undefined4 local_78 [9];
  undefined1 local_54 [8];
  float fStack_4c;
  ushort local_3c;
  short local_3a;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_28 [9];
  
  if ((*(uint *)(*param_1 + 0xdcc) & 0x2000) == 0) {
    FUN_0044ae00((void *)*param_1,local_a4,1,'\0','\0');
    FUN_00409930(&local_8c);
    local_88 = param_1[7];
    local_84 = param_1[8];
    local_80 = param_1[9];
    local_8c = local_8c | 4;
    local_8a = local_8a + 1;
    puVar1 = FUN_00488600(param_1,local_c8,0);
    puVar3 = local_78;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    local_8c = local_8c | 2;
    local_8a = local_8a + 1;
    FUN_00409dd0(local_a4,&local_8c);
    fStack_4c = fStack_9c;
  }
  else {
    FUN_0044ae00((void *)*param_1,local_54,1,'\0','\0');
    FUN_00409930(&local_3c);
    local_38 = param_1[7];
    local_34 = param_1[8];
    local_30 = param_1[9];
    puVar1 = (undefined4 *)(*param_1 + 0x60);
    puVar3 = local_28;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    local_3c = local_3c | 6;
    local_3a = local_3a + 2;
    FUN_00409dd0(local_54,&local_3c);
  }
  return (float10)fStack_4c;
}

