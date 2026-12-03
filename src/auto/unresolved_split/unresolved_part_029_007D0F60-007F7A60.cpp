void __fastcall FUN_007d0f60(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215aee;
  local_c = ExceptionList;
  iVar1 = param_1[0x1b];
  local_4 = 2;
  ExceptionList = &local_c;
  if ((iVar1 != 0) && (ExceptionList = &local_c, *(int *)(iVar1 + -4) != 0)) {
    ExceptionList = &local_c;
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoCopySubtree(param_1 + 0x16);
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_007d08e0(param_1[0xc],param_1[0xd]);
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = local_c;
  return;
}


undefined1 * __cdecl FUN_007d1320(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    SP::cGamePlantManager::InitForGame(param_3 + 8,(ushort *)(param_1 + 8));
    *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_1 + 0x48);
    eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoInsertValue(param_3 + 0x4c,(int)(param_1 + 0x4c));
    param_1 = param_1 + 0x68;
    param_3 = param_3 + 0x68;
  } while (param_1 != param_2);
  return param_3;
}


void __thiscall FUN_007d1a30(void *this,void *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,(int *)&param_1,1,0x7fffffff);
  iVar4 = 0;
  if (0 < (int)param_1) {
    do {
      uVar3 = SP::cCreatureModeInputStrategy::ReloadTuning(*(char **)(iVar2 + iVar4 * 4),&PTR_s_visible_0153d728);
      if (uVar3 < 0x20) {
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x84);
        *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1);
  }
  return;
}


int * __thiscall FUN_007d1c60(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x68,&DAT_013ebc58,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x68 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


void __thiscall FUN_007d1e40(void *this,void *param_1)

{
  undefined4 *puVar1;
  ulong local_28 [5];
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  puVar1 = eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_28 + 3,(LPCWSTR)*puVar1,0xffffffff);
  local_4 = 0;
  eastl::advance_impl_EA::AutoRefCount_SP::cSPCreatureCitizen_unsigned_int(local_28,(wchar_t *)*puVar1,0,0);
  if ((int)(local_14 - local_28[3] & 0xfffffffe) < 3) {
    *(ulong *)(*(int *)((int)this + 0xc) + 0x30) = local_28[0];
    ExceptionList = local_c;
    return;
  }
  if (local_28[3] != 0) {
    SP::cMeshSimplifier::Simplify(local_28[3]);
    *(ulong *)(*(int *)((int)this + 0xc) + 0x30) = local_28[0];
    ExceptionList = local_c;
    return;
  }
  *(ulong *)(*(int *)((int)this + 0xc) + 0x30) = local_28[0];
  ExceptionList = local_c;
  return;
}


int * __thiscall FUN_007d2580(void *this,int *param_1)

{
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007d1c60(this,(param_1[1] - *param_1) / 0x68);
  local_4 = 0;
  eastl::get_partition_EA::ResourceMan::Key_EA::ResourceMan::Key((int *)&param_1,(undefined1 *)*piVar1,(undefined1 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}


uint * __thiscall FUN_007d2f90(void *this,uint *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x2c;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x2c) < uVar3) {
      iVar6 = SP::cTribeModeStrategy::GetSelectedCreatureSet(uVar3,puVar7,(undefined4 *)param_1[1]);
      FUN_007d08e0(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x2c + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x2c + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x2c;
    if (uVar4 < uVar3) {
      SP::cTribeModeStrategy::SetAbilityMode(puVar7,puVar7 + uVar4 * 0xb,puVar1);
      param_1 = (uint *)puVar5[1];
      SP::cTribeModeStrategy::SetAbilityMode((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x2c) * 0x2c + *puVar5),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x2c + *(int *)this;
      return this;
    }
    puVar7 = SP::cTribeModeStrategy::SetAbilityMode(puVar7,(undefined4 *)param_1[1],puVar1);
    FUN_007d08e0((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x2c + *(int *)this;
  }
  return this;
}


uint * __thiscall FUN_007d30d0(void *this,uint *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined1 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x68;
    puVar1 = *(undefined1 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x68) < uVar3) {
      iVar6 = SP::cTribeModeStrategy::cTribeModeStrategy(uVar3,puVar7,(undefined1 *)param_1[1]);
      eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoInsertValue(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x68 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x68 + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x68;
    if (uVar4 < uVar3) {
      FUN_007d1320(puVar7,puVar7 + uVar4 * 0x68,puVar1);
      param_1 = (uint *)puVar5[1];
      eastl::get_partition_EA::ResourceMan::Key_EA::ResourceMan::Key((int *)&param_1,
                   (undefined1 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x68) * 0x68 + *puVar5),
                   (undefined1 *)param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x68 + *(int *)this;
      return this;
    }
    puVar7 = FUN_007d1320(puVar7,(undefined1 *)param_1[1],puVar1);
    eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoInsertValue((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x68 + *(int *)this;
  }
  return this;
}


void __thiscall FUN_007d33e0(void *this,undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined1 **)((int)this + 4);
  if (puVar1 != *(undefined1 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x68;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined1 *)0x0) {
      ExceptionList = &local_c;
      eastl::copy_enum_SP::tTribeGoalType_enum_SP::tTribeGoalType(puVar1,puVar1 + -0x68);
    }
    local_4 = 0xffffffff;
    SP::cTribeModeStrategy::InitFromCreatureMode((int)param_1,(int)(*(undefined1 **)((int)this + 4) + -0x68),
                 *(undefined1 **)((int)this + 4));
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    SP::cGamePlantManager::InitForGame(param_1 + 8,(ushort *)(param_2 + 8));
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
    eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSPCreatureCitizen_0_1_::DoInsertValue(param_1 + 0x4c,(int)(param_2 + 0x4c));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x68;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x68;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_007d34fc;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 0x68,&DAT_013ebc58,0);
LAB_007d34fc:
  puVar1 = *(undefined1 **)this;
  this_00 = eastl::get_partition_EA::ResourceMan::Key_EA::ResourceMan::Key(puVar1,param_1,local_18);
  SP::cGameNounManager::tGameDataVectorT_SP::cTribeTool_::CreateNew((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    eastl::copy_enum_SP::tTribeGoalType_enum_SP::tTribeGoalType(this_00,param_2);
  }
  puVar1 = *(undefined1 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = eastl::get_partition_EA::ResourceMan::Key_EA::ResourceMan::Key(param_1,puVar1,(void *)((int)this_00 + 0x68));
  SP::cGameNounManager::tGameDataVectorT_SP::cTribeTool_::CreateNew((int)param_1,(int)puVar1,(int)this_00 + 0x68);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0x68 + (int)local_18);
  ExceptionList = local_c;
  return;
}


int * __cdecl FUN_007d40f0(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  SP::cTribeModeStrategy::DoMessage(param_2,(uint)param_1);
  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    do {
      iVar4 = *param_2 + iVar3;
      (**(code **)(*piVar1 + 0x30))(iVar4,8);
      SP::cTribeModeStrategy::UpgradePlayerTribe(piVar1,(int *)(iVar4 + 8));
      FUN_0093a780(piVar1,(uint *)(iVar4 + 0x1c),1,0);
      FUN_0093a780(piVar1,(uint *)(iVar4 + 0x20),1,0);
      FUN_0093a780(piVar1,(uint *)(iVar4 + 0x24),1,0);
      FUN_0093a6c0(piVar1,iVar4 + 0x28,1);
      piVar2 = (int *)((int)piVar2 + 1);
      iVar3 = iVar3 + 0x2c;
    } while (piVar2 < param_1);
  }
  return piVar1;
}


int __cdecl FUN_007d4940(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x1c;
    param_3 = param_3 + 0x1c;
  } while (param_1 != param_2);
  return param_3;
}


void __thiscall FUN_007d4980(void *this,ushort *param_1)

{
  int *piVar1;
  int *piVar2;
  int local_4;
  
  SP::cGamePlantManager::InitForGame((void *)((int)this + 8),param_1);
  local_4 = (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40)) / 0x1c;
  if (local_4 != 0) {
    param_1 = (ushort *)0x0;
    do {
      piVar1 = *(int **)((int)param_1 + *(int *)((int)this + 0x40) + 8);
      for (piVar2 = *(int **)((int)param_1 + *(int *)((int)this + 0x40) + 4);
          (piVar2 != piVar1 && (*piVar2 != -2)); piVar2 = piVar2 + 0x1e) {
      }
joined_r0x007d49fe:
      if (piVar2 != piVar1) {
        anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(piVar2 + 1,(byte *)((int)this + 8));
        do {
          piVar2 = piVar2 + 0x1e;
          if (piVar2 == piVar1) break;
        } while (*piVar2 != -2);
        goto joined_r0x007d49fe;
      }
      param_1 = param_1 + 0xe;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


SP::cTribeModeStrategy::ContinueLoading(void *this,undefined2 *param_1,byte *param_2,undefined1 param_3)

{
  *(undefined1 *)this = param_3;
  *(undefined2 *)((int)this + 4) = *param_1;
  *(undefined2 *)((int)this + 6) = param_1[1];
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x18),(undefined4 *)(param_1 + 10));
  *(undefined2 *)((int)this + 0x3e) = 0;
  *(undefined2 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = DAT_01637118;
  *(undefined4 *)((int)this + 0x44) = DAT_0163711c;
  *(undefined4 *)((int)this + 0x48) = DAT_01637120;
  *(undefined4 *)((int)this + 0x4c) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x50),&DAT_0163725c);
  anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(this,param_2);
  return this;
}


void __fastcall FUN_007d6500(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215ede;
  pvStack_c = ExceptionList;
  puVar1 = (undefined4 *)param_1[0xd];
  local_4 = 2;
  ExceptionList = &pvStack_c;
  if ((puVar1 != (undefined4 *)0x0) &&
     (iVar2 = puVar1[1], ExceptionList = &pvStack_c, puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::CitizenTree::ReactToRubble_Deactivate((undefined4 *)param_1[6]);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


undefined4 * __thiscall FUN_007d6580(void *this,byte param_1)

{
  FUN_007d6500(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_007d65a0(void *this,uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    SP::cTribeModeStrategy::ContinueLoading(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,&local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}


void __thiscall FUN_007d6620(void *this,ushort *param_1,ushort *param_2)

{
  ushort *this_00;
  int *piVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *this_01;
  undefined2 *puVar5;
  undefined2 *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 != *(ushort **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x20;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (this_00 != (ushort *)0x0) {
      ExceptionList = &local_c;
      SP::cTribeModeStrategy::ContinueLoading(this_00,this_00 + -0x20);
    }
    local_4 = 0xffffffff;
    SP::cTribeModeStrategy::ContinueLoading(param_1,(ushort *)((int)*(void **)((int)this + 4) + -0x40),
                 *(void **)((int)this + 4));
    SP::cGamePlantManager::InitForGame(param_1,param_2);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    piVar1 = *(int **)(param_2 + 0x1e);
    piVar2 = *(int **)(param_1 + 0x1e);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))();
      }
      *(int **)(param_1 + 0x1e) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))();
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x40;
    ExceptionList = local_c;
    return;
  }
  local_14 = (int)this_00 - *(int *)this >> 6;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined2 *)0x0;
      ExceptionList = &local_c;
      goto LAB_007d6732;
    }
  }
  ExceptionList = &local_c;
  local_18 = (undefined2 *)SP::cMeshSimplifier::Simplify(local_14 << 6,&DAT_013ebc58,0);
LAB_007d6732:
  puVar3 = *(undefined2 **)this;
  this_01 = SP::cTribeModeStrategy::ContinueLoading(puVar3,param_1,local_18);
  SP::cTribeModeStrategy::PreGameModeTransition((int)puVar3,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_01 != (undefined2 *)0x0) {
    SP::cTribeModeStrategy::ContinueLoading(this_01,param_2);
  }
  puVar3 = *(undefined2 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar5 = SP::cTribeModeStrategy::ContinueLoading(param_1,puVar3,this_01 + 0x20);
  SP::cTribeModeStrategy::PreGameModeTransition((int)param_1,(int)puVar3,(int)(this_01 + 0x20));
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar4);
  }
  *(undefined2 **)((int)this + 4) = puVar5;
  *(undefined2 **)this = local_18;
  *(undefined2 **)((int)this + 8) = local_18 + local_14 * 0x20;
  ExceptionList = local_c;
  return;
}


int * __cdecl FUN_007d67e0(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar3 = param_1;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      puVar4 = param_2;
      puVar1 = (undefined4 *)*piVar3;
      local_4 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_2;
        iVar2 = (int)(param_2[2] - param_2[1]) / 0x78;
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = SP::cMeshSimplifier::Simplify(iVar2 * 0x78,&DAT_013ebc58,0);
        }
        puVar1[1] = iVar5;
        puVar1[2] = iVar5;
        puVar1[3] = iVar5 + iVar2 * 0x78;
        SP::cTribeModeStrategy::ContinueLoading((int *)&param_1,(undefined4 *)puVar4[1],(undefined4 *)puVar4[2],iVar5);
        puVar1[2] = param_1;
        puVar1[6] = puVar4[6];
      }
      *piVar3 = *piVar3 + 0x1c;
      param_2 = param_2 + 7;
    } while (param_2 != param_3);
  }
  ExceptionList = local_c;
  return piVar3;
}


void __cdecl FUN_007d68f0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_3;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  if (param_2 != 0) {
    piVar5 = (int *)(param_1 + 8);
    iVar4 = param_2;
    ExceptionList = &local_c;
    do {
      local_4 = 0;
      if (piVar5 != (int *)&DAT_00000008) {
        piVar5[-2] = *piVar2;
        iVar1 = (piVar2[2] - piVar2[1]) / 0x78;
        if (iVar1 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = SP::cMeshSimplifier::Simplify(iVar1 * 0x78,&DAT_013ebc58,0);
        }
        piVar5[-1] = iVar3;
        *piVar5 = iVar3;
        piVar5[1] = iVar3 + iVar1 * 0x78;
        SP::cTribeModeStrategy::ContinueLoading(&param_2,(undefined4 *)piVar2[1],(undefined4 *)piVar2[2],iVar3);
        *piVar5 = param_2;
        piVar5[4] = piVar2[6];
      }
      iVar4 = iVar4 + -1;
      piVar5 = piVar5 + 7;
    } while (iVar4 != 0);
  }
  ExceptionList = local_c;
  return;
}


undefined4 * __cdecl FUN_007d69f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  int iVar4;
  undefined4 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215f01;
  local_c = ExceptionList;
  puVar5 = param_1;
  ppvVar3 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar3;
    puVar2 = param_3;
    local_4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *puVar5;
      iVar1 = (int)(puVar5[2] - puVar5[1]) / 0x78;
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = SP::cMeshSimplifier::Simplify(iVar1 * 0x78,&DAT_013ebc58,0);
      }
      puVar2[1] = iVar4;
      puVar2[2] = iVar4;
      puVar2[3] = iVar4 + iVar1 * 0x78;
      SP::cTribeModeStrategy::ContinueLoading((int *)&param_1,(undefined4 *)puVar5[1],(undefined4 *)puVar5[2],iVar4);
      puVar2[2] = param_1;
      puVar2[6] = puVar5[6];
    }
    puVar5 = puVar5 + 7;
    param_3 = puVar2 + 7;
    ppvVar3 = ExceptionList;
  } while (puVar5 != param_2);
  ExceptionList = local_c;
  return param_3;
}


