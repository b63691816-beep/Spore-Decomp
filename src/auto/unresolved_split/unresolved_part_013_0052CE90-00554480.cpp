int * __thiscall FUN_0052ce90(void *this,int param_1)

{
  undefined4 local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
  }
  *(undefined4 *)this = local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + param_1 * 8;
  return this;
}


eastl::copy_generic_iterator_1_1_::do_copy_eastl::generic_iterator_SP::cHappinessManager_DEPRECATED::cHappinessEvent_void_eastl::generic_iterator_SP::cHappinessManager_DEPRECATED::cHappinessEvent_void(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,float param_6)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  while( true ) {
    iVar4 = param_4 * 2;
    local_8 = iVar4 + 2;
    if (param_3 <= local_8) break;
    fVar2 = *(float *)(param_1 + 4 + local_8 * 8);
    pfVar1 = (float *)(param_1 + -4 + local_8 * 8);
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      local_8 = iVar4 + 1;
    }
    uVar3 = *(undefined4 *)(param_1 + 4 + local_8 * 8);
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + local_8 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = uVar3;
    param_4 = local_8;
  }
  if (local_8 == param_3) {
    uVar3 = *(undefined4 *)(param_1 + -4 + local_8 * 8);
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + local_8 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = uVar3;
    param_4 = iVar4 + 1;
  }
  while ((local_c = param_4 + -1 >> 1, param_2 < param_4 &&
         (param_6 < *(float *)(param_1 + 4 + local_c * 8)))) {
    uVar3 = *(undefined4 *)(param_1 + 4 + local_c * 8);
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + local_c * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = uVar3;
    param_4 = local_c;
  }
  *(undefined4 *)(param_1 + param_4 * 8) = param_5;
  *(float *)(param_1 + 4 + param_4 * 8) = param_6;
  return;
}


undefined4 * __fastcall FUN_0052d160(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[1] = 0;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0xffffffff;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f000000;
  param_1[9] = 0x3f000000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = DAT_015e0574;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3cf5c28f;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x15) = 1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return param_1;
}


void FUN_0052e650(void)

{
  return;
}


undefined4 * __fastcall FUN_0052ea60(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[1] = 0;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_FUN_013f22dc;
  piVar1 = param_1 + 2;
  *piVar1 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[3] = *piVar1;
  param_1[4] = *piVar1 + 1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return param_1;
}


undefined4 * __thiscall FUN_0052eb10(void *this,uint param_1)

{
  eastl::pair_eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_1_0_eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_1_0_::pair_eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_1_0_eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_1_0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_0052ec00(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


void __fastcall FUN_0052f170(int param_1)

{
  float *pfVar1;
  int local_3c [4];
  int local_2c [4];
  int local_1c;
  int local_18;
  int local_14;
  float local_10;
  int local_c;
  int local_8;
  
  local_8 = *(int *)(*(int *)(param_1 + 0xc) + 0x78) - *(int *)(*(int *)(param_1 + 0xc) + 0x74) >> 3
  ;
  if (local_8 < 1) {
    SP::cGamePlantManager::Write(local_2c,"no particles specified\n");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_2c,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x88) == '\0') {
    local_10 = 0.0;
    local_c = 0;
    for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
      if (*(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_14 * 8) < 0.0) {
        local_c = local_c + 1;
      }
      else {
        local_10 = local_10 +
                   *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_14 * 8);
      }
    }
    if (1.0001 < local_10) {
      SP::cGamePlantManager::Write(local_3c,"total selection probability is greater than 1.0\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    for (local_18 = 0; local_18 < local_8; local_18 = local_18 + 1) {
      pfVar1 = (float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_18 * 8);
      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
        *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_18 * 8) =
             (1.0 - local_10) / (float)local_c;
      }
    }
    local_10 = 0.0;
    for (local_1c = 0; local_1c < local_8; local_1c = local_1c + 1) {
      local_10 = local_10 + *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_1c * 8);
      *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_1c * 8) = local_10;
    }
  }
  return;
}


void __thiscall FUN_0052fe20(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
  char *local_74;
  undefined4 *local_6c;
  int local_34 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120beb2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_14,0,1);
  if (local_14 < 1) {
    local_24 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x54,"Skinner/Swarm",0);
    local_8 = 0;
    if (local_24 == (undefined4 *)0x0) {
      local_6c = (undefined4 *)0x0;
    }
    else {
      local_6c = FUN_0052ea60(local_24);
    }
    local_20 = local_6c;
    local_1c = local_6c;
    if (local_6c != (undefined4 *)0x0) {
      local_6c[1] = local_6c[1] + 1;
    }
    local_8 = 1;
    piVar4 = local_6c + 2;
    if (*piVar4 != local_6c[3]) {
      *(undefined1 *)*piVar4 = 0;
      local_6c[3] = *piVar4;
    }
    local_6c[7] = 0x3e4ccccd;
    local_6c[8] = 0xffffffff;
    local_6c[9] = 0xffffffff;
    *(undefined1 *)((int)local_6c + 0x3b) = 0;
    *(undefined1 *)((int)local_6c + 0x39) = 0;
    *(undefined1 *)((int)local_6c + 0x3a) = 0;
    *(undefined1 *)(local_6c + 0xe) = 0;
    local_18 = (undefined4 *)FUN_00838330(param_1,"effect",1);
    if (local_18 == (undefined4 *)0x0) {
      SP::cGamePlantManager::Write(local_34,"must specify block name or use inline -effect ... syntax");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_34,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    pcVar3 = (char *)*local_18;
    do {
      local_74 = pcVar3;
      pcVar3 = local_74 + 1;
    } while (*local_74 != '\0');
    SP::MainBehaviorWndProc(local_1c + 2,(char *)*local_18,local_74);
    local_18 = (undefined4 *)FUN_00838330(param_1,"spacing",1);
    puVar1 = local_1c;
    if (local_18 != (undefined4 *)0x0) {
      fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*local_18);
      puVar1[7] = (float)fVar6;
    }
    local_18 = (undefined4 *)FUN_00838330(param_1,"limit",1);
    puVar1 = local_1c;
    if (local_18 != (undefined4 *)0x0) {
      uVar5 = (**(code **)(**(int **)((int)this + 4) + 0x9c))(*local_18);
      puVar1[8] = uVar5;
    }
    puVar1 = local_1c;
    uVar5 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"cover");
    puVar2 = local_1c;
    *(char *)((int)puVar1 + 0x3a) = (char)uVar5;
    uVar5 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"ordered");
    *(char *)((int)puVar2 + 0x3b) = (char)uVar5;
    SP::sUpdateOrientation(*(void **)((int)this + 0xc),param_1,0x23,local_1c);
    local_8 = 0xffffffff;
    if (local_1c != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_1c);
    }
  }
  else {
    FUN_00a6fc30(*(void **)((int)this + 0xc),param_1,(char *)*local_18,0x23,'\0');
  }
  ExceptionList = local_10;
  return;
}


int * __cdecl FUN_005305c0(int *param_1,int *param_2)

{
  undefined1 local_5;
  
  (**(code **)(*param_1 + 0x38))(*param_2,param_2[1] - *param_2);
  local_5 = 0;
  (**(code **)(*param_1 + 0x38))(&local_5,1);
  return param_1;
}


int * __thiscall FUN_00530770(void *this,int *param_1)

{
  undefined4 local_4c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bec8;
  local_10 = ExceptionList;
  local_14 = param_1[1] - *param_1 >> 3;
  if (local_14 == 0) {
    local_4c = 0;
    ExceptionList = &local_10;
  }
  else {
    ExceptionList = &local_10;
    local_4c = FUN_0042dee0((int)this + 0xc,local_14 << 3,4,0);
  }
  *(undefined4 *)this = local_4c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + local_14 * 8;
  local_8 = 0;
  eastl::uninitialized_move_start_EA::AutoRefCount_SP::cRock_EA::AutoRefCount_SP::cRock(&local_18,(undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 *)((int)this + 4) = local_18;
  ExceptionList = local_10;
  return this;
}


uint * __thiscall FUN_00530870(void *this,uint *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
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
    local_8 = (int)(param_1[1] - *param_1) >> 3;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < local_8) {
      local_c = eastl::VectorBase_SP::cRockSpeciesInfo_eastl::sp_vector_allocator_::DoAllocate(this,local_8,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 8) {
      }
      local_44 = *(int *)((int)this + 8) - *(int *)this >> 3;
      local_40 = *(int *)this;
      if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
        local_3c = local_40;
        SP::cMeshSimplifier::Simplify(local_40);
      }
      *(undefined4 **)this = local_c;
      *(uint *)((int)this + 8) = *(int *)this + local_8 * 8;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < local_8) {
      local_5c = *(undefined4 **)this;
      local_58 = (undefined4 *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8);
      local_54 = (undefined4 *)*param_1;
      local_46 = 0;
      local_45 = 0;
      local_47 = 0;
      local_50 = local_5c;
      for (local_4c = local_54; local_4c != local_58; local_4c = local_4c + 2) {
        uVar1 = local_4c[1];
        *local_50 = *local_4c;
        local_50[1] = uVar1;
        local_50 = local_50 + 2;
      }
      eastl::uninitialized_move_start_EA::AutoRefCount_SP::cRock_EA::AutoRefCount_SP::cRock(&local_60,
                   (undefined4 *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar2 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar2; local_94 = local_94 + 2) {
        uVar1 = local_94[1];
        *local_98 = *local_94;
        local_98[1] = uVar1;
        local_98 = local_98 + 2;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4); local_a8 = local_a8 + 2)
      {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + local_8 * 8;
  }
  return this;
}


void __thiscall FUN_00530c40(void *this,undefined4 param_1,int param_2)

{
  undefined4 local_c;
  
  if (param_2 == 0) {
    local_c = 0;
  }
  else {
    local_c = param_2 + -0x34;
  }
  *(int *)((int)this + 0xc) = local_c;
  SP::cCreatureTimerBar::Init(this,param_1);
  return;
}


void __thiscall FUN_00530db0(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_f0;
  uint local_ec;
  uint local_e8;
  undefined4 *local_88;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_2c;
  uint local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < param_2) {
    local_20 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_20 == 0) {
      local_e8 = 1;
    }
    else {
      local_e8 = local_20 << 1;
    }
    local_28 = local_e8;
    if (local_20 + param_2 < local_e8) {
      local_ec = local_e8;
    }
    else {
      local_ec = local_20 + param_2;
    }
    local_18 = local_ec;
    if (local_ec == 0) {
      local_f0 = (undefined4 *)0x0;
    }
    else {
      local_f0 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_ec << 3,4,0);
    }
    local_24 = local_f0;
    local_1c = eastl::allocate_memory_eastl::sp_vector_allocator(*(undefined4 **)this,param_1,local_f0);
    eastl::DequeIterator_float_float_float_64_::copy_backward(local_1c,param_2,param_3);
    local_1c = eastl::allocate_memory_eastl::sp_vector_allocator(param_1,*(undefined4 **)((int)this + 4),local_1c + param_2 * 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(undefined4 **)this = local_24;
    *(undefined4 **)((int)this + 4) = local_1c;
    *(undefined4 **)((int)this + 8) = local_24 + local_18 * 2;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    local_c = param_3[1];
    local_14 = *(int *)((int)this + 4) - (int)param_1 >> 3;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_14) {
      local_48 = *(undefined4 **)((int)this + 4);
      local_44 = *(undefined4 **)((int)this + 4);
      local_40 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -8);
      local_3c = local_40;
      local_38 = local_44;
      local_34 = local_48;
      eastl::uninitialized_move_start_EA::AutoRefCount_SP::cRock_EA::AutoRefCount_SP::cRock(&local_2c,local_40,local_44,local_48);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 8;
      local_54 = local_8;
      local_50 = local_8 + param_2 * -2;
      while (local_50 != param_1) {
        uVar1 = local_50[-1];
        local_54[-2] = local_50[-2];
        local_54[-1] = uVar1;
        local_54 = local_54 + -2;
        local_50 = local_50 + -2;
      }
      for (local_58 = param_1; local_58 != param_1 + param_2 * 2; local_58 = local_58 + 2) {
        *local_58 = local_10;
        local_58[1] = local_c;
      }
    }
    else {
      local_64 = *(undefined4 **)((int)this + 4);
      local_60 = local_64;
      eastl::DequeIterator_float_float_float_64_::copy_backward(local_64,param_2 - local_14,&local_10);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_14) * 8;
      eastl::uninitialized_move_start_EA::AutoRefCount_SP::cRock_EA::AutoRefCount_SP::cRock(&local_68,param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_14 * 8;
      for (local_88 = param_1; local_88 != local_8; local_88 = local_88 + 2) {
        *local_88 = local_10;
        local_88[1] = local_c;
      }
    }
  }
  return;
}


eastl::uninitialized_move_start_EA::AutoRefCount_SP::cRock_EA::AutoRefCount_SP::cRock(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    if (local_8 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *local_8 = *param_2;
      local_8[1] = uVar1;
    }
    local_8 = local_8 + 2;
  }
  *param_1 = local_8;
  return param_1;
}


void __thiscall FUN_005313e0(void *this,undefined4 param_1)

{
  undefined4 *local_c;
  
  FUN_00401080();
  for (local_c = *(undefined4 **)((int)this + 0x18); local_c != *(undefined4 **)((int)this + 0x1c);
      local_c = local_c + 1) {
    (**(code **)(*(int *)*local_c + 0xc))(param_1);
  }
  eastl::rbtree_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::less_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_1_0_::DoInsertValueImpl((undefined4 *)((int)this + 0x18),*(int **)((int)this + 0x18),
               *(int **)((int)this + 0x1c));
  *(undefined1 *)((int)this + 0x2c) = 0;
  return;
}


