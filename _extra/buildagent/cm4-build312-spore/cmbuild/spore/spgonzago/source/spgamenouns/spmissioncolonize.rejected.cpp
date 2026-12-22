// [PDB] SP::cSPMissionColonize::Init - see headers/SP/cSPMissionColonize.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionColonize *; void)
// [PDB] SP::cSPMissionColonize::Init - see headers/SP/cSPMissionColonize.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionColonize *; void)
undefined4 * __thiscall __thiscall SP::cSPMissionColonize::Init(void *this,int param_1,undefined4 *param_2)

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
  *(undefined ***)this = &PTR_FUN_013ef09c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013ef098;
  local_4 = 1;
  FUN_00722ca0((void *)((int)this + 0xc),param_1,*param_2);
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

