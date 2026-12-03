// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
void __fastcall __thiscall SP::cLocomotiveObject::EvaluateForces(int param_1)

{
  FUN_00712b20(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}

// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
void __fastcall __thiscall SP::cLocomotiveObject::EvaluateForces(int param_1)

{
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012100ff;
  local_c = ExceptionList;
  local_4 = 8;
  ExceptionList = &local_c;
  SP::cInterCityRoad::MakePathData(*(int *)(param_1 + 0x140),*(uint *)(param_1 + 0x144));
  *(undefined4 *)(param_1 + 0x148) = 0;
  if (1 < *(uint *)(param_1 + 0x144)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x140));
  }
  iVar2 = *(int *)(param_1 + 0x110);
  if ((1 < *(int *)(param_1 + 0x118) - iVar2) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  FUN_0070ff50(*(int *)(param_1 + 0xf4),*(uint *)(param_1 + 0xf8));
  *(undefined4 *)(param_1 + 0xfc) = 0;
  if (1 < *(uint *)(param_1 + 0xf8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0xf4));
  }
  local_4._0_1_ = 7;
  SP::cGameplayMarker::InitFromDefinition((int *)(param_1 + 0xdc));
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_0070fd00(*(int *)(param_1 + 0xc0),*(uint *)(param_1 + 0xc4));
  *(undefined4 *)(param_1 + 200) = 0;
  if (1 < *(uint *)(param_1 + 0xc4)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0xc0));
  }
  FUN_00712b20(*(int *)(param_1 + 0xa0),*(uint *)(param_1 + 0xa4));
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (1 < *(uint *)(param_1 + 0xa4)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0xa0));
  }
  local_4 = CONCAT31(local_4._1_3_,4);
  SP::cGameplayMarker::InitFromDefinition((int *)(param_1 + 0x88));
  SP::cCity::StartChangeCivilization(*(int *)(param_1 + 0x6c),*(uint *)(param_1 + 0x70));
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (1 < *(uint *)(param_1 + 0x70)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x6c));
  }
  SP::cCity::StartChangeCivilization(*(int *)(param_1 + 0x4c),*(uint *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (1 < *(uint *)(param_1 + 0x50)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x4c));
  }
  SP::cCity::StartChangeCivilization(*(int *)(param_1 + 0x2c),*(uint *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (1 < *(uint *)(param_1 + 0x30)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x2c));
  }
  SP::cCity::StartChangeCivilization(*(int *)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (1 < *(uint *)(param_1 + 0x10)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 4) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + 8);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      ExceptionList = local_c;
      return;
    }
    LOCK();
    *piVar1 = *piVar1;
    UNLOCK();
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
void __fastcall __thiscall SP::cLocomotiveObject::EvaluateForces(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121017f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140c908;
  param_1[1] = &PTR_LAB_0140c904;
  local_4 = 8;
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x96));
  SP::cGamePlant::Read((int *)param_1[0x91],(int *)param_1[0x92]);
  iVar1 = param_1[0x91];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4 = CONCAT31(local_4._1_3_,6);
  if ((int *)param_1[0x81] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x81] + 4))();
  }
  FUN_0070f520((int *)param_1[0x76],(int *)param_1[0x77]);
  iVar1 = param_1[0x76];
  if ((iVar1 != 0) && (iVar1 != param_1[0x7a])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::GetPlayerRelationshipValueForUI(param_1[0x66],param_1[0x67]);
  param_1[0x68] = 0;
  if (1 < (uint)param_1[0x67]) {
    SP::cMeshSimplifier::Simplify(param_1[0x66]);
  }
  eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_void_cdecl_SP::tSteeringData(param_1[0x5e],param_1[0x5f]);
  param_1[0x60] = 0;
  if (1 < (uint)param_1[0x5f]) {
    SP::cMeshSimplifier::Simplify(param_1[0x5e]);
  }
  local_4._0_1_ = 2;
  SP::cLocomotiveObject::EvaluateForces((int)(param_1 + 4));
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
void __fastcall __thiscall SP::cLocomotiveObject::EvaluateForces(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x40000000;
  param_1[4] = 1;
  param_1[3] = &DAT_0154df28;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x40000000;
  param_1[0xc] = 1;
  param_1[0xb] = &DAT_0154df28;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x40000000;
  param_1[0x14] = 1;
  param_1[0x13] = &DAT_0154df28;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0x40000000;
  param_1[0x1c] = 1;
  param_1[0x1b] = &DAT_0154df28;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x2b] = 0x3f800000;
  param_1[0x2c] = 0x40000000;
  param_1[0x29] = 1;
  param_1[0x28] = &DAT_0154df28;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x33] = 0x3f800000;
  param_1[0x34] = 0x40000000;
  param_1[0x31] = 1;
  param_1[0x30] = &DAT_0154df28;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x40] = 0x3f800000;
  param_1[0x41] = 0x40000000;
  param_1[0x3e] = 1;
  param_1[0x3d] = &DAT_0154df28;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = &_Src_01667bac;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &DAT_01667bad;
  param_1[0x53] = 0x3f800000;
  param_1[0x54] = 0x40000000;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x51] = 1;
  param_1[0x50] = &DAT_0154df28;
  return;
}

// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
undefined4 * __fastcall __thiscall SP::cLocomotiveObject::EvaluateForces(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121017f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140c908;
  param_1[1] = &PTR_LAB_0140c904;
  param_1[3] = 0;
  local_4 = 2;
  uStack_3 = 0;
  SP::cLocomotiveObject::EvaluateForces(param_1 + 4);
  param_1[0x61] = 0x3f800000;
  param_1[0x62] = 0x40000000;
  param_1[0x5f] = 1;
  param_1[0x5e] = &DAT_0154df28;
  param_1[0x60] = 0;
  param_1[99] = 0;
  param_1[0x69] = 0x3f800000;
  param_1[0x6a] = 0x40000000;
  param_1[0x67] = 1;
  param_1[0x66] = &DAT_0154df28;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0;
  puVar1 = param_1 + 0x7c;
  param_1[0x74] = 0xffffffff;
  param_1[0x75] = 0;
  param_1[0x7a] = puVar1;
  param_1[0x77] = puVar1;
  param_1[0x76] = puVar1;
  param_1[0x78] = param_1 + 0x80;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  param_1[0x73] = 1;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  local_4 = 7;
  FUN_0093a560(param_1 + 0x82,5,'\0');
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  param_1[0x90] = 0x200;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  _local_4 = CONCAT31(uStack_3,8);
  FUN_009222a0(param_1 + 0x96,(char *)0x0,'\x01');
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
undefined4 * __thiscall SP::cLocomotiveObject::EvaluateForces(void)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x288,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = SP::cLocomotiveObject::EvaluateForces(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
undefined4 __thiscall SP::cLocomotiveObject::EvaluateForces(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int *local_8;
  int *local_4;
  
  uVar2 = D3DXGetVertexShaderProfile(DAT_016f89d0);
  pcVar1 = 
  "float4x4 clipSpaceMatrix : register(c0);float4   frameTime       : register(c4);struct tVertexIn{    float3 position   : POSITION0;};struct tVertexOut{    float4 clipPosition  : POSITION;    float4 color         : COLOR0;};tVertexOut main(tVertexIn vertIn){    tVertexOut vertOut;    float4 hPos = float4(vertIn.position, 1);    vertOut.clipPosition = mul(hPos, clipSpaceMatrix);    vertOut.color = float4(frac(frameTime[0]), 0, 0, 1);    return vertOut;}"
  ;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  iVar3 = D3DXCompileShader("float4x4 clipSpaceMatrix : register(c0);float4   frameTime       : register(c4);struct tVertexIn{    float3 position   : POSITION0;};struct tVertexOut{    float4 clipPosition  : POSITION;    float4 color         : COLOR0;};tVertexOut main(tVertexIn vertIn){    tVertexOut vertOut;    float4 hPos = float4(vertIn.position, 1);    vertOut.clipPosition = mul(hPos, clipSpaceMatrix);    vertOut.color = float4(frac(frameTime[0]), 0, 0, 1);    return vertOut;}"
                            ,pcVar5 + -0x140cad8,0,0,&DAT_0140bb6c,uVar2,0,&local_8,&local_4,0);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  if (-1 < iVar3) {
    iVar3 = *DAT_016f89d0;
    uVar2 = (**(code **)(*local_8 + 0xc))(local_8,&DAT_0162a218);
    iVar3 = (**(code **)(iVar3 + 0x16c))(DAT_016f89d0,uVar2);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
    if (iVar3 < 0) {
      return 0;
    }
  }
  uVar2 = D3DXGetPixelShaderProfile(DAT_016f89d0);
  pcVar1 = "struct tFrag{    float4 color : COLOR0;};tFrag main(tFrag fragIn){    return fragIn;}";
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  iVar3 = D3DXCompileShader("struct tFrag{    float4 color : COLOR0;};tFrag main(tFrag fragIn){    return fragIn;}"
                            ,pcVar5 + -0x140ca80,0,0,&DAT_0140bb6c,uVar2,0,&local_8,&local_4,0);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  if (-1 < iVar3) {
    iVar3 = *DAT_016f89d0;
    piVar4 = (int *)(**(code **)(*local_8 + 0xc))(local_8,&DAT_0162a21c);
    iVar3 = (**(code **)(iVar3 + 0x1a8))(DAT_016f89d0);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
    }
    if (iVar3 < 0) {
      return 0;
    }
  }
  return 1;
}

// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
void __cdecl __thiscall SP::cLocomotiveObject::EvaluateForces(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)SP::cBuildingCityHall::Write();
  (**(code **)(*piVar1 + 0x3c))(param_1,param_2,param_3);
  return;
}

// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
void __thiscall SP::cLocomotiveObject::EvaluateForces(void)

{
  int iVar1;
  
  iVar1 = FUN_011fa000(0x7ffffffe);
  if (iVar1 == 0) {
    iVar1 = SP::cLocomotiveObject::EvaluateForces();
    if (iVar1 != 0) {
      EVP_des_ecb((undefined4 *)&DAT_0162a2e8,0x7ffffffe,0,0,0,0x101,0x200,0x100,0x200);
      FUN_011f44f0(0x162a2e8);
      _DAT_0162a2fc = &LAB_00713e40;
      FUN_00435480((DWORD *)&DAT_0162a3a0);
      return;
    }
  }
  return;
}

// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
void __fastcall __thiscall SP::cLocomotiveObject::EvaluateForces(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::g_canvas_setup;
  param_1[1] = &PTR_LAB_0140cca0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

// [PDB] SP::cLocomotiveObject::IsNearGoal - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::IsNearGoal - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cLocomotiveObject *; void)
uint __thiscall __thiscall SP::cLocomotiveObject::IsNearGoal(void *this,int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  
  puVar1 = (uint *)(**(int **)this + param_1 * 0x18);
  iVar4 = 0;
  iVar5 = (**(int **)this + param_2 * 0x18) - (int)puVar1;
  puVar3 = puVar1;
  do {
    uVar2 = *(uint *)(iVar5 + (int)puVar3);
    if (*puVar3 < uVar2) goto LAB_0071454c;
    if (*puVar3 != uVar2) goto LAB_00714544;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 < 4);
  iVar4 = 0;
  puVar3 = puVar1 + 4;
  do {
    uVar2 = *(uint *)((int)puVar3 + iVar5);
    if (*puVar3 < uVar2) {
LAB_0071454c:
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
    if (*puVar3 != uVar2) break;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 < 2);
LAB_00714544:
  return (uint)puVar3 & 0xffffff00;
}

// [PDB] SP::cLocomotiveObject::IsNearGoal - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::IsNearGoal - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cLocomotiveObject *; void)
void __thiscall __thiscall SP::cLocomotiveObject::IsNearGoal(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = param_2[4];
  uVar3 = param_2[8];
  uVar4 = param_2[0xc];
  iVar5 = *(int *)((int)this + 0x10c);
  iVar6 = param_1 * 0x30;
  *(undefined4 *)(iVar5 + iVar6) = *param_2;
  *(undefined4 *)(iVar5 + 4 + iVar6) = uVar2;
  *(undefined4 *)(iVar5 + 8 + iVar6) = uVar3;
  *(undefined4 *)(iVar5 + iVar6 + 0xc) = uVar4;
  iVar5 = *(int *)((int)this + 0x10c);
  uVar2 = param_2[5];
  uVar3 = param_2[9];
  uVar4 = param_2[0xd];
  *(undefined4 *)(iVar6 + 0x10 + iVar5) = param_2[1];
  *(undefined4 *)(iVar6 + 0x14 + iVar5) = uVar2;
  iVar5 = iVar6 + 0x10 + iVar5;
  *(undefined4 *)(iVar5 + 8) = uVar3;
  *(undefined4 *)(iVar5 + 0xc) = uVar4;
  uVar2 = param_2[6];
  uVar3 = param_2[10];
  uVar4 = param_2[0xe];
  puVar1 = (undefined4 *)(iVar6 + 0x20 + *(int *)((int)this + 0x10c));
  *puVar1 = param_2[2];
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  return;
}

// [PDB] SP::cLocomotiveObject::~cLocomotiveObject - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::~cLocomotiveObject - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
void __thiscall SP::cLocomotiveObject::_cLocomotiveObject(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 4,"Graphics",0);
  }
  if (param_2 != param_3) {
    iVar2 = param_2 - (int)puVar1;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar2 + (int)puVar1);
      }
      puVar1 = puVar1 + 1;
    } while (iVar2 + (int)puVar1 != param_3);
  }
  return;
}

