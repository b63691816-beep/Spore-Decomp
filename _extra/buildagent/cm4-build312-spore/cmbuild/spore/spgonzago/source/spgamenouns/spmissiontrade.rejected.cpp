// [PDB] SP::cSPMissionTrade::Read - see headers/SP/cSPMissionTrade.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionTrade *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cSPMissionTrade::Read - see headers/SP/cSPMissionTrade.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionTrade *; SP::cIObjectDatabaseIStream *)
void __fastcall __thiscall SP::cSPMissionTrade::Read(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211813;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140d5d8;
  param_1[1] = &PTR_LAB_0140d5d4;
  puVar1 = (undefined4 *)param_1[3];
  local_4 = 1;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_0140d5c0;
  ExceptionList = local_c;
  return;
}