undefined4 * __thiscall FUN_007d6b00(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = param_1 - (int)this;
  iVar4 = 0x19;
  puVar3 = this;
  do {
    *puVar3 = *(undefined4 *)((int)puVar3 + iVar6);
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_0050d4e0((void *)((int)this + 100),(uint *)(param_1 + 100));
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  FUN_0050d4e0((void *)((int)this + 0xa0),(uint *)(param_1 + 0xa0));
  piVar5 = (int *)((int)this + 0xb4);
  param_1 = 9;
  do {
    piVar1 = *(int **)((int)piVar5 + iVar6);
    piVar2 = (int *)*piVar5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *piVar5 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    piVar5 = piVar5 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return this;
}


SP::cTribeModeStrategy::HandleSimulationUpdate(void *this,int *param_1,int param_2,undefined2 *param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 local_74 [116];
  
  if ((*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40)) / 0x1c <= param_2) {
    SP::cTribeModeStrategy::HandleSimulationUpdate((int *)((int)this + 0x40),param_2 + 1);
  }
  iVar2 = *(int *)((int)this + 0x40);
  puVar1 = SP::cTribeModeStrategy::ContinueLoading(local_74,param_3,(byte *)((int)this + 8),param_4);
  iVar2 = FUN_0079ff40((void *)(iVar2 + param_2 * 0x1c),puVar1);
  *param_1 = param_2;
  param_1[1] = iVar2;
  return;
}


SP::cTribeModeStrategy::HandleSimulationUpdate(void *this,undefined4 param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined2 *this_00;
  ushort *puVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 in_stack_ffffff54;
  undefined4 in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  undefined4 in_stack_ffffff60;
  undefined4 in_stack_ffffff64;
  undefined2 *local_54 [14];
  int *piStack_1c;
  undefined1 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215f96;
  local_c = ExceptionList;
  pbVar7 = (byte *)((int)param_4 * 0x68 + *(int *)(*(int *)((int)this + 0xc) + 0x58));
  uVar1 = (uint)*pbVar7;
  if (uVar1 == 0) {
    if ((int)param_5 < (int)*(uint *)(pbVar7 + 4)) {
      return *(uint *)(pbVar7 + 4) & 0xffffff00;
    }
    ExceptionList = &local_c;
    param_4 = (int *)SP::cMeshSimplifier::Simplify(0x28,&DAT_013ebc58,0);
    local_4 = 0;
    if (param_4 == (int *)0x0) {
      param_4 = (int *)0x0;
    }
    else {
      param_4 = SP::cTribeModeStrategy::ContinueLoading(param_4,(int)(pbVar7 + 0x4c));
    }
    if (param_4 != (int *)0x0) {
      param_4[1] = param_4[1] + 1;
    }
    local_4 = 1;
    piVar2 = (int *)eastl::vector_EA::AutoRefCount_SP::cMWModel_eastl::sp_vector_allocator_::DoInsertValues((void *)(*(int *)((int)this + 0xa4) + 0xc),(int *)&param_4);
    local_4 = 0xffffffff;
    if (param_4 != (int *)0x0) {
      piVar2 = (int *)(param_4[1] + -1);
      param_4[1] = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        param_4[1] = 1;
        piVar2 = (int *)(**(code **)*param_4)();
      }
    }
  }
  else if (uVar1 == 1) {
    ExceptionList = &local_c;
    if (*(int *)((int)this + 0xa8) == 0) {
      ExceptionList = &local_c;
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x54,&DAT_013ebc58,0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = SP::cTribeModeStrategy::ContinueLoading(puVar3);
      }
      SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo((int *)((int)this + 0xa8),puVar3);
    }
    param_4 = (int *)SP::cMeshSimplifier::Simplify(0x38,&DAT_013ebc58,0);
    local_4 = 2;
    if (param_4 == (int *)0x0) {
      param_4 = (int *)0x0;
    }
    else {
      param_4 = SP::cTribeModeStrategy::ContinueLoading(param_4,(int)(pbVar7 + 0x4c),(undefined4 *)(pbVar7 + 0x40),
                             *(int *)((int)this + 0xa8));
    }
    piVar2 = param_4;
    local_4 = 0xffffffff;
    param_5 = param_4;
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)();
    }
    local_4 = 3;
    local_54[0] = (undefined2 *)SP::cMeshSimplifier::Simplify(0xd8,&DAT_013ebc58,0);
    local_4._0_1_ = 4;
    if (local_54[0] == (undefined2 *)0x0) {
      this_00 = (undefined2 *)0x0;
    }
    else {
      this_00 = SP::cTribeModeStrategy::ContinueLoading(local_54[0]);
    }
    local_4 = CONCAT31(local_4._1_3_,3);
    if (param_3 != 0) {
      FUN_007d6b00(this_00,param_3);
    }
    SP::cTribeModeStrategy::PreGameModeTransition(this_00,5,piVar2);
    (**(code **)(*param_2 + 0x70))();
    (*DAT_01675ef8)();
    SP::cGamePlantManager::UpdateCreatureTrees(&stack0xffffff54,(undefined2 *)(pbVar7 + 8));
    puVar5 = SP::cTribeModeStrategy::ContinueLoading(&stack0xffffffa8,this_00,in_stack_ffffff54,in_stack_ffffff58,
                          in_stack_ffffff5c,in_stack_ffffff60,in_stack_ffffff64);
    uStack_10 = 5;
    SP::cTribeModeStrategy::HandleSimulationUpdate((void *)((int)this + 0xac),puVar5);
    uStack_10 = 3;
    if (piStack_1c != (int *)0x0) {
      (**(code **)(*piStack_1c + 0x38))();
    }
    (**(code **)**(undefined4 **)(*(int *)((int)this + 0xb0) + -4))();
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xb0) + -4) + 0x28))();
    local_4 = 0xffffffff;
    if (param_4 != (int *)0x0) {
      uVar6 = (**(code **)(*param_4 + 4))();
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  else {
    piVar2 = (int *)(uVar1 - 2);
    if (piVar2 == (int *)0x0) {
      ExceptionList = &local_c;
      if (*(int *)((int)this + 0xa8) == 0) {
        ExceptionList = &local_c;
        puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x54,&DAT_013ebc58,0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = SP::cTribeModeStrategy::ContinueLoading(puVar3);
        }
        piVar2 = SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo((undefined4 *)((int)this + 0xa8),puVar3);
      }
      pbVar4 = *(byte **)(pbVar7 + 0x54);
      if (pbVar4 != pbVar7 + 0x50) {
        do {
          SP::cTribeModeStrategy::HandleSimulationUpdate(*(void **)((int)this + 0xa8),(int *)local_54,*(int *)(pbVar4 + 0x10),
                       (undefined2 *)(pbVar7 + 8),2);
          pbVar4 = (byte *)SP::cSPPlaceColonyToolStrategy::CanUseTool((int *)pbVar4);
        } while (pbVar4 != pbVar7 + 0x50);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)pbVar4 >> 8),1);
      }
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


void __fastcall FUN_007d7d00(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012171d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::binbuf_eval;
  param_1[1] = &PTR_LAB_01412454;
  local_4 = 0;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_FUN_013f21d4;
  ExceptionList = local_c;
  return;
}


void __fastcall FUN_007d7d70(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x9c))();
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)(param_1 + 0x10) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return;
}


void __fastcall FUN_007d7dc0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(char *)(param_1 + 0x14) == '\0') && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined1 *)(param_1 + 0x14) = 1;
    local_1c = 0x3dcccccd;
    if (*(char *)(iVar1 + 0xc) == '\x04') {
      local_1c = **(undefined4 **)(iVar1 + 0x40);
    }
    puVar2 = *(undefined4 **)(iVar1 + 0x18);
    local_18 = *puVar2;
    local_14 = puVar2[1];
    local_10 = puVar2[2];
    local_c = *(undefined4 *)(param_1 + 0x18);
    local_8 = *(undefined4 *)(param_1 + 0x1c);
    local_4 = *(undefined4 *)(param_1 + 0x20);
    uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))
                      (&local_c,&local_18,**(undefined4 **)(iVar1 + 0x2c),local_1c);
    *(undefined4 *)(param_1 + 0x24) = uVar3;
  }
  return;
}


undefined4 __fastcall FUN_007d8230(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x18;
  if (0 < iVar1) {
    iVar3 = 0;
    iVar2 = iVar1;
    do {
      iVar1 = (**(code **)(**(int **)(iVar3 + *(int *)(param_1 + 0x14)) + 0x10))(param_1);
      iVar3 = iVar3 + 0x18;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


int __cdecl FUN_007d8920(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_1[2];
    if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}


void __thiscall FUN_007da2d0(void *this,int param_1,float param_2,float param_3)

{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort local_38 [10];
  float local_24;
  float local_20;
  float local_1c;
  float local_c;
  float local_8;
  float local_4;
  
  switch(param_1) {
  case 0:
    fVar4 = DAT_0153e5c0 * param_2 + *(float *)((int)this + 0xec);
    fVar5 = DAT_0153e5c0 * param_3;
    *(float *)((int)this + 0x48) = fVar4;
    *(float *)((int)this + 0x4c) = fVar4;
    fVar5 = *(float *)((int)this + 0xf0) - fVar5;
    *(float *)((int)this + 0x58) = fVar5;
    if (fVar5 < *(float *)((int)this + 0x114)) {
      *(float *)((int)this + 0x58) = *(float *)((int)this + 0x114);
    }
    if (*(float *)((int)this + 0x118) < *(float *)((int)this + 0x58)) {
      *(float *)((int)this + 0x58) = *(float *)((int)this + 0x118);
    }
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x58);
    return;
  case 1:
    fVar4 = param_2 * -4.0;
    fVar5 = param_3 * -4.0;
    if (*(char *)((int)this + 0x11) != '\0') {
      fVar3 = *(float *)((int)this + 0xf4) * *(float *)((int)this + 0x34);
      fVar4 = fVar3 * fVar4;
      fVar5 = fVar3 * fVar5;
    }
    if (*(char *)((int)this + 0x12) != '\0') {
      FUN_00409930(local_38);
      SP::cGonzagoSystem::HandleArgscriptMessage(local_38,(float *)((int)this + 0x78));
      FUN_004099b0(local_38);
      FUN_005a2d90(local_38,*(float *)((int)this + 0x58));
      SP::cCivilization::UpdateExpansionCity(local_38,*(float *)((int)this + 0x68));
      *(float *)((int)this + 0x9c) =
           (local_24 * fVar4 + *(float *)((int)this + 0x100)) - local_c * fVar5;
      *(float *)((int)this + 0xa0) =
           (*(float *)((int)this + 0x104) + local_20 * fVar4) - local_8 * fVar5;
      *(float *)((int)this + 0xa4) =
           (*(float *)((int)this + 0x108) + local_1c * fVar4) - local_4 * fVar5;
      *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)this + 0x9c);
      *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0xa0);
      *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)((int)this + 0xa4);
      return;
    }
    fVar4 = *(float *)((int)this + 0xf8) + fVar4;
    *(float *)((int)this + 0xcc) = fVar4;
    *(float *)((int)this + 0xd8) = fVar4;
    fVar5 = *(float *)((int)this + 0xfc) + fVar5;
    *(float *)((int)this + 0xd0) = fVar5;
    *(float *)((int)this + 0xdc) = fVar5;
    return;
  case 2:
  case 3:
  case 4:
    break;
  default:
    return;
  }
  if (param_1 == 2) {
    param_2 = param_2 * 4.0;
    goto LAB_007da4fe;
  }
  if (param_1 != 3) {
    if (param_1 != 4) goto LAB_007da4fe;
    if (ABS(param_3) <= ABS(param_2)) {
      param_2 = param_2 * -4.0;
      goto LAB_007da4fe;
    }
  }
  param_2 = param_3 * -4.0;
LAB_007da4fe:
  if (*(char *)((int)this + 0x11) != '\0') {
    fVar1 = ROUND((float10)1.4426950408889634 * (float10)param_2);
    fVar2 = (float10)f2xm1((float10)1.4426950408889634 * (float10)param_2 - fVar1);
    fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
    *(float *)((int)this + 0xd4) = (float)(fVar1 * (float10)*(float *)((int)this + 0xf4));
    *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)((int)this + 0xd4);
    return;
  }
  *(float *)((int)this + 0xd4) = *(float *)((int)this + 0xf4) + param_2;
  *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)((int)this + 0xd4);
  return;
}


void __thiscall FUN_007da5f0(void *this,ushort *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)((int)this + 0x10c);
  if (*(float *)((int)this + 0xd4) <= fVar3 && fVar3 != *(float *)((int)this + 0xd4)) {
    *(float *)((int)this + 0xd4) = fVar3;
  }
  if (*(float *)((int)this + 0x110) < *(float *)((int)this + 0xd4)) {
    *(float *)((int)this + 0xd4) = *(float *)((int)this + 0x110);
  }
  SP::cGonzagoSystem::HandleArgscriptMessage(param_1,(float *)((int)this + 0x78));
  FUN_004099b0(param_1);
  FUN_005a2d90(param_1,*(float *)((int)this + 0x58));
  SP::cCivilization::UpdateExpansionCity(param_1,*(float *)((int)this + 0x68));
  fVar3 = *(float *)(param_1 + 8);
  fVar2 = fVar3 * *(float *)((int)this + 0xcc);
  fVar1 = fVar3 * -*(float *)((int)this + 0xd0);
  fVar3 = fVar3 * -*(float *)((int)this + 0xd4);
  *(float *)(param_1 + 2) =
       *(float *)(param_1 + 0x16) * fVar1 + *(float *)(param_1 + 0x10) * fVar3 +
       *(float *)(param_1 + 10) * fVar2 + *(float *)(param_1 + 2);
  *(float *)(param_1 + 4) =
       *(float *)(param_1 + 4) +
       *(float *)(param_1 + 0x18) * fVar1 + *(float *)(param_1 + 0x12) * fVar3 +
       *(float *)(param_1 + 0xc) * fVar2;
  *(float *)(param_1 + 6) =
       *(float *)(param_1 + 6) +
       *(float *)(param_1 + 0x1a) * fVar1 + *(float *)(param_1 + 0x14) * fVar3 +
       *(float *)(param_1 + 0xe) * fVar2;
  *param_1 = *param_1 | 4;
  param_1[1] = param_1[1] + 1;
  fVar3 = *(float *)((int)this + 0xa0);
  fVar1 = *(float *)((int)this + 0xa4);
  *(float *)(param_1 + 2) = *(float *)(param_1 + 2) + *(float *)((int)this + 0x9c);
  *(float *)(param_1 + 4) = fVar3 + *(float *)(param_1 + 4);
  *(float *)(param_1 + 6) = fVar1 + *(float *)(param_1 + 6);
  *param_1 = *param_1 | 4;
  param_1[1] = param_1[1] + 1;
  return;
}


void __fastcall FUN_007db060(int param_1)

{
  int *piVar1;
  int iVar2;
  int iStack_4;
  
  iStack_4 = param_1;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(param_1 + 8))();
    while (iVar2 != 0) {
      sscanf(*(char **)(iVar2 + 4),(char *)&_Format_014129c4,&iStack_4);
      (**(code **)(*piVar1 + 0x2c))(iStack_4,*(undefined4 *)(iVar2 + 8));
      iVar2 = (**(code **)(param_1 + 8))();
    }
  }
  return;
}


undefined4 __thiscall FUN_007db0c0(void *this,LPCSTR param_1,undefined4 param_2)

{
  HMODULE pHVar1;
  FARPROC pFVar2;
  LPCSTR *_Src;
  void *pvVar3;
  LPCSTR *ppCVar4;
  int local_10 [4];
  
  if (*(HMODULE *)((int)this + 0x2c) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)((int)this + 0x2c));
    *(undefined4 *)((int)this + 0x2c) = 0;
    memset(this,0,0x2c);
  }
  pHVar1 = LoadLibraryA(param_1);
  *(HMODULE *)((int)this + 0x2c) = pHVar1;
  if (pHVar1 != (HMODULE)0x0) {
    memset(this,0,0x2c);
    pFVar2 = GetProcAddress(*(HMODULE *)((int)this + 0x2c),"oaPluginInit");
    if (pFVar2 != (FARPROC)0x0) {
      _Src = (LPCSTR *)(*pFVar2)(param_2,local_10,0,2,0,6);
      if ((_Src != (LPCSTR *)0x0) && (local_10[0] == 0)) {
        param_1 = (LPCSTR)0x2c;
        ppCVar4 = _Src;
        if ((LPCSTR)0x2b < *_Src) {
          ppCVar4 = &param_1;
        }
        pvVar3 = memcpy(this,_Src,(size_t)*ppCVar4);
        return CONCAT31((int3)((uint)pvVar3 >> 8),1);
      }
    }
  }
  pvVar3 = (void *)0x0;
  if (*(HMODULE *)((int)this + 0x2c) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)((int)this + 0x2c));
    *(undefined4 *)((int)this + 0x2c) = 0;
    pvVar3 = memset(this,0,0x2c);
  }
  return (uint)pvVar3 & 0xffffff00;
}