// [PDB] SP::tSteeringData::tSteeringData - see headers/SP/tSteeringData.h
// [PDB] authentic signature: thiscall void (this: SP::tSteeringData *; void)
// [PDB] SP::tSteeringData::tSteeringData - see headers/SP/tSteeringData.h
// [PDB] authentic signature: thiscall void (this: SP::tSteeringData *; void)
int * __cdecl __thiscall SP::tSteeringData::tSteeringData(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  while( true ) {
    while( true ) {
      iVar1 = *param_1;
      uVar3 = SP::cLocomotiveObject::IsNearGoal(&stack0x00000010,iVar1,param_3);
      if ((char)uVar3 == '\0') break;
      param_1 = param_1 + 1;
    }
    uVar3 = SP::cLocomotiveObject::IsNearGoal(&stack0x00000010,param_3,param_2[-1]);
    cVar2 = (char)uVar3;
    while (param_2 = param_2 + -1, cVar2 != '\0') {
      uVar3 = SP::cLocomotiveObject::IsNearGoal(&stack0x00000010,param_3,param_2[-1]);
      cVar2 = (char)uVar3;
    }
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar1;
    param_1 = param_1 + 1;
  }
  return param_1;
}

// [PDB] SP::cLocomotiveObject::ExecuteLocomotion - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; unsigned int)
// [PDB] SP::cLocomotiveObject::ExecuteLocomotion - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; unsigned int)
void __cdecl __thiscall SP::cLocomotiveObject::ExecuteLocomotion(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      FUN_00714c00(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1),param_3);
    } while (iVar2 != 0);
  }
  return;
}

