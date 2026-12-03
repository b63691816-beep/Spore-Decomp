


// [PDB] checkerlib::matrix_3x3::matrix_3x3 - see headers/checkerlib/matrix_3x3.h
// [PDB] authentic signature: thiscall void (this: checkerlib::matrix_3x3 *; const float, checkerlib::matrix_3x3::mode)
// [PDB] checkerlib::matrix_3x3::matrix_3x3 - see headers/checkerlib/matrix_3x3.h
// [PDB] authentic signature: thiscall void (this: checkerlib::matrix_3x3 *; const float, checkerlib::matrix_3x3::mode)
void __thiscall checkerlib::matrix_3x3::matrix_3x3(void *this,undefined4 *param_1)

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
    *(undefined4 **)((int)this + 4) = this_00 + 0x1c;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      anonymous_namespace_::smoothHeadLook(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    SP::cSPCreatureBase::UpdateAttack(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}



















// [PDB] SP::cSPCreatureCitizen::Update - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; unsigned int)
// [PDB] SP::cSPCreatureCitizen::Update - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; unsigned int)
void __cdecl __thiscall SP::cSPCreatureCitizen::Update(SP::cSPCreatureCitizen *param_1, unsigned int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  local_4 = DAT_01533f68;
  iVar2 = SP::cBuildingCityHall::Read();
  piVar3 = (int *)FUN_006f20f0((void *)(iVar2 + 0xa8),&local_8);
  piVar1 = (int *)*piVar3;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    *piVar3 = (int)param_2;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006f2500. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))();
      return;
    }
  }
  return;
}




// [PDB] SP::cSPCreatureCitizen::Update - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; unsigned int)
// [PDB] SP::cSPCreatureCitizen::Update - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; unsigned int)
void __thiscall __thiscall SP::cSPCreatureCitizen::Update(SP::cSPCreatureCitizen *this, unsigned int param_1)

{
  int *piVar1;
  int iVar2;
  int local_2c [3];
  undefined4 local_20;
  undefined4 *local_1c;
  int local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f490;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cBuildingCityHall::AddDebugInfo(this,local_2c,param_1);
  if (local_2c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 4;
  }
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = *param_1;
  local_20 = 0;
  local_1c = (undefined4 *)0x0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  FUN_006f21b0(this,local_18,(uint *)(local_2c + 2));
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_1c != (undefined4 *)0x0) {
    piVar1 = local_1c + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      (**(code **)*local_1c)(1);
    }
  }
  ExceptionList = local_c;
  return local_18[0] + 4;
}










// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
void __fastcall __thiscall SP::cSPCreatureCitizen::ForceOrdersUpdate(SP::cSPCreatureCitizen *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f4fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_purecall_0140b5e8;
  local_4 = 0;
  FUN_006f22c0(param_1[10],param_1[0xb]);
  param_1[0xc] = 0;
  if (1 < (uint)param_1[0xb]) {
    SP::cMeshSimplifier::Simplify(param_1[10]);
  }
  local_4 = 0xffffffff;
  FUN_006f2270(param_1[2],param_1[3]);
  param_1[4] = 0;
  if (1 < (uint)param_1[3]) {
    SP::cMeshSimplifier::Simplify(param_1[2]);
  }
  ExceptionList = local_c;
  return;
}




// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
void __thiscall SP::cSPCreatureCitizen::ForceOrdersUpdate(SP::cSPCreatureCitizen * pThis)

{
  return 0;
}







// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
void __fastcall __thiscall SP::cSPCreatureCitizen::ForceOrdersUpdate(SP::cSPCreatureCitizen *param_1)

{
  param_1[0x11] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  SP::cSPCreatureCitizen::ForceOrdersUpdate(param_1);
  return;
}




// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
void __fastcall __thiscall SP::cSPCreatureCitizen::ForceOrdersUpdate(SP::cSPCreatureCitizen *param_1)

{
  FUN_006f2430(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}




// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
void __fastcall __thiscall SP::cSPCreatureCitizen::ForceOrdersUpdate(SP::cSPCreatureCitizen *param_1)

{
  *param_1 = &PTR_purecall_0140b5e8;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x40000000;
  param_1[3] = 1;
  param_1[2] = &DAT_0154df28;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0x40000000;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xb] = 1;
  param_1[10] = &DAT_0154df28;
  return;
}







// [PDB] SP::cSPCreatureCitizen::SetupAI - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::SetupAI - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
void __fastcall __thiscall SP::cSPCreatureCitizen::SetupAI(SP::cSPCreatureCitizen *param_1)

{
  *param_1 = &PTR_EA::Audio::Eapd::canvas_reflecttitle;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  return;
}