float10 __cdecl FUN_00532f80(float *param_1)

{
  return (float10)param_1[2] * (float10)param_1[2] +
         (float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1;
}


uint * __thiscall FUN_00533430(void *this,uint *param_1)

{
  uint local_14 [3];
  uint *local_8;
  
  local_8 = ATL::CImage::CreateFromGdiplusBitmap(*(uint **)this,*(int *)((int)this + 4),param_1);
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_1 < *local_8)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    local_8 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cRockDistributeData_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cRockDistributeData_1_1_::DoInsertValueImpl(this,local_8,local_14);
  }
  return local_8 + 1;
}


void __cdecl FUN_005334d0(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  undefined4 local_10;
  undefined1 *local_c;
  
  local_c = param_1;
  SP::nRouter::FindBestPositionAroundObstacle(&local_10,param_1,param_2,param_3);
  return;
}


int __cdecl FUN_00533ba0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(float *)(param_1 + 4) < *(float *)(param_2 + 4) ||
      *(float *)(param_1 + 4) == *(float *)(param_2 + 4)) {
    iVar1 = param_1;
    if ((*(float *)(param_1 + 4) < *(float *)(param_3 + 4) ||
         *(float *)(param_1 + 4) == *(float *)(param_3 + 4)) &&
       (iVar1 = param_2,
       *(float *)(param_3 + 4) <= *(float *)(param_2 + 4) &&
       *(float *)(param_2 + 4) != *(float *)(param_3 + 4))) {
      iVar1 = param_3;
    }
  }
  else {
    iVar1 = param_2;
    if ((*(float *)(param_2 + 4) < *(float *)(param_3 + 4) ||
         *(float *)(param_2 + 4) == *(float *)(param_3 + 4)) &&
       (iVar1 = param_1,
       *(float *)(param_3 + 4) <= *(float *)(param_1 + 4) &&
       *(float *)(param_1 + 4) != *(float *)(param_3 + 4))) {
      iVar1 = param_3;
    }
  }
  return iVar1;
}


void __cdecl FUN_00534860(float *param_1,undefined4 param_2)

{
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_14 = *param_1;
  local_10 = param_1[1];
  local_c = param_1[2];
  local_8 = param_2;
  eastl::rbtree_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::less_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_1_0_::DoFreeNode(&local_14);
  return;
}


void __thiscall FUN_00534cf0(void *this,undefined4 param_1,int param_2)

{
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  
  if (param_2 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = local_20;
  SP::cCreatureTimerBar::Init(this,param_1,param_2);
  if (this == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = (int)this + 0x34;
  }
  cSPUIBehaviorWinEventBase::SetMessageWinId(this,local_24);
  local_28 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"Skinner",0);
  if (local_28 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_28);
    *local_28 = &PTR_purecall_013f2424;
    *local_28 = &PTR_purecall_013f2424;
    *local_28 = &PTR_eastl::vector_SP::Audio::tItem_eastl::sp_vector_allocator_::DoInsertValue;
  }
  (**(code **)(*(int *)this + 0x18))("hairFaceCamera",local_28);
  local_2c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"Skinner",0);
  if (local_2c == (undefined4 *)0x0) {
    local_2c = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_2c);
    *local_2c = &PTR_purecall_013f2424;
    *local_2c = &PTR_purecall_013f2424;
    *local_2c = &PTR_eastl::vector_SP::Audio::tItem_eastl::sp_vector_allocator_::DoInsertValue;
  }
  (**(code **)(*(int *)this + 0x18))("diffuseColor",local_2c);
  local_30 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"Skinner",0);
  if (local_30 == (undefined4 *)0x0) {
    local_30 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_30);
    *local_30 = &PTR_purecall_013f2424;
    *local_30 = &PTR_purecall_013f2424;
    *local_30 = &PTR_eastl::vector_SP::Audio::tItem_eastl::sp_vector_allocator_::DoInsertValue;
    local_30[4] = 0;
  }
  (**(code **)(*(int *)this + 0x18))("diffuseBlend",local_30);
  local_34 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"Skinner",0);
  if (local_34 == (undefined4 *)0x0) {
    local_34 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_34);
    *local_34 = &PTR_purecall_013f2424;
    *local_34 = &PTR_purecall_013f2424;
    *local_34 = &PTR_eastl::vector_SP::Audio::tItem_eastl::sp_vector_allocator_::DoInsertValue;
    local_34[4] = 1;
  }
  (**(code **)(*(int *)this + 0x18))("specularBlend",local_34);
  local_38 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"Skinner",0);
  if (local_38 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_38);
    *local_38 = &PTR_purecall_013f2424;
    *local_38 = &PTR_eastl::vector_SP::Audio::tItem_eastl::sp_vector_allocator_::DoInsertValue;
    local_38[4] = 2;
  }
  (**(code **)(*(int *)this + 0x18))("bumpBlend",local_38);
  eastl::rbtree_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::less_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_1_0_::erase_cInteractiveOrnament_cInteractiveOrnament(this);
  return;
}


void __thiscall FUN_005352d0(void *this,void *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x38);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x94))(*puVar3);
  *(undefined1 *)(iVar1 + 0x44) = uVar2;
  return;
}


undefined4 * __thiscall FUN_005355a0(void *this,uint param_1)

{
  eastl::get_partition_EA::AutoRefCount_SP::cInteractiveOrnament_EA::AutoRefCount_SP::cInteractiveOrnament_anonymous_namespace_::CompareOrnamentByDistance((uint *)((int)this + 8));
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __fastcall FUN_005357e0(undefined4 *param_1)

{
  int *piVar1;
  
  eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(param_1);
  *param_1 = &PTR_purecall_013f25d0;
  *param_1 = &PTR_purecall_013f25d0;
  param_1[0xd] = 0x2c1642d;
  *param_1 = &PTR_eastl::vector_SP::Audio::tItem_eastl::sp_vector_allocator_::DoInsertValue;
  param_1[0xe] = 0;
  piVar1 = param_1 + 0xf;
  *piVar1 = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x10] = *piVar1;
  param_1[0x11] = *piVar1 + 1;
  return param_1;
}


void * __thiscall FUN_00535c60(void *this,int *param_1)

{
  eastl::multimap_unsigned_int64_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::less_unsigned_int64_eastl::allocator_::erase(this,param_1);
  eastl::vector_SP::cRockSpeciesInfo_eastl::sp_vector_allocator_::clear((void *)((int)this + 0x14),param_1 + 5);
  SP::_anonymous_namespace_::StateIDFromGameMode((void *)((int)this + 0x28),param_1 + 10);
  return this;
}


SP::cGamePlantManager::RemoveInteractiveOrnaments(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    if (local_8 != (void *)0x0) {
      SP::cGamePlantManager::BuildRockSpeciesList(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x10);
  }
  *param_1 = local_8;
  return param_1;
}


void __cdecl FUN_00537b60(void *param_1,int param_2,undefined4 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      SP::cGamePlantManager::BuildRockSpeciesList(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x10);
  }
  return;
}


undefined4 * __cdecl FUN_00537c10(int param_1,undefined4 param_2)

{
  void *this;
  undefined4 *local_54;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bf1a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = (void *)SP::cMeshSimplifier::Simplify(0x50,"Swarm",0);
  local_8 = 0;
  if (this == (void *)0x0) {
    local_54 = (undefined4 *)0x0;
  }
  else {
    local_54 = SP::cGameNounManager::GetClassNouns_SP::cRock(this,param_1,param_2);
  }
  ExceptionList = local_10;
  return local_54;
}


void __thiscall FUN_00537f40(void *this,ushort *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_40 [36];
  float local_1c [3];
  float local_10 [3];
  
  pfVar1 = (float *)((int)this + 0x14);
  pfVar2 = FUN_0041dca0(local_10,(float *)(param_1 + 2),(float *)((int)this + 0x10));
  pfVar1 = _Unchecked_idl0<>(local_1c,pfVar2,pfVar1);
  FUN_0041ddb0((float *)((int)this + 4),pfVar1);
  puVar3 = _Unchecked_idl0<>(local_40,(int)(param_1 + 10),(float *)((int)this + 0x14));
  puVar5 = (undefined4 *)((int)this + 0x14);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) * *(float *)(param_1 + 8);
  *(ushort *)this = *(ushort *)this | *param_1;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}


void __thiscall FUN_00539130(void *this,void *param_1)

{
  uint uVar1;
  int local_20;
  int local_8;
  
  local_20 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_20 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = local_20 + 8;
  }
  local_8 = 0;
  SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,0,500);
  uVar1 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"random");
  if ((uVar1 & 0xff) != 0) {
    *(uint *)(local_20 + 0x1c) = *(uint *)(local_20 + 0x1c) | 4;
  }
  return;
}


void __thiscall FUN_005391c0(void *this,void *param_1)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  int local_50;
  float local_28 [3];
  undefined1 local_1c [12];
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_50 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_50 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = local_50 + 8;
  }
  local_10 = local_50;
  local_8 = 0;
  local_c = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,1,1);
  iVar1 = _stricmp((char *)*local_c,"inherit");
  if (iVar1 == 0) {
    *(undefined1 *)(local_10 + 0x2d) = 0;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"move");
    if (iVar1 != 0) {
      iVar1 = _stricmp((char *)*local_c,(char *)&_Str2_013f3320);
      if (iVar1 != 0) {
        iVar1 = _stricmp((char *)*local_c,"attract");
        if (iVar1 == 0) {
          *(undefined1 *)(local_10 + 0x2d) = 2;
        }
        else {
          iVar1 = _stricmp((char *)*local_c,"aroundbone");
          if (iVar1 == 0) {
            *(undefined1 *)(local_10 + 0x2d) = 5;
          }
          else {
            iVar1 = _stricmp((char *)*local_c,"alongbone");
            if (iVar1 == 0) {
              *(undefined4 *)(local_10 + 0x30) = 0;
              *(undefined4 *)(local_10 + 0x34) = 0x3f800000;
              *(undefined4 *)(local_10 + 0x38) = 0;
              *(undefined1 *)(local_10 + 0x2d) = 4;
            }
            else {
              iVar1 = _stricmp((char *)*local_c,"aroundspine");
              if (iVar1 == 0) {
                *(undefined1 *)(local_10 + 0x2d) = 7;
              }
              else {
                iVar1 = _stricmp((char *)*local_c,"alongspine");
                if (iVar1 == 0) {
                  *(undefined4 *)(local_10 + 0x30) = 0;
                  *(undefined4 *)(local_10 + 0x34) = 0x3f800000;
                  *(undefined4 *)(local_10 + 0x38) = 0;
                  *(undefined1 *)(local_10 + 0x2d) = 6;
                }
                else {
                  pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))
                                              (local_1c,*local_c);
                  pfVar2 = SP::cGamePlantManager::UpdateTreeOrnaments(local_28,pfVar2);
                  *(float *)(local_10 + 0x30) = *pfVar2;
                  *(float *)(local_10 + 0x34) = pfVar2[1];
                  *(float *)(local_10 + 0x38) = pfVar2[2];
                  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"bone");
                  if ((uVar3 & 0xff) == 0) {
                    *(undefined1 *)(local_10 + 0x2d) = 3;
                  }
                  else {
                    *(undefined1 *)(local_10 + 0x2d) = 4;
                  }
                }
              }
            }
          }
        }
        goto LAB_00539413;
      }
    }
    *(undefined1 *)(local_10 + 0x2d) = 1;
  }
LAB_00539413:
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"reverse");
  if ((uVar3 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x40;
  }
  return;
}


void __thiscall FUN_00539980(void *this,void *param_1)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float10 fVar4;
  int local_50;
  float local_28 [3];
  undefined1 local_1c [12];
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_50 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_50 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = local_50 + 8;
  }
  local_10 = local_50;
  local_8 = 0;
  local_c = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,1,2);
  *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 8;
  iVar1 = _stricmp((char *)*local_c,"inherit");
  if (iVar1 == 0) {
    *(undefined1 *)(local_10 + 0x2f) = 0;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"aroundbone");
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 0x2f) = 5;
    }
    else {
      iVar1 = _stricmp((char *)*local_c,"alongbone");
      if (iVar1 == 0) {
        *(undefined4 *)(local_10 + 0x48) = 0;
        *(undefined4 *)(local_10 + 0x4c) = 0x3f800000;
        *(undefined4 *)(local_10 + 0x50) = 0;
        *(undefined1 *)(local_10 + 0x2f) = 4;
      }
      else {
        iVar1 = _stricmp((char *)*local_c,"aroundspine");
        if (iVar1 == 0) {
          *(undefined1 *)(local_10 + 0x2f) = 7;
        }
        else {
          iVar1 = _stricmp((char *)*local_c,"alongspine");
          if (iVar1 == 0) {
            *(undefined4 *)(local_10 + 0x48) = 0;
            *(undefined4 *)(local_10 + 0x4c) = 0x3f800000;
            *(undefined4 *)(local_10 + 0x50) = 0;
            *(undefined1 *)(local_10 + 0x2f) = 6;
          }
          else {
            pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))(local_1c,*local_c);
            pfVar2 = SP::cGamePlantManager::UpdateTreeOrnaments(local_28,pfVar2);
            *(float *)(local_10 + 0x48) = *pfVar2;
            *(float *)(local_10 + 0x4c) = pfVar2[1];
            *(float *)(local_10 + 0x50) = pfVar2[2];
            uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"bone");
            if ((uVar3 & 0xff) == 0) {
              *(undefined1 *)(local_10 + 0x2f) = 3;
            }
            else {
              *(undefined1 *)(local_10 + 0x2f) = 4;
            }
          }
        }
      }
    }
  }
  if (local_8 == 1) {
    *(undefined4 *)(local_10 + 0x54) = 0x3f800000;
  }
  else {
    fVar4 = (float10)SP::cCreatureModeInputStrategy::ReloadTuning(*(int **)((int)this + 4),(float)local_c[1],0.0);
    *(float *)(local_10 + 0x54) = (float)fVar4;
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"reverse");
  if ((uVar3 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x10;
  }
  return;
}