// [PDB] SP::cLocomotiveObject::ExecuteLocomotion - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; unsigned int)
// [PDB] SP::cLocomotiveObject::ExecuteLocomotion - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; unsigned int)
void __cdecl __thiscall SP::cLocomotiveObject::ExecuteLocomotion(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00714c00((int)param_1,0,iVar2 + -1,0,iVar1,param_3);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// [PDB] SP::cLocomotiveObject::MoveToPointAtStandardSpeed - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; const cSPVector3 *, float, float, bool8)
// [PDB] SP::cLocomotiveObject::MoveToPointAtStandardSpeed - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; const cSPVector3 *, float, float, bool8)
int * __thiscall __thiscall SP::cLocomotiveObject::MoveToPointAtStandardSpeed(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    puVar2 = *(undefined4 **)this;
    puVar3 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar3 - (int)puVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar2 >> 2) < uVar7) {
      iVar5 = SP::cLocomotiveObject::_cLocomotiveObject(uVar7,(int)puVar1,(int)puVar3);
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      *(int *)this = iVar5;
      *(uint *)((int)this + 8) = iVar5 + uVar7 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar7 * 4;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar2 >> 2;
    if (uVar6 < uVar7) {
      FUN_00bc4030(puVar1,puVar1 + uVar6,puVar2);
      FUN_007eb060(*param_1 + ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 2) * 4,
                   param_1[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
      return this;
    }
    FUN_00bc4030(puVar1,puVar3,puVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
  }
  return this;
}

// [PDB] SP::cLocomotiveObject::cLocomotiveObject - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::cLocomotiveObject - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
void __cdecl __thiscall SP::cLocomotiveObject::cLocomotiveObject(int *param_1,int *param_2,int *param_3,int *param_4)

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
      SP::cLocomotiveObject::cLocomotiveObject(param_1,piVar2,param_3,param_4);
      SP::cLocomotiveObject::cLocomotiveObject(piVar2,piVar1,param_3 + iVar3,param_4);
      FUN_00715010(param_1,piVar2,piVar2,piVar1,param_3,param_4);
    }
    if (iVar4 - iVar5 < 2) {
      param_3[iVar5] = *piVar1;
    }
    else {
      iVar3 = (iVar5 + iVar4) / 2;
      piVar2 = param_1 + iVar3;
      SP::cLocomotiveObject::cLocomotiveObject(piVar1,piVar2,param_3 + iVar5,param_4);
      SP::cLocomotiveObject::cLocomotiveObject(piVar2,param_2,param_3 + iVar3,param_4);
      FUN_00715010(piVar1,piVar2,piVar2,param_2,param_3 + iVar5,param_4);
    }
    FUN_00715010(param_3,param_3 + iVar5,param_3 + iVar5,param_3 + iVar4,param_1,param_4);
  }
  return;
}

