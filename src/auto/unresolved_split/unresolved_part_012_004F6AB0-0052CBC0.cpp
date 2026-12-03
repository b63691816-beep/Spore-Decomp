int __thiscall FUN_004f6ab0(void *this,short param_1,uint param_2)

{
  short *local_c;
  
  if (param_2 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    for (local_c = (short *)(*(int *)this + param_2 * 2);
        (local_c != *(short **)((int)this + 4) && (*local_c != param_1)); local_c = local_c + 1) {
    }
    if (local_c != *(short **)((int)this + 4)) {
      return (int)local_c - *(int *)this >> 1;
    }
  }
  return -1;
}


void * __thiscall FUN_004f6b30(void *this,void *param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)0x0;
  puVar2 = param_3;
  FUN_005673e0(&stack0xffffffe4,&param_2);
  SP::cGameCameraController::CalculateCameraToWorldTransform(this,param_1,piVar1,puVar2);
  return param_1;
}


void __cdecl FUN_004f6b70(uint *param_1,uint *param_2)

{
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = ((int)param_2 - (int)param_1) / 0xc; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    FUN_004f6ec0(param_1,param_2,local_8 * 2 + -2);
    if (((int)param_2 - (int)param_1) / 0xc < 0x1d) {
      SP::cGameCameraController::GetCurrentPosition(param_1,param_2);
    }
    else {
      SP::cGameCameraController::GetCurrentPosition(param_1,param_1 + 0x54);
      FUN_004f7090(param_1 + 0x54,param_2);
    }
  }
  return;
}


int * __cdecl FUN_004f6c30(int *param_1,int *param_2)

{
  bool bVar1;
  int *local_8;
  
  if (param_1 != param_2) {
    while (local_8 = param_1 + 3, local_8 != param_2) {
      if (((*param_1 == *local_8) && (param_1[1] == param_1[4])) && (param_1[2] == param_1[5])) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return param_2;
      }
      param_1 = local_8;
    }
  }
  return param_2;
}


void __cdecl FUN_004f6ec0(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  
  while ((0x1c < ((int)param_2 - (int)param_1) / 0xc && (0 < param_3))) {
    puVar1 = SP::cGameCameraController::GetCurrentUp(param_1,param_1 + (((int)param_2 - (int)param_1) / 0x18) * 3,param_2 + -3)
    ;
    puVar1 = SP::cGameCameraController::LookAt(param_1,param_2,*puVar1,puVar1[1],puVar1[2]);
    param_3 = param_3 + -1;
    FUN_004f6ec0(puVar1,param_2,param_3);
    param_2 = puVar1;
  }
  if (param_3 == 0) {
    eastl::uninitialized_move_cSPQuaternion_cSPQuaternion(param_1,param_2,param_2);
  }
  return;
}


void __cdecl FUN_004f7090(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  uint *local_1c;
  uint *local_18;
  uint *local_8;
  
  for (local_8 = param_1; local_8 != param_2; local_8 = local_8 + 3) {
    local_1c = local_8;
    uVar1 = *local_8;
    uVar2 = local_8[1];
    uVar3 = local_8[2];
    puVar4 = local_8;
    while( true ) {
      local_18 = puVar4 + -3;
      if (uVar1 == *local_18) {
        if (uVar3 == puVar4[-1]) {
          bVar5 = uVar2 < puVar4[-2];
        }
        else {
          bVar5 = uVar3 < puVar4[-1];
        }
      }
      else {
        bVar5 = uVar1 < *local_18;
      }
      if (!bVar5) break;
      *local_1c = *local_18;
      local_1c[1] = puVar4[-2];
      local_1c[2] = puVar4[-1];
      local_1c = local_1c + -3;
      puVar4 = local_18;
    }
    *local_1c = uVar1;
    local_1c[1] = uVar2;
    local_1c[2] = uVar3;
  }
  return;
}


SP::cGameCameraController::GetCurrentFacing(void *this,void *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int local_10;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  piVar1 = (int *)SP::cGameCameraController::cGameCameraController(this,param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,piVar1);
  return param_1;
}


SP::cGameCameraController::cGameCameraController(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,uint param_7)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  bool bVar6;
  int local_8;
  
  while (iVar1 = param_4 * 2, local_8 = iVar1 + 2, local_8 < param_3) {
    puVar5 = (uint *)((iVar1 + 1) * 0xc + param_1);
    puVar2 = (uint *)(local_8 * 0xc + param_1);
    if (*puVar2 == *puVar5) {
      if (puVar2[2] == puVar5[2]) {
        bVar6 = puVar2[1] < puVar5[1];
      }
      else {
        bVar6 = puVar2[2] < puVar5[2];
      }
    }
    else {
      bVar6 = *puVar2 < *puVar5;
    }
    if (bVar6) {
      local_8 = iVar1 + 1;
    }
    puVar3 = (undefined4 *)(local_8 * 0xc + param_1);
    puVar4 = (undefined4 *)(param_4 * 0xc + param_1);
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
    puVar4[2] = puVar3[2];
    param_4 = local_8;
  }
  if (local_8 == param_3) {
    puVar3 = (undefined4 *)((iVar1 + 1) * 0xc + param_1);
    puVar4 = (undefined4 *)(param_4 * 0xc + param_1);
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
    puVar4[2] = puVar3[2];
    param_4 = iVar1 + 1;
  }
  SP::cGameCameraController::cGameCameraController(param_1,param_2,param_4,param_5,param_6,param_7);
  return;
}


SP::cGameCameraController::cGameCameraController(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int local_8;
  
  while (local_8 = param_3 + -1 >> 1, param_2 < param_3) {
    puVar1 = (uint *)(local_8 * 0xc + param_1);
    if (*puVar1 == param_4) {
      if (puVar1[2] == param_6) {
        bVar4 = puVar1[1] < param_5;
      }
      else {
        bVar4 = puVar1[2] < param_6;
      }
    }
    else {
      bVar4 = *puVar1 < param_4;
    }
    if (!bVar4) break;
    puVar2 = (undefined4 *)(local_8 * 0xc + param_1);
    puVar3 = (undefined4 *)(param_3 * 0xc + param_1);
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    param_3 = local_8;
  }
  puVar1 = (uint *)(param_3 * 0xc + param_1);
  *puVar1 = param_4;
  puVar1[1] = param_5;
  puVar1[2] = param_6;
  return;
}


void FUN_004f7b50(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_004f7b50((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_004f7ba0(param_1,0);
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar1;
  }
  return;
}


int __thiscall FUN_004f7ba0(void *this,uint param_1)

{
  undefined4 local_8;
  
  for (local_8 = *(uint *)((int)this + 0x14); local_8 < *(uint *)((int)this + 0x18);
      local_8 = local_8 + 0x10) {
  }
  SP::Adjectives((int *)((int)this + 0x14));
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return (int)this;
}


void __cdecl FUN_004f80b0(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + -0xc);
    *(undefined4 *)(param_1 + -4) = 0;
    *(undefined4 *)(param_1 + -8) = 0;
    *(undefined4 *)(param_1 + -0xc) = 0;
    *(undefined4 *)(param_1 + -0x10) = 0;
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


int FUN_004f8120(void)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_0150caa0 < 0) {
    DAT_015db058 = 0;
    DAT_0150caa0 = 0;
    iVar1 = cpuid_Version_info(1);
    uVar2 = *(uint *)(iVar1 + 8);
    if (((((uVar2 & 0x2000000) != 0) && (DAT_0150caa0 = 1, (uVar2 & 0x4000000) != 0)) &&
        (DAT_0150caa0 = 2, (uVar2 & 0x1000000) != 0)) &&
       (_fxsave(0x15db390), (DAT_015db3ac & 0x40) != 0)) {
      DAT_015db058 = 0x40;
    }
  }
  return DAT_0150caa0;
}


void __thiscall FUN_004f8370(void *this,int param_1,int param_2,int param_3)

{
  *(undefined4 *)((int)this + param_1 * 4) = *(undefined4 *)(param_2 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x10) = *(undefined4 *)(param_2 + 0x10 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x20) = *(undefined4 *)(param_2 + 0x20 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x30) = *(undefined4 *)(param_2 + 0x30 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x40) = *(undefined4 *)(param_2 + 0x40 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x50) = *(undefined4 *)(param_2 + 0x50 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x60) = *(undefined4 *)(param_2 + 0x60 + param_3 * 4);
  *(undefined4 *)((int)this + param_1 * 4 + 0x70) = *(undefined4 *)(param_2 + 0x70 + param_3 * 4);
  return;
}


void __thiscall FUN_004f8580(void *this,uint param_1)

{
  *(uint *)((int)this + 0x10) = param_1 ^ 0x80000000;
  *(uint *)((int)this + 0xc) = param_1;
  return;
}


undefined4 * __thiscall FUN_004f85b0(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint local_10;
  
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_eastl::VectorBase_SP::Audio::tItem_eastl::sp_vector_allocator_::VectorBase_SP::Audio::tItem_eastl::sp_vector_allocator;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 100;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x44) = 0x3a83126f;
  SP::GameCameraUtilities::DebugDrawCity((int *)((int)this + 0x58));
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  FUN_004f8580(this,param_1);
  iVar1 = FUN_004f8120();
  if (iVar1 < 2) {
    if (iVar1 == 1) {
      *(code **)((int)this + 8) = SP::cGameCameraController::MoveCamera;
    }
    else {
      *(code **)((int)this + 8) = FUN_004f8d80;
    }
  }
  else {
    *(code **)((int)this + 8) = SP::cGameCameraController::MoveCamera;
  }
  DAT_015db590 = 1;
  puVar2 = eastl::vector_cSPQuaternion_eastl::sp_vector_allocator_::DoInsertValues(0x20,0);
  *(undefined4 **)((int)this + 0x48) = puVar2;
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x48);
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x48) + 0x10;
  puVar2 = eastl::vector_cSPQuaternion_eastl::sp_vector_allocator_::DoInsertValues(*(int *)((int)this + 0x18) << 7,0);
  *(undefined4 **)((int)this + 0x1c) = puVar2;
  for (local_10 = 0; local_10 < *(uint *)((int)this + 0x18); local_10 = local_10 + 1) {
    SP::CreateGameCameraController((void *)(local_10 * 0x80 + *(int *)((int)this + 0x1c)),-1);
  }
  uVar3 = SP::cMeshSimplifier::Simplify(0x800,"Skinner/Surface",0);
  *(undefined4 *)((int)this + 0x54) = uVar3;
  memset(*(void **)((int)this + 0x54),0,0x800);
  SP::GameCameraUtilities::DebugDrawCity(this,'\0');
  return this;
}


undefined4 * __thiscall FUN_004f87c0(void *this,uint param_1)

{
  FUN_004f87f0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_004f87f0(undefined4 *param_1)

{
  uint local_c;
  
  *param_1 = &PTR_eastl::VectorBase_SP::Audio::tItem_eastl::sp_vector_allocator_::VectorBase_SP::Audio::tItem_eastl::sp_vector_allocator;
  SP::GameCameraUtilities::DebugDrawCity(param_1,'\x01');
  SP::cMeshSimplifier::Simplify(param_1[0x15]);
  FUN_004f80b0(param_1[0x12]);
  FUN_004f80b0(param_1[7]);
  for (local_c = param_1[0x16]; local_c < (uint)param_1[0x17]; local_c = local_c + 4) {
  }
  SP::cDisplayStrategy::DrawCenteredText(param_1 + 0x16);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


void __fastcall FUN_004f89a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_1 + 0x58);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,*(int *)(*(int *)(param_1 + 0x58) + local_c * 4));
  }
  FUN_004769b0((undefined4 *)(param_1 + 0x58),*(void **)(param_1 + 0x58),*(void **)(param_1 + 0x5c))
  ;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  return;
}


SP::cGameCameraController::SetAnchorPositionFacingNorth(void *this,float *param_1,float param_2,float param_3,undefined4 param_4)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float *local_110;
  float *local_10c;
  float local_74 [3];
  float local_68 [3];
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [3];
  float local_44 [3];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_28 = 0.0;
  if (param_2 <= 0.0) {
    local_10c = &local_28;
  }
  else {
    local_10c = &param_2;
  }
  param_2 = *local_10c;
  local_2c = 0.0;
  if (param_3 <= 0.0) {
    local_110 = &local_2c;
  }
  else {
    local_110 = &param_3;
  }
  param_3 = *local_110;
  if (*(int *)((int)this + 0x14) == *(int *)((int)this + 0x18) << 2) {
    local_24 = *(int *)((int)this + 0x18) * 2 + 1;
    local_20 = eastl::vector_cSPQuaternion_eastl::sp_vector_allocator_::DoInsertValues(local_24 * 0x80,0);
    for (local_1c = 0; local_1c < *(uint *)((int)this + 0x18); local_1c = local_1c + 1) {
      puVar3 = (undefined4 *)(*(int *)((int)this + 0x1c) + local_1c * 0x80);
      puVar4 = local_20 + local_1c * 0x20;
      for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    for (; local_1c < local_24; local_1c = local_1c + 1) {
      SP::CreateGameCameraController(local_20 + local_1c * 0x20,-1);
    }
    FUN_004f80b0(*(int *)((int)this + 0x1c));
    *(undefined4 **)((int)this + 0x1c) = local_20;
    *(uint *)((int)this + 0x18) = local_24;
  }
  local_18 = *(uint *)((int)this + 0x14) >> 2;
  local_8 = *(uint *)((int)this + 0x14) & 3;
  eastl::vector_cSPVector3_eastl::sp_vector_allocator_::erase((void *)(local_18 * 0x80 + *(int *)((int)this + 0x1c)),local_8,param_1,param_2,
               param_3,param_4);
  *(uint *)(*(int *)((int)this + 0x1c) + -8) = local_18 + 1;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  local_14 = param_3;
  local_10 = param_3;
  local_c = param_3;
  pfVar1 = FUN_0041db10(local_44,param_1,&local_14);
  local_38 = *pfVar1;
  local_34 = pfVar1[1];
  local_30 = pfVar1[2];
  pfVar1 = FUN_0041c0c0(local_50,(float *)((int)this + 0x20),&local_38);
  *(float *)((int)this + 0x20) = *pfVar1;
  *(float *)((int)this + 0x24) = pfVar1[1];
  *(float *)((int)this + 0x28) = pfVar1[2];
  pfVar1 = FUN_0041dc10(local_68,param_1,&local_14);
  local_5c = *pfVar1;
  local_58 = pfVar1[1];
  local_54 = pfVar1[2];
  pfVar1 = FUN_0041bfb0(local_74,(float *)((int)this + 0x2c),&local_5c);
  *(float *)((int)this + 0x2c) = *pfVar1;
  *(float *)((int)this + 0x30) = pfVar1[1];
  *(float *)((int)this + 0x34) = pfVar1[2];
  return;
}


void __thiscall FUN_004f8d80(void *this,float *param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_14;
  undefined4 local_c;
  
  local_c = -*(float *)((int)this + 0xc);
  iVar2 = SP::cGameCameraController::MoveCamera(this,param_1);
  if (iVar2 != 0) {
    uVar1 = *(uint *)(iVar2 + -8);
    for (local_14 = 0; local_14 < uVar1; local_14 = local_14 + 1) {
      fVar3 = SP::cGameCameraController::MoveCamera(local_14 * 0x80 + iVar2,param_1);
      local_c = (float)(fVar3 + (float10)local_c);
    }
  }
  *param_2 = local_c;
  return;
}