undefined4 * __thiscall FUN_0053a1f0(void *this,uint param_1)

{
  SP::cGamePlantManager::ShutdownForGame(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


int * __thiscall FUN_0053b160(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != *(int *)this) {
    iVar1 = *(int *)this;
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 8))();
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 8) + 4))();
    }
  }
  return this;
}


void __thiscall FUN_0053b8a0(void *this,uint param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x14) < param_1) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_0053cd80(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x14,&local_18);
  }
  else {
    SP::cInteractionTarget::Shutdown(this,(undefined4 *)(param_1 * 0x14 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}


void __thiscall FUN_0053bd80(void *this,void *param_1)

{
  char *_Str1;
  int iVar1;
  uint uVar2;
  float10 fVar3;
  char *_Str2;
  size_t _MaxCount;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_c = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,0,100);
  local_14 = *(int *)(*(int *)((int)this + 0xc) + 0x4c);
  if (local_14 == 0xff) {
    _MaxCount = 4;
    _Str2 = "vary";
    _Str1 = (char *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,0);
    iVar1 = _strnicmp(_Str1,_Str2,_MaxCount);
    if ((((iVar1 == 0) || (1 < local_8)) ||
        (uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"offset"), (uVar2 & 0xff) != 0)) ||
       (((uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"vary"), (uVar2 & 0xff) != 0 ||
         (uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"scaleNorm"), (uVar2 & 0xff) != 0)) ||
        (uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"scalePos"), (uVar2 & 0xff) != 0)))) {
      FUN_0053c930(this,param_1,(int)local_c,local_8);
      return;
    }
  }
  local_10 = *(int *)(*(int *)((int)this + 0xc) + 0x50);
  local_28 = 0.0;
  local_24 = 1.0;
  local_20 = 0.0;
  local_1c = 1.0;
  local_18 = *(undefined1 *)((int)this + 0x10);
  local_17 = (undefined1)local_14;
  local_16 = 0;
  local_15 = 0;
  uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"add");
  if ((uVar2 & 0xff) == 0) {
    uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"mult");
    if ((uVar2 & 0xff) == 0) {
      uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"div");
      if ((uVar2 & 0xff) != 0) {
        local_16 = 3;
      }
    }
    else {
      local_16 = 2;
    }
  }
  else {
    local_16 = 1;
  }
  if (local_14 == 0xff) {
    if ((((local_8 == 1) ||
         (local_c = (undefined4 *)FUN_00838330(param_1,"set",1), local_c != (undefined4 *)0x0)) ||
        (local_c = (undefined4 *)FUN_00838330(param_1,"add",1), local_c != (undefined4 *)0x0)) ||
       ((local_c = (undefined4 *)FUN_00838330(param_1,"mult",1), local_c != (undefined4 *)0x0 ||
        (local_c = (undefined4 *)FUN_00838330(param_1,"div",1), local_c != (undefined4 *)0x0)))) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*local_c);
      local_20 = (float)fVar3;
    }
    SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"set");
    SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"add");
    SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"mult");
    SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"div");
  }
  else {
    local_c = (undefined4 *)FUN_00838330(param_1,"range",2);
    if (local_c != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*local_c);
      local_28 = (float)fVar3;
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(local_c[1]);
      local_24 = (float)fVar3;
    }
    local_c = (undefined4 *)FUN_00838330(param_1,"set",2);
    if (((local_c != (undefined4 *)0x0) ||
        (local_c = (undefined4 *)FUN_00838330(param_1,"mult",2), local_c != (undefined4 *)0x0)) ||
       ((local_c = (undefined4 *)FUN_00838330(param_1,"add",2), local_c != (undefined4 *)0x0 ||
        (local_c = (undefined4 *)FUN_00838330(param_1,"div",2), local_c != (undefined4 *)0x0)))) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*local_c);
      local_20 = (float)fVar3;
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(local_c[1]);
      local_1c = (float)fVar3;
    }
    uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"open");
    if ((uVar2 & 0xff) == 0) {
      uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"clamp");
      if ((uVar2 & 0xff) == 0) {
        uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"wrap");
        if ((uVar2 & 0xff) == 0) {
          uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"mirror");
          if ((uVar2 & 0xff) == 0) {
            uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"clamp2");
            if ((uVar2 & 0xff) == 0) {
              uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"wrap2");
              if ((uVar2 & 0xff) == 0) {
                uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"mirror2");
                if ((uVar2 & 0xff) != 0) {
                  local_15 = 7;
                }
              }
              else {
                local_15 = 6;
              }
            }
            else {
              local_15 = 5;
            }
          }
          else {
            local_15 = 4;
          }
        }
        else {
          local_15 = 3;
        }
      }
      else {
        local_15 = 2;
      }
    }
    else {
      local_15 = 1;
    }
  }
  FUN_004227f0((void *)(local_10 + 0x14),&local_28);
  return;
}


void __thiscall FUN_0053c500(void *this,void *param_1)

{
  undefined4 *puVar1;
  float10 fVar2;
  undefined1 local_4c [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  float local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_18 = (undefined4 *)FUN_00838320(param_1,3);
  puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))(local_4c,*local_18);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  local_c = puVar1[2];
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(local_18[1]);
  local_8 = (float)fVar2;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(local_18[2]);
  local_1c = (float)fVar2;
  local_20 = *(int **)(*(int *)((int)this + 0xc) + 0x50);
  if (((local_20[1] - *local_20 >> 4 == 0) || (0xfc < *(byte *)(*local_20 + 0xc))) &&
     (((uint)(local_20[1] - *local_20 >> 4) < 2 || (0xfd < *(byte *)(*local_20 + 0x1c))))) {
    if ((uint)(local_20[1] - *local_20 >> 4) < 2) {
      local_40 = DAT_015e24bc;
      local_3c = DAT_015e24c0;
      local_38 = DAT_015e24c4;
      local_34 = 0xff;
      local_33 = 0;
      local_32 = 0;
      SP::cGamePlantManager::_scalar_deleting_destructor(local_20,2,&local_40);
    }
    local_30 = local_14;
    local_2c = local_10;
    local_28 = local_c;
    local_24 = CONCAT22((short)(local_20[0xb] - local_20[10] >> 2),0x2fd);
    puVar1 = (undefined4 *)*local_20;
    *puVar1 = local_14;
    puVar1[1] = local_10;
    puVar1[2] = local_c;
    puVar1[3] = local_24;
    FUN_004547f0(local_20 + 10,&local_8);
    FUN_004547f0(local_20 + 10,&local_1c);
  }
  return;
}


void __thiscall FUN_0053c930(void *this,void *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  float10 fVar3;
  float local_74;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined2 local_32;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined2 local_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  int *local_c;
  int local_8;
  
  local_c = *(int **)(*(int *)((int)this + 0xc) + 0x50);
  if (((local_c[1] - *local_c >> 4 == 0) || (0xfc < *(byte *)(*local_c + 0xc))) &&
     (((uint)(local_c[1] - *local_c >> 4) < 2 || (0xfd < *(byte *)(*local_c + 0x1c))))) {
    if ((uint)(local_c[1] - *local_c >> 4) < 2) {
      local_40 = DAT_015e24bc;
      local_3c = DAT_015e24c0;
      local_38 = DAT_015e24c4;
      local_34 = 0xff;
      local_33 = 0;
      local_32 = 0;
      SP::cGamePlantManager::_scalar_deleting_destructor(local_c,2,&local_40);
    }
    local_30 = DAT_015e24bc;
    local_2c = DAT_015e24c0;
    local_28 = DAT_015e24c4;
    local_24 = 0xff;
    local_23 = (undefined1)param_3;
    local_22 = (undefined2)(local_c[0xb] - local_c[10] >> 2);
    for (local_44 = 0; local_44 < param_3; local_44 = local_44 + 1) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 (*(undefined4 *)(param_2 + local_44 * 4));
      local_48 = (float)fVar3;
      FUN_004547f0(local_c + 10,&local_48);
    }
    puVar1 = (undefined4 *)FUN_00838330(param_1,"vary",1);
    if (puVar1 != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar1);
      local_30 = (float)fVar3;
    }
    puVar1 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"offset",&param_3,1,2);
    if (puVar1 != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar1);
      local_74 = (float)fVar3;
      local_2c = local_74;
      if (param_3 == 2) {
        fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(puVar1[1]);
        local_74 = (float)fVar3;
      }
      local_28 = local_74;
    }
    local_8 = local_c[1] - *local_c >> 4;
    SP::cGamePlantManager::BuildRockSpeciesList(local_c,&local_30);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = *(undefined1 *)((int)this + 0x10);
    local_f = (undefined1)local_8;
    local_e = 2;
    local_d = 0;
    uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"add");
    if ((uVar2 & 0xff) != 0) {
      local_e = 1;
    }
    uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"scaleNorm");
    if ((uVar2 & 0xff) != 0) {
      local_20 = 0x3f800000;
    }
    uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"scalePos");
    if ((uVar2 & 0xff) != 0) {
      local_1c = 0x3f800000;
    }
    FUN_004227f0(local_c + 5,&local_20);
  }
  return;
}


void __thiscall FUN_0053cd80(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *local_108;
  uint local_104;
  uint local_100;
  undefined4 *local_a0;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 local_38;
  uint local_34;
  undefined4 *local_30;
  int local_2c;
  undefined4 *local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    local_2c = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    if (local_2c == 0) {
      local_100 = 1;
    }
    else {
      local_100 = local_2c << 1;
    }
    local_34 = local_100;
    if (local_2c + param_2 < local_100) {
      local_104 = local_100;
    }
    else {
      local_104 = local_2c + param_2;
    }
    local_24 = local_104;
    if (local_104 == 0) {
      local_108 = (undefined4 *)0x0;
    }
    else {
      local_108 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_104 * 0x14,4,0);
    }
    local_30 = local_108;
    local_28 = eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::operator(*(undefined4 **)this,param_1,local_108);
    FUN_0053d230(local_28,param_2,param_3);
    local_28 = eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::operator(param_1,*(undefined4 **)((int)this + 4),local_28 + param_2 * 5);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)this = local_30;
    *(undefined4 **)((int)this + 4) = local_28;
    *(undefined4 **)((int)this + 8) = local_30 + local_24 * 5;
  }
  else if (param_2 != 0) {
    local_1c = *param_3;
    local_18 = param_3[1];
    local_14 = param_3[2];
    local_10 = param_3[3];
    local_c = param_3[4];
    local_20 = (*(int *)((int)this + 4) - (int)param_1) / 0x14;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_20) {
      FUN_0053d1a0(&local_38,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x14),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x14 + *(int *)((int)this + 4);
      local_60 = local_8;
      local_5c = local_8 + param_2 * -5;
      while (local_5c != param_1) {
        local_60[-5] = local_5c[-5];
        local_60[-4] = local_5c[-4];
        local_60[-3] = local_5c[-3];
        local_60[-2] = local_5c[-2];
        local_60[-1] = local_5c[-1];
        local_60 = local_60 + -5;
        local_5c = local_5c + -5;
      }
      for (local_64 = param_1; local_64 != param_1 + param_2 * 5; local_64 = local_64 + 5) {
        *local_64 = local_1c;
        local_64[1] = local_18;
        local_64[2] = local_14;
        local_64[3] = local_10;
        local_64[4] = local_c;
      }
    }
    else {
      FUN_0053d230(*(undefined4 **)((int)this + 4),param_2 - local_20,&local_1c);
      *(uint *)((int)this + 4) = (param_2 - local_20) * 0x14 + *(int *)((int)this + 4);
      SP::cGamePlantManager::BuildRockSpeciesList(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_20 * 0x14 + *(int *)((int)this + 4);
      for (local_a0 = param_1; local_a0 != local_8; local_a0 = local_a0 + 5) {
        *local_a0 = local_1c;
        local_a0[1] = local_18;
        local_a0[2] = local_14;
        local_a0[3] = local_10;
        local_a0[4] = local_c;
      }
    }
  }
  return;
}


void __cdecl FUN_0053d230(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      local_8[2] = param_3[2];
      local_8[3] = param_3[3];
      local_8[4] = param_3[4];
    }
    local_8 = local_8 + 5;
  }
  return;
}


SP::cGameTerrainCursor::StartSelection(void *this,undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  *(undefined1 *)this = param_3;
  *(undefined1 *)((int)this + 1) = param_2;
  *(undefined1 *)((int)this + 2) = param_1;
  *(undefined1 *)((int)this + 3) = param_4;
  return this;
}


undefined4 * __thiscall FUN_0053e440(void *this,uint param_1)