void FUN_007db1b0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  char **ppcVar7;
  undefined4 uVar8;
  int iStack_50;
  undefined4 local_4c [3];
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  undefined1 auStack_30 [36];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012160b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar5 = 0;
  if (piVar2 != (int *)0x0) {
    local_40 = (undefined4 *)0x0;
    local_3c = 0;
    local_38 = 0;
    local_4 = 0;
    FUN_004cd3c0(&local_40,9);
    puVar1 = local_40;
    *local_40 = 0x46170a6;
    local_40[1] = 0x461709e;
    uVar4 = local_3c - (int)local_40 >> 2;
    *(undefined1 *)(local_40 + 2) = 0x9f;
    if (uVar4 != 0) {
      do {
        uVar3 = (**(code **)(*piVar2 + 0x30))(puVar1[uVar5]);
        uVar8 = puVar1[uVar5];
        puVar6 = auStack_30;
        ppcVar7 = &_Format_014129c4;
        SP::cSPUISpace::cSPUISpace((int)puVar6);
        local_4c[0] = uVar3;
        (**(code **)(iStack_50 + 0x10))(auStack_30,2,local_4c,puVar6,ppcVar7,uVar8);
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
    if (puVar1[-1] != 0) {
      SP::cMeshSimplifier::Simplify((int)puVar1);
    }
  }
  ExceptionList = local_c;
  return;
}


int * __fastcall FUN_007dbdd0(int *param_1)

{
  (**(code **)(*param_1 + 200))(0);
  return param_1 + 0x82;
}


int * __thiscall FUN_007dfc20(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_1;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,&DAT_013ebc58,0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)param_1[1];
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
    }
    *(undefined4 **)((int)this + 4) = puVar3;
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,&DAT_013ebc58,0);
    if (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)param_1[2];
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
      *(undefined4 **)((int)this + 8) = puVar3;
      *(int *)this = *param_1;
      return this;
    }
  }
  else {
    if (iVar1 != 2) {
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(int *)this = *param_1;
      return this;
    }
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,&DAT_013ebc58,0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)param_1[1];
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
      puVar3[4] = puVar2[4];
      puVar3[5] = puVar2[5];
      puVar3[6] = puVar2[6];
    }
    *(undefined4 **)((int)this + 4) = puVar3;
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,&DAT_013ebc58,0);
    if (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)param_1[2];
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
      puVar3[4] = puVar2[4];
      puVar3[5] = puVar2[5];
      puVar3[6] = puVar2[6];
      *(undefined4 **)((int)this + 8) = puVar3;
      *(int *)this = *param_1;
      return this;
    }
  }
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)this = *param_1;
  return this;
}


undefined4 * __thiscall FUN_007e0110(void *this,int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217228;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0;
  *(undefined ***)this = &PTR_EA::Swarm::cResource::Write;
  FUN_007dfc20((void *)((int)this + 8),(int *)(param_1 + 8));
  ExceptionList = local_c;
  return this;
}


undefined4 * __thiscall FUN_007e02f0(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x4c);
  if ((1 < *(int *)((int)this + 0x54) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)((int)this + 0x38) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  eastl::fixed_hashtable_allocator_9_24_8_4_0_1_::fixed_hashtable_allocator_9_24_8_4_0_1(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_007e0570(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int local_10 [4];
  
  if (*(int *)this != 2) {
    SP::cGamePlantManager::Write(local_10,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  iVar1 = *(int *)((int)this + 4);
  *(undefined4 *)(iVar1 + 0xc) = *param_1;
  *(undefined4 *)(iVar1 + 0x10) = param_1[1];
  *(undefined4 *)(iVar1 + 0x14) = param_1[2];
  iVar1 = *(int *)((int)this + 8);
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_2[1];
  *(undefined4 *)(iVar1 + 0x14) = param_2[2];
  return;
}


undefined4 * __thiscall FUN_007e0950(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x40);
  if ((1 < *(int *)((int)this + 0x48) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)((int)this + 0x38) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  eastl::fixed_hashtable_allocator_9_24_8_4_0_1_::fixed_hashtable_allocator_9_24_8_4_0_1(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_007e0a60(void *this,void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  int aiStack_14 [4];
  undefined4 uStack_4;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar2);
  puVar2 = (undefined4 *)FUN_00838330(param_1,"vary",1);
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = *(int *)((int)this + 0xc);
    if (*(int *)(iVar1 + 0xc) != 0) {
      SP::cGamePlantManager::Write(aiStack_14,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
      _CxxThrowException(aiStack_14,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    *(float *)(*(int *)(iVar1 + 0x10) + 0xc) = (float)fVar3;
    *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)((int)this + 0xc);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar2);
  if (*(int *)(iVar1 + 0xc) != 0) {
    SP::cGamePlantManager::Write((int *)&stack0xffffffe8,
                 "Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffe8,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0xc) = uStack_4;
  *(float *)(*(int *)(iVar1 + 0x14) + 0xc) = (float)fVar3;
  return;
}


void __thiscall FUN_007e0c90(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined1 *puStack_34;
  undefined1 local_18 [4];
  undefined1 auStack_14 [20];
  
  puStack_34 = (undefined1 *)0x7e0ca4;
  FUN_00838320(param_1,1);
  puStack_34 = local_18;
  (**(code **)(**(int **)((int)this + 4) + 0xa8))();
  puVar1 = (undefined4 *)FUN_00838330(param_1,"vary",1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xa8))(auStack_14,*puVar1);
    SP::GetTribePlanConfiguration((void *)(*(int *)((int)this + 0xc) + 0xc),&puStack_34,
                 (undefined4 *)&stack0xffffffd8);
    return;
  }
  SP::GetTribePlanConfiguration((void *)(*(int *)((int)this + 0xc) + 0xc),(undefined4 *)&stack0xffffffd4,
               (undefined4 *)&DAT_01638c48);
  return;
}


void FUN_007e12a0(void)

{
  _DAT_016763d8 = &LAB_007e1270;
  return;
}


void __thiscall FUN_007e12b0(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 8,&DAT_013ebc58,0);
    }
    FUN_0099efa0(*(int *)this,*(int *)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 2;
  }
  return;
}


void __thiscall FUN_007e1930(void *this,void *param_1)

{
  FUN_00838320(param_1,0);
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x80) = 1;
  return;
}


void __thiscall FUN_007e1950(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[1] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[3];
        puVar1[3] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


void __thiscall FUN_007e1a10(void *this,void *param_1)

{
  FUN_00838320(param_1,0);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x7c) = 0xffffffff;
  return;
}


undefined4 * __thiscall FUN_007e1a30(void *this,byte param_1)

{
  eastl::fixed_hashtable_allocator_9_24_8_4_0_1_::fixed_hashtable_allocator_9_24_8_4_0_1(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void FUN_007e1a50(int *param_1,int *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))();
    }
  }
  return;
}


int * __cdecl FUN_007e1b00(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
    }
    param_3[1] = param_1[1];
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}


SP::PLANNER_BUYTOOLS_Tick(void *this,undefined4 param_1,int param_2,void *param_3,undefined1 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined *local_2c;
  undefined *local_28;
  undefined2 *local_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012165f0;
  local_c = ExceptionList;
  local_30 = param_2;
  local_38 = param_1;
  local_34 = 0x24a0e52;
  ExceptionList = &local_c;
  *(undefined1 *)((int)this + 0x81) = param_4;
  cVar1 = SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(*(undefined4 *)((int)this + 0x158),(int)&local_38);
  if (cVar1 == '\0') {
    ExceptionList = local_c;
    return 0;
  }
  uVar2 = SP::cSPUIBadges::Init(param_3,(ushort *)L"preload",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar2 != 0xffffffff) {
    iVar3 = (**(code **)(*(int *)this + 0x38))("Preload");
    if (iVar3 != -1) {
      (**(code **)(*(int *)this + 0x28))(iVar3);
    }
  }
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bae;
  local_4 = 0;
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  cVar1 = (**(code **)(*piVar4 + 0x50))();
  if (cVar1 == '\0') {
    uVar2 = SP::cSPUIBadges::Init(param_3,(ushort *)L"state",'\0',&local_2c,(undefined *)0x0);
    if (uVar2 != 0xffffffff) {
      puVar5 = eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::push_back(&uStack_1c,&local_2c);
      local_4 = CONCAT31(local_4._1_3_,1);
      iVar3 = (**(code **)(*(int *)this + 0x38))(*puVar5);
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      if ((1 < iStack_18 - iStack_20) && (iStack_20 != 0)) {
        SP::cMeshSimplifier::Simplify(iStack_20);
      }
      goto LAB_007e2408;
    }
    puVar6 = &DAT_01413510;
  }
  else {
    puVar6 = &DAT_01413524;
  }
  iVar3 = (**(code **)(*(int *)this + 0x38))(puVar6);
LAB_007e2408:
  if (iVar3 != -1) {
    (**(code **)(*(int *)this + 0x28))(iVar3);
  }
  if ((2 < (int)((int)local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
    SP::cMeshSimplifier::Simplify(local_30);
  }
  ExceptionList = pvStack_10;
  return 1;
}


void __fastcall FUN_007e24b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 2) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 8))();
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}


void __thiscall FUN_007e2ea0(void *this,undefined4 *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int *local_8;
  int local_4;
  
  pbVar5 = (byte *)*param_2;
  uVar4 = 0x811c9dc5;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(int **)(local_4 + uVar4 * 4);
  do {
    if (local_8 == (int *)0x0) {
LAB_007e2efd:
      local_8 = *(int **)(local_4 + uVar2 * 4);
      uVar4 = uVar2;
LAB_007e2f0b:
      local_4 = local_4 + uVar4 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    cVar3 = EA::VariantTypeTraits_signed_char_::GetTPTR(param_2,local_8);
    if (cVar3 != '\0') {
      if (local_8 != (int *)0x0) goto LAB_007e2f0b;
      goto LAB_007e2efd;
    }
    local_8 = (int *)local_8[5];
  } while( true );
}


void __fastcall FUN_007e2f40(int *param_1)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 9) {
    SP::PLANNER_MATING_Deactivate(piVar4);
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = local_c;
  return;
}


void * __thiscall FUN_007e34a0(void *this,int *param_1)

{
  SP::PLANNER_EQUIP_WORKERS_Activate(this,param_1);
  SP::PLANNER_EQUIP_WORKERS_Activate((void *)((int)this + 0x14),param_1 + 5);
  SP::cCityGameTuning::Init((void *)((int)this + 0x28),param_1 + 10);
  if (param_1 + 0xf != (int *)((int)this + 0x3c)) {
    SP::MainBehaviorWndProc((int *)((int)this + 0x3c),(void *)param_1[0xf],(undefined1 *)param_1[0x10]);
  }
  *(int *)((int)this + 0x4c) = param_1[0x13];
  return this;
}


void * __cdecl FUN_007e3e20(int *param_1,int *param_2,void *param_3)

{
  int *this;
  
  if (param_1 != param_2) {
    this = (int *)((int)param_3 + 0x3c);
    do {
      SP::PLANNER_EQUIP_WORKERS_Activate(param_3,param_1);
      SP::PLANNER_EQUIP_WORKERS_Activate(this + -10,param_1 + 5);
      SP::cCityGameTuning::Init(this + -5,param_1 + 10);
      if (param_1 + 0xf != this) {
        SP::MainBehaviorWndProc(this,(void *)param_1[0xf],(undefined1 *)param_1[0x10]);
      }
      this[4] = param_1[0x13];
      param_1 = param_1 + 0x14;
      param_3 = (void *)((int)param_3 + 0x50);
      this = this + 0x14;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


void __thiscall FUN_007e48f0(void *this,void *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
    piVar1[0xe] = 0;
  }
  piVar1[0xc] = 0x6f188ef2;
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsCiv((int)piVar1,0,(char *)*puVar2);
  SP::cTribePlannerWindow::UpdateList(*(void **)((int)this + 0xc),param_1,piVar1);
  return;
}


void __thiscall FUN_007e4970(void *this,void *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
    piVar1[0xe] = 0;
  }
  piVar1[0xc] = 0x6f188ef8;
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsCiv((int)piVar1,0,(char *)*puVar2);
  SP::cTribePlannerWindow::UpdateList(*(void **)((int)this + 0xc),param_1,piVar1);
  return;
}


void __thiscall FUN_007e4a80(void *this,void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    piVar4 = piVar2;
  }
  piVar4[0xc] = 0x280151d;
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))(*puVar1);
  piVar4[2] = iVar3;
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0x9c))(*puVar1);
  piVar4[4] = iVar3;
  SP::cTribePlannerWindow::UpdateList(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}


void __thiscall FUN_007e4b20(void *this,void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    piVar4 = piVar2;
  }
  piVar4[0xc] = 0x280151e;
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))(*puVar1);
  piVar4[2] = iVar3;
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar1);
  piVar4[4] = (int)(float)fVar5;
  SP::cTribePlannerWindow::UpdateList(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}


void * __thiscall FUN_007e5830(void *this,void *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_007e3e20(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 0x14) {
    SP::PLANNER_GIFTING_Deactivate(piVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x50;
  return param_1;
}


void FUN_007e5e10(void)

{
  char cVar1;
  HWND hWnd;
  DWORD DVar2;
  DWORD local_4;
  
  hWnd = GetForegroundWindow();
  if (hWnd != (HWND)0x0) {
    GetWindowThreadProcessId(hWnd,&local_4);
    DVar2 = GetCurrentProcessId();
    if (DVar2 == local_4) {
      return;
    }
  }
  cVar1 = (**(code **)(*DAT_015fd918 + 0x1c))(0x4b);
  if (cVar1 != '\0') {
    DAT_0153fb30 = SP::cCity::GrowPopulation(DAT_015fd918,0x4b);
  }
  if (DAT_0153fb30 != 0) {
    SP::cSPPlaceObjectToolStrategy::DoToolAction((DWORD *)&DAT_0153fb30);
  }
  return;
}


void __fastcall FUN_007e6090(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x160) < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0xc0) = uVar3;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x44))();
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0xc4) = uVar3;
  SP::cTribe::GetLastInteraction(0x248,param_1 + 0xb8,'\0');
  piVar2 = (int *)FUN_0067dd50();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x3c))(0);
  }
  return;
}


uint __fastcall FUN_007e66a0(uint *param_1)

{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  uint *puVar3;
  undefined4 *unaff_EDI;
  uint *local_4;
  
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    local_4 = param_1;
    if (piVar1[0xc] == 0) {
      in_EAX = 0;
    }
    else {
      in_EAX = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(piVar1[0xc]);
    }
    if (param_1[3] != piVar1[0xd] + in_EAX) {
      if (piVar1[0xc] == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(piVar1[0xc]);
      }
      param_1[3] = piVar1[0xd] + iVar2;
      in_EAX = (**(code **)(*piVar1 + 0x24))(param_1[2],&local_4);
      if ((char)in_EAX != '\0') {
        puVar3 = FUN_004e41c0(unaff_EDI);
        in_EAX = *puVar3;
        if (*param_1 != in_EAX) {
          *param_1 = in_EAX;
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}


void __fastcall FUN_007e78d0(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216be7;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_eastl::uninitialized_move_start_EA::Audio::Eapd::Symbol_EA::Audio::Eapd::Symbol;
  param_1[1] = &PTR_LAB_01413ad0;
  param_1[2] = &PTR_LAB_01413acc;
  local_4 = 0x18;
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x6e));
  iVar1 = param_1[0x69];
  if ((1 < param_1[0x6b] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x65];
  if ((1 < param_1[0x67] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4 = CONCAT31(local_4._1_3_,0x15);
  if ((int *)param_1[100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[100] + 4))();
  }
  SP::cMeshSimplifier::Simplify(param_1[99]);
  FUN_0084aad0((int *)param_1[0x5d],(int *)param_1[0x5e]);
  iVar1 = param_1[0x5d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x52];
  if ((2 < (int)(param_1[0x54] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x4e];
  if ((2 < (int)(param_1[0x50] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x4a];
  if ((2 < (int)(param_1[0x4c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4._0_1_ = 0xf;
  SP::cSPUISpace::UpdatePlanetRollover(param_1 + 0x34);
  local_4._0_1_ = 0xe;
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 4))();
  }
  local_4._0_1_ = 0xd;
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 4))();
  }
  local_4._0_1_ = 0xc;
  eastl::vector_EA::AutoRefCount_SP::cSPMissionBase_eastl::sp_vector_allocator_::size(param_1 + 0x28);
  local_4._0_1_ = 0xb;
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  local_4._0_1_ = 10;
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  local_4._0_1_ = 9;
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 0xc))();
  }
  local_4._0_1_ = 8;
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  local_4._0_1_ = 7;
  if (param_1[0x12] != 0) {
    (**(code **)(*(int *)(param_1[0x12] + 8) + 4))();
  }
  local_4._0_1_ = 6;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  local_4._0_1_ = 5;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  local_4._0_1_ = 4;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  local_4._0_1_ = 3;
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


void __fastcall FUN_007e7b50(int param_1)

{
  void *this;
  uint uVar1;
  LPCWSTR *ppWVar2;
  short *local_3c;
  undefined *local_38;
  undefined2 *local_34;
  LPCWSTR local_2c [2];
  int iStack_24;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216c20;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cUFOLocomotion::UpdateWarpMode();
  if (this != (void *)0x0) {
    local_3c = (short *)&_Src_01667bac;
    local_38 = &_Src_01667bac;
    local_34 = &DAT_01667bae;
    local_4 = 0;
    SP::cCelestialBody::cCelestialBody(0xa0214f,(undefined **)&local_3c);
    SP::UpdateFlockTuning(local_2c,(int *)&local_3c,L"LocalLogging.txt");
    local_4._0_1_ = 1;
    uVar1 = SP::cSPUISpace::ClearSelectedToolButton(local_2c[0]);
    if ((char)uVar1 == '\0') {
      ppWVar2 = (LPCWSTR *)SP::UpdateFlockTuning(&local_1c,(int *)&local_3c,L"Logging.txt");
      local_4._0_1_ = 2;
      if (ppWVar2 != local_2c) {
        FUN_00423650(local_2c,*ppWVar2,ppWVar2[1]);
      }
      local_4._0_1_ = 1;
      if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0)
         ) {
        SP::cMeshSimplifier::Simplify((int)local_1c);
      }
    }
    uVar1 = SP::cSPUISpace::ClearSelectedToolButton(local_2c[0]);
    if ((char)uVar1 != '\0') {
      local_1c = &_Src_01667bac;
      local_18 = &_Src_01667bac;
      local_14 = &DAT_01667bad;
      local_4._0_1_ = 3;
      SP::cCastingManager::ShouldActivate(&local_1c,"sinclude \"%ls\"");
      (**(code **)(**(int **)(param_1 + 0x30) + 0x20))(local_1c);
      local_4._0_1_ = 1;
      if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)local_1c);
      }
    }
    FUN_00698030(this,&DAT_013ec468,local_3c,L"Spore");
    if ((2 < (int)(iStack_24 - (int)local_2c[0] & 0xfffffffeU)) && (local_2c[0] != (LPCWSTR)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_2c[0]);
    }
    if ((2 < (int)((int)local_34 - (int)local_3c & 0xfffffffeU)) && (local_3c != (short *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_3c);
    }
  }
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_007e7d00(void *this,void *param_1)