SP::cGameCameraController::BuildBallisticSplines(void *this,float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_8c [3];
  uint local_80;
  uint local_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_8;
  
  local_3c = -*(float *)((int)this + 0xc);
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  FUN_0041cb40(&local_78,&DAT_015db080);
  local_8 = SP::cGameCameraController::MoveCamera(this,param_1);
  if (local_8 != 0) {
    local_7c = *(uint *)(local_8 + -8);
    for (local_80 = 0; local_80 < local_7c; local_80 = local_80 + 1) {
      SP::GameCameraUtilities::CameraCollidesWithObject((void *)(local_80 * 0x80 + local_8),param_1,&local_3c,&local_48,&local_78);
    }
  }
  if (param_5 != (float *)0x0) {
    *param_5 = local_48;
    param_5[1] = local_44;
    param_5[2] = local_40;
  }
  pfVar1 = FUN_0041db10(local_8c,param_2,param_1);
  local_38 = *pfVar1;
  local_34 = pfVar1[1];
  local_30 = pfVar1[2];
  eastl::CharStringUninitializedFillN(&local_54,&local_38,&local_48);
  fVar2 = local_34 * fStack_70 - local_30 * fStack_74;
  fVar3 = (local_34 * fStack_64 - local_30 * fStack_68) - local_40;
  fVar4 = (local_34 * fStack_58 - local_30 * fStack_64) + local_44;
  fVar5 = (local_30 * local_78 - local_38 * fStack_70) + local_40;
  fVar6 = local_30 * fStack_74 - local_38 * fStack_64;
  fVar7 = (local_30 * fStack_70 - local_38 * fStack_58) - local_48;
  fVar8 = (local_38 * fStack_74 - local_34 * local_78) - local_44;
  fVar9 = (local_38 * fStack_68 - local_34 * fStack_74) + local_48;
  fVar10 = local_38 * fStack_64 - local_34 * fStack_70;
  *param_3 = local_48;
  param_3[1] = local_44;
  param_3[2] = local_40;
  *param_4 = local_3c;
  if (ABS(local_54) <= ABS(fStack_50)) {
    if (ABS(fStack_50) <= ABS(fStack_4c)) {
      if (ABS(fVar8 * fVar5 + fVar9 * fVar6 + fVar10 * fVar7) <=
          ABS(fVar8 * fVar2 + fVar9 * fVar3 + fVar10 * fVar4)) {
        param_3[3] = fVar8;
        param_3[4] = fVar9;
        param_3[5] = fVar10;
        param_3[6] = fVar5;
        param_3[7] = fVar6;
        param_3[8] = fVar7;
        param_4[1] = fStack_4c;
        param_4[2] = fStack_50;
      }
      else {
        param_3[3] = fVar8;
        param_3[4] = fVar9;
        param_3[5] = fVar10;
        param_3[6] = fVar2;
        param_3[7] = fVar3;
        param_3[8] = fVar4;
        param_4[1] = fStack_4c;
        param_4[2] = local_54;
      }
    }
    else if (ABS(fVar5 * fVar8 + fVar6 * fVar9 + fVar7 * fVar10) <=
             ABS(fVar5 * fVar2 + fVar6 * fVar3 + fVar7 * fVar4)) {
      param_3[3] = fVar5;
      param_3[4] = fVar6;
      param_3[5] = fVar7;
      param_3[6] = fVar8;
      param_3[7] = fVar9;
      param_3[8] = fVar10;
      param_4[1] = fStack_50;
      param_4[2] = fStack_4c;
    }
    else {
      param_3[3] = fVar5;
      param_3[4] = fVar6;
      param_3[5] = fVar7;
      param_3[6] = fVar2;
      param_3[7] = fVar3;
      param_3[8] = fVar4;
      param_4[1] = fStack_50;
      param_4[2] = local_54;
    }
  }
  else if (ABS(local_54) <= ABS(fStack_4c)) {
    if (ABS(fVar8 * fVar5 + fVar9 * fVar6 + fVar10 * fVar7) <=
        ABS(fVar8 * fVar2 + fVar9 * fVar3 + fVar10 * fVar4)) {
      param_3[3] = fVar8;
      param_3[4] = fVar9;
      param_3[5] = fVar10;
      param_3[6] = fVar5;
      param_3[7] = fVar6;
      param_3[8] = fVar7;
      param_4[1] = fStack_4c;
      param_4[2] = fStack_50;
    }
    else {
      param_3[3] = fVar8;
      param_3[4] = fVar9;
      param_3[5] = fVar10;
      param_3[6] = fVar2;
      param_3[7] = fVar3;
      param_3[8] = fVar4;
      param_4[1] = fStack_4c;
      param_4[2] = local_54;
    }
  }
  else if (ABS(fVar2 * fVar8 + fVar3 * fVar9 + fVar4 * fVar10) <=
           ABS(fVar2 * fVar5 + fVar3 * fVar6 + fVar4 * fVar7)) {
    param_3[3] = fVar2;
    param_3[4] = fVar3;
    param_3[5] = fVar4;
    param_3[6] = fVar8;
    param_3[7] = fVar9;
    param_3[8] = fVar10;
    param_4[1] = local_54;
    param_4[2] = fStack_4c;
  }
  else {
    param_3[3] = fVar2;
    param_3[4] = fVar3;
    param_3[5] = fVar4;
    param_3[6] = fVar5;
    param_3[7] = fVar6;
    param_3[8] = fVar7;
    param_4[1] = local_54;
    param_4[2] = fStack_50;
  }
  return;
}


float * __cdecl FUN_004fbf20(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = param_2[5];
  fVar2 = param_3[2];
  fVar3 = param_2[4];
  fVar4 = param_3[1];
  fVar5 = param_2[3];
  fVar6 = *param_3;
  fVar7 = param_2[8];
  fVar8 = param_3[2];
  fVar9 = param_2[7];
  fVar10 = param_3[1];
  fVar11 = param_2[6];
  fVar12 = *param_3;
  *param_1 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
  param_1[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_1[2] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  return param_1;
}


SP::GameCameraUtilities::DebugDrawCity(void *this,float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *local_84;
  float local_7c;
  float *local_78;
  float *local_74;
  float *local_70;
  float *local_6c;
  float local_68 [3];
  float local_5c [3];
  float local_50;
  float local_4c [3];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  local_6c = FUN_0041db10(local_4c,param_3,param_2);
  local_40 = *local_6c;
  local_3c = local_6c[1];
  local_38 = local_6c[2];
  local_50 = *(float *)((int)this + 0xc) * 0.1;
  local_74 = (float *)((int)this + 0x44);
  local_84 = local_74;
  if (local_50 < *local_74 || local_50 == *local_74) {
    local_84 = &local_50;
  }
  local_70 = local_84;
  local_14 = *local_84;
  local_30 = 0.0;
  local_28 = 1.0;
  local_10 = *param_2;
  local_c = param_2[1];
  local_8 = param_2[2];
  local_2c = 0x14;
  do {
    local_34 = (local_30 + local_28) * 0.5;
    pfVar1 = FUN_0041dca0(local_5c,&local_40,&local_34);
    local_78 = FUN_0041dc10(local_68,&local_20,pfVar1);
    local_10 = *local_78;
    local_c = local_78[1];
    local_8 = local_78[2];
    (**(code **)((int)this + 8))(&local_10,&local_7c);
    if (local_7c < 0.0) {
      local_28 = local_34;
    }
    else {
      local_30 = local_34;
    }
  } while ((local_14 < ABS(local_7c)) && (local_2c = local_2c + -1, 0 < local_2c));
  if (param_4 != (float *)0x0) {
    *param_4 = local_34;
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}


SP::GameCameraUtilities::DebugDrawCity(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  local_14 = param_1;
  local_10 = param_2;
  spstl::sp_fixed_vector_cSPVector3_9_::sp_fixed_vector_cSPVector3_9((void *)((int)this + 0x1c),&local_14);
  return (*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 4) + -1;
}


void __thiscall FUN_004fd380(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  uint local_1c;
  uint local_10;
  
  local_10 = 0;
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 8);
  for (; local_10 < (uint)((iVar1 - iVar2) / 0x18); local_10 = local_10 + 1) {
    pfVar5 = (float *)(local_10 * 0x18 + *(int *)((int)this + 8));
    SP::cGameCameraController::SetAnchorPositionFacingNorth(param_1,pfVar5,pfVar5[3],pfVar5[4],pfVar5[5]);
  }
  local_1c = 0;
  iVar1 = *(int *)((int)this + 0x20);
  iVar2 = *(int *)((int)this + 0x1c);
  for (; local_1c < (uint)(iVar1 - iVar2 >> 4); local_1c = local_1c + 1) {
    piVar6 = (int *)(local_1c * 0x10 + *(int *)((int)this + 0x1c));
    iVar3 = *piVar6;
    iVar4 = piVar6[1];
    SP::GameCameraUtilities::DebugDrawCity(param_1,(float)piVar6[2],(float *)(iVar3 * 0x18 + *(int *)((int)this + 8)),
                 *(float *)(*(int *)((int)this + 8) + 0xc + iVar3 * 0x18),
                 *(float *)(*(int *)((int)this + 8) + 0x10 + iVar3 * 0x18),
                 (float *)(iVar4 * 0x18 + *(int *)((int)this + 8)),
                 *(undefined4 *)(*(int *)((int)this + 8) + 0xc + iVar4 * 0x18),
                 *(float *)(*(int *)((int)this + 8) + 0x10 + iVar4 * 0x18),piVar6[3]);
  }
  return;
}


void __fastcall FUN_004fd520(int param_1)

{
  FUN_0050e690((undefined4 *)(param_1 + 8),*(undefined4 **)(param_1 + 8),
               *(undefined4 **)(param_1 + 0xc));
  spstl::sp_fixed_vector_SP::cSpatialObject_128_::sp_fixed_vector_SP::cSpatialObject_128((undefined4 *)(param_1 + 0x1c),*(undefined4 **)(param_1 + 0x1c),
               *(undefined4 **)(param_1 + 0x20));
  return;
}


void __thiscall FUN_004fd570(void *this,undefined4 *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    if (this_00 != (void *)0x0) {
      SP::GameCameraUtilities::cCameraInfo::cCameraInfo(this_00,param_1);
    }
  }
  else {
    SP::GameCameraUtilities::cCameraInfo::cCameraInfo(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


undefined4 * __cdecl FUN_004fdcb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 4) {
    if (local_18 != (undefined4 *)0x0) {
      *local_18 = *local_14;
      local_18[1] = local_14[1];
      local_18[2] = local_14[2];
      local_18[3] = local_14[3];
    }
    local_18 = local_18 + 4;
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 4) {
  }
  return local_18;
}


void __fastcall FUN_004fdd60(int param_1)

{
  undefined4 local_8;
  
  FUN_00926640(param_1 + 0x24);
  for (local_8 = *(uint *)(param_1 + 0x10); local_8 < *(uint *)(param_1 + 0x14);
      local_8 = local_8 + 4) {
  }
  FUN_00425990((int *)(param_1 + 0x10));
  return;
}


void __thiscall FUN_004fe070(void *this,int param_1,float *param_2,float *param_3,char param_4)

{
  uint uVar1;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  uint local_c;
  uint local_8;
  
  if ((*(uint *)(param_1 + 0x1c) & 0xffffff00) == 0) {
    local_c = 0;
    local_8 = *(uint *)(param_1 + 0x1c);
    for (; local_c < local_8; local_c = local_c + 1) {
      local_18 = *(int *)(*(int *)(param_1 + 0x18) + local_c * 4);
      uVar1 = EA::VariantTypeTraits_eastl::basic_string_char_eastl::allocator_::GetTPTR(param_2,param_3,
                           (float *)(*(int *)(*(int *)((int)this + 0xc) + local_18 * 4) * 0xc +
                                    *(int *)((int)this + 8)),
                           (float *)(*(int *)(*(int *)((int)this + 0xc) + 4 + local_18 * 4) * 0xc +
                                    *(int *)((int)this + 8)),
                           (float *)(*(int *)(*(int *)((int)this + 0xc) + 8 + local_18 * 4) * 0xc +
                                    *(int *)((int)this + 8)),&local_1c,&local_14,&local_10,param_4);
      if ((((uVar1 & 0xff) != 0) && (0.0 <= local_1c)) && (local_1c < *(float *)((int)this + 0x44)))
      {
        *(float *)((int)this + 0x44) = local_1c;
        *(int *)((int)this + 0x48) = local_18;
        *(float *)((int)this + 0x4c) = local_14;
        *(float *)((int)this + 0x50) = local_10;
      }
    }
  }
  else {
    uVar1 = eastl::basic_string_char_eastl::fixed_vector_allocator_1_256_1_0_1_::append(*param_2,param_2[1],param_2[2],*param_3,param_3[1],param_3[2],
                         *(float **)(param_1 + 0x18));
    if ((char)uVar1 != '\0') {
      FUN_004fe070(this,*(int *)(param_1 + 0x18),param_2,param_3,param_4);
    }
    uVar1 = eastl::basic_string_char_eastl::fixed_vector_allocator_1_256_1_0_1_::append(*param_2,param_2[1],param_2[2],*param_3,param_3[1],param_3[2],
                         *(float **)(param_1 + 0x1c));
    if ((char)uVar1 != '\0') {
      FUN_004fe070(this,*(int *)(param_1 + 0x1c),param_2,param_3,param_4);
    }
  }
  return;
}


undefined4 * __thiscall FUN_004fe2a0(void *this,undefined4 param_1)

{
  *(undefined4 *)this = 0;
  *(undefined1 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0x3e4ccccd;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0x3e800000;
  *(undefined8 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0x43b40000;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0x3f3504f3;
  *(undefined1 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x60) = 0x3f800000;
  *(undefined4 *)((int)this + 100) = 0x3f800000;
  *(undefined4 *)((int)this + 0x68) = 0x3f800000;
  *(undefined4 *)((int)this + 0x6c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x70) = 0x3f800000;
  *(undefined4 *)((int)this + 0x74) = 0x3f800000;
  *(undefined4 *)((int)this + 0x78) = 0x3f800000;
  *(undefined4 *)((int)this + 0x7c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x80) = 0x3f800000;
  *(undefined4 *)((int)this + 0x84) = 0x3f800000;
  *(undefined1 *)((int)this + 0x89) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0x3f800000;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  return this;
}


float * __cdecl FUN_004fe7f0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  *param_1 = *param_2 + *param_3;
  param_1[1] = fVar1 + fVar2;
  return param_1;
}


void FUN_005001c0(void)

{
  char *local_18 [4];
  FILE *local_8;
  
  SP::cCastingManager::ShouldDeactivate(local_18,0,"%ls.xsf");
  local_8 = fopen(local_18[0],"w");
  fprintf(local_8,"<SKELETON VERSION=\"1000\" NUMBONES=\"1\">\n");
  fprintf(local_8,"\t<BONE ID=\"0\" NAME=\"root\" NUMCHILDS=\"0\">\n");
  fprintf(local_8,"\t\t<TRANSLATION>0.000000 0.000000 0.000000</TRANSLATION>\n");
  fprintf(local_8,"\t\t<ROTATION>0.000000 0.000000 0.000000 1.000000</ROTATION>\n");
  fprintf(local_8,"\t\t<LOCALTRANSLATION>0.000000 0.000000 0.000000</LOCALTRANSLATION>\n");
  fprintf(local_8,"\t\t<LOCALROTATION>0.000000 0.000000 0.000000 1.000000</LOCALROTATION>\n");
  fprintf(local_8,"\t\t<PARENTID>-1</PARENTID>\n");
  fprintf(local_8,"\t</BONE>\n");
  fprintf(local_8,"</SKELETON>\n");
  fclose(local_8);
  anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)local_18);
  return;
}


void __fastcall FUN_00501240(int param_1)

{
  SP::_anonymous_namespace_::getObjectFlags((undefined4 *)(param_1 + 0x90),*(undefined4 **)(param_1 + 0x90),
               *(undefined4 **)(param_1 + 0x94));
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::DoAllocateNode((undefined4 *)(param_1 + 0x7c),*(void **)(param_1 + 0x7c),*(void **)(param_1 + 0x80))
  ;
  return;
}


void __thiscall FUN_005014e0(void *this,uint param_1)

{
  undefined4 *puVar1;
  uint local_fc;
  undefined1 local_dc [16];
  uint local_cc;
  uint local_c8;
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xd8) < param_1) {
    puVar1 = (undefined4 *)eastl::DequeBase_eastl::fixed_string_char_256_1_eastl::allocator_4_::DoFreeSubarrays((int)local_dc);
    SP::cGameInputManager::OnMouseDown(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0xd8,puVar1);
    for (local_fc = local_cc; local_fc < local_c8; local_fc = local_fc + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)&local_cc);
  }
  else {
    FUN_00501910(this,(void *)(param_1 * 0xd8 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}


void __thiscall FUN_005016f0(void *this,undefined8 *param_1)

{
  undefined8 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined8 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    eastl::rbtree_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_eastl::less_eastl::basic_string_char_eastl::allocator_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_1_1_::DoAllocateNode(this,*(undefined8 **)((int)this + 4),param_1);
  }
  return;
}


void * __thiscall FUN_00501780(void *this,void *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_44;
  uint local_30;
  void *local_28;
  undefined4 *local_24;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != puVar1; local_24 = local_24 + 0x12) {
    eastl::DequeBase_eastl::fixed_string_char_256_1_eastl::allocator_4_::DoReallocPtrArray(local_28,local_24);
    local_28 = (void *)((int)local_28 + 0x48);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_44 = local_28; local_44 < pvVar2; local_44 = (void *)((int)local_44 + 0x48)) {
    for (local_30 = *(uint *)((int)local_44 + 0xcU); local_30 < *(uint *)((int)local_44 + 0x10);
        local_30 = local_30 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)((int)local_44 + 0xcU));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x48) * -0x48
  ;
  return param_1;
}


