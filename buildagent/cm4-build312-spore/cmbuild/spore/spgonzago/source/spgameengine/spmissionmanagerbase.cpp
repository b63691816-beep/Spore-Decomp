// [PDB] eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> >::~pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> > - see headers/eastl/pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPCreatureSpeciesMission___.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> > *; void)
// [PDB] eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> >::~pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> > - see headers/eastl/pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPCreatureSpeciesMission___.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> > *; void)
void __thiscall eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPCreatureSpeciesMission_::_pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPCreatureSpeciesMission(void *this,short *param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 8),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}


// [PDB] eastl::remove_copy<EA::AutoRefCount<SP::cSPCreatureMission> *,EA::AutoRefCount<SP::cSPCreatureMission> *,SP::cSPCreatureTutorialMission *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPCreatureMission> * (EA::AutoRefCount<SP::cSPCreatureMission> *, EA::AutoRefCount<SP::cSPCreatureMission> *, EA::AutoRefCount<SP::cSPCreatureMission> *, SP::cSPCreatureTutorialMission * *)
// [PDB] eastl::remove_copy<EA::AutoRefCount<SP::cSPCreatureMission> *,EA::AutoRefCount<SP::cSPCreatureMission> *,SP::cSPCreatureTutorialMission *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPCreatureMission> * (EA::AutoRefCount<SP::cSPCreatureMission> *, EA::AutoRefCount<SP::cSPCreatureMission> *, EA::AutoRefCount<SP::cSPCreatureMission> *, SP::cSPCreatureTutorialMission * *)
void __cdecl eastl::remove_copy_EA::AutoRefCount_SP::cSPCreatureMission_EA::AutoRefCount_SP::cSPCreatureMission_SP::cSPCreatureTutorialMission(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float local_20 [7];
  
  fVar1 = (float)param_1[param_2 * 4 + 2];
  fVar8 = (float)param_1[param_2 * 4 + 1];
  fVar2 = (float)param_1[param_2 * 4];
  pfVar7 = (float *)(param_1 + param_2 * 4);
  local_20[2] = 0.0;
  local_20[1] = 0.0;
  local_20[0] = 0.0;
  local_20[3] = 0.0;
  local_20[param_2] = 1.0;
  if (fVar1 * local_20[2] + fVar8 * local_20[1] + fVar2 * local_20[0] < 1e-06) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[0xb] = 0;
    *param_1 = 0x3f800000;
    param_1[5] = 0x3f800000;
    param_1[10] = 0x3f800000;
    return;
  }
  iVar6 = (param_2 + 1) % 3;
  pfVar7[2] = local_20[2];
  *pfVar7 = local_20[0];
  pfVar7[1] = local_20[1];
  pfVar7[3] = local_20[3];
  pfVar5 = (float *)(param_1 + iVar6 * 4);
  param_1[param_2 + iVar6 * 4] = 0;
  fVar1 = pfVar5[1];
  fVar8 = *pfVar5;
  fVar2 = pfVar5[2];
  fVar9 = fVar8 * fVar8 + fVar1 * fVar1 + fVar2 * fVar2;
  if (fVar9 == 0.0) {
    fVar9 = 0.0;
  }
  else {
    fVar9 = 1.0 / SQRT(fVar9);
  }
  pfVar5[2] = fVar2 * fVar9;
  fVar8 = fVar8 * fVar9;
  *pfVar5 = fVar8;
  pfVar5[3] = pfVar5[3] * fVar9;
  pfVar5[1] = fVar1 * fVar9;
  fVar1 = *pfVar7;
  fVar2 = pfVar7[2];
  fVar9 = pfVar5[2];
  fVar3 = pfVar7[1];
  fVar4 = pfVar5[1];
  pfVar7 = (float *)(param_1 + ((param_2 + 2) % 3) * 4);
  *pfVar7 = fVar3 * pfVar5[2] - fVar4 * fVar2;
  pfVar7[1] = fVar8 * fVar2 - fVar1 * fVar9;
  pfVar7[2] = fVar4 * fVar1 - fVar3 * fVar8;
  pfVar7[3] = 0.0;
  return;
}


// [PDB] eastl::hash_code_base<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> >,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> > >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCou_24273661.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> >,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> > >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> >,0> *, unsigned int)
// [PDB] eastl::hash_code_base<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> >,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> > >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCou_24273661.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> >,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> > >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPCreatureSpeciesMission> >,0> *, unsigned int)
float10 __cdecl eastl::hash_code_base_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPCreatureSpeciesMission_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPCreatureSpeciesMission_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 8))();
  if (iVar2 == 0xe) {
    piVar1 = (int *)param_1[4];
    iVar2 = (**(code **)(*piVar1 + 8))();
    if (iVar2 == 8) {
      return (float10)(float)piVar1[3];
    }
  }
  return (float10)0;
}