{
  SP::cGameTimeManager::GetTimeFlowRates(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_0053f300(void *this,uint param_1,undefined4 *param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  int *this_00;
  int iVar6;
  uint local_2c;
  uint *local_28;
  uint local_24;
  uint *local_20;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_20 = &local_2c;
  local_2c = param_1;
  this_00 = (int *)((int)this + 0x68);
  local_24 = eastl::find_wchar_t_wchar_t(this_00,param_1);
  if ((local_24 < 0x8000) && (local_28 = (uint *)(local_24 * 0xc + *this_00), *local_28 == local_2c)
     ) {
    uVar2 = *(undefined4 *)(*this_00 + 8 + local_24 * 0xc);
    *param_2 = *(undefined4 *)(*this_00 + 4 + local_24 * 0xc);
    param_2[1] = uVar2;
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (!bVar5) {
    *(uint *)((int)this + 0x1c) = local_24 & 0xffff8000 | *(uint *)((int)this + 0x1c);
    local_8 = local_24;
    operator_cIObjectDatabaseOStream_tm(this,&local_14,param_1);
    *(uint *)(*(int *)((int)this + 0x50) + *(int *)((int)this + 100) * 0x18) = param_1;
    pfVar1 = (float *)(*(int *)((int)this + 0x50) + 0xc + *(int *)((int)this + 100) * 0x18);
    *pfVar1 = local_14;
    pfVar1[1] = local_10;
    pfVar1[2] = local_c;
    *(undefined4 *)(*(int *)((int)this + 0x50) + 4 + *(int *)((int)this + 100) * 0x18) = 0xffffffff;
    (**(code **)(*(int *)((int)this + 0x90) + 8))(&local_14,param_2);
    param_2[1] = *(undefined4 *)((int)this + 100);
    uVar2 = *param_2;
    uVar3 = param_2[1];
    *(uint *)(*(int *)((int)this + 0x68) + (local_8 & 0x7fff) * 0xc) = param_1;
    iVar6 = (local_8 & 0x7fff) * 0xc;
    iVar4 = *(int *)((int)this + 0x68);
    *(undefined4 *)(iVar4 + 4 + iVar6) = uVar2;
    *(undefined4 *)(iVar4 + 8 + iVar6) = uVar3;
    *(int *)((int)this + 100) = *(int *)((int)this + 100) + 1;
  }
  return;
}


SP::cGameTimeManager::cGameTimeManager(void *this,int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  float local_108;
  int local_104;
  float *local_100;
  undefined4 *local_fc;
  undefined4 *local_f8;
  char local_b1;
  uint local_b0;
  uint local_ac;
  int *local_a8;
  void *local_a4;
  uint local_a0;
  float local_94 [3];
  float local_88 [3];
  float local_7c [3];
  float local_70;
  float local_6c [3];
  uint local_60;
  uint local_5c;
  int local_58 [3];
  int local_4c;
  float local_48 [3];
  undefined4 local_3c;
  int local_38;
  float local_34;
  float local_24 [3];
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_60 = param_2;
  local_5c = param_3;
  local_b0 = param_2;
  local_ac = param_3;
  local_a8 = (int *)((int)this + 0x7c);
  uVar4 = FUN_0050e850(local_a8,param_2,param_3);
  local_a0 = uVar4;
  local_8 = uVar4;
  if (uVar4 < 0x8000) {
    local_a4 = (void *)(uVar4 * 0xc + *local_a8);
    cVar3 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::operator(local_a4,local_b0,local_ac);
    uVar4 = 0;
    if (cVar3 != '\0') {
      uVar4 = *(uint *)(*local_a8 + 8 + local_a0 * 0xc);
      *param_1 = uVar4;
      local_b1 = '\x01';
      goto LAB_0053fa31;
    }
  }
  local_b1 = '\0';
LAB_0053fa31:
  if (local_b1 == '\0') {
    *(uint *)((int)this + 0x1c) = local_8 & 0xffff8000 | *(uint *)((int)this + 0x1c);
    FUN_0053f300(this,param_4,&local_3c);
    FUN_0053f300(this,param_5,local_58 + 2);
    if (*(int *)((int)this + 0x1c) != 0) {
      return (uint)this & 0xffffff00;
    }
    local_f8 = (undefined4 *)(*(int *)((int)this + 0x50) + 0xc + local_38 * 0x18);
    FUN_004098a0(local_24,local_f8);
    local_fc = (undefined4 *)(*(int *)((int)this + 0x50) + 0xc + local_4c * 0x18);
    FUN_004098a0(local_48,local_fc);
    local_70 = 0.5;
    pfVar5 = FUN_0041dc10(local_6c,local_24,local_48);
    local_100 = FUN_0041de40(local_7c,&local_70,pfVar5);
    local_14 = *local_100;
    local_10 = local_100[1];
    local_c = local_100[2];
    local_104 = *(int *)((int)this + 0x90);
    (**(code **)(local_104 + 8))(&local_14,&local_108);
    local_34 = local_108;
    if (0.0 <= local_108) {
      pfVar5 = SP::GameCameraUtilities::DebugDrawCity(*(void **)((int)this + 0x90),local_94,&local_14,local_48,(float *)0x0);
      local_14 = *pfVar5;
      local_10 = pfVar5[1];
      local_c = pfVar5[2];
      local_18 = local_4c;
    }
    else {
      pfVar5 = SP::GameCameraUtilities::DebugDrawCity(*(void **)((int)this + 0x90),local_88,local_24,&local_14,(float *)0x0);
      local_14 = *pfVar5;
      local_10 = pfVar5[1];
      local_c = pfVar5[2];
      local_18 = local_38;
    }
    if (*(int *)(*(int *)((int)this + 0x50) + 4 + local_18 * 0x18) == -1) {
      *param_1 = (*(int *)(*(int *)((int)this + 0x94) + 0xc) -
                 *(int *)(*(int *)((int)this + 0x94) + 8)) / 0xc;
      *(int *)(*(int *)((int)this + 0x50) + 4 + local_18 * 0x18) = *param_1;
      *(int *)(*(int *)((int)this + 0x50) + 8 + local_18 * 0x18) = local_38;
      eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)(*(int *)((int)this + 0x94) + 8),&local_14);
      local_58[1] = 1;
      local_58[0] = local_18;
      SP::_anonymous_namespace_::cPauseGateCheat::Execute((void *)(*(int *)((int)this + 0x94) + 0x1b8),local_58);
    }
    else {
      *param_1 = *(int *)(*(int *)((int)this + 0x50) + 4 + local_18 * 0x18);
      FUN_0041ddb0((float *)(*param_1 * 0xc + *(int *)(*(int *)((int)this + 0x94) + 8)),&local_14);
      piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x94) + 0x1b8) + 4 + *param_1 * 8);
      *piVar1 = *piVar1 + 1;
    }
    iVar2 = *param_1;
    iVar6 = (local_8 & 0x7fff) * 0xc;
    uVar4 = *(uint *)((int)this + 0x7c);
    *(uint *)(uVar4 + iVar6) = param_2;
    *(uint *)(uVar4 + 4 + iVar6) = param_3;
    uVar4 = *(uint *)((int)this + 0x7c);
    *(int *)(uVar4 + 8 + (local_8 & 0x7fff) * 0xc) = iVar2;
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}


uint __thiscall FUN_0053fe30(void *this,undefined4 param_1,byte param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 local_34;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  ushort local_1c;
  int local_18;
  ushort local_14;
  ushort local_10;
  byte local_a;
  byte local_9;
  ushort local_8;
  
  local_8 = *(ushort *)(&DAT_015e2658 + (uint)param_2 * 2);
  do {
    if (local_8 == 0) {
      return 1;
    }
    local_20 = -1;
    local_18 = -1;
    local_9 = 0;
    for (local_1c = 1; (local_9 < 0xc && ((local_8 & local_1c) == 0)); local_1c = local_1c << 1) {
      local_9 = local_9 + 1;
    }
    if ((param_2 & (&DAT_015e2858)[(uint)local_9 * 2]) == 0) {
      local_a = local_9 << 1;
    }
    else {
      local_a = local_9 << 1 | 1;
    }
    local_14 = (ushort)local_a;
    local_10 = local_1c;
    do {
      bVar1 = (&DAT_015e28d0)[local_14 ^ 1];
      operator_cIObjectDatabaseOStream_tm((char *)&local_28,(char *)&param_1,
                   (char *)(&DAT_015e2d08 + (byte)(&DAT_015e28d0)[local_14]));
      operator_cIObjectDatabaseOStream_tm((char *)&local_2c,(char *)&param_1,(char *)(&DAT_015e2d08 + bVar1));
      if ((local_14 & 1) == 0) {
        uVar2 = SP::cGameTimeManager::cGameTimeManager(this,&local_24,local_28,local_2c,local_28,local_2c);
        if ((uVar2 & 0xff) == 0) {
          return uVar2 & 0xffffff00;
        }
      }
      else {
        uVar2 = SP::cGameTimeManager::cGameTimeManager(this,&local_24,local_2c,local_28,local_28,local_2c);
        if ((uVar2 & 0xff) == 0) {
          return uVar2 & 0xffffff00;
        }
      }
      if (local_20 == -1) {
        local_20 = local_24;
      }
      else if (local_18 == -1) {
        local_18 = local_24;
      }
      else {
        if (((local_24 != local_18) && (local_24 != local_20)) && (local_18 != local_20)) {
          FUN_00454860((void *)(*(int *)((int)this + 0x94) + 0x58),&local_20);
          FUN_00454860((void *)(*(int *)((int)this + 0x94) + 0x58),&local_18);
          FUN_00454860((void *)(*(int *)((int)this + 0x94) + 0x58),&local_24);
        }
        local_18 = local_24;
      }
      local_34 = *(undefined4 *)(&DAT_015e2928 + (uint)local_14 * 4);
      if (((ushort)local_34 & local_8) == 0) {
        local_34 = *(undefined4 *)(&DAT_015e25f8 + (uint)local_14 * 4);
        if (((ushort)local_34 & local_8) == 0) {
          local_34 = *(undefined4 *)(&DAT_015e2870 + (uint)local_14 * 4);
        }
      }
      local_10 = (ushort)local_34;
      local_14 = (ushort)local_34._2_1_;
      local_8 = local_8 ^ (ushort)local_34;
    } while (local_14 != local_a);
  } while( true );
}


void * __cdecl FUN_00540e80(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_34;
  void *local_1c;
  
  local_1c = param_3;
  for (local_34 = param_1; local_34 != param_2; local_34 = local_34 + 6) {
    if (local_1c != (void *)0x0) {
      anonymous_namespace_::PreEnteringMode(local_1c,local_34);
    }
    local_1c = (void *)((int)local_1c + 0x18);
  }
  return local_1c;
}


void * __cdecl FUN_00540f90(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_28;
  void *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 6) {
    if (local_20 != (void *)0x0) {
      anonymous_namespace_::PreEnteringMode(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x18);
  }
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 6) {
  }
  return local_20;
}


anonymous_namespace_::PreAdvanceLevel(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    if (local_8 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *local_8 = *param_2;
      local_8[1] = uVar1;
    }
    local_8 = local_8 + 2;
  }
  *param_1 = local_8;
  return param_1;
}


anonymous_namespace_::PostAdvanceLevel(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    if (local_8 != (void *)0x0) {
      anonymous_namespace_::PreEnteringMode(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x18);
  }
  *param_1 = local_8;
  return param_1;
}


void __cdecl FUN_00541600(uint param_1)

{
  SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,param_1,0);
  return;
}


undefined1 __thiscall FUN_00541eb0(void *this,int param_1,int param_2)

{
  undefined1 local_c;
  
  if (((param_2 == 0) && (param_1 == *(int *)((int)this + 0x34))) ||
     ((param_2 == 1 && (param_1 == 0)))) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}


undefined4 * __thiscall FUN_00541ef0(void *this,uint param_1)

{
  FUN_00541f20(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_00541f20(undefined4 *param_1)

{
  *param_1 = &PTR_SP::Audio::Trixie::ReadTrack;
  param_1[2] = &PTR_LAB_013f3a1c;
  if (*(char *)(param_1 + 0xd) != '\0') {
    SP::DoPostGameTransition((int)(param_1 + 2));
  }
  FUN_009055d0(param_1[3]);
  if (param_1[0xb] != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)param_1[0xb]);
  }
  if (param_1[8] != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)param_1[8]);
  }
  FUN_004237d0(param_1 + 4);
  param_1[2] = &PTR_SP::Audio::Trixie::ReadTrack;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  return;
}


undefined1 __fastcall FUN_005420c0(int param_1)