void * __thiscall FUN_00501910(void *this,void *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_44;
  uint local_30;
  void *local_28;
  undefined4 *local_24;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != puVar1; local_24 = local_24 + 0x36) {
    eastl::DequeBase_eastl::fixed_string_char_256_1_eastl::allocator_4_::DoInit(local_28,local_24);
    local_28 = (void *)((int)local_28 + 0xd8);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_44 = local_28; local_44 < pvVar2; local_44 = (void *)((int)local_44 + 0xd8)) {
    for (local_30 = *(uint *)((int)local_44 + 0x10U); local_30 < *(uint *)((int)local_44 + 0x14);
        local_30 = local_30 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)((int)local_44 + 0x10U));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0xd8) * -0xd8
  ;
  return param_1;
}


void __fastcall FUN_00501e20(int param_1)

{
  SP::cSPEffectsWindow::UpdateList((undefined4 *)(param_1 + 8));
  return;
}


void __fastcall FUN_00501eb0(int param_1)

{
  if (*(int *)(param_1 + 8) + 4 == *(int *)(param_1 + 0x10)) {
    SP::cGameInputManagerStateMachineBuilder::cGameInputManagerStateMachineBuilder(param_1);
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
  }
  return;
}


void * __cdecl FUN_00503350(undefined2 *param_1,undefined2 *param_2,void *param_3)

{
  undefined2 *local_34;
  void *local_2c;
  undefined2 *local_28;
  
  local_2c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 0x2a) {
    if (local_2c != (void *)0x0) {
      SP::findStateInTransition(local_2c,local_28);
    }
    local_2c = (void *)((int)local_2c + 0x54);
  }
  for (local_34 = param_1; local_34 != param_2; local_34 = local_34 + 0x2a) {
  }
  return local_2c;
}


eastl::rbtree_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_eastl::less_eastl::basic_string_char_eastl::allocator_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_1_1_::rbtree_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_eastl::less_eastl::basic_string_char_eastl::allocator_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_1_1(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x12) {
    if (local_8 != (void *)0x0) {
      EA::Variant::operator(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x48);
  }
  *param_1 = local_8;
  return param_1;
}


void __cdecl FUN_005036f0(void *param_1,int param_2,undefined4 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      EA::Variant::operator(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x48);
  }
  return;
}


eastl::DequeBase_eastl::fixed_string_char_256_1_eastl::allocator_4_::_DequeBase_eastl::fixed_string_char_256_1_eastl::allocator_4(undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x2a) {
    if (local_8 != (void *)0x0) {
      SP::findStateInTransition(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x54);
  }
  *param_1 = local_8;
  return param_1;
}


eastl::basic_string_char_eastl::fixed_vector_allocator_1_64_1_0_1_::DoAllocate(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x36) {
    if (local_8 != (void *)0x0) {
      SP::drawTransitionFields(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0xd8);
  }
  *param_1 = local_8;
  return param_1;
}


void * __cdecl FUN_00503b90(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x12) {
    if (param_3 != (void *)0x0) {
      EA::Variant::operator(param_3,param_1);
    }
    param_3 = (void *)((int)param_3 + 0x48);
  }
  return param_3;
}


void * __thiscall FUN_00506b30(void *this,uint param_1)

{
  eastl::deque_eastl::fixed_string_char_256_1_eastl::allocator_4_::DoPushBack(this,param_1);
  return this;
}


undefined4 * __thiscall FUN_00506d70(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint *local_40;
  char local_20 [4];
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  uint local_8;
  
  local_10 = param_2;
  local_14 = *param_2;
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_40 = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_40 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_00506de2:
      if (local_c == (uint *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_00507030(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          eastl::vector_EA::ArgScript::cIParser_eastl::sp_vector_allocator_::DoInsertValue(this,local_1c);
        }
        local_18[4] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if (*param_2 == *local_40) {
      local_c = local_40;
      goto LAB_00506de2;
    }
    local_40 = (uint *)local_40[4];
  } while( true );
}


undefined4 * __thiscall FUN_00507030(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)eastl::basic_string_char_eastl::fixed_vector_allocator_1_64_1_0_1_::operator((int *)((int)this + 0x1c),0x14,4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    eastl::vector_EA::AutoRefCount_SP::cGameData_eastl::sp_vector_allocator_::erase(puVar1 + 1,param_1 + 1);
  }
  puVar1[4] = 0;
  return puVar1;
}


void __fastcall FUN_005087b0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  float local_1bc [3];
  float local_1b0 [3];
  float local_1a4 [3];
  float local_198 [3];
  float local_18c [3];
  float local_180;
  float local_17c;
  float local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  float local_15c [3];
  float local_150 [3];
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134 [3];
  float local_128 [3];
  float local_11c [3];
  float local_110 [3];
  float local_104 [3];
  float local_f8 [2];
  float local_f0;
  float local_ec;
  float local_e8 [2];
  float local_e0 [2];
  float *local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float *local_bc;
  int local_b8;
  float *local_b4;
  float *local_b0;
  float local_ac [3];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c [3];
  float *local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float *local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float *local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  uint local_38;
  float *local_34;
  float local_30;
  uint local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float *local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 3;
  SP::_anonymous_namespace_::StateIDFromGameMode((void *)(param_1 + 0x44),local_8);
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    local_3c = *(int *)(*(int *)(param_1 + 0x124) + local_c * 8);
    local_38 = *(uint *)(*(int *)(param_1 + 0x124) + 4 + local_c * 8);
    if (local_3c != -1) {
      local_14 = (int)(char)(&DAT_013f18d0)[local_38 % 3] + local_38;
      local_10 = (int)(char)(&DAT_013f18d8)[local_38 % 3] + local_38;
      local_50 = (float *)(*(int *)(param_1 + 0x30) +
                          *(int *)(*(int *)(param_1 + 0x80) + local_38 * 4) * 8);
      local_34 = (float *)(*(int *)(param_1 + 0x30) +
                          *(int *)(*(int *)(param_1 + 0x80) + local_14 * 4) * 8);
      local_18 = (float *)(*(int *)(param_1 + 0x30) +
                          *(int *)(*(int *)(param_1 + 0x80) + local_10 * 4) * 8);
      local_2c = local_38;
      pfVar1 = SP::cGameModeManager::PlayLevelTransitionSound(local_e0,local_34,local_50);
      local_48 = *pfVar1;
      local_44 = pfVar1[1];
      pfVar1 = SP::cGameModeManager::PlayLevelTransitionSound(local_e8,local_18,local_50);
      local_40 = *pfVar1;
      local_30 = pfVar1[1];
      local_28 = local_48;
      local_4c = local_44;
      local_24 = local_48 * local_30 - local_40 * local_44;
      local_20 = local_40;
      local_1c = local_30;
      if (local_24 <= 1e-07) {
        local_d8 = (float *)(*(int *)(*(int *)(param_1 + 0x58) + local_2c * 4) * 0xc +
                            *(int *)(param_1 + 8));
        local_b8 = *(int *)(*(int *)(param_1 + 0x58) + local_14 * 4) * 0xc + *(int *)(param_1 + 8);
        local_bc = (float *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) * 0xc +
                            *(int *)(param_1 + 8));
        local_b4 = (float *)(*(int *)(*(int *)(param_1 + 0x6c) + local_2c * 4) * 0xc +
                            *(int *)(param_1 + 0x1c));
        pfVar1 = FUN_0041db10(local_18c,local_bc,local_d8);
        local_180 = *pfVar1;
        local_17c = pfVar1[1];
        local_178 = pfVar1[2];
        pfVar1 = eastl::CharStringUninitializedFillN(local_198,&local_180,local_b4);
        pfVar1 = FUN_00436ce0(local_1a4,pfVar1);
        local_c8 = *pfVar1;
        local_c4 = pfVar1[1];
        local_c0 = pfVar1[2];
        pfVar1 = eastl::CharStringUninitializedFillN(local_1b0,local_b4,&local_c8);
        pfVar1 = FUN_00436ce0(local_1bc,pfVar1);
        local_d4 = *pfVar1;
        local_d0 = pfVar1[1];
        local_cc = pfVar1[2];
        FUN_004098a0(&local_1d4,&local_c8);
        FUN_004098a0(&local_1c8,&local_d4);
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x44) + local_c * 0x18);
        *puVar3 = local_1d4;
        puVar3[1] = local_1d0;
        puVar3[2] = local_1cc;
        puVar3[3] = local_1c8;
        puVar3[4] = local_1c4;
        puVar3[5] = local_1c0;
      }
      else {
        local_70 = 1.0 / local_24;
        local_ec = -local_44;
        local_f0 = local_30;
        pfVar1 = FUN_0050e190(local_f8,&local_f0,&local_70);
        local_94 = *pfVar1;
        local_90 = pfVar1[1];
        local_b0 = (float *)(*(int *)(*(int *)(param_1 + 0x58) + local_2c * 4) * 0xc +
                            *(int *)(param_1 + 8));
        local_6c = (float *)(*(int *)(*(int *)(param_1 + 0x58) + local_14 * 4) * 0xc +
                            *(int *)(param_1 + 8));
        local_80 = (float *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) * 0xc +
                            *(int *)(param_1 + 8));
        pfVar1 = FUN_0041db10(local_104,local_6c,local_b0);
        local_7c = *pfVar1;
        local_78 = pfVar1[1];
        local_74 = pfVar1[2];
        pfVar1 = FUN_0041db10(local_110,local_80,local_b0);
        local_5c = *pfVar1;
        local_58 = pfVar1[1];
        local_54 = pfVar1[2];
        pfVar1 = FUN_0041de40(local_11c,&local_90,&local_5c);
        pfVar2 = FUN_0041de40(local_128,&local_94,&local_7c);
        pfVar1 = FUN_0041dc10(local_134,pfVar2,pfVar1);
        local_a0 = *pfVar1;
        local_9c = pfVar1[1];
        local_98 = pfVar1[2];
        FUN_004098a0(&local_68,
                     (undefined4 *)
                     (*(int *)(*(int *)(param_1 + 0x6c) + local_2c * 4) * 0xc +
                     *(int *)(param_1 + 0x1c)));
        local_144 = local_68 * local_a0 + local_64 * local_9c + local_60 * local_98;
        pfVar1 = FUN_0041de40(local_150,&local_144,&local_68);
        pfVar1 = FUN_0041db10(local_15c,&local_a0,pfVar1);
        local_140 = *pfVar1;
        local_13c = pfVar1[1];
        local_138 = pfVar1[2];
        FUN_00436ce0(local_8c,&local_140);
        eastl::CharStringUninitializedFillN(local_ac,&local_68,local_8c);
        FUN_004098a0(&local_174,local_8c);
        FUN_004098a0(&local_168,local_ac);
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x44) + local_c * 0x18);
        *puVar3 = local_174;
        puVar3[1] = local_170;
        puVar3[2] = local_16c;
        puVar3[3] = local_168;
        puVar3[4] = local_164;
        puVar3[5] = local_160;
      }
    }
  }
  return;
}


uint * __cdecl FUN_00509ec0(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint local_8;
  
  local_8 = *(uint *)(param_2 + (((param_3 >> 1) + 1) % 3) * 4);
  uVar1 = *(uint *)(param_2 + (((param_3 >> 1) + 2) % 3) * 4);
  if ((param_3 & 1) != 0) {
    local_8 = local_8 ^ 0x80000000;
  }
  *param_1 = local_8;
  param_1[1] = uVar1;
  return param_1;
}


undefined4 * __thiscall FUN_0050a9e0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_0050d4e0((void *)((int)this + 8),param_1 + 2);
  FUN_0050d4e0((void *)((int)this + 0x1c),param_1 + 7);
  FUN_0050d4e0((void *)((int)this + 0x30),param_1 + 0xc);
  FUN_0050db60((void *)((int)this + 0x44),param_1 + 0x11);
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  FUN_0050d4e0((void *)((int)this + 0x6c),param_1 + 0x1b);
  SP::cNounCOMFactory::RegisterClasses_::_23_::cNounMaker_cSPMissionFlight101::MakeNoun((void *)((int)this + 0x80),param_1 + 0x20);
  return this;
}


float * __cdecl FUN_0050d020(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2;
  *param_1 = *param_1 * *param_2;
  param_1[1] = param_1[1] * fVar1;
  return param_1;
}


uint * __thiscall FUN_0050d4e0(void *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *local_bc;
  uint local_48;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
      pvVar4 = FUN_0042e5b0(this,uVar3,(void *)*param_1,param_1[1]);
      for (local_48 = *(uint *)this; local_48 < *(uint *)((int)this + 4); local_48 = local_48 + 4) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = *(int *)this + uVar3 * 4;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
      memcpy(*(void **)this,(void *)*param_1,
             (*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4) - (int)*param_1);
      SP::cSPNounDefinitionsWindow::Create((void *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),param_1[1]
                   ,*(void **)((int)this + 4));
    }
    else {
      uVar2 = param_1[1];
      pvVar4 = (void *)*param_1;
      local_bc = memcpy(*(void **)this,pvVar4,uVar2 - (int)pvVar4);
      for (local_bc = (void *)((int)local_bc + ((int)(uVar2 - (int)pvVar4) >> 2) * 4);
          local_bc < *(void **)((int)this + 4); local_bc = (void *)((int)local_bc + 4)) {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
  }
  return this;
}


uint * __thiscall FUN_0050db60(void *this,uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_a8;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  undefined4 *local_c;
  uint local_8;
  
  if (param_1 != this) {
    local_8 = (int)(param_1[1] - *param_1) / 0x14;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < local_8) {
      local_c = SP::cNounCOMFactory::RegisterClasses_::_75_::cNounMaker_cDefaultToolProjectile::MakeNoun(this,local_8,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x14
          ) {
      }
      local_44 = (*(int *)((int)this + 8) - *(int *)this) / 0x14;
      local_40 = *(int *)this;
      if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
        local_3c = local_40;
        SP::cMeshSimplifier::Simplify(local_40);
      }
      *(undefined4 **)this = local_c;
      *(uint *)((int)this + 8) = local_8 * 0x14 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x14) < local_8) {
      local_5c = *(undefined4 **)this;
      local_58 = (undefined4 *)(((*(int *)((int)this + 4) - *(int *)this) / 0x14) * 0x14 + *param_1)
      ;
      local_54 = (undefined4 *)*param_1;
      local_46 = 0;
      local_45 = 0;
      local_47 = 0;
      local_50 = local_5c;
      for (local_4c = local_54; local_4c != local_58; local_4c = local_4c + 5) {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50[3] = local_4c[3];
        local_50[4] = local_4c[4];
        local_50 = local_50 + 5;
      }
      SP::cGameNounManager::InitComFactories_::_13_::cCOMFactory_SP_SimulatorcEventLogCommItem0::CreateInstance(&local_60,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x14) * 0x14 + *param_1),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar1 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar1; local_94 = local_94 + 5) {
        *local_98 = *local_94;
        local_98[1] = local_94[1];
        local_98[2] = local_94[2];
        local_98[3] = local_94[3];
        local_98[4] = local_94[4];
        local_98 = local_98 + 5;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4); local_a8 = local_a8 + 5)
      {
      }
    }
    *(uint *)((int)this + 4) = local_8 * 0x14 + *(int *)this;
  }
  return this;
}


float * __cdecl FUN_0050e190(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = *param_3;
  *param_1 = *param_2 * *param_3;
  param_1[1] = fVar1 * fVar2;
  return param_1;
}


void __fastcall FUN_0050e290(int *param_1)

{
  uint *puVar1;
  uint *local_18;
  uint local_8;
  
  puVar1 = (uint *)param_1[1];
  for (local_18 = (uint *)*param_1; local_18 < puVar1; local_18 = local_18 + 0x19) {
    for (local_8 = *local_18; local_8 < local_18[1]; local_8 = local_8 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)local_18);
  }
  FUN_0050f070(param_1);
  return;
}


void __thiscall FUN_0050e310(void *this,uint param_1)

