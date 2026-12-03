void __cdecl FUN_006abeb0(uint param_1)

{
  SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,param_1,0);
  return;
}


undefined4 __fastcall thunk_FUN_00926640(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00926640(param_1);
  return uVar1;
}


void __thiscall FUN_006ac2f0(void *this,uint param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *_Dst;
  uint uVar3;
  uint uVar4;
  
  _Dst = SP::cCityWalls::OffsetToWorldSpace((void *)((int)this + 0x1c),param_1 * 4 + 4,0);
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  uVar4 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar3 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar1[4];
        puVar1[4] = _Dst[uVar3];
        _Dst[uVar3] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if (1 < *(uint *)((int)this + 8)) {
    if (*(uint *)((int)this + 8) * 4 + 4 < 0x15) {
      *puVar2 = *(undefined4 *)((int)this + 0x2c);
      *(undefined4 **)((int)this + 0x2c) = puVar2;
      *(uint *)((int)this + 8) = param_1;
      *(undefined4 **)((int)this + 4) = _Dst;
      return;
    }
    SP::cMeshSimplifier::Simplify((int)puVar2);
  }
  *(uint *)((int)this + 8) = param_1;
  *(undefined4 **)((int)this + 4) = _Dst;
  return;
}


int FUN_006ac3c0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = SP::cMeshSimplifier::Simplify(0xc,&DAT_013ebc58,0);
  local_4 = 0;
  if ((int *)(iVar2 + 8) != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(int *)(iVar2 + 8) = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
  }
  ExceptionList = local_c;
  return iVar2;
}


undefined4 * __thiscall FUN_006ac750(void *this,byte param_1)

{
  eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::DoInsertValue(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


int * __thiscall FUN_006aca20(void *this,int *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[4];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[4];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[4]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[4]) {
      puVar2 = puVar3;
    }
    puVar2[4] = puVar3[4];
  }
  if ((int *)param_2[3] != (int *)0x0) {
    (**(code **)(*(int *)param_2[3] + 4))();
  }
  *param_2 = *(undefined4 *)((int)this + 0x2c);
  *(undefined4 **)((int)this + 0x2c) = param_2;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}


undefined1 __cdecl FUN_006ad030(uint *param_1)

{
  undefined1 uVar1;
  
  if (DAT_01603118 != (void *)0x0) {
    uVar1 = SP::cCityWalls::UpdateLotPositions(DAT_01603118,param_1,0);
    return uVar1;
  }
  return 0;
}


undefined1 __cdecl FUN_006ad050(int param_1)

{
  undefined1 uVar1;
  
  if (DAT_01603118 != (void *)0x0) {
    uVar1 = SP::cCityWalls::UpdateLotPositions(DAT_01603118,(uint *)(param_1 + 8),param_1);
    return uVar1;
  }
  return 0;
}


void __cdecl FUN_006ad070(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_8 [2];
  
  eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::DoInsertValueImpl(&DAT_0152f79c,local_8,&param_1);
  if (local_8[0] != *(int *)(PTR_DAT_0152f7a0 + DAT_0152f7a4 * 4)) {
    piVar1 = *(int **)(local_8[0] + 8);
    piVar2 = *(int **)(local_8[0] + 4);
    iVar3 = (int)piVar1 - (int)piVar2 >> 2;
    iVar4 = 0;
    piVar5 = piVar2;
    if (0 < iVar3) {
      while (*piVar5 != param_2) {
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
        if (iVar3 <= iVar4) {
          return;
        }
      }
      piVar5 = piVar2 + iVar4 + 1;
      if (piVar5 < piVar1) {
        memcpy(piVar2 + iVar4,piVar5,(int)piVar1 - (int)piVar5);
      }
      *(int *)(local_8[0] + 8) = *(int *)(local_8[0] + 8) + -4;
    }
  }
  return;
}


void __thiscall FUN_006ada20(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *this_00;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120df98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x120),(uint *)&DAT_014093b4);
  iVar2 = *(int *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  this_00 = (int *)((int)this + 4);
  local_4 = 0;
  for (uVar6 = param_1; (int)uVar6 < iVar2 - iVar3 >> 3; uVar6 = uVar6 + 1) {
    if (*(int *)(*this_00 + uVar6 * 8) != 0) {
      piVar5 = (int *)(*(int *)(*this_00 + uVar6 * 8) + 4);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if ((iVar1 >> 1 == 1) && (iVar1 = *(int *)(*this_00 + uVar6 * 8), DAT_01603118 != (void *)0x0)
         ) {
        SP::cCityWalls::UpdateLotPositions(DAT_01603118,(uint *)(iVar1 + 8),iVar1);
      }
    }
  }
  puVar4 = *(undefined4 **)((int)this + 8);
  uVar6 = (int)puVar4 - *this_00 >> 3;
  if (uVar6 < param_1) {
    local_14 = 0;
    local_10 = 1000;
    SP::cCityWalls::SetWallStyle(this_00,puVar4,param_1 - uVar6,&local_14);
  }
  else {
    *(int *)((int)this + 8) =
         *(int *)((int)this + 8) + ((int)((int)puVar4 - (*this_00 + param_1 * 8)) >> 3) * -8;
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x120));
  ExceptionList = local_c;
  return;
}


undefined4 * __fastcall FUN_006adb40(undefined4 *param_1)

{
  undefined1 local_2c [32];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120dfcb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_014093bc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  local_4 = 0;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined1 *)(param_1 + 2) = 0;
  SP::cCityWalls::UpdateDome(local_2c);
  local_4._0_1_ = 1;
  SP::cCityWalls::LoadModel((int)(param_1 + 3));
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_00926640((int)local_2c);
  LOCK();
  param_1[0x12] = 0;
  UNLOCK();
  LOCK();
  param_1[0x13] = 0;
  UNLOCK();
  LOCK();
  param_1[0x14] = 0;
  UNLOCK();
  param_1[0x15] = -(uint)(DAT_0154c478 != '\0') & 100;
  ExceptionList = pvStack_c;
  return param_1;
}


undefined4 * __thiscall FUN_006adbf0(void *this,byte param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120dfe8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  local_4 = 0;
  DAT_01603118 = 0;
  SP::cCityWalls::LoadModel((void *)((int)this + 0xc));
  local_4 = 0xffffffff;
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  ExceptionList = local_c;
  return this;
}


undefined4 * __thiscall FUN_006ae510(void *this,int *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013fa72c;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_SP::Audio::cEventModifierPrimitiveMouthType::ModifyEvent;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014094b0;
  iVar1 = *param_1;
  local_4 = 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 != 0) {
    SP::cCity::ExpandWalls(iVar1);
  }
  ExceptionList = local_c;
  return this;
}


void __thiscall FUN_006ae590(void *this,undefined4 *param_1,int *param_2)

{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = SP::cSPPlaceColonyToolStrategy::CanUseTool(param_2);
  SP::CreateColonyCallback(param_2,(int *)((int)this + 4));
  if ((int *)param_2[7] != (int *)0x0) {
    (**(code **)(*(int *)param_2[7] + 4))();
  }
  if ((*(int **)((int)this + 0x20) <= param_2) && (param_2 < *(int **)((int)this + 0x24))) {
    *param_2 = *(int *)((int)this + 0x18);
    *(int **)((int)this + 0x18) = param_2;
    *param_1 = piVar1;
    return;
  }
  SP::cMeshSimplifier::Simplify((int)param_2);
  *param_1 = piVar1;
  return;
}


void __thiscall FUN_006ae600(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_006ae600(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 4))();
    }
    if ((param_1 < *(undefined4 **)((int)this + 0x20)) ||
       (*(undefined4 **)((int)this + 0x24) <= param_1)) {
      SP::cMeshSimplifier::Simplify((int)param_1);
      param_1 = puVar1;
    }
    else {
      *param_1 = *(undefined4 *)((int)this + 0x18);
      *(undefined4 **)((int)this + 0x18) = param_1;
      param_1 = puVar1;
    }
  }
  return;
}


undefined4 * __thiscall FUN_006ae660(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  puVar2 = *(undefined4 **)((int)this + 0x18);
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x28),&DAT_013ebc58,0);
  }
  else {
    ExceptionList = &local_c;
    *(undefined4 *)((int)this + 0x18) = *puVar2;
  }
  local_4 = 0;
  if (puVar2 + 4 != (undefined4 *)0x0) {
    puVar2[4] = *param_1;
    puVar2[5] = param_1[1];
    puVar2[6] = param_1[2];
    puVar1 = (undefined4 *)param_1[3];
    puVar2[7] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
  }
  ExceptionList = local_c;
  return puVar2;
}


undefined4 * __fastcall FUN_006aedc0(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120e08e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_purecall_013fa72c;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  local_4 = 1;
  uStack_3 = 0;
  *param_1 = &PTR_SP::Audio::cEventModifierPrimitiveMouthType::ModifyEvent;
  param_1[1] = &PTR_LAB_014094cc;
  SP::cGenesisDeviceToolStrategy::DoToolAction(param_1 + 4,(char *)0x0,'\x01');
  _local_4 = CONCAT31(uStack_3,2);
  SP::cCityWalls::PreloadWallsFromAppearanceInfo(param_1 + 0x10);
  ExceptionList = local_c;
  return param_1;
}


void __thiscall FUN_006af670(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint local_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_8 = *(uint *)((int)this + 8);
  local_4 = *(undefined4 *)((int)this + 0xc);
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_1_1_::DoInsertValue_cGlowInfo_cGlowInfo_1(param_1,&local_8,1,0);
  param_1 = (int *)(*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10) >> 4);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar2,(uint *)&param_1,1,0);
  iVar1 = *(int *)((int)this + 0x14);
  for (iVar3 = *(int *)((int)this + 0x10); iVar3 != iVar1; iVar3 = iVar3 + 0x10) {
    param_1 = *(int **)(iVar3 + 8);
    eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar2,(uint *)&param_1,1,0);
    param_1 = *(int **)(iVar3 + 4);
    eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar2,(uint *)&param_1,1,0);
    param_1 = *(int **)(iVar3 + 0xc);
    eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar2,(uint *)&param_1,1,0);
  }
  return;
}


void __fastcall FUN_006afae0(int *param_1)

{
  if (param_1[5] != 0) {
    (**(code **)(*param_1 + 0x44))(0,param_1[5],0);
  }
                    // WARNING: Could not recover jumptable at 0x006afaff. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[3] + 8))();
  return;
}


void __fastcall FUN_006afcb0(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  lVar2 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator(param_1);
  iVar1 = (int)lVar2;
  while (iVar1 != 0) {
    local_c = *(undefined4 *)((int)param_1 + 4);
    local_10 = (undefined4)*param_1;
    lVar2 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator((longlong *)&local_10);
    *(undefined4 *)param_1 = *(undefined4 *)((int)lVar2 + 0x18);
    *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)lVar2 + 0x1c);
    lVar2 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator((longlong *)&local_10);
    SP::cMeshSimplifier::Simplify((int)lVar2);
    lVar2 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator(param_1);
    iVar1 = (int)lVar2;
  }
  return;
}


void __fastcall FUN_006afd10(longlong *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  longlong local_1c;
  undefined4 local_14;
  undefined4 local_4;
  
  lVar4 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator((longlong *)&stack0x00000004);
  puVar2 = (undefined4 *)lVar4;
  *puVar2 = local_14;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = local_4;
  do {
    lVar4 = *param_1;
    uVar1 = *(undefined4 *)((int)param_1 + 4);
    lVar5 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator((longlong *)&stack0x00000004);
    *(int *)((int)lVar5 + 0x18) = (int)lVar4;
    *(undefined4 *)((int)lVar5 + 0x1c) = uVar1;
    lVar5 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator((longlong *)&stack0x00000004);
    iVar3 = (int)lVar5;
    local_2c = (int)lVar4;
    local_28 = uVar1;
    local_1c = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator((longlong *)&local_2c);
    local_20 = ((uint)((ulonglong)local_1c >> 0x20) | iVar3 >> 0x1f) + 1;
    LOCK();
    lVar4 = *param_1;
    if (local_1c == lVar4) {
      *param_1 = CONCAT44(local_20,iVar3);
    }
    UNLOCK();
    local_24 = iVar3;
  } while (local_1c != lVar4);
  return;
}


