// [PDB] SP::GameCameraUtilities::CameraCollidesWithObject
// [PDB] authentic signature: near_c bool8 (const SP::GameCameraUtilities::cCameraInfo *, const SP::cSpatialObject *, cSPVector3 *)
// [PDB] SP::GameCameraUtilities::CameraCollidesWithObject
// [PDB] authentic signature: near_c bool8 (const SP::GameCameraUtilities::cCameraInfo *, const SP::cSpatialObject *, cSPVector3 *)
void __thiscall __thiscall SP::GameCameraUtilities::CameraCollidesWithObject(void *this,float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float local_44 [3];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    if (*(float *)((int)this + local_8 * 4 + 0x30) != 0.0) {
      local_18 = *param_1 - *(float *)((int)this + local_8 * 4);
      local_14 = param_1[1] - *(float *)((int)this + local_8 * 4 + 0x10);
      local_10 = param_1[2] - *(float *)((int)this + local_8 * 4 + 0x20);
      local_c = local_18 * local_18 + local_14 * local_14 + local_10 * local_10;
      if (local_c < *(float *)((int)this + local_8 * 4 + 0x30)) {
        local_1c = local_c * *(float *)((int)this + local_8 * 4 + 0x40);
        local_34 = local_1c - 1.0;
        local_30 = local_34 * local_34;
        local_2c = *(float *)((int)this + local_8 * 4 + 0x60) * 8.0 * local_30 * local_34;
        local_38 = *(float *)((int)this + local_8 * 4 + 0x60) * 24.0 *
                   *(float *)((int)this + local_8 * 4 + 0x40) * local_30;
        *param_2 = *(float *)((int)this + local_8 * 4 + 0x50) * local_30 * local_30 + *param_2;
        *param_3 = local_2c * local_18 + *param_3;
        param_3[1] = local_2c * local_14 + param_3[1];
        param_3[2] = local_2c * local_10 + param_3[2];
        pfVar1 = FUN_0041de40(local_44,&local_38,&local_18);
        local_28 = *pfVar1;
        local_24 = pfVar1[1];
        local_20 = pfVar1[2];
        *param_4 = local_28 * local_18 + local_2c + *param_4;
        param_4[1] = local_28 * local_14 + param_4[1];
        param_4[2] = local_28 * local_10 + param_4[2];
        param_4[4] = local_24 * local_14 + local_2c + param_4[4];
        param_4[5] = local_24 * local_10 + param_4[5];
        param_4[8] = local_20 * local_10 + local_2c + param_4[8];
      }
    }
  }
  return;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void __thiscall __thiscall SP::GameCameraUtilities::DebugDrawCity(void *this,char param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(uint *)((int)this + 0x18); local_8 = local_8 + 1) {
    FUN_004f81a0((void *)(local_8 * 0x80 + *(int *)((int)this + 0x1c)),-1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x20) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x24) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x28) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x2c) = 0xff7fffff;
  *(undefined4 *)((int)this + 0x30) = 0xff7fffff;
  *(undefined4 *)((int)this + 0x34) = 0xff7fffff;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  if (param_1 != '\0') {
    FUN_004f89a0((int)this);
    memset(*(void **)((int)this + 0x54),0,0x800);
  }
  return;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void __fastcall __thiscall SP::GameCameraUtilities::DebugDrawCity(const SP::GameCameraUtilities::cCameraInfo *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x80;
  return param_1;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
float * __cdecl __thiscall SP::GameCameraUtilities::DebugDrawCity(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_3[2];
  *param_1 = *param_2 * *param_3;
  param_1[1] = fVar1 * fVar2;
  param_1[2] = fVar3 * fVar4;
  return param_1;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
float * __cdecl __thiscall SP::GameCameraUtilities::DebugDrawCity(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_1 - *param_2;
  param_1[1] = param_1[1] - fVar1;
  param_1[2] = param_1[2] - fVar2;
  return param_1;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void __thiscall __thiscall SP::GameCameraUtilities::DebugDrawCity(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    SP::GameCameraUtilities::DebugDrawCity(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void __cdecl __thiscall SP::GameCameraUtilities::DebugDrawCity(const SP::GameCameraUtilities::cCameraInfo *param_1)

{
  return ((((float10)param_1[2] * (float10)param_1[3] * (float10)param_1[7] +
           (float10)param_1[1] * (float10)param_1[5] * (float10)param_1[6] +
           (float10)*param_1 * (float10)param_1[4] * (float10)param_1[8]) -
          (float10)*param_1 * (float10)param_1[5] * (float10)param_1[7]) -
         (float10)param_1[1] * (float10)param_1[3] * (float10)param_1[8]) -
         (float10)param_1[2] * (float10)param_1[4] * (float10)param_1[6];
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void * __cdecl __thiscall SP::GameCameraUtilities::DebugDrawCity(void *param_1,float *param_2)

{
  float local_8;
  
  SP::GameCameraUtilities::DebugDrawCity(param_1,param_2,&local_8);
  return param_1;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void __thiscall __thiscall SP::GameCameraUtilities::DebugDrawCity(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *local_60;
  int local_5c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_5c == 0) {
      local_5c = 1;
    }
    else {
      local_5c = local_5c << 1;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_00511810((int)this + 0xc,local_5c << 2,4,0);
    }
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_60,pvVar5,(int)param_1 - (int)pvVar5);
    puVar1 = (undefined4 *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
    }
    iVar3 = *(int *)((int)this + 4);
    pvVar5 = memcpy(puVar1 + 1,param_1,iVar3 - (int)param_1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar3 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_60 + local_5c * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 4) + -4);
    }
    iVar3 = *(int *)((int)this + 4) + -4;
    memmove((void *)(*(int *)((int)this + 4) + (iVar3 - (int)param_1 >> 2) * -4),param_1,
            iVar3 - (int)param_1);
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void __cdecl __thiscall SP::GameCameraUtilities::DebugDrawCity(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 local_10;
  undefined4 *local_c;
  
  local_c = param_1;
  SP::cCombatSimulator::OnTick(&local_10,param_1,param_2,param_3);
  return;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void * __cdecl __thiscall SP::GameCameraUtilities::DebugDrawCity(void *param_1,float *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  int local_30;
  int local_2c;
  float local_28 [9];
  
  fVar5 = SP::GameCameraUtilities::DebugDrawCity(param_2);
  *param_3 = (float)fVar5;
  if (*param_3 != 0.0) {
    for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
      for (local_30 = 0; local_30 < 3; local_30 = local_30 + 1) {
        iVar1 = (local_2c + 1) % 3;
        iVar2 = (local_2c + 2) % 3;
        iVar3 = (local_30 + 1) % 3;
        iVar4 = (local_30 + 2) % 3;
        local_28[local_30 * 3 + local_2c] =
             (param_2[iVar1 * 3 + iVar3] * param_2[iVar2 * 3 + iVar4] -
             param_2[iVar2 * 3 + iVar3] * param_2[iVar1 * 3 + iVar4]) / *param_3;
      }
    }
    FUN_0041cb40(param_1,local_28);
  }
  return param_1;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void __fastcall __thiscall SP::GameCameraUtilities::DebugDrawCity(const SP::GameCameraUtilities::cCameraInfo *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f11b8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return param_1;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
undefined4 * __thiscall __thiscall SP::GameCameraUtilities::DebugDrawCity(void *this,uint param_1)

{
  SP::GameCameraUtilities::DebugDrawCity(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::DebugDrawCity
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void __fastcall __thiscall SP::GameCameraUtilities::DebugDrawCity(const SP::GameCameraUtilities::cCameraInfo *param_1)

{
  uint local_1c;
  uint local_8;
  
  *param_1 = &PTR_FUN_013f11b8;
  for (local_8 = param_1[7]; local_8 < (uint)param_1[8]; local_8 = local_8 + 0x10) {
  }
  SP::Adjectives(param_1 + 7);
  for (local_1c = param_1[2]; local_1c < (uint)param_1[3]; local_1c = local_1c + 0x18) {
  }
  SP::GameCameraUtilities::ResolveCityWallCollision(param_1 + 2);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


// [PDB] spstl::sp_fixed_vector<cSPVector3,9>::sp_fixed_vector<cSPVector3,9> - see headers/spstl/sp_fixed_vector_cSPVector3_9_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<cSPVector3,9> *; void)
// [PDB] spstl::sp_fixed_vector<cSPVector3,9>::sp_fixed_vector<cSPVector3,9> - see headers/spstl/sp_fixed_vector_cSPVector3_9_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<cSPVector3,9> *; void)
void __thiscall spstl::sp_fixed_vector_cSPVector3_9_::sp_fixed_vector_cSPVector3_9(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
    }
  }
  else {
    SP::GameCameraUtilities::ResolveCityWallCollision(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] SP::GameCameraUtilities::cCameraInfo::cCameraInfo - see headers/SP/GameCameraUtilities/cCameraInfo.h
// [PDB] authentic signature: thiscall void (this: SP::GameCameraUtilities::cCameraInfo *; void)
// [PDB] SP::GameCameraUtilities::cCameraInfo::cCameraInfo - see headers/SP/GameCameraUtilities/cCameraInfo.h
// [PDB] authentic signature: thiscall void (this: SP::GameCameraUtilities::cCameraInfo *; void)
undefined4 * __thiscall __thiscall SP::GameCameraUtilities::cCameraInfo::cCameraInfo(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  return this;
}




// [PDB] SP::GameCameraUtilities::ResolveCityWallCollision
// [PDB] authentic signature: near_c void (SP::GameCameraUtilities::cCameraInfo *, const SP::GameCameraUtilities::cWallCollisionInfo *)
// [PDB] SP::GameCameraUtilities::ResolveCityWallCollision
// [PDB] authentic signature: near_c void (SP::GameCameraUtilities::cCameraInfo *, const SP::GameCameraUtilities::cWallCollisionInfo *)
void __fastcall __thiscall SP::GameCameraUtilities::ResolveCityWallCollision(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


// [PDB] SP::GameCameraUtilities::ResolveCityWallCollision
// [PDB] authentic signature: near_c void (SP::GameCameraUtilities::cCameraInfo *, const SP::GameCameraUtilities::cWallCollisionInfo *)
// [PDB] SP::GameCameraUtilities::ResolveCityWallCollision
// [PDB] authentic signature: near_c void (SP::GameCameraUtilities::cCameraInfo *, const SP::GameCameraUtilities::cWallCollisionInfo *)
void __thiscall __thiscall SP::GameCameraUtilities::ResolveCityWallCollision(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c << 4,4,0);
    }
    puVar2 = FUN_004fdcb0(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
    }
    puVar2 = FUN_004fdcb0(param_1,*(undefined4 **)((int)this + 4),puVar2 + 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 4;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 4;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar2 = *(undefined4 *)(iVar1 + -0x10);
      puVar2[1] = *(undefined4 *)(iVar1 + -0xc);
      puVar2[2] = *(undefined4 *)(iVar1 + -8);
      puVar2[3] = *(undefined4 *)(iVar1 + -4);
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x10);
    while (local_28 != param_1) {
      local_2c[-4] = local_28[-4];
      local_2c[-3] = local_28[-3];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = local_28[-1];
      local_2c = local_2c + -4;
      local_28 = local_28 + -4;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    param_1[3] = local_8[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
  }
  return;
}


// [PDB] SP::GameCameraUtilities::GetNearClipRectangle
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::GetNearClipRectangle
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void __cdecl __thiscall SP::GameCameraUtilities::GetNearClipRectangle(const SP::GameCameraUtilities::cCameraInfo *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 < param_1[1] || *param_1 == param_1[1]) {
    if (param_1[1] < param_1[2] || param_1[1] == param_1[2]) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (*param_1 < param_1[2] || *param_1 == param_1[2]) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// [PDB] SP::GameCameraUtilities::GetNearClipRectangle
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
// [PDB] SP::GameCameraUtilities::GetNearClipRectangle
// [PDB] authentic signature: near_c void (const SP::GameCameraUtilities::cCameraInfo *)
void __fastcall __thiscall SP::GameCameraUtilities::GetNearClipRectangle(const SP::GameCameraUtilities::cCameraInfo *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    if (*(int *)((int)param_1 + 0x10) != 0) {
      puVar1 = *(undefined4 **)((int)param_1 + 0x10);
      *(undefined4 *)((int)param_1 + 0x10) = *puVar1;
      return puVar1;
    }
    uVar2 = FUN_00926650(param_1,(int *)0x0,0);
  } while ((uVar2 & 0xff) != 0);
  return (undefined4 *)0x0;
}


// [PDB] SP::GameCameraUtilities::CameraCollidesWithCommunityObjects
// [PDB] authentic signature: near_c bool8 (const SP::GameCameraUtilities::cCameraInfo *, SP::GameCameraUtilities::cObjectCollisionInfo *)
// [PDB] SP::GameCameraUtilities::CameraCollidesWithCommunityObjects
// [PDB] authentic signature: near_c bool8 (const SP::GameCameraUtilities::cCameraInfo *, SP::GameCameraUtilities::cObjectCollisionInfo *)
bool8 __thiscall __thiscall SP::GameCameraUtilities::CameraCollidesWithCommunityObjects(const SP::GameCameraUtilities::cCameraInfo *this, SP::GameCameraUtilities::cObjectCollisionInfo *param_1)

{
  short *local_8;
  
  SP::GameCameraUtilities::CameraCollidesWithCommunityObjects(this);
  *(undefined1 *)((int)this + 0x3c) = 0;
  for (local_8 = param_1; *local_8 != 0; local_8 = local_8 + 1) {
  }
  FUN_00423650(this,param_1,param_1 + ((int)local_8 - (int)param_1 >> 1));
  return;
}


// [PDB] SP::GameCameraUtilities::CameraCollidesWithCommunityObjects
// [PDB] authentic signature: near_c bool8 (const SP::GameCameraUtilities::cCameraInfo *, SP::GameCameraUtilities::cObjectCollisionInfo *)
// [PDB] SP::GameCameraUtilities::CameraCollidesWithCommunityObjects
// [PDB] authentic signature: near_c bool8 (const SP::GameCameraUtilities::cCameraInfo *, SP::GameCameraUtilities::cObjectCollisionInfo *)
void __fastcall __thiscall SP::GameCameraUtilities::CameraCollidesWithCommunityObjects(int *param_1)

{
  if (*param_1 != param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  FUN_00501780(param_1 + 4,(void *)param_1[4],(undefined4 *)param_1[5]);
  eastl::fixed_vector_allocator_1_64_1_0_1_::deallocate(param_1 + 9,(void *)param_1[9],(ushort *)param_1[10]);
  param_1[0xe] = -1;
  FUN_004769b0(param_1 + 0x10,(void *)param_1[0x10],(void *)param_1[0x11]);
  FUN_00501910(param_1 + 0x15,(void *)param_1[0x15],(undefined4 *)param_1[0x16]);
  param_1[0x1a] = 0;
  if (param_1[0x1b] != 0) {
    fclose((FILE *)param_1[0x1b]);
    param_1[0x1b] = 0;
  }
  FUN_00501240((int)param_1);
  return;
}


// [PDB] SP::GameCameraUtilities::CameraCollidesWithObstacles
// [PDB] authentic signature: near_c bool8 (const SP::GameCameraUtilities::cCameraInfo *, unsigned int)
// [PDB] SP::GameCameraUtilities::CameraCollidesWithObstacles
// [PDB] authentic signature: near_c bool8 (const SP::GameCameraUtilities::cCameraInfo *, unsigned int)
bool8 __thiscall __thiscall SP::GameCameraUtilities::CameraCollidesWithObstacles(const SP::GameCameraUtilities::cCameraInfo *this, unsigned int param_1)

{
  float *pfVar1;
  float local_10 [3];
  
  SP::GameCameraUtilities::DebugDrawCity(param_1,(float *)((int)this + 4));
  if (*(float *)((int)this + 0x10) != 1.0) {
    eastl::vector_EA::AutoRefCount_SP::cIProjectile_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cIProjectile_eastl::sp_vector_allocator(param_1,(float *)((int)this + 0x10));
  }
  if ((*(ushort *)this & 2) != 0) {
    pfVar1 = FUN_0047ff90(local_10,(float *)((int)this + 0x14),param_1);
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  return;
}