{
  uint local_80;
  uint local_68;
  uint local_64;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 100) < param_1) {
    FUN_0041cfe0((int *)&local_68);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_0050fc30(this,*(uint **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 100,&local_68);
    for (local_80 = local_68; local_80 < local_64; local_80 = local_80 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)&local_68);
  }
  else {
    SP::cNounCOMFactory::RegisterClasses_::_83_::cNounMaker_cSoundLoopObject::MakeNoun(this,(uint *)(param_1 * 100 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}


void __thiscall FUN_0050e410(void *this,uint *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 100;
    if (this_00 != (void *)0x0) {
      SP::cNounCOMFactory::RegisterClasses_::_55_::cNounMaker_cFruitGroup::MakeNoun(this_00,param_1);
      *(uint *)((int)this_00 + 0x58) = param_1[0x16];
      *(uint *)((int)this_00 + 0x5c) = param_1[0x17];
      *(uint *)((int)this_00 + 0x60) = param_1[0x18];
    }
  }
  else {
    SP::cNounCOMFactory::RegisterClasses_::_86_::cNounMaker_cVisiblePlanet::MakeNoun(this,*(uint **)((int)this + 4),param_1);
  }
  return;
}


undefined4 * __thiscall FUN_0050e690(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 6) {
    *local_14 = *local_10;
    local_14[1] = local_10[1];
    local_14[2] = local_10[2];
    local_14[3] = local_10[3];
    local_14[4] = local_10[4];
    local_14[5] = local_10[5];
    local_14 = local_14 + 6;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 6) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x18) * -0x18
  ;
  return param_1;
}


void * __thiscall FUN_0050e750(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_48;
  
  if (param_1 == 0) {
    local_48 = (void *)0x0;
  }
  else {
    local_48 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x18,4,0);
  }
  SP::cNounCOMFactory::RegisterClasses_::_62_::cNounMaker_cOrnament::MakeNoun(param_2,param_3,local_48);
  return local_48;
}


uint __thiscall FUN_0050e850(void *this,uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint local_14;
  uint local_c;
  
  uVar2 = SP::cNounCOMFactory::RegisterClasses_::_71_::cNounMaker_cTribeTool::MakeNoun(param_1);
  uVar2 = uVar2 * 0x1000193 ^ param_2;
  local_14 = uVar2 & 0x7fff;
  if (*(char *)(local_14 * 0xc + *(int *)this + 3) != -1) {
    puVar3 = (uint *)(local_14 * 0xc + *(int *)this);
    if ((*puVar3 == param_1) && (puVar3[1] == param_2)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      local_c = 1;
      do {
        local_14 = local_14 + (uVar2 >> 0x10 & 0x7fff | 1) & 0x7fff;
        local_c = local_c + 1;
        puVar3 = (uint *)(local_14 * 0xc + *(int *)this);
        if ((*puVar3 == param_1) && (puVar3[1] == param_2)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          return local_14;
        }
        if (*(char *)(local_14 * 0xc + *(int *)this + 3) == -1) {
          return local_14;
        }
      } while (local_c < 0x8001);
      local_14 = 0xffffffff;
    }
  }
  return local_14;
}


void __fastcall FUN_0050ea50(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void __fastcall FUN_0050f070(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void __thiscall FUN_0050f180(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cGameData_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cGameData_const_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cGameData_const_::operator(this,param_1,param_2,param_3);
  return;
}


undefined4 * __thiscall FUN_0050f210(void *this,undefined4 *param_1)

{
  if (this != param_1) {
    FUN_004769b0(this,*(void **)this,*(void **)((int)this + 4));
    FUN_0042c750(this,(void *)*param_1,param_1[1]);
  }
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  return this;
}


undefined4 * __thiscall FUN_0050f740(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 3) {
    *local_14 = *local_10;
    local_14[1] = local_10[1];
    local_14[2] = local_10[2];
    local_14 = local_14 + 3;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 3) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0xc) * -0xc;
  return param_1;
}


SP::cGameNounManager::InitComFactories_::_13_::cCOMFactory_SP_SimulatorcEventLogCommItem0::CreateInstance(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      local_8[2] = param_2[2];
      local_8[3] = param_2[3];
      local_8[4] = param_2[4];
    }
    local_8 = local_8 + 5;
  }
  *param_1 = local_8;
  return param_1;
}


void __thiscall FUN_0050fc30(void *this,uint *param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  void *local_180;
  uint local_17c;
  uint local_178;
  uint local_f8;
  undefined4 local_88;
  uint local_84;
  void *local_80;
  int local_7c;
  void *local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 100) < param_2) {
    local_7c = (*(int *)((int)this + 4) - *(int *)this) / 100;
    if (local_7c == 0) {
      local_178 = 1;
    }
    else {
      local_178 = local_7c << 1;
    }
    local_84 = local_178;
    if (local_7c + param_2 < local_178) {
      local_17c = local_178;
    }
    else {
      local_17c = local_7c + param_2;
    }
    local_74 = local_17c;
    if (local_17c == 0) {
      local_180 = (void *)0x0;
    }
    else {
      local_180 = (void *)FUN_00511810((int)this + 0xc,local_17c * 100,4,0);
    }
    local_80 = local_180;
    local_78 = EA::COM::interface_cast_SP::cSpatialObject_SP::cGameData(*(uint **)this,param_1,local_180);
    SP::cSPNounBrowserWindow::Create(local_78,param_2,param_3);
    pvVar3 = (void *)(param_2 * 100 + (int)local_78);
    puVar1 = *(uint **)((int)this + 4);
    pvVar4 = SP::cSPNounBrowserWindow::Create(param_1,puVar1,pvVar3);
    FUN_00511880(param_1,puVar1,(int)pvVar3);
    iVar2 = *(int *)this;
    local_78 = pvVar4;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_80;
    *(void **)((int)this + 4) = local_78;
    *(void **)((int)this + 8) = (void *)(local_74 * 100 + (int)local_80);
  }
  else if (param_2 != 0) {
    SP::cNounCOMFactory::RegisterClasses_::_55_::cNounMaker_cFruitGroup::MakeNoun(&local_6c,param_3);
    local_14 = param_3[0x16];
    local_10 = param_3[0x17];
    local_c = param_3[0x18];
    local_70 = (*(int *)((int)this + 4) - (int)param_1) / 100;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_70) {
      SP::cSPNounBrowserWindow::Create(&local_88,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -100),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 100 + *(int *)((int)this + 4);
      SP::cSPNounBrowserWindow::Create(param_1,local_8 + param_2 * -0x19,local_8);
      eastl::operator_1_16_1_0_1(param_1,param_1 + param_2 * 0x19,&local_6c);
    }
    else {
      SP::cSPNounBrowserWindow::Create(*(void **)((int)this + 4),param_2 - local_70,&local_6c);
      *(uint *)((int)this + 4) = (param_2 - local_70) * 100 + *(int *)((int)this + 4);
      eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_commit_EA::AutoRefCount_SP::cCivilization(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_70 * 100 + *(int *)((int)this + 4);
      eastl::operator_1_16_1_0_1(param_1,local_8,&local_6c);
    }
    for (local_f8 = local_6c; local_f8 < local_68; local_f8 = local_f8 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)&local_6c);
  }
  return;
}


void __thiscall FUN_00510bc0(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_15c;
  uint local_158;
  uint local_154;
  undefined4 *local_138;
  void *local_f8;
  undefined4 *local_f4;
  void *local_f0;
  undefined4 *local_ec;
  undefined1 local_e5;
  undefined1 local_dd;
  void *local_dc;
  undefined4 *local_d4;
  undefined4 *local_d0;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  void *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  void *local_38;
  undefined4 local_30 [2];
  uint local_28;
  void *local_24;
  int local_20;
  void *local_1c;
  uint local_18;
  undefined4 *local_14;
  uint local_10;
  undefined4 *local_c;
  uint local_8;
  
  if (param_2 != param_3) {
    local_8 = ((int)param_3 - (int)param_2) / 0x18;
    if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < local_8) {
      local_20 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
      if (local_20 == 0) {
        local_154 = 1;
      }
      else {
        local_154 = local_20 << 1;
      }
      local_28 = local_154;
      if (local_20 + local_8 < local_154) {
        local_158 = local_154;
      }
      else {
        local_158 = local_20 + local_8;
      }
      local_18 = local_158;
      if (local_158 == 0) {
        local_15c = (void *)0x0;
      }
      else {
        local_15c = (void *)FUN_0042dee0((int)this + 0xc,local_158 * 0x18,4,0);
      }
      local_24 = local_15c;
      local_f4 = *(undefined4 **)this;
      local_dd = 0;
      local_dc = SP::cSPNounDefinitionsWindow::Create(local_f4,param_1,local_15c);
      local_e5 = 0;
      local_f0 = local_24;
      for (local_ec = local_f4; local_ec != param_1; local_ec = local_ec + 6) {
        local_f0 = (void *)((int)local_f0 + 0x18);
      }
      local_1c = local_dc;
      SP::cSPCommManager::ShowCommEvent(&local_f8,param_2,param_3,local_dc);
      local_1c = local_f8;
      puVar1 = *(undefined4 **)((int)this + 4);
      local_1c = SP::cSPNounDefinitionsWindow::Create(param_1,puVar1,local_f8);
      for (local_138 = param_1; local_138 != puVar1; local_138 = local_138 + 6) {
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(void **)this = local_24;
      *(void **)((int)this + 4) = local_1c;
      *(void **)((int)this + 8) = (void *)(local_18 * 0x18 + (int)local_24);
    }
    else {
      local_10 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
      local_c = *(undefined4 **)((int)this + 4);
      if (local_8 < local_10) {
        local_4c = *(void **)((int)this + 4);
        local_48 = *(undefined4 **)((int)this + 4);
        local_44 = (undefined4 *)(*(int *)((int)this + 4) + local_8 * -0x18);
        local_40 = local_44;
        local_3c = local_48;
        local_38 = local_4c;
        SP::cSPCommManager::ShowCommEvent(local_30,local_44,local_48,local_4c);
        *(uint *)((int)this + 4) = local_8 * 0x18 + *(int *)((int)this + 4);
        local_58 = local_c;
        local_54 = local_c + local_8 * -6;
        while (local_54 != param_1) {
          local_58[-6] = local_54[-6];
          local_58[-5] = local_54[-5];
          local_58[-4] = local_54[-4];
          local_58[-3] = local_54[-3];
          local_58[-2] = local_54[-2];
          local_58[-1] = local_54[-1];
          local_58 = local_58 + -6;
          local_54 = local_54 + -6;
        }
        local_64 = param_1;
        for (local_60 = param_2; local_60 != param_3; local_60 = local_60 + 6) {
          *local_64 = *local_60;
          local_64[1] = local_60[1];
          local_64[2] = local_60[2];
          local_64[3] = local_60[3];
          local_64[4] = local_60[4];
          local_64[5] = local_60[5];
          local_64 = local_64 + 6;
        }
      }
      else {
        local_14 = param_2 + local_10 * 6;
        SP::cNounCOMFactory::RegisterClasses_::_62_::cNounMaker_cOrnament::MakeNoun(local_14,param_3,*(void **)((int)this + 4));
        *(uint *)((int)this + 4) = (local_8 - local_10) * 0x18 + *(int *)((int)this + 4);
        SP::cNounCOMFactory::RegisterClasses_::_62_::cNounMaker_cOrnament::MakeNoun(param_1,local_c,*(void **)((int)this + 4));
        *(uint *)((int)this + 4) = local_10 * 0x18 + *(int *)((int)this + 4);
        local_d0 = local_14;
        local_d4 = param_1 + local_10 * 6;
        while (local_d0 != param_2) {
          local_d4[-6] = local_d0[-6];
          local_d4[-5] = local_d0[-5];
          local_d4[-4] = local_d0[-4];
          local_d4[-3] = local_d0[-3];
          local_d4[-2] = local_d0[-2];
          local_d4[-1] = local_d0[-1];
          local_d4 = local_d4 + -6;
          local_d0 = local_d0 + -6;
        }
      }
    }
  }
  return;
}


int * __cdecl FUN_005114f0(int *param_1,int *param_2,int param_3,char param_4)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  while( true ) {
    while( true ) {
      fVar3 = *(float *)(*param_1 + 100) - *(float *)(*param_1 + 0x60);
      fVar4 = *(float *)(param_3 + 100) - *(float *)(param_3 + 0x60);
      if (param_4 == '\0') {
        bVar2 = fVar3 <= fVar4;
      }
      else {
        bVar2 = fVar4 <= fVar3;
      }
      if (bVar2) break;
      param_1 = param_1 + 1;
    }
    do {
      param_2 = param_2 + -1;
      fVar3 = *(float *)(param_3 + 100) - *(float *)(param_3 + 0x60);
      fVar4 = *(float *)(*param_2 + 100) - *(float *)(*param_2 + 0x60);
      if (param_4 == '\0') {
        bVar2 = fVar3 <= fVar4;
      }
      else {
        bVar2 = fVar4 <= fVar3;
      }
    } while (!bVar2);
    if (param_2 <= param_1) break;
    iVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = iVar1;
    param_1 = param_1 + 1;
  }
  return param_1;
}


undefined4 __cdecl FUN_00511810(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (param_3 < 9) {
    uVar1 = SP::cMeshSimplifier::Simplify(param_2,"Skinner",0);
  }
  else {
    uVar1 = SP::cMeshSimplifier::Simplify(param_2,param_3,param_4,"Skinner",0);
  }
  return uVar1;
}


int __cdecl FUN_00511880(uint *param_1,uint *param_2,int param_3)

{
  int local_20;
  uint *local_1c;
  uint local_c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x19) {
    for (local_c = *local_1c; local_c < local_1c[1]; local_c = local_c + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)local_1c);
    local_20 = local_20 + 100;
  }
  return local_20;
}


SP::cSPNounBrowserWindow::Create(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x19) {
    if (local_8 != (void *)0x0) {
      SP::cNounCOMFactory::RegisterClasses_::_55_::cNounMaker_cFruitGroup::MakeNoun(local_8,param_2);
      *(undefined4 *)((int)local_8 + 0x58) = param_2[0x16];
      *(undefined4 *)((int)local_8 + 0x5c) = param_2[0x17];
      *(undefined4 *)((int)local_8 + 0x60) = param_2[0x18];
    }
    local_8 = (void *)((int)local_8 + 100);
  }
  *param_1 = local_8;
  return param_1;
}


void __cdecl FUN_00511dd0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    local_c = (iVar1 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      FUN_00511e30(param_1,local_c,iVar1,local_c,*(uint *)(param_1 + local_c * 4));
    } while (local_c != 0);
  }
  return;
}


void __cdecl FUN_00511e30(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int local_c;
  int local_8;
  
  while( true ) {
    iVar1 = param_4 * 2;
    local_8 = iVar1 + 2;
    if (param_3 <= local_8) break;
    if (*(uint *)(param_1 + local_8 * 4) < *(uint *)(param_1 + -4 + local_8 * 4)) {
      local_8 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + local_8 * 4);
    param_4 = local_8;
  }
  if (local_8 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + local_8 * 4);
    param_4 = iVar1 + 1;
  }
  while ((local_c = param_4 + -1 >> 1, param_2 < param_4 &&
         (*(uint *)(param_1 + local_c * 4) < param_5))) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + local_c * 4);
    param_4 = local_c;
  }
  *(uint *)(param_1 + param_4 * 4) = param_5;
  return;
}


SP::cSPNounDefinitionsWindow::Create(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      local_8[2] = param_2[2];
    }
    local_8 = local_8 + 3;
  }
  *param_1 = local_8;
  return param_1;
}


void __cdecl FUN_005120d0(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  int local_8;
  
  while (local_8 = param_3 + -1 >> 1, param_2 < param_3) {
    iVar1 = *(int *)(param_1 + local_8 * 4);
    fVar3 = *(float *)(iVar1 + 100) - *(float *)(iVar1 + 0x60);
    fVar4 = *(float *)(param_4 + 100) - *(float *)(param_4 + 0x60);
    if (param_5 == '\0') {
      bVar2 = fVar3 <= fVar4;
    }
    else {
      bVar2 = fVar4 <= fVar3;
    }
    if (bVar2) break;
    *(undefined4 *)(param_1 + param_3 * 4) = *(undefined4 *)(param_1 + local_8 * 4);
    param_3 = local_8;
  }
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}