{
  void *pvVar1;
  
  if ((*(char *)(param_1 + 0x34) == '\0') && (*(int *)(param_1 + 0x20) != 0)) {
    if (*(int *)(param_1 + 0xc) == 0) {
      pvVar1 = SP::cStarMap::FilterHelperWormholes(0,&DAT_015e2d90,(undefined2 *)0x0);
      *(void **)(param_1 + 0xc) = pvVar1;
      FUN_009032e0(*(int **)(param_1 + 0xc),param_1);
      FUN_00903300(*(int *)(param_1 + 0xc),SP::cGameViewManager::Activate,SP::cGameViewManager::Activate);
      FUN_00903320(*(int *)(param_1 + 0xc),eastl::VectorBase_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1_::VectorBase_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1);
    }
    else {
      anonymous_namespace_::PostQuitGameToMainMenu(param_1);
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      *(undefined1 *)(param_1 + 0x34) = 1;
      *(undefined4 *)(param_1 + 0x38) = 1;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  return *(undefined1 *)(param_1 + 0x34);
}


void __fastcall FUN_005423f0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  piVar2 = (int *)(param_1 + 0x2c);
  if (*piVar2 != 0) {
    puVar1 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}


void __fastcall FUN_00542460(int param_1)

{
  eastl::uninitialized_move_commit_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView((void *)(*(int *)(param_1 + 0x20) + 0x60));
  *(int *)(param_1 + 0x28) = *(int *)(*(int *)(param_1 + 0x20) + 100) + -0x118;
  SP::cFruitManager::BuildFruitGroup((void *)(*(int *)(param_1 + 0x28) + 0xa4),(int *)(*(int *)(param_1 + 0x20) + 0x4c));
  return;
}


void __thiscall FUN_00542c30(void *this,undefined4 *param_1,ushort param_2)

{
  if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
    SP::cSPUISpace::HandleMessage(this,*(short *)((int)param_1 + 0x12),(uint)(*(ushort *)(param_1 + 4) | param_2),
                 param_1,0x10,1);
  }
  else {
    SP::cSPUISpace::HandleMessage(this,*(short *)((int)param_1 + 0x12),(uint)(*(ushort *)(param_1 + 4) | param_2),
                 (void *)*param_1,param_1[1],param_1[2]);
  }
  return;
}


void __thiscall FUN_00542cb0(void *this,int *param_1)

{
  wchar_t wVar1;
  wchar_t *_Src;
  int iVar2;
  wchar_t *pwVar3;
  bool bVar4;
  int local_4c;
  wchar_t *local_44;
  wchar_t *local_40;
  int local_38;
  wchar_t *local_30;
  wchar_t *local_2c;
  wchar_t *local_20;
  wchar_t *local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  if (*(char *)((int)this + 0x24) != '\0') {
    local_10 = param_1;
    local_14 = (wchar_t *)0x0;
    local_c = 0xffffffff;
    local_8 = 0xffffffff;
    pwVar3 = local_14;
    while (local_14 = pwVar3, *local_10 != 0) {
      local_44 = (wchar_t *)*local_10;
      _Src = (wchar_t *)local_10[1];
      local_10 = local_10 + 2;
      local_2c = L"screenname";
      local_30 = local_44;
      do {
        wVar1 = *local_30;
        bVar4 = (ushort)wVar1 < (ushort)*local_2c;
        if (wVar1 != *local_2c) {
LAB_00542d65:
          local_38 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
          goto LAB_00542d6d;
        }
        if (wVar1 == L'\0') break;
        wVar1 = local_30[1];
        bVar4 = (ushort)wVar1 < (ushort)local_2c[1];
        if (wVar1 != local_2c[1]) goto LAB_00542d65;
        local_30 = local_30 + 2;
        local_2c = local_2c + 2;
      } while (wVar1 != L'\0');
      local_38 = 0;
LAB_00542d6d:
      pwVar3 = _Src;
      if (local_38 != 0) {
        local_40 = L"parentAuthorId";
        do {
          wVar1 = *local_44;
          bVar4 = (ushort)wVar1 < (ushort)*local_40;
          if (wVar1 != *local_40) {
LAB_00542dd7:
            local_4c = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
            goto LAB_00542ddf;
          }
          if (wVar1 == L'\0') break;
          wVar1 = local_44[1];
          bVar4 = (ushort)wVar1 < (ushort)local_40[1];
          if (wVar1 != local_40[1]) goto LAB_00542dd7;
          local_44 = local_44 + 2;
          local_40 = local_40 + 2;
        } while (wVar1 != L'\0');
        local_4c = 0;
LAB_00542ddf:
        pwVar3 = local_14;
        if ((local_4c == 0) && (_Src != (wchar_t *)0x0)) {
          swscanf(_Src,L"%I64d",&local_c);
        }
      }
    }
    if (*(int *)((int)this + 0x28) != 0) {
      if (local_14 != (wchar_t *)0x0) {
        for (local_20 = local_14; *local_20 != L'\0'; local_20 = local_20 + 1) {
        }
        FUN_00423650((void *)(*(int *)((int)this + 0x28) + 0x48),local_14,
                     local_14 + ((int)local_20 - (int)local_14 >> 1));
      }
      if ((local_c & local_8) != 0xffffffff) {
        iVar2 = *(int *)((int)this + 0x28);
        *(uint *)(iVar2 + 0x40) = local_c;
        *(uint *)(iVar2 + 0x44) = local_8;
      }
    }
  }
  return;
}


void __fastcall FUN_005431f0(int param_1)

{
  int iVar1;
  ulong uVar2;
  
  if (*(char *)(param_1 + 0x24) != '\0') {
    iVar1 = *(int *)(param_1 + 0x20);
    uVar2 = wcstoul(*(wchar_t **)(param_1 + 0x10),(wchar_t **)0x0,10);
    *(ulong *)(iVar1 + 0x48) = uVar2;
  }
  return;
}


void __fastcall FUN_005432e0(int param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    lVar2 = SP::cSPUIRares::PopulateRight(*(wint_t **)(param_1 + 0x10),(undefined4 *)0x0,10);
    *(longlong *)(iVar1 + 0x18) = lVar2;
  }
  return;
}


void __fastcall FUN_005434a0(int param_1)

{
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    anonymous_namespace_::PostStartGameAfterLoad((undefined4 *)(param_1 + 0x10),(undefined4 *)(*(int *)(param_1 + 0x28) + 0x30));
  }
  return;
}


void __thiscall FUN_00543bf0(void *this,int *param_1)

{
  eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(this,param_1);
  return;
}


undefined1 __fastcall FUN_00545680(int param_1)

{
  int local_10 [2];
  undefined1 local_5;
  
  local_5 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    SP::DebugDraw3DTerraformBullseye(*(int *)(param_1 + 0xc),local_10);
    if (local_10[0] != 0) {
      FUN_0090a870(*(int *)(param_1 + 0xc));
      FUN_009032e0(*(int **)(param_1 + 0xc),param_1);
      FUN_00903300(*(int *)(param_1 + 0xc),eastl::VectorBase_SP::cMWModel_eastl::fixed_vector_allocator_4_16_4_0_1_::VectorBase_SP::cMWModel_eastl::fixed_vector_allocator_4_16_4_0_1,eastl::rbtree_enum_EA::COM::InterfaceId_enum_EA::COM::InterfaceId_eastl::less_enum_EA::COM::InterfaceId_eastl::allocator_eastl::use_self_enum_EA::COM::InterfaceId_0_1_::rbtree_enum_EA::COM::InterfaceId_enum_EA::COM::InterfaceId_eastl::less_enum_EA::COM::InterfaceId_eastl::allocator_eastl::use_self_enum_EA::COM::InterfaceId_0_1);
      FUN_00903320(*(int *)(param_1 + 0xc),eastl::VectorBase_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1_::VectorBase_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1);
    }
    local_5 = 1;
  }
  return local_5;
}


undefined4 __thiscall FUN_00545950(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)((int)this + 0x40);
  }
  else if (param_1 == 1) {
    uVar1 = 0;
  }
  else if (param_1 == 2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


void __fastcall FUN_005459a0(int param_1)

{
  undefined4 *puVar1;
  
  if (((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) ||
     (*(int *)(param_1 + 0x28) == 0)) {
    SP::DebugDraw3DTerraformBullseye(*(int *)(param_1 + 0xc),'\0');
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    eastl::vector_map_unsigned_int_SP::cGameDataView_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::cGameDataView_eastl::allocator_::equal_range(puVar1,(int *)*puVar1,(undefined4 *)puVar1[1]);
    puVar1 = *(undefined4 **)(param_1 + 0x24);
    eastl::vector_map_unsigned_int_SP::cGameDataView_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::cGameDataView_eastl::allocator_::equal_range(puVar1,(int *)*puVar1,(undefined4 *)puVar1[1]);
    puVar1 = *(undefined4 **)(param_1 + 0x28);
    eastl::vector_map_unsigned_int_SP::cGameDataView_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::cGameDataView_eastl::allocator_::equal_range(puVar1,(int *)*puVar1,(undefined4 *)puVar1[1]);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  return;
}


void __fastcall FUN_00545c60(int param_1)

{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    lVar1 = SP::cSPUIRares::PopulateRight(*(wint_t **)(param_1 + 0x10),(undefined4 *)0x0,10);
    *(longlong *)(*(int *)(param_1 + 0x38) + 0x10) = lVar1;
  }
  return;
}


void __fastcall FUN_00545d80(int param_1)

{
  ulong uVar1;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar1 = wcstoul(*(wchar_t **)(param_1 + 0x10),(wchar_t **)0x0,10);
    *(ulong *)(*(int *)(param_1 + 0x38) + 0x40) = uVar1;
  }
  return;
}


void __fastcall FUN_00546090(int param_1)

{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    lVar1 = SP::cSPUIRares::PopulateRight(*(wint_t **)(param_1 + 0x10),(undefined4 *)0x0,10);
    *(longlong *)(*(int *)(param_1 + 0x2c) + 0x18) = lVar1;
  }
  return;
}