{
  short sVar1;
  wint_t *pwVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  short *psVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  wchar_t *pwVar9;
  short *psVar10;
  wint_t **ppwVar11;
  WCHAR *pWVar12;
  wchar_t *pwVar13;
  undefined1 *this_00;
  bool bVar14;
  bool bVar15;
  wint_t *local_14c4;
  wint_t *local_14c0;
  undefined2 *local_14bc;
  wint_t *local_14b4;
  undefined2 *local_14b0;
  undefined2 *local_14ac;
  ushort *local_14a4;
  undefined *local_14a0;
  undefined2 *local_149c;
  wint_t *local_1494;
  undefined4 local_1490;
  int local_148c;
  wint_t *local_1484;
  wint_t *local_1480;
  undefined2 *local_147c;
  wint_t *local_1474;
  undefined *local_1470;
  undefined2 *local_146c;
  LPCWSTR local_1464;
  undefined *local_1460;
  undefined2 *local_145c;
  LPCWSTR local_1454;
  undefined4 local_1450;
  int local_144c;
  WCHAR local_1444 [256];
  short local_1244 [260];
  wint_t local_103c [260];
  short local_e34 [260];
  ushort local_c2c [256];
  wchar_t local_a2c [256];
  undefined1 local_82c [1040];
  undefined1 local_41c [1036];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216ca9;
  local_c = ExceptionList;
  uStack_10 = 0x7e7d1f;
  ExceptionList = &local_c;
  puVar4 = (undefined4 *)EA::AutoRefCount_cSPUILayout_::operator(param_1,0);
  SP::cSPUISpace::UpdateCaptureBarsVisibility_cStarRecord(local_41c,(wint_t *)*puVar4);
  FUN_00930cb0(local_41c,local_1244,0x104);
  SP::cSPUISpace::SetToolTip(local_a2c);
  SP::cSPUISpace::UpdateCaptureBarsVisibility_cStarRecord(local_82c,(wint_t *)local_a2c);
  SP::cSPUISpace::UpdateCaptureBarsVisibility(local_82c,local_e34,0x104);
  local_1454 = (LPCWSTR)0x0;
  local_1450 = 0;
  local_144c = 0;
  cSPBoundingBox::Transform(&local_1454,local_e34);
  local_4 = 0;
  psVar5 = local_1244;
  while (local_1244[0] != 0) {
    psVar5 = psVar5 + 1;
    local_1244[0] = *psVar5;
  }
  FUN_00429580(&local_1454,local_1244,local_1244 + ((int)psVar5 - (int)local_1244 >> 1));
  uVar6 = SP::cSPUISpace::ClearSelectedToolButton(local_1454);
  if ((char)uVar6 == '\0') {
    this_00 = local_41c;
  }
  else {
    this_00 = local_82c;
  }
  SP::cSPUISpace::UpdateCaptureBarsVisibility(this_00,local_103c,0x104);
  SP::cCelestialBody::UpdatePosition(0xa0214a,local_103c);
  local_14c4 = (wint_t *)&_Src_01667bac;
  local_14c0 = (wint_t *)&_Src_01667bac;
  local_14bc = &DAT_01667bae;
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar6 = SP::cSPUIBadges::Init(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  bVar14 = uVar6 == 0xffffffff;
  uVar6 = SP::cSPUIBadges::Init(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  bVar15 = uVar6 != 0xffffffff;
  uVar6 = SP::cSPUIBadges::Init(param_1,(ushort *)L"dataDir",'\0',&local_14c4,(undefined *)0x0);
  if (uVar6 == 0xffffffff) {
    if (bVar15 || bVar14) {
      uVar7 = eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1((HKEY)0x80000002,(LPCWSTR)PTR_u_SOFTWARE_Electronic_Arts_SPORE_0153f850,
                           (LPCWSTR)PTR_u_DataDir_0153f854,&local_14c4);
      if (((char)uVar7 != '\0') && (iVar8 = FUN_004f6ab0(&local_14c4,0x22,1), iVar8 != -1)) {
        FUN_00423650(&local_14c4,local_14c4 + 1,local_14c4 + iVar8);
      }
      goto LAB_007e7f30;
    }
    if (local_14c4 == local_14c0) {
      SP::RCGetHealthStrength(&local_14c4,(short *)&DAT_01413c6c);
      uVar7 = FUN_006baec0(&local_14c4);
      if ((char)uVar7 == '\0') {
        SP::RCGetHealthStrength(&local_14c4,(short *)&DAT_01413c64);
      }
    }
LAB_007e7f3b:
    uVar6 = SP::cSPUIBadges::Init(param_1,(ushort *)L"baseGame",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar6 != 0xffffffff) {
      *(undefined1 *)((int)this + 0x158) = 1;
    }
    if (*(char *)((int)this + 0x158) != '\0') {
      pwVar9 = L"BaseData";
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_14c4,L"BaseData",L"BaseData" + ((int)(pwVar13 + -0xa09e3b) >> 1));
      uVar7 = FUN_006baec0(&local_14c4);
      if (((char)uVar7 == '\0') && (local_14c4 != local_14c0)) {
        *local_14c4 = 0;
        local_14c0 = local_14c4;
      }
    }
  }
  else {
LAB_007e7f30:
    if (!bVar15 && !bVar14) goto LAB_007e7f3b;
  }
  SP::cCelestialBody::UpdatePosition(0xa02149,local_14c4);
  psVar10 = (short *)SP::cCheatObject::AsInterface();
  sVar1 = *psVar10;
  psVar5 = psVar10;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_00423650(&local_14c4,psVar10,psVar10 + ((int)psVar5 - (int)psVar10 >> 1));
  local_1474 = (wint_t *)&_Src_01667bac;
  local_1470 = &_Src_01667bac;
  local_146c = &DAT_01667bae;
  local_4._0_1_ = 2;
  ppwVar11 = (wint_t **)SP::UpdateFlockTuning(&local_14b4,(int *)&local_14c4,L"Locale/");
  local_4._0_1_ = 3;
  if (ppwVar11 != &local_1474) {
    FUN_00423650(&local_1474,*ppwVar11,ppwVar11[1]);
  }
  local_4._0_1_ = 2;
  if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) && (local_14b4 != (wint_t *)0x0))
  {
    SP::cMeshSimplifier::Simplify((int)local_14b4);
  }
  SP::cCelestialBody::UpdatePosition(0x45962cc,local_1474);
  local_14a4 = (ushort *)&_Src_01667bac;
  local_14a0 = &_Src_01667bac;
  local_149c = &DAT_01667bae;
  local_4._0_1_ = 4;
  if (bVar15 || bVar14) {
    local_14b4 = (wint_t *)&_Src_01667bac;
    local_14b0 = (undefined2 *)&_Src_01667bac;
    local_14ac = &DAT_01667bae;
    local_4 = CONCAT31(local_4._1_3_,5);
    uVar7 = SP::cBuildingHouse::GetDebugToolTip(2,&local_14b4);
    uVar6 = SP::cBuilding::cBuilding((uint)((char)uVar7 != '\0'));
    if ((char)uVar6 == '\0') {
      psVar5 = (short *)&DAT_01413c6c;
      do {
        psVar10 = psVar5;
        psVar5 = psVar10 + 1;
      } while (*psVar5 != 0);
      FUN_00423650(&local_14a4,&DAT_01413c6c,
                   (undefined2 *)(&DAT_01413c6c + ((int)(psVar10 + -0xa09e35) >> 1) * 2));
      uVar7 = FUN_006baec0(&local_14a4);
      if ((char)uVar7 == '\0') {
        SP::RCGetHealthStrength(&local_14a4,(short *)&DAT_01413c64);
      }
    }
    else {
      FUN_00423650(&local_14a4,local_14b4,local_14b0);
    }
    local_4._0_1_ = 4;
    if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) &&
       (local_14b4 != (wint_t *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_14b4);
    }
  }
  else {
    if (*(char *)((int)this + 0x158) == '\0') {
      psVar5 = (short *)&DAT_01413c6c;
      do {
        psVar10 = psVar5;
        psVar5 = psVar10 + 1;
      } while (*psVar5 != 0);
      FUN_00423650(&local_14a4,&DAT_01413c6c,
                   (undefined2 *)(&DAT_01413c6c + ((int)(psVar10 + -0xa09e35) >> 1) * 2));
    }
    else {
      pwVar9 = L"BaseData/";
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_14a4,L"BaseData/",L"BaseData/" + ((int)(pwVar13 + -0xa09e1f) >> 1));
      uVar7 = FUN_006baec0(&local_14a4);
      if ((char)uVar7 == '\0') {
        SP::RCGetHealthStrength(&local_14a4,(short *)&DAT_01413c6c);
      }
    }
    uVar7 = FUN_006baec0(&local_14a4);
    if ((char)uVar7 == '\0') {
      SP::RCGetHealthStrength(&local_14a4,(short *)&DAT_01413c64);
    }
  }
  SP::cSPUISpace::DisplayStarPlanet(local_c2c,(wint_t *)L"Config/",local_14a4,4);
  SP::cCelestialBody::UpdatePosition(0xa0214f,local_c2c);
  local_1494 = (wint_t *)0x0;
  local_1490 = 0;
  local_148c = 0;
  cSPBoundingBox::Transform(&local_1494,L"UserData/");
  local_4._0_1_ = 6;
  *(undefined1 *)((int)this + 0x159) = 0;
  uVar6 = SP::cSPUIBadges::Init(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x159) = 1;
  }
  uVar6 = SP::cSPUIBadges::Init(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x159) = 0;
  }
  uVar6 = SP::cSPUIBadges::Init(param_1,(ushort *)L"userDataDir",'\0',&local_1494,(undefined *)0x0);
  if (uVar6 == 0xffffffff) {
    if (*(char *)((int)this + 0x159) == '\0') {
      SP::cSPUISpace::SetToolTip(10,local_1444,'\0');
      pWVar12 = local_1444;
      while (local_1444[0] != L'\0') {
        pWVar12 = pWVar12 + 1;
        local_1444[0] = *pWVar12;
      }
      FUN_00423650(&local_1494,local_1444,local_1444 + ((int)pWVar12 - (int)local_1444 >> 1));
      FUN_00429580(&local_1494,*(undefined2 **)((int)this + 0x138),
                   *(undefined2 **)((int)this + 0x13c));
    }
    else {
      pwVar9 = L"UserData/";
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_1494,L"UserData/",L"UserData/" + ((int)(pwVar13 + -0xa09e0d) >> 1));
      ppwVar11 = (wint_t **)SP::UpdateFlockTuning(&local_14b4,(int *)&local_14c4,L"../UserData/");
      local_4._0_1_ = 7;
      if (ppwVar11 != &local_1494) {
        FUN_00423650(&local_1494,*ppwVar11,ppwVar11[1]);
      }
      local_4._0_1_ = 6;
      if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) &&
         (local_14b4 != (wint_t *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)local_14b4);
      }
    }
  }
  SP::cCelestialBody::UpdatePosition(0xa0214b,local_1494);
  if (*(char *)((int)this + 0x159) == '\0') {
    SP::cSPUISpace::SetToolTip(8,local_1444,'\0');
    local_14b4 = (wint_t *)0x0;
    local_14b0 = (undefined2 *)0x0;
    local_14ac = (undefined2 *)0x0;
    cSPBoundingBox::Transform(&local_14b4,local_1444);
    local_4._0_1_ = 8;
    FUN_00429580(&local_14b4,*(undefined2 **)((int)this + 0x148),*(undefined2 **)((int)this + 0x14c)
                );
    pwVar2 = local_14b4;
    SP::cCelestialBody::UpdatePosition(0xa02151,local_14b4);
    if ((2 < (int)((int)local_14ac - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wint_t *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)pwVar2);
    }
  }
  else {
    SP::cCelestialBody::UpdatePosition(0xa02151,local_1494);
  }
  local_1484 = (wint_t *)&_Src_01667bac;
  local_1480 = (wint_t *)&_Src_01667bac;
  local_147c = &DAT_01667bae;
  local_4 = CONCAT31(local_4._1_3_,9);
  uVar6 = SP::cSPUIBadges::Init(param_1,(ushort *)L"dataBaseDir",'\0',&local_1484,(undefined *)0x0);
  if (((uVar6 == 0xffffffff) && (*(char *)((int)this + 0x159) != '\0')) &&
     (*(char *)((int)this + 0x158) == '\0')) {
    SP::RCGetHealthStrength(&local_1484,L"BaseData");
    uVar7 = FUN_006baec0(&local_1484);
    if ((char)uVar7 == '\0') {
      if (local_1484 != local_1480) {
        *local_1484 = 0;
        local_1480 = local_1484;
      }
      goto LAB_007e85c9;
    }
  }
  if (local_1484 != local_1480) {
    SP::cCelestialBody::UpdatePosition(0x6cbed39,local_1484);
    psVar10 = (short *)SP::cCelestialBody::Shutdown();
    sVar1 = *psVar10;
    psVar5 = psVar10;
    while (sVar1 != 0) {
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
    }
    FUN_00423650(&local_1474,psVar10,psVar10 + ((int)psVar5 - (int)psVar10 >> 1));
    pwVar9 = L"Locale/";
    do {
      pwVar13 = pwVar9;
      pwVar9 = pwVar13 + 1;
    } while (*pwVar9 != L'\0');
    FUN_00429580(&local_1474,L"Locale/",L"Locale/" + ((int)(pwVar13 + -0xa09e29) >> 1));
    SP::cCelestialBody::UpdatePosition(0x6cbed3a,local_1474);
  }