int * __thiscall FUN_00513a90(void *this,int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_2c;
  
  iVar1 = *(int *)((int)this + 0x14);
  iVar2 = *(int *)((int)this + 0x10);
  uVar3 = *(uint *)(*(int *)((int)this + 0x18) + param_2 * 4);
  if ((((*(int *)(iVar1 + ((int)(char)(&DAT_013f18d0)[param_2 % 3] + param_2) * 4) ==
         *(int *)(iVar1 + uVar3 * 4)) &&
       (*(int *)(iVar1 + ((int)(char)(&DAT_013f18d0)[uVar3 % 3] + uVar3) * 4) ==
        *(int *)(iVar1 + param_2 * 4))) &&
      (*(int *)(iVar2 + ((int)(char)(&DAT_013f18d0)[uVar3 % 3] + uVar3) * 4) ==
       *(int *)(iVar2 + param_2 * 4))) &&
     (*(int *)(iVar2 + ((int)(char)(&DAT_013f18d0)[param_2 % 3] + param_2) * 4) ==
      *(int *)(iVar2 + uVar3 * 4))) {
    local_2c = 1;
  }
  else {
    local_2c = 0;
  }
  *param_1 = (int)(char)(&DAT_013f18d8)[uVar3 % 3] + uVar3;
  *(undefined1 *)(param_1 + 1) = local_2c;
  return param_1;
}


void __thiscall SP::cArtilleryProjectile::Write(void *this,uint param_1,char *param_2)

{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1) {
    FUN_005151b0(this,*(void **)((int)this + 4),param_1 - (*(int *)((int)this + 4) - *(int *)this),
                 param_2);
  }
  else {
    eastl::map_unsigned_int_SP::cGameNounManager::tGameDataVector_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_SP::cGameNounManager::tGameDataVector_eastl::less_unsigned_int_eastl::allocator(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  return;
}


void __fastcall SP::cArtilleryProjectile::AddRef(void *param_1)

{
  undefined4 local_14 [4];
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0xc;
  }
  else {
    SP::cFruitManager::ShutdownForPlanet(param_1,*(undefined4 **)((int)param_1 + 4),local_14);
  }
  return;
}


void __fastcall FUN_00514e10(int param_1)

{
  FUN_0042dee0(param_1 + 0x28,0x120,4,0);
  return;
}


void __thiscall FUN_005151b0(void *this,void *param_1,uint param_2,char *param_3)

{
  void *pvVar1;
  int iVar2;
  void *local_e8;
  uint local_e4;
  uint local_e0;
  undefined4 local_b8;
  undefined1 *local_b4;
  void *local_ac;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 *local_a4;
  void *local_a0;
  int local_9c;
  void *local_98;
  void *local_94;
  int local_90;
  void *local_8c;
  undefined1 local_86;
  undefined1 local_85;
  void *local_84;
  int local_80;
  void *local_7c;
  int local_74;
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined4 local_68;
  undefined1 *local_64;
  int local_5c;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  void *local_54;
  int local_50;
  void *local_4c;
  void *local_48;
  int local_44;
  void *local_40;
  undefined1 local_3a;
  undefined1 local_39;
  void *local_38;
  int local_34;
  void *local_30;
  int local_28;
  uint local_24;
  void *local_20;
  int local_1c;
  undefined1 *local_18;
  uint local_14;
  uint local_10;
  char local_9;
  int local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4)) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this;
    if (local_1c == 0) {
      local_e0 = 1;
    }
    else {
      local_e0 = local_1c * 2;
    }
    local_24 = local_e0;
    if (local_1c + param_2 < local_e0) {
      local_e4 = local_e0;
    }
    else {
      local_e4 = local_1c + param_2;
    }
    local_14 = local_e4;
    if (local_e4 == 0) {
      local_e8 = (void *)0x0;
    }
    else {
      local_e8 = (void *)FUN_0042dee0((int)this + 0xc,local_e4,1,0);
    }
    local_20 = local_e8;
    local_ac = *(void **)this;
    local_a5 = 1;
    iVar2 = (int)param_1 - (int)local_ac;
    pvVar1 = memcpy(local_e8,local_ac,(int)param_1 - (int)local_ac);
    local_b4 = (undefined1 *)((int)pvVar1 + iVar2);
    local_a6 = 1;
    local_a4 = local_b4;
    local_18 = local_b4;
    SP::nRouter::FindBestPositionAroundObstacle(&local_b8,local_b4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined1 *)((int)pvVar1 + (iVar2 - (int)param_1));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_20;
    *(undefined1 **)((int)this + 4) = local_18;
    *(uint *)((int)this + 8) = (int)local_20 + local_14;
  }
  else if (param_2 != 0) {
    local_9 = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1;
    local_8 = *(int *)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) - param_2);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      SP::nRouter::FindBestPositionAroundObstacle(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
      local_5c = local_8 - param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove((void *)(local_8 - (local_5c - (int)param_1)),param_1,local_5c - (int)param_1);
      memset(param_1,(int)local_9,param_2);
    }
    else {
      local_70 = *(undefined1 **)((int)this + 4);
      local_6c = local_70;
      local_64 = local_70;
      SP::nRouter::FindBestPositionAroundObstacle(&local_68,local_70,param_2 - local_10,&local_9);
      *(uint *)((int)this + 4) = (param_2 - local_10) + *(int *)((int)this + 4);
      local_a0 = *(void **)((int)this + 4);
      local_9c = local_8;
      local_98 = param_1;
      local_80 = local_8;
      local_84 = param_1;
      local_90 = local_8;
      local_8c = param_1;
      local_86 = 1;
      local_85 = 1;
      local_94 = local_a0;
      local_7c = local_a0;
      SP::nRouter::FindBestPositionAroundObstacle(&local_74,param_1,local_8,local_a0);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10;
      memset(param_1,(int)local_9,local_8 - (int)param_1);
    }
  }
  return;
}


eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_eastl::basic_string_char_eastl::allocator_eastl::basic_string_char_eastl::allocator(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_10;
  undefined4 *local_c;
  
  local_10 = param_3;
  local_c = param_2;
  while (local_10 != 0) {
    puVar2 = param_4;
    puVar3 = local_c;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    local_c = local_c + 7;
    local_10 = local_10 + -1;
  }
  *param_1 = local_c;
  return param_1;
}


eastl::basic_string_char_eastl::fixed_vector_allocator_1_255_1_0_1_::RangeInitialize(void *this,int param_1,float param_2,float *param_3,float *param_4,int param_5)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float local_240 [3];
  float *local_234;
  float *local_230;
  int local_22c;
  float local_228;
  undefined4 local_224;
  int local_220;
  float *local_21c;
  int local_218;
  float local_20c;
  float *local_208;
  float *local_204;
  int local_200;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  undefined4 local_1d0;
  float local_1cc;
  float *local_1c8;
  float *local_1c4;
  float *local_1b8;
  float *local_1b4;
  float *local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  float local_1a4;
  float *local_1a0;
  float *local_19c;
  float local_190;
  float *local_18c;
  float *local_184;
  float local_178;
  int local_16c;
  float local_168 [3];
  float *local_15c;
  int local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148 [3];
  float local_13c;
  float local_138;
  float local_134;
  float local_130 [3];
  float local_124;
  float local_120;
  float local_11c;
  float local_118 [3];
  float local_10c [3];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4 [3];
  float local_e8 [3];
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0 [3];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  uint local_a0;
  float local_9c;
  float *local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  uint local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  float *local_34;
  float local_30;
  float *local_2c;
  float *local_28;
  void *local_24;
  undefined4 local_20;
  float *local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_24 = (void *)FUN_00401080();
  local_158 = *(int *)((int)local_24 + 0x10);
  local_2c = (float *)(local_158 + 0x14c);
  local_15c = FUN_0041db10(local_d0,param_3,local_2c);
  local_c4 = *local_15c;
  local_c0 = local_15c[1];
  local_bc = local_15c[2];
  pfVar3 = FUN_0041db10(local_168,local_2c + 3,local_2c);
  FUN_004098a0(&local_b8,pfVar3);
  FUN_00436ca0(&local_14,local_c4 / local_b8,local_c0 / local_b4,local_bc / local_b0);
  local_16c = *(int *)((int)local_24 + 0x10);
  local_20 = *(undefined4 *)(local_16c + 0x1a4);
  local_8 = 0xff;
  local_18 = 0.0;
  local_28 = *(float **)((int)this + 0x14);
  local_1c = *(float **)((int)this + 0x18);
  do {
    if (local_28 == local_1c) {
      fVar5 = 0.0;
      if (0.0 <= *(float *)(param_1 + 0x18)) {
        fVar5 = *(float *)(param_1 + 0x18);
      }
      if (1.0 <= fVar5) {
        fVar5 = 1.0;
      }
      *(float *)(param_1 + 0x18) = fVar5;
      fVar5 = 0.0;
      if (0.0 <= *(float *)(param_1 + 0x28)) {
        fVar5 = *(float *)(param_1 + 0x28);
      }
      if (1.0 <= fVar5) {
        fVar5 = 1.0;
      }
      *(float *)(param_1 + 0x28) = fVar5;
      fVar5 = 0.0;
      if (0.0 <= *(float *)(param_1 + 0x38)) {
        fVar5 = *(float *)(param_1 + 0x38);
      }
      if (1.0 <= fVar5) {
        fVar5 = 1.0;
      }
      *(float *)(param_1 + 0x38) = fVar5;
      fVar5 = 0.0;
      if (0.0 <= *(float *)(param_1 + 0x30)) {
        fVar5 = *(float *)(param_1 + 0x30);
      }
      if (1.0 <= fVar5) {
        fVar5 = 1.0;
      }
      *(float *)(param_1 + 0x30) = fVar5;
      return;
    }
    local_30 = local_28[2];
    if (*(char *)((int)local_28 + 0x11) == -1) {
LAB_00516741:
      if (*(char *)((int)local_28 + 0x12) == '\0') {
        *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) = local_30;
      }
      else if (*(char *)((int)local_28 + 0x12) == '\x01') {
        *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) =
             *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) + local_30;
      }
      else if (*(char *)((int)local_28 + 0x12) == '\x02') {
        *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) =
             *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) * local_30;
      }
      else if (local_30 == 0.0) {
        *(undefined4 *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) = 0x7f7fffff;
      }
      else {
        *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) =
             *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) / local_30;
      }
    }
    else {
      local_34 = (float *)((uint)*(byte *)((int)local_28 + 0x11) * 0x10 + *(int *)this);
      if (local_8 != *(byte *)((int)local_28 + 0x11)) {
        local_8 = (uint)*(byte *)((int)local_28 + 0x11);
        if (*(char *)(local_34 + 3) != -1) {
          switch(*(char *)(local_34 + 3)) {
          case '\0':
            local_18 = param_2;
            break;
          case '\x01':
            fVar4 = FUN_005169d0((int)local_24);
            local_18 = (float)fVar4;
            break;
          case '\x02':
            local_178 = *local_34 * *param_4 + local_34[1] * param_4[1] + local_34[2] * param_4[2];
            fVar4 = eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_scalar_deleting_destructor(local_178);
            local_18 = (float)(((float10)180.0 / (float10)_DAT_015dd948) * fVar4);
            break;
          case '\x03':
            local_18 = *local_34 * local_14 + local_34[1] * local_10 + local_34[2] * local_c;
            break;
          case '\x04':
            local_184 = FUN_0041db10(local_e8,local_34,&local_14);
            local_dc = *local_184;
            local_d8 = local_184[1];
            local_d4 = local_184[2];
            fVar4 = FUN_0040ae50();
            local_18 = (float)fVar4;
            break;
          case '\x05':
            local_18 = -1.0;
            local_38 = SP::cSPNounDefinitionsWindow::WndProc(local_24,param_5);
            if (local_38 != 0) {
              local_18c = _Unchecked_idl0<>(local_f4,local_34,(float *)(local_38 + 0x10));
              local_44 = *local_18c;
              local_40 = local_18c[1];
              local_3c = local_18c[2];
              local_190 = local_44 * *param_4 + local_40 * param_4[1] + local_3c * param_4[2];
              fVar4 = eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_scalar_deleting_destructor(local_190);
              local_18 = (float)(((float10)180.0 / (float10)_DAT_015dd948) * fVar4);
            }
            break;
          case '\x06':
            local_18 = -1.0;
            local_48 = SP::cSPNounDefinitionsWindow::WndProc(local_24,param_5);
            if ((local_48 != 0) && (*(char *)(local_48 + 2) != -1)) {
              local_19c = FUN_0041db10(local_10c,(float *)(local_48 + 4),param_3);
              local_100 = *local_19c;
              local_fc = local_19c[1];
              local_f8 = local_19c[2];
              local_1a0 = (float *)(local_48 + 0x1c);
              local_1a4 = local_100 * *local_1a0 + local_fc * *(float *)(local_48 + 0x20) +
                          local_f8 * *(float *)(local_48 + 0x24);
              fVar5 = local_1a4 / *(float *)(local_48 + 0x34);
              local_1a8 = 0x3f800000;
              local_1ac = 0.0;
              if (0.0 <= fVar5) {
                local_1ac = fVar5;
              }
              local_18 = local_1ac;
              if (1.0 <= local_1ac) {
                local_1ac = 1.0;
                local_18 = 1.0;
              }
            }
            break;
          case '\a':
            local_18 = -1.0;
            local_4c = SP::cSPNounDefinitionsWindow::WndProc(local_24,param_5);
            if (local_4c != 0) {
              local_1b0 = FUN_0041db10(local_118,param_3,(float *)(local_4c + 4));
              local_64 = *local_1b0;
              local_60 = local_1b0[1];
              local_5c = local_1b0[2];
              local_1b4 = (float *)(local_4c + 0x28);
              local_50 = local_64 * *local_1b4 + local_60 * *(float *)(local_4c + 0x2c) +
                         local_5c * *(float *)(local_4c + 0x30);
              local_1b8 = (float *)(local_4c + 0x10);
              local_58 = local_64 * *local_1b8 + local_60 * *(float *)(local_4c + 0x14) +
                         local_5c * *(float *)(local_4c + 0x18);
              fVar4 = (float10)_CIsqrt();
              local_54 = (float)fVar4;
              fVar4 = eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_scalar_deleting_destructor(local_50 * local_54);
              local_18 = (float)fVar4;
            }
            break;
          case '\b':
            local_18 = 0.0;
            local_68 = SP::cSPNounDefinitionsWindow::WndProc(local_24,param_5);
            if ((local_68 != 0) && (*(char *)(local_68 + 1) != -1)) {
              local_6c = SP::cSPNounDefinitionsWindow::WndProc((int)*(char *)(local_68 + 1));
              if (*(float *)(local_6c + 0x38) + *(float *)(local_6c + 0x3c) <= 1.0) {
                local_18 = *(float *)(local_6c + 0x38);
              }
              else {
                local_18 = *(float *)(local_6c + 0x3c);
              }
            }
            break;
          case '\t':
            local_18 = -1.0;
            local_70 = SP::cSPNounDefinitionsWindow::WndProc(local_24,param_5);
            if ((local_70 != 0) && (*(char *)(local_70 + 2) != -1)) {
              local_1c4 = FUN_0041db10(local_130,(float *)(local_70 + 4),param_3);
              local_124 = *local_1c4;
              local_120 = local_1c4[1];
              local_11c = local_1c4[2];
              local_1c8 = (float *)(local_70 + 0x1c);
              local_1cc = local_124 * *local_1c8 + local_120 * *(float *)(local_70 + 0x20) +
                          local_11c * *(float *)(local_70 + 0x24);
              fVar5 = local_1cc / *(float *)(local_70 + 0x34);
              local_1d0 = 0x3f800000;
              local_1d4 = 0.0;
              if (0.0 <= fVar5) {
                local_1d4 = fVar5;
              }
              if (1.0 <= local_1d4) {
                local_1d4 = 1.0;
              }
              local_1dc = *(float *)(local_70 + 0x38);
              local_1d8 = (*(float *)(local_70 + 0x3c) - local_1dc) * local_1d4;
              local_18 = local_1dc + local_1d8;
            }
            break;
          case '\n':
            local_18 = -1.0;
            local_74 = SP::cSPNounDefinitionsWindow::WndProc(local_24,param_5);
            if (local_74 != 0) {
              cVar2 = *(char *)(local_74 + 3);
              if (cVar2 == '\x01') {
                local_18 = 0.0;
              }
              else if (cVar2 == '\x02') {
                local_18 = 1.0;
              }
              else if (cVar2 == '\x03') {
                local_18 = 0.5;
              }
            }
            break;
          case '\v':
            local_1e0 = *(int *)((int)local_24 + 0x10);
            local_78 = *(uint *)(*(int *)(local_1e0 + 0x1a4) + param_5 * 4);
            if ((local_78 & 1) == 0) {
              if ((local_78 & 2) == 0) {
                local_18 = 2.0;
              }
              else {
                local_18 = 1.0;
              }
            }
            else {
              local_18 = 0.0;
            }
            break;
          case '\f':
            local_1e4 = *(int *)((int)local_24 + 0x10);
            if ((*(uint *)(*(int *)(local_1e4 + 0x1a4) + param_5 * 4) & 4) == 0) {
              local_18 = 2.0;
            }
            else {
              local_18 = 0.0;
            }
            break;
          case '\r':
            local_18 = (*(float *)(param_1 + (uint)*(byte *)((int)local_34 + 0xd) * 4) - *local_34)
                       * local_34[1];
            break;
          default:
            local_18 = 0.5;
          }
        }
      }
      if (*(char *)(local_34 + 3) == -1) {
        local_1e8 = *(int *)((int)this + 0x28) + (uint)*(ushort *)((int)local_34 + 0xe) * 4;
        fVar4 = eastl::basic_string_char_eastl::fixed_vector_allocator_1_255_1_0_1_::assign(local_1e8,(uint)*(byte *)((int)local_34 + 0xd),param_2);
        local_8c = (float)fVar4;
        fVar5 = *local_34;
        fVar1 = *local_34;
        fVar4 = FUN_005169d0((int)local_24);
        local_7c = (float)(fVar4 * (float10)(fVar1 * 2.0) + (float10)(1.0 - fVar5));
        fVar5 = local_34[2];
        fVar1 = local_34[1];
        fVar4 = FUN_005169d0((int)local_24);
        local_84 = (float)(fVar4 * (float10)(fVar5 - fVar1) + (float10)local_34[1]);
        local_88 = 1.0;
        local_80 = 1.0;
        if (0.0 < *local_28) {
          local_200 = *(int *)this;
          local_204 = (float *)(*(int *)((int)this + 0x28) + 4 +
                               (uint)*(ushort *)(local_200 + 0xe) * 4);
          local_208 = *(float **)this;
          local_20c = *local_208 * *param_4 + local_208[1] * param_4[1] + local_208[2] * param_4[2];
          fVar4 = eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_scalar_deleting_destructor(local_20c);
          local_94 = (float)((float10)*local_204 - ((float10)180.0 / (float10)_DAT_015dd948) * fVar4
                            );
          local_218 = *(int *)this;
          local_21c = (float *)(*(int *)((int)this + 0x28) + 4 +
                               (uint)*(ushort *)(local_218 + 0xe) * 4);
          local_220 = *(int *)this;
          local_90 = *local_21c -
                     *(float *)(*(int *)((int)this + 0x28) + (uint)*(ushort *)(local_220 + 0xe) * 4)
          ;
          if (local_90 == 0.0) {
            local_90 = 1e-08;
          }
          local_224 = 0x3f800000;
          local_228 = 0.0;
          if (0.0 <= local_94 / local_90) {
            local_228 = local_94 / local_90;
          }
          local_88 = local_228;
          if (1.0 <= local_228) {
            local_228 = 1.0;
            local_88 = 1.0;
          }
        }
        if (0.0 < local_28[1]) {
          local_22c = *(int *)this + 0x10;
          local_98 = (float *)(*(int *)((int)this + 0x28) +
                              (uint)*(ushort *)(*(int *)this + 0x1e) * 4);
          local_230 = (float *)(*(int *)this + 0x10);
          local_234 = FUN_0041db10(local_148,local_230,&local_14);
          local_13c = *local_234;
          local_138 = local_234[1];
          local_134 = local_234[2];
          pfVar3 = SP::GameCameraUtilities::DebugDrawCity(local_240,&local_13c,local_98);
          local_154 = *pfVar3;
          local_150 = pfVar3[1];
          local_14c = pfVar3[2];
          fVar4 = FUN_0040ae50();
          local_80 = 0.0;
          if (0.0 <= (float)((float10)1 - fVar4)) {
            local_80 = (float)((float10)1 - fVar4);
          }
          if (1.0 <= local_80) {
            local_80 = 1.0;
          }
        }
        fVar5 = local_8c;
        if (*(char *)((int)local_28 + 0x12) == '\0') {
          fVar5 = *(float *)(param_1 + (uint)*(byte *)(local_28 + 4) * 4) * local_8c;
        }
        local_30 = (fVar5 * local_7c + local_84) * local_88 * local_80;
        goto LAB_00516741;
      }
      local_a0 = (uint)*(byte *)((int)local_28 + 0x13);
      if (local_a0 != 0) {
        if (local_a0 == 1) {
          if ((local_18 < *local_28) || (local_28[1] <= local_18)) goto LAB_00515851;
        }
        else if (local_a0 < 5) {
          if (local_18 < *local_28) goto LAB_00515851;
        }
        else {
          local_a0 = local_a0 - 3;
        }
LAB_005165fe:
        local_9c = local_28[1] - *local_28;
        local_a4 = local_28[3] - local_28[2];
        if ((local_9c != 0.0) && (local_a4 != 0.0)) {
          local_a8 = (local_18 - *local_28) / local_9c;
          if (local_a0 == 2) {
            fVar5 = 0.0;
            if (0.0 <= local_a8) {
              fVar5 = local_a8;
            }
            local_a8 = fVar5;
            if (1.0 <= fVar5) {
              local_a8 = 1.0;
            }
          }
          else if (2 < (int)local_a0) {
            fVar4 = SP::cGameCameraController::BuildBallisticSplines(local_a8,&local_ac);
            local_a8 = (float)fVar4;
            if ((local_a0 == 4) && (((int)local_ac & 1U) != 0)) {
              local_a8 = 1.0 - local_a8;
            }
          }
          local_30 = local_a8 * local_a4 + local_30;
        }
        goto LAB_00516741;
      }
      if ((*local_28 <= local_18) && (local_18 < local_28[1] || local_18 == local_28[1]))
      goto LAB_005165fe;
    }