void __fastcall FUN_00546110(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    if ((undefined4 *)(param_1 + 0x10) != *(undefined4 **)(param_1 + 0x2c)) {
      FUN_00423650(*(undefined4 **)(param_1 + 0x2c),*(void **)(param_1 + 0x10),
                   *(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}


undefined4 __fastcall FUN_005467e0(int param_1)

{
  return *(undefined4 *)(param_1 + 100);
}


undefined4 * __thiscall FUN_00546880(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_18;
  undefined4 *local_14;
  
  if (param_1 + 0xd < *(undefined4 **)((int)this + 4)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    local_18 = param_1;
    local_14 = param_1;
    while (local_14 = local_14 + 0xd, local_14 != puVar1) {
      SP::cGameViewManager::_cGameViewManager(local_18,local_14);
      local_18 = local_18 + 0xd;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x34;
  eastl::rbtree_SP::cGameDataView_eastl::pair_SP::cGameDataView_const_bool_eastl::less_SP::cGameDataView_eastl::allocator_eastl::use_first_eastl::pair_SP::cGameDataView_const_bool_1_1_::DoInsertValue(*(int **)((int)this + 4));
  return param_1;
}


void __fastcall FUN_00547c90(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void __fastcall FUN_00548400(int *param_1)

{
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}


void __thiscall FUN_00548450(void *this,int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_88;
  int local_84;
  void *local_34;
  int *local_30;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_84 = (*(int *)((int)this + 4) - *(int *)this) / 0x118;
    if (local_84 == 0) {
      local_84 = 1;
    }
    else {
      local_84 = local_84 << 1;
    }
    if (local_84 == 0) {
      local_88 = (void *)0x0;
    }
    else {
      local_88 = (void *)FUN_0042dee0((int)this + 0xc,local_84 * 0x118,8,0);
    }
    pvVar2 = eastl::vector_enum_EA::COM::InterfaceId_eastl::sp_vector_allocator_::DoRealloc_enum_EA::COM::InterfaceId(*(int **)this,param_1,local_88);
    if (pvVar2 != (void *)0x0) {
      SP::cGameViewManager::_cGameViewManager(pvVar2,param_2);
    }
    pvVar2 = eastl::vector_enum_EA::COM::InterfaceId_eastl::sp_vector_allocator_::DoRealloc_enum_EA::COM::InterfaceId(param_1,*(int **)((int)this + 4),(void *)((int)pvVar2 + 0x118));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_88;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_84 * 0x118 + (int)local_88);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 0x46;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      SP::cGameViewManager::_cGameViewManager(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x118));
    }
    local_34 = *(void **)((int)this + 4);
    local_30 = (int *)(*(int *)((int)this + 4) + -0x118);
    while (local_30 != param_1) {
      local_30 = local_30 + -0x46;
      local_34 = (void *)((int)local_34 + -0x118);
      eastl::vector_SP::cSpatialObject_eastl::sp_vector_allocator_::DoInsertValue(local_34,local_30);
    }
    eastl::vector_SP::cSpatialObject_eastl::sp_vector_allocator_::DoInsertValue(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x118;
  }
  return;
}


undefined4 * __thiscall FUN_00548910(void *this,undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  bool bVar3;
  int local_38;
  ushort *local_30;
  ushort *local_2c;
  
  puVar2 = SP::cGameViewManager::HandleSpaceSimulationUpdate(*(undefined4 **)this,*(int *)((int)this + 4),param_2);
  if (puVar2 != *(undefined4 **)((int)this + 4)) {
    local_2c = (ushort *)*puVar2;
    local_30 = (ushort *)*param_2;
    do {
      uVar1 = *local_30;
      bVar3 = uVar1 < *local_2c;
      if (uVar1 != *local_2c) {
LAB_005489c5:
        local_38 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_005489cd;
      }
      if (uVar1 == 0) break;
      uVar1 = local_30[1];
      bVar3 = uVar1 < local_2c[1];
      if (uVar1 != local_2c[1]) goto LAB_005489c5;
      local_30 = local_30 + 2;
      local_2c = local_2c + 2;
    } while (uVar1 != 0);
    local_38 = 0;
LAB_005489cd:
    if (-1 < local_38) {
      *param_1 = puVar2;
      param_1[1] = puVar2 + 2;
      return param_1;
    }
  }
  *param_1 = puVar2;
  param_1[1] = puVar2;
  return param_1;
}


undefined4 * __thiscall FUN_00548d90(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00423820(this,(void *)*param_1,param_1[1]);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_00423820((undefined4 *)((int)this + 0x10),(void *)param_1[4],param_1[5]);
  *(undefined2 *)((int)this + 0x30) = 0;
  *(undefined2 *)((int)this + 0x32) = 0;
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1((void *)((int)this + 0x20),param_1 + 8);
  return this;
}


int * __thiscall FUN_005498a0(void *this,int *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 local_50;
  
  iVar1 = (param_1[1] - *param_1) / 0x34;
  if (iVar1 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x34,4,0);
  }
  *(undefined4 *)this = local_50;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x34 + *(int *)this;
  pvVar2 = SP::cGameViewManager::HandleSpaceSimulationUpdate((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}


undefined4 * __cdecl FUN_00549e40(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *local_24;
  
  puVar1 = SP::cGameViewManager::GetObjectUnderMouse(param_1,param_2,param_3);
  for (local_24 = param_1; local_24 != param_2; local_24 = local_24 + 4) {
    FUN_004237d0(local_24);
  }
  return puVar1;
}


void * __thiscall FUN_0054a570(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_50;
  
  if (param_1 == 0) {
    local_50 = (void *)0x0;
  }
  else {
    local_50 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x34,4,0);
  }
  SP::cGameViewManager::HandleSpaceSimulationUpdate(param_2,param_3,local_50);
  return local_50;
}


int * __thiscall FUN_0054a5d0(void *this,int *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 local_48;
  
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 == 0) {
    local_48 = 0;
  }
  else {
    local_48 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x14,4,0);
  }
  *(undefined4 *)this = local_48;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x14 + *(int *)this;
  pvVar2 = SP::cGameViewManager::GetObjectUnderMouse((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}


SP::cGameViewManager::GetObjectUnderMouse(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      FUN_00423820(local_8,(void *)*param_2,param_2[1]);
    }
    local_8 = local_8 + 4;
  }
  *param_1 = local_8;
  return param_1;
}


SP::cGameViewManager::GetObjectUnderMouse(void *this,int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *local_18;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xd8,"Pollinator/cAssetMetadata",0);
  if (puVar2 == (undefined4 *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = SP::cGGECameraController::SetZoomDuration(puVar2);
  }
  (**(code **)*local_18)();
  piVar3 = (int *)(**(code **)(*param_1 + 0x10))();
  local_18[2] = *piVar3;
  local_18[3] = piVar3[1];
  local_18[4] = piVar3[2];
  cVar1 = (**(code **)(*(int *)this + 0x24))(param_1,local_18,param_3,param_4);
  if (cVar1 == '\0') {
    (**(code **)(*local_18 + 4))();
  }
  else {
    *param_2 = local_18;
  }
  return cVar1 != '\0';
}


char __thiscall FUN_0054b7b0(void *this,int *param_1,int *param_2,uint *param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char local_224;
  char local_220;
  char local_21c;
  char local_218;
  char local_214;
  char local_210;
  char local_20c;
  char local_208;
  char local_204;
  char local_200;
  char local_1fc;
  char local_1f8;
  char local_1f4;
  char local_1f0;
  char local_1ec;
  char local_1e8;
  char local_1e4;
  char local_1e0;
  char local_1dc;
  char local_1d8;
  char local_1d4;
  char local_1cc;
  char local_1c8;
  char local_1c0;
  short *local_1b0;
  char local_1ac;
  char local_1a8;
  char local_1a4;
  char local_1a0;
  char local_19c;
  char local_198;
  char local_194;
  char local_190;
  char local_18c;
  char local_188;
  char local_184;
  char local_180;
  char local_17c;
  uint local_174;
  int *local_170;
  int *local_16c;
  uint local_168;
  int *local_164;
  int *local_160;
  uint local_15c;
  uint local_158;
  uint local_154 [3];
  uint local_148;
  uint local_144;
  uint local_140;
  int *local_13c;
  int *local_138;
  int *local_134;
  int *local_130;
  uint local_12c;
  int local_128;
  uint local_124;
  int *local_120;
  int *local_11c;
  uint local_118;
  uint local_114;
  int *local_110;
  int *local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc [2];
  int *local_f4;
  uint local_f0;
  int *local_ec;
  int *local_e8;
  int *local_e4;
  uint local_e0;
  int *local_dc;
  int *local_d8;
  uint local_d4;
  int *local_d0;
  uint local_cc;
  int local_c8;
  int *local_c4;
  uint local_c0;
  uint local_bc;
  int local_b8;
  int *local_b4;
  uint local_b0;
  int local_ac;
  int *local_a8;
  uint local_a4;
  int local_a0;
  int *local_9c;
  uint local_98;
  int local_94;
  int *local_90;
  uint local_8c;
  int *local_88;
  uint local_84;
  int *local_80;
  uint local_7c;
  int *local_78;
  uint local_74;
  int *local_70;
  uint local_6c;
  int *local_68;
  uint local_64;
  int *local_60;
  uint local_5c;
  int local_58;
  int *local_54;
  uint local_50;
  int *local_4c;
  char local_45;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  short *local_34;
  uint local_30;
  uint *local_2c;
  int *local_28;
  int *local_24;
  char local_1d;
  int *local_1c;
  uint *local_18;
  uint *local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  if (param_4 != 0x30bdee3) {
    return '\0';
  }
  local_4c = (int *)SP::cGGECameraController::Update(this,param_1);
  local_24 = local_4c;
  if (local_4c != (int *)0x0) {
    (**(code **)*local_4c)();
  }
  local_10 = (int *)(**(code **)(*param_2 + 0x18))();
  local_50 = 0xd;
  local_1d = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_50,1,0);
  if (local_1d == '\0') {
LAB_0054b868:
    local_17c = '\0';
  }
  else {
    local_54 = local_24;
    local_5c = local_24[6];
    local_58 = local_24[7];
    cVar3 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_1_1_::DoInsertValue_cGlowInfo_cGlowInfo_1(local_10,&local_5c,1,0);
    if (cVar3 == '\0') goto LAB_0054b868;
    local_17c = '\x01';
  }
  local_1d = local_17c;
  if (local_17c == '\0') {
LAB_0054b8b9:
    local_180 = '\0';
  }
  else {
    local_60 = local_24;
    local_64 = local_24[9];
    cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_64,1,0);
    if (cVar3 == '\0') goto LAB_0054b8b9;
    local_180 = '\x01';
  }
  local_1d = local_180;
  if (local_180 == '\0') {
LAB_0054b90a:
    local_184 = '\0';
  }
  else {
    local_68 = local_24;
    local_6c = local_24[10];
    cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_6c,1,0);
    if (cVar3 == '\0') goto LAB_0054b90a;
    local_184 = '\x01';
  }
  local_1d = local_184;
  if (local_184 == '\0') {
LAB_0054b95b:
    local_188 = '\0';
  }
  else {
    local_70 = local_24;
    local_74 = local_24[8];
    cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_74,1,0);
    if (cVar3 == '\0') goto LAB_0054b95b;
    local_188 = '\x01';
  }
  local_1d = local_188;
  if (local_188 == '\0') {
LAB_0054b9ac:
    local_18c = '\0';
  }
  else {
    local_78 = local_24;
    local_7c = local_24[0xc];
    cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_7c,1,0);
    if (cVar3 == '\0') goto LAB_0054b9ac;
    local_18c = '\x01';
  }
  local_1d = local_18c;
  if (local_18c == '\0') {
LAB_0054b9fd:
    local_190 = '\0';
  }
  else {
    local_80 = local_24;
    local_84 = local_24[0xd];
    cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_84,1,0);
    if (cVar3 == '\0') goto LAB_0054b9fd;
    local_190 = '\x01';
  }
  local_1d = local_190;
  if (local_190 == '\0') {
LAB_0054ba5a:
    local_194 = '\0';
  }
  else {
    local_88 = local_24;
    local_8c = local_24[0xb];
    cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_8c,1,0);
    if (cVar3 == '\0') goto LAB_0054ba5a;
    local_194 = '\x01';
  }
  local_1d = local_194;
  if (local_194 == '\0') {
LAB_0054bac0:
    local_198 = '\0';
  }
  else {
    local_90 = local_24;
    local_98 = local_24[0xe];
    local_94 = local_24[0xf];
    cVar3 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_1_1_::DoInsertValue_cGlowInfo_cGlowInfo_1(local_10,&local_98,1,0);
    if (cVar3 == '\0') goto LAB_0054bac0;
    local_198 = '\x01';
  }
  local_1d = local_198;
  if (local_198 == '\0') {
LAB_0054bb26:
    local_19c = '\0';
  }
  else {
    local_9c = local_24;
    local_a4 = local_24[0x10];
    local_a0 = local_24[0x11];
    cVar3 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_1_1_::DoInsertValue_cGlowInfo_cGlowInfo_1(local_10,&local_a4,1,0);
    if (cVar3 == '\0') goto LAB_0054bb26;
    local_19c = '\x01';
  }
  local_1d = local_19c;
  if (local_19c == '\0') {
LAB_0054bb8c:
    local_1a0 = '\0';
  }
  else {
    local_a8 = local_24;
    local_b0 = local_24[0x12];
    local_ac = local_24[0x13];
    cVar3 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_1_1_::DoInsertValue_cGlowInfo_cGlowInfo_1(local_10,&local_b0,1,0);
    if (cVar3 == '\0') goto LAB_0054bb8c;
    local_1a0 = '\x01';
  }
  local_1d = local_1a0;
  if (local_1a0 == '\0') {
LAB_0054bbf2:
    local_1a4 = '\0';
  }
  else {
    local_b4 = local_24;
    local_bc = local_24[0x14];
    local_b8 = local_24[0x15];
    cVar3 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_1_1_::DoInsertValue_cGlowInfo_cGlowInfo_1(local_10,&local_bc,1,0);
    if (cVar3 == '\0') goto LAB_0054bbf2;
    local_1a4 = '\x01';
  }
  local_1d = local_1a4;
  local_2c = param_3;
  if (param_3 == (uint *)0x0) {
    if (local_1a4 == '\0') {
LAB_0054bc51:
      local_1a8 = '\0';
    }
    else {
      local_c0 = 0;
      cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_c0,1,0);
      if (cVar3 == '\0') goto LAB_0054bc51;
      local_1a8 = '\x01';
    }
    local_1d = local_1a8;
    if (local_1a8 == '\0') {
LAB_0054bcb7:
      local_1ac = '\0';
    }
    else {
      local_c4 = local_24;
      local_cc = local_24[0x1a];
      local_c8 = local_24[0x1b];
      cVar3 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_1_1_::DoInsertValue_cGlowInfo_cGlowInfo_1(local_10,&local_cc,1,0);
      if (cVar3 == '\0') goto LAB_0054bcb7;
      local_1ac = '\x01';
    }
    local_1d = local_1ac;
    local_d0 = local_24;
    local_34 = (short *)SP::tGGELerpVector3::Update((int)local_24);
    local_1b0 = local_34;
    do {
      sVar1 = *local_1b0;
      local_1b0 = local_1b0 + 1;
    } while (sVar1 != 0);
    local_30 = (int)local_1b0 - (int)(local_34 + 1) >> 1;
    if ((local_1d == '\0') ||
       (local_d4 = local_30, cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_d4,1,0), cVar3 == '\0')) {
      local_1c0 = '\0';
    }
    else {
      local_1c0 = '\x01';
    }
    local_1d = local_1c0;
    if ((local_1c0 == '\0') ||
       (cVar3 = (**(code **)(*local_10 + 0x38))(local_34,local_30 << 1), cVar3 == '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    local_d8 = local_24;
    local_dc = local_24 + 0x1e;
    local_30 = local_24[0x1f] - *local_dc >> 1;
    if ((bVar2) && (local_30 < 0x100)) {
      local_1c8 = '\x01';
    }
    else {
      local_1c8 = '\0';
    }
    local_1d = local_1c8;
    if ((local_1c8 == '\0') ||
       (local_e0 = local_30, cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_e0,1,0), cVar3 == '\0')) {
      local_1cc = '\0';
    }
    else {
      local_1cc = '\x01';
    }
    local_1d = local_1cc;
    if (local_1cc == '\0') {
LAB_0054beb9:
      bVar2 = false;
    }
    else {
      local_e4 = local_24;
      iVar4 = local_30 << 1;
      uVar5 = FUN_00414e10((int)local_24);
      cVar3 = (**(code **)(*local_10 + 0x38))(uVar5,iVar4);
      if (cVar3 == '\0') goto LAB_0054beb9;
      bVar2 = true;
    }
    local_e8 = local_24;
    local_ec = local_24 + 0x22;
    local_30 = local_24[0x23] - *local_ec >> 1;
    if ((bVar2) && (local_30 < 0x1000)) {
      local_1d4 = '\x01';
    }
    else {
      local_1d4 = '\0';
    }
    local_1d = local_1d4;
    if ((local_1d4 == '\0') ||
       (local_f0 = local_30, cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_f0,1,0), cVar3 == '\0')) {
      local_1d8 = '\0';
    }
    else {
      local_1d8 = '\x01';
    }
    local_1d = local_1d8;
    if (local_1d8 == '\0') {
LAB_0054bfbe:
      local_1dc = '\0';
    }
    else {
      local_f4 = local_24;
      iVar4 = local_30 << 1;
      uVar5 = SP::tGGELerpVector3::tGGELerpVector3((int)local_24);
      cVar3 = (**(code **)(*local_10 + 0x38))(uVar5,iVar4);
      if (cVar3 == '\0') goto LAB_0054bfbe;
      local_1dc = '\x01';
    }
    local_1d = local_1dc;
  }
  else {
    if (local_1a4 == '\0') {
LAB_0054c012:
      local_1e0 = '\0';
    }
    else {
      local_fc[1] = 0xffffffff;
      cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,local_fc + 1,1,0);
      if (cVar3 == '\0') goto LAB_0054c012;
      local_1e0 = '\x01';
    }
    local_1d = local_1e0;
    if (local_1e0 == '\0') {
LAB_0054c062:
      local_1e4 = '\0';
    }
    else {
      local_fc[0] = *local_2c;
      cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,local_fc,1,0);
      if (cVar3 == '\0') goto LAB_0054c062;
      local_1e4 = '\x01';
    }
    local_1d = local_1e4;
    if (local_1e4 == '\0') {
LAB_0054c0b3:
      local_1e8 = '\0';
    }
    else {
      local_100 = local_2c[3];
      cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_100,1,0);
      if (cVar3 == '\0') goto LAB_0054c0b3;
      local_1e8 = '\x01';
    }
    local_1d = local_1e8;
    if (local_1e8 == '\0') {
LAB_0054c104:
      local_1ec = '\0';
    }
    else {
      local_104 = local_2c[1];
      cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_104,1,0);
      if (cVar3 == '\0') goto LAB_0054c104;
      local_1ec = '\x01';
    }
    local_1d = local_1ec;
    if (local_1ec == '\0') {
LAB_0054c155:
      local_1f0 = '\0';
    }
    else {
      local_108 = local_2c[2];
      cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_108,1,0);
      if (cVar3 == '\0') goto LAB_0054c155;
      local_1f0 = '\x01';
    }
    local_1d = local_1f0;
  }
  if (local_1d == '\0') {
LAB_0054c1db:
    local_1f4 = '\0';
  }
  else {
    local_10c = local_24;
    local_110 = local_24 + 0x26;
    local_118 = local_24[0x27] - *local_110 >> 4;
    local_114 = local_118;
    cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_118,1,0);
    if (cVar3 == '\0') goto LAB_0054c1db;
    local_1f4 = '\x01';
  }
  local_1d = local_1f4;
  local_11c = local_24;
  local_1c = (int *)local_24[0x26];
  local_120 = local_24;
  local_28 = (int *)local_24[0x27];
  for (; local_1c != local_28; local_1c = local_1c + 4) {
    local_38 = local_1c;
    local_30 = local_1c[1] - *local_1c;
    if ((local_1d == '\0') ||
       (local_124 = local_30, cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_124,1,0), cVar3 == '\0')) {
      local_1f8 = '\0';
    }
    else {
      local_1f8 = '\x01';
    }
    local_1d = local_1f8;
    if (local_1f8 == '\0') {
LAB_0054c2d5:
      local_1fc = '\0';
    }
    else {
      local_128 = *local_38;
      cVar3 = (**(code **)(*local_10 + 0x38))(local_128,local_30);
      if (cVar3 == '\0') goto LAB_0054c2d5;
      local_1fc = '\x01';
    }
    local_1d = local_1fc;
  }
  if ((local_2c == (uint *)0x0) || (local_2c[4] == 0)) {
    if (local_1d == '\0') {
LAB_0054c33c:
      local_200 = '\0';
    }
    else {
      local_12c = 0;
      cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_12c,1,0);
      if (cVar3 == '\0') goto LAB_0054c33c;
      local_200 = '\x01';
    }
    local_1d = local_200;
    local_130 = local_24;
    local_3c = (int *)local_24[0x2b];
    local_134 = local_24;
    local_40 = (int *)local_24[0x2c];
    if (local_200 == '\0') {
LAB_0054c3f2:
      local_204 = '\0';
    }
    else {
      local_138 = local_24;
      local_13c = local_24 + 0x2b;
      local_144 = local_24[0x2c] - *local_13c >> 4;
      local_140 = local_144;
      cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_144,1,0);
      if (cVar3 == '\0') goto LAB_0054c3f2;
      local_204 = '\x01';
    }
    local_1d = local_204;
    for (; (local_1d != '\0' && (local_3c != local_40)); local_3c = local_3c + 4) {
      local_44 = local_3c;
      local_30 = local_3c[1] - *local_3c >> 1;
      if ((local_1d == '\0') ||
         (local_148 = local_30, cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_148,1,0), cVar3 == '\0')) {
        local_208 = '\0';
      }
      else {
        local_208 = '\x01';
      }
      local_1d = local_208;
      if (local_208 == '\0') {
LAB_0054c4cc:
        local_20c = '\0';
      }
      else {
        local_154[2] = *local_44;
        cVar3 = (**(code **)(*local_10 + 0x38))(local_154[2],local_30 << 1);
        if (cVar3 == '\0') goto LAB_0054c4cc;
        local_20c = '\x01';
      }
      local_1d = local_20c;
    }
    goto LAB_0054c5da;
  }
  if (local_1d == '\0') {
LAB_0054c525:
    local_210 = '\0';
  }
  else {
    local_154[1] = 0xffffffff;
    cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,local_154 + 1,1,0);
    if (cVar3 == '\0') goto LAB_0054c525;
    local_210 = '\x01';
  }
  local_1d = local_210;
  if (local_210 == '\0') {
LAB_0054c576:
    local_214 = '\0';
  }
  else {
    local_154[0] = local_2c[4];
    cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,local_154,1,0);
    if (cVar3 == '\0') goto LAB_0054c576;
    local_214 = '\x01';
  }
  local_1d = local_214;
  if (local_214 == '\0') {
LAB_0054c5c7:
    local_218 = '\0';
  }
  else {
    local_158 = local_2c[5];
    cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_158,1,0);
    if (cVar3 == '\0') goto LAB_0054c5c7;
    local_218 = '\x01';
  }
  local_1d = local_218;