undefined4 * __thiscall FUN_006aff70(void *this,int param_1,int *param_2)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e1b3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  local_4 = 0;
  *(undefined ***)this = &PTR_SP::Audio::cEventModifierPrimitiveMouthType::ModifyEvent;
  LOCK();
  *(undefined4 *)((int)this + 8) = 1;
  UNLOCK();
  *(int *)((int)this + 0xc) = param_1;
  if (param_1 != 0) {
    (*(code *)**(undefined4 **)(param_1 + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  *(int **)((int)this + 0x10) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  ExceptionList = pvStack_c;
  return this;
}


eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::FunctionalMatch::Constraint_SP::FunctionalMatch::Constraint(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((uint)param_2[5] <= param_3[1]) &&
       ((param_3[1] != param_2[5] || ((uint)param_2[4] <= *param_3)))) {
      iVar2 = 1;
      goto LAB_006b04d6;
    }
  }
  iVar2 = 0;
LAB_006b04d6:
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x20,&DAT_013ebc58,0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


void __fastcall FUN_006b05c0(int param_1)

{
  SP::CitizenTree::ReactToRubble_Deactivate(*(undefined4 **)(param_1 + 0xc));
  return;
}


undefined8 __thiscall FUN_006b09b0(void *this,undefined4 *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong *this_00;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  longlong local_40;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  longlong local_28;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined8 local_10;
  
  SP::cCivilization::InitFromPlayerTribe(this,(undefined4 *)&local_40,param_1);
  EA::AutoRefCount_SP::cBuilding_::_scalar_deleting_destructor(&local_10,0,0);
  lVar4 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator(&local_40);
  *(undefined4 *)((int)lVar4 + 0x18) = (undefined4)local_10;
  *(undefined4 *)((int)lVar4 + 0x1c) = local_10._4_4_;
  EA::AutoRefCount_SP::cBuilding_::_scalar_deleting_destructor(&local_50,0,0);
  this_00 = (longlong *)((int)this + 0x10);
  do {
    while( true ) {
      do {
        local_50._0_4_ = *(undefined4 *)this_00;
        local_50._4_4_ = *(undefined4 *)((int)this + 0x14);
        lVar4 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator(&local_50);
        local_48 = *(undefined4 *)((int)lVar4 + 0x18);
        local_44 = *(undefined4 *)((int)lVar4 + 0x1c);
        lVar4 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator(this_00);
        lVar5 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator(&local_50);
      } while (lVar4 != lVar5);
      lVar4 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator((longlong *)&local_48);
      if ((int)lVar4 == 0) break;
      lVar4 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator((longlong *)&local_48);
      iVar1 = (int)lVar4;
      local_1c = local_50._4_4_;
      local_20 = (undefined4)local_50;
      local_10 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator((longlong *)&local_20);
      local_14 = ((uint)((ulonglong)local_10 >> 0x20) | iVar1 >> 0x1f) + 1;
      LOCK();
      if (local_10 == *this_00) {
        *this_00 = CONCAT44(local_14,iVar1);
      }
      UNLOCK();
      local_18 = iVar1;
    }
    lVar4 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator(&local_40);
    iVar1 = (int)lVar4;
    lVar4 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator(&local_50);
    local_38 = local_48;
    plVar2 = (longlong *)((int)lVar4 + 0x18);
    local_34 = local_44;
    local_28 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator((longlong *)&local_38);
    local_2c = ((uint)((ulonglong)local_28 >> 0x20) | iVar1 >> 0x1f) + 1;
    LOCK();
    bVar3 = local_28 == *plVar2;
    if (bVar3) {
      *plVar2 = CONCAT44(local_2c,iVar1);
    }
    UNLOCK();
    local_30 = iVar1;
  } while (!bVar3);
  lVar4 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::operator(&local_40);
  uVar6 = EA::AutoRefCount_SP::cTribeHut_::AutoRefCount_SP::cTribeHut(this_00,(int)lVar4);
  return uVar6;
}


undefined8 __thiscall FUN_006b0d60(void *this,undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_14 = 2;
  local_4 = 0;
  uVar1 = FUN_006b09b0((void *)((int)this + 0x60),&local_14);
  return uVar1;
}


void __fastcall FUN_006b0e40(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  SP::CitizenTree::ReactToRubble_Deactivate(*(undefined4 **)(param_1 + 0x24));
  iVar1 = param_1 + 0x1c;
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  piVar2 = (int *)(param_1 + 0x34);
  *(int *)iVar1 = iVar1;
  piVar3 = (int *)*piVar2;
  while (piVar3 != piVar2) {
    iVar1 = *(int *)(*piVar2 + 8);
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 0x10);
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    piVar3 = (int *)*piVar2;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    SP::cMeshSimplifier::Simplify((int)piVar3);
    piVar3 = (int *)*piVar2;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  return;
}


void __fastcall FUN_006b15b0(void *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int unaff_EBX;
  uint *puVar9;
  int *piVar10;
  void *this;
  undefined8 uVar11;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e340;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))(&local_20,0);
  puVar9 = puStack_28;
  do {
    if (puVar9 == puStack_24) {
      if ((puStack_28 != (uint *)0x0) && (puStack_28[-1] != 0)) {
        SP::cMeshSimplifier::Simplify((int)puStack_28);
      }
      ExceptionList = pvStack_14;
      return;
    }
    if (puVar9[1] != 0x2e5a9763) {
      uVar8 = *puVar9;
      if ((puVar9[2] & 0xc0000000) == 0x40000000) {
        uStack_34 = puVar9[2] & 0xc0ff0000;
      }
      else {
        uStack_34 = 0;
      }
      uStack_38 = uVar8;
      uStack_2c = uStack_34;
      SP::cSPUIAssetDataTelemetry::PublishedByUser((void *)((int)param_1 + 0x18),(int *)&stack0xffffffbc,&uStack_38);
      piVar10 = (int *)((int)param_1 + 0x34);
      if (unaff_EBX != (int)param_1 + 0x1c) {
        piVar10 = *(int **)(unaff_EBX + 0x18);
      }
      if (piVar10 == (int *)((int)param_1 + 0x34)) {
        puVar5 = SP::cCivilization::ShareContinentWithCiv(param_1,&uStack_3c,uVar8,uStack_2c);
        piVar10 = (int *)*puVar5;
      }
      if (piVar10 == (int *)((int)param_1 + 0x34)) {
        this = (void *)0x0;
      }
      else {
        this = (void *)piVar10[2];
      }
      puVar1 = *(uint **)((int)this + 0x14);
      puVar6 = *(uint **)((int)this + 0x10);
      if (puVar6 != puVar1) {
        do {
          if (((*puVar6 == *puVar9) && (puVar6[1] == puVar9[1])) && (puVar6[2] == puVar9[2])) break;
          puVar6 = puVar6 + 4;
        } while (puVar6 != puVar1);
        if (puVar6 != puVar1) goto LAB_006b1763;
      }
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
      cVar4 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x34))(puVar9,&stack0xffffffb8,1,6,1,0);
      if (cVar4 != '\0') {
        piVar7 = (int *)(**(code **)(_DAT_00000000 + 0x18))();
        uVar8 = (**(code **)(*piVar7 + 0x1c))();
        uVar11 = SP::cCivilization::GetNumLocomotionCities(this,(int *)puVar9,uVar8);
        puVar1 = (uint *)((int)param_1 + 0x40);
        uVar8 = *puVar1;
        *puVar1 = *puVar1 + (uint)uVar11;
        *(int *)((int)param_1 + 0x44) =
             *(int *)((int)param_1 + 0x44) + (int)((ulonglong)uVar11 >> 0x20) +
             (uint)CARRY4(uVar8,(uint)uVar11);
        (**(code **)(_DAT_00000000 + 0x24))();
        piVar2 = (int *)*piVar10;
        piVar7 = (int *)((int)param_1 + 0x34);
        if ((piVar7 != piVar10) && (piVar7 != piVar2)) {
          *(int **)piVar2[1] = piVar7;
          *(int **)piVar10[1] = piVar2;
          **(undefined4 **)((int)param_1 + 0x38) = piVar10;
          iVar3 = *(int *)((int)param_1 + 0x38);
          *(int *)((int)param_1 + 0x38) = piVar2[1];
          piVar2[1] = piVar10[1];
          piVar10[1] = iVar3;
        }
        *(undefined1 *)((int)param_1 + 0x15) = 1;
      }
      pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
    }
LAB_006b1763:
    puVar9 = puVar9 + 3;
  } while( true );
}


void __thiscall FUN_006b19e0(void *this,int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint *this_00;
  undefined8 uVar4;
  int *local_c;
  uint local_8;
  uint local_4;
  
  if (param_1 == (int *)((int)this + 0x34)) {
    this_00 = (uint *)0x0;
  }
  else {
    this_00 = (uint *)param_1[2];
  }
  local_4 = this_00[1];
  local_8 = *this_00;
  uVar4 = SP::cCivilization::OfferToTradeWithCity(this_00,*(int **)((int)this + 0xc));
  puVar1 = (uint *)((int)this + 0x40);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - (uint)uVar4;
  *(int *)((int)this + 0x44) =
       (*(int *)((int)this + 0x44) - (int)((ulonglong)uVar4 >> 0x20)) - (uint)(uVar2 < (uint)uVar4);
  SP::cSPUIAssetDataTelemetry::PublishedByUser((void *)((int)this + 0x18),(int *)&local_c,&local_8);
  if (local_c != (int *)((int)this + 0x1c)) {
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -1;
    SP::cSPPlaceColonyToolStrategy::CanUseTool(local_c);
    SP::CreateColonyCallback(local_c,(int *)((int)this + 0x1c));
    SP::cMeshSimplifier::Simplify((int)local_c);
  }
  piVar3 = *(int **)(*param_1 + 4);
  *(int *)piVar3[1] = *piVar3;
  *(int *)(*piVar3 + 4) = piVar3[1];
  SP::cMeshSimplifier::Simplify((int)piVar3);
  uVar2 = this_00[4];
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar2);
  }
  SP::cMeshSimplifier::Simplify((int)this_00);
  *(undefined1 *)((int)this + 0x15) = 1;
  return;
}


undefined4 * __thiscall FUN_006b1d20(void *this,byte param_1)

{
  SP::cCivilization::UpdateCityMusicPosition(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __cdecl FUN_006b1d40(undefined1 param_1)

{
  DAT_016046d8 = param_1;
  return;
}


int * __thiscall FUN_006b1e90(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e408;
  pvStack_c = ExceptionList;
  iVar1 = *param_1;
  ExceptionList = &pvStack_c;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(iVar1 + 4))();
  }
  puVar2 = (undefined4 *)param_1[1];
  local_4 = 0;
  *(undefined4 **)((int)this + 4) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  ExceptionList = pvStack_c;
  return this;
}


uint __cdecl FUN_006b1f60(undefined *param_1)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)PTR_LOOP_0152fdcc;
  if ((undefined **)PTR_LOOP_0152fdcc != &PTR_LOOP_0152fdc8) {
    do {
      if (ppuVar1[5] == param_1) {
        return CONCAT31((int3)((uint)ppuVar1 >> 8),1);
      }
      ppuVar1 = (undefined **)SP::cSPPlaceColonyToolStrategy::CanUseTool((int *)ppuVar1);
    } while (ppuVar1 != &PTR_LOOP_0152fdc8);
  }
  return (uint)ppuVar1 & 0xffffff00;
}


eastl::vector_EA::AutoRefCount_SP::cTribeHut_eastl::sp_vector_allocator_::DoDestroyValues(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)eastl::vector_EA::AutoRefCount_SP::cTribeHut_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cTribeHut_eastl::sp_vector_allocator(param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::DoCreateNode(undefined4 param_1,short *param_2,undefined4 param_3,int *param_4,char param_5)

{
  undefined1 uVar1;
  short *psVar2;
  wchar_t *pwVar3;
  undefined4 uVar5;
  uint uVar6;
  short *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  wchar_t *pwVar4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  if (param_5 != '\0') {
    local_1c = (short *)0x0;
    local_18 = 0;
    local_14 = 0;
    ExceptionList = &local_c;
    cSPBoundingBox::Transform(&local_1c,param_2);
    local_4 = 0;
    pwVar3 = L".package";
    do {
      pwVar4 = pwVar3;
      pwVar3 = pwVar4 + 1;
    } while (*pwVar3 != L'\0');
    FUN_00429580(&local_1c,L".package",L".package" + ((int)(pwVar4 + -0xa04bad) >> 1));
    psVar2 = local_1c;
    uVar5 = SP::WriteSTLMapT_eastl::map_enum_SP::eModelType_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_enum_SP::eModelType(param_1,&DAT_013ec468,local_1c);
    uVar1 = (undefined1)uVar5;
    if ((2 < (int)(local_14 - (int)psVar2 & 0xfffffffeU)) && (psVar2 != (short *)0x0)) {
      uVar5 = SP::cMeshSimplifier::Simplify((int)psVar2);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
  }
  ExceptionList = &local_c;
  uVar6 = eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::DoInsertValueImpl(param_1,param_2,param_3,param_4);
  ExceptionList = local_c;
  return uVar6;
}


int __fastcall FUN_006b42e0(int param_1)

{
  return param_1 + 0x1c;
}


void __fastcall FUN_006b4400(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e629;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_eastl::hash_map_unsigned_int_eastl::basic_string_char_eastl::allocator_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_SP::SP_STL_Sound_0_::operator;
  param_1[1] = &PTR_LAB_014099bc;
  local_4 = 3;
  SP::cSPUISpace::DoFocusChange(param_1 + 8);
  local_4._0_1_ = 2;
  if (param_1[7] != 0) {
    (**(code **)(*(int *)(param_1[7] + 4) + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  param_1[1] = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


undefined4 * __thiscall FUN_006b49f0(void *this,byte param_1)

{
  FUN_006b4400(this);
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}


undefined1 __fastcall FUN_006b4a10(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 uVar8;
  void *unaff_ESI;
  int iStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120e688;
  pvStack_c = ExceptionList;
  piVar1 = (int *)(param_1 + 0x20);
  ExceptionList = &pvStack_c;
  iStack_10 = param_1;
  uVar5 = eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue((int)piVar1);
  uVar6 = (**(code **)(*piVar1 + 0x1c))();
  iStack_10 = 0;
  uStack_4 = 0;
  cVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x34))(param_1 + 0x10,&iStack_10);
  if (cVar3 == '\0') {
    (**(code **)(CONCAT22(uRam00000003,_DAT_00000001) + 8))();
    ExceptionList = (void *)0x0;
    return 0;
  }
  piVar7 = (int *)(**(code **)(CONCAT22(uRam00000003,_DAT_00000001) + 0x18))();
  cVar3 = (**(code **)(*piVar7 + 0x38))(uVar5,uVar6);
  cVar4 = (**(code **)(CONCAT22(uRam00000005,uRam00000003) + 0x24))();
  if ((cVar4 == '\0') || (cVar3 == '\0')) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  (**(code **)(*piVar1 + 0x18))();
  (**(code **)(CONCAT22(uRam00000005,uRam00000003) + 8))();
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*(int *)(iVar2 + 4) + 4))();
  }
  SP::cCity::ExpandWalls(unaff_ESI,(int *)0x0);
  ExceptionList = (void *)0x2;
  return uVar8;
}


void SteamAPI_Init(void)

{
                    // WARNING: Could not recover jumptable at 0x006b4f20. Too many branches
                    // WARNING: Treating indirect jump as call
  SteamAPI_Init();
  return;
}


void SteamAPI_Shutdown(void)

{
                    // WARNING: Could not recover jumptable at 0x006b4f30. Too many branches
                    // WARNING: Treating indirect jump as call
  SteamAPI_Shutdown();
  return;
}


undefined4 __cdecl FUN_006b4f40(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SteamApps();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x18))(param_1);
    return uVar2;
  }
  return 0;
}


void __thiscall FUN_006b4f60(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined1 *)((int)this + 0x10) = 1;
  return;
}


eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::insert(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  *param_4 = param_1;
  param_4[1] = param_2;
  return;
}


undefined4 * __fastcall FUN_006b5060(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e708;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  local_4 = 0;
  param_1[1] = 0;
  param_1[2] = &DAT_01409b1c;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  iVar1 = FUN_0067de50();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067de50();
    (**(code **)(*piVar2 + 4))(param_1);
  }
  ExceptionList = local_c;
  return param_1;
}


int __thiscall FUN_006b5110(void *this,uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 5;
    } while (puVar2[5] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[5];
      uVar3 = puVar2[1];
      if ((2 < (int)(puVar2[3] - uVar3 & 0xfffffffe)) && (uVar3 != 0)) {
        SP::cMeshSimplifier::Simplify(uVar3);
      }
      SP::cMeshSimplifier::Simplify((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}


int * __thiscall FUN_006b5430(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (this != param_1) {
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
    *(int *)((int)this + 8) = param_1[2];
    *(char *)((int)this + 0x10) = (char)param_1[4];
    *(undefined1 *)((int)this + 0x11) = 0;
    if (param_1[3] != 0) {
      puVar3 = (undefined4 *)eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::erase();
      if (puVar3 != (undefined4 *)0x0) {
        eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(this,(short *)*puVar3,'\x01');
        return this;
      }
      eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(this,(short *)&DAT_01409b1c,'\0');
    }
  }
  return this;
}


undefined4 * __thiscall FUN_006b5770(void *this,uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e708;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)this = 0;
  local_4 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined **)((int)this + 8) = &DAT_01409b1c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  iVar1 = FUN_0067de50();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067de50();
    (**(code **)(*piVar2 + 4))(this);
  }
  SP::cCivilization::_cCivilization(this,param_1,param_2);
  ExceptionList = pvStack_c;
  return this;
}


void __fastcall SP::cCivilization::AsInterface_1(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_LAB_01409b74;
  return;
}


void __thiscall SP::cCivilization::AddRef(void *this,uint param_1)

{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 4,&DAT_013ebc58,0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}


SP::cCivilization::FinishBuyCity(void *this,wchar_t *param_1,void *param_2,uint *param_3,uint param_4)