LAB_00515851:
    local_28 = local_28 + 5;
  } while( true );
}


float10 __fastcall FUN_005169d0(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x54) * 0x41c64e6d + 0x3039;
  local_c = (undefined4)lVar1;
  *(undefined4 *)(param_1 + 0x54) = local_c;
  local_8 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar2 = __aullshr(0x10,local_8);
  return (float10)(int)uVar2 * (float10)2.3283064e-10 + (float10)0.5;
}


undefined4 * __fastcall FUN_00516ba0(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013f05fc;
  *param_1 = &PTR_purecall_013f05d8;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_SP::Audio::trixie_read;
  param_1[1] = &PTR_LAB_013f1a58;
  *param_1 = &PTR_SP::Audio::trixie_read;
  param_1[1] = &PTR_LAB_013f1a30;
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}


void __thiscall FUN_00516ca0(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  SP::cPlanet::Shutdown(this);
  local_10 = param_1;
  local_c = 0xe6bce5;
  local_8 = param_2;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar3 = (int *)((int)this + 0x10);
  if (*piVar3 != 0) {
    piVar1 = (int *)*piVar3;
    *piVar3 = 0;
    (**(code **)(*piVar1 + 4))();
  }
  (**(code **)(*piVar2 + 0x14))(&local_10,piVar3);
  return;
}


undefined4 __fastcall FUN_005182f0(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_8;
  
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  cVar1 = (**(code **)(*piVar2 + 0x44))();
  if (cVar1 == '\0') {
    if ((*(int *)(param_1 + 0x14) == 0) && (uVar3 = SP::cSPNounManagerDebugWindow::DrawVectorMap(param_1), (uVar3 & 0xff) != 0)) {
      return 1;
    }
    if ((*(int *)(param_1 + 0x14) == 2) && (uVar3 = SP::cSPNounManagerDebugWindow::DrawVectorMap(param_1), (uVar3 & 0xff) != 0)) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    if ((*(int *)(param_1 + 0x14) == 3) && (uVar3 = SP::cSPNounManagerDebugWindow::DrawVectorMap(param_1), (uVar3 & 0xff) != 0)) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    uVar4 = SP::cSPNounManagerDebugWindow::DrawVectorMap(param_1);
  }
  else {
    local_8 = 0;
    while( true ) {
      if ((0xb < local_8) && (*(int *)(param_1 + 0x14) == 0)) {
        return param_1 & 0xffffff00;
      }
      uVar3 = SP::cSPNounManagerDebugWindow::DrawVectorMap(param_1);
      if ((uVar3 & 0xff) != 0) break;
      local_8 = local_8 + 1;
    }
    uVar4 = CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar4;
}


undefined4 FUN_00518bf0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  iVar1 = FUN_00401080();
  local_c = *(int **)(*(int *)(iVar1 + 0xc) + 0x10);
  iVar1 = FUN_00401080();
  local_8 = *(int *)(*(int *)(iVar1 + 0xc) + 0x14);
  SP::cGamePersistenceManager::LoadGame();
  SP::cGamePersistenceManager::LoadGameSnapshot(local_c,'\0','\0','\0','\x01');
  local_c[1] = 0x58653eac;
  iVar1 = *(int *)(local_8 + 0x60);
  if ((iVar1 != 0) && (local_c[0x12] < 1)) {
    local_c[0x12] = 1;
  }
  local_c[0xf] = iVar1;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_1c = 0;
  local_18 = 0;
  SP::cGamePersistenceManager::InitGonzagoSubsystem_::_3_::cCOMFactory_SP_SimulatorcSavedGameHeader0::CreateInstance(local_c,&local_1c,&local_14,0xffffffff);
  SP::cGamePersistenceManager::LoadGameSnapshot(local_c,'\x01','\x01','\x01','\x01');
  uVar2 = SP::_anonymous_namespace_::sUpdatePlanetCivTribeData(local_c);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


undefined4 * __fastcall FUN_0051a8a0(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[1] = 0;
  *param_1 = &PTR_SP::Audio::trixie_read;
  SP::cGameNounManager::PostLoad(param_1 + 2);
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  return param_1;
}


undefined4 * __thiscall FUN_0051a900(void *this,uint param_1)

{
  FUN_0051a930(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_0051a930(undefined4 *param_1)

{
  *param_1 = &PTR_SP::Audio::trixie_read;
  if (param_1[0xcd] != 0) {
    SP::CreateCity(param_1[0xcd]);
  }
  if (param_1[0xcc] != 0) {
    (**(code **)(*(int *)param_1[0xcc] + 4))();
  }
  SP::cGameNounManager::PostLoad(param_1 + 2);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


void __fastcall FUN_0051afd0(int param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *local_200;
  undefined4 *local_1f4;
  undefined4 *local_1bc;
  undefined4 *local_180;
  undefined4 *local_160;
  undefined4 *local_124;
  undefined4 *local_104;
  undefined4 *local_e4;
  undefined4 *local_c4;
  undefined4 *local_a4;
  undefined4 *local_80;
  undefined4 *local_60;
  int local_10;
  
  iVar2 = FUN_00401080();
  *(int *)(param_1 + 0x344) = *(int *)(param_1 + 0x344) + 1;
  switch(*(undefined4 *)(param_1 + 0x33c)) {
  case 0:
    *(undefined4 *)(param_1 + 0x33c) = 1;
  case 1:
    *(undefined4 *)(param_1 + 0x33c) = 2;
switchD_0051b027_caseD_2:
    local_10 = 0;
    for (; local_10 < *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2; local_10 = local_10 + 1)
    {
      if ((*(int *)(*(int *)(param_1 + 8) + local_10 * 4) != 0) &&
         ((*(byte *)(*(int *)(*(int *)(param_1 + 8) + local_10 * 4) + 4) & 1) == 0)) {
        *(int *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) + 1;
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 3;
switchD_0051b027_caseD_3:
    if (*(int *)(param_1 + 0x330) == 0) {
      pvVar3 = (void *)SP::cMeshSimplifier::Simplify(0x30,"Skinner",0);
      if (pvVar3 == (void *)0x0) {
        local_60 = (undefined4 *)0x0;
      }
      else {
        local_60 = SP::cSPNounManagerDebugWindow::DrawVectorMap(pvVar3,*(int **)(param_1 + 0x338),*(char *)(param_1 + 0x349) == '\0'
                               );
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (local_60 != (undefined4 *)*piVar4) {
        piVar1 = (int *)*piVar4;
        if (local_60 != (undefined4 *)0x0) {
          (**(code **)*local_60)();
        }
        *piVar4 = (int)local_60;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      (**(code **)(**(int **)(param_1 + 0x330) + 0x10))();
    }
    if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) != '\0') {
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(undefined4 *)(param_1 + 0x33c) = 4;
switchD_0051b027_caseD_4:
      if (*(char *)(param_1 + 0x348) != '\0') {
        if (*(int *)(param_1 + 0x330) == 0) {
          local_80 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Skinner",0);
          if (local_80 == (undefined4 *)0x0) {
            local_80 = (undefined4 *)0x0;
          }
          else {
            SP::cSPNounManagerDebugWindow::DrawVectorMap(local_80);
            *local_80 = &PTR_SP::Audio::trixie_read;
            local_80[1] = &PTR_LAB_013f1b3c;
            local_80[4] = 0;
            local_80[5] = 0;
          }
          piVar4 = (int *)(param_1 + 0x330);
          if (local_80 != (undefined4 *)*piVar4) {
            piVar1 = (int *)*piVar4;
            if (local_80 != (undefined4 *)0x0) {
              (**(code **)*local_80)();
            }
            *piVar4 = (int)local_80;
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))();
            }
          }
          (**(code **)(**(int **)(param_1 + 0x330) + 0x10))();
        }
        if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
          return;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (*piVar4 != 0) {
          piVar1 = (int *)*piVar4;
          *piVar4 = 0;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
      }
      *(undefined4 *)(param_1 + 0x33c) = 5;
switchD_0051b027_caseD_5:
      if (((*(char *)(param_1 + 0x348) == '\0') || (*(char *)(param_1 + 0x34a) == '\0')) ||
         (*(char *)(iVar2 + 0x7c) != '\0')) {
        *(undefined4 *)(param_1 + 0x33c) = 6;
switchD_0051b027_caseD_6:
        if ((*(char *)(param_1 + 0x348) != '\0') && (*(char *)(param_1 + 0x34a) != '\0')) {
          if (*(int *)(param_1 + 0x330) == 0) {
            local_a4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"Skinner",0);
            if (local_a4 == (undefined4 *)0x0) {
              local_a4 = (undefined4 *)0x0;
            }
            else {
              SP::cSPNounManagerDebugWindow::DrawVectorMap(local_a4);
              *local_a4 = &PTR_SP::Audio::trixie_read;
              local_a4[1] = &PTR_LAB_013f1b3c;
            }
            piVar4 = (int *)(param_1 + 0x330);
            if (local_a4 != (undefined4 *)*piVar4) {
              piVar1 = (int *)*piVar4;
              if (local_a4 != (undefined4 *)0x0) {
                (**(code **)*local_a4)();
              }
              *piVar4 = (int)local_a4;
              if (piVar1 != (int *)0x0) {
                (**(code **)(*piVar1 + 4))();
              }
            }
            (**(code **)(**(int **)(param_1 + 0x330) + 0x10))();
          }
          if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
            return;
          }
          piVar4 = (int *)(param_1 + 0x330);
          if (*piVar4 != 0) {
            piVar1 = (int *)*piVar4;
            *piVar4 = 0;
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))();
            }
          }
        }
        *(undefined4 *)(param_1 + 0x33c) = 7;
        goto switchD_0051b027_caseD_7;
      }
    }
    break;
  case 2:
    goto switchD_0051b027_caseD_2;
  case 3:
    goto switchD_0051b027_caseD_3;
  case 4:
    goto switchD_0051b027_caseD_4;
  case 5:
    goto switchD_0051b027_caseD_5;
  case 6:
    goto switchD_0051b027_caseD_6;
  case 7:
switchD_0051b027_caseD_7:
    if ((*(char *)(param_1 + 0x348) != '\0') && (*(char *)(param_1 + 0x34e) == '\0')) {
      if (*(int *)(param_1 + 0x330) == 0) {
        local_c4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,"Skinner",0);
        if (local_c4 == (undefined4 *)0x0) {
          local_c4 = (undefined4 *)0x0;
        }
        else {
          SP::cSPNounManagerDebugWindow::DrawVectorMap(local_c4);
          *local_c4 = &PTR_SP::Audio::trixie_read;
          local_c4[1] = &PTR_LAB_013f1b3c;
          local_c4[4] = 0;
          local_c4[5] = 8;
          local_c4[6] = 0;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_c4 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_c4 != (undefined4 *)0x0) {
            (**(code **)*local_c4)();
          }
          *piVar4 = (int)local_c4;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))();
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 8;
  case 8:
    if ((*(char *)(param_1 + 0x348) != '\0') && (*(char *)(param_1 + 0x34e) == '\0')) {
      if (*(int *)(param_1 + 0x330) == 0) {
        local_e4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,"Skinner",0);
        if (local_e4 == (undefined4 *)0x0) {
          local_e4 = (undefined4 *)0x0;
        }
        else {
          SP::cSPNounManagerDebugWindow::DrawVectorMap(local_e4);
          *local_e4 = &PTR_SP::Audio::trixie_read;
          local_e4[1] = &PTR_LAB_013f1b3c;
          local_e4[4] = 1;
          local_e4[5] = 8;
          local_e4[6] = 0;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_e4 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_e4 != (undefined4 *)0x0) {
            (**(code **)*local_e4)();
          }
          *piVar4 = (int)local_e4;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))();
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 9;
  case 9:
    if ((*(char *)(param_1 + 0x348) != '\0') && (*(char *)(param_1 + 0x349) != '\0')) {
      if (*(int *)(param_1 + 0x330) == 0) {
        local_104 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"Skinner",0);
        if (local_104 == (undefined4 *)0x0) {
          local_104 = (undefined4 *)0x0;
        }
        else {
          SP::cSPNounManagerDebugWindow::DrawVectorMap(local_104);
          *local_104 = &PTR_SP::Audio::trixie_read;
          local_104[1] = &PTR_LAB_013f1b3c;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_104 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_104 != (undefined4 *)0x0) {
            (**(code **)*local_104)();
          }
          *piVar4 = (int)local_104;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))();
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 10;
  case 10:
    if (*(char *)(param_1 + 0x348) != '\0') {
      if (*(int *)(param_1 + 0x330) == 0) {
        local_124 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"Skinner",0);
        if (local_124 == (undefined4 *)0x0) {
          local_124 = (undefined4 *)0x0;
        }
        else {
          SP::cSPNounManagerDebugWindow::DrawVectorMap(local_124);
          *local_124 = &PTR_SP::Audio::trixie_read;
          local_124[1] = &PTR_LAB_013f1b3c;
          local_124[4] = 0;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_124 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_124 != (undefined4 *)0x0) {
            (**(code **)*local_124)();
          }
          *piVar4 = (int)local_124;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))();
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 0xb;
  case 0xb:
    if (*(int *)(param_1 + 0x324) != 0) {
      if (*(int *)(param_1 + 0x330) == 0) {
        pvVar3 = (void *)SP::cMeshSimplifier::Simplify(0x48,"Skinner",0);
        if (pvVar3 == (void *)0x0) {
          local_1f4 = (undefined4 *)0x0;
        }
        else {
          local_1f4 = SP::cDataManagerCommand::Execute(pvVar3,0,*(undefined4 *)(param_1 + 800),
                                   *(undefined4 *)(param_1 + 0x324),*(undefined1 *)(param_1 + 0x34d)
                                   ,*(undefined4 *)(param_1 + 0x32c),0,
                                   *(undefined1 *)(param_1 + 0x34c));
        }
        if (local_1f4 == (undefined4 *)0x0) {
          local_160 = (undefined4 *)0x0;
        }
        else {
          local_160 = local_1f4 + 2;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_160 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_160 != (undefined4 *)0x0) {
            (**(code **)*local_160)();
          }
          *piVar4 = (int)local_160;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))();
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 0xc;
  case 0xc:
    if (*(int *)(param_1 + 0x328) != 0) {
      if (*(int *)(param_1 + 0x330) == 0) {
        local_180 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"Skinner",0);
        if (local_180 == (undefined4 *)0x0) {
          local_180 = (undefined4 *)0x0;
        }
        else {
          SP::cSPNounManagerDebugWindow::DrawVectorMap(local_180);
          *local_180 = &PTR_SP::Audio::trixie_read;
          local_180[1] = &PTR_LAB_013f1b3c;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_180 != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_180 != (undefined4 *)0x0) {
            (**(code **)*local_180)();
          }
          *piVar4 = (int)local_180;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))();
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 0xd;
  case 0xd:
    if (*(int *)(param_1 + 0x328) != 0) {
      if (*(int *)(param_1 + 0x330) == 0) {
        pvVar3 = (void *)SP::cMeshSimplifier::Simplify(0x48,"Skinner",0);
        if (pvVar3 == (void *)0x0) {
          local_200 = (undefined4 *)0x0;
        }
        else {
          local_200 = SP::cDataManagerCommand::Execute(pvVar3,2,*(undefined4 *)(param_1 + 800),
                                   *(undefined4 *)(param_1 + 0x328),*(undefined1 *)(param_1 + 0x34d)
                                   ,0xffffffff,*(undefined1 *)(param_1 + 0x34b),
                                   *(undefined1 *)(param_1 + 0x34c));
        }
        if (local_200 == (undefined4 *)0x0) {
          local_1bc = (undefined4 *)0x0;
        }
        else {
          local_1bc = local_200 + 2;
        }
        piVar4 = (int *)(param_1 + 0x330);
        if (local_1bc != (undefined4 *)*piVar4) {
          piVar1 = (int *)*piVar4;
          if (local_1bc != (undefined4 *)0x0) {
            (**(code **)*local_1bc)();
          }
          *piVar4 = (int)local_1bc;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        (**(code **)(**(int **)(param_1 + 0x330) + 0x10))();
      }
      if (*(char *)(*(int *)(param_1 + 0x330) + 0xc) == '\0') {
        return;
      }
      piVar4 = (int *)(param_1 + 0x330);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    *(undefined4 *)(param_1 + 0x33c) = 0xe;
  default:
    if (*(int *)(param_1 + 0x33c) != -1) {
      *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
    }
  }
  return;
}