LAB_0054c5da:
  local_c = -(uint)((char)local_24[0x1d] != '\0');
  if ((local_1d == '\0') ||
     (local_15c = local_c, cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_15c,1,0), cVar3 == '\0')) {
    local_21c = '\0';
  }
  else {
    local_21c = '\x01';
  }
  local_1d = local_21c;
  local_160 = local_24;
  local_164 = local_24 + 0x30;
  local_8 = local_24[0x31] - *local_164 >> 2;
  if ((local_21c == '\0') ||
     (local_168 = local_8, cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_168,1,0), cVar3 == '\0')) {
    local_220 = '\0';
  }
  else {
    local_220 = '\x01';
  }
  local_1d = local_220;
  local_16c = local_24;
  local_18 = (uint *)local_24[0x30];
  local_170 = local_24;
  local_14 = (uint *)local_24[0x31];
  do {
    if ((local_1d == '\0') || (local_18 == local_14)) {
      local_45 = local_1d;
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 4))();
        local_1d = local_45;
      }
      return local_1d;
    }
    if (local_1d == '\0') {
LAB_0054c73d:
      local_224 = '\0';
    }
    else {
      local_174 = *local_18;
      cVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_10,&local_174,1,0);
      if (cVar3 == '\0') goto LAB_0054c73d;
      local_224 = '\x01';
    }
    local_1d = local_224;
    local_18 = local_18 + 1;
  } while( true );
}


undefined4 * __cdecl FUN_0054dd30(undefined4 param_1)

{
  undefined4 *local_10;
  
  local_10 = SP::cUFOLocomotion::UpdateIdleHover(0xc,"Pollinator",0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
    *local_10 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
    LOCK();
    local_10[1] = 0;
    UNLOCK();
    *local_10 = &PTR_FUN_013eff74;
    *local_10 = &PTR_SP::Audio::Trixie::ReadTrack;
    local_10[2] = param_1;
  }
  return local_10;
}


undefined4 FUN_0054ddb0(void)

{
  return 0x30c3c81;
}


undefined4 FUN_0054ddc0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = 0x30bdee3;
  }
  return 1;
}


undefined4 * __fastcall FUN_0054ddf0(undefined4 *param_1)

{
  *param_1 = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_SP::Audio::Trixie::ReadTrack;
  SP::cGenesisDeviceToolStrategy::DoToolAction(param_1 + 2,(char *)0x0,'\x01');
  *(undefined1 *)(param_1 + 0xe) = 0;
  SP::cGGECameraController::UpdateCamera(param_1 + 0xf);
  SP::cGGECameraController::UpdateCamera(param_1 + 0x17);
  SP::cGGECameraController::UpdateCamera(param_1 + 0x1f);
  SP::cGGECameraController::UpdateCamera(param_1 + 0x27);
  param_1[0x2f] = 0;
  FUN_0093a560(param_1 + 0x30,5,'\0');
  SP::cSPUISpace::UpdateStarRollover(param_1 + 0x30,2,'\0');
  SP::cGGECameraController::UpdateCamera(param_1 + 0x38);
  SP::cGGECameraController::UpdateCamera(param_1 + 0x40);
  return param_1;
}


undefined4 * __thiscall FUN_0054dec0(void *this,uint param_1)

{
  FUN_0054def0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_0054def0(undefined4 *param_1)

{
  eastl::vector_EA::AutoRefCount_SP::cMWModel_eastl::sp_vector_allocator_::DoInsertValues((int)(param_1 + 0x40));
  eastl::vector_EA::AutoRefCount_SP::cMWModel_eastl::sp_vector_allocator_::DoInsertValues((int)(param_1 + 0x38));
  rw::math::fpu::SLerp_float_0((int)(param_1 + 0x27));
  rw::math::fpu::SLerp_float_0((int)(param_1 + 0x1f));
  SP::cGGECameraController::GetCameraToWorldTransform((int)(param_1 + 0x17));
  SP::cGGECameraController::GetCameraToWorldTransform((int)(param_1 + 0xf));
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 2));
  *param_1 = &PTR_SP::Audio::cListener::Update;
  return;
}


undefined1 __fastcall FUN_0054df60(void *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (*(char *)((int)param_1 + 0x38) == '\0') {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    if (piVar2 != (int *)0x0) {
      uVar4 = 0;
      puVar3 = FUN_0054dd30(param_1);
      (**(code **)(*piVar2 + 0x44))(1,puVar3,uVar4);
    }
    cVar1 = FUN_0054fb00(param_1);
    *(char *)((int)param_1 + 0x38) = cVar1;
    if (*(int *)((int)param_1 + 0xbc) != 0) {
      SP::cGameViewManager::InitGonzagoSubsystem((int)param_1);
    }
    piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x24))(param_1,0x1ee100a);
      (**(code **)(*piVar2 + 0x24))(param_1,0x212d3e7);
      (**(code **)(*piVar2 + 0x24))(param_1,0x2319914);
    }
  }
  return *(undefined1 *)((int)param_1 + 0x38);
}


undefined4 __fastcall FUN_0054e020(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0xbc) != 0) {
    SP::cGameViewManager::InitGonzagoSubsystem(param_1);
  }
  piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(param_1,0x1ee100a,0xffffd8f1);
    (**(code **)(*piVar1 + 0x2c))(param_1,0x212d3e7,0xffffd8f1);
    uVar2 = (**(code **)(*piVar1 + 0x2c))(param_1,0x2319914,0xffffd8f1);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


undefined4 __thiscall FUN_0054e0b0(void *this,int param_1)