LAB_007e85c9:
  puVar3 = local_146c;
  local_1464 = (LPCWSTR)&_Src_01667bac;
  local_1460 = &_Src_01667bac;
  local_145c = &DAT_01667bae;
  local_4 = CONCAT31(local_4._1_3_,10);
  SP::cCelestialBody::cCelestialBody(0xa02151,(undefined **)&local_1464);
  psVar5 = (short *)&DAT_01413bc4;
  do {
    psVar10 = psVar5;
    psVar5 = psVar10 + 1;
  } while (*psVar5 != 0);
  FUN_00429580(&local_1464,(undefined2 *)&DAT_01413bc4,
               (undefined2 *)(&DAT_01413bc4 + ((int)(psVar10 + -0xa09de1) >> 1) * 2));
  SP::cCelestialBody::UpdatePosition(0x60ba02f,(wint_t *)local_1464);
  SP::cSPUISpace::SetButtonActive(local_1464);
  uVar6 = SP::cSPUIBadges::Init(param_1,(ushort *)&DAT_01413bbc,'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x188) = 1;
  }
  if ((2 < (int)((int)local_145c - (int)local_1464 & 0xfffffffeU)) && (local_1464 != (LPCWSTR)0x0))
  {
    SP::cMeshSimplifier::Simplify((int)local_1464);
  }
  if ((2 < (int)((int)local_147c - (int)local_1484 & 0xfffffffeU)) && (local_1484 != (wint_t *)0x0))
  {
    SP::cMeshSimplifier::Simplify((int)local_1484);
  }
  if ((2 < (int)(local_148c - (int)local_1494 & 0xfffffffeU)) && (local_1494 != (wint_t *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1494);
  }
  if ((2 < (int)((int)local_149c - (int)local_14a4 & 0xfffffffeU)) && (local_14a4 != (ushort *)0x0))
  {
    SP::cMeshSimplifier::Simplify((int)local_14a4);
  }
  if ((2 < (int)((int)puVar3 - (int)local_1474 & 0xfffffffeU)) && (local_1474 != (wint_t *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1474);
  }
  if ((2 < (int)((int)local_14bc - (int)local_14c4 & 0xfffffffeU)) && (local_14c4 != (wint_t *)0x0))
  {
    SP::cMeshSimplifier::Simplify((int)local_14c4);
  }
  if ((2 < (int)(local_144c - (int)local_1454 & 0xfffffffeU)) && (local_1454 != (LPCWSTR)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1454);
  }
  ExceptionList = local_c;
  return;
}


undefined4 * __thiscall FUN_007e8b70(void *this,byte param_1)

{
  FUN_007e78d0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_007e9350(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    SP::cCityInputStrategy::PrepareCommodityNodeMenu(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_007e9d00(void *this,short *param_1)

{
  int *piVar1;
  int local_1c [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  ExceptionList = &local_c;
  cSPBoundingBox::Transform(local_1c,param_1);
  local_4 = 0;
  SP::cGGECameraController::Update((void *)((int)this + 0x174),local_1c);
  local_4 = 0xffffffff;
  if ((2 < (int)(local_1c[2] - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_1c[0]);
  }
  if (*(int *)((int)this + 0x16c) != 0) {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x18))(0x462dde3,0,0,0);
  }
  ExceptionList = local_c;
  return;
}


undefined4 * __fastcall FUN_007ea2f0(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213623;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCreatureTimerBar::Init(param_1);
  local_4 = 0;
  *param_1 = &PTR_LAB_014140a4;
  SP::cCreatureCamera::UpdateCamera(param_1 + 4,1);
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::lerp(param_1 + 4,"Application control","-listPacks^");
  ExceptionList = local_c;
  return param_1;
}


void __thiscall FUN_007eaf50(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


int __fastcall FUN_007eb090(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_1 + 0x10);
  iVar4 = *piVar6;
  iVar3 = 0;
  if (iVar4 == 0) {
    piVar6 = piVar6 + 1;
    iVar4 = *piVar6;
    while (iVar4 == 0) {
      piVar6 = piVar6 + 1;
      iVar4 = *piVar6;
    }
    iVar4 = *piVar6;
  }
  while (iVar4 != *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4)) {
    iVar5 = 0;
    for (puVar2 = *(undefined4 **)(iVar4 + 4); puVar2 != (undefined4 *)(iVar4 + 4);
        puVar2 = (undefined4 *)*puVar2) {
      iVar5 = iVar5 + 1;
    }
    iVar3 = iVar3 + iVar5;
    iVar4 = *(int *)(iVar4 + 0x10);
    while (iVar4 == 0) {
      piVar1 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      iVar4 = *piVar1;
    }
  }
  return iVar3;
}


void __fastcall FUN_007eb7c0(int param_1)

{
  SP::cCityDisplayStrategy::_cCityDisplayStrategy((undefined4 *)(param_1 + 4));
  return;
}


void FUN_007eb7d0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = (int *)SP::cCityDisplayStrategy::cCityDisplayStrategy(param_2 + 2);
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}


undefined4 * FUN_007eb8d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    eastl::map_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_EA::COM::IUnknown32_eastl::less_EA::AutoRefCount_SP::cVehicle_eastl::allocator_::operator(puVar1 + 1,param_1 + 1);
  }
  puVar1[4] = 0;
  ExceptionList = local_c;
  return puVar1;
}


void __thiscall FUN_007ebba0(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint **ppuVar6;
  int *piVar7;
  uint *local_18;
  int local_14;
  uint *local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  piVar5 = param_1;
  piVar7 = (int *)0x0;
  do {
    if ((param_2 == (int *)0xffffffff) || (piVar7 == param_2)) {
      uVar1 = *(uint *)((int)this + 0x14);
      iVar2 = *(int *)((int)this + 0x10);
      for (puVar3 = *(uint **)(iVar2 + ((uint)piVar7 % uVar1) * 4); puVar3 != (uint *)0x0;
          puVar3 = (uint *)puVar3[4]) {
        if (piVar7 == (int *)*puVar3) {
          local_18 = puVar3;
          local_14 = iVar2 + ((uint)piVar7 % uVar1) * 4;
          ppuVar6 = &local_18;
          goto LAB_007ebc01;
        }
      }
      local_10 = *(uint **)(iVar2 + uVar1 * 4);
      local_c = iVar2 + uVar1 * 4;
      ppuVar6 = &local_10;
LAB_007ebc01:
      if ((*ppuVar6 != *(uint **)(iVar2 + *(int *)((int)this + 0x14) * 4)) &&
         (puVar3 = *ppuVar6 + 1, puVar3 != (uint *)0x0)) {
        for (puVar4 = (uint *)*puVar3; puVar4 != puVar3; puVar4 = (uint *)*puVar4) {
          local_8 = puVar4[2];
          local_4 = puVar4[3];
          eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_1_1_::DoInsertValue_cGlowInfo_cGlowInfo_1(piVar5,&local_8,1,0);
          param_1 = piVar7;
          eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar5,(uint *)&param_1,1,0);
          param_1 = (int *)puVar4[4];
          eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar5,(uint *)&param_1,1,0);
          eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar5,(uint *)puVar4[5],(int)(puVar4[6] - puVar4[5]) >> 2,0);
        }
      }
      if (piVar7 == (int *)0xffffffff) {
        param_1 = piVar7;
        SP::cCityDisplayStrategy::NoteVehicleAdded(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
        *(undefined4 *)((int)this + 0x18) = 0;
      }
      else {
        param_1 = piVar7;
        SP::cCityDisplayStrategy::NoteVehicleAdded((void *)((int)this + 0xc),(uint *)&param_1);
      }
    }
    piVar7 = (int *)((int)piVar7 + 1);
    if ((int *)0x6 < piVar7) {
      return;
    }
  } while( true );
}


void __cdecl FUN_007ec550(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 3;
  }
  return;
}


int * __cdecl FUN_007ec580(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = param_2;
  piVar3 = (int *)((param_2[1] - *param_2) / 0xc);
  param_2 = piVar3;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)&param_2,1,0);
  if (piVar3 != (int *)0x0) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x38))(*piVar1 + iVar2,0xc);
      iVar2 = iVar2 + 0xc;
      piVar3 = (int *)((int)piVar3 + -1);
    } while (piVar3 != (int *)0x0);
  }
  return param_1;
}


void __fastcall FUN_007ec5e0(undefined4 *param_1)

{
  *param_1 = &PTR_EA::Audio::Eapd::Random::RandomMersenneTwister::Reload;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = &DAT_01667bae;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &_Src_01667bac;
  param_1[10] = 0x41400000;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = DAT_01639970;
  param_1[0xf] = DAT_01639974;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return;
}


void __thiscall FUN_007ee060(void *this,float param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_24;
  
  if ((*(int *)((int)this + 0x18) < 0) && (SP::cBuildingTuning::SetValues((int)this), *(int *)((int)this + 0x18) < 0))
  {
    (**(code **)(*(int *)this + 0xc))(1);
    return;
  }
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x6c);
  local_24 = *(float *)((int)this + 0x1c);
  if (pfVar2 != *(float **)(iVar1 + 0x70)) {
    iVar3 = (*(int *)(iVar1 + 0x70) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar6 = *pfVar2;
    }
    else {
      fVar7 = (float)iVar3;
      if (iVar3 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar7 = fVar7 * *(float *)((int)this + 0x2c);
      iVar3 = (int)fVar7;
      fVar7 = fVar7 - (float)iVar3;
      if (fVar7 <= 0.0) {
        fVar6 = *(float *)(*(int *)(iVar1 + 0x6c) + iVar3 * 4);
      }
      else {
        fVar6 = *(float *)(*(int *)(iVar1 + 0x6c) + iVar3 * 4);
        fVar6 = (*(float *)(*(int *)(iVar1 + 0x6c) + 4 + iVar3 * 4) - fVar6) * fVar7 + fVar6;
      }
    }
    local_24 = fVar6 * local_24;
  }
  if ((*(int *)((int)this + 0x44) == 0) &&
     ((*(uint *)(*(int *)((int)this + 0xc) + 0x20) & *(uint *)(*(int *)((int)this + 0xc) + 0x24)) !=
      0xffffffff)) {
    SP::cCivilization::_cCivilization((int)this + 0x30);
  }
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x44);
  fVar7 = 1.0;
  fVar6 = 1.0;
  fVar5 = 1.0;
  fVar8 = 1.0;
  if (pfVar2 != *(float **)(iVar1 + 0x48)) {
    iVar3 = (*(int *)(iVar1 + 0x48) - (int)pfVar2) / 0xc + -1;
    if (iVar3 == 0) {
      fVar7 = *pfVar2;
      fVar6 = pfVar2[1];
      fVar5 = pfVar2[2];
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * *(float *)((int)this + 0x2c);
      iVar3 = (int)fVar5;
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        fVar7 = *(float *)(*(int *)(iVar1 + 0x44) + iVar3 * 0xc);
        iVar1 = *(int *)(iVar1 + 0x44) + iVar3 * 0xc;
        fVar6 = *(float *)(iVar1 + 4);
        fVar5 = *(float *)(iVar1 + 8);
      }
      else {
        iVar1 = *(int *)(iVar1 + 0x44);
        pfVar2 = (float *)(iVar1 + iVar3 * 0xc);
        fVar7 = *pfVar2 + (*(float *)(iVar1 + 0xc + iVar3 * 0xc) - *(float *)(iVar1 + iVar3 * 0xc))
                          * fVar5;
        fVar6 = pfVar2[1] +
                (*(float *)(iVar1 + 0x10 + iVar3 * 0xc) - *(float *)(iVar1 + 4 + iVar3 * 0xc)) *
                fVar5;
        fVar5 = pfVar2[2] +
                (*(float *)(iVar1 + 0x14 + iVar3 * 0xc) - *(float *)(iVar1 + 8 + iVar3 * 0xc)) *
                fVar5;
      }
    }
  }
  iVar1 = *(int *)((int)this + 0xc);
  pfVar2 = *(float **)(iVar1 + 0x58);
  if (pfVar2 != *(float **)(iVar1 + 0x5c)) {
    iVar3 = (*(int *)(iVar1 + 0x5c) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar8 = *pfVar2;
    }
    else {
      fVar4 = (float)iVar3;
      if (iVar3 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar4 = fVar4 * *(float *)((int)this + 0x2c);
      iVar3 = (int)fVar4;
      fVar4 = fVar4 - (float)iVar3;
      if (fVar4 <= 0.0) {
        fVar8 = *(float *)(*(int *)(iVar1 + 0x58) + iVar3 * 4);
      }
      else {
        fVar8 = *(float *)(*(int *)(iVar1 + 0x58) + iVar3 * 4);
        fVar8 = (*(float *)(*(int *)(iVar1 + 0x58) + 4 + iVar3 * 4) - fVar8) * fVar4 + fVar8;
      }
    }
  }
  SP::cSPCreatureBase::GetBodyPartPositionAndOrientation_cSPVector3_cSPQuaternion_eCreatureParts_bool8_int(*(void **)((int)this + 0x10),*(int *)((int)this + 0x18),*(float *)((int)this + 0x20),
               *(undefined4 *)((int)this + 0x24),*(undefined4 *)((int)this + 0x28),local_24,fVar7,
               fVar6,fVar5,fVar8,*(float *)(*(int *)((int)this + 0xc) + 0x38),
               *(float *)(*(int *)((int)this + 0xc) + 0x3c));
  fVar7 = *(float *)(*(int *)((int)this + 0xc) + 0x40) * param_1 + *(float *)((int)this + 0x2c);
  *(float *)((int)this + 0x2c) = fVar7;
  if (1.0 <= fVar7) {
    if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 1 & 1) != 0) {
      *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
      return;
    }
    (**(code **)(*(int *)this + 0xc))(0);
  }
  return;
}


undefined4 * __cdecl FUN_007ee3e0(undefined4 param_1)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121720a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x48,"Swarm",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = SP::cBuildingTuning::SetValues(this,param_1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


void __cdecl FUN_007ee480(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(*param_2 + 0x38))(param_1 + 8,0xc);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_2,(uint *)&stack0x00000000,1,0);
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_1_1_::DoInsertValue_cGlowInfo_cGlowInfo_1(param_2,(uint *)&stack0xfffffff0,1,0);
  iVar2 = param_1 + 0x3c;
  iVar1 = 8;
  do {
    (**(code **)(*param_2 + 0x38))(iVar2 + -0xc,0xc);
    (**(code **)(*param_2 + 0x38))(iVar2,0xc);
    iVar2 = iVar2 + 0x18;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


void __thiscall FUN_007ee780(void *this,void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(iVar1 + 0x98))(*puVar2);
  *(float *)(*(int *)((int)this + 0xc) + 0x1c) = (float)fVar3;
  return;
}


void __cdecl FUN_007ef5d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 4;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    iVar2 = iVar3 * 0x10 + param_1;
    do {
      iVar3 = iVar3 + -1;
      SP::nCityGameFormulas::cChancePlayerRaidSuccessful::RunFormula(param_1,iVar3,iVar1,iVar3,*(undefined4 *)(iVar2 + -0x10),
                   *(undefined4 *)(iVar2 + -0xc),*(undefined4 *)(iVar2 + -8),
                   *(undefined4 *)(iVar2 + -4));
      iVar2 = iVar2 + -0x10;
    } while (iVar3 != 0);
  }
  return;
}


void __thiscall FUN_007efc90(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
    }
  }
  else {
    SP::nCityGameFormulas::cRaidFarmFormula::RunFormula(this,puVar1,param_1);
  }
  iVar2 = *(int *)((int)this + 4);
  SP::nCityGameFormulas::cTribeChanceToRaid::RunFormula(*(int *)this,0,(iVar2 - *(int *)this >> 4) + -1,*(undefined4 *)(iVar2 + -0x10),
               *(undefined4 *)(iVar2 + -0xc),*(undefined4 *)(iVar2 + -8),*(undefined4 *)(iVar2 + -4)
              );
  return;
}