void __thiscall FUN_0051d300(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *local_84;
  int local_80;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_80 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_80 == 0) {
      local_80 = 1;
    }
    else {
      local_80 = local_80 << 1;
    }
    if (local_80 == 0) {
      local_84 = (void *)0x0;
    }
    else {
      local_84 = (void *)FUN_00511810((int)this + 0xc,local_80 << 2,4,0);
    }
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_84,pvVar5,(int)param_1 - (int)pvVar5);
    piVar1 = (int *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar5 = memcpy(piVar1 + 1,param_1,iVar2 - (int)param_1);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    *(void **)this = local_84;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_84 + local_80 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
    FUN_0042eb20(param_1,(int *)(*(int *)((int)this + 4) + -4),*(int **)((int)this + 4));
    iVar2 = *local_8;
    if (iVar2 != *param_1) {
      iVar3 = *param_1;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      *param_1 = iVar2;
      if (iVar3 != 0) {
        FUN_00402420(iVar3);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}


undefined4 * __fastcall FUN_0051e100(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  *param_1 = &PTR_eastl::vector_EA::Audio::Eapd::_atom_eastl::sp_vector_allocator_::vector_EA::Audio::Eapd::_atom_eastl::sp_vector_allocator;
  puVar1 = param_1;
  if (param_1[0x20] != 0) {
    uVar2 = FUN_00402420(param_1[0x20]);
    puVar1 = (undefined4 *)uVar2;
  }
  if (param_1[0x1f] != 0) {
    uVar2 = FUN_00402420(param_1[0x1f]);
    puVar1 = (undefined4 *)uVar2;
  }
  if (param_1[2] != 0) {
    puVar1 = (undefined4 *)FUN_00404f90((undefined4 *)param_1[2]);
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return puVar1;
}


int __fastcall FUN_0051e340(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return iVar1 + 1;
}


void __cdecl FUN_00520140(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float10 fVar2;
  float local_30 [3];
  float local_24 [3];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  eastl::CharStringUninitializedFillN(&local_10,param_1,param_2);
  local_14 = local_10 * local_10 + local_c * local_c + local_8 * local_8;
  if (local_14 <= 0.0) {
    FUN_00520220(param_1,param_3,param_4);
  }
  else {
    fVar2 = (float10)_CIsqrt();
    local_18 = (float)fVar2;
    eastl::vector_EA::AutoRefCount_SP::cIProjectile_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cIProjectile_eastl::sp_vector_allocator(&local_10,&local_18);
    *param_4 = local_10;
    param_4[1] = local_c;
    param_4[2] = local_8;
    pfVar1 = eastl::CharStringUninitializedFillN(local_24,&local_10,param_1);
    pfVar1 = FUN_00436ce0(local_30,pfVar1);
    *param_3 = *pfVar1;
    param_3[1] = pfVar1[1];
    param_3[2] = pfVar1[2];
  }
  return;
}


void __cdecl FUN_00520220(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  float local_4c [3];
  float local_40 [3];
  float local_34 [3];
  float local_28 [3];
  float local_1c [3];
  float local_10 [3];
  
  local_10[0] = 1.0;
  local_10[1] = 1.0;
  local_10[2] = 1.0;
  pfVar1 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::vector_SP::tGonzagoInputControllerStateTransition_eastl::sp_vector_allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::vector_SP::tGonzagoInputControllerStateTransition_eastl::sp_vector_allocator_1_1_::operator(local_1c,param_1);
  iVar2 = SP::GameCameraUtilities::GetNearClipRectangle(pfVar1);
  local_10[iVar2] = 0.0;
  pfVar1 = eastl::CharStringUninitializedFillN(local_28,local_10,param_1);
  pfVar1 = FUN_00436ce0(local_34,pfVar1);
  *param_2 = *pfVar1;
  param_2[1] = pfVar1[1];
  param_2[2] = pfVar1[2];
  pfVar1 = eastl::CharStringUninitializedFillN(local_40,param_1,param_2);
  pfVar1 = FUN_00436ce0(local_4c,pfVar1);
  *param_3 = *pfVar1;
  param_3[1] = pfVar1[1];
  param_3[2] = pfVar1[2];
  return;
}


void __thiscall FUN_00521d70(void *this,int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined1 local_1d5;
  int *local_1cc;
  int local_70;
  int local_6c;
  undefined4 *local_68;
  undefined1 local_61;
  int local_60;
  undefined4 local_5c;
  char local_58;
  char local_57;
  char local_56;
  char local_55;
  undefined1 local_54 [80];
  
  local_56 = SP::cSPNounBrowserWindow::UpdateList((int)this);
  uVar5 = SP::cCity::ExpandWalls(*(int *)((int)this + 0xfc));
  local_58 = (1 << ((byte)uVar5 & 0x1f) & 0x3cU) != 0;
  uVar5 = SP::cCity::ExpandWalls(*(int *)((int)this + 0xf8));
  local_55 = (1 << ((byte)uVar5 & 0x1f) & 0x3cU) != 0;
  local_57 = '\0';
  *(int *)((int)this + 100) = *(int *)((int)this + 100) + param_1;
  memset(local_54,0,0x4c);
  (**(code **)(**(int **)((int)this + 0xf4) + 0x3c))(0x3e800000,0x3e800000,local_54);
  if ((((*(char *)((int)this + 0x7e) != '\0') && (*(char *)((int)this + 0x7c) == '\0')) &&
      (*(char *)((int)this + 0x7d) == '\0')) && (local_58 == '\0')) {
    if (((*(int *)((int)this + 0x1c) == 0) || (*(char *)(*(int *)((int)this + 0x1c) + 0x6a) == '\0')
        ) || (*(int *)((int)this + 0x100) == 0)) {
      eastl::rbtree_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_enum_EA::COM::InterfaceId_eastl::less_eastl::basic_string_char_eastl::allocator_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_enum_EA::COM::InterfaceId_1_1_::DoCreateNode(*(int *)((int)this + 0x14));
      local_5c = 0xf1cf8a9d;
      iVar6 = SP::SPCreatureProxy::StepDeltaTime(*(uint *)(*(int *)(*(int *)((int)this + 0x20) + 8) + 0x18));
      if (iVar6 == 0x438f6347) {
        local_5c = 0xf01f7f52;
      }
      local_6c = 0x40;
      local_70 = SP::cCity::GrowPopulation(DAT_015fd918,0xb8864eac);
      if (local_70 < local_6c) {
        local_1cc = &local_6c;
      }
      else {
        local_1cc = &local_70;
      }
      local_60 = *local_1cc;
      piVar8 = (int *)SP::cBuildingCityHall::Write();
      uVar2 = (**(code **)(*piVar8 + 0x40))
                        (0x46e92e0,DAT_015de57c,*(int *)((int)this + 0x10) + 0x14c,0x247ca7b,
                         local_5c,local_60);
      *(undefined1 *)((int)this + 0x7d) = uVar2;
    }
    else {
      *(undefined1 *)((int)this + 0x7c) = 1;
    }
  }
  if (((*(int *)((int)this + 0xf0) != 0) &&
      (cVar3 = (**(code **)(**(int **)((int)this + 0xf0) + 0x10))(), cVar3 == '\0')) &&
     (piVar8 = (int *)((int)this + 0xf0), *piVar8 != 0)) {
    piVar7 = (int *)*piVar8;
    *piVar8 = 0;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))();
    }
  }
  if ((*(char *)((int)this + 0x60) != '\0') &&
     (FUN_0051afd0(*(int *)((int)this + 0x18)), *(int *)(*(int *)((int)this + 0x18) + 0x33c) == -1))
  {
    SP::ShowNounBreakpointWindow(*(int *)((int)this + 0x18));
    SP::cGameNounManager::SetAvatar(*(undefined4 **)(*(int *)((int)this + 0xc) + 0xc));
    *(undefined1 *)((int)this + 0x60) = 0;
  }
  bVar4 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(*(int **)(*(int *)((int)this + 0xc) + 8));
  if (!bVar4) {
    *(undefined1 *)((int)this + 0x61) = 1;
  }
  if ((((*(char *)((int)this + 0x62) != '\0') && (local_55 == '\0')) &&
      (cVar3 = SP::cGameNounManager::RemoveAllPlanetaryContextNouns((int)this), cVar3 == '\0')) &&
     ((*(int *)((int)this + 0xf0) == 0 &&
      (*(int *)((int)this + 0xec) == *(int *)((int)this + 0x98) - *(int *)((int)this + 0x94) >> 3)))
     ) {
    local_57 = '\x01';
    *(undefined1 *)((int)this + 0x61) = 1;
  }
  if ((*(char *)((int)this + 0x61) != '\0') && (*(char *)((int)this + 0x60) == '\0')) {
    SP::tGameSnapshot::_tGameSnapshot(*(void **)(*(int *)((int)this + 0xc) + 8),
                 *(uint **)(*(int *)((int)this + 0xc) + 0xc));
    SP::cGamePersistenceManager::Read((void *)(*(int *)(*(int *)((int)this + 0xc) + 8) + 0x14),
                 (uint *)(*(int *)(*(int *)((int)this + 0xc) + 0xc) + 0x14));
    if (local_57 == '\0') {
      if ((*(char *)((int)this + 0x7a) == '\0') || (*(uint *)((int)this + 100) < 0x1f5)) {
        FUN_0051a9a0(*(void **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0xc) + 0xc),
                     '\0',1,0,0,0,0xffffffff,0,0,0);
      }
      else {
        FUN_0051a9a0(*(void **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0xc) + 0xc),
                     '\0',0,*(undefined4 *)((int)this + 0x68),*(undefined4 *)((int)this + 0x6c),0,
                     0xffffffff,0,0,0);
        *(undefined4 *)((int)this + 100) = 0;
      }
    }
    else {
      if (*(int *)((int)this + 0x1c) == 0) {
        local_1d5 = 0;
      }
      else {
        local_1d5 = *(undefined1 *)(*(int *)((int)this + 0x1c) + 0x68);
      }
      local_61 = local_1d5;
      FUN_0051a9a0(*(void **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0xc) + 0xc),
                   '\x01',*(undefined1 *)((int)this + 99),*(undefined4 *)((int)this + 0x68),
                   *(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),
                   *(undefined4 *)((int)this + 0x74),*(undefined1 *)((int)this + 0x78),
                   *(undefined1 *)((int)this + 0x79),local_1d5);
      *(undefined1 *)((int)this + 0x62) = 0;
    }
    FUN_0051afd0(*(int *)((int)this + 0x18));
    *(undefined1 *)((int)this + 0x60) = 1;
    *(undefined1 *)((int)this + 0x61) = 0;
  }
  if (((*(char *)((int)this + 0x61) == '\0') && (local_55 == '\0')) &&
     (cVar3 = SP::cGameNounManager::RemoveAllPlanetaryContextNouns((int)this), cVar3 != '\0')) {
    *(undefined4 *)(*(int *)((int)this + 0xf8) + 0x14) = 1;
    *(undefined4 *)(*(int *)((int)this + 0xf8) + 0x1c) = 0;
    SP::cCity::GetSuperweaponTargetPoint(*(int *)((int)this + 0xf8));
    local_55 = '\x01';
  }
  if (((local_55 == '\0') && (cVar3 = SP::cGameNounManager::RemoveAllPlanetaryContextNouns((int)this), cVar3 == '\0')) &&
     ((*(int *)((int)this + 0xf0) == 0 &&
      (uVar5 = SP::cCity::ExpandWalls(*(int *)((int)this + 0xfc)), (1 << ((byte)uVar5 & 0x1f) & 0x3cU) == 0)))
     ) {
    do {
      if ((uint)(*(int *)((int)this + 0x98) - *(int *)((int)this + 0x94) >> 3) <=
          *(uint *)((int)this + 0xec)) goto LAB_005226c8;
      iVar6 = *(int *)((int)this + 0xec);
      *(int *)((int)this + 0xec) = *(int *)((int)this + 0xec) + 1;
      local_68 = (undefined4 *)(*(int *)((int)this + 0x94) + iVar6 * 8);
      *(undefined1 *)((int)this + 0x62) = 1;
      SP::cSPUISpace::AddPosseUIForUFO(&DAT_016778dc,local_68[1]);
      piVar8 = *(int **)((int)this + 0xf4);
      piVar7 = (int *)((int)this + 0xf0);
      if (*piVar7 != 0) {
        piVar1 = (int *)*piVar7;
        *piVar7 = 0;
        (**(code **)(*piVar1 + 4))();
      }
      cVar3 = (**(code **)(*piVar8 + 8))(*local_68,0,piVar7);
    } while (cVar3 == '\0');
    (**(code **)(**(int **)((int)this + 0xf0) + 8))(0);
  }