{
  wchar_t wVar1;
  bool bVar2;
  void **ppvVar3;
  char cVar4;
  wchar_t *pwVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 local_75;
  undefined2 *local_70;
  undefined2 *local_6c;
  undefined2 *local_68;
  ushort *local_60;
  ushort *local_5c;
  void **local_58;
  ushort *local_50;
  ushort local_4c [32];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e730;
  local_c = ExceptionList;
  local_60 = local_4c;
  local_58 = &local_c;
  local_75 = 1;
  bVar2 = false;
  local_4c[0] = 0;
  local_70 = (undefined2 *)&_Src_01667bac;
  local_6c = (undefined2 *)&_Src_01667bac;
  local_68 = &DAT_01667bae;
  local_4 = 1;
  ExceptionList = &local_c;
  ppvVar3 = &local_c;
  local_5c = local_60;
  local_50 = local_60;
  if (*param_1 != L'\0') {
    do {
      pwVar5 = wcschr(param_1,L'~');
      if (bVar2) {
        if (pwVar5 == (wchar_t *)0x0) break;
        if (pwVar5 == param_1) {
          SP::_anonymous_namespace_::sCalculateOrientation(param_2,0x7e);
          param_1 = pwVar5 + 1;
          bVar2 = false;
        }
        else {
          SP::cModifiers::AddModifier(&local_60,param_1,(int *)(param_1 + ((int)pwVar5 - (int)param_1 >> 1)));
          if (local_70 != local_6c) {
            *local_70 = 0;
            local_6c = local_70;
          }
          if (param_3 != (uint *)0x0) {
            uVar6 = SP::cSPUISpace::UpdateCargoSlots(local_60,0x811c9dc5,1);
            uVar7 = 0;
            puVar8 = param_3;
            if (param_4 != 0) {
              do {
                if (uVar6 == *puVar8) {
                  if ((undefined2 **)(puVar8 + 1) != &local_70) {
                    FUN_00423650(&local_70,(undefined2 *)puVar8[1],(undefined2 *)puVar8[2]);
                  }
                  cVar4 = '\x01';
                  goto LAB_006b5e64;
                }
                uVar7 = uVar7 + 1;
                puVar8 = puVar8 + 5;
              } while (uVar7 < param_4);
            }
          }
          cVar4 = (**(code **)(*(int *)this + 0x3c))(local_60,&local_70);
LAB_006b5e64:
          FUN_00429580(param_2,local_70,local_6c);
          if (cVar4 == '\0') break;
          bVar2 = false;
          param_1 = pwVar5 + 1;
        }
      }
      else if (pwVar5 == (wchar_t *)0x0) {
        wVar1 = *param_1;
        pwVar5 = param_1;
        while (wVar1 != L'\0') {
          pwVar5 = pwVar5 + 1;
          wVar1 = *pwVar5;
        }
        FUN_00429580(param_2,param_1,param_1 + ((int)pwVar5 - (int)param_1 >> 1));
        pwVar5 = param_1;
        do {
          wVar1 = *pwVar5;
          pwVar5 = pwVar5 + 1;
        } while (wVar1 != L'\0');
        param_1 = param_1 + ((int)pwVar5 - (int)(param_1 + 1) >> 1);
      }
      else {
        FUN_00429580(param_2,param_1,param_1 + ((int)pwVar5 - (int)param_1 >> 1));
        param_1 = pwVar5 + 1;
        bVar2 = true;
      }
    } while (*param_1 != L'\0');
    ppvVar3 = ExceptionList;
    if (bVar2) {
      local_75 = 0;
    }
  }
  ExceptionList = ppvVar3;
  if ((2 < (int)((int)local_68 - (int)local_70 & 0xfffffffeU)) && (local_70 != (undefined2 *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_70);
  }
  if (((2 < (int)((int)local_58 - (int)local_60 & 0xfffffffeU)) && (local_60 != (ushort *)0x0)) &&
     (local_60 != local_50)) {
    SP::cMeshSimplifier::Simplify((int)local_60);
  }
  ExceptionList = local_c;
  return local_75;
}


undefined4 * __thiscall FUN_006b68a0(void *this,byte param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x2c) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 0x2c));
  }
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_006b68f0(int param_1)

{
  SP::cCivilization::cCivilization(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}


undefined4 * __fastcall FUN_006b6d10(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  void *unaff_EBX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e7f0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_SP::Audio::cEventModifierPrimitiveMouthType::AddMouthMap;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x40000000;
  param_1[3] = 1;
  param_1[2] = &DAT_0154df28;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  local_4 = 1;
  piVar2 = SP::cUFOLocomotion::UpdateIdleHover(0x1c,"UI/SP::cString",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = (int)&PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    *piVar2 = (int)&PTR_LAB_01409bec;
  }
  piVar1 = (int *)param_1[9];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[9] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x44))(1,param_1[9],0);
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x5c,"App/cStringDetokenizer",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = SP::cCivilization::cCivilization(piVar2);
  }
  param_1[10] = piVar2;
  ExceptionList = unaff_EBX;
  return param_1;
}


undefined4 * __thiscall FUN_006b6e30(void *this,byte param_1)

{
  SP::cCivilization::_scalar_deleting_destructor(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_006b73e0(void *this,uint param_1)

{
  void *_Src;
  int iVar1;
  void *pvVar2;
  
  _Src = *(void **)((int)this + 4);
  iVar1 = *(int *)this;
  if ((uint)((int)_Src - iVar1) < param_1) {
    pvVar2 = (void *)((iVar1 - (int)_Src) + param_1);
    param_1 = param_1 & 0xffffff00;
    SP::cCivilization::SetModelTypeKey(this,_Src,pvVar2,(byte *)&param_1);
    return;
  }
  pvVar2 = (void *)(iVar1 + param_1);
  memcpy(pvVar2,_Src,0);
  *(int *)((int)this + 4) = (int)pvVar2 + (*(int *)((int)this + 4) - (int)_Src);
  return;
}


uint FUN_006b8180(void)

{
  byte bVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  hModule = GetModuleHandleA("ntdll");
  uVar4 = 0;
  if (hModule != (HMODULE)0x0) {
    pFVar2 = GetProcAddress(hModule,"TGGetOS");
    uVar4 = 0;
    if (pFVar2 != (FARPROC)0x0) {
      pbVar3 = (byte *)(*pFVar2)();
      uVar4 = 0;
      if (pbVar3 != (byte *)0x0) {
        pbVar5 = &DAT_01409cac;
        do {
          bVar1 = *pbVar3;
          bVar6 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_006b81d0:
            uVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_006b81d5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar6 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_006b81d0;
          pbVar3 = pbVar3 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_006b81d5:
        if (uVar4 == 0) {
          return 1;
        }
      }
    }
  }
  return uVar4 & 0xffffff00;
}


void __fastcall FUN_006b8460(undefined4 *param_1)

{
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bad;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bad;
  param_1[8] = &_Src_01667bac;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &DAT_01667bad;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &DAT_01667bad;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bad;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &DAT_01667bad;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &_Src_01667bac;
  param_1[0x1a] = &DAT_01667bad;
  param_1[0x1c] = &_Src_01667bac;
  param_1[0x1d] = &_Src_01667bac;
  param_1[0x1e] = &DAT_01667bad;
  param_1[0x20] = &_Src_01667bac;
  param_1[0x21] = &_Src_01667bac;
  param_1[0x22] = &DAT_01667bad;
  param_1[0x24] = 0x447a0000;
  param_1[0x25] = 1;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x99) = 0;
  *(undefined1 *)((int)param_1 + 0x9a) = 0;
  *(undefined1 *)((int)param_1 + 0x9b) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[0x28] = 0x447a0000;
  param_1[0x29] = 0x447a0000;
  param_1[0x2a] = 0x447a0000;
  param_1[0x2b] = 0x447a0000;
  return;
}


undefined4 * __thiscall FUN_006b8520(void *this,undefined4 *param_1)

{
  if (param_1 != this) {
    SP::MainBehaviorWndProc(this,(void *)*param_1,(undefined1 *)param_1[1]);
  }
  if (param_1 + 4 != (undefined4 *)((int)this + 0x10)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x10),(void *)param_1[4],(undefined1 *)param_1[5]);
  }
  if (param_1 + 8 != (undefined4 *)((int)this + 0x20)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x20),(void *)param_1[8],(undefined1 *)param_1[9]);
  }
  if (param_1 + 0xc != (undefined4 *)((int)this + 0x30)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x30),(void *)param_1[0xc],(undefined1 *)param_1[0xd]);
  }
  if (param_1 + 0x10 != (undefined4 *)((int)this + 0x40)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x40),(void *)param_1[0x10],(undefined1 *)param_1[0x11])
    ;
  }
  if (param_1 + 0x14 != (undefined4 *)((int)this + 0x50)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x50),(void *)param_1[0x14],(undefined1 *)param_1[0x15])
    ;
  }
  if (param_1 + 0x18 != (undefined4 *)((int)this + 0x60)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x60),(void *)param_1[0x18],(undefined1 *)param_1[0x19])
    ;
  }
  if (param_1 + 0x1c != (undefined4 *)((int)this + 0x70)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x70),(void *)param_1[0x1c],(undefined1 *)param_1[0x1d])
    ;
  }
  if (param_1 + 0x20 != (undefined4 *)((int)this + 0x80)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x80),(void *)param_1[0x20],(undefined1 *)param_1[0x21])
    ;
  }
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined1 *)((int)this + 0x98) = *(undefined1 *)(param_1 + 0x26);
  *(undefined1 *)((int)this + 0x99) = *(undefined1 *)((int)param_1 + 0x99);
  *(undefined1 *)((int)this + 0x9a) = *(undefined1 *)((int)param_1 + 0x9a);
  *(undefined1 *)((int)this + 0x9b) = *(undefined1 *)((int)param_1 + 0x9b);
  *(undefined1 *)((int)this + 0x9c) = *(undefined1 *)(param_1 + 0x27);
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  return this;
}


int * __thiscall FUN_006b9230(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_016063f8;
  puVar3 = (undefined4 *)((int)this + 0x14);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 4) = DAT_016062b8;
  *(undefined4 *)((int)this + 8) = DAT_016062bc;
  *(undefined4 *)((int)this + 0xc) = DAT_016062c0;
  *(undefined2 *)this = 0;
  *(undefined2 *)((int)this + 2) = 0;
  FUN_0093a700(param_1,this,1,0);
  if ((*(byte *)this & 1) != 0) {
    FUN_0093a780(param_1,(uint *)((int)this + 0x10),1,0);
  }
  if ((*(byte *)this & 2) != 0) {
    FUN_00698120(param_1,(uint *)((int)this + 0x14));
  }
  if ((*(byte *)this & 4) != 0) {
    eastl::copy_backward_SP::cCity::tAllegianceInfo_SP::cCity::tAllegianceInfo(param_1,(uint *)((int)this + 4));
  }
  return param_1;
}


void __thiscall FUN_006b92d0(void *this,undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *(undefined4 *)((int)this + 0x14) = *param_1;
  *(undefined4 *)((int)this + 0x18) = param_1[1];
  *(undefined4 *)((int)this + 0x1c) = param_1[2];
  *(undefined4 *)((int)this + 0x20) = param_1[4];
  *(undefined4 *)((int)this + 0x24) = param_1[5];
  *(undefined4 *)((int)this + 0x28) = param_1[6];
  *(undefined4 *)((int)this + 0x2c) = param_1[8];
  *(undefined4 *)((int)this + 0x30) = param_1[9];
  *(undefined4 *)((int)this + 0x34) = param_1[10];
  *(undefined4 *)((int)this + 4) = param_1[0xc];
  *(undefined4 *)((int)this + 8) = param_1[0xd];
  *(undefined4 *)((int)this + 0xc) = param_1[0xe];
  fVar1 = SQRT(*(float *)((int)this + 0x14) * *(float *)((int)this + 0x14) +
               *(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) +
               *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x1c));
  fVar3 = 1.0 / fVar1;
  fVar2 = SQRT(*(float *)((int)this + 0x20) * *(float *)((int)this + 0x20) +
               *(float *)((int)this + 0x24) * *(float *)((int)this + 0x24) +
               *(float *)((int)this + 0x28) * *(float *)((int)this + 0x28));
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) * fVar3;
  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) * fVar3;
  *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) * fVar3;
  fVar4 = 1.0 / fVar2;
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) * fVar4;
  fVar3 = SQRT(*(float *)((int)this + 0x2c) * *(float *)((int)this + 0x2c) +
               *(float *)((int)this + 0x30) * *(float *)((int)this + 0x30) +
               *(float *)((int)this + 0x34) * *(float *)((int)this + 0x34));
  *(float *)((int)this + 0x24) = *(float *)((int)this + 0x24) * fVar4;
  *(float *)((int)this + 0x28) = *(float *)((int)this + 0x28) * fVar4;
  fVar4 = 1.0 / fVar3;
  *(float *)((int)this + 0x2c) = *(float *)((int)this + 0x2c) * fVar4;
  *(float *)((int)this + 0x30) = *(float *)((int)this + 0x30) * fVar4;
  *(float *)((int)this + 0x34) = *(float *)((int)this + 0x34) * fVar4;
  *(float *)((int)this + 0x10) = (fVar3 + fVar2 + fVar1) * 0.33333334;
  return;
}


void __fastcall FUN_006bad70(int *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e848;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[9] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  local_4 = 0xffffffff;
  eastl::vector_EA::AutoRefCount_SP::cSPMissionBase_eastl::sp_vector_allocator_::size(param_1);
  ExceptionList = pvStack_c;
  return;
}


undefined4 * __thiscall FUN_006badd0(void *this,undefined4 param_1)

{
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e873;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  local_4 = 1;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  SP::cThumbnailManager::Shutdown(this,*(int **)this,*(int **)((int)this + 4));
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
  *(undefined1 *)((int)this + 0x20) = 1;
  piVar1 = *(int **)((int)this + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x24) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  *(undefined4 *)((int)this + 0x18) = 0;
  ExceptionList = local_c;
  return this;
}


void FUN_006bae50(void)

{
  void *this;
  
  this = DAT_015fd918;
  FUN_006a17e0(DAT_015fd918,2,1);
  FUN_006a17e0(this,3,1);
  FUN_006a17e0(this,4,1);
  FUN_006a17e0(this,5,1);
  FUN_006a17e0(this,6,1);
  FUN_006a17e0(this,0xb,1);
  eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValue(this,0x1c,0x800);
  eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValue(this,0x1d,0x40400000);
  return;
}