// [PDB] EA::COM::interface_cast<SP::cISerializableObject *,SP::cSPCreatureTutorialMission>
// [PDB] authentic signature: near_c SP::cISerializableObject * (const SP::cSPCreatureTutorialMission *)
// [PDB] EA::COM::interface_cast<SP::cISerializableObject *,SP::cSPCreatureTutorialMission>
// [PDB] authentic signature: near_c SP::cISerializableObject * (const SP::cSPCreatureTutorialMission *)
void __thiscall EA::COM::interface_cast_SP::cISerializableObject_SP::cSPCreatureTutorialMission(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x11c) = param_1;
  return;
}


float10 __fastcall eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_EA::AutoRefCount_SP::cSPCreatureMission(int param_1)

{
  return (float10)*(float *)(param_1 + 0x11c);
}


// [PDB] operator>><SP::cSPCreatureSpeciesMission>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, EA::AutoRefCount<SP::cSPCreatureSpeciesMission> *)
// [PDB] operator>><SP::cSPCreatureSpeciesMission>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, EA::AutoRefCount<SP::cSPCreatureSpeciesMission> *)
undefined4 __fastcall operator_SP::cSPCreatureSpeciesMission(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xec) + 0x33c);
}


// [PDB] operator>><SP::cSPCreatureTutorialMission>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, EA::AutoRefCount<SP::cSPCreatureTutorialMission> *)
// [PDB] operator>><SP::cSPCreatureTutorialMission>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, EA::AutoRefCount<SP::cSPCreatureTutorialMission> *)
SP::cIObjectDatabaseIStream * __cdecl operator_SP::cSPCreatureTutorialMission(SP::cIObjectDatabaseIStream *param_1, EA::AutoRefCount<SP::cSPCreatureTutorialMission> *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar3 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + 1e-08);
  fVar2 = param_2[1];
  *param_1 = fVar3 * fVar1;
  param_1[1] = fVar3 * fVar2;
  return;
}


// [PDB] eastl::copy_chooser<EA::AutoRefCount<SP::cSPCreatureMission> *,EA::AutoRefCount<SP::cSPCreatureMission> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPCreatureMission> * (EA::AutoRefCount<SP::cSPCreatureMission> *, EA::AutoRefCount<SP::cSPCreatureMission> *, EA::AutoRefCount<SP::cSPCreatureMission> *)
// [PDB] eastl::copy_chooser<EA::AutoRefCount<SP::cSPCreatureMission> *,EA::AutoRefCount<SP::cSPCreatureMission> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPCreatureMission> * (EA::AutoRefCount<SP::cSPCreatureMission> *, EA::AutoRefCount<SP::cSPCreatureMission> *, EA::AutoRefCount<SP::cSPCreatureMission> *)
void __thiscall eastl::copy_chooser_EA::AutoRefCount_SP::cSPCreatureMission_EA::AutoRefCount_SP::cSPCreatureMission(void *this,float param_1,byte *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = FUN_004a5b70(param_1);
  fVar5 = 0.0;
  fVar4 = param_1 * -0.15993178;
  fVar6 = 0.0;
  fVar2 = (float)(((float10)*(float *)((int)this + 0x11c) + (float10)*(float *)((int)this + 0x11c))
                  * (float10)*(float *)((int)this + 0x70) * (float10)0.25 + fVar3);
  if ((*param_2 & 2) != 0) {
    fVar5 = (*(float *)(param_2 + 0x20) + *(float *)(param_2 + 0x14)) * 0.0 +
            *(float *)(param_2 + 0x2c) * fVar4;
    fVar6 = (*(float *)(param_2 + 0x24) + *(float *)(param_2 + 0x18)) * 0.0 +
            *(float *)(param_2 + 0x30) * fVar4;
    fVar4 = (*(float *)(param_2 + 0x28) + *(float *)(param_2 + 0x1c)) * 0.0 +
            *(float *)(param_2 + 0x34) * fVar4;
  }
  fVar1 = *(float *)(param_2 + 0x10);
  fVar5 = *(float *)(param_2 + 4) + fVar1 * fVar5;
  fVar6 = *(float *)(param_2 + 8) + fVar1 * fVar6;
  fVar4 = *(float *)(param_2 + 0xc) + fVar1 * fVar4;
  *param_3 = fVar5 - fVar2;
  param_3[1] = fVar6 - fVar2;
  param_3[2] = fVar4 - fVar2;
  param_3[3] = fVar5 + fVar2;
  param_3[4] = fVar6 + fVar2;
  param_3[5] = fVar4 + fVar2;
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCreatureMission>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCreatureMission__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSPCreatureMission>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cSPCreatureMission> *, const EA::AutoRefCount<SP::cSPCreatureMission> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCreatureMission>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCreatureMission__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSPCreatureMission>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cSPCreatureMission> *, const EA::AutoRefCount<SP::cSPCreatureMission> *)
void __cdecl eastl::vector_EA::AutoRefCount_SP::cSPCreatureMission_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<EA::AutoRefCount<SP::cSPCreatureMission>,eastl::sp_vector_allocator> *param_1, EA::AutoRefCount<SP::cSPCreatureMission> *param_2, const EA::AutoRefCount<SP::cSPCreatureMission> *param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x24;
    param_3 = param_3 + 0x24;
  } while (param_1 != param_2);
  return param_3;
}