SP::nCityGameFormulas::cVehicleStatFormula::ConvertStats(void *this,float param_1,float param_2,float param_3,void *param_4,void *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float *pfVar11;
  char *pcVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined1 *puVar15;
  double *pdVar16;
  float *pfVar17;
  undefined4 *puVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  undefined1 *local_618;
  float *local_614;
  void *local_610;
  float local_60c;
  float local_608;
  float local_604;
  float local_600;
  float local_5fc;
  float local_5f8;
  float *local_5f4;
  float *local_5f0;
  float local_5ec;
  undefined1 *local_5e8;
  float *local_5e4;
  float local_5e0;
  char *local_5dc;
  undefined8 local_5d8;
  undefined1 *local_5d0;
  float local_5cc;
  float local_5c8;
  float local_5c4;
  double *local_5c0;
  undefined4 *local_5bc;
  undefined4 local_5b8;
  float local_5a8;
  float local_5a4;
  float local_5a0 [8];
  float local_580;
  float local_57c;
  undefined4 local_578;
  undefined4 local_574;
  undefined4 local_570;
  undefined4 local_56c;
  undefined1 *local_564;
  double local_560;
  undefined1 *local_558;
  undefined4 local_554;
  double local_550;
  undefined1 *local_548;
  undefined4 local_544;
  double local_540;
  undefined1 *local_538;
  undefined4 local_534;
  undefined4 local_52c;
  undefined4 local_528;
  undefined4 local_524;
  undefined4 local_51c;
  undefined4 local_518;
  undefined4 local_514;
  float local_510 [88];
  undefined1 local_3b0 [56];
  float local_378 [203];
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_0121731b;
  local_4c = ExceptionList;
  local_510[0x40] = 1.4013e-45;
  local_510[0x48] = 8.40779e-45;
  local_510[0x49] = 1.4013e-45;
  local_510[0x4d] = 8.40779e-45;
  local_510[0x57] = 8.40779e-45;
  local_510[0x41] = 2.8026e-45;
  local_510[0x42] = 5.60519e-45;
  local_510[0x43] = 0.0;
  local_510[0x44] = 7.00649e-45;
  local_510[0x45] = 4.2039e-45;
  local_510[0x46] = 0.0;
  local_510[0x47] = 4.2039e-45;
  local_510[0x4a] = 9.80909e-45;
  local_510[0x4b] = 2.8026e-45;
  local_510[0x4c] = 0.0;
  local_510[0x4e] = 7.00649e-45;
  local_510[0x4f] = 1.4013e-45;
  local_510[0x50] = 5.60519e-45;
  local_510[0x51] = 9.80909e-45;
  local_510[0x52] = 2.8026e-45;
  local_510[0x53] = 9.80909e-45;
  local_510[0x54] = 5.60519e-45;
  local_510[0x55] = 4.2039e-45;
  local_510[0x56] = 7.00649e-45;
  local_510[0] = -NAN;
  local_510[1] = 2.8026e-45;
  local_510[2] = 5.60519e-45;
  local_510[3] = -NAN;
  local_510[4] = 1.4013e-45;
  local_510[5] = -NAN;
  local_510[6] = -NAN;
  local_510[7] = -NAN;
  local_510[8] = 7.00649e-45;
  local_510[9] = -NAN;
  local_510[10] = -NAN;
  local_510[0xb] = 0.0;
  local_510[0xc] = -NAN;
  local_510[0xd] = 4.2039e-45;
  local_510[0xe] = -NAN;
  local_510[0xf] = -NAN;
  local_510[0x10] = 4.2039e-45;
  local_510[0x11] = -NAN;
  local_510[0x12] = -NAN;
  local_510[0x13] = 8.40779e-45;
  local_510[0x14] = -NAN;
  local_510[0x15] = -NAN;
  local_510[0x16] = 0.0;
  local_510[0x17] = -NAN;
  local_510[0x18] = -NAN;
  local_510[0x19] = 9.80909e-45;
  local_510[0x1a] = 1.4013e-45;
  local_510[0x1b] = -NAN;
  local_510[0x1c] = -NAN;
  local_510[0x1d] = -NAN;
  local_510[0x1e] = -NAN;
  local_510[0x1f] = 2.8026e-45;
  local_510[0x20] = 8.40779e-45;
  local_510[0x21] = -NAN;
  local_510[0x22] = -NAN;
  local_510[0x23] = -NAN;
  local_510[0x24] = -NAN;
  local_510[0x25] = 0.0;
  local_510[0x26] = 7.00649e-45;
  local_510[0x27] = -NAN;
  local_510[0x28] = -NAN;
  local_510[0x29] = 5.60519e-45;
  local_510[0x2a] = -NAN;
  local_510[0x2b] = -NAN;
  local_510[0x2c] = 9.80909e-45;
  fVar23 = *(float *)((int)this + 0x6c) * param_1 + *(float *)((int)this + 0x74) * param_3 +
           *(float *)((int)this + 0x70) * param_2;
  local_5a0[1] = *(float *)((int)this + 0x84) * param_1 + *(float *)((int)this + 0x8c) * param_3 +
                 *(float *)((int)this + 0x88) * param_2;
  local_5a0[2] = *(float *)((int)this + 0x9c) * param_1 + *(float *)((int)this + 0xa4) * param_3 +
                 *(float *)((int)this + 0xa0) * param_2;
  local_5a0[3] = *(float *)((int)this + 0xb4) * param_1 + *(float *)((int)this + 0xbc) * param_3 +
                 *(float *)((int)this + 0xb8) * param_2;
  local_5a0[4] = *(float *)((int)this + 0xcc) * param_1 + *(float *)((int)this + 0xd4) * param_3 +
                 *(float *)((int)this + 0xd0) * param_2;
  local_5a0[5] = *(float *)((int)this + 0xe4) * param_1 + *(float *)((int)this + 0xec) * param_3 +
                 *(float *)((int)this + 0xe8) * param_2;
  local_510[0x2d] = -NAN;
  local_510[0x2e] = -NAN;
  local_510[0x2f] = 1.4013e-45;
  local_510[0x30] = -NAN;
  local_510[0x31] = -NAN;
  local_510[0x32] = 9.80909e-45;
  local_510[0x33] = -NAN;
  local_510[0x34] = 2.8026e-45;
  local_510[0x35] = -NAN;
  local_510[0x36] = -NAN;
  local_510[0x37] = 5.60519e-45;
  local_510[0x38] = -NAN;
  local_510[0x39] = -NAN;
  local_510[0x3a] = -NAN;
  local_510[0x3b] = 7.00649e-45;
  local_510[0x3c] = -NAN;
  local_510[0x3d] = 8.40779e-45;
  local_510[0x3e] = 4.2039e-45;
  local_510[0x3f] = -NAN;
  local_5a0[0] = fVar23;
  local_5a0[6] = *(float *)((int)this + 0xfc) * param_1 + *(float *)((int)this + 0x104) * param_3 +
                 *(float *)((int)this + 0x100) * param_2;
  local_5a0[7] = *(float *)((int)this + 0x114) * param_1 + *(float *)((int)this + 0x11c) * param_3 +
                 *(float *)((int)this + 0x118) * param_2;
  local_614 = (float *)0x0;
  pfVar11 = (float *)&DAT_00000001;
  fVar24 = fVar23;
  do {
    fVar26 = local_5a0[(int)pfVar11];
    local_5a8 = fVar26;
    if ((fVar24 <= fVar26) && (local_5a8 = fVar24, fVar23 < fVar26)) {
      fVar23 = fVar26;
      local_614 = pfVar11;
    }
    pfVar11 = (float *)((int)pfVar11 + 1);
    fVar24 = local_5a8;
  } while ((int)pfVar11 < 8);
  iVar8 = *(int *)((int)this + 0x10);
  local_5dc = *(char **)(iVar8 + 0x14);
  fVar24 = *(float *)(iVar8 + 8) * param_1 + *(float *)(iVar8 + 0x10) * param_3 +
           *(float *)(iVar8 + 0xc) * param_2;
  local_5f0 = (float *)((fVar23 - fVar24) / (float)local_5dc);
  ExceptionList = &local_4c;
  local_610 = this;
  dVar27 = floor((double)(float)local_5f0);
  local_5ec = (float)local_5dc * (float)dVar27 + fVar24;
  local_5f0 = (float *)((uint)(float)dVar27 & 0xffffff00);
  puVar15 = local_3b0;
  local_5c0 = (double *)0x0;
  local_5bc = (undefined4 *)0x0;
  local_5b8 = 0;
  local_5e8 = puVar15;
  FUN_007ef5d0(0,0);
  fVar23 = local_5a0[(int)local_614];
  local_5f4 = (float *)(local_3b0 + (int)local_614 * 0xc + -0x60);
  local_44 = 0;
  local_5e0 = 1.4013e-45;
  pfVar11 = local_378;
  local_5dc = (char *)0x3;
  do {
    fVar24 = *local_5f4;
    local_5f0 = (float *)local_5a0[(int)fVar24];
    fVar26 = (float)local_5f0 - fVar23;
    *puVar15 = 0;
    pfVar11[-0xd] = (float)local_614;
    pfVar11[-0xc] = fVar24;
    if (fVar26 != 0.0) {
      pfVar1 = (float *)((int)this + (int)local_614 * 0x18 + 0x6c);
      fVar19 = *(float *)((int)this + (int)fVar24 * 0x18 + 0x70);
      fVar25 = pfVar1[1];
      fVar3 = *(float *)((int)this + (int)fVar24 * 0x18 + 0x74);
      fVar22 = *(float *)((int)this + (int)fVar24 * 0x18 + 0x78);
      fVar4 = pfVar1[3];
      fVar5 = *(float *)((int)this + (int)fVar24 * 0x18 + 0x7c);
      fVar6 = pfVar1[4];
      fVar20 = *(float *)((int)this + (int)fVar24 * 0x18 + 0x80);
      fVar21 = pfVar1[5];
      fVar7 = pfVar1[2];
      fVar26 = 1.0 / fVar26;
      pfVar11[-5] = (*(float *)((int)this + (int)fVar24 * 0x18 + 0x6c) - *pfVar1) * fVar26;
      pfVar11[-4] = (fVar19 - fVar25) * fVar26;
      fVar19 = local_5ec - fVar23;
      pfVar11[-3] = (fVar3 - fVar7) * fVar26;
      pfVar11[-2] = (fVar22 - fVar4) * fVar26;
      pfVar11[-1] = (fVar5 - fVar6) * fVar26;
      *pfVar11 = (fVar20 - fVar21) * fVar26;
      local_5cc = pfVar1[3] + fVar19 * pfVar11[-2];
      local_5c8 = pfVar1[4] + fVar19 * pfVar11[-1];
      local_5c4 = pfVar1[5] + *pfVar11 * fVar19;
      fVar26 = *pfVar1 + pfVar11[-5] * fVar19;
      fVar25 = pfVar1[1] + fVar19 * pfVar11[-4];
      fVar24 = pfVar1[2];
      pfVar11[-0xb] = fVar26;
      local_5d0 = (undefined1 *)(fVar24 + fVar19 * pfVar11[-3]);
      local_5d8 = (double)CONCAT44(fVar25,fVar26);
      pfVar11[-10] = fVar25;
      pfVar11[-9] = (float)local_5d0;
      pfVar11[-8] = local_5cc;
      iVar8 = *(int *)((int)this + 0x10);
      pfVar11[-7] = local_5c8;
      pfVar11[-6] = local_5c4;
      fVar24 = *(float *)(iVar8 + 0x14);
      pfVar11[-5] = pfVar11[-5] * fVar24;
      pfVar11[-4] = fVar24 * pfVar11[-4];
      pfVar11[-3] = fVar24 * pfVar11[-3];
      pfVar11[-2] = fVar24 * pfVar11[-2];
      pfVar11[-1] = fVar24 * pfVar11[-1];
      *pfVar11 = *pfVar11 * fVar24;
    }
    local_5a4 = (float)((int)local_5e0 + 1);
    local_540 = (double)(float)local_5f0;
    pfVar11[1] = (float)(local_3b0 + ((int)local_5a4 % 3) * 0x44);
    pfVar11[2] = (float)(local_3b0 + ((int)local_5e0 % 3) * 0x44);
    local_538 = puVar15;
    FUN_007efc90(&local_5c0,(undefined4 *)&local_540);
    local_5f4 = local_5f4 + 1;
    local_5e0 = local_5a4;
    puVar15 = puVar15 + 0x44;
    pfVar11 = pfVar11 + 0x11;
    local_5dc = (char *)((int)local_5dc + -1);
  } while (local_5dc != (char *)0x0);
  local_5dc = (char *)0x0;
  pdVar16 = local_5c0;
  if (local_5a8 < local_5ec) {
    do {
      if (local_5ec <= (float)*pdVar16) {
        local_614 = (float *)(puVar15 + 0xc);
        local_5f4 = (float *)(puVar15 + -(int)local_3b0);
        pfVar11 = (float *)(puVar15 + 0x24);
        do {
          this = local_610;
          if (0xb < (int)local_5f4 / 0x44) break;
          local_5dc = *(char **)(pdVar16 + 1);
          local_5f0 = *(float **)(local_5dc + 8);
          if (*local_5dc == '\0') {
            local_5e4 = *(float **)(*(int *)(local_5dc + 0x3c) + 8);
            if (local_5f0 == local_5e4) {
LAB_007f0c96:
              pcVar12 = local_5dc;
              pcVar14 = *(char **)(local_5dc + 0x3c);
LAB_007f0caa:
              fVar23 = local_5a0[(int)local_5f0];
              *pcVar14 = '\x01';
              *pcVar12 = '\x01';
              *puVar15 = 0;
              *(float **)(puVar15 + 4) = local_5f0;
              fVar24 = local_510[*(int *)(pcVar14 + 4) + (int)local_5f0 * 8];
              local_57c = local_5a0[(int)fVar24];
              fVar23 = local_5a0[(int)fVar24] - fVar23;
              *(float *)(puVar15 + 8) = fVar24;
              if (fVar23 != 0.0) {
                pfVar1 = (float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x6c);
                fVar23 = 1.0 / fVar23;
                fVar26 = *(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x7c);
                fVar19 = pfVar1[4];
                fVar25 = *(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x80);
                fVar3 = pfVar1[5];
                fVar22 = *(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x78);
                fVar4 = *(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x70);
                fVar5 = pfVar1[3];
                fVar6 = pfVar1[1];
                fVar20 = *(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x74);
                fVar21 = pfVar1[2];
                *pfVar11 = (*(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x6c) - *pfVar1) *
                           fVar23;
                pfVar11[1] = fVar23 * (fVar4 - fVar6);
                pfVar11[2] = fVar23 * (fVar20 - fVar21);
                pfVar11[3] = (fVar22 - fVar5) * fVar23;
                pfVar11[4] = fVar23 * (fVar26 - fVar19);
                fVar24 = local_5a0[(int)local_5f0];
                pfVar11[5] = fVar23 * (fVar25 - fVar3);
                fVar24 = local_5ec - fVar24;
                local_5fc = pfVar1[4] + fVar24 * pfVar11[4];
                local_5f8 = pfVar1[5] + fVar24 * pfVar11[5];
                local_60c = fVar24 * *pfVar11 + *pfVar1;
                local_600 = fVar24 * pfVar11[3] + pfVar1[3];
                local_608 = pfVar1[1] + fVar24 * pfVar11[1];
                local_604 = pfVar1[2] + fVar24 * pfVar11[2];
                *local_614 = local_60c;
                local_614[1] = local_608;
                local_614[2] = local_604;
                local_614[3] = local_600;
                local_614[4] = local_5fc;
                local_614[5] = local_5f8;
                fVar23 = *(float *)(*(int *)((int)local_610 + 0x10) + 0x14);
                *pfVar11 = fVar23 * *pfVar11;
                pfVar11[1] = fVar23 * pfVar11[1];
                pfVar11[2] = fVar23 * pfVar11[2];
                pfVar11[3] = fVar23 * pfVar11[3];
                pfVar11[4] = fVar23 * pfVar11[4];
                pfVar11[5] = fVar23 * pfVar11[5];
              }
              iVar8 = *(int *)(pcVar14 + 0x3c);
              *(int *)(puVar15 + 0x3c) = iVar8;
              *(undefined1 **)(iVar8 + 0x40) = puVar15;
              iVar8 = *(int *)(pcVar12 + 0x40);
              *(int *)(puVar15 + 0x40) = iVar8;
              *(undefined1 **)(iVar8 + 0x3c) = puVar15;
              local_558 = *(undefined1 **)(pdVar16 + 1);
              local_560 = *pdVar16;
              local_554 = *(undefined4 *)((int)pdVar16 + 0xc);
              local_52c = local_5bc[-3];
              puVar13 = local_5bc + -4;
              local_528 = local_5bc[-2];
              local_524 = local_5bc[-1];
              uVar9 = *puVar13;
              *puVar13 = *(undefined4 *)pdVar16;
              local_5bc[-3] = *(undefined4 *)((int)pdVar16 + 4);
              local_5bc[-2] = *(undefined4 *)(pdVar16 + 1);
              local_5bc[-1] = *(undefined4 *)((int)pdVar16 + 0xc);
              local_5e8 = puVar15;
              SP::nCityGameFormulas::cChancePlayerRaidSuccessful::RunFormula((int)pdVar16,0,((int)local_5bc - (int)pdVar16 >> 4) + -1,0,uVar9,
                           local_52c,local_528,local_524);
              local_560 = (double)local_57c;
              local_5bc = puVar13;
              local_558 = puVar15;
              FUN_007efc90(&local_5c0,(undefined4 *)&local_560);
              local_614 = local_614 + 0x11;
              pfVar11 = pfVar11 + 0x11;
            }
            else {
              if (local_5f0 == *(float **)(*(int *)(local_5dc + 0x40) + 8)) {
                if (local_5f0 == local_5e4) goto LAB_007f0c96;
                pcVar12 = *(char **)(local_5dc + 0x40);
                pcVar14 = local_5dc;
                goto LAB_007f0caa;
              }
              local_5e0 = local_5a0[(int)local_5f0];
              *local_5dc = '\x01';
              *puVar15 = 0;
              *(float **)(puVar15 + 4) = local_5f0;
              local_5e4 = (float *)local_510[*(int *)(local_5dc + 4) + (int)local_5f0 * 8];
              local_5a4 = local_5a0[(int)local_5e4];
              *(float **)(puVar15 + 8) = local_5e4;
              if (local_5a4 - local_5e0 != 0.0) {
                pfVar1 = (float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x6c);
                fVar20 = 1.0 / (local_5a4 - local_5e0);
                fVar23 = *(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x7c);
                fVar24 = pfVar1[4];
                fVar26 = *(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x80);
                fVar19 = pfVar1[5];
                fVar25 = *(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x70);
                fVar3 = *(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x78);
                fVar22 = pfVar1[1];
                fVar4 = *(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x74);
                fVar5 = pfVar1[3];
                fVar6 = pfVar1[2];
                *pfVar11 = (*(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x6c) - *pfVar1) *
                           fVar20;
                pfVar11[1] = fVar20 * (fVar25 - fVar22);
                fVar25 = local_5ec - local_5e0;
                pfVar11[2] = fVar20 * (fVar4 - fVar6);
                pfVar11[3] = (fVar3 - fVar5) * fVar20;
                pfVar11[4] = fVar20 * (fVar23 - fVar24);
                pfVar11[5] = fVar20 * (fVar26 - fVar19);
                local_5fc = pfVar1[4] + fVar25 * pfVar11[4];
                local_5f8 = pfVar1[5] + fVar25 * pfVar11[5];
                local_60c = fVar25 * *pfVar11 + *pfVar1;
                local_600 = fVar25 * pfVar11[3] + pfVar1[3];
                local_608 = pfVar1[1] + fVar25 * pfVar11[1];
                local_604 = pfVar1[2] + fVar25 * pfVar11[2];
                *local_614 = local_60c;
                local_614[1] = local_608;
                local_614[2] = local_604;
                local_614[3] = local_600;
                local_614[4] = local_5fc;
                local_614[5] = local_5f8;
                fVar23 = *(float *)(*(int *)((int)local_610 + 0x10) + 0x14);
                *pfVar11 = fVar23 * *pfVar11;
                pfVar11[1] = fVar23 * pfVar11[1];
                pfVar11[2] = fVar23 * pfVar11[2];
                pfVar11[3] = fVar23 * pfVar11[3];
                pfVar11[4] = fVar23 * pfVar11[4];
                pfVar11[5] = fVar23 * pfVar11[5];
              }
              iVar8 = *(int *)(local_5dc + 0x3c);
              *(int *)(puVar15 + 0x3c) = iVar8;
              *(undefined1 **)(iVar8 + 0x40) = puVar15;
              local_564 = puVar15 + 0x44;
              *(undefined1 **)(puVar15 + 0x40) = local_564;
              local_548 = *(undefined1 **)(pdVar16 + 1);
              local_550 = *pdVar16;
              local_544 = *(undefined4 *)((int)pdVar16 + 0xc);
              local_578 = local_5bc[-4];
              local_574 = local_5bc[-3];
              puVar13 = local_5bc + -4;
              local_570 = local_5bc[-2];
              local_56c = local_5bc[-1];
              *puVar13 = *(undefined4 *)pdVar16;
              local_5bc[-3] = *(undefined4 *)((int)pdVar16 + 4);
              local_5bc[-2] = *(undefined4 *)(pdVar16 + 1);
              local_5bc[-1] = *(undefined4 *)((int)pdVar16 + 0xc);
              SP::nCityGameFormulas::cChancePlayerRaidSuccessful::RunFormula((int)pdVar16,0,((int)local_5bc - (int)pdVar16 >> 4) + -1,0,local_578,
                           local_574,local_570,local_56c);
              local_550 = (double)local_5a4;
              local_5bc = puVar13;
              local_548 = puVar15;
              FUN_007efc90(&local_5c0,(undefined4 *)&local_550);
              puVar15 = local_564;
              pfVar1 = local_614;
              local_5f4 = local_5f4 + 0x11;
              pfVar17 = pfVar11 + 0x11;
              pdVar16 = local_5c0;
              this = local_610;
              if (0xb < (int)local_5f4 / 0x44) break;
              fVar23 = local_510[(int)(local_5e4 + (int)local_5f0 * 2)];
              local_580 = local_5a0[(int)fVar23];
              *local_564 = 0;
              *(float **)(local_564 + 4) = local_5f0;
              *(float *)(local_564 + 8) = fVar23;
              if (local_580 - local_5e0 != 0.0) {
                fVar21 = 1.0 / (local_580 - local_5e0);
                fVar24 = *(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x7c);
                fVar26 = *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x7c);
                fVar19 = *(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x80);
                fVar25 = *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x80);
                fVar3 = *(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x78);
                fVar22 = *(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x70);
                fVar4 = *(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x74);
                fVar5 = *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x70);
                fVar6 = *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x78);
                fVar20 = *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x74);
                pfVar2 = (float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x6c);
                *pfVar17 = (*(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x6c) -
                           *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x6c)) * fVar21;
                pfVar11[0x12] = fVar21 * (fVar22 - fVar5);
                fVar22 = local_5ec - local_5e0;
                pfVar11[0x13] = fVar21 * (fVar4 - fVar20);
                pfVar11[0x14] = (fVar3 - fVar6) * fVar21;
                pfVar11[0x15] = fVar21 * (fVar24 - fVar26);
                pfVar11[0x16] = fVar21 * (fVar19 - fVar25);
                local_5fc = pfVar2[4] + fVar22 * pfVar11[0x15];
                local_5f8 = pfVar2[5] + fVar22 * pfVar11[0x16];
                local_60c = fVar22 * *pfVar17 + *pfVar2;
                local_600 = fVar22 * pfVar11[0x14] + pfVar2[3];
                fVar23 = pfVar11[0x13];
                local_608 = pfVar2[1] + fVar22 * pfVar11[0x12];
                local_604 = pfVar2[2];
                local_614[0x11] = local_60c;
                local_604 = local_604 + fVar22 * fVar23;
                local_614[0x12] = local_608;
                local_614[0x13] = local_604;
                iVar8 = *(int *)((int)local_610 + 0x10);
                local_614[0x14] = local_600;
                local_614[0x15] = local_5fc;
                local_614[0x16] = local_5f8;
                fVar23 = *(float *)(iVar8 + 0x14);
                *pfVar17 = fVar23 * *pfVar17;
                pfVar11[0x12] = fVar23 * pfVar11[0x12];
                pfVar11[0x13] = fVar23 * pfVar11[0x13];
                pfVar11[0x14] = fVar23 * pfVar11[0x14];
                pfVar11[0x15] = fVar23 * pfVar11[0x15];
                pfVar11[0x16] = fVar23 * pfVar11[0x16];
              }
              local_5d8 = (double)local_580;
              *(undefined1 **)(local_564 + 0x3c) = local_564 + -0x44;
              iVar8 = *(int *)(local_5dc + 0x40);
              *(int *)(local_564 + 0x40) = iVar8;
              *(undefined1 **)(iVar8 + 0x3c) = local_564;
              local_5e8 = local_564;
              local_5d0 = local_564;
              FUN_007efc90(&local_5c0,(undefined4 *)&local_5d8);
              local_614 = pfVar1 + 0x22;
              pfVar11 = pfVar11 + 0x22;
            }
            local_5f4 = local_5f4 + 0x11;
            puVar15 = puVar15 + 0x44;
            pdVar16 = local_5c0;
          }
          else {
            local_51c = local_5bc[-3];
            uVar9 = local_5bc[-4];
            local_518 = local_5bc[-2];
            local_514 = local_5bc[-1];
            local_5bc[-4] = *(undefined4 *)pdVar16;
            local_5bc[-3] = *(undefined4 *)((int)pdVar16 + 4);
            local_5bc[-2] = *(undefined4 *)(pdVar16 + 1);
            local_5bc[-1] = *(undefined4 *)((int)pdVar16 + 0xc);
            SP::nCityGameFormulas::cChancePlayerRaidSuccessful::RunFormula((int)pdVar16,0,((int)local_5bc - (int)pdVar16 >> 4) + -1,0,uVar9,local_51c,
                         local_518,local_514);
            local_5bc = local_5bc + -4;
          }
          this = local_610;
        } while (local_5ec <= (float)*pdVar16);
      }
      if (**(char **)(pdVar16 + 1) != '\0') {
        local_5e4 = (float *)(0x10 - (int)pdVar16);
        puVar13 = local_5bc;
        do {
          puVar18 = puVar13 + -4;
          local_538 = (undefined1 *)puVar13[-2];
          uVar9 = *puVar18;
          uVar10 = puVar13[-3];
          local_534 = puVar13[-1];
          *puVar18 = *(undefined4 *)pdVar16;
          puVar13[-3] = *(undefined4 *)((int)pdVar16 + 4);
          puVar13[-2] = *(undefined4 *)(pdVar16 + 1);
          puVar13[-1] = *(undefined4 *)((int)pdVar16 + 0xc);
          SP::nCityGameFormulas::cChancePlayerRaidSuccessful::RunFormula((int)pdVar16,0,((int)local_5e4 + (int)puVar18 >> 4) + -1,0,uVar9,uVar10,
                       local_538,local_534);
          local_5bc = local_5bc + -4;
          this = local_610;
          puVar13 = puVar18;
        } while (**(char **)(pdVar16 + 1) != '\0');
      }
      if (*pdVar16 < (double)local_5ec) {
        local_614 = (float *)0x0;
        local_618 = local_5e8;
        do {
          local_5e4 = *(float **)((int)param_4 + 4);
          pfVar11 = (float *)(local_618 + 0xc);
          if (local_5e4 < *(float **)((int)param_4 + 8)) {
            *(float **)((int)param_4 + 4) = local_5e4 + 6;
            if (local_5e4 != (float *)0x0) {
              *local_5e4 = *pfVar11;
              local_5e4[1] = *(float *)(local_618 + 0x10);
              local_5e4[2] = *(float *)(local_618 + 0x14);
              local_5e4[3] = *(float *)(local_618 + 0x18);
              local_5e4[4] = *(float *)(local_618 + 0x1c);
              local_5e4[5] = *(float *)(local_618 + 0x20);
            }
          }
          else {
            SP::nCityGameFormulas::cTribeAttackWhenApproached::RunFormula(param_4,local_5e4,pfVar11);
          }
          local_614 = (float *)((int)local_614 + 1);
          *pfVar11 = *pfVar11 - *(float *)(local_618 + 0x24);
          *(float *)(local_618 + 0x10) = *(float *)(local_618 + 0x10) - *(float *)(local_618 + 0x28)
          ;
          *(float *)(local_618 + 0x14) = *(float *)(local_618 + 0x14) - *(float *)(local_618 + 0x2c)
          ;
          puVar13 = (undefined4 *)(local_618 + 0x40);
          *(float *)(local_618 + 0x18) = *(float *)(local_618 + 0x18) - *(float *)(local_618 + 0x30)
          ;
          *(float *)(local_618 + 0x1c) = *(float *)(local_618 + 0x1c) - *(float *)(local_618 + 0x34)
          ;
          *(float *)(local_618 + 0x20) = *(float *)(local_618 + 0x20) - *(float *)(local_618 + 0x38)
          ;
          local_618 = (undefined1 *)*puVar13;
        } while ((undefined1 *)*puVar13 != local_5e8);
        puVar13 = *(undefined4 **)((int)param_5 + 4);
        if (puVar13 < *(undefined4 **)((int)param_5 + 8)) {
          *(undefined4 **)((int)param_5 + 4) = puVar13 + 1;
          this = local_610;
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = local_614;
          }
        }
        else {
          SP::cInteractionTarget::RemoveInteraction(param_5,puVar13,&local_614);
          this = local_610;
        }
      }
      local_5ec = local_5ec - *(float *)(*(int *)((int)this + 0x10) + 0x14);
    } while (local_5a8 < local_5ec);
  }
  if ((pdVar16 != (double *)0x0) && (*(int *)((int)pdVar16 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify((int)pdVar16);
  }
  ExceptionList = local_4c;
  return;
}


SP::cCityGameTuning::Init(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
      }
      param_2 = param_2 + 4;
      param_4 = param_4 + 4;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


SP::cCityGameTuning::Init(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *unaff_ESI;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x94,"App/cArithmeticaFactory",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SP::cCityGameTuning::Init(puVar2);
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x10))();
  piVar3[2] = *piVar4;
  piVar3[3] = piVar4[1];
  piVar3[4] = piVar4[2];
  cVar1 = (**(code **)(*(int *)this + 0x24))(param_1,piVar3,param_3,param_4);
  if (cVar1 != '\0') {
    *unaff_ESI = piVar3;
    uVar5 = (**(code **)*piVar3)();
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  uVar6 = (**(code **)(*piVar3 + 8))(1);
  return uVar6 & 0xffffff00;
}