undefined4 __cdecl FUN_006baec0(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  LPCWSTR pWVar6;
  LPCWSTR local_1c;
  undefined *local_18;
  undefined2 *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  pWVar6 = (LPCWSTR)&_Src_01667bac;
  local_1c = (LPCWSTR)&_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar3 = SP::cSPUISpace::SetToolTip((LPCWSTR)*param_1);
  cVar2 = (char)uVar3;
  puVar1 = &DAT_01667bae;
  while( true ) {
    if (cVar2 != '\0') {
      if ((2 < (int)((int)puVar1 - (int)pWVar6 & 0xfffffffeU)) && (pWVar6 != (LPCWSTR)0x0)) {
        uVar3 = SP::cMeshSimplifier::Simplify((int)pWVar6);
      }
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    psVar4 = (short *)&DAT_01409f64;
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    SP::cPlanetModel::GetSlope(&local_1c,pWVar6,&DAT_01409f64,
                 (uint)(&DAT_01409f64 + ((int)(psVar5 + -0xa04fb1) >> 1) * 2));
    pWVar6 = local_1c;
    uVar3 = SP::cSPUISpace::SetToolTip(local_1c);
    if ((char)uVar3 == '\0') break;
    psVar4 = (short *)&DAT_01409f64;
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    SP::cPlanetModel::GetSlope(param_1,(void *)*param_1,&DAT_01409f64,
                 (uint)(&DAT_01409f64 + ((int)(psVar5 + -0xa04fb1) >> 1) * 2));
    uVar3 = SP::cSPUISpace::SetToolTip((LPCWSTR)*param_1);
    cVar2 = (char)uVar3;
    puVar1 = local_14;
  }
  uVar3 = (int)local_14 - (int)pWVar6 & 0xfffffffe;
  if ((2 < (int)uVar3) && (pWVar6 != (LPCWSTR)0x0)) {
    uVar3 = SP::cMeshSimplifier::Simplify((int)pWVar6);
  }
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}


void __cdecl FUN_006baff0(undefined4 param_1,undefined4 param_2,int param_3)

{
  UINT uType;
  LPCSTR local_1c;
  undefined *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  uType = 0x52000;
  if (param_3 == 0) {
    uType = 0x52040;
  }
  else if (param_3 == 1) {
    uType = 0x52030;
  }
  else if (param_3 == 2) {
    uType = 0x52010;
  }
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &local_c;
  SP::cCastingManager::ShouldActivate(&local_1c,"%s [%d]");
  MessageBoxA((HWND)0x0,local_1c,"Alert",uType);
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (LPCSTR)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1c);
  }
  ExceptionList = local_c;
  return;
}


bool __cdecl FUN_006bb4b0(wchar_t *param_1)

{
  undefined1 *puVar1;
  wchar_t *pwVar2;
  bool bVar3;
  int iVar4;
  void *unaff_retaddr;
  wchar_t **local_2ac;
  wchar_t *local_2a8;
  wchar_t *local_2a4;
  int iStack_2a0;
  wchar_t **local_29c;
  wchar_t *local_294;
  int local_290 [31];
  wchar_t local_214 [260];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e8db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar3 = SP::cSPUISpace::ManageSeti(param_1,local_214,(wchar_t *)0x0);
  if (bVar3) {
    local_2ac = &local_294;
    local_2a4 = local_214;
    local_2a8 = (wchar_t *)local_290;
    local_294 = param_1;
    local_4 = 0;
    puVar1 = (undefined1 *)register0x00000010;
    local_29c = local_2ac;
    do {
      iVar4 = *(int *)(puVar1 + 8);
      if (local_2a8 < local_2a4) {
        pwVar2 = local_2a8 + 2;
        if (local_2a8 != (wchar_t *)0x0) {
          *(int *)local_2a8 = iVar4;
        }
      }
      else {
        eastl::vector_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator_::_vector_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator(&local_2ac,(undefined4 *)local_2a8,(undefined4 *)&stack0xfffffd50);
        pwVar2 = local_2a8;
      }
      local_2a8 = pwVar2;
      puVar1 = puVar1 + 4;
    } while (iVar4 != 0);
    iVar4 = SP::cSPUISpace::ManageSeti(local_214,local_2ac,'\0');
    if ((iStack_2a0 != 0) && (iStack_2a0 != local_290[0])) {
      SP::cMeshSimplifier::Simplify(iStack_2a0);
    }
    ExceptionList = unaff_retaddr;
    return iVar4 == 0;
  }
  ExceptionList = local_c;
  return false;
}


undefined8 __thiscall FUN_006bb6c0(void *this,void *param_1,int param_2)

{
  undefined4 *this_00;
  undefined2 *puVar1;
  undefined4 uVar2;
  void *_Dst;
  size_t _Size;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e8f8;
  local_c = ExceptionList;
  this_00 = (undefined4 *)((int)this + 4);
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::inlet_symbol;
  local_4 = 0;
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar3 = param_2 * 2 >> 1;
  FUN_00429760(this_00,iVar3 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar3 * 2;
  memcpy(_Dst,param_1,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 8) = puVar1;
  *puVar1 = 0;
  LOCK();
  uVar2 = *(undefined4 *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x14) = 0;
  UNLOCK();
  ExceptionList = local_c;
  return CONCAT44(uVar2,this);
}


bool __cdecl FID_conflict_operator__(byte *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0x10;
  do {
    if (*(int *)param_1 != *(int *)param_2) {
      iVar2 = (uint)*param_1 - (uint)*param_2;
      if (((iVar2 == 0) && (iVar2 = (uint)param_1[1] - (uint)param_2[1], iVar2 == 0)) &&
         (iVar2 = (uint)param_1[2] - (uint)param_2[2], iVar2 == 0)) {
        iVar2 = (uint)param_1[3] - (uint)param_2[3];
      }
      return (iVar2 >> 0x1f | 1U) == 0;
    }
    uVar1 = uVar1 - 4;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  } while (3 < uVar1);
  return true;
}


void __fastcall FUN_006bbbf0(void *param_1)

{
  int *piVar1;
  undefined *local_1c;
  undefined *local_18;
  undefined2 *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 4;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)&_Src_01667bac;
      piVar1[1] = (int)&_Src_01667bac;
      piVar1[2] = (int)&DAT_01667bae;
      return;
    }
  }
  else {
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bae;
    local_4 = 0;
    ExceptionList = &local_c;
    SP::cGonzagoSystems::cGonzagoSystems(param_1,piVar1,(int *)&local_1c);
    if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0))
    {
      SP::cMeshSimplifier::Simplify((int)local_1c);
    }
  }
  ExceptionList = local_c;
  return;
}


undefined4 * __thiscall FUN_006bbd80(void *this,byte param_1)

{
  int iVar1;
  
  FUN_0084aad0(*(int **)((int)this + 4),*(int **)((int)this + 8));
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


SP::cCivilization::UpdateClaimMineral(void *this,uint param_1,uint param_2,int param_3,size_t param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e959;
  local_c = ExceptionList;
  if ((param_1 & 2) != 0) {
    ExceptionList = &local_c;
    puVar1 = SP::cUFOLocomotion::UpdateIdleHover(0x27c,*(int **)((int)this + 0x10),"Resource/PFRecordWrite");
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = SP::cCommodityNode::GetConstructingPercent(puVar1,param_2,param_3,param_4,param_5,this);
      ExceptionList = local_c;
      return puVar1;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


SP::cCivilization::UpdateClaimMineral(void *this,uint param_1,void *param_2,size_t param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e959;
  local_c = ExceptionList;
  if ((param_1 & 2) != 0) {
    ExceptionList = &local_c;
    puVar1 = SP::cUFOLocomotion::UpdateIdleHover(0x27c,*(int **)((int)this + 0x10),"Resource/PFRecordWrite");
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = SP::cCommodityNode::IsBeingMined(puVar1,param_2,param_3,'\x01',param_4,this);
      ExceptionList = local_c;
      return puVar1;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


SP::cCivilization::UpdateClaimMineral(void *this,undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e989;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(0x78,*(int **)((int)this + 0x10),"Resource/PFRecordRead");
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = SP::cCommodityNode::Regenerate(puVar1,param_2,param_3,this);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


SP::cCivilization::UpdateClaimMineral(void *this,uint param_1,int param_2,uint param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  uint uVar2;
  void *this_00;
  
  uVar2 = 0;
  if (param_1 != 0 || param_2 != 0) {
    uVar2 = param_3;
    if (param_3 != 0 || param_4 != 0) {
      if (((*(byte *)((int)this + 0x544) & 0x10) == 0) || (param_5 != '\0')) {
        this_00 = (void *)((int)this + 0x550);
      }
      else {
        this_00 = (void *)((int)this + 0x578);
      }
      uVar1 = SP::cCombatant::TakeHit(this_00,param_1,param_2,param_3,param_4);
      *(undefined1 *)((int)this + 0x5a0) = 1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}


void __thiscall FUN_006bc3d0(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x4e8) = param_1;
  return;
}


undefined4 __thiscall FUN_006bc3e0(void *this,undefined4 param_1,int param_2)

{
  if ((*(char *)((int)this + 0x4e8) != '\0') && (param_2 - 0x32U < 0xf423cf)) {
    return 1;
  }
  return 0;
}


void __fastcall FUN_006bc410(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_013f68c4;
  return;
}


SP::cCivilization::UpdateExpansionMineral(void *this,undefined4 param_1,uint param_2,byte *param_3,uint param_4)

{
  bool bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint unaff_EBX;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  
  uVar4 = 0;
  if (param_2 != 0 || param_3 != (byte *)0x0) {
    puVar2 = (ushort *)(**(code **)(**(int **)((int)this + 0x10) + 8))(param_4,"Resource/Raw",0);
    if (puVar2 != (ushort *)0x0) {
      bVar1 = SP::cCivilization::UpdateExpansionMineral(this,(int)puVar2,unaff_EBX,unaff_retaddr,param_4);
      uVar4 = 0;
      if (bVar1) {
        uVar3 = SP::cCivilization::UpdateExpansionMineral(unaff_EDI,puVar2,param_4,param_2,param_3);
        uVar4 = (undefined1)uVar3;
      }
      (**(code **)(**(int **)((int)this + 0x10) + 0xc))(puVar2,0);
    }
    return uVar4;
  }
  return uVar4;
}


uint __fastcall FUN_006bcd30(int *param_1)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = in_EAX & 0xffffff00;
  if (param_1[5] != 0) {
    iVar1 = param_1[0x141];
    while (iVar1 != 0) {
      uVar2 = (**(code **)(*param_1 + 0x3c))(*(undefined4 *)(param_1[0x13e] + 0x1c));
      iVar1 = param_1[0x141];
    }
    uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2;
}


undefined1 __thiscall FUN_006bcd70(void *this,uint *param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_29;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  char cStack_12;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ead8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x478),(uint *)&DAT_0140a088);
  local_4 = 0;
  local_29 = 0;
  if ((((*(uint *)((int)this + 0x14) & 2) != 0) &&
      (((*(uint *)((int)this + 0x14) != 0 || (cVar2 = SP::cCivilization::UpdateClaimMineral(this), cVar2 != '\0')) &&
       (puVar1 = param_1, iVar3 = (**(code **)(**(int **)((int)this + 0x4d8) + 0x28))(param_1),
       iVar3 != 0)))) &&
     (piVar4 = (int *)cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x4f0),(int *)&param_1,puVar1),
     *piVar4 == (int)this + 0x4f4)) {
    (**(code **)(*(int *)this + 0x84))();
    uStack_14 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    cStack_12 = '\0';
    cVar2 = (**(code **)(**(int **)((int)this + 0x4d8) + 0x30))(puVar1,&uStack_24);
    if (cVar2 != '\0') {
      SP::cCivilization::UpdateClaimMineral(this,uStack_24,iStack_20,uStack_1c,0,cStack_12 == '\0');
      *(undefined1 *)((int)this + 0x4dc) = 1;
      local_29 = 1;
    }
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x478));
  ExceptionList = pvStack_c;
  return local_29;
}


void __cdecl FUN_006be6e0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    piVar3 = param_1;
    piVar4 = param_1;
    while( true ) {
      piVar4 = piVar4 + -1;
      iVar2 = *piVar4;
      if ((*(uint *)(iVar2 + 0x14) < *(uint *)(iVar1 + 0x14)) ||
         ((*(uint *)(iVar2 + 0x14) <= *(uint *)(iVar1 + 0x14) &&
          (*(uint *)(iVar2 + 0x10) <= *(uint *)(iVar1 + 0x10))))) break;
      *piVar3 = iVar2;
      piVar3 = piVar3 + -1;
    }
    *piVar3 = iVar1;
  }
  return;
}


int * __cdecl FUN_006be730(int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(*param_1 + 0x10);
  uVar2 = *(uint *)(*param_1 + 0x14);
  uVar3 = *(uint *)(*param_2 + 0x10);
  uVar4 = *(uint *)(*param_2 + 0x14);
  if ((uVar4 < uVar2) || ((uVar4 <= uVar2 && (uVar3 <= uVar1)))) {
    uVar5 = *(uint *)(*param_3 + 0x10);
    uVar6 = *(uint *)(*param_3 + 0x14);
    if ((uVar6 < uVar2) || ((uVar6 <= uVar2 && (uVar5 <= uVar1)))) {
      if (uVar4 <= uVar6) {
        if (uVar4 < uVar6) {
          return param_3;
        }
        if (uVar3 < uVar5) {
          return param_3;
        }
      }
      return param_2;
    }
  }
  else {
    uVar5 = *(uint *)(*param_3 + 0x10);
    uVar6 = *(uint *)(*param_3 + 0x14);
    if ((uVar4 <= uVar6) && ((uVar4 < uVar6 || (uVar3 < uVar5)))) {
      return param_2;
    }
    if ((uVar2 <= uVar6) && ((uVar2 < uVar6 || (uVar1 < uVar5)))) {
      return param_3;
    }
  }
  return param_1;
}


void __cdecl FUN_006be7c0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  while( true ) {
    iVar2 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(param_4 + 0x14) < *(uint *)(iVar1 + 0x14)) break;
    if (((*(uint *)(param_4 + 0x14) <= *(uint *)(iVar1 + 0x14)) &&
        (*(uint *)(param_4 + 0x10) <= *(uint *)(iVar1 + 0x10))) ||
       (*(int *)(param_1 + param_3 * 4) = iVar1, param_3 = iVar2, iVar2 <= param_2)) break;
  }
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}


int * __thiscall FUN_006be820(void *this,int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x28);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x28);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x28); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x28)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0xc))(param_2,0x30);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}


SP::cCombatant::GetAndClearHitDirection(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((uint)param_2[5] <= param_3[1]) &&
       ((param_3[1] != param_2[5] || ((uint)param_2[4] <= *param_3)))) {
      iVar2 = 1;
      goto LAB_006bf177;
    }
  }
  iVar2 = 0;
LAB_006bf177:
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x20,"EASTL",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


void __cdecl FUN_006bf240(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  sShowHealthbar((int)param_1,(int)param_2);
  for (piVar3 = param_2; piVar3 < param_3; piVar3 = piVar3 + 1) {
    iVar1 = *piVar3;
    iVar2 = *param_1;
    if ((*(uint *)(iVar1 + 0x14) <= *(uint *)(iVar2 + 0x14)) &&
       ((*(uint *)(iVar1 + 0x14) < *(uint *)(iVar2 + 0x14) ||
        (*(uint *)(iVar1 + 0x10) < *(uint *)(iVar2 + 0x10))))) {
      *piVar3 = iVar2;
      sShouldShowHealthbar((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1);
    }
  }
  SP::cCombatant::DisplayHealthBar(param_1,(int)param_2);
  return;
}


undefined4 * __thiscall FUN_006bf370(void *this,undefined4 param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120eb43;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::floatinlet_new;
  *(undefined4 *)((int)this + 4) = param_1;
  SP::cUFOLocomotion::UpdateIdleHover((void *)((int)this + 8),param_1,0x80,0x30);
  *(undefined4 *)((int)this + 0x38) = 0x3f800000;
  *(undefined4 *)((int)this + 0x3c) = 0x40000000;
  *(void **)((int)this + 0x44) = (void *)((int)this + 8);
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x30) = 1;
  *(undefined4 **)((int)this + 0x2c) = &DAT_0154df28;
  ExceptionList = local_c;
  return this;
}


