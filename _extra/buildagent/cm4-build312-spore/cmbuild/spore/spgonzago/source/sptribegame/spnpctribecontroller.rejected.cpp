// [PDB] SP::cNpcTribeController::Write - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cNpcTribeController *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cNpcTribeController::Write - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cNpcTribeController *; SP::cIObjectDatabaseOStream *)
void __fastcall __thiscall SP::cNpcTribeController::Write(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012147fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortinlets;
  param_1[1] = &PTR_LAB_0140fe78;
  local_4 = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
void __thiscall __thiscall SP::cNpcTribeController::DoTribeGrowthSim(void *this,float *param_1,int param_2,int param_3)

{
  float fVar1;
  
  while (param_2 = param_2 + -1, -1 < param_2) {
    if (*(float *)this <= *(float *)((int)this + 0xc)) {
      fVar1 = *param_1;
      if (*(float *)this <= fVar1) {
        if (*(float *)((int)this + 0xc) < fVar1) {
          *(float *)((int)this + 0xc) = fVar1;
        }
      }
      else {
        *(float *)this = fVar1;
      }
      fVar1 = param_1[1];
      if (*(float *)((int)this + 4) <= fVar1) {
        if (*(float *)((int)this + 0x10) <= fVar1 && fVar1 != *(float *)((int)this + 0x10)) {
          *(float *)((int)this + 0x10) = fVar1;
        }
      }
      else {
        *(float *)((int)this + 4) = fVar1;
      }
      fVar1 = param_1[2];
      if (*(float *)((int)this + 8) <= fVar1) {
        if (*(float *)((int)this + 0x14) <= fVar1 && fVar1 != *(float *)((int)this + 0x14)) {
          *(float *)((int)this + 0x14) = fVar1;
        }
      }
      else {
        *(float *)((int)this + 8) = fVar1;
      }
    }
    else {
      *(float *)this = *param_1;
      *(float *)((int)this + 4) = param_1[1];
      *(float *)((int)this + 8) = param_1[2];
      *(float *)((int)this + 0xc) = *param_1;
      *(float *)((int)this + 0x10) = param_1[1];
      *(float *)((int)this + 0x14) = param_1[2];
    }
    param_1 = (float *)((int)param_1 + param_3);
  }
  return;
}

// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
void __fastcall __thiscall SP::cNpcTribeController::DoTribeGrowthSim(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortinlets;
  local_4 = 0;
  if (param_1[7] != 0) {
    piVar2 = (int *)(param_1[7] + 8);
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
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
void __fastcall __thiscall SP::cNpcTribeController::DoTribeGrowthSim(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214b23;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortinlets;
  local_4 = 1;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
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
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
undefined4 * __fastcall __thiscall SP::cNpcTribeController::DoTribeGrowthSim(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01214964;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0140ff20;
  param_1[1] = &PTR_LAB_0140ff0c;
  param_1[2] = &PTR_LAB_0140ff08;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x424] = 0;
  param_1[0x425] = 0xffffffff;
  param_1[0x426] = 0xffffffff;
  param_1[0x429] = 0xffffffff;
  param_1[0x42a] = 0xffffffff;
  param_1[0x42b] = 0xffffffff;
  param_1[0x42c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x42f) = 0;
  param_1[0x430] = 0;
  param_1[0x431] = 0;
  param_1[0x432] = 0;
  param_1[0x433] = 0;
  *(undefined1 *)(param_1 + 0x434) = 0;
  *(undefined1 *)((int)param_1 + 0x10d1) = 0;
  param_1[0x435] = 0;
  param_1[0x436] = 0;
  param_1[0x437] = 0;
  param_1[0x439] = 0;
  param_1[0x43a] = 0;
  param_1[0x43b] = 0;
  param_1[0x43c] = 0;
  param_1[0x43d] = 0xffffffff;
  param_1[0x43e] = 0xffffffff;
  param_1[0x43f] = 0;
  local_4 = 0x11;
  uStack_3 = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x440,4,0x400,SP::cCreaturePersonalityData::LikesObjectType,SP::cDefaultToolProjectile::Update);
  local_4 = 0x12;
  _eh_vector_constructor_iterator_(param_1 + 0x840,4,3,SP::cCreaturePersonalityData::LikesObjectType,SP::cDefaultToolProjectile::Update);
  _local_4 = CONCAT31(uStack_3,0x13);
  FUN_0093a560(param_1 + 0x844,5,'\0');
  ExceptionList = local_c;
  return param_1;
}