undefined4 __cdecl FUN_007f2240(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217358;
  piStack_c = ExceptionList;
  local_10 = param_2;
  if (param_2 == (int *)0x0) {
    local_10 = (int *)0x24a4f5a;
  }
  local_18 = param_1;
  local_14 = 0x472329b;
  param_2 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &piStack_c;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  pvVar5 = (void *)0x0;
  uVar3 = (**(code **)(*piVar2 + 0xc))(&local_18,&param_2,0,0,0,0);
  piVar1 = piStack_c;
  if ((char)uVar3 != '\0') {
    SP::cCityGameTuning::Init(piStack_c,(int)local_10);
    uVar4 = (**(code **)(*piVar1 + 0x14))();
    if (local_10 != (int *)0x0) {
      uVar4 = (**(code **)(*local_10 + 4))();
    }
    ExceptionList = pvVar5;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (local_10 != (int *)0x0) {
    uVar3 = (**(code **)(*local_10 + 4))();
  }
  ExceptionList = pvVar5;
  return uVar3 & 0xffffff00;
}


uint __thiscall FUN_007f2340(void *this,byte *param_1)

{
  void *_Dst;
  byte bVar1;
  uint uVar2;
  undefined *_Dst_00;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int *this_00;
  undefined4 *puVar7;
  size_t _Size;
  bool bVar8;
  undefined *local_1c;
  undefined1 *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  uVar2 = 0;
  pbVar3 = param_1;
  if (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4 != 0) {
    puVar7 = *(undefined4 **)((int)this + 0x18);
    do {
      pbVar3 = (byte *)*puVar7;
      pbVar6 = param_1;
      do {
        bVar1 = *pbVar3;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_007f23a0:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_007f23a5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_007f23a0;
        pbVar3 = pbVar3 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_007f23a5:
      if (iVar4 == 0) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      puVar7 = puVar7 + 4;
      pbVar3 = param_1;
    } while (uVar2 < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4));
  }
  do {
    pbVar6 = pbVar3;
    pbVar3 = pbVar6 + 1;
  } while (*pbVar6 != 0);
  _Size = (int)pbVar6 - (int)param_1;
  uVar2 = _Size + 1;
  if (uVar2 < 2) {
    _Dst_00 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    _Dst_00 = (undefined *)SP::cMeshSimplifier::Simplify(uVar2,&DAT_013ebc58,0);
    local_14 = _Dst_00 + uVar2;
  }
  pbVar3 = param_1;
  local_1c = _Dst_00;
  memcpy(_Dst_00,param_1,_Size);
  local_18 = _Dst_00 + ((int)pbVar6 - (int)pbVar3);
  *local_18 = 0;
  this_00 = (int *)((int)this + 0x18);
  local_4 = 0;
  SP::cGGECameraController::OnMouseWheel(this_00,&local_1c);
  local_4 = 0xffffffff;
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1c);
  }
  puVar7 = *(undefined4 **)((int)this + 0x30);
  uVar2 = *(int *)((int)this + 0x1c) - *this_00 >> 4;
  uVar5 = (int)puVar7 - *(int *)((int)this + 0x2c) >> 2;
  if (uVar5 < uVar2) {
    param_1 = (byte *)0x0;
    FUN_004b0a10((void *)((int)this + 0x2c),puVar7,uVar2 - uVar5,&param_1);
  }
  else {
    _Dst = (void *)(*(int *)((int)this + 0x2c) + uVar2 * 4);
    memcpy(_Dst,puVar7,0);
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + ((int)puVar7 - (int)_Dst >> 2) * -4;
  }
  ExceptionList = local_c;
  return (*(int *)((int)this + 0x1c) - *this_00 >> 4) - 1;
}


void __fastcall FUN_007f2500(int param_1)

{
  uint local_34 [5];
  uint local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210618;
  local_c = ExceptionList;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0050d4e0((void *)(param_1 + 0x58),local_34);
  FUN_0050d4e0((void *)(param_1 + 0x6c),local_20);
  local_4 = 0xffffffff;
  SP::cCityInputStrategy::SaveCurrentInputState((void *)(param_1 + 0x58),(int *)(param_1 + 0x40),*(int *)(param_1 + 0x2c),
               (int *)0xffffffff,-1);
  ExceptionList = local_c;
  return;
}


float10 __thiscall FUN_007f2590(void *param_1,byte *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_007f2340(param_1,param_2);
  if (uVar1 <= (uint)(*(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x2c) >> 2)) {
    return (float10)*(float *)(*(int *)((int)param_1 + 0x2c) + uVar1 * 4);
  }
  return (float10)0;
}