{
  bool bVar1;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  int iVar2;
  LARGE_INTEGER local_14;
  uint local_c;
  int local_8;
  
  if (param_1 == 0x1ee100a) {
    if (*(uint *)((int)this + 0xbc) < 0x15) {
      if (*(int *)((int)this + 0xbc) == 0) {
        param_1 = 0;
        if (*(int *)((int)this + 0xc0) != 0 || *(int *)((int)this + 0xc4) != 0) {
          param_1 = (int)this + 0xc0;
          *(undefined4 *)param_1 = 0;
          *(undefined4 *)((int)this + 0xc4) = 0;
          *(undefined4 *)((int)this + 200) = 0;
          *(undefined4 *)((int)this + 0xcc) = 0;
        }
      }
      else if (*(int *)((int)this + 0xc0) == 0 && *(int *)((int)this + 0xc4) == 0) {
        param_1 = SP::cSPUISpace::UpdateStarRollover((void *)((int)this + 0xc0),2,'\x01');
      }
      else {
        QueryPerformanceCounter(&local_14);
        local_c = local_14.s.LowPart;
        local_8 = local_14.s.HighPart;
        iVar2 = (*(int *)((int)this + 0xdc) - local_14._4_4_) -
                (uint)(*(uint *)((int)this + 0xd8) < local_14.s.LowPart);
        if ((iVar2 < 1) && (iVar2 < 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        param_1 = 0;
        if (bVar1) {
          SP::cGameViewManager::InitGonzagoSubsystem();
          param_1 = (uint)extraout_var_00 << 8;
          *(undefined4 *)((int)this + 0xbc) = 0;
        }
      }
    }
    else {
      SP::cGameViewManager::InitGonzagoSubsystem();
      param_1 = (uint)extraout_var << 8;
      *(undefined4 *)((int)this + 0xbc) = 0;
    }
  }
  else if (((param_1 == 0x212d3e7) || (param_1 == 0x2319914)) && (*(int *)((int)this + 0xbc) != 0))
  {
    SP::cGameViewManager::InitGonzagoSubsystem((int)this);
    param_1 = (uint)extraout_var_01 << 8;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


uint __thiscall FUN_0054e250(void *this,uint param_1,undefined4 param_2,uint *param_3)

{
  LONG LVar1;
  uint uVar2;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_50 [2];
  char local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_14 [2];
  char local_c;
  LPCRITICAL_SECTION local_8;
  
  local_8 = (LPCRITICAL_SECTION)((int)this + 8);
  SP::cCropCirclesToolStrategy::DoToolAction(local_8,(uint *)&DAT_013f3cb0);
  local_3c = *param_3;
  local_38 = param_3[1];
  local_34 = param_3[2];
  local_44 = param_1;
  local_40 = param_2;
  local_2c = param_1;
  local_28 = param_2;
  local_24 = local_3c;
  local_20 = local_38;
  local_1c = local_34;
  SP::cGGECameraController::GetCameraToWorldTransform((void *)((int)this + 0x3c),local_50,&local_2c);
  if (local_48 == '\0') {
    uVar2 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    local_6c = *param_3;
    local_68 = param_3[1];
    local_64 = param_3[2];
    local_5c = param_1;
    local_58 = param_2;
    rw::math::fpu::NLerp_float_0((void *)((int)this + 0x5c),local_14,&local_6c);
    if (local_c == '\0') {
      *(uint *)(local_14[0] + 0x10) = param_1;
      *(undefined4 *)(local_14[0] + 0x14) = param_2;
      *(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + 1;
      LVar1 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
      uVar2 = CONCAT31((int3)((uint)LVar1 >> 8),1);
    }
    else {
      *(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + 1;
      LVar1 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
      uVar2 = CONCAT31((int3)((uint)LVar1 >> 8),1);
    }
  }
  return uVar2;
}


uint __thiscall FUN_0054e460(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  LONG LVar1;
  uint uVar2;
  int local_10 [2];
  LPCRITICAL_SECTION local_8;
  
  local_8 = (LPCRITICAL_SECTION)((int)this + 8);
  SP::cCropCirclesToolStrategy::DoToolAction(local_8,(uint *)&DAT_013f3cb0);
  if ((*(char *)((int)this + 0x38) != '\0') &&
     (SP::cGGECameraController::GetCameraToWorldTransform((void *)((int)this + 0x3c),local_10,&param_1),
     local_10[0] != *(int *)(*(int *)((int)this + 0x40) + *(int *)((int)this + 0x44) * 4))) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(local_10[0] + 8);
      param_3[1] = *(undefined4 *)(local_10[0] + 0xc);
      param_3[2] = *(undefined4 *)(local_10[0] + 0x10);
    }
    LVar1 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
    return CONCAT31((int3)((uint)LVar1 >> 8),1);
  }
  uVar2 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
  return uVar2 & 0xffffff00;
}


char __fastcall FUN_0054fb00(void *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char local_184;
  char local_180;
  char local_17c;
  char local_178;
  char local_174;
  char local_170;
  char local_16c;
  char local_168;
  char local_164;
  char local_160;
  char local_15c;
  char local_158;
  char local_154;
  char local_150;
  undefined4 local_7c [3];
  char local_6d;
  uint local_6c [2];
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_30 [3];
  char local_21;
  uint local_20;
  uint local_1c;
  int *local_18;
  int *local_14;
  char local_d;
  LPCRITICAL_SECTION local_c;
  int *local_8;
  
  local_c = (LPCRITICAL_SECTION)((int)param_1 + 8);
  SP::cCropCirclesToolStrategy::DoToolAction(local_c,(uint *)&DAT_013f3cb0);
  local_8 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  if (local_8 == (int *)0x0) {
    SP::cGenesisDeviceToolStrategy::DoToolAction(local_c);
    cVar1 = '\0';
  }
  else {
    local_d = '\x01';
    local_14 = (int *)0x0;
    cVar1 = (**(code **)(*local_8 + 0x34))(&DAT_015e3294,&local_14,1,3,1,0);
    if (cVar1 != '\0') {
      local_18 = (int *)(**(code **)(*local_14 + 0x18))();
      local_21 = 1;
      iVar2 = (**(code **)(*local_18 + 0x30))(&local_20,4);
      local_21 = iVar2 == 4;
      if (local_20 != 0x2198da60) {
        local_6d = '\0';
        if (local_14 != (int *)0x0) {
          (**(code **)(*local_14 + 8))();
        }
        SP::cGenesisDeviceToolStrategy::DoToolAction(local_c);
        return local_6d;
      }
      if (((bool)local_21) && (iVar2 = (**(code **)(*local_18 + 0x30))(&local_20,4), iVar2 == 4)) {
        local_150 = '\x01';
      }
      else {
        local_150 = '\0';
      }
      local_21 = local_150;
      local_1c = 0xffffffff;
      if (local_20 != 0) {
        if ((local_150 == '\0') ||
           (iVar2 = (**(code **)(*local_18 + 0x30))(&local_1c,4), iVar2 != 4)) {
          local_154 = '\0';
        }
        else {
          local_154 = '\x01';
        }
        local_21 = local_154;
      }
      for (; (local_21 != '\0' && (local_1c != 0)); local_1c = local_1c - 1) {
        local_30[0] = 0;
        local_30[1] = 0;
        local_30[2] = 0;
        iVar2 = (**(code **)(*local_18 + 0x30))(&local_3c,8);
        local_21 = iVar2 == 8;
        if (((bool)local_21) &&
           (iVar2 = (**(code **)(*local_18 + 0x30))(local_30 + 1,4), iVar2 == 4)) {
          local_158 = '\x01';
        }
        else {
          local_158 = '\0';
        }
        local_21 = local_158;
        if ((local_158 == '\0') ||
           (iVar2 = (**(code **)(*local_18 + 0x30))(local_30 + 2,4), iVar2 != 4)) {
          local_15c = '\0';
        }
        else {
          local_15c = '\x01';
        }
        local_21 = local_15c;
        if ((local_15c == '\0') || (iVar2 = (**(code **)(*local_18 + 0x30))(local_30,4), iVar2 != 4)
           ) {
          local_160 = '\0';
        }
        else {
          local_160 = '\x01';
        }
        local_21 = local_160;
        if (local_160 != '\0') {
          if ((local_160 == '\0') ||
             (uVar3 = FUN_0054e250(param_1,local_3c,local_38,local_30), (uVar3 & 0xff) == 0)) {
            local_164 = '\0';
          }
          else {
            local_164 = '\x01';
          }
          local_21 = local_164;
        }
      }
      SP::cFruitManager::GetGroundFruitInRadius(*(int *)((int)param_1 + 0xe4),*(uint *)((int)param_1 + 0xe8));
      *(undefined4 *)((int)param_1 + 0xec) = 0;
      if (2 < local_20) {
        if ((local_21 == '\0') || (iVar2 = (**(code **)(*local_18 + 0x30))(&local_1c,4), iVar2 != 4)
           ) {
          local_168 = '\0';
        }
        else {
          local_168 = '\x01';
        }
        local_21 = local_168;
        for (local_40 = 0; local_40 < local_1c; local_40 = local_40 + 1) {
          if ((local_21 == '\0') ||
             (iVar2 = (**(code **)(*local_18 + 0x30))(&local_50,4), iVar2 != 4)) {
            local_16c = '\0';
          }
          else {
            local_16c = '\x01';
          }
          local_21 = local_16c;
          if ((local_16c == '\0') ||
             (iVar2 = (**(code **)(*local_18 + 0x30))(&local_4c,8), iVar2 != 8)) {
            local_170 = '\0';
          }
          else {
            local_170 = '\x01';
          }
          local_21 = local_170;
          if (5 < local_20) {
            puVar4 = (undefined4 *)SP::cGGECameraController::UpdateCamera((void *)((int)param_1 + 0xe0),&local_50);
            *puVar4 = local_4c;
            puVar4[1] = local_48;
          }
        }
      }
      if (5 < local_20) {
        SP::cFruitManager::GetGroundFruitInRadius(*(int *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x108));
        *(undefined4 *)((int)param_1 + 0x10c) = 0;
        if (2 < local_20) {
          if ((local_21 == '\0') ||
             (iVar2 = (**(code **)(*local_18 + 0x30))(&local_1c,4), iVar2 != 4)) {
            local_174 = '\0';
          }
          else {
            local_174 = '\x01';
          }
          local_21 = local_174;
          for (local_54 = 0; local_54 < local_1c; local_54 = local_54 + 1) {
            if ((local_21 == '\0') ||
               (iVar2 = (**(code **)(*local_18 + 0x30))(&local_60,4), iVar2 != 4)) {
              local_178 = '\0';
            }
            else {
              local_178 = '\x01';
            }
            local_21 = local_178;
            if ((local_178 == '\0') ||
               (iVar2 = (**(code **)(*local_18 + 0x30))(&local_5c,8), iVar2 != 8)) {
              local_17c = '\0';
            }
            else {
              local_17c = '\x01';
            }
            local_21 = local_17c;
            puVar4 = (undefined4 *)SP::cGGECameraController::UpdateCamera((void *)((int)param_1 + 0x100),&local_60);
            *puVar4 = local_5c;
            puVar4[1] = local_58;
          }
        }
      }
      eastl::hashtable_unsigned_int_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::find(*(int *)((int)param_1 + 0xa0),*(uint *)((int)param_1 + 0xa4));
      *(undefined4 *)((int)param_1 + 0xa8) = 0;
      if (3 < local_20) {
        if ((local_21 == '\0') || (iVar2 = (**(code **)(*local_18 + 0x30))(&local_1c,4), iVar2 != 4)
           ) {
          local_180 = '\0';
        }
        else {
          local_180 = '\x01';
        }
        local_21 = local_180;
        for (local_64 = 0; local_64 < local_1c; local_64 = local_64 + 1) {
          if ((local_21 == '\0') ||
             (iVar2 = (**(code **)(*local_18 + 0x30))(local_6c,8), iVar2 != 8)) {
            local_184 = '\0';
          }
          else {
            local_184 = '\x01';
          }
          local_21 = local_184;
          if (local_184 != '\0') {
            SP::cGGECameraController::OnKeyDown((void *)((int)param_1 + 0x9c),local_7c,local_6c);
          }
        }
      }
      (**(code **)(*local_14 + 0x24))();
      local_d = local_21;
    }
    cVar1 = local_d;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 8))();
    }
    SP::cGenesisDeviceToolStrategy::DoToolAction(local_c);
  }
  return cVar1;
}


int __fastcall FUN_005507a0(int param_1)

{
  return param_1 + 0x18;
}


int __fastcall FUN_005507c0(int param_1)

{
  return param_1 + 0x20;
}


undefined8 __fastcall FUN_005508a0(int param_1)

{
  return *(undefined8 *)(param_1 + 0x68);
}


void __thiscall FUN_00550990(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x74) = param_1;
  return;
}


void __thiscall FUN_005519d0(void *this,short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  short *local_54;
  short *local_44;
  uint local_10;
  uint local_c;
  
  local_44 = param_1;
  do {
    sVar1 = *local_44;
    local_44 = local_44 + 1;
  } while (sVar1 != 0);
  local_c = (int)local_44 - (int)(param_1 + 1) >> 1;
  if (0xff < local_c) {
    local_c = 0x100;
  }
  FUN_00423650((void *)((int)this + 0x78),param_1,param_1 + local_c);
  local_54 = param_2;
  do {
    sVar1 = *local_54;
    local_54 = local_54 + 1;
  } while (sVar1 != 0);
  local_10 = (int)local_54 - (int)(param_2 + 1) >> 1;
  if (0xfff < local_10) {
    local_10 = 0x1000;
  }
  FUN_00423650((void *)((int)this + 0x88),param_2,param_2 + local_10);
  if (param_3 != (short *)0x0) {
    SP::LivingUniverse((undefined4 *)((int)this + 0xac),*(int **)((int)this + 0xac),
                 *(int **)((int)this + 0xb0));
    SP::cGGECameraController::ConfigUpdated(this,param_3);
  }
  return;
}


void __thiscall FUN_00551af0(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  piVar1 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x38))();
  uVar4 = *puVar2;
  FUN_0041e050((undefined4 *)((int)this + 0x58),&DAT_013f3da0);
  uVar3 = (**(code **)(*piVar1 + 0x40))(this,uVar4);
  *(undefined8 *)((int)this + 0x68) = uVar3;
  return;
}


void __fastcall FUN_00552750(undefined4 *param_1)

{
  param_1[1] = param_1[1] + 4;
  while (*(int *)param_1[1] == 0) {
    param_1[1] = param_1[1] + 4;
  }
  *param_1 = *(undefined4 *)param_1[1];
  return;
}


void __thiscall FUN_005527a0(void *this,uint param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this;
  if (param_1 < uVar1) {
    anonymous_namespace_::DefaultEstimation(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    FUN_0047bf30(this,param_1 - uVar1,param_2);
  }
  return;
}


undefined4 * __thiscall FUN_00553090(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 *local_48;
  uint *local_28;
  undefined4 local_24 [2];
  undefined4 local_1c [4];
  uint *local_c;
  
  local_28 = *(uint **)(*(int *)((int)this + 4) +
                       ((*param_2 ^ param_2[2]) % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_00553126:
      if (local_c == (uint *)0x0) {
        local_48 = local_24;
      }
      else {
        local_48 = local_1c;
      }
      uVar1 = local_48[1];
      *param_1 = *local_48;
      param_1[1] = uVar1;
      return param_1;
    }
    if (((*param_2 == *local_28) && (param_2[1] == local_28[1])) && (param_2[2] == local_28[2])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_00553126;
    }
    local_28 = (uint *)local_28[6];
  } while( true );
}


int __thiscall FUN_005531b0(void *this,uint *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  int *local_8;
  
  iVar1 = *(int *)((int)this + 0xc);
  for (local_8 = (int *)(*(int *)((int)this + 4) +
                        ((*param_1 ^ param_1[2]) % *(uint *)((int)this + 8)) * 4); *local_8 != 0;
      local_8 = (int *)(*local_8 + 0x18)) {
    puVar2 = (uint *)*local_8;
    if (((*param_1 == *puVar2) && (param_1[1] == puVar2[1])) && (param_1[2] == puVar2[2])) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) break;
  }
  do {
    if (*local_8 == 0) {
LAB_005532d7:
      return iVar1 - *(int *)((int)this + 0xc);
    }
    puVar2 = (uint *)*local_8;
    if (((*param_1 == *puVar2) && (param_1[1] == puVar2[1])) && (param_1[2] == puVar2[2])) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (!bVar4) goto LAB_005532d7;
    iVar3 = *local_8;
    *local_8 = *(int *)(iVar3 + 0x18);
    SP::cMeshSimplifier::Simplify(iVar3);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  } while( true );
}


void FUN_005543a0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 0x18);
      SP::cMeshSimplifier::Simplify(local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}


void * FUN_00554410(int param_1)

{
  void *_Dst;
  
  _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 4 + 4,"EASTL",0);
  memset(_Dst,0,param_1 << 2);
  *(undefined4 *)((int)_Dst + param_1 * 4) = 0xffffffff;
  return _Dst;
}


void __thiscall FUN_00554480(void *this,uint param_1)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  uint local_10;
  
  pvVar2 = FUN_00554410(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar3 = (*puVar1 ^ puVar1[2]) % param_1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[6];
      puVar1[6] = *(uint *)((int)pvVar2 + uVar3 * 4);
      *(uint **)((int)pvVar2 + uVar3 * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar2;
  return;
}


anonymous_namespace_::GetStatusFromCmd(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      SP::cCastingManager::RecordPersistance(local_8,(void *)*param_2,param_2[1]);
    }
    local_8 = local_8 + 4;
  }
  *param_1 = local_8;
  return param_1;
}