void __fastcall FUN_006bf5a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  puVar1 = param_1 + 3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  return;
}


int __thiscall FUN_006bf7d0(void *this,uint *param_1)

{
  int local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  SP::cCombatant::Write(this,local_40,param_1);
  if (local_40[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_28 = *param_1;
    local_30 = (uint)local_30._3_1_ << 0x18;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_8 = local_30;
    local_4 = local_2c;
    local_24 = param_1[1];
    local_20 = param_1[2];
    local_c = 0;
    SP::cCombatant::Read(this,local_40,&local_28);
  }
  return local_40[0] + 0x10;
}


int __thiscall FUN_006bfa00(void *this,void *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int local_c;
  
  piVar7 = *(int **)((int)this + 0x2c);
  puVar6 = (undefined4 *)*piVar7;
  local_c = 0;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = piVar7 + 1;
    iVar2 = *piVar7;
    while (iVar2 == 0) {
      piVar7 = piVar7 + 1;
      iVar2 = *piVar7;
    }
    puVar6 = (undefined4 *)*piVar7;
  }
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4);
  while (puVar6 != puVar3) {
    if ((param_2 == (int *)0x0) || (cVar5 = (**(code **)(*param_2 + 4))(puVar6), cVar5 != '\0')) {
      if (param_1 != (void *)0x0) {
        puVar4 = *(undefined4 **)((int)param_1 + 4);
        if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar4 + 3;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar6;
            puVar4[1] = puVar6[1];
            puVar4[2] = puVar6[2];
          }
        }
        else {
          SP::cFruitManager::ShutdownForPlanet(param_1,puVar4,puVar6);
        }
      }
      local_c = local_c + 1;
    }
    puVar6 = (undefined4 *)puVar6[10];
    while (puVar6 == (undefined4 *)0x0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      puVar6 = (undefined4 *)*piVar1;
    }
  }
  return local_c;
}


uint __thiscall FUN_006c0550(void *this,undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  uVar2 = in_EAX & 0xffffff00;
  if (*(int *)((int)this + -4) != 0) {
    iVar1 = (**(code **)(*(int *)((int)this + 0x28) + 0x10))();
    if (iVar1 == 0) {
                    // WARNING: Could not recover jumptable at 0x006c0590. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (**(code **)(*(int *)((int)this + 4) + 0x38))();
      return uVar2;
    }
    uVar2 = (**(code **)(*(int *)((int)this + 0x28) + 0x38))(param_1,param_2);
  }
  return uVar2;
}


uint __thiscall FUN_006c05a0(void *this,uint param_1,int param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint unaff_ESI;
  uint uVar8;
  bool bVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  uint uStack_c;
  
  cVar2 = '\0';
  if (*(int *)((int)this + 0x1c) == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)((int)this + 0x48);
  iVar3 = (**(code **)(*(int *)((int)this + 0x48) + 0x10))();
  if (iVar3 == 0) {
    uVar7 = (**(code **)(*(int *)((int)this + 0x24) + 0x1c))();
    if (uVar7 < param_3) {
      param_3 = uVar7;
    }
    iVar3 = eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue((int)this + 0x24);
    uVar7 = SP::cCivilization::UpdateExpansionMineral(*(void **)((int)this + 0x18),iVar3,param_1,param_2,param_3);
    return uVar7;
  }
  piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))();
  iVar12 = 0;
  pcVar11 = "Resource/RecordData";
  iVar10 = 0x4000;
  iVar3 = (**(code **)(*piVar4 + 8))();
  uVar6 = 0;
  if (iVar3 != 0) {
    iVar3 = (**(code **)(*piVar1 + 0x24))(0);
    uVar7 = 0;
    cVar2 = '\x01';
    (**(code **)(*piVar1 + 0x28))(0,0);
    if (uStack_c != 0) {
      do {
        bVar9 = cVar2 == '\0';
        cVar2 = '\0';
        if (bVar9) break;
        if (uStack_c < uVar7 + 0x4000) {
          uVar8 = uStack_c - uVar7;
        }
        else {
          uVar8 = 0x4000;
        }
        uVar5 = (**(code **)(*piVar1 + 0x30))(iVar10,uVar8);
        cVar2 = '\0';
        piVar4 = (int *)pcVar11;
        if (uVar5 == uVar8) {
          uVar5 = SP::cCivilization::UpdateExpansionMineral(*(void **)(iVar12 + 0x18),iVar10,unaff_ESI,iVar3,uVar8);
          uVar7 = uVar7 + uVar8;
          bVar9 = CARRY4(unaff_ESI,uVar8);
          unaff_ESI = unaff_ESI + uVar8;
          cVar2 = (char)uVar5;
          iVar3 = iVar3 + (uint)bVar9;
          piVar4 = (int *)pcVar11;
        }
        pcVar11 = (char *)piVar4;
      } while (uVar7 < uStack_c);
    }
    (**(code **)(*piVar4 + 0xc))(iVar10,0);
    uVar6 = (**(code **)(*piVar1 + 0x28))(pcVar11,0);
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),cVar2);
}


uint __thiscall FUN_006c0900(void *this,void *param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  
  if (*(int *)((int)this + -4) == 0) {
    return 0xffffffff;
  }
  SP::cCombatant::GetRandomStrikeOffset((int)this + -0x20);
  if (*(char *)((int)this + 0x50) == '\0') {
    uVar3 = 0xffffffff;
    if (*(int *)((int)this + -4) != 0) {
      uVar1 = *(uint *)((int)this + 0x48);
      if ((*(uint *)((int)this + 0x4c) < uVar1 + param_2) ||
         (uVar3 = param_2, uVar1 + param_2 < uVar1)) {
        uVar3 = *(uint *)((int)this + 0x4c) - uVar1;
      }
      if (uVar3 != 0) {
        bVar2 = SP::cCombatant::ReadStrikePointsFromModel((void *)((int)this + -0x20),param_1,uVar1,uVar3);
        if (!bVar2) {
          uVar3 = 0;
        }
      }
      *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + uVar3;
    }
    return uVar3;
  }
                    // WARNING: Could not recover jumptable at 0x006c096c. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(*(int *)((int)this + 0xc) + 0x30))();
  return uVar3;
}


undefined4 * __thiscall FUN_006c0b00(void *this,byte param_1)

{
  eastl::vector_SP::cCombatant::tHostileEntry_eastl::sp_vector_allocator_::DoInsertValue(this);
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}


SP::cCommodityNode::Regenerate(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120eb6e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x6492fe4;
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined ***)((int)this + 0x20) = &PTR_SP::Audio::Trixie::ReadTrack;
  local_4 = 1;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::symbolinlet_new;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0140a278;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  SP::cSPUISpace::DoFocusChange((int *)((int)this + 0x2c));
  *(undefined4 *)((int)this + 0x50) = *param_1;
  *(undefined4 *)((int)this + 0x54) = param_1[1];
  *(undefined4 *)((int)this + 0x58) = param_1[2];
  *(undefined4 *)((int)this + 0x5c) = param_1[3];
  *(undefined4 *)((int)this + 0x60) = param_1[4];
  *(undefined4 *)((int)this + 100) = param_1[5];
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  _local_4 = CONCAT31(uStack_3,2);
  *(undefined1 *)((int)this + 0x70) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x74) = 1;
  UNLOCK();
  (**(code **)(*(int *)((int)this + 0x2c) + 4))();
  if (*(short *)((int)this + 0x60) == 0) {
    *(uint *)((int)this + 0x6c) = *(uint *)((int)this + 0x58);
    if (0x200 < *(uint *)((int)this + 0x58)) {
      ExceptionList = pvStack_c;
      return this;
    }
  }
  else {
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x5c);
  }
  *(undefined1 *)((int)this + 0x70) = 1;
  ExceptionList = pvStack_c;
  return this;
}


SP::cCommodityNode::GetConstructingPercent(void *this,uint param_1,int param_2,size_t param_3,undefined4 *param_4,void *param_5)

{
  int *this_00;
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120eba9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x6492fe5;
  *(undefined4 *)((int)this + 0xc) = *param_4;
  *(undefined4 *)((int)this + 0x10) = param_4[1];
  *(undefined4 *)((int)this + 0x14) = param_4[2];
  *(void **)((int)this + 0x18) = param_5;
  *(undefined4 *)((int)this + 0x1c) = 3;
  *(undefined ***)((int)this + 0x20) = &PTR_SP::Audio::Trixie::ReadTrack;
  this_00 = (int *)((int)this + 0x24);
  local_4 = 1;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::obj_list;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0140a328;
  SP::cSPUISpace::DoFocusChange(this_00);
  local_4 = 2;
  SP::cSPUISpace::UpdateActiveToolCursor((int *)((int)this + 0x48),(LPCSTR)0x0);
  _local_4 = CONCAT31(uStack_3,3);
  *(undefined1 *)((int)this + 0x274) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x278) = 1;
  UNLOCK();
  (**(code **)(*this_00 + 4))();
  (**(code **)(*(int *)((int)this + 0x48) + 4))();
  eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue(this_00,1,1.0);
  eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue(this_00,2,1.5);
  eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue(this_00,3,1024.0);
  if (param_3 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))();
    cVar1 = SP::cSPUISpace::DoFocusChange(this_00,(void *)0x0,param_3,'\0',1,piVar2);
    if (cVar1 != '\0') {
      iVar3 = eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue((int)this_00);
      SP::cCivilization::UpdateExpansionMineral(param_5,iVar3,param_1,param_2,param_3);
    }
  }
  ExceptionList = pvStack_c;
  return this;
}


int __thiscall FUN_006c10a0(void *this,int param_1)

{
  return (param_1 + 1) * *(int *)((int)this + 0x34) * 0x10 + *(int *)((int)this + 8);
}


void FUN_006c1350(uint param_1,uint param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 0x38) {
    _eh_vector_destructor_iterator_((void *)(param_1 + 0x18),8,4,anonymous_namespace_::ParsePaintUnsigned);
  }
  return;
}


void __fastcall FUN_006c13e0(int *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_01212a18;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_006c1350(*param_1,param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 != param_1[4])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  ExceptionList = pvStack_c;
  return;
}


void __cdecl FUN_006c1c80(undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  
  puVar1 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,*param_2,param_2[1],0,0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = puVar1;
  return;
}


void __fastcall FUN_006c2120(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ee8;
  local_c = ExceptionList;
  local_4 = 0;
  if ((int *)param_1[7] != (int *)0x0) {
    ExceptionList = &local_c;
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}


undefined4 * __thiscall FUN_006c2240(void *this,undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ee8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::outlet_new;
  local_4 = 0;
  *(undefined4 **)((int)this + 0x1c) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)();
  }
  *(undefined4 *)((int)this + 0x18) = 0;
  ExceptionList = local_c;
  return this;
}


eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64(void *this,undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined **local_74;
  void *local_70;
  int local_6c [8];
  int local_4c [8];
  int local_2c [8];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ec58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_70 = this;
  FUN_006c2240(this,param_1);
  *(undefined ***)this = &PTR_EA::Audio::Eapd::outlet_new;
  *(undefined4 *)((int)this + 0x20) = 0;
  puVar3 = (undefined4 *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  puVar2 = (undefined4 *)((int)this + 0x34);
  *puVar3 = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *puVar2 = 0;
  local_74 = &PTR_LAB_0140a578;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  puVar1 = FUN_011e3e70((int *)&local_74);
  local_4._0_1_ = 0;
  local_74 = &PTR_LAB_0140a578;
  FUN_011e4dd0(local_2c,(int)param_4,param_3,0);
  local_4._0_1_ = 2;
  eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoReallocPtrArray((int)puVar2,(int)local_2c);
  puVar2 = FUN_011e4e70(puVar2,param_4,param_3,0,(int *)0x0);
  *(undefined4 **)((int)this + 0x20) = puVar2;
  _eh_vector_constructor_iterator_(local_6c,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
  local_6c[0] = 0;
  local_6c[1] = 1;
  local_4._0_1_ = 3;
  FUN_011e3190(local_4c,param_2 * 4,1,0xcafed00d,*(int *)((int)this + 0x20),local_6c);
  local_4._0_1_ = 4;
  eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoReallocPtrArray((int)puVar3,(int)local_4c);
  puVar3 = FUN_011e3f20(puVar3,param_2 * 4,1,0xcafed00d,*(int *)((int)this + 0x20),local_6c,
                        (undefined4 *)(puVar1 + 4));
  *(undefined4 **)((int)this + 0x18) = puVar3;
  FUN_011e3ed0(puVar1 + 4,(int)puVar3);
  local_4._0_1_ = 3;
  _eh_vector_destructor_iterator_(local_4c,8,4,anonymous_namespace_::ParsePaintUnsigned);
  local_4._0_1_ = 2;
  _eh_vector_destructor_iterator_(local_6c,8,4,anonymous_namespace_::ParsePaintUnsigned);
  local_4 = (uint)local_4._1_3_ << 8;
  _eh_vector_destructor_iterator_(local_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
  ExceptionList = local_c;
  return this;
}


uint * __cdecl FUN_006c2970(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1[1];
  uVar2 = param_2[1];
  if (((uVar1 < uVar2) || ((uVar1 == uVar2 && (*param_1 < *param_2)))) ||
     ((*param_1 == *param_2 &&
      (((uVar1 == uVar2 && (param_1[3] <= param_2[3])) &&
       ((param_1[3] < param_2[3] || (param_1[2] < param_2[2])))))))) {
    uVar3 = SP::cCommodityNode::InitFirstTime(param_2,param_3);
    if ((char)uVar3 == '\0') {
      uVar3 = SP::cCommodityNode::InitFirstTime(param_1,param_3);
      if ((char)uVar3 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    uVar3 = SP::cCommodityNode::InitFirstTime(param_1,param_3);
    if ((char)uVar3 != '\0') {
      return param_1;
    }
    uVar3 = SP::cCommodityNode::InitFirstTime(param_2,param_3);
    if ((char)uVar3 != '\0') {
      return param_3;
    }
  }
  return param_2;
}


void __fastcall FUN_006c2ac0(int param_1)

{
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006c2acc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))();
    return;
  }
  return;
}


SP::cEmptyBubble::Read(uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  while( true ) {
    while( true ) {
      uVar1 = param_1[1];
      if (((param_4 <= uVar1) && ((uVar1 != param_4 || (param_3 <= *param_1)))) &&
         ((*param_1 != param_3 ||
          (((uVar1 != param_4 || (param_6 < param_1[3])) ||
           ((param_6 <= param_1[3] && (param_5 <= param_1[2])))))))) break;
      param_1 = param_1 + 6;
    }
    do {
      do {
        puVar7 = param_2;
        uVar1 = puVar7[-5];
        param_2 = puVar7 + -6;
      } while (param_4 < uVar1);
    } while (((param_4 == uVar1) && (param_3 < puVar7[-6])) ||
            (((param_3 == puVar7[-6] && ((param_4 == uVar1 && (param_6 <= puVar7[-3])))) &&
             ((param_6 < puVar7[-3] || (param_5 < puVar7[-4]))))));
    if (param_2 <= param_1) break;
    uVar1 = param_1[4];
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    uVar6 = param_1[5];
    *param_1 = *param_2;
    param_1[1] = puVar7[-5];
    param_1[2] = puVar7[-4];
    param_1[3] = puVar7[-3];
    param_1[4] = puVar7[-2];
    param_1[5] = puVar7[-1];
    *param_2 = uVar2;
    puVar7[-5] = uVar3;
    puVar7[-4] = uVar4;
    puVar7[-3] = uVar5;
    puVar7[-2] = uVar1;
    puVar7[-1] = uVar6;
    param_1 = param_1 + 6;
  }
  return;
}


int * __thiscall FUN_006d95e0(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int local_8 [2];
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && (piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  SP::cCommunity::AttackInProgress(this,&param_1,piVar4,local_8);
  return param_1 + 5;
}


void __cdecl FUN_006dbed0(undefined4 *param_1,int param_2,undefined4 ****param_3)

{
  short sVar1;
  void *this;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 *******pppppppuVar11;
  undefined4 *******pppppppuVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 *******pppppppuVar19;
  ushort uVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  int iVar24;
  ushort uVar25;
  int *piVar26;
  ushort uVar27;
  int iVar28;
  char cStack_195;
  uint uStack_194;
  uint uStack_190;
  int local_18c;
  int *local_188;
  int *piStack_184;
  uint uStack_180;
  undefined4 ******ppppppuStack_17c;
  undefined4 ******ppppppuStack_178;
  undefined4 ******ppppppuStack_174;
  uint uStack_170;
  uint uStack_16c;
  undefined2 uStack_168;
  undefined2 uStack_166;
  int *piStack_164;
  uint uStack_160;
  uint local_15c;
  undefined4 local_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  short sStack_148;
  ushort uStack_146;
  int *piStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  ushort uStack_134;
  ushort uStack_132;
  int *piStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  ushort uStack_124;
  ushort uStack_122;
  int *piStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  ushort uStack_114;
  ushort uStack_112;
  int *piStack_110;
  uint *puStack_10c;
  uint *puStack_108;
  uint *puStack_104;
  undefined4 uStack_f8;
  int iStack_f4;
  ushort uStack_f0;
  ushort uStack_ee;
  int *piStack_ec;
  int iStack_e8;
  uint local_e4 [3];
  int *piStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined2 uStack_cc;
  ushort uStack_ca;
  int *piStack_c8;
  int *local_c4 [2];
  int iStack_bc;
  uint uStack_b8;
  int iStack_b4;
  int iStack_b0;
  uint uStack_ac;
  int local_a8;
  int iStack_a4;
  ushort uStack_9e;
  int *piStack_9c;
  undefined4 *local_98;
  undefined1 *puStack_94;
  undefined1 *puStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_80;
  undefined1 auStack_7c [96];
  undefined1 local_1c [12];
  int *piStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120edf3;
  local_c = ExceptionList;
  local_98 = param_1;
  ExceptionList = &local_c;
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    ExceptionList = &local_c;
    param_1[1] = param_1[1] + 1;
    UNLOCK();
  }
  local_4 = 0;
  iVar5 = FUN_0071ddc0((int)param_1,0x15,0,6,8);
  iVar6 = FUN_0071ddc0((int)param_1,0x14,0,6,8);
  local_18c = FUN_0071ddc0((int)param_1,1,0,3,0xe);
  if ((((iVar5 < 0) || (iVar6 < 0)) || (local_18c < 0)) || (param_1[7] == param_1[8])) {
    local_4 = 0xffffffff;
    if (param_1 != (undefined4 *)0x0) {
      piVar26 = param_1 + 1;
      LOCK();
      iVar5 = *piVar26;
      *piVar26 = *piVar26 + -1;
      UNLOCK();
      if (iVar5 == 1) {
        LOCK();
        *piVar26 = 1;
        UNLOCK();
        (**(code **)*param_1)(1);
        ExceptionList = piStack_10;
        return;
      }
    }
  }
  else {
    piVar26 = param_1 + 2;
    eastl::copy_chooser_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64(&local_a8,(undefined4 *)(param_1[2] + 0x10 + iVar5 * 0x20));
    local_4._0_1_ = 1;
    eastl::copy_chooser_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64(local_1c,(undefined4 *)(iVar6 * 0x20 + 0x10 + *piVar26));
    local_4._0_1_ = 2;
    eastl::copy_chooser_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64(local_e4,(undefined4 *)(local_18c * 0x20 + 0x10 + *piVar26));
    local_4 = CONCAT31(local_4._1_3_,3);
    puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x24,"Graphics",0);
    if (puVar7 == (undefined4 *)0x0) {
      local_188 = (int *)0x0;
    }
    else {
      local_188 = (int *)eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::copy(puVar7);
    }
    piVar14 = local_188;
    local_c4[0] = local_188;
    if (local_188 != (int *)0x0) {
      (**(code **)*local_188)();
    }
    local_4._0_1_ = 4;
    local_15c = 0;
    local_158 = 0;
    FUN_00473f30(piVar14 + 3,&local_15c);
    iStack_e8 = param_1[3] - *piVar26 >> 5;
    uStack_180 = 8;
    ppppppuStack_17c = (undefined4 ******)param_3;
    ppppppuStack_178 = (undefined4 *******)0x2;
    ppppppuStack_174 = (undefined4 *******)0x0;
    uStack_170 = 0;
    uStack_16c = 0;
    uStack_168 = 0;
    uStack_166 = 0;
    piStack_164 = (int *)0x0;
    local_4._0_1_ = 5;
    FUN_0041f7d0(piVar26,&uStack_180);
    local_4 = CONCAT31(local_4._1_3_,4);
    if (piStack_164 != (int *)0x0) {
      (**(code **)(*piStack_164 + 4))();
    }
    uStack_160 = (int)(param_1[8] - param_1[7]) / 0x8c;
    uStack_190 = 0;
    if (0 < (int)uStack_160) {
      uStack_194 = 0;
      do {
        piVar26 = (int *)(param_1[7] + uStack_194);
        iVar5 = SP::cSPMission::GetStarClueStrDistanceRangeMin((int)param_1,uStack_190,1,-1,0);
        if ((-1 < iVar5) && (*(short *)(piVar26[5] + iVar5 * 4) == local_18c)) {
          SP::cSPRaidEvent::OnAccept(piVar26);
          piVar14 = piVar26 + 0x11;
          iVar5 = *(int *)(*(short *)(piVar26[5] + 2 + iVar5 * 4) * 0x10 + *piVar14);
          iStack_14c = 0;
          sStack_148 = 2;
          uStack_146 = 2;
          piStack_144 = (int *)0x0;
          local_4 = CONCAT31(local_4._1_3_,6);
          iStack_150 = iVar5;
          SP::cMissionBalance::OnAccept(&iStack_150);
          iVar6 = 0;
          if (0 < iVar5) {
            do {
              iVar15 = (uint)uStack_146 * iVar6;
              iVar6 = iVar6 + 1;
              *(undefined2 *)(iVar15 + iStack_14c) = 0;
            } while (iVar6 < iVar5);
          }
          iVar5 = piVar26[0x12];
          iVar6 = *piVar14;
          SP::cSPCreatureBase::Read(piVar14,&iStack_150);
          puVar7 = (undefined4 *)piVar26[6];
          piStack_184 = (int *)CONCAT22((short)(iVar5 - iVar6 >> 4),(short)iStack_e8);
          if (puVar7 < (undefined4 *)piVar26[7]) {
            piVar26[6] = (int)(puVar7 + 1);
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = piStack_184;
            }
          }
          else {
            eastl::adjust_heap_EA::AutoRefCount_SP::cTribe_int_EA::AutoRefCount_SP::cTribe_SP::CompareDistance(piVar26 + 5,puVar7,&piStack_184);
          }
          local_4 = CONCAT31(local_4._1_3_,4);
          if (piStack_144 != (int *)0x0) {
            (**(code **)(*piStack_144 + 4))();
          }
        }
        uStack_194 = uStack_194 + 0x8c;
        uStack_190 = uStack_190 + 1;
        piVar14 = local_188;
      } while ((int)uStack_190 < (int)uStack_160);
    }
    eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::DoNukeSubtree(piVar14 + 3,local_e4[0]);
    puStack_94 = auStack_7c;
    puVar21 = (uint *)0x0;
    puStack_8c = local_1c;
    uStack_80 = 0;
    puStack_10c = (uint *)0x0;
    puStack_108 = (uint *)0x0;
    puStack_104 = (uint *)0x0;
    local_4._0_1_ = 8;
    piStack_184 = (int *)0x0;
    puStack_90 = puStack_94;
    if (0 < local_a8) {
      do {
        puVar4 = puStack_90;
        puVar3 = puStack_94;
        memcpy(puStack_94,puStack_90,0);
        puVar17 = puStack_108;
        puStack_90 = puStack_90 + ((int)puVar4 - (int)puVar3 >> 2) * -4;
        anonymous_namespace_::sHighestRowThatHasAnimals(puStack_108,puStack_108,puVar21);
        iVar5 = (int)((ulonglong)((longlong)((int)puVar17 - (int)puVar21) * -0x2aaaaaab) >> 0x20);
        puVar17 = puVar17 + ((iVar5 >> 2) - (iVar5 >> 0x1f)) * 6;
        puStack_108 = puVar17;
        FUN_0071ee10((int)param_1,&puStack_94,(int *)0x0,(int *)0x0,piStack_184);
        uVar8 = SP::cSPMission::GetStarClueStrDistanceRangeMin((int)param_1,0,1,-1,0);
        uStack_160 = uVar8;
        iStack_b4 = SP::cSPMission::GetStarClueStrDistanceRangeMin((int)param_1,0,2,-1,0);
        iStack_b0 = SP::cSPMission::GetStarClueStrDistanceRangeMin((int)param_1,0,10,-1,0);
        iStack_bc = SP::cSPMission::GetStarClueStrDistanceRangeMin((int)param_1,0,9,-1,0);
        local_15c = SP::cSPMission::GetStarClueStrDistanceRangeMin((int)param_1,0,8,(int)param_3,0);
        iStack_154 = (int)puStack_90 - (int)puStack_94 >> 2;
        local_18c = 0;
        if (0 < iStack_154) {
          do {
            uStack_190 = param_1[0xc] + *(int *)(puStack_94 + local_18c * 4) * 0x14;
            iVar5 = *(int *)(uStack_190 + 4) * 0x8c + param_1[7];
            if (*(int *)(uStack_190 + 4) == 0) {
              uVar22 = 0;
              uStack_f8 = 0;
              iStack_f4 = 0;
              uStack_f0 = 0;
              uStack_ee = 0;
              piStack_ec = (int *)0x0;
              uStack_11c = 0;
              iStack_118 = 0;
              uStack_114 = 0;
              uStack_112 = 0;
              piStack_110 = (int *)0x0;
              uStack_13c = 0;
              iStack_138 = 0;
              uStack_134 = 0;
              uStack_132 = 0;
              piStack_130 = (int *)0x0;
              uStack_12c = 0;
              iStack_128 = 0;
              uStack_124 = 0;
              uStack_122 = 0;
              piStack_120 = (int *)0x0;
              local_4 = CONCAT31(local_4._1_3_,0xc);
              if (-1 < (int)uVar8) {
                puVar7 = (undefined4 *)
                         (*(short *)(*(int *)(iVar5 + 0x14) + 2 + uVar8 * 4) * 0x10 +
                         *(int *)(iVar5 + 0x44));
                uStack_f8 = *puVar7;
                piVar26 = (int *)puVar7[3];
                iStack_f4 = puVar7[1];
                uStack_f0 = *(ushort *)(puVar7 + 2);
                uVar22 = (uint)uStack_f0;
                uStack_ee = *(ushort *)((int)puVar7 + 10);
                if (piVar26 != (int *)0x0) {
                  (**(code **)*piVar26)();
                  piStack_ec = piVar26;
                }
              }
              if (-1 < iStack_b4) {
                puVar7 = (undefined4 *)
                         (*(short *)(*(int *)(iVar5 + 0x14) + 2 + iStack_b4 * 4) * 0x10 +
                         *(int *)(iVar5 + 0x44));
                uStack_11c = *puVar7;
                iStack_118 = puVar7[1];
                piVar26 = (int *)puVar7[3];
                uStack_114 = *(ushort *)(puVar7 + 2);
                uStack_112 = *(ushort *)((int)puVar7 + 10);
                if (piVar26 != (int *)0x0) {
                  (**(code **)*piVar26)();
                  piStack_110 = piVar26;
                }
              }
              if (-1 < iStack_b0) {
                puVar7 = (undefined4 *)
                         (*(short *)(*(int *)(iVar5 + 0x14) + 2 + iStack_b0 * 4) * 0x10 +
                         *(int *)(iVar5 + 0x44));
                uStack_13c = *puVar7;
                iStack_138 = puVar7[1];
                piVar26 = (int *)puVar7[3];
                uStack_134 = *(ushort *)(puVar7 + 2);
                uStack_132 = *(ushort *)((int)puVar7 + 10);
                if (piVar26 != (int *)0x0) {
                  (**(code **)*piVar26)();
                  piStack_130 = piVar26;
                }
              }
              if (-1 < iStack_bc) {
                puVar7 = (undefined4 *)
                         (*(short *)(*(int *)(iVar5 + 0x14) + 2 + iStack_bc * 4) * 0x10 +
                         *(int *)(iVar5 + 0x44));
                uStack_12c = *puVar7;
                iStack_128 = puVar7[1];
                piVar26 = (int *)puVar7[3];
                uStack_124 = *(ushort *)(puVar7 + 2);
                uStack_122 = *(ushort *)((int)puVar7 + 10);
                if (piVar26 != (int *)0x0) {
                  (**(code **)*piVar26)();
                  piStack_120 = piVar26;
                }
              }
              uVar8 = *(uint *)(uStack_190 + 8);
              iStack_140 = *(int *)(uStack_190 + 0xc);
              uStack_190 = uVar8;
              if ((int)uVar8 < iStack_140) {
                uStack_b8 = (uint)uStack_ee;
                uStack_ac = uVar22;
                do {
                  uVar8 = uStack_190;
                  if (*(int *)(iVar5 + 4) != 0) {
                    uVar8 = *(uint *)(*(ushort *)(iVar5 + 10) * uStack_190 + *(int *)(iVar5 + 4)) &
                            *(uint *)(&DAT_0140a644 + (uint)*(ushort *)(iVar5 + 8) * 4);
                  }
                  uVar27 = 0xffff;
                  uVar25 = 0xffff;
                  uVar20 = 0xffff;
                  if (iStack_118 != 0) {
                    uVar27 = (ushort)*(undefined4 *)(&DAT_0140a644 + (uint)uStack_114 * 4) &
                             (ushort)*(undefined4 *)(uStack_112 * uVar8 + iStack_118);
                  }
                  if (iStack_138 != 0) {
                    uVar25 = (ushort)*(undefined4 *)(&DAT_0140a644 + (uint)uStack_134 * 4) &
                             (ushort)*(undefined4 *)(uStack_132 * uVar8 + iStack_138);
                  }
                  if (iStack_128 != 0) {
                    uVar20 = (ushort)*(undefined4 *)(&DAT_0140a644 + (uint)uStack_124 * 4) &
                             (ushort)*(undefined4 *)(uStack_122 * uVar8 + iStack_128);
                  }
                  uStack_180 = (uint)(short)((ushort)*(undefined4 *)(uStack_b8 * uVar8 + iStack_f4)
                                            & (ushort)*(undefined4 *)(&DAT_0140a644 + uStack_ac * 4)
                                            );
                  ppppppuStack_17c = (undefined4 ******)(int)(short)uVar27;
                  ppppppuStack_178 = (undefined4 ******)(int)(short)uVar25;
                  ppppppuStack_174 = (undefined4 ******)(int)(short)uVar20;
                  uStack_170 = CONCAT22(uStack_170._2_2_,(short)uVar8);
                  if (puStack_108 < puStack_104) {
                    puVar21 = puStack_108 + 6;
                    if (puStack_108 != (uint *)0x0) {
                      *puStack_108 = uStack_180;
                      puStack_108[1] = (uint)ppppppuStack_17c;
                      puStack_108[2] = (uint)ppppppuStack_178;
                      puStack_108[3] = (uint)ppppppuStack_174;
                      puStack_108[4] = uStack_170;
                      puStack_108[5] = uStack_16c;
                    }
                  }
                  else {
                    SP::AngleToTarget(&puStack_10c,puStack_108,&uStack_180);
                    puVar21 = puStack_108;
                  }
                  puStack_108 = puVar21;
                  uStack_190 = uStack_190 + 1;
                } while ((int)uStack_190 < iStack_140);
              }
              local_4._0_1_ = 0xb;
              if (piStack_120 != (int *)0x0) {
                (**(code **)(*piStack_120 + 4))();
              }
              local_4._0_1_ = 10;
              if (piStack_130 != (int *)0x0) {
                (**(code **)(*piStack_130 + 4))();
              }
              local_4._0_1_ = 9;
              if (piStack_110 != (int *)0x0) {
                (**(code **)(*piStack_110 + 4))();
              }
              local_4._0_1_ = 8;
              if (piStack_ec != (int *)0x0) {
                (**(code **)(*piStack_ec + 4))();
              }
            }
            local_18c = local_18c + 1;
            puVar21 = puStack_10c;
            puVar17 = puStack_108;
            uVar8 = uStack_160;
          } while (local_18c < iStack_154);
        }
        piVar26 = (int *)SP::cBuildingCityHall::Write();
        iVar5 = (**(code **)(*piVar26 + 0x28))
                          (*(undefined4 *)((int)piStack_184 * (uint)uStack_9e + iStack_a4));
        this = *(void **)(iVar5 + 4);
        if ((this == (void *)0x0) || ((*(byte *)((int)this + 8) & 8) == 0)) {
          pcVar9 = (char *)0x0;
        }
        else {
          pcVar9 = (char *)FUN_011edcf0(this,0x211);
        }
        cStack_195 = '\0';
        puVar23 = puVar21;
        if (pcVar9 == (char *)0x0) {
LAB_006dcccd:
          local_18c = 0;
          iStack_140 = (int)puStack_90 - (int)puStack_94 >> 2;
          puVar21 = puVar23;
          if (0 < iStack_140) {
            do {
              iVar5 = param_1[0xc] + *(int *)(puStack_94 + local_18c * 4) * 0x14;
              iVar28 = *(int *)(iVar5 + 4) * 0x8c + param_1[7];
              iVar6 = SP::cSPMission::GetStarClueStrDistanceRangeMin((int)param_1,*(int *)(iVar5 + 4),8,0,2);
              iVar15 = SP::cSPMission::GetStarClueStrDistanceRangeMin((int)param_1,*(int *)(iVar5 + 4),8,2,2);
              if ((-1 < iVar6) && (-1 < iVar15)) {
                ppppppuStack_17c = &ppppppuStack_17c;
                ppppppuStack_174 = (undefined4 *******)0x0;
                uStack_170 = 0;
                uStack_16c = 0;
                local_4._0_1_ = 0xe;
                ppppppuStack_178 = ppppppuStack_17c;
                if (*(int *)(iVar28 + 0x44) == *(int *)(iVar28 + 0x48)) {
                  local_4._0_1_ = 8;
                }
                else {
                  iVar2 = *(int *)(iVar28 + 0x14);
                  local_15c = *(short *)(iVar2 + 2 + iVar6 * 4) * 0x10 + *(int *)(iVar28 + 0x44);
                  iVar24 = *(short *)(iVar2 + 2 + iVar15 * 4) * 0x10 + *(int *)(iVar28 + 0x44);
                  iVar15 = *(short *)(iVar2 + iVar6 * 4) * 0x20;
                  iVar6 = iVar15 + 0x10 + param_1[2];
                  iStack_d4 = *(int *)(iVar15 + 0x10 + param_1[2]);
                  iStack_d0 = *(int *)(iVar6 + 4);
                  piStack_c8 = *(int **)(iVar6 + 0xc);
                  uStack_cc = *(undefined2 *)(iVar6 + 8);
                  uStack_ca = *(ushort *)(iVar6 + 10);
                  if (piStack_c8 != (int *)0x0) {
                    (**(code **)*piStack_c8)();
                  }
                  uStack_194 = *(uint *)(iVar5 + 8);
                  local_4._0_1_ = 0xf;
                  iStack_154 = *(int *)(iVar5 + 0xc);
                  if ((int)uStack_194 < *(int *)(iVar5 + 0xc)) {
                    do {
                      uStack_160 = uStack_194;
                      if (*(int *)(iVar28 + 4) != 0) {
                        uStack_160 = *(uint *)(*(ushort *)(iVar28 + 10) * uStack_194 +
                                              *(int *)(iVar28 + 4)) &
                                     *(uint *)(&DAT_0140a644 + (uint)*(ushort *)(iVar28 + 8) * 4);
                      }
                      uStack_190 = uStack_160;
                      if (*(int *)(local_15c + 4) != 0) {
                        uStack_190 = *(uint *)(*(int *)(local_15c + 4) +
                                              *(ushort *)(local_15c + 10) * uStack_160) &
                                     *(uint *)(&DAT_0140a644 + (uint)*(ushort *)(local_15c + 8) * 4)
                        ;
                      }
                      pppppppuVar19 = &ppppppuStack_17c;
                      pppppppuVar11 = (undefined4 *******)ppppppuStack_174;
                      if ((undefined4 *******)ppppppuStack_174 == (undefined4 *******)0x0) {
LAB_006dceaf:
                        puVar7 = (undefined4 *)local_188[4];
                        puVar13 = (undefined4 *)(uStack_ca * uStack_190 + iStack_d0);
                        iVar5 = local_188[3];
                        if (puVar7 < (undefined4 *)local_188[5]) {
                          local_188[4] = (int)(puVar7 + 2);
                          if (puVar7 != (undefined4 *)0x0) {
                            *puVar7 = *puVar13;
                            puVar7[1] = puVar13[1];
                          }
                        }
                        else {
                          SP::cCastingManager::LoadAnimalStageTuning(local_188 + 3,puVar7,puVar13);
                        }
                        piVar26 = FUN_006d95e0(&uStack_180,(int *)&uStack_190);
                        *piVar26 = (int)puVar7 - iVar5 >> 3;
                      }
                      else {
                        do {
                          if ((int)pppppppuVar11[4] < (int)uStack_190) {
                            pppppppuVar12 = (undefined4 *******)*pppppppuVar11;
                          }
                          else {
                            pppppppuVar12 = (undefined4 *******)pppppppuVar11[1];
                            pppppppuVar19 = pppppppuVar11;
                          }
                          pppppppuVar11 = pppppppuVar12;
                        } while (pppppppuVar12 != (undefined4 *******)0x0);
                        if ((pppppppuVar19 == &ppppppuStack_17c) ||
                           ((int)uStack_190 < (int)pppppppuVar19[4])) goto LAB_006dceaf;
                      }
                      uVar8 = uStack_160;
                      piVar26 = FUN_006d95e0(&uStack_180,(int *)&uStack_190);
                      iVar5 = *piVar26;
                      sVar1 = *(short *)(iVar24 + 8);
                      if (sVar1 == 1) {
                        *(char *)(*(ushort *)(iVar24 + 10) * uVar8 + *(int *)(iVar24 + 4)) =
                             (char)iVar5;
                      }
                      else if (sVar1 == 2) {
                        *(short *)(*(ushort *)(iVar24 + 10) * uVar8 + *(int *)(iVar24 + 4)) =
                             (short)iVar5;
                      }
                      else if (sVar1 == 4) {
                        *(int *)(*(ushort *)(iVar24 + 10) * uVar8 + *(int *)(iVar24 + 4)) = iVar5;
                      }
                      uStack_194 = uStack_194 + 1;
                    } while ((int)uStack_194 < iStack_154);
                  }
                  local_4._0_1_ = 0xe;
                  if (piStack_c8 != (int *)0x0) {
                    (**(code **)(*piStack_c8 + 4))();
                  }
                  local_4._0_1_ = 8;
                  pppppppuVar19 = (undefined4 *******)ppppppuStack_174;
                  while (pppppppuVar19 != (undefined4 *******)0x0) {
                    SP::CitizenTree::ReactToRubble_Deactivate(*pppppppuVar19);
                    pppppppuVar11 = (undefined4 *******)pppppppuVar19[1];
                    SP::cMeshSimplifier::Simplify((int)pppppppuVar19);
                    pppppppuVar19 = pppppppuVar11;
                  }
                }
              }
              local_18c = local_18c + 1;
              puVar21 = puStack_10c;
            } while (local_18c < iStack_140);
          }
        }
        else {
          if ((*pcVar9 != '\x03') && (iVar5 = ((int)puVar17 - (int)puVar21) / 0x18, 0 < iVar5)) {
            puVar16 = puVar21 + 1;
            do {
              *puVar16 = 0xffffffff;
              puVar16 = puVar16 + 6;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          SP::cCommunity::Read(puVar21,puVar17);
          piVar26 = (int *)(*(short *)(*(int *)(param_1[7] + 0x14) + 2 + local_15c * 4) * 0x10 +
                           *(int *)(param_1[7] + 0x44));
          iStack_150 = *piVar26;
          iStack_14c = piVar26[1];
          sStack_148 = (short)piVar26[2];
          uStack_146 = *(ushort *)((int)piVar26 + 10);
          piStack_144 = (int *)piVar26[3];
          uVar8 = local_188[4] - local_188[3] >> 3;
          if (piStack_144 != (int *)0x0) {
            (**(code **)*piStack_144)();
          }
          piVar26 = local_188;
          uStack_180 = 0xffffffff;
          ppppppuStack_17c = (undefined4 *******)0xffffffff;
          ppppppuStack_178 = (undefined4 *******)0xffffffff;
          ppppppuStack_174 = (undefined4 *******)0xffffffff;
          iVar5 = ((int)puStack_108 - (int)puVar21) / 0x18;
          uVar22 = 0;
          local_4 = CONCAT31(local_4._1_3_,0xd);
          if (0 < iVar5) {
            iVar6 = uVar8 - 1;
            puVar17 = puVar21;
            local_18c = iVar5;
            do {
              if ((((*puVar21 != uStack_180) ||
                   ((undefined4 *******)puVar21[1] != (undefined4 *******)ppppppuStack_17c)) ||
                  ((undefined4 *******)puVar21[2] != (undefined4 *******)ppppppuStack_178)) ||
                 ((undefined4 *******)puVar21[3] != (undefined4 *******)ppppppuStack_174)) {
                uStack_180 = *puVar21;
                ppppppuStack_17c = (undefined4 ******)puVar21[1];
                ppppppuStack_178 = (undefined4 ******)puVar21[2];
                ppppppuStack_174 = (undefined4 ******)puVar21[3];
                uStack_170 = puVar21[4];
                uStack_16c = puVar21[5];
                *puVar17 = uStack_180;
                puVar17[1] = (uint)ppppppuStack_17c;
                puVar17[2] = (uint)ppppppuStack_178;
                puVar17[3] = (uint)ppppppuStack_174;
                puVar17[4] = uStack_170;
                puVar17[5] = uStack_16c;
                uVar22 = uVar22 + 1;
                puVar17 = puVar17 + 6;
                iVar6 = iVar6 + 1;
              }
              if (sStack_148 == 1) {
                *(char *)((uint)uStack_146 * (uint)(ushort)puVar21[4] + iStack_14c) = (char)iVar6;
                puVar23 = puStack_10c;
              }
              else if (sStack_148 == 2) {
                *(short *)((uint)uStack_146 * (uint)(ushort)puVar21[4] + iStack_14c) = (short)iVar6;
                puVar23 = puStack_10c;
              }
              else if (sStack_148 == 4) {
                *(int *)((uint)uStack_146 * (uint)(ushort)puVar21[4] + iStack_14c) = iVar6;
                puVar23 = puStack_10c;
              }
              puVar21 = puVar21 + 6;
              local_18c = local_18c + -1;
            } while (local_18c != 0);
          }
          iVar5 = (int)((ulonglong)
                        ((longlong)((int)puStack_108 - (int)(puVar23 + uVar22 * 6)) * -0x2aaaaaab)
                       >> 0x20);
          puStack_108 = puStack_108 + ((iVar5 >> 2) - (iVar5 >> 0x1f)) * 6;
          puVar7 = (undefined4 *)local_188[4];
          piVar14 = local_188 + 3;
          local_15c = uVar8 + uVar22;
          uVar18 = (int)puVar7 - *piVar14 >> 3;
          if (uVar18 < local_15c) {
            eastl::fixed_set_unsigned_int_16_1_eastl::less_unsigned_int_::fixed_set_unsigned_int_16_1_eastl::less_unsigned_int(piVar14,puVar7,local_15c - uVar18,local_c4);
          }
          else {
            local_15c = *piVar14 + local_15c * 8;
            local_188[4] = local_188[4] + ((int)((int)puVar7 - local_15c) >> 3) * -8;
          }
          piVar14 = piVar26 + 3;
          switch(*pcVar9) {
          case '\0':
            uVar22 = FUN_006dacf0((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\x01':
            uVar22 = eastl::VectorBase_SP::cSPCreatureBase::tAbilityState_eastl::sp_vector_allocator_::GetNewCapacity((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\x02':
            uVar22 = SP::cSPCreatureBase::GetAnimIDForRemappedIdx((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\x03':
            uVar10 = SP::cCommodityNode::cCommodityNode((undefined4 *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,
                                  (int *)puVar23,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar10;
            break;
          case '\x04':
            uVar22 = EA::AutoRefCount_SP::cAnimatingCreature_::AutoRefCount_SP::cAnimatingCreature((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\x05':
            uVar22 = anonymous_namespace_::CalculateFiringVelocity((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\x06':
            uVar22 = SP::cSPCreatureBase::GetFieldValues((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\a':
            uVar22 = SP::cSPCreatureBase::IsFriendlyTowards((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          default:
            goto switchD_006dcab7_default;
          }
          if (cStack_195 == '\0') {
switchD_006dcab7_default:
            puVar7 = (undefined4 *)piVar26[4];
            uVar22 = (int)puVar7 - *piVar14 >> 3;
            if (uVar22 < uVar8) {
              eastl::fixed_set_unsigned_int_16_1_eastl::less_unsigned_int_::fixed_set_unsigned_int_16_1_eastl::less_unsigned_int(piVar14,puVar7,uVar8 - uVar22,local_c4);
            }
            else {
              local_188[4] = local_188[4] + ((int)((int)puVar7 - (*piVar14 + uVar8 * 8)) >> 3) * -8;
            }
          }
          local_4._0_1_ = 8;
          if (piStack_144 != (int *)0x0) {
            (**(code **)(*piStack_144 + 4))();
          }
          puVar21 = puVar23;
          if (cStack_195 == '\0') goto LAB_006dcccd;
        }
        piStack_184 = (int *)((int)piStack_184 + 1);
      } while ((int)piStack_184 < local_a8);
    }
    piVar14 = eastl::copy_backward_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64(local_188,&iStack_d4);
    uStack_16c = piVar14[1];
    piVar26 = (int *)piVar14[3];
    iVar5 = *piVar14;
    ppppppuStack_17c = (undefined4 ******)param_3;
    uStack_168 = (undefined2)piVar14[2];
    uStack_166 = *(undefined2 *)((int)piVar14 + 10);
    local_4._0_1_ = 0x10;
    uStack_180 = 8;
    ppppppuStack_178 = (undefined4 ******)0x2;
    ppppppuStack_174 = (undefined4 ******)0x0;
    uStack_170 = iVar5;
    piStack_164 = piVar26;
    if (piVar26 != (int *)0x0) {
      (**(code **)*piVar26)();
    }
    puVar7 = (undefined4 *)(iStack_e8 * 0x20 + param_1[2]);
    puVar7[1] = param_3;
    *puVar7 = 8;
    puVar7[2] = 2;
    puVar7[3] = 0;
    puVar7[4] = iVar5;
    puVar7[5] = uStack_16c;
    *(undefined2 *)(puVar7 + 6) = uStack_168;
    *(undefined2 *)((int)puVar7 + 0x1a) = uStack_166;
    piVar14 = (int *)puVar7[7];
    local_4._0_1_ = 0x11;
    if (piVar26 != piVar14) {
      if (piVar26 != (int *)0x0) {
        (**(code **)*piVar26)();
      }
      puVar7[7] = piVar26;
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 4))();
      }
    }
    local_4._0_1_ = 0x10;
    if (piVar26 != (int *)0x0) {
      (**(code **)(*piVar26 + 4))();
    }
    local_4 = CONCAT31(local_4._1_3_,8);
    if (piStack_c8 != (int *)0x0) {
      (**(code **)(*piStack_c8 + 4))();
    }
    SP::cMissionMultiStep::Init((int)param_1);
    if ((puVar21 != (uint *)0x0) && (puVar21[-1] != 0)) {
      SP::cMeshSimplifier::Simplify((int)puVar21);
    }
    if ((puStack_94 != (undefined1 *)0x0) && (*(int *)(puStack_94 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify((int)puStack_94);
    }
    local_4._0_1_ = 3;
    if (local_188 != (int *)0x0) {
      (**(code **)(*local_188 + 4))();
    }
    local_4._0_1_ = 2;
    if (piStack_d8 != (int *)0x0) {
      (**(code **)(*piStack_d8 + 4))();
    }
    local_4._0_1_ = 1;
    if (piStack_10 != (int *)0x0) {
      (**(code **)(*piStack_10 + 4))();
    }
    local_4 = (uint)local_4._1_3_ << 8;
    if (piStack_9c != (int *)0x0) {
      (**(code **)(*piStack_9c + 4))();
    }
    piVar26 = param_1 + 1;
    local_4 = 0xffffffff;
    LOCK();
    iVar5 = *piVar26;
    *piVar26 = *piVar26 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      LOCK();
      *piVar26 = 1;
      UNLOCK();
      (**(code **)*param_1)(1);
    }
  }
  ExceptionList = local_c;
  return;
}


SP::cSPCreatureBase::InterruptAnimation(void *this,byte param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  
  if (param_5 == 0) {
    param_5 = *(int *)((int)this + 0xc);
  }
  iVar1 = FUN_011f3620(this,param_1,
                       (*(int *)((int)this + 8) + param_4) * (uint)*(byte *)(*(int *)this + 0xf),
                       (uint)*(byte *)(*(int *)this + 0xf) * param_5);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  *param_2 = iVar1;
  param_2[1] = (int)this;
  return this;
}


void __cdecl FUN_006dd2e0(int param_1,int param_2)

{
  FUN_011f1280(param_1,param_2);
  DAT_016f8b00 = DAT_016f8b00 | 1 << ((byte)param_1 & 0x1f);
  return;
}


undefined4 __cdecl FUN_006ddcc0(undefined4 param_1,int param_2,int *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)((int)DAT_01607728 + 0x1a0) = param_1;
  iVar1 = SP::cSPCreatureBase::GetTime(DAT_01607728,param_2,param_3,param_4,0);
  if (param_2 == iVar1) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = SP::cSPCreatureBase::GetCanMove((int)DAT_01607728);
  return uVar2 & 0xffffff00;
}


void __cdecl FUN_006ddd10(undefined4 param_1,undefined4 param_2)

{
  int unaff_retaddr;
  
  SP::cSPCreatureBase::GetCanMove((int)DAT_01607728);
  *(undefined4 *)((int)DAT_01607728 + 0x1a4) = param_1;
  FUN_011f21a0();
  SP::cSPCreatureBase::SetGroupedStimulus(DAT_01607728,param_2,unaff_retaddr);
  return;
}


SP::cSPCreatureBase::GetSocialGoal(int param_1,int *param_2,uint *param_3,int param_4,int *param_5,undefined4 param_6)

{
  SP::cSPCreatureBase::GetBestAttack(DAT_01607728,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


void __cdecl FUN_006de020(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EDI;
  float local_18;
  float local_14;
  float *local_10;
  uint local_c [3];
  
  uVar1 = DAT_016f9200;
  DAT_016fa38c = DAT_016fa38c | 2;
  DAT_016f9200 = 3;
  local_18 = 0.0;
  local_14 = 0.0;
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x110) != 0) {
    iVar2 = FUN_011f1120();
    local_18 = -1.0 / (float)*(ushort *)(*(int *)(iVar2 + 0x40) + 0xc);
    iVar2 = FUN_011f1120();
    local_14 = 1.0 / (float)*(ushort *)(*(int *)(iVar2 + 0x40) + 0xe);
  }
  *(undefined4 *)((int)DAT_01607728 + 0x1a0) = 1;
  iVar2 = SP::cSPCreatureBase::GetTime(DAT_01607728,4,(int *)&local_10,local_c,0);
  if (iVar2 != 4) {
    SP::cSPCreatureBase::GetCanMove((int)DAT_01607728);
    DAT_016fa38c = DAT_016fa38c | 2;
    DAT_016f9200 = uVar1;
    return;
  }
  *local_10 = local_18 - 1.0;
  local_10[1] = local_14 - 1.0;
  local_10[2] = 0.0;
  local_10[3] = 0.0;
  local_10[4] = 1.0;
  local_10[5] = local_18 + 1.0;
  local_10[6] = local_14 - 1.0;
  local_10[7] = 0.0;
  local_10[8] = 1.0;
  local_10[9] = 1.0;
  local_10[10] = local_18 + 1.0;
  local_10[0xb] = local_14 + 1.0;
  local_10[0xc] = 0.0;
  local_10[0xd] = 1.0;
  local_10[0xf] = local_18 - 1.0;
  local_10[0xe] = 0.0;
  local_c[2] = 0;
  local_10[0x10] = local_14 + 1.0;
  local_10[0x11] = 0.0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_10[0x12] = 0.0;
  local_10[0x13] = 0.0;
  if (param_2 != (int *)0x0) {
    SP::cSPCreatureBase::GetAbilityOfType(5,param_1,param_2,param_3);
    DAT_016fa38c = DAT_016fa38c | 2;
    DAT_016f9200 = uVar1;
    return;
  }
  SP::cSPCreatureBase::GetCanMove((int)DAT_01607728);
  FUN_011ee580(*(void **)(param_1 + 4));
  FUN_011f21a0();
  *(undefined4 *)((int)DAT_01607728 + 0x1a4) = 5;
  SP::cSPCreatureBase::SetGroupedStimulus(DAT_01607728,param_3,unaff_EDI);
  DAT_016fa38c = DAT_016fa38c | 2;
  DAT_016f9200 = uVar1;
  return;
}


void FUN_006de350(void)

{
  DAT_016079a8 = DAT_016079a8 + -1;
  if (DAT_016079a8 == 0) {
    if (DAT_016079a4 != (int *)0x0) {
      eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(DAT_016079a4);
      DAT_016079a4 = (int *)0x0;
    }
    if (DAT_016079a0 != 0) {
      SP::cMeshSimplifier::Simplify(DAT_016079a0);
      DAT_016079a0 = 0;
    }
  }
  return;
}


SP::cSPCreatureBase::Jump(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_2 < param_3) {
    iVar1 = param_3 + -1 >> 1;
    iVar2 = iVar1 * 0x34;
    if (*(uint *)(iVar2 + 8 + param_1) <= param_6) break;
    puVar4 = (undefined4 *)(iVar2 + param_1);
    puVar5 = (undefined4 *)(param_3 * 0x34 + param_1);
    for (iVar3 = 0xd; param_3 = iVar1, iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  puVar4 = &param_4;
  puVar5 = (undefined4 *)(param_3 * 0x34 + param_1);
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}


void __thiscall FUN_006de710(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_10;
  int local_8;
  
  iVar7 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2;
  local_10 = DAT_01532b94;
  iVar2 = 0;
  local_8 = 0;
  iVar4 = 0;
  if (-1 < DAT_01532b94 - iVar7) {
    do {
      iVar4 = 0;
      if (0 < iVar7) {
        piVar6 = *(int **)(param_1 + 0x48);
        piVar3 = (int *)(*(int *)((int)this + 0x25c) + iVar2 * 4);
        iVar5 = iVar7;
        do {
          if (iVar4 < *piVar3 - *piVar6) {
            iVar4 = *piVar3 - *piVar6;
          }
          piVar3 = piVar3 + 1;
          piVar6 = piVar6 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      if (iVar4 < local_10) {
        local_10 = iVar4;
        local_8 = iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar4 = local_8;
    } while (iVar2 <= DAT_01532b94 - iVar7);
  }
  *(int *)(param_1 + 0x60) = iVar4;
  *(int *)(param_1 + 100) = local_10;
  iVar2 = 0;
  bVar1 = true;
  iVar4 = iVar4 * 4;
  do {
    if (iVar7 <= iVar2) {
      return;
    }
    *(int *)(iVar4 + *(int *)((int)this + 0x25c)) =
         *(int *)(*(int *)(param_1 + 0x34) + iVar2 * 4) + local_10;
    if (DAT_01532b94 <= *(int *)(iVar4 + *(int *)((int)this + 0x25c))) {
      bVar1 = false;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 4;
  } while (bVar1);
  return;
}


void __cdecl FUN_006dede0(uint *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_34 [4];
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if ((param_1 != param_2) && (puVar3 = param_1 + 0xd, puVar3 != param_2)) {
    puVar1 = param_1 + 0x14;
    do {
      local_34[2] = puVar1[-5];
      local_24 = puVar1[-3];
      local_20 = puVar1[-2];
      local_1c = puVar1[-1];
      local_34[0] = *puVar3;
      local_18 = *puVar1;
      local_14 = puVar1[1];
      local_34[1] = puVar1[-6];
      local_10 = puVar1[2];
      local_34[3] = puVar1[-4];
      local_c = puVar1[3];
      local_8 = puVar1[4];
      local_4 = puVar1[5];
      puVar7 = puVar3;
      while ((puVar7 != param_1 && (puVar5 = puVar7 + -0xd, puVar7[-0xb] < local_34[2]))) {
        puVar4 = puVar5;
        puVar6 = puVar7;
        for (iVar2 = 0xd; puVar7 = puVar5, iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      puVar3 = puVar3 + 0xd;
      puVar1 = puVar1 + 0xd;
      puVar5 = local_34;
      for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    } while (puVar3 != param_2);
  }
  return;
}


void __cdecl FUN_006df090(int *param_1,int param_2)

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
      SP::cSPCreatureBase::Hover((int)param_1,0,iVar2 + -1,0,iVar1);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}


int __cdecl FUN_006df170(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_1) * 0x4ec4ec4f;
  iVar1 = (param_2 - param_1) / 0x34;
  if (1 < iVar1) {
    iVar4 = (iVar1 + -2 >> 1) + 1;
    iVar3 = iVar4 * 0x34 + 0x1c + param_1;
    do {
      iVar4 = iVar4 + -1;
      iVar2 = SP::cSPCreatureBase::Hover(param_1,iVar4,iVar1,iVar4,*(undefined4 *)(iVar3 + -0x50),
                           *(undefined4 *)(iVar3 + -0x4c),*(uint *)(iVar3 + -0x48));
      iVar3 = iVar3 + -0x34;
    } while (iVar4 != 0);
  }
  return iVar2;
}


void __cdecl FUN_006df5a0(undefined4 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  FUN_006df170((int)param_1,param_2);
  if (param_2 < param_3) {
    iVar5 = ((param_3 - param_2) - 1) / 0x34 + 1;
    iVar6 = param_2 + 0x1c;
    do {
      if ((uint)param_1[2] < *(uint *)(iVar6 + -0x14)) {
        uVar2 = *(undefined4 *)(iVar6 + -0x18);
        uVar3 = *(undefined4 *)(iVar6 + -0x1c);
        uVar1 = *(uint *)(iVar6 + -0x14);
        puVar7 = param_1;
        puVar8 = (undefined4 *)(iVar6 + -0x1c);
        for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        SP::cSPCreatureBase::Hover((int)param_1,0,(int)(param_2 - (int)param_1) / 0x34,0,uVar3,uVar2,uVar1);
      }
      iVar6 = iVar6 + 0x34;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare(param_1,param_2);
  return;
}


void __cdecl FUN_006df770(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  uVar3 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar3 & 0xfffffffc) && (0 < param_3))) {
    uVar1 = *(uint *)(*param_1 + 4);
    iVar4 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    uVar3 = *(uint *)(param_1[iVar4] + 4);
    uVar2 = uVar3;
    piVar6 = param_1 + iVar4;
    piVar5 = param_1;
    if (uVar3 < uVar1) {
      uVar2 = uVar1;
      piVar6 = param_1;
      piVar5 = param_1 + iVar4;
      uVar1 = uVar3;
    }
    if ((uVar1 <= *(uint *)(param_2[-1] + 4)) &&
       (piVar5 = piVar6, *(uint *)(param_2[-1] + 4) < uVar2)) {
      piVar5 = param_2 + -1;
    }
    piVar6 = (int *)eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::fixed_hashtable_allocator_6_12_4_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash(param_1,param_2,*piVar5);
    param_3 = param_3 + -1;
    FUN_006df770(piVar6,param_2,param_3,param_4);
    uVar3 = (int)piVar6 - (int)param_1;
    param_2 = piVar6;
  }
  if (param_3 == 0) {
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::fixed_hashtable_allocator_6_12_4_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFindNode(param_1,param_2,param_2);
  }
  return;
}


void FUN_006e10a0(void)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"Graphics/VertexBufferCheat",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_0140a92c;
  }
  local_4 = 0xffffffff;
  SP::cBuildingCityHall::Read();
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"Graphics/IndexBufferCheat",0);
  local_4 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_0140a9a8;
  }
  local_4 = 0xffffffff;
  SP::cBuildingCityHall::Read();
  ExceptionList = local_c;
  return;
}