void __thiscall FUN_007f25c0(void *this,byte *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_007f2340(this,param_1);
  if ((uint)(*(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2) < uVar1 + 1) {
    eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cSPConversationAction_SP::cSPConversationAction((int *)((int)this + 0x2c),uVar1 + 1);
  }
  *(undefined4 *)(*(int *)((int)this + 0x2c) + uVar1 * 4) = param_2;
  return;
}


uint __thiscall FUN_007f2600(void *this,uint *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *_Src;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int *this_00;
  int iVar13;
  int *piVar14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar14 = (int *)*param_1;
  if ((*piVar14 == 0x41525448) && (piVar14[1] == 1)) {
    puVar2 = *(undefined4 **)((int)this + 0x40);
    puVar3 = *(undefined4 **)((int)this + 0x44);
    piVar1 = (int *)((int)this + 0x40);
    SP::cEmpire::PickRandomPersonality(puVar3,puVar3,puVar2);
    piVar9 = (int *)((int)this + 0x80);
    *(int *)((int)this + 0x44) =
         *(int *)((int)this + 0x44) + ((int)puVar3 - (int)puVar2 >> 4) * -0x10;
    SP::cSPObjectTemplateDB::PriorityConstraint::operator(piVar9,(undefined4 *)*piVar9,*(undefined4 **)((int)this + 0x84));
    param_1 = *(uint **)((int)this + 0x18);
    puVar2 = *(undefined4 **)((int)this + 0x1c);
    this_00 = (int *)((int)this + 0x18);
    piVar4 = FUN_007c8b70(puVar2,puVar2,param_1);
    SP::cCity::Shutdown(piVar4,*(int **)((int)this + 0x1c));
    piVar4 = (int *)((int)this + 0x2c);
    *(int *)((int)this + 0x1c) =
         *(int *)((int)this + 0x1c) + ((int)puVar2 - (int)param_1 >> 4) * -0x10;
    _Src = *(void **)((int)this + 0x30);
    param_1 = (uint *)*piVar4;
    memcpy(param_1,_Src,0);
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + ((int)_Src - (int)param_1 >> 2) * -4;
    puVar10 = (uint *)piVar14[4];
    local_10 = 0;
    SP::cCityGameTuning::Init(piVar1,(uint)puVar10);
    puVar11 = (uint *)0x0;
    puVar12 = puVar11;
    if (3 < (int)puVar10) {
      local_c = ((uint)(puVar10 + -1) >> 2) + 1;
      piVar5 = piVar14 + 7;
      puVar12 = (uint *)(local_c * 4);
      local_10 = 0x11;
      iVar13 = local_10;
      do {
        local_10 = iVar13;
        *(int *)(*piVar1 + 0xc + (int)puVar11) = piVar5[-2];
        *(int *)(*piVar1 + 4 + (int)puVar11) = piVar5[-1];
        *(int *)(*piVar1 + 8 + (int)puVar11) = *piVar5;
        *(int *)((int)puVar11 + *piVar1) = piVar5[1];
        *(int *)(*piVar1 + 0x1c + (int)puVar11) = piVar5[2];
        *(int *)(*piVar1 + 0x14 + (int)puVar11) = piVar5[3];
        *(int *)(*piVar1 + 0x18 + (int)puVar11) = piVar5[4];
        *(int *)(*piVar1 + 0x10 + (int)puVar11) = piVar5[5];
        *(int *)(*piVar1 + 0x2c + (int)puVar11) = piVar5[6];
        *(int *)(*piVar1 + 0x24 + (int)puVar11) = piVar5[7];
        *(int *)(*piVar1 + 0x28 + (int)puVar11) = piVar5[8];
        *(int *)((int)puVar11 + *piVar1 + 0x20) = piVar5[9];
        *(int *)(*piVar1 + 0x3c + (int)puVar11) = piVar5[10];
        *(int *)(*piVar1 + 0x34 + (int)puVar11) = piVar5[0xb];
        *(int *)(*piVar1 + 0x38 + (int)puVar11) = piVar5[0xc];
        *(int *)((int)puVar11 + *piVar1 + 0x30) = piVar5[0xd];
        piVar5 = piVar5 + 0x10;
        puVar11 = puVar11 + 0x10;
        local_c = local_c + -1;
        param_1 = puVar12;
        iVar13 = local_10 + 0x10;
      } while (local_c != 0);
    }
    if (puVar12 < puVar10) {
      iVar6 = (int)puVar12 * 0x10;
      param_1 = (uint *)(piVar14 + (int)puVar12 * 4 + 7);
      local_8 = (int)puVar10 - (int)puVar12;
      iVar13 = (int)puVar12 * 4 + 5;
      do {
        local_10 = iVar13;
        *(uint *)(iVar6 + 0xc + *piVar1) = param_1[-2];
        *(uint *)(iVar6 + 4 + *piVar1) = param_1[-1];
        *(uint *)(iVar6 + 8 + *piVar1) = *param_1;
        puVar10 = param_1 + 1;
        param_1 = param_1 + 4;
        *(uint *)(iVar6 + *piVar1) = *puVar10;
        iVar6 = iVar6 + 0x10;
        local_8 = local_8 + -1;
        iVar13 = local_10 + 4;
      } while (local_8 != 0);
    }
    SP::cTribeModeStrategy::StartCvgTransitionCinematic(piVar9,piVar14[local_10 + 4]);
    local_10 = local_10 + 5;
    uVar7 = 0;
    if (*(int *)((int)this + 0x84) - *piVar9 >> 3 != 0) {
      do {
        *(int *)(*piVar9 + uVar7 * 8) = piVar14[local_10];
        *(int *)(*piVar9 + 4 + uVar7 * 8) = piVar14[local_10 + 1];
        uVar7 = uVar7 + 1;
        local_10 = local_10 + 2;
      } while (uVar7 < (uint)(*(int *)((int)this + 0x84) - *piVar9 >> 3));
    }
    SP::cGGECameraController::OnMouseMove(this_00,piVar14[local_10]);
    puVar2 = *(undefined4 **)((int)this + 0x30);
    uVar7 = piVar14[local_10 + 1];
    uVar8 = (int)puVar2 - *piVar4 >> 2;
    if (uVar8 < uVar7) {
      param_1 = (uint *)0x0;
      FUN_004b0a10(piVar4,puVar2,uVar7 - uVar8,&param_1);
    }
    else {
      param_1 = (uint *)(*piVar4 + uVar7 * 4);
      memcpy(param_1,puVar2,0);
      *(int *)((int)this + 0x30) =
           *(int *)((int)this + 0x30) + ((int)puVar2 - (int)param_1 >> 2) * -4;
    }
    piVar14 = piVar14 + local_10 + 2;
    param_1 = (uint *)0x0;
    puVar10 = (uint *)0x0;
    if (*(int *)((int)this + 0x1c) - *this_00 >> 4 != 0) {
      iVar13 = *this_00;
      iVar6 = 0;
      piVar1 = piVar14;
      do {
        do {
          piVar9 = piVar1;
          piVar1 = (int *)((int)piVar9 + 1);
        } while ((char)*piVar9 != '\0');
        SP::MainBehaviorWndProc((void *)(iVar13 + iVar6),piVar14,(undefined1 *)piVar9);
        iVar13 = *this_00;
        piVar9 = (int *)(iVar13 + 4 + iVar6);
        piVar1 = (int *)(iVar13 + iVar6);
        puVar10 = (uint *)((int)param_1 + 1);
        iVar6 = iVar6 + 0x10;
        piVar14 = (int *)((int)piVar14 + (*piVar9 - *piVar1) + 1);
        piVar1 = piVar14;
        param_1 = puVar10;
      } while (puVar10 < (uint *)(*(int *)((int)this + 0x1c) - iVar13 >> 4));
    }
    return CONCAT31((int3)((uint)puVar10 >> 8),1);
  }
  return (uint)piVar14 & 0xffffff00;
}


void __thiscall FUN_007f2a10(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    SP::cInteractionTarget::GetNumberOfRunningInteractions(this,puVar1,param_1);
  }
  return;
}


undefined4 __thiscall FUN_007f30e0(void *this,undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 8) == '\0') {
    *(undefined1 *)((int)this + 8) = 1;
    uVar1 = SP::cBuildingCityHall::UpdateMoney();
    *(undefined4 *)((int)this + 0x10) = uVar1;
    *(undefined4 *)((int)this + 0x20) = param_1;
    uVar1 = SP::cCityVisualizer::UpdateSimFeedbackIcons();
    *(undefined4 *)((int)this + 0x24) = uVar1;
    (**(code **)(**(int **)((int)this + 0x10) + 0x20))(this,0x2ac44c0e);
    (**(code **)(**(int **)((int)this + 0x10) + 0x20))(this,0x2ac44c11);
    (**(code **)(**(int **)((int)this + 0x10) + 0x20))(this,0x2ac44ed1);
    in_EAX = (**(code **)(**(int **)((int)this + 0x10) + 0x20))(this,0x2ac44ed4);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


void __fastcall FUN_007f3380(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 4))();
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))();
    (**(code **)(*piVar2 + 0xdc))(iVar1 + 4);
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
                    // WARNING: Could not recover jumptable at 0x007f33c8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  return;
}


SP::_anonymous_namespace_::addMenuCommands(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4,void *param_5)

{
  float fVar1;
  int iVar2;
  
  if ((param_2 != 0) && (param_4 != (undefined4 *)0x0)) {
    FUN_0089db20(param_5,param_2,param_3,0,0,param_4);
    iVar2 = EA::Swarm::len((int)param_5);
    fVar1 = *(float *)(iVar2 + 0xa0);
    *param_1 = *(undefined4 *)(iVar2 + 0x98);
    param_1[1] = fVar1 - *(float *)(iVar2 + 0xa4);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


void __fastcall FUN_007f4500(int param_1)

{
  int *this;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  
  if ((*(char *)(param_1 + 0x38) != '\0') &&
     (this = (int *)(param_1 + 0x3c), *(int *)(param_1 + 0x3c) == 0)) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 4))();
    if (*this == 0) {
      piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
      puVar3 = SP::SetUpCitizenBodyScaleRanges(0x244,4,"UI/IME/IMECandidateList",piVar2);
      if (puVar3 == (uint *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = SP::cCityInputStrategy::HandleMenuItem(puVar3);
      }
      FUN_00b5f950(this,piVar2);
      if (*this == 0) {
        return;
      }
    }
    SP::cCityInputStrategy::StartMovingObject(param_1);
    if (*this == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*this + 4);
    }
    (**(code **)(*piVar1 + 0xd8))(piVar2);
    (**(code **)(*piVar1 + 0xe8))(piVar2);
    (**(code **)(*piVar2 + 0x7c))(4,0);
    SP::cCityInputStrategy::HandleMenuItem(*this);
  }
  return;
}


void __fastcall FUN_007f50f0(int param_1)

{
  int *this;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  
  if ((*(char *)(param_1 + 0x2c) != '\0') &&
     (this = (int *)(param_1 + 0x30), *(int *)(param_1 + 0x30) == 0)) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 4))();
    if (*this == 0) {
      piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
      puVar3 = SP::SetUpCitizenBodyScaleRanges(0x6c0,8,"UI/IME/mpWinComposition",piVar2);
      if (puVar3 == (uint *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = SP::cCityInputStrategy::EndSelection(puVar3);
      }
      FUN_00b5f950(this,piVar2);
      (**(code **)(*(int *)(*this + 4) + 0x50))(0x7a7c0bb);
      if (*this == 0) {
        return;
      }
    }
    SP::cCityInputStrategy::StartMovingObject(param_1);
    if (*this == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *this + 4;
    }
    (**(code **)(*piVar1 + 0xd8))(iVar4);
    if (*this == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *this + 4;
    }
    (**(code **)(*piVar1 + 0xe8))(iVar4);
    if (*(int *)(param_1 + 0x14) != 0x7fffffff) {
      (**(code **)(*(int *)(*this + 4) + 0x6c))(&stack0xffffffe8);
    }
    (**(code **)(*(int *)(*this + 4) + 0x7c))(4,0);
    SP::cCityInputStrategy::UpdateObjectPlacement((int *)*this);
  }
  return;
}


undefined1 __fastcall FUN_007f53d0(int *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  
  if ((char)param_1[0x8b] == '\0') {
    pcVar1 = *(code **)(*param_1 + 0x98);
    *(undefined1 *)(param_1 + 0x8b) = 1;
    (*pcVar1)();
    (**(code **)(param_1[1] + 0x90))();
    uVar2 = FUN_00b1fbf0();
    return uVar2;
  }
  return 1;
}


SP::cCityInputStrategy::HandleMessage(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_5 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar2[1] = param_3;
  piVar2[2] = param_4;
  param_1[1] = SP::cCityInputStrategy::HandleMessage;
  return param_1;
}


SP::cCityInputStrategy::HandleMessage(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_5 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar2[1] = param_3;
  piVar2[2] = param_4;
  param_1[1] = SP::cCityInputStrategy::HandleMessage;
  return param_1;
}


SP::cCityInputStrategy::HandleMessage(undefined4 *param_1,int *param_2,int param_3,int param_4,float param_5,float param_6)

{
  float10 fVar1;
  float local_c;
  float local_8;
  int *local_4;
  
  local_c = param_6;
  fVar1 = FUN_00805080();
  local_8 = (float)((float10)param_5 - fVar1);
  param_6 = 0.0;
  if (((0.001 < param_5) && (0.001 < local_8)) && (0.001 < local_c)) {
    local_c = local_8 + local_c;
    param_6 = local_8 / local_c;
  }
  SP::cCityInputStrategy::HandleMessage(&local_8,(int)local_c,param_4,-0x40800000,1,1,(int)param_6,0);
  SP::cCityInputStrategy::HandleMessage(param_1,param_2,param_3,(int)&local_8);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))();
  }
  return param_1;
}


undefined4 * __cdecl FUN_007f7830(undefined4 *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  piVar2 = param_1 + 4;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
    *(undefined2 *)(param_1 + 9) = 0;
    *(undefined2 *)((int)param_1 + 0x26) = 0;
  }
  piVar1 = (int *)*piVar2;
  piVar2[6] = param_2;
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)();
    }
    *piVar2 = (int)param_3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(piVar2 + 1,param_4);
  param_1[1] = &LAB_007f6d20;
  return param_1;
}


void FUN_007f78c0(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (param_1 < param_2) {
    piVar1 = param_1 + 5;
    do {
      piVar1[-3] = (int)&PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
      piVar1[-1] = (int)&PTR_FUN_013f63fc;
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))();
      }
      if ((int *)*param_1 != (int *)0x0) {
        (**(code **)(*(int *)*param_1 + 4))();
      }
      param_1 = param_1 + 0x22;
      piVar1 = piVar1 + 0x22;
    } while (param_1 < param_2);
  }
  return;
}


int * __thiscall FUN_007f7920(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  SP::cCityInputStrategy::HandleMessage((void *)((int)this + 8),(int)(param_1 + 2));
  return this;
}


int __thiscall FUN_007f7970(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  
  SP::cCityInputStrategy::HandleMessage((void *)((int)this + 4),param_1 + 4);
  piVar1 = *(int **)(param_1 + 0x84);
  piVar2 = *(int **)((int)this + 0x84);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x84) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  return (int)this;
}


int FUN_007f79d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x8c,&DAT_013f6b3c,0);
  }
  SP::cCityInputStrategy::HandleMessage(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


void __cdecl FUN_007f7a30(void *param_1,int param_2,int param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      SP::cCityInputStrategy::HandleMessage(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x8c);
  }
  return;
}


int __cdecl FUN_007f7a60(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_1 != param_2) {
    piVar5 = (int *)(param_1 + 0x10);
    piVar4 = (int *)(param_3 + 0x10);
    do {
      piVar4[-2] = piVar5[-2];
      piVar2 = (int *)*piVar5;
      piVar1 = (int *)*piVar4;
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        *piVar4 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      piVar2 = piVar4 + 1;
      iVar3 = 0x70;
      do {
        *(undefined1 *)piVar2 = *(undefined1 *)(((int)piVar5 - (int)piVar4) + (int)piVar2);
        piVar2 = (int *)((int)piVar2 + 1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      piVar2 = (int *)piVar5[0x1d];
      piVar1 = (int *)piVar4[0x1d];
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        piVar4[0x1d] = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_3 = param_3 + 0x8c;
      piVar4[0x1e] = piVar5[0x1e];
      param_1 = param_1 + 0x8c;
      piVar4 = piVar4 + 0x23;
      piVar5 = piVar5 + 0x23;
    } while (param_1 != param_2);
  }
  return param_3;
}