// [PDB] SP::cLocomotiveObject::cLocomotiveObject - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::cLocomotiveObject - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
void __cdecl __thiscall SP::cLocomotiveObject::cLocomotiveObject(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  SP::cLocomotiveObject::ExecuteLocomotion((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    iVar1 = *param_1;
    iVar2 = *piVar4;
    uVar3 = SP::cLocomotiveObject::IsNearGoal(&param_4,iVar2,iVar1);
    if ((char)uVar3 != '\0') {
      *piVar4 = iVar1;
      FUN_00714c00((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar2,param_4);
    }
  }
  SP::cLocomotiveObject::ExecuteLocomotion(param_1,(int)param_2,param_4);
  return;
}

// [PDB] SP::cLocomotiveObject::SetGoal - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; const SP::tNavigationGoal *)
// [PDB] SP::cLocomotiveObject::SetGoal - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; const SP::tNavigationGoal *)
void __fastcall __thiscall SP::cLocomotiveObject::SetGoal(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void **ppvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *local_40;
  int local_3c;
  int local_38;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210500;
  local_c = ExceptionList;
  iVar11 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0xc;
  if (iVar11 == 0) {
    puVar7 = (undefined4 *)0x0;
    ppvVar6 = &local_c;
  }
  else {
    ExceptionList = &local_c;
    puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar11 * 4,"Graphics",0);
    puVar8 = puVar7;
    for (; ppvVar6 = ExceptionList, iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  ExceptionList = ppvVar6;
  iVar11 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0xc;
  local_4 = 0;
  if (iVar11 == 0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar11 * 4,"Graphics",0);
    puVar15 = puVar8;
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
  }
  iVar11 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0xc;
  uVar5 = (uint)local_4 >> 8;
  local_4 = CONCAT31((int3)uVar5,1);
  if (iVar11 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar11 * 4,"Graphics",0);
    puVar15 = local_40;
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
  }
  iVar11 = (*(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x120)) / 0x28;
  if (0 < iVar11) {
    iVar14 = 0;
    do {
      iVar12 = *(int *)(*(int *)(param_1 + 0x120) + 4 + iVar14) -
               *(int *)(*(int *)(param_1 + 0x120) + iVar14) >> 2;
      iVar9 = 0;
      if (0 < iVar12) {
        do {
          if (0.0001 < *(float *)(*(int *)(*(int *)(param_1 + 0x120) + 0x14 + iVar14) + iVar9 * 4))
          {
            puVar7[*(int *)(*(int *)(*(int *)(param_1 + 0x120) + iVar14) + iVar9 * 4)] =
                 puVar7[*(int *)(*(int *)(*(int *)(param_1 + 0x120) + iVar14) + iVar9 * 4)] + 1;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar12);
      }
      iVar14 = iVar14 + 0x28;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  local_3c = (*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0x50;
  if (0 < local_3c) {
    iVar11 = 0;
    do {
      iVar14 = *(int *)(*(int *)(param_1 + 0x134) + 4 + iVar11) -
               *(int *)(*(int *)(param_1 + 0x134) + iVar11) >> 2;
      iVar9 = 0;
      if (0 < iVar14) {
        iVar12 = 0;
        do {
          piVar13 = (int *)(iVar11 + *(int *)(param_1 + 0x134));
          iVar3 = piVar13[5];
          fVar1 = *(float *)(iVar3 + 4 + iVar12);
          fVar2 = *(float *)(iVar3 + 8 + iVar12);
          if (9.999999e-09 <
              *(float *)(iVar3 + iVar12) * *(float *)(iVar3 + iVar12) + fVar1 * fVar1 +
              fVar2 * fVar2) {
            puVar8[*(int *)(*piVar13 + iVar9 * 4)] = puVar8[*(int *)(*piVar13 + iVar9 * 4)] + 1;
          }
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + 0xc;
        } while (iVar9 < iVar14);
      }
      piVar13 = (int *)(iVar11 + 0x28 + *(int *)(param_1 + 0x134));
      iVar9 = 0;
      iVar14 = piVar13[1] - *piVar13 >> 2;
      if (0 < iVar14) {
        iVar12 = 0;
        do {
          iVar3 = iVar11 + *(int *)(param_1 + 0x134);
          iVar4 = *(int *)(iVar3 + 0x3c);
          fVar1 = *(float *)(iVar4 + 4 + iVar12);
          fVar2 = *(float *)(iVar4 + 8 + iVar12);
          if (9.999999e-09 <
              *(float *)(iVar4 + iVar12) * *(float *)(iVar4 + iVar12) + fVar1 * fVar1 +
              fVar2 * fVar2) {
            local_40[*(int *)(*(int *)(iVar3 + 0x28) + iVar9 * 4)] =
                 local_40[*(int *)(*(int *)(iVar3 + 0x28) + iVar9 * 4)] + 1;
          }
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + 0xc;
        } while (iVar9 < iVar14);
      }
      iVar11 = iVar11 + 0x50;
      local_3c = local_3c + -1;
    } while (local_3c != 0);
  }
  local_38 = (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xd0;
  if (0 < local_38) {
    local_3c = 0;
    do {
      puVar10 = (uint *)(*(int *)(param_1 + 0xd0) + local_3c);
      piVar13 = (int *)puVar10[2];
      if ((piVar13 != (int *)puVar10[3]) && (iVar11 = 0, 0 < (int)puVar10[1])) {
        do {
          iVar14 = *piVar13;
          if (0 < (int)puVar7[iVar14]) {
            *puVar10 = *puVar10 | 0x100;
          }
          if (0 < (int)puVar8[iVar14]) {
            *puVar10 = *puVar10 | 0x200;
          }
          if (((*puVar10 >> 8 & 1) != 0) && ((*puVar10 >> 9 & 1) != 0)) break;
          iVar11 = iVar11 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar11 < (int)puVar10[1]);
      }
      iVar11 = *(int *)(param_1 + 0xd0);
      puVar10 = (uint *)(iVar11 + local_3c);
      if (*(int *)(iVar11 + 0x1c + local_3c) != *(int *)(iVar11 + 0x20 + local_3c)) {
        iVar11 = 0;
        if (0 < (int)puVar10[1]) {
          piVar13 = (int *)puVar10[7];
          do {
            if (0 < (int)local_40[*piVar13]) {
              *puVar10 = *puVar10 | 0x400;
              break;
            }
            iVar11 = iVar11 + 1;
            piVar13 = piVar13 + 1;
          } while (iVar11 < (int)puVar10[1]);
        }
      }
      local_3c = local_3c + 0xd0;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  if ((local_40 != (undefined4 *)0x0) && (local_40[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)local_40);
  }
  if ((puVar8 != (undefined4 *)0x0) && (puVar8[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)puVar8);
  }
  if ((puVar7 != (undefined4 *)0x0) && (puVar7[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)puVar7);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cLocomotiveObject::UpdateNeighborCache - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::UpdateNeighborCache - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
undefined4 * __thiscall __thiscall SP::cLocomotiveObject::UpdateNeighborCache(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_0050d4e0((void *)((int)this + 8),param_1 + 2);
  FUN_0050d4e0((void *)((int)this + 0x1c),param_1 + 7);
  pvVar3 = (void *)((int)this + 0x30);
  iVar2 = (int)param_1 - (int)this;
  param_1 = (undefined4 *)&DAT_00000004;
  do {
    FUN_0050d4e0(pvVar3,(uint *)(iVar2 + (int)pvVar3));
    pvVar3 = (void *)((int)pvVar3 + 0x14);
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  pvVar3 = (void *)((int)this + 0x80);
  param_1 = (undefined4 *)0x2;
  do {
    FUN_0050d4e0(pvVar3,(uint *)((int)pvVar3 + iVar2));
    pvVar3 = (void *)((int)pvVar3 + 0x14);
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  FUN_0050d4e0((void *)((int)this + 0xa8),puVar1 + 0x2a);
  FUN_0050d4e0((void *)((int)this + 0xbc),puVar1 + 0x2f);
  return this;
}

// [PDB] SP::cLocomotiveObject::UpdateNeighborCache - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::UpdateNeighborCache - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
void * __cdecl __thiscall SP::cLocomotiveObject::UpdateNeighborCache(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SP::cLocomotiveObject::UpdateNeighborCache(param_3,param_1);
    param_1 = param_1 + 0x34;
    param_3 = (void *)((int)param_3 + 0xd0);
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cLocomotiveObject::UpdateNeighborCache - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::UpdateNeighborCache - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
void * __cdecl __thiscall SP::cLocomotiveObject::UpdateNeighborCache(uint *param_1,uint *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0050d4e0(param_3,param_1);
    FUN_00473500((void *)((int)param_3 + 0x14),param_1 + 5);
    FUN_0050d4e0((void *)((int)param_3 + 0x28),param_1 + 10);
    FUN_00473500((void *)((int)param_3 + 0x3c),param_1 + 0xf);
    param_1 = param_1 + 0x14;
    param_3 = (void *)((int)param_3 + 0x50);
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cLocomotiveObject::UpdateNeighborCache - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::UpdateNeighborCache - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall void (this: SP::cLocomotiveObject *; void)
void * __cdecl __thiscall SP::cLocomotiveObject::UpdateNeighborCache(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x34;
    param_3 = (void *)((int)param_3 + -0xd0);
    SP::cLocomotiveObject::UpdateNeighborCache(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

