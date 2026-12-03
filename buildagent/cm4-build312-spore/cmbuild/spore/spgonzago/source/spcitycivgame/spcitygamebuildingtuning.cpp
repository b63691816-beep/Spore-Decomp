
































// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __thiscall SP::cBuildingTuning::SetValues(SP::cBuildingTuning * pThis)

{
  _DAT_01676494 = SP::cBuildingTuning::SetValues;
  _DAT_0167649c = &LAB_007edbc0;
  _DAT_016764a0 = &LAB_007ec7d0;
  _DAT_016764a8 = 1;
  _DAT_016764ac = 1;
  return;
}







// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __fastcall __thiscall SP::cBuildingTuning::SetValues(SP::cBuildingTuning *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_012171c3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01414618;
  param_1[1] = &PTR_LAB_01414614;
  local_4 = 1;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  local_4 = local_4 & 0xffffff00;
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(param_1 + 0xc);
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}




// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __fastcall __thiscall SP::cBuildingTuning::SetValues(SP::cBuildingTuning *param_1)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined1 *)(param_1 + 0x14) = 1;
    if ((*(uint *)(iVar1 + 0x20) & *(uint *)(iVar1 + 0x24)) != 0xffffffff) {
      iVar3 = *(int *)(iVar1 + 0x20);
      uVar2 = __aullshr(0x20,*(uint *)(iVar1 + 0x24));
      SP::cCivilization::_cCivilization((void *)(param_1 + 0x30),(uint)uVar2,iVar3);
    }
  }
  return;
}




// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __fastcall __thiscall SP::cBuildingTuning::SetValues(SP::cBuildingTuning *param_1)

{
  if (*(char *)(param_1 + 0x14) != '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
    if (-1 < *(int *)(param_1 + 0x18)) {
      SP::cSPCreatureBase::UpdateAttack(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    }
  }
  return;
}




// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __fastcall __thiscall SP::cBuildingTuning::SetValues(SP::cBuildingTuning *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x44);
  if ((iVar2 == 0) &&
     (iVar2 = *(int *)(param_1 + 0xc),
     (*(uint *)(iVar2 + 0x20) & *(uint *)(iVar2 + 0x24)) != 0xffffffff)) {
    piVar1 = (int *)SP::cCivilization::_cCivilization(param_1 + 0x30);
  }
  else {
    piVar1 = *(int **)(iVar2 + 0xc);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  uVar3 = FUN_006f1770(*(void **)(param_1 + 0x10),piVar1,*(undefined4 *)(iVar2 + 0x30),
                       *(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar2 + 0x28),
                       (int *)(param_1 + 0x18));
  if ((char)uVar3 != '\0') {
    FUN_006e7aa0(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x15)
                );
  }
  return;
}







