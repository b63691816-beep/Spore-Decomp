// [PDB] SP::cSPMissionMultiDelivery::CreateStarMapDestinationIndicator - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPMissionMultiDelivery *; SP::cStarRecord *, SP::cStarRecord *)
// [PDB] SP::cSPMissionMultiDelivery::CreateStarMapDestinationIndicator - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPMissionMultiDelivery *; SP::cStarRecord *, SP::cStarRecord *)
void __cdecl __thiscall SP::cSPMissionMultiDelivery::CreateStarMapDestinationIndicator(int param_1)

{
  FUN_0072f830(*(int *)(param_1 + 0x1c) - (int)*(undefined4 **)(param_1 + 0x18) >> 2,
               *(undefined4 **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xb8));
  return;
}

// [PDB] SP::cSPMissionMultiDelivery::PickItemPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
// [PDB] SP::cSPMissionMultiDelivery::PickItemPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
int * __thiscall __thiscall SP::cSPMissionMultiDelivery::PickItemPlanets(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_1c [7];
  
  SP::cCreatureLocomotion::Execute(this,param_1);
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_1c[3] = 0;
  local_1c[4] = 0;
  local_1c[5] = 0;
  local_1c[6] = 0;
  puVar1 = *(undefined4 **)this;
  for (iVar3 = param_1; iVar3 != 0; iVar3 = iVar3 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar4 = local_1c;
      puVar5 = puVar1;
      /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
    }
    puVar1 = puVar1 + 7;
  }
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0x1c;
  return this;
}

// [PDB] SP::cSPMissionMultiDelivery::PickItemPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
// [PDB] SP::cSPMissionMultiDelivery::PickItemPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cSPMissionMultiDelivery::PickItemPlanets(uint *param_1)

{
  uint uVar1;
  
  SP::ReadSTLSequenceT_eastl::vector_SP::cSPMissionMultiDelivery::tItemInfo_eastl::sp_vector_allocator(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  return;
}

// [PDB] SP::cSPMissionMultiDelivery::PickBuyerPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
// [PDB] SP::cSPMissionMultiDelivery::PickBuyerPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
undefined4 * __thiscall __thiscall SP::cSPMissionMultiDelivery::PickBuyerPlanets(void *this,int param_1)

{
  int *this_00;
  undefined4 local_1c [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211353;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  this_00 = (int *)((int)this + 0xc);
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_0140a660;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d178;
  SP::cTribeInputStrategy::HandleMessage(this_00,param_1);
  FUN_0047cae0((undefined4 *)*this_00,param_1,local_1c);
  *(int *)((int)this + 0x10) = param_1 * 0x10 + *this_00;
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cSPMissionMultiDelivery::PickBuyerPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
// [PDB] SP::cSPMissionMultiDelivery::PickBuyerPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
undefined4 * __thiscall __thiscall SP::cSPMissionMultiDelivery::PickBuyerPlanets(void *this,int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_0140a660;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d178;
  SP::cCity::Shutdown((void *)((int)this + 0xc),param_1);
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cSPMissionMultiDelivery::PickBuyerPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
// [PDB] SP::cSPMissionMultiDelivery::PickBuyerPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
undefined4 * __thiscall __thiscall SP::cSPMissionMultiDelivery::PickBuyerPlanets(void *this,int param_1)

{
  int *this_00;
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  this_00 = (int *)((int)this + 0xc);
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_0140a660;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d178;
  SP::ReadSTLSequenceT_eastl::vector_SP::cSPMissionMultiDelivery::tItemInfo_eastl::sp_vector_allocator(this_00,param_1);
  puVar1 = (undefined4 *)*this_00;
  for (iVar2 = param_1; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  }
  *(int *)((int)this + 0x10) = *this_00 + param_1 * 4;
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cSPMissionMultiDelivery::PickBuyerPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
// [PDB] SP::cSPMissionMultiDelivery::PickBuyerPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cSPMissionMultiDelivery::PickBuyerPlanets(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar4) {
    iVar3 = iVar4 - ((int)param_2 - (int)param_1 >> 0x1f);
    iVar5 = iVar3 >> 1;
    piVar1 = param_1 + iVar5;
    if (iVar5 < 2) {
      *param_3 = *param_1;
    }
    else {
      iVar3 = iVar5 - (iVar3 >> 0x1f) >> 1;
      piVar2 = param_1 + iVar3;
      SP::cSPMissionMultiDelivery::PickBuyerPlanets(param_1,piVar2,param_3,param_4);
      SP::cSPMissionMultiDelivery::PickBuyerPlanets(piVar2,piVar1,param_3 + iVar3,param_4);
      FUN_00733510(param_1,piVar2,piVar2,piVar1,param_3,param_4);
    }
    if (iVar4 - iVar5 < 2) {
      param_3[iVar5] = *piVar1;
    }
    else {
      iVar3 = (iVar5 + iVar4) / 2;
      piVar2 = param_1 + iVar3;
      SP::cSPMissionMultiDelivery::PickBuyerPlanets(piVar1,piVar2,param_3 + iVar5,param_4);
      SP::cSPMissionMultiDelivery::PickBuyerPlanets(piVar2,param_2,param_3 + iVar3,param_4);
      FUN_00733510(piVar1,piVar2,piVar2,param_2,param_3 + iVar5,param_4);
    }
    FUN_00733510(param_3,param_3 + iVar5,param_3 + iVar5,param_3 + iVar4,param_1,param_4);
  }
  return;
}