LAB_005226c8:
  if ((local_56 != '\0') && (cVar3 = SP::cSPNounBrowserWindow::UpdateList((int)this), cVar3 == '\0')) {
    SP::cSPNounBrowserWindow::UpdateList((int)this);
    piVar8 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar8 + 0x14))(0x46d485d,0,0);
  }
  return;
}


eastl::basic_string_wchar_t_eastl::fixed_vector_allocator_2_255_2_0_1_::reserve(void *this,undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  SP::cGameNounManager::OnQuitGame((void *)((int)this + 0x3c));
  FUN_00523900(this,(int *)(*(int *)((int)this + 0x40) + -0x38),param_1,param_2,param_3,param_4,
               param_5);
  return;
}


void FUN_00525b40(void)

{
  int iVar1;
  code **ppcVar2;
  undefined4 *puVar3;
  code *local_84 [4];
  code *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  code *local_64 [4];
  code *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  code *local_44 [4];
  code *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  code *local_24 [4];
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_24[0] = (code *)0x0;
  local_24[1] = eastl::vector_SP::cHappinessManager_DEPRECATED::cHappinessMod_eastl::sp_vector_allocator_::DoInsertValues;
  local_24[2] = eastl::vector_SP::cCreatureTreeData_eastl::sp_vector_allocator_::begin;
  local_24[3] = eastl::vector_SP::cHappinessManager_DEPRECATED::cHappinessMod_eastl::sp_vector_allocator_::erase;
  local_14 = eastl::vector_SP::cHappinessManager_DEPRECATED::cHappinessMod_eastl::sp_vector_allocator_::DoInsertValues;
  local_10 = 0;
  local_c = DAT_0150cb0c;
  local_8 = DAT_0150cb10;
  ppcVar2 = local_24;
  puVar3 = &DAT_016762f0;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_44[0] = (code *)0x0;
  local_44[1] = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cRockSpeciesInfo_SP::cRockSpeciesInfo;
  local_44[2] = eastl::rbtree_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::less_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_1_0_::DoCreateNode;
  local_44[3] = eastl::rbtree_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_::rbtree_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament;
  local_34 = eastl::VectorBase_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::sp_vector_allocator_::_VectorBase_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::sp_vector_allocator;
  local_30 = 0;
  local_2c = DAT_0150cb40;
  local_28 = DAT_0150cb44;
  ppcVar2 = local_44;
  puVar3 = &DAT_01676310;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_64[0] = (code *)0x0;
  local_64[1] = SP::cGamePlantManager::HandleMessage;
  local_64[2] = FUN_00537c10;
  local_64[3] = SP::cGamePlantManager::UpdateCreatureTrees;
  local_54 = SP::cGamePlantManager::UpdateCreatureTrees;
  local_50 = 0;
  local_4c = DAT_0150cb80;
  local_48 = DAT_0150cb84;
  ppcVar2 = local_64;
  puVar3 = &DAT_01676370;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_84[0] = (code *)0x0;
  local_84[1] = eastl::get_partition_EA::AutoRefCount_SP::cInteractiveOrnament_EA::AutoRefCount_SP::cInteractiveOrnament_anonymous_namespace_::CompareOrnamentByDistance;
  local_84[2] = eastl::pop_heap_EA::AutoRefCount_SP::cInteractiveOrnament_anonymous_namespace_::CompareOrnamentByDistance;
  local_84[3] = eastl::vector_SP::cRockSpeciesInfo_eastl::sp_vector_allocator_::DoInsertValues;
  local_74 = eastl::get_partition_EA::AutoRefCount_SP::cInteractiveOrnament_EA::AutoRefCount_SP::cInteractiveOrnament_anonymous_namespace_::CompareOrnamentByDistance;
  local_70 = 0;
  local_6c = DAT_0150cb70;
  local_68 = DAT_0150cb74;
  ppcVar2 = local_84;
  puVar3 = &DAT_01676390;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


void __thiscall FUN_00525e70(void *this,uint param_1)

{
  undefined4 local_3c [11];
  undefined4 local_10;
  undefined4 local_8;
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x38) < param_1) {
    local_10 = 0;
    local_8 = 0;
    SP::cGameBundleSimulator_DEPRECATED::cGameBundleSimulator_DEPRECATED(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x38,local_3c);
    EA::UTFWin::IModalWindowCallback::_IModalWindowCallback((int)local_3c);
  }
  else {
    eastl::operator_float_float_float_64(this,(void *)(param_1 * 0x38 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}


void __thiscall FUN_00525ff0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
    }
  }
  else {
    eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::cCreatureTreeData_SP::cCreatureTreeData(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


void __fastcall FUN_005263f0(int param_1)

{
  if (*(int *)(param_1 + 8) + 0x48 == *(int *)(param_1 + 0x10)) {
    SP::cGonzagoSimulatorSingletonT_SP::cGameBundleSimulator_DEPRECATED_::_scalar_deleting_destructor(param_1);
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x48;
  }
  return;
}


int * __thiscall FUN_00526a90(void *this,int *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 local_54;
  
  iVar1 = (param_1[1] - *param_1) / 0x1c;
  if (iVar1 == 0) {
    local_54 = 0;
  }
  else {
    local_54 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x1c,4,0);
  }
  *(undefined4 *)this = local_54;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x1c + *(int *)this;
  pvVar2 = SP::cGamePersistenceManager::StartNewGame((void *)*param_1,param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}


void * __thiscall FUN_00527b10(void *this,int param_1,void *param_2,int param_3)

{
  undefined4 local_54;
  
  if (param_1 == 0) {
    local_54 = (void *)0x0;
  }
  else {
    local_54 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x1c,4,0);
  }
  SP::cGamePersistenceManager::StartNewGame(param_2,param_3,local_54);
  return local_54;
}


undefined1 * __thiscall FUN_00528610(void *this,undefined1 *param_1)

{
  *(undefined1 *)this = *param_1;
  *(undefined1 *)((int)this + 1) = param_1[1];
  *(undefined1 *)((int)this + 2) = param_1[2];
  *(undefined1 *)((int)this + 3) = param_1[3];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  FUN_0041cb40((void *)((int)this + 0x10),(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  return this;
}


SP::cGamePersistenceManager::LoadGameNouns(undefined4 *param_1,undefined1 *param_2,undefined1 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x40) {
    if (local_8 != (void *)0x0) {
      FUN_00528610(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x40);
  }
  *param_1 = local_8;
  return param_1;
}


SP::cGamePersistenceManager::LoadGameNouns(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xe) {
    if (local_8 != (void *)0x0) {
      SP::cHappinessManager_DEPRECATED::cHappinessMod::_cHappinessMod(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  *param_1 = local_8;
  return param_1;
}


void __cdecl FUN_005291f0(undefined4 *param_1,undefined4 param_2)

{
  DAT_016f96a0 = param_2;
  DAT_016fa380 = &DAT_016fa4f0;
  _DAT_016fa4f0 = *param_1;
  uRam016fa4f4 = param_1[1];
  uRam016fa4f8 = param_1[2];
  uRam016fa4fc = param_1[3];
  _DAT_016fa500 = param_1[4];
  uRam016fa504 = param_1[5];
  uRam016fa508 = param_1[6];
  uRam016fa50c = param_1[7];
  _DAT_016fa510 = param_1[8];
  uRam016fa514 = param_1[9];
  uRam016fa518 = param_1[10];
  uRam016fa51c = param_1[0xb];
  _DAT_016fa520 = param_1[0xc];
  uRam016fa524 = param_1[0xd];
  uRam016fa528 = param_1[0xe];
  uRam016fa52c = param_1[0xf];
  DAT_016f9528 = DAT_016f9528 | 1;
  return;
}


float * __cdecl FUN_00529d30(float *param_1,float param_2,float param_3,float param_4)

{
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  int local_8;
  
  if (param_2 <= param_3) {
    if (param_3 <= param_4) {
      local_8 = 2;
      local_14 = param_4;
      local_1c = param_4 - param_2;
    }
    else {
      local_8 = 1;
      local_14 = param_3;
      local_28 = param_3 - param_4;
      if (param_2 < param_4) {
        local_28 = param_3 - param_2;
      }
      local_1c = local_28;
    }
  }
  else if (param_4 <= param_2) {
    local_8 = 0;
    local_14 = param_2;
    local_24 = param_2 - param_3;
    if (param_4 < param_3) {
      local_24 = param_2 - param_4;
    }
    local_1c = local_24;
  }
  else {
    local_8 = 2;
    local_14 = param_4;
    local_1c = param_4 - param_3;
  }
  if (local_1c <= 1.5258789e-05) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = local_14;
  }
  else {
    local_20 = 60.0 / local_1c;
    if (local_8 == 2) {
      local_20 = local_20 * (param_2 - param_3) + 240.0;
    }
    else if (local_8 == 1) {
      local_20 = local_20 * (param_4 - param_2) + 120.0;
    }
    else {
      local_20 = local_20 * (param_3 - param_4);
      if (param_3 < param_4) {
        local_20 = local_20 + 360.0;
      }
    }
    *param_1 = local_20;
    param_1[1] = local_1c / local_14;
    param_1[2] = local_14;
  }
  return param_1;
}


void __cdecl FUN_0052a3e0(undefined4 param_1)

{
  _DAT_015deff0 = param_1;
  return;
}


void __cdecl FUN_0052a3f0(undefined4 param_1)

{
  _DAT_015deff4 = param_1;
  return;
}


void __cdecl FUN_0052aeb0(int param_1,int param_2,void *param_3,int param_4,float param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  uint local_10;
  uint local_c;
  
  iVar1 = *(int *)(param_4 + 0xc);
  iVar2 = *(int *)(param_4 + 8);
  for (local_c = 0; local_c < (uint)((iVar1 - iVar2) / 0xc); local_c = local_c + 1) {
    *(undefined4 *)((int)param_3 + 0x14) = 0;
    uVar3 = *(uint *)(*(int *)(param_4 + 0xa8) + local_c * 4);
    local_10 = uVar3;
    do {
      uVar5 = (int)(char)(&DAT_013f18d8)[local_10 % 3] + local_10;
      iVar4 = *(int *)(*(int *)(param_4 + 0x58) +
                      ((int)(char)(&DAT_013f18d0)[local_10 % 3] + local_10) * 4);
      pfVar7 = (float *)(local_c * 0xc + *(int *)(param_4 + 0x1c));
      pfVar6 = (float *)(iVar4 * 0xc + *(int *)(param_4 + 0x1c));
      fVar8 = *pfVar6 * *pfVar7 + pfVar6[1] * pfVar7[1] + pfVar6[2] * pfVar7[2];
      if (_DAT_0150cb00 < fVar8) {
        eastl::deque_float_eastl::allocator_64_::resize(param_3,iVar4 * 0x14 + param_1,fVar8 * fVar8);
      }
      local_10 = *(uint *)(*(int *)(param_4 + 0x94) + uVar5 * 4);
    } while ((local_10 != uVar5) && (local_10 != uVar3));
    eastl::deque_float_eastl::allocator_64_::DoInsertValues(param_3,param_5);
    eastl::deque_float_eastl::allocator_64_::resize(param_3,local_c * 0x14 + param_1,1.0 - param_5);
    eastl::deque_float_eastl::allocator_64_::DoInsertValues(param_3,local_c * 0x14 + param_2);
  }
  return;
}


int __thiscall FUN_0052c2e0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar3;
    }
  }
  else {
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 3) * 8;
}


void __thiscall FUN_0052c380(void *this,uint param_1,undefined4 *param_2)

{
  undefined4 local_9c;
  undefined4 *local_98;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    SP::cGameNounManager::tGameDataVectorT_SP::cCombatant_::CreateNew(&local_18,param_1);
    local_2c = local_18;
    local_20 = local_18;
    local_28 = local_18;
    FUN_0042efc0(&local_24,local_18,param_1,param_2);
    local_14 = local_18 + param_1;
    FUN_0052c730(this,(uint *)&local_18);
    SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64((uint *)&local_18);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_90 = *(undefined4 **)((int)this + 4);
    local_84 = *param_2;
    local_8c = *(undefined4 **)this;
    for (local_88 = local_8c; local_88 != local_90; local_88 = local_88 + 1) {
      *local_88 = local_84;
    }
    local_98 = *(undefined4 **)((int)this + 4);
    FUN_0042efc0(&local_9c,local_98,param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),param_2)
    ;
    *(uint *)((int)this + 4) =
         *(int *)((int)this + 4) + (param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2)) * 4;
  }
  else {
    FUN_0042b5b0(*(undefined4 **)this,param_1,param_2);
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}


void __thiscall FUN_0052c730(void *this,uint *param_1)

{
  uint uVar1;
  uint local_98;
  uint local_18;
  uint local_14;
  
  if (((*(int *)this == 0) || (*(int *)(*(int *)this + -4) != 0)) &&
     ((*param_1 == 0 || (*(int *)(*param_1 - 4) != 0)))) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    SP::_anonymous_namespace_::StateIDFromGameMode(&local_18,this);
    FUN_0050d4e0(this,param_1);
    FUN_0050d4e0(param_1,&local_18);
    for (local_98 = local_18; local_98 < local_14; local_98 = local_98 + 4) {
    }
    FUN_00425990((int *)&local_18);
  }
  return;
}


undefined4 * __cdecl FUN_0052cbc0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int local_c;
  undefined4 *local_8;
  
  local_c = param_2;
  local_8 = param_1;
  while (local_c != 0) {
    uVar1 = param_3[1];
    *local_8 = *param_3;
    local_8[1] = uVar1;
    local_8 = local_8 + 2;
    local_c = local_c + -1;
  }
  return local_8;
}


eastl::vector_SP::cHappinessManager_DEPRECATED::cHappinessEvent_eastl::sp_vector_allocator_::resize(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  while( true ) {
    for (; param_4 < (float)param_1[1]; param_1 = param_1 + 2) {
    }
    do {
      puVar4 = param_2;
      param_2 = puVar4 + -2;
    } while ((float)puVar4[-1] <= param_4 && param_4 != (float)puVar4[-1]);
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = puVar4[-1];
    *param_1 = *param_2;
    param_1[1] = uVar3;
    *param_2 = uVar1;
    puVar4[-1] = uVar2;
    param_1 = param_1 + 2;
  }
  return param_1;
}


