// [PDB] SP::cCulturalTarget::Read - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCulturalTarget *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cCulturalTarget::Read - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCulturalTarget *; SP::cIObjectDatabaseIStream *)
undefined4 __cdecl __thiscall SP::cCulturalTarget::Read(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined *local_1c;
  undefined *local_18;
  undefined2 *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0041e050(&local_1c,*param_2);
  if (local_1c != local_18) {
    uVar1 = (**(code **)(*param_1 + 0x50))(&local_1c);
    if ((2 < (int)((int)local_1c - param_3 & 0xfffffffeU)) && (param_3 != 0)) {
      SP::cMeshSimplifier::Simplify(param_3);
    }
    ExceptionList = local_14;
    return uVar1;
  }
  if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1c);
  }
  ExceptionList = local_c;
  return 2;
}

// [PDB] SP::cCity::AsInterface - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void * (this: SP::cCity *; EA::COM::InterfaceId)
// [PDB] SP::cCity::AsInterface - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void * (this: SP::cCity *; EA::COM::InterfaceId)
undefined4 * __fastcall __thiscall SP::cCity::AsInterface(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ca6e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01403354;
  param_1[1] = &PTR_LAB_01403350;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_4 = 2;
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x3c,"App/cCommandParameterSet",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
    puVar2[2] = 0;
    *puVar2 = &PTR_EA::Audio::Eapd::random_new;
    puVar2[1] = &PTR_LAB_0140330c;
    puVar1 = puVar2 + 4;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    *puVar1 = puVar1;
    puVar2[5] = puVar1;
    puVar2[6] = 0;
    *(undefined1 *)(puVar2 + 7) = 0;
    puVar2[8] = 0;
    *(undefined2 *)(puVar2 + 0xe) = 0;
    *(undefined2 *)((int)puVar2 + 0x3a) = 0;
  }
  param_1[8] = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCity::GetMaxTurrets - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall int (this: const SP::cCity *; void)
// [PDB] SP::cCity::GetMaxTurrets - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall int (this: const SP::cCity *; void)
undefined4 __thiscall __thiscall SP::cCity::GetMaxTurrets(void *this,int *param_1)

{
  int *this_00;
  undefined4 *puVar1;
  void *_Dst;
  void *_Src;
  int *piVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined3 extraout_var;
  uint uVar5;
  undefined3 extraout_var_00;
  uint uVar6;
  undefined1 *unaff_EBX;
  int unaff_ESI;
  uint unaff_EDI;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_10 [16];
  
  _Dst = *(void **)((int)this + 0x58);
  _Src = *(void **)((int)this + 0x5c);
  this_00 = (int *)((int)this + 0x58);
  puVar4 = memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x5c) = (int)_Dst + (*(int *)((int)this + 0x5c) - (int)_Src);
  if (param_1 != (int *)0x0) {
    iVar9 = 2;
    iVar8 = -0xc;
    puVar4 = (undefined1 *)(**(code **)(*param_1 + 0x28))();
    if ((char)puVar4 != '\0') {
      puVar4 = (undefined1 *)(**(code **)(*param_1 + 0x30))(auStack_10);
      if ((puVar4 == &DAT_00000008) &&
         (((puVar4 = unaff_EBX, unaff_EBX == (undefined1 *)0xe6adc7ce ||
           (unaff_EBX == (undefined1 *)0xe6f1a35c)) && (unaff_ESI != 0)))) {
        cVar3 = FUN_0093a780(param_1,(uint *)&stack0xffffffe4,1,0);
        puVar4 = (undefined1 *)CONCAT31(extraout_var,cVar3);
        if (cVar3 != '\0') {
          uVar5 = -(unaff_ESI + 0x1c);
          puVar7 = (undefined1 *)0x2;
          puVar4 = (undefined1 *)(**(code **)(*param_1 + 0x28))();
          if ((char)puVar4 != '\0') {
            cVar3 = FUN_0093a780(param_1,(uint *)&stack0xffffffec,1,0);
            puVar4 = (undefined1 *)CONCAT31(extraout_var_00,cVar3);
            if ((cVar3 != '\0') && (unaff_EBX == (undefined1 *)(iVar9 + 0x10))) {
              puVar4 = (undefined1 *)(**(code **)(*param_1 + 0x30))(&stack0xffffffd8,4);
              if ((puVar4 == &DAT_00000004) && (puVar4 = puVar7, puVar7 == (undefined1 *)0x724f7073)
                 ) {
                eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::set_capacity(this_00,unaff_EDI);
                iVar9 = (**(code **)(*param_1 + 0x30))(*this_00,unaff_EDI);
                if (iVar9 == iVar8) {
                  piVar2 = (int *)*this_00;
                  puVar1 = (undefined4 *)
                           ((*(int *)((int)this + 0x5c) - (int)piVar2) + -8 + (int)piVar2);
                  if ((((*piVar2 == -0x19523832) || (*piVar2 == -0x190e5ca4)) &&
                      ((piVar2[1] == 0 && ((undefined1 *)*puVar1 == puVar7)))) &&
                     ((iVar8 = puVar1[1], iVar8 == -0x19523832 || (iVar8 == -0x190e5ca4)))) {
                    uVar6 = SP::cSPUISpace::UpdateCargoSlots((byte *)&DAT_0140369c,4,0xffffffff,'\0');
                    uVar6 = SP::cSPUISpace::UpdateCargoSlots((byte *)*this_00,*(int *)((int)this + 0x5c) - *this_00,
                                         uVar6,'\x01');
                    if (uVar6 == uVar5) {
                      return CONCAT31((int3)(uVar6 >> 8),1);
                    }
                  }
                }
                puVar4 = (undefined1 *)eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_commit_enum_SP::_anonymous_namespace_::eSimpleType(this_00);
              }
            }
          }
        }
      }
    }
  }
  return (uint)puVar4 & 0xffffff00;
}

// [PDB] SP::cCity::GetBestTradeRouteCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall SP::cCity * (this: SP::cCity *; SP::cCivilization *)
// [PDB] SP::cCity::GetBestTradeRouteCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall SP::cCity * (this: SP::cCity *; SP::cCivilization *)
void __fastcall __thiscall SP::cCity::GetBestTradeRouteCity(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_01403758;
  return;
}

// [PDB] SP::cCity::SetTurretPositions - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
// [PDB] SP::cCity::SetTurretPositions - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
undefined4 * __fastcall __thiscall SP::cCity::SetTurretPositions(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cd5b;
  local_c = ExceptionList;
  puVar1 = param_1 + 2;
  ExceptionList = &local_c;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  *puVar1 = 0;
  SP::cUFOLocomotion::CalculateOffsetFromStar(param_1 + 4,0);
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  local_4 = 0;
  SP::cCreaturePersonalityData::LikesObjectType(param_1 + 8);
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCity::SetTurretPositions - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
// [PDB] SP::cCity::SetTurretPositions - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
int __thiscall __thiscall SP::cCity::SetTurretPositions(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x2c);
  iVar2 = 0;
  while (uVar5 != 0) {
    iVar3 = 0;
    uVar4 = uVar5;
    if ((uVar5 & 0xffff0000) != 0) {
      iVar3 = 0x10;
      uVar4 = uVar5 >> 0x10;
    }
    if ((uVar4 & 0xff00) != 0) {
      iVar3 = iVar3 + 8;
      uVar4 = uVar4 >> 8;
    }
    if ((uVar4 & 0xf0) != 0) {
      iVar3 = iVar3 + 4;
      uVar4 = uVar4 >> 4;
    }
    if ((uVar4 & 0xc) != 0) {
      iVar3 = iVar3 + 2;
      uVar4 = uVar4 >> 2;
    }
    if ((uVar4 & 2) != 0) {
      iVar3 = iVar3 + 1;
    }
    piVar1 = (int *)((int)this + iVar3 * 8 + 0x94);
    uVar5 = uVar5 & ~(1 << (sbyte)iVar3);
    if ((int *)piVar1[1] != piVar1) {
      iVar3 = *(int *)(*piVar1 + 0x48);
      if (param_2 <= iVar3) {
        iVar2 = *piVar1;
        param_2 = iVar3;
      }
    }
  }
  return iVar2;
}

// [PDB] SP::cCity::ExpandWalls - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; bool8)
// [PDB] SP::cCity::ExpandWalls - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; bool8)
int __fastcall __thiscall SP::cCity::ExpandWalls(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -8;
  }
  piVar1 = (int *)(iVar2 + 0x4c);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// [PDB] SP::cCity::ExpandWalls - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; bool8)
// [PDB] SP::cCity::ExpandWalls - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; bool8)
undefined4 __fastcall __thiscall SP::cCity::ExpandWalls(int param_1)

{
  undefined4 uVar1;
  LPCRITICAL_SECTION this;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -8;
  }
  this = (LPCRITICAL_SECTION)(*(int *)(iVar2 + 0x30) + 8);
  FUN_009221b0(this,(uint *)&DAT_01403750);
  uVar1 = *(undefined4 *)(iVar2 + 0x1c);
  SP::cGenesisDeviceToolStrategy::DoToolAction(this);
  return uVar1;
}

// [PDB] SP::cCity::ExpandWalls - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; bool8)
// [PDB] SP::cCity::ExpandWalls - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; bool8)
undefined4 __thiscall __thiscall SP::cCity::ExpandWalls(void *this,undefined4 param_1,undefined4 param_2)

{
  LONG LVar1;
  LPCRITICAL_SECTION this_00;
  int iVar2;
  
  if (this == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + -8;
  }
  this_00 = (LPCRITICAL_SECTION)(*(int *)(iVar2 + 0x30) + 8);
  FUN_009221b0(this_00,(uint *)&DAT_01403750);
  if ((*(int *)(iVar2 + 0x1c) == 4) || (*(int *)(iVar2 + 0x1c) == 5)) {
    *(undefined4 *)(iVar2 + 8) = param_1;
    *(undefined4 *)(iVar2 + 0xc) = param_2;
    *(undefined4 *)(iVar2 + 0x1c) = 5;
  }
  LVar1 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  return CONCAT31((int3)((uint)LVar1 >> 8),1);
}

// [PDB] SP::cCity::GetActiveTurretCount - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall int (this: const SP::cCity *; void)
// [PDB] SP::cCity::GetActiveTurretCount - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall int (this: const SP::cCity *; void)
undefined4 __thiscall __thiscall SP::cCity::GetActiveTurretCount(void *this,uint param_1)

{
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  LONG LVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 8);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_01403750);
  if ((param_1 == 0xffffffff) && (*(int *)((int)this + 0x70) != (int)this + 0x6c)) {
    local_4 = 0xffffffff;
    LVar2 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)LVar2 >> 8),1);
  }
  iVar5 = 0;
  iVar3 = (int)this + 0x94;
  do {
    if (((param_1 & 1 << ((byte)iVar5 & 0x1f)) != 0) && (*(int *)(iVar3 + 4) != iVar3))
    goto LAB_0068ff8d;
    iVar5 = iVar5 + 1;
    iVar3 = iVar3 + 8;
  } while (iVar5 < 0x20);
  puVar1 = *(undefined4 **)((int)this + 0x6c);
  while( true ) {
    if (puVar1 == (undefined4 *)((int)this + 0x6c)) {
      local_4 = 0xffffffff;
      uVar4 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      ExceptionList = local_c;
      return uVar4 & 0xffffff00;
    }
    if ((puVar1[8] & param_1) != 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
LAB_0068ff8d:
  local_4 = 0xffffffff;
  LVar2 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}

// [PDB] SP::cCity::SphereTouchesCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; const cSPVector3 *, float)
// [PDB] SP::cCity::SphereTouchesCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; const cSPVector3 *, float)
void __thiscall SP::cCity::SphereTouchesCity(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0x18);
  while (puVar1 != (undefined4 *)(param_1 + 0x40)) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = puVar1 + -2;
    }
    puVar1 = (undefined4 *)*puVar1;
    if (iVar2 < *(int *)(puVar3[5] + 0x48)) {
      iVar2 = *(int *)(puVar3[5] + 0x48);
    }
  }
  return;
}

// [PDB] SP::cCity::GetCultureTargetInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall const SP::cCity::tCultureTargetInfo * (this: SP::cCity *; int)
// [PDB] SP::cCity::GetCultureTargetInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall const SP::cCity::tCultureTargetInfo * (this: SP::cCity *; int)
undefined4 * __fastcall __thiscall SP::cCity::GetCultureTargetInfo(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ce3f;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014037b8;
  FUN_009222a0(param_1 + 2,(char *)0x0,'\x01');
  puVar1 = param_1 + 0xf;
  param_1[0xe] = 0;
  param_1[0x10] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x11;
  param_1[0x12] = puVar1;
  *puVar1 = puVar1;
  local_4._0_1_ = 3;
  _eh_vector_constructor_iterator_(param_1 + 0x13,8,9,(_func_void_void_ptr *)&LAB_0068fa50,thunk_SP::nProcLevelGen::GenerateNouns);
  local_4 = CONCAT31(local_4._1_3_,4);
  _eh_vector_constructor_iterator_(param_1 + 0x25,8,0x20,(_func_void_void_ptr *)&LAB_0068fa50,thunk_SP::nProcLevelGen::GenerateNouns);
  param_1[0x65] = 0;
  puVar1 = param_1 + 0x66;
  param_1[0x67] = puVar1;
  *puVar1 = puVar1;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0;
  puVar1 = param_1 + 0x74;
  param_1[0x75] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x76;
  param_1[0x77] = puVar1;
  *puVar1 = puVar1;
  param_1[0x78] = 0;
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCity::GetSuperweaponTargetPoint - see headers/SP/cCity.h
// [PDB] authentic signature: near_c cSPVector3 (SP::cCity::eSuperWeapon, const cSPVector3 *)
// [PDB] SP::cCity::GetSuperweaponTargetPoint - see headers/SP/cCity.h
// [PDB] authentic signature: near_c cSPVector3 (SP::cCity::eSuperWeapon, const cSPVector3 *)
void __fastcall __thiscall SP::cCity::GetSuperweaponTargetPoint(int param_1)

{
  if (param_1 != 0) {
    FUN_006907e0(*(void **)(param_1 + 0x28),(int *)(param_1 + -8));
    return;
  }
  FUN_006907e0(pvRam00000030,(int *)0x0);
  return;
}

// [PDB] SP::tSlotInfo::tSlotInfo - see headers/SP/tSlotInfo.h
// [PDB] authentic signature: thiscall void (this: SP::tSlotInfo *; void)
// [PDB] SP::tSlotInfo::tSlotInfo - see headers/SP/tSlotInfo.h
// [PDB] authentic signature: thiscall void (this: SP::tSlotInfo *; void)
void __thiscall __thiscall SP::tSlotInfo::tSlotInfo(void *this,int *param_1,int *param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 8),(uint *)&DAT_01403750);
  local_4 = 0;
  switch(param_1[7]) {
  case 1:
  case 2:
  case 4:
  case 5:
    if (param_2[7] == 8) {
      if (param_3 == '\0') {
        FUN_00690f60(this,param_1);
      }
    }
    else {
      if (param_2[7] != 7) {
        piVar1 = FUN_00690050((int)this);
        if (piVar1 == (int *)0x0) {
          FUN_00690f60(this,param_1);
        }
        else {
          *(char *)(piVar1 + 6) = param_3;
          piVar1[4] = (int)param_2;
          piVar1[5] = (int)param_1;
          piVar1[1] = param_1[0xf];
          *piVar1 = (int)(param_1 + 0xe);
          param_1[0xf] = (int)piVar1;
          *(int **)piVar1[1] = piVar1;
          piVar2 = piVar1 + 2;
          piVar1[3] = param_2[0x11];
          *piVar2 = (int)(param_2 + 0x10);
          param_2[0x11] = (int)piVar2;
          *(int **)piVar1[3] = piVar2;
          if (param_2[0x12] < param_1[0x12]) {
            FUN_006908a0(this,param_2,param_1[0x12]);
          }
        }
      }
      if (param_1[7] == 4) {
        param_1[7] = 5;
      }
    }
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 8));
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCity::GetSplinterParty - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cCity *; void)
// [PDB] SP::cCity::GetSplinterParty - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cCity *; void)
undefined1 __cdecl __thiscall SP::cCity::GetSplinterParty(int *param_1,undefined4 *param_2)

{
  undefined4 *this;
  char cVar1;
  undefined1 uVar2;
  
  this = param_2;
  if ((undefined2 *)*param_2 != (undefined2 *)param_2[1]) {
    *(undefined2 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  cVar1 = FUN_0093a780(param_1,(uint *)&param_2,1,0);
  if (cVar1 == '\0') {
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0042d2e0(this,(int)param_2,0);
    uVar2 = FUN_0093a700(param_1,(undefined2 *)*this,(int)param_2,1);
    return uVar2;
  }
  return 1;
}

// [PDB] SP::cCity::GetNearestTradePartner - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall SP::cCity * (this: SP::cCity *; unsigned int)
// [PDB] SP::cCity::GetNearestTradePartner - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall SP::cCity * (this: SP::cCity *; unsigned int)
int __cdecl __thiscall SP::cCity::GetNearestTradePartner(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_50 [15];
  undefined4 uStack_14;
  
  iVar2 = (param_2 - param_1) * -0x77777777;
  iVar1 = (param_2 - param_1) / 0x3c;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    puVar4 = (undefined4 *)(param_1 + iVar3 * 0x3c);
    do {
      uStack_14 = param_3;
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -0xf;
      puVar5 = puVar4;
      puVar6 = auStack_50;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar2 = FUN_00693280(param_1,iVar3,iVar1,iVar3);
    } while (iVar3 != 0);
  }
  return iVar2;
}

// [PDB] SP::cCity::RegisterEconEvent - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cVehicle *, SP::cCity::eEconEvent)
// [PDB] SP::cCity::RegisterEconEvent - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cVehicle *, SP::cCity::eEconEvent)
void __fastcall __thiscall SP::cCity::RegisterEconEvent(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((1 < *(int *)(param_1 + 0x58) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if ((1 < *(int *)(param_1 + 0x48) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cCity::GetBestOpenSlot - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall SP::cActionCircle::tSlot * (this: SP::cCity *; EA::COM::ClassId, int *)
// [PDB] SP::cCity::GetBestOpenSlot - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall SP::cActionCircle::tSlot * (this: SP::cCity *; EA::COM::ClassId, int *)
undefined4 * __thiscall __thiscall SP::cCity::GetBestOpenSlot(void *this,undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cfbb;
  local_c = ExceptionList;
  puVar5 = param_1;
  puVar6 = this;
  ExceptionList = &local_c;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  puVar5 = (undefined4 *)((int)this + 0x40);
  *puVar5 = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  iVar4 = param_1[0x11];
  pvVar1 = (void *)param_1[0x10];
  sVar3 = iVar4 - (int)pvVar1;
  SP::IndexToDirection(puVar5,sVar3 + 1);
  pvVar2 = (void *)*puVar5;
  memcpy(pvVar2,pvVar1,sVar3);
  puVar7 = (undefined1 *)((int)pvVar2 + (iVar4 - (int)pvVar1));
  *(undefined1 **)((int)this + 0x44) = puVar7;
  *puVar7 = 0;
  puVar5 = (undefined4 *)((int)this + 0x50);
  *puVar5 = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  pvVar1 = (void *)param_1[0x14];
  local_4 = 0;
  iVar4 = param_1[0x15];
  sVar3 = iVar4 - (int)pvVar1;
  SP::IndexToDirection(puVar5,sVar3 + 1);
  pvVar2 = (void *)*puVar5;
  memcpy(pvVar2,pvVar1,sVar3);
  puVar7 = (undefined1 *)((int)pvVar2 + (iVar4 - (int)pvVar1));
  *(undefined1 **)((int)this + 0x54) = puVar7;
  *puVar7 = 0;
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cCity::PlayDestructionEffect - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::PlayDestructionEffect - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __cdecl __thiscall SP::cCity::PlayDestructionEffect(undefined4 *param_1,undefined4 *param_2)

{
  if (param_2 != param_1) {
    SP::MainBehaviorWndProc(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
  }
  return;
}

// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
void __cdecl __thiscall SP::cCity::CityHallArrow(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 in_stack_ffffffb0;
  uint in_stack_ffffffb4;
  
  iVar5 = (int)param_2 - (int)param_1;
  do {
    if ((iVar5 / 0x3c < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_00694270(param_1,param_2,param_2,param_4);
      }
      return;
    }
    uVar1 = param_2[-0xe];
    uVar2 = param_1[1];
    uVar3 = (param_1 + (((int)param_2 - (int)param_1) / 0x78) * 0xf)[1];
    if (uVar2 < uVar3) {
      if (uVar3 < uVar1) {
LAB_00694d89:
        puVar4 = param_1 + (((int)param_2 - (int)param_1) / 0x78) * 0xf;
      }
      else {
        puVar4 = param_2 + -0xf;
        if (uVar1 <= uVar2) {
          puVar4 = param_1;
        }
      }
    }
    else {
      puVar4 = param_1;
      if ((uVar1 <= uVar2) && (puVar4 = param_2 + -0xf, uVar1 <= uVar3)) goto LAB_00694d89;
    }
    puVar6 = (undefined4 *)&stack0xffffffb0;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = (undefined4 *)FUN_00694210(param_1,param_2,in_stack_ffffffb0,in_stack_ffffffb4);
    param_3 = param_3 + -1;
    SP::cCity::CityHallArrow(puVar4,param_2,param_3,param_4);
    iVar5 = (int)puVar4 - (int)param_1;
    param_2 = puVar4;
  } while( true );
}

// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
int __cdecl __thiscall SP::cCity::CityHallArrow(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x50);
    if ((1 < *(int *)(param_1 + 0x58) - iVar1) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x40);
    if ((1 < *(int *)(param_1 + 0x48) - iVar1) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x60;
    param_3 = param_3 + 0x60;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
void __cdecl __thiscall SP::cCity::CityHallArrow(undefined4 *param_1)

{
  SP::cCastingManager::ShouldActivate(param_1,"%I64u");
  return;
}

// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
void __cdecl __thiscall SP::cCity::CityHallArrow(undefined4 *param_1)

{
  SP::cCastingManager::ShouldActivate(param_1,&_Format_013fc740);
  return;
}

// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
void __cdecl __thiscall SP::cCity::CityHallArrow(undefined4 *param_1)

{
  SP::cCastingManager::ShouldActivate(param_1,&_Format_013fc8b4);
  return;
}

// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
void __cdecl __thiscall SP::cCity::CityHallArrow(undefined4 *param_1)

{
  SP::cCastingManager::ShouldActivate(param_1,&_Format_013fc740);
  return;
}

// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
void __cdecl __thiscall SP::cCity::CityHallArrow(undefined4 *param_1)

{
  SP::cCastingManager::ShouldActivate(param_1,&_Format_013fc8b4);
  return;
}

// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
void __cdecl __thiscall SP::cCity::CityHallArrow(undefined4 *param_1)

{
  SP::cCastingManager::ShouldActivate(param_1,&_Format_013fc740);
  return;
}

// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
void __cdecl __thiscall SP::cCity::CityHallArrow(undefined4 *param_1)

{
  SP::cCastingManager::ShouldActivate(param_1,&_Format_013fc8b4);
  return;
}

// [PDB] SP::cCity::~cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::~cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 * __thiscall __thiscall SP::cCity::_cCity(void *this,undefined4 *param_1)

{
  if (this != param_1) {
    if (*(undefined2 **)this != *(undefined2 **)((int)this + 4)) {
      **(undefined2 **)this = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    FUN_0068cc10(this,(int *)*param_1,(int *)param_1[1]);
  }
  return this;
}

// [PDB] SP::cCity::~cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::~cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 * __thiscall __thiscall SP::cCity::_cCity(void *this,undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d0d3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f65b4;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_01403d6c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01403d5c;
  FUN_00696230((void *)((int)this + 0xc),param_1);
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cCity::~cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::~cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 * __thiscall __thiscall SP::cCity::_cCity(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  if (((2 < (int)(*(int *)((int)this + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)((int)this + 0x1c))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f65b4;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCity::UpdateSpace - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; uint64)
// [PDB] SP::cCity::UpdateSpace - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; uint64)
uint __thiscall SP::cCity::UpdateSpace(int *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  wchar_t *pwVar5;
  short *psVar6;
  LPCWSTR local_160;
  undefined *local_15c;
  undefined2 *local_158;
  undefined2 *local_150;
  undefined2 *local_14c;
  undefined2 *local_148;
  int local_140 [2];
  int local_138;
  int local_130;
  wchar_t local_10c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  short *psVar7;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d181;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006962a0(local_140,(int *)&_Source_013f5a88);
  local_4 = 0;
  uVar2 = FUN_0087fd10(param_1,local_140,'\x01');
  local_4 = 0xffffffff;
  if (((2 < (int)(local_138 - local_140[0] & 0xfffffffeU)) && (local_140[0] != 0)) &&
     (local_140[0] != local_130)) {
    local_140[0] = SP::cMeshSimplifier::Simplify(local_140[0]);
  }
  if ((char)uVar2 == '\0') {
    local_160 = (LPCWSTR)&_Src_01667bac;
    local_15c = &_Src_01667bac;
    local_158 = &DAT_01667bae;
    local_4 = 1;
    uVar3 = SP::cCelestialBody::cCelestialBody(0x6cbed3a,(undefined **)&local_160);
    if (((char)uVar3 != '\0') ||
       (uVar3 = SP::cCelestialBody::cCelestialBody(0x45962cc,(undefined **)&local_160), (char)uVar3 != '\0')) {
      local_150 = (undefined2 *)&_Src_01667bac;
      local_14c = (undefined2 *)&_Src_01667bac;
      local_148 = &DAT_01667bae;
      local_4 = CONCAT31(local_4._1_3_,2);
      iVar4 = FUN_00880910(2,0,local_10c,0x80,param_1);
      if (0 < iVar4) {
        pwVar5 = local_10c;
        while (local_10c[0] != L'\0') {
          pwVar5 = pwVar5 + 1;
          local_10c[0] = *pwVar5;
        }
        FUN_00423650(&local_150,local_10c,local_10c + ((int)pwVar5 - (int)local_10c >> 1));
        puVar1 = local_150;
        FUN_00429580(&local_160,local_150,local_14c);
        psVar6 = (short *)&lpSubBlock_013fa488;
        do {
          psVar7 = psVar6;
          psVar6 = psVar7 + 1;
        } while (*psVar6 != 0);
        FUN_00429580(&local_160,(undefined2 *)&lpSubBlock_013fa488,
                     (undefined2 *)(&lpSubBlock_013fa488 + ((int)(psVar7 + -0x9fd243) >> 1) * 2));
        uVar2 = SP::cSPUISpace::SetToolTip(local_160);
        if ((2 < (int)((int)local_148 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined2 *)0x0)
           ) {
          SP::cMeshSimplifier::Simplify((int)puVar1);
        }
        if ((2 < (int)((int)local_158 - (int)local_160 & 0xfffffffeU)) &&
           (local_160 != (LPCWSTR)0x0)) {
          local_160 = (LPCWSTR)SP::cMeshSimplifier::Simplify((int)local_160);
        }
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)local_160 >> 8),(char)uVar2);
      }
    }
    if ((2 < (int)((int)local_158 - (int)local_160 & 0xfffffffeU)) && (local_160 != (LPCWSTR)0x0)) {
      local_160 = (LPCWSTR)SP::cMeshSimplifier::Simplify((int)local_160);
    }
    uVar2 = (uint)local_160 & 0xffffff00;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)local_140[0] >> 8),1);
  }
  ExceptionList = local_c;
  return uVar2;
}

// [PDB] SP::cCity::NotifyWallDataChange - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::NotifyWallDataChange - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 __cdecl __thiscall SP::cCity::NotifyWallDataChange(float *param_1,float *param_2,int param_3,float *param_4)

{
  float *pfVar1;
  uint uVar2;
  undefined3 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = 1.0 / *param_2;
  fVar8 = 1.0 / param_2[1];
  uVar2 = (uint)(*param_2 < 0.0);
  uVar4 = (uint)(param_2[1] < 0.0);
  fVar5 = (*(float *)(uVar2 * 0xc + param_3) - *param_1) * fVar6;
  fVar6 = (*(float *)(param_3 + uVar2 * -0xc + 0xc) - *param_1) * fVar6;
  fVar7 = (*(float *)(param_3 + uVar4 * -0xc + 0x10) - param_1[1]) * fVar8;
  fVar8 = (*(float *)(uVar4 * 0xc + 4 + param_3) - param_1[1]) * fVar8;
  if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
    if (fVar5 < fVar8) {
      fVar5 = fVar8;
    }
    if (fVar7 < fVar6) {
      fVar6 = fVar7;
    }
    uVar2 = (uint)(param_2[2] < 0.0);
    pfVar1 = (float *)(uVar2 * 0xc + 8 + param_3);
    fVar8 = 1.0 / param_2[2];
    param_3 = param_3 + uVar2 * -0xc;
    fVar7 = (*(float *)(param_3 + 0x14) - param_1[2]) * fVar8;
    fVar8 = (*pfVar1 - param_1[2]) * fVar8;
    if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
      if (fVar5 < fVar8) {
        fVar5 = fVar8;
      }
      if (fVar7 < fVar6) {
        fVar6 = fVar7;
      }
      if (0.0 <= fVar6) {
        uVar3 = (undefined3)((uint)param_4 >> 8);
        if (param_4 != (float *)0x0) {
          if (0.0 <= fVar5) {
            *param_4 = fVar5;
            return CONCAT31(uVar3,1);
          }
          *param_4 = 0.0;
        }
        return CONCAT31(uVar3,1);
      }
    }
  }
  return param_3 & 0xffffff00;
}

// [PDB] SP::cCity::NotifyWallDataChange - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::NotifyWallDataChange - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 __cdecl __thiscall SP::cCity::NotifyWallDataChange(float *param_1,float *param_2,int param_3,float *param_4)

{
  float *pfVar1;
  uint uVar2;
  undefined3 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = 1.0 / (*param_2 - *param_1);
  fVar8 = 1.0 / (param_2[1] - param_1[1]);
  uVar2 = (uint)(*param_2 - *param_1 < 0.0);
  uVar4 = (uint)(param_2[1] - param_1[1] < 0.0);
  fVar5 = (*(float *)(uVar2 * 0xc + param_3) - *param_1) * fVar6;
  fVar6 = (*(float *)(param_3 + uVar2 * -0xc + 0xc) - *param_1) * fVar6;
  fVar7 = (*(float *)(param_3 + uVar4 * -0xc + 0x10) - param_1[1]) * fVar8;
  fVar8 = (*(float *)(uVar4 * 0xc + 4 + param_3) - param_1[1]) * fVar8;
  if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
    if (fVar5 < fVar8) {
      fVar5 = fVar8;
    }
    if (fVar7 < fVar6) {
      fVar6 = fVar7;
    }
    uVar2 = (uint)(param_2[2] - param_1[2] < 0.0);
    pfVar1 = (float *)(uVar2 * 0xc + 8 + param_3);
    param_3 = param_3 + uVar2 * -0xc;
    fVar8 = 1.0 / (param_2[2] - param_1[2]);
    fVar7 = (*(float *)(param_3 + 0x14) - param_1[2]) * fVar8;
    fVar8 = (*pfVar1 - param_1[2]) * fVar8;
    if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
      if (fVar5 < fVar8) {
        fVar5 = fVar8;
      }
      if (fVar7 < fVar6) {
        fVar6 = fVar7;
      }
      if ((0.0 <= fVar6) && (fVar5 < 1.0)) {
        uVar3 = (undefined3)((uint)param_4 >> 8);
        if (param_4 != (float *)0x0) {
          if (0.0 <= fVar5) {
            *param_4 = fVar5;
            return CONCAT31(uVar3,1);
          }
          *param_4 = 0.0;
        }
        return CONCAT31(uVar3,1);
      }
    }
  }
  return param_3 & 0xffffff00;
}

// [PDB] SP::cCity::UpdateCursorAttachment - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; cSPUIRolloverCivCityHall *)
// [PDB] SP::cCity::UpdateCursorAttachment - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; cSPUIRolloverCivCityHall *)
void __thiscall __thiscall SP::cCity::UpdateCursorAttachment(void *this,float *param_1,float param_2)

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
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  pfVar13 = *(float **)this;
  if (*pfVar13 < param_2) {
    if (param_2 < *(float *)(*(int *)((int)this + 4) + -4)) {
      iVar11 = *(int *)((int)this + 4) - (int)pfVar13 >> 2;
      iVar14 = 0;
      iVar12 = 1;
      if (1 < iVar11) {
        if (3 < iVar11 + -1) {
          pfVar16 = pfVar13 + 3;
          do {
            if ((((param_2 < pfVar16[-2] || param_2 == pfVar16[-2]) ||
                 (iVar14 = iVar12, param_2 < pfVar16[-1] || param_2 == pfVar16[-1])) ||
                (iVar14 = iVar12 + 1, param_2 < *pfVar16 || param_2 == *pfVar16)) ||
               (iVar14 = iVar12 + 2, param_2 < pfVar16[1] || param_2 == pfVar16[1]))
            goto LAB_0069af90;
            iVar14 = iVar12 + 3;
            iVar12 = iVar12 + 4;
            pfVar16 = pfVar16 + 4;
          } while (iVar12 < iVar11 + -3);
        }
        if (iVar12 < iVar11) {
          pfVar16 = pfVar13 + iVar12;
          do {
            iVar15 = iVar12;
            if (param_2 < *pfVar16 || param_2 == *pfVar16) break;
            pfVar16 = pfVar16 + 1;
            iVar12 = iVar15 + 1;
            iVar14 = iVar15;
          } while (iVar15 + 1 < iVar11);
        }
      }
LAB_0069af90:
      iVar12 = *(int *)((int)this + 0x14);
      iVar11 = *(int *)((int)this + 0x28);
      fVar18 = pfVar13[iVar14 + 1] - pfVar13[iVar14];
      iVar15 = iVar14 * 0x10;
      fVar1 = *(float *)(iVar11 + 8 + iVar15);
      fVar2 = *(float *)(iVar11 + 4 + iVar15);
      fVar3 = *(float *)(iVar11 + 0xc + iVar15);
      iVar17 = (iVar14 + 1) * 0x10;
      fVar20 = (param_2 - pfVar13[iVar14]) / fVar18;
      fVar4 = *(float *)(iVar11 + 4 + iVar17);
      fVar5 = *(float *)(iVar11 + 8 + iVar17);
      fVar6 = *(float *)(iVar11 + 0xc + iVar17);
      fVar23 = fVar20 * fVar20;
      fVar19 = ((fVar20 - 2.0) * fVar20 + 1.0) * fVar20;
      fVar21 = (fVar20 - 1.0) * fVar23;
      fVar24 = (3.0 - fVar20 * 2.0) * fVar23;
      fVar22 = (fVar20 * 2.0 - 3.0) * fVar23 + 1.0;
      fVar20 = *(float *)(iVar17 + 4 + iVar12);
      fVar23 = *(float *)(iVar17 + 8 + iVar12);
      fVar7 = *(float *)(iVar17 + 0xc + iVar12);
      fVar8 = *(float *)(iVar15 + 8 + iVar12);
      fVar9 = *(float *)(iVar15 + 0xc + iVar12);
      fVar10 = *(float *)(iVar15 + 4 + iVar12);
      *param_1 = *(float *)(iVar15 + iVar12) * fVar22 +
                 *(float *)(iVar11 + iVar15) * fVar18 * fVar19 +
                 *(float *)(iVar17 + iVar12) * fVar24 +
                 *(float *)(iVar11 + iVar17) * fVar18 * fVar21;
      param_1[1] = fVar10 * fVar22 + fVar2 * fVar18 * fVar19 + fVar20 * fVar24 +
                   fVar4 * fVar18 * fVar21;
      param_1[2] = fVar8 * fVar22 + fVar1 * fVar18 * fVar19 + fVar23 * fVar24 +
                   fVar5 * fVar18 * fVar21;
      param_1[3] = fVar9 * fVar22 + fVar3 * fVar18 * fVar19 + fVar7 * fVar24 +
                   fVar6 * fVar18 * fVar21;
      return;
    }
    pfVar13 = (float *)(*(int *)((int)this + 0x18) + -0x10);
  }
  else {
    pfVar13 = *(float **)((int)this + 0x14);
  }
  *param_1 = *pfVar13;
  param_1[1] = pfVar13[1];
  param_1[2] = pfVar13[2];
  param_1[3] = pfVar13[3];
  return;
}

// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::UpdateLanes(void *this,undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x14))();
  if (*(char *)((int)this + 4) != '\0') {
    cVar1 = (**(code **)(*piVar2 + 0x24))
                      (-(uint)(this != &DAT_00000008) & (uint)this,param_1,param_2);
    if (cVar1 != '\0') {
      *(undefined1 *)((int)this + 4) = 1;
      return;
    }
  }
  *(undefined1 *)((int)this + 4) = 0;
  return;
}

// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::UpdateLanes(void *this,undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0x18))();
  iVar2 = (**(code **)(*piVar1 + 0x30))(param_1,param_2);
  *(bool *)((int)this + 4) = iVar2 == param_2;
  return;
}

// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::UpdateLanes(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x179c807);
  }
  (**(code **)(*(int *)this + 0x2c))(uVar1);
  return;
}

// [PDB] SP::cCity::AddPanicBubble - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; const cSPVector3 *, const float, unsigned int)
// [PDB] SP::cCity::AddPanicBubble - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; const cSPVector3 *, const float, unsigned int)
void __thiscall __thiscall SP::cCity::AddPanicBubble(void *this,undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xc) != '\0') {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))();
    cVar1 = (**(code **)(*piVar2 + 0x38))(param_1,param_2);
    if (cVar1 != '\0') {
      *(undefined1 *)((int)this + 0xc) = 1;
      return;
    }
  }
  *(undefined1 *)((int)this + 0xc) = 0;
  return;
}

// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 * __thiscall __thiscall SP::cCity::UpdateLinkInfo(void *this,byte param_1)

{
  SP::cCity::UpdateLanes(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::UpdateLinkInfo(void *this,int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d458;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(*(int *)this + 0x14))();
  piVar3 = param_1;
  if (cVar2 == '\0') {
    ExceptionList = pvStack_c;
    return;
  }
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x10);
    if (param_1 != piVar1) {
      (**(code **)*param_1)();
      *(int **)((int)this + 0x10) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x10))();
    param_1 = (int *)0x0;
    uStack_4 = 0;
    cVar2 = (**(code **)(*piVar3 + 0x34))(param_2,&param_1,1,6,1,0);
    if (cVar2 != '\0') {
      SP::cCollidable::AddForce((void *)((int)this + 0xc),(int *)&param_1);
    }
    uStack_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))();
    }
  }
  *(bool *)((int)this + 4) = *(int *)((int)this + 0xc) != 0;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 * __thiscall __thiscall SP::cCity::UpdateLinkInfo(void *this,byte param_1)

{
  SP::cCity::UpdateLanes(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::UpdateLinkInfo(void *this,int *param_1,undefined4 param_2,char param_3)

{
  undefined4 *this_00;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d458;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(*(int *)this + 0x14))();
  piVar3 = param_1;
  if (cVar2 == '\0') {
    ExceptionList = pvStack_c;
    return;
  }
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 8);
    if (param_1 != piVar1) {
      (**(code **)*param_1)();
      *(int **)((int)this + 8) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 8) + 0x10))();
    param_1 = (int *)0x0;
    uStack_4 = 0;
    cVar2 = (**(code **)(*piVar3 + 0x34))(param_2,&param_1,2,4,1,0);
    if (cVar2 != '\0') {
      this_00 = (undefined4 *)((int)this + 4);
      SP::cCollidable::AddForce(this_00,(int *)&param_1);
      if (param_3 == '\0') {
        piVar3 = (int *)(**(code **)(*(int *)*this_00 + 0x18))();
        uVar4 = (**(code **)(*piVar3 + 0x1c))();
      }
      else {
        uVar4 = 0;
      }
      piVar3 = (int *)(**(code **)(*(int *)*this_00 + 0x18))();
      (**(code **)(*piVar3 + 0x28))(uVar4,0);
    }
    uStack_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))();
    }
  }
  *(bool *)((int)this + 0xc) = *(int *)((int)this + 4) != 0;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 * __thiscall __thiscall SP::cCity::UpdateLinkInfo(void *this,byte param_1)

{
  FUN_0069dca0(this);
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}

// [PDB] SP::cCulturalTarget::AddAttacker - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCulturalTarget *; SP::cGameData *)
// [PDB] SP::cCulturalTarget::AddAttacker - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCulturalTarget *; SP::cGameData *)
void __fastcall __thiscall SP::cCulturalTarget::AddAttacker(int param_1)

{
  eastl::vector_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::push_back(*(undefined4 **)(param_1 + 0xc));
  return;
}

// [PDB] SP::cCulturalTarget::AddAttacker - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCulturalTarget *; SP::cGameData *)
// [PDB] SP::cCulturalTarget::AddAttacker - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCulturalTarget *; SP::cGameData *)
void __fastcall __thiscall SP::cCulturalTarget::AddAttacker(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d4d9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01408750;
  param_1[2] = &PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
  iVar1 = param_1[0x15];
  local_4 = 3;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  local_4._0_1_ = 2;
  eastl::vector_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::push_back((undefined4 *)param_1[0xe]);
  local_4 = CONCAT31(local_4._1_3_,1);
  eastl::vector_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::push_back((undefined4 *)param_1[7]);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCulturalTarget::Reset - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalTarget *; void)
// [PDB] SP::cCulturalTarget::Reset - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalTarget *; void)
undefined1 __thiscall __thiscall SP::cCulturalTarget::Reset(void *this,undefined4 param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint3 unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *piVar14;
  undefined4 uStack_b4;
  int *piStack_b0;
  int *local_ac [2];
  float fStack_a4;
  int *piStack_a0;
  void *pvStack_9c;
  uint uStack_98;
  float fStack_94;
  void *local_90;
  uint uStack_8c;
  int *piStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  uint auStack_7c [2];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined4 ****ppppuStack_68;
  undefined4 ****ppppuStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined4 *puStack_2c;
  int *piStack_18;
  undefined1 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120d521;
  local_c = ExceptionList;
  uStack_b4 = (int *)(uint)(uint3)uStack_b4;
  uVar7 = 0;
  if (*(char *)((int)this + 0x44) == '\0') {
    local_ac[0] = (int *)0x0;
    local_4c = 0x179d304;
    local_48 = 0x179d310;
    local_44 = (void *)0x0;
    local_4 = 0;
    ExceptionList = &local_c;
    local_90 = this;
    cVar5 = (**(code **)(**(int **)((int)this + 0x48) + 0x18))(&local_4c,local_ac);
    if (cVar5 != '\0') {
      (**(code **)(*local_ac[0] + 0x40))(param_1);
      piVar14 = (int *)CONCAT13(1,unaff_EBX);
      piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
      FUN_0093a780(piVar8,(uint *)&piStack_a0,1,0);
      piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
      FUN_0093a780(piVar8,&uStack_b4,1,0);
      piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
      FUN_0093a780(piVar8,&uStack_98,1,0);
      if (piStack_a0 == (int *)&DAT_00000001) {
        if (uStack_b4 != (int *)0x0) {
          do {
            uStack_b4 = (int *)((int)uStack_b4 + -1);
            piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
            piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
            FUN_0093a780(piVar8,(uint *)&pvStack_9c,1,0);
            ppppuStack_68 = &ppppuStack_68;
            puStack_60 = (undefined4 *)0x0;
            uStack_5c = 0;
            uStack_58 = 0;
            local_44 = pvStack_9c;
            puStack_8._0_1_ = 1;
            uStack_40 = uStack_74;
            uStack_3c = uStack_70;
            ppppuStack_64 = ppppuStack_68;
            eastl::map_int_float_eastl::less_int_eastl::allocator_::operator(auStack_38,(int)auStack_6c);
            local_ac[0] = (int *)((uint)local_ac[0] & 0xffffff00);
            puStack_8._0_1_ = 2;
            FUN_0069eea0((void *)((int)this + 0x24),auStack_7c,(uint *)&local_44);
            puStack_8._0_1_ = 1;
            eastl::copy_SP::cSPObjectTemplateDB::AssetInfo_SP::cSPObjectTemplateDB::AssetInfo(puStack_2c);
            puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
            eastl::copy_SP::cSPObjectTemplateDB::AssetInfo_SP::cSPObjectTemplateDB::AssetInfo(puStack_60);
            uVar4 = auStack_7c[0];
            puVar12 = (uint *)(auStack_7c[0] + 0x14);
            piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
            piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
            FUN_0093a780(piVar8,puVar12,1,0);
            *(undefined4 *)(uVar4 + 0x18) = 0;
          } while (uStack_b4 != (int *)0x0);
        }
        uStack_b4 = (int *)((int)uStack_b4 + -1);
      }
      else {
        piVar14 = (int *)(uint)unaff_EBX;
      }
      cVar5 = (**(code **)(*piStack_b0 + 0x1c))();
      if (cVar5 == '\0') {
        piVar14 = (int *)((uint)piVar14 & 0xffffff);
      }
      cVar5 = (**(code **)(**(int **)((int)this + 0x48) + 0x1c))(piStack_b0);
      if (cVar5 == '\0') {
        uStack_b4 = (int *)((uint)uStack_b4 & 0xffffff);
      }
      else if (uStack_b4._3_1_ != '\0') {
        piStack_b0 = (int *)0x0;
        piVar8 = *(int **)((int)this + 0x2c);
        local_4 = CONCAT31(local_4._1_3_,3);
        piStack_88 = (int *)&Rsrc_Icon_15_400.field_0x2054;
        uStack_84 = 0x179d310;
        uStack_80 = 0;
        pvStack_9c = (void *)0x0;
        piStack_a0 = piVar8;
        if (piVar8 != (int *)((int)this + 0x28)) {
          fStack_94 = (float)*(int *)((int)this + 0x38);
          piStack_18 = (int *)&Rsrc_Icon_15_400.field_0x2054;
          if (*(int *)((int)this + 0x38) < 0) {
            fStack_94 = fStack_94 + 4.2949673e+09;
          }
          do {
            piVar2 = piStack_b0;
            uStack_8c = piVar8[4];
            piVar9 = *(int **)((int)this + 0x48);
            piStack_88 = piStack_18;
            uStack_80 = 0;
            piStack_a0 = piVar8;
            uStack_84 = uStack_8c;
            if (piStack_b0 != (int *)0x0) {
              piStack_b0 = (int *)0x0;
              (**(code **)(*piVar2 + 4))();
            }
            cVar5 = (**(code **)(*piVar9 + 0x18))(&piStack_88,&piStack_b0);
            if (cVar5 != '\0') {
              (**(code **)(*piVar14 + 0x40))(local_4);
              piVar9 = (int *)(**(code **)(*unaff_EBP + 0x20))();
              fVar1 = (float)piVar8[5];
              if ((uint)piVar8[5] < 1000000) {
                while (fVar1 != 0.0) {
                  fStack_a4 = (float)((int)fVar1 - 1);
                  piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                  iVar10 = (**(code **)(*piVar8 + 0x24))(0);
                  piVar8 = (int *)(**(code **)(*unaff_ESI + 0x20))();
                  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
                  FUN_0093a780(piVar8,&uStack_b4,1,0);
                  piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                  iVar11 = (**(code **)(*piVar8 + 0x1c))();
                  piVar8 = local_ac[0];
                  if ((int *)(iVar11 + iVar10) < piStack_b0) goto LAB_0069f6e8;
                  piVar8 = (int *)(**(code **)(*unaff_EBP + 0x20))();
                  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
                  FUN_0093a780(piVar8,(uint *)&piStack_88,1,0);
                  uStack_b4 = piStack_b0 + -2;
                  puVar12 = &DAT_014084ec;
                  if (piStack_b0 + -2 < (int *)0xf4241) {
                    puVar12 = &uStack_b4;
                  }
                  uStack_b4 = (int *)0x0;
                  bVar6 = FUN_0069ec20((void *)((int)this + -8),piVar9,*puVar12);
                  if ((!bVar6) ||
                     (unaff_ESI = (int *)CONCAT13(piStack_88 == uStack_b4,(int3)unaff_ESI),
                     piStack_88 != uStack_b4)) {
                    piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                    (**(code **)(*piVar8 + 0x28))((int)piStack_b0 + iVar10,0);
                    this = pvStack_9c;
                    piVar8 = local_ac[0];
                    goto LAB_0069f6e8;
                  }
                  piVar8 = (int *)(**(code **)(*unaff_EBP + 0x20))();
                  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
                  FUN_0093a780(piVar8,&uStack_84,1,0);
                  uStack_b4 = (int *)0x0;
                  uStack_10 = 4;
                  uVar13 = FUN_0069e9e0((void *)((int)this + -8),&uStack_b4,uStack_84,uStack_98);
                  piVar2 = uStack_b4;
                  if ((char)uVar13 == '\0') {
                    piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
LAB_0069f68b:
                    (**(code **)(*piVar8 + 0x28))((int)piStack_b0 + iVar10,0);
                  }
                  else {
                    (**(code **)(*uStack_b4 + 0x14))(unaff_EBP);
                    piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                    iVar11 = (**(code **)(*piVar8 + 0x24))(0);
                    if (iVar11 != (int)piStack_b0 + iVar10) {
                      piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                      goto LAB_0069f68b;
                    }
                  }
                  uStack_10 = 3;
                  fVar1 = fStack_a4;
                  this = pvStack_9c;
                  piVar8 = local_ac[0];
                  if (piVar2 != (int *)0x0) {
                    (**(code **)(*piVar2 + 4))();
                    fVar1 = fStack_a4;
                    this = pvStack_9c;
                    piVar8 = local_ac[0];
                  }
                }
              }
              else {
LAB_0069f6e8:
                unaff_ESI = (int *)((uint)unaff_ESI & 0xffffff);
              }
              cVar5 = (**(code **)(**(int **)((int)this + 0x48) + 0x1c))(unaff_EBP);
              if (cVar5 == '\0') {
                unaff_EBP = (int *)((uint)unaff_EBP & 0xffffff);
              }
              if (piVar8[6] != piVar8[5]) {
                unaff_EBP = (int *)((uint)unaff_EBP & 0xffffff);
              }
            }
            fVar3 = fStack_a4;
            fStack_94 = fStack_a4;
            fVar1 = (float)(int)fStack_a4;
            if ((int)fStack_a4 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            (**(code **)(**(int **)((int)this + 0x48) + 0x38))((fVar1 * 100.0) / (float)pvStack_9c);
            piVar8 = FUN_00921580(piVar8);
            pvStack_9c = (void *)((int)fVar3 + 1);
            piStack_a0 = piVar8;
          } while (piVar8 != (int *)((int)this + 0x28));
        }
        local_4 = local_4 & 0xffffff00;
        if (piStack_b0 != (int *)0x0) {
          (**(code **)(*piStack_b0 + 4))();
        }
      }
    }
    *(undefined1 *)((int)this + 0x44) = 1;
    local_4 = 0xffffffff;
    if (local_ac[0] != (int *)0x0) {
      (**(code **)(*local_ac[0] + 4))();
    }
    uVar7 = uStack_b4._3_1_;
  }
  ExceptionList = local_c;
  return uVar7;
}

// [PDB] SP::cCity::CreateTradeRouteFrom - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity *, SP::eRouteType)
// [PDB] SP::cCity::CreateTradeRouteFrom - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity *, SP::eRouteType)
int __thiscall __thiscall SP::cCity::CreateTradeRouteFrom(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == (void *)param_1) {
    return (int)this;
  }
  eastl::vector_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::push_back(*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_0069edb0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// [PDB] SP::cCity::CreateTradeRouteFrom - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity *, SP::eRouteType)
// [PDB] SP::cCity::CreateTradeRouteFrom - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity *, SP::eRouteType)
undefined4 * __thiscall __thiscall SP::cCity::CreateTradeRouteFrom(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d56f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)((int)this + 8) = &PTR_purecall_014095cc;
  *(undefined ***)this = &PTR_FUN_01408750;
  *(undefined ***)((int)this + 8) = &PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
  *(undefined1 *)((int)this + 0xc) = 0;
  iVar1 = (int)this + 0x14;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x18) = iVar1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  iVar1 = (int)this + 0x30;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x34) = iVar1;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined1 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined1 *)((int)this + 0x4c) = 0;
  *(undefined1 *)((int)this + 0x4d) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  local_4 = 5;
  FUN_0069f160((int)this);
  piVar2 = *(int **)((int)this + 0x50);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x50) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cCity::CreateTradeRouteFrom - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity *, SP::eRouteType)
// [PDB] SP::cCity::CreateTradeRouteFrom - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity *, SP::eRouteType)
undefined4 * __thiscall __thiscall SP::cCity::CreateTradeRouteFrom(void *this,byte param_1)

{
  SP::cCulturalTarget::AddAttacker(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCity::UpdatePercents - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdatePercents - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 __thiscall __thiscall SP::cCity::UpdatePercents(void *this,int *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  int *local_78 [2];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined4 ****ppppuStack_4c;
  undefined4 ****ppppuStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];
  undefined4 *puStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d640;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00e5c780((void *)((int)this + 0x2c),(int *)local_78,&param_3);
  uVar2 = param_3;
  piVar4 = local_78[0];
  if (local_78[0] == (int *)((int)this + 0x30U)) {
    local_64 = (int *)0x179d304;
    local_60 = param_3;
    local_5c = 0;
    cVar3 = (**(code **)(**(int **)((int)this + 0x50) + 0x30))(&local_64);
    if (cVar3 != '\0') {
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x50) + 0x10))();
      (**(code **)(*piVar4 + 0x40))(&local_64);
    }
    ppppuStack_4c = &ppppuStack_4c;
    puStack_44 = (undefined4 *)0x0;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_4 = 0;
    uStack_34 = uVar2;
    uStack_30 = uStack_58;
    uStack_2c = uStack_54;
    ppppuStack_48 = ppppuStack_4c;
    eastl::map_int_float_eastl::less_int_eastl::allocator_::operator(auStack_28,(int)auStack_50);
    local_78[0] = (int *)((uint)local_78[0] & 0xffffff00);
    iStack_4._0_1_ = 1;
    FUN_0069eea0((void *)((int)this + 0x2c),&piStack_6c,&uStack_34);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    eastl::copy_SP::cSPObjectTemplateDB::AssetInfo_SP::cSPObjectTemplateDB::AssetInfo(puStack_1c);
    iStack_4 = 0xffffffff;
    eastl::copy_SP::cSPObjectTemplateDB::AssetInfo_SP::cSPObjectTemplateDB::AssetInfo(puStack_44);
    piStack_6c[5] = 0;
    piStack_6c[6] = 0;
    piVar4 = piStack_6c;
  }
  piVar5 = (int *)FUN_00e5c780(piVar4 + 7,(int *)local_78,&param_2);
  if ((int *)*piVar5 == piVar4 + 8) {
    uStack_70 = 0;
    piStack_6c = (int *)param_2;
    uStack_68 = 0;
    local_78[0] = (int *)((uint)local_78[0] & 0xffffff00);
    iStack_4 = 3;
    FUN_0069e770(piVar4 + 7,local_78,(uint *)&piStack_6c);
    piVar5 = (int *)0x0;
    piVar4[6] = piVar4[6] + 1;
    *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
    piVar4 = (int *)local_78[0][5];
    iStack_4 = 0xffffffff;
    if (param_1 != piVar4) {
      if (param_1 != (int *)0x0) {
        piVar5 = (int *)(**(code **)*param_1)();
      }
      local_78[0][5] = (int)param_1;
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 4))();
      }
    }
    if (*(char *)((int)this + 0xc) != '\0') {
      puVar7 = &param_2;
      piVar4 = FUN_0069f950((void *)((int)this + 0x10),&param_3);
      piVar6 = FUN_0069eb60(piVar4 + 2,puVar7);
      piVar4 = (int *)local_78[0][5];
      piVar1 = (int *)*piVar6;
      piVar5 = local_78[0];
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)*piVar4)();
        }
        *piVar6 = (int)piVar4;
        if (piVar1 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar1 + 4))();
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}

// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
void __cdecl __thiscall SP::cCity::LaunchMissileSuperweapon(int *param_1,undefined4 param_2,int param_3,void *param_4)

{
  undefined1 local_20 [8];
  byte bStack_18;
  void *pvStack_14;
  undefined2 local_10;
  undefined2 local_e;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  FUN_0093dd80(local_20,0x20,0x98,param_4,0xc,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))();
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}

// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
undefined * __fastcall __thiscall SP::cCity::LaunchMissileSuperweapon(undefined4 *param_1)

{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x30) && (sVar1 != 0x10)) {
    puVar2 = SP::cCivilization::AddCity();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
undefined * __fastcall __thiscall SP::cCity::LaunchMissileSuperweapon(undefined4 *param_1)

{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x33) && (sVar1 != 0x10)) {
    puVar2 = SP::cCivilization::AddCity();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
undefined * __fastcall __thiscall SP::cCity::LaunchMissileSuperweapon(undefined4 *param_1)

{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x32) && (sVar1 != 0x10)) {
    puVar2 = SP::cCivilization::AddCity();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
undefined * __fastcall __thiscall SP::cCity::LaunchMissileSuperweapon(undefined4 *param_1)

{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x34) && (sVar1 != 0x10)) {
    puVar2 = SP::cCivilization::AddCity();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
undefined * __fastcall __thiscall SP::cCity::LaunchMissileSuperweapon(undefined4 *param_1)

{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x20) && (sVar1 != 0x10)) {
    puVar2 = SP::cCivilization::AddCity();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
// [PDB] SP::cCity::LaunchMissileSuperweapon - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cCity::eSuperWeapon, const cSPVector3 *)
undefined * __fastcall __thiscall SP::cCity::LaunchMissileSuperweapon(undefined4 *param_1)

{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x38) && (sVar1 != 0x10)) {
    puVar2 = SP::cCivilization::AddCity();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// [PDB] SP::cCity::AddCreature - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::AddCreature - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __cdecl __thiscall SP::cCity::AddCreature(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      *(undefined2 *)(param_1 + 5) = 0;
      *(undefined2 *)((int)param_1 + 0x16) = 0;
      eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_1 + 1,param_3 + 1);
    }
    param_1 = param_1 + 6;
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCity::DoRemoveBuilding - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; SP::cBuilding *)
// [PDB] SP::cCity::DoRemoveBuilding - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; SP::cBuilding *)
void __fastcall __thiscall SP::cCity::DoRemoveBuilding(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d678;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01408870;
  local_4 = 0;
  SP::cMeshSimplifier::Simplify(param_1[0xf]);
  if ((*(byte *)(param_1 + 0x14) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(param_1 + 0x10,'\0');
  }
  local_4 = 0xffffffff;
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::push_back(param_1);
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCity::UpdateBuildingHealth - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateBuildingHealth - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 __thiscall __thiscall SP::cCity::UpdateBuildingHealth(void *this,uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint3 uVar4;
  undefined4 uVar3;
  
  puVar1 = *(uint **)((int)this + 0x1c);
  puVar2 = (uint *)SP::nProcLevelGen::TestCell(*(int *)((int)this + 0x18),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  uVar4 = (uint3)((uint)puVar2 >> 8);
  if (puVar2 != puVar1) {
    return CONCAT31(uVar4,1);
  }
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006a24c0. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0x1c))();
    return uVar3;
  }
  return (uint)uVar4 << 8;
}

// [PDB] SP::cCity::GetVehiclesInteractingValue - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall int (this: SP::cCity *; unsigned int)
// [PDB] SP::cCity::GetVehiclesInteractingValue - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall int (this: SP::cCity *; unsigned int)
int __thiscall __thiscall SP::cCity::GetVehiclesInteractingValue(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f991;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((param_1 == puVar2) && (puVar2 != *(undefined4 **)((int)this + 8))) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = puVar2 + 6;
    local_4 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      *(undefined2 *)(puVar2 + 5) = 0;
      *(undefined2 *)((int)puVar2 + 0x16) = 0;
      eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(puVar2 + 1,param_2 + 1);
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_006a22a0(this,param_1,param_2);
  }
  ExceptionList = local_c;
  return *(int *)this + (((int)param_1 - iVar1) / 0x18) * 0x18;
}

// [PDB] SP::cCity::GetVehiclesInteractingValue - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall int (this: SP::cCity *; unsigned int)
// [PDB] SP::cCity::GetVehiclesInteractingValue - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall int (this: SP::cCity *; unsigned int)
void __thiscall __thiscall SP::cCity::GetVehiclesInteractingValue(void *this,uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)SP::nProcLevelGen::TestCell((int)puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    SP::cCity::GetVehiclesInteractingValue(this,puVar2,param_2);
  }
  return;
}

// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::LaunchICBMStrike(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined1 local_20 [16];
  ushort local_10;
  undefined2 local_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d6b8;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x18) < param_1) {
    local_24 = 0;
    local_10 = 0;
    local_e = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_006a2010(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x18,&local_24);
    local_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_20,'\0');
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_006a1fc0(this,(undefined4 *)(iVar1 + param_1 * 0x18),puVar2);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
int * __thiscall __thiscall SP::cCity::LaunchICBMStrike(void *this,int *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)SP::nProcLevelGen::TestCell(*(int *)this,(int)puVar1,param_2);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_2)) {
    *param_1 = (int)puVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  iVar3 = SP::cCity::GetVehiclesInteractingValue(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 __thiscall __thiscall SP::cCity::LaunchICBMStrike(void *this,uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)SP::nProcLevelGen::TestCell(*(int *)this,(int)puVar1,param_1);
  if (((puVar2 == puVar1) || (*param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    if (puVar2 + 6 < puVar1) {
      FUN_00612b20(puVar2 + 6,puVar1,puVar2);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x18;
    if ((*(byte *)(*(int *)((int)this + 4) + 0x14) & 4) != 0) {
      SP::cSPUISpace::HandleMessage((void *)(*(int *)((int)this + 4) + 4),'\0');
    }
    return 1;
  }
  return 0;
}

// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
uint * __thiscall __thiscall SP::cCity::LaunchICBMStrike(void *this,uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 local_38 [4];
  ushort local_28;
  undefined2 local_26;
  uint local_24;
  undefined1 local_20 [16];
  ushort local_10;
  undefined2 local_e;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d6e0;
  local_c = ExceptionList;
  puVar1 = *(uint **)((int)this + 4);
  ExceptionList = &local_c;
  puVar2 = (uint *)SP::nProcLevelGen::TestCell(*(int *)this,(int)puVar1,param_1);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_1)) {
    ExceptionList = local_c;
    return puVar2 + 1;
  }
  local_28 = 0;
  local_26 = 0;
  local_24 = *param_1;
  local_e = 0;
  local_4 = 0;
  local_10 = 0;
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(local_20,local_38);
  local_4._0_1_ = 1;
  iVar3 = SP::cCity::GetVehiclesInteractingValue(this,puVar2,&local_24);
  local_4 = (uint)local_4._1_3_ << 8;
  if ((local_10 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_20,'\0');
  }
  local_4 = 0xffffffff;
  if ((local_28 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_38,'\0');
  }
  ExceptionList = local_c;
  return (uint *)(iVar3 + 4);
}

// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::LaunchICBMStrike(void *this,uint param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int local_2c [2];
  uint local_24;
  undefined1 local_20 [16];
  ushort local_10;
  undefined2 local_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d6b8;
  local_c = ExceptionList;
  puVar1 = *(uint **)((int)this + 0x1c);
  ExceptionList = &local_c;
  puVar2 = (uint *)SP::nProcLevelGen::TestCell(*(int *)((int)this + 0x18),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  if (puVar2 == *(uint **)((int)this + 0x1c)) {
    local_24 = param_1;
    local_10 = 0;
    local_e = 0;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(local_20,param_2);
    local_4 = 0;
    SP::cCity::LaunchICBMStrike((void *)((int)this + 0x18),local_2c,&local_24);
    local_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_20,'\0');
    }
  }
  else {
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(puVar2 + 1,param_2);
  }
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + 1;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCity::LaunchMessianicRising - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchMessianicRising - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::LaunchMessianicRising(void *this,undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  
  if (param_1 < *(undefined4 **)((int)this + 0x38)) {
    piVar2 = (int *)SP::cBuildingCityHall::Read();
    iVar3 = (**(code **)(*piVar2 + 0x50))(param_1);
    sVar1 = *(short *)(iVar3 + 0x12);
    if ((sVar1 == 1) && ((*(byte *)(iVar3 + 0x10) & 0x10) == 0)) {
      pbVar4 = (byte *)FUN_0041e920(param_1);
      FUN_006a17e0(DAT_015fd918,(uint)param_1,*pbVar4);
      return;
    }
    if ((sVar1 == 9) && ((*(byte *)(iVar3 + 0x10) & 0x10) == 0)) {
      puVar5 = FUN_0041e990(param_1);
      eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValue(DAT_015fd918,(uint)param_1,*puVar5);
      return;
    }
    if ((sVar1 == 0xd) && ((*(byte *)(iVar3 + 0x10) & 0x10) == 0)) {
      puVar5 = FUN_0041ea70(param_1);
      FUN_006a1910(DAT_015fd918,(uint)param_1,*puVar5);
      return;
    }
  }
  else {
    SP::cCity::LaunchICBMStrike(this,(uint)param_1,param_2);
  }
  return;
}

// [PDB] SP::cCity::LaunchMessianicRising - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchMessianicRising - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::LaunchMessianicRising(void *this,int *param_1)

{
  void *_Dst;
  void *_Src;
  int *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  
  this_00 = param_1;
  _Dst = (void *)*param_1;
  _Src = (void *)param_1[1];
  memcpy(_Dst,_Src,0);
  this_00[1] = this_00[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  param_1 = (int *)&DAT_00000001;
  if (1 < *(uint *)((int)this + 0x38)) {
    do {
      piVar6 = param_1;
      iVar2 = (**(code **)(*piVar1 + 0x50))(param_1);
      if (*(short *)(iVar2 + 0x12) != 0) {
        puVar4 = (undefined4 *)this_00[1];
        if (puVar4 < (undefined4 *)this_00[2]) {
          this_00[1] = (int)(puVar4 + 1);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = piVar6;
          }
        }
        else {
          FUN_004558a0(this_00,puVar4,&param_1);
          piVar6 = param_1;
        }
      }
      param_1 = (int *)((int)piVar6 + 1);
    } while (param_1 < *(int **)((int)this + 0x38));
  }
  puVar4 = (undefined4 *)this_00[1];
  uVar5 = (int)puVar4 - *this_00 >> 2;
  uVar3 = (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x18 + uVar5;
  if (uVar5 < uVar3) {
    param_1 = (int *)0x0;
    FUN_004cea40(this_00,puVar4,uVar3 - uVar5,&param_1);
  }
  else {
    param_1 = (int *)(*this_00 + uVar3 * 4);
    memcpy(param_1,puVar4,0);
    this_00[1] = this_00[1] + ((int)puVar4 - (int)param_1 >> 2) * -4;
  }
  puVar4 = *(undefined4 **)((int)this + 0x18);
  if (puVar4 != *(undefined4 **)((int)this + 0x1c)) {
    iVar2 = uVar5 * 4;
    do {
      *(undefined4 *)(iVar2 + *this_00) = *puVar4;
      puVar4 = puVar4 + 6;
      iVar2 = iVar2 + 4;
    } while (puVar4 != *(undefined4 **)((int)this + 0x1c));
  }
  return;
}

// [PDB] SP::cCity::LaunchMessianicRising - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchMessianicRising - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __cdecl __thiscall SP::cCity::LaunchMessianicRising(float *param_1,float *param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)*param_2;
  fVar3 = SQRT(fVar2 * fVar2 + (float10)param_2[1] * (float10)param_2[1]);
  if ((float10)0.001 < fVar3) {
    fVar4 = (float10)fpatan((float10)param_2[5],(float10)param_2[8]);
    *param_1 = (float)fVar4;
    fVar3 = (float10)fpatan(-(float10)param_2[2],fVar3);
    param_1[1] = (float)fVar3;
    fVar2 = (float10)fpatan((float10)param_2[1],fVar2);
    param_1[2] = (float)fVar2;
    return;
  }
  fVar1 = param_2[7];
  param_1[2] = 0.0;
  fVar2 = (float10)fpatan(-(float10)fVar1,(float10)param_2[4]);
  *param_1 = (float)fVar2;
  fVar2 = (float10)fpatan(-(float10)param_2[2],fVar3);
  param_1[1] = (float)fVar2;
  return;
}

// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 * __thiscall __thiscall SP::cCity::LaunchGlobalAdBlitz(void *this,undefined4 *param_1)

{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x32)) {
    FUN_0093dd80(this,0x32,0,param_1,0xc,1);
    return this;
  }
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined2 *)((int)this + 0x12) = 0x32;
  *(ushort *)((int)this + 0x10) = uVar1;
  return this;
}

// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void * __thiscall __thiscall SP::cCity::LaunchGlobalAdBlitz(void *this,void *param_1)

{
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  FUN_0093dd80(this,0x34,0,param_1,0x10,1);
  return this;
}

// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void * __thiscall __thiscall SP::cCity::LaunchGlobalAdBlitz(void *this,void *param_1)

{
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  FUN_0093dd80(this,0x10,0,param_1,0x14,1);
  return this;
}

// [PDB] SP::cCity::RepositionBuildings - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::RepositionBuildings - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::RepositionBuildings(void *this,void *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  ulong local_18;
  void *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d73a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_006a1b90(puVar4);
  }
  piVar1 = *(int **)((int)this + 0x10);
  local_4 = 0xffffffff;
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
    *(int **)((int)this + 0x10) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  FUN_0068d5a0(&local_18,(byte *)*puVar3,0xb1b104,0);
  iVar2 = *(int *)((int)this + 0x10);
  *(ulong *)(iVar2 + 8) = local_18;
  *(void **)(iVar2 + 0xc) = local_14;
  *(undefined4 *)(iVar2 + 0x10) = local_10;
  iVar2 = *(int *)((int)this + 0xc);
  if (*(undefined1 **)(iVar2 + 0x1d8) != *(undefined1 **)(iVar2 + 0x1dc)) {
    **(undefined1 **)(iVar2 + 0x1d8) = 0;
    *(undefined4 *)(iVar2 + 0x1dc) = *(undefined4 *)(iVar2 + 0x1d8);
  }
  (**(code **)(**(int **)((int)this + 4) + 0x90))(this,"endList");
  ExceptionList = local_14;
  return;
}

// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
int * __thiscall __thiscall SP::cCity::Shutdown(void *this,int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x10);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x10);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x10); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x10)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  }
  if (*(int **)(param_2 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 8) + 4))();
  }
  SP::cMeshSimplifier::Simplify(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
int * __thiscall __thiscall SP::cCity::Shutdown(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_208 [2];
  undefined2 local_200;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 0x208,&DAT_013ebc58,0);
  }
  iVar3 = param_1 * 0x208;
  *(undefined4 **)((int)this + 8) = puVar1 + param_1 * 0x82;
  local_208[0] = 0xffffffff;
  local_208[1] = 0xffffffff;
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  local_200 = 0;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar4 = local_208;
      puVar5 = puVar1;
      for (iVar2 = 0x82; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    puVar1 = puVar1 + 0x82;
  }
  *(int *)((int)this + 4) = *(int *)this + iVar3;
  return this;
}

// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
int * __thiscall __thiscall SP::cCity::Shutdown(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 0xc,&DAT_013ebc58,0);
  }
  iVar1 = param_1 * 0xc;
  *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 4) = puVar2;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
    }
    puVar2 = puVar2 + 3;
  }
  *(int *)((int)this + 4) = *(int *)this + iVar1;
  return this;
}

// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
int * __thiscall __thiscall SP::cCity::Shutdown(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  SP::ImmediatelyStopWeaponsAndProjectiles(this,param_1);
  puVar1 = *(undefined4 **)this;
  for (iVar2 = param_1; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_8;
      puVar1[1] = local_4;
    }
    puVar1 = puVar1 + 2;
  }
  *(int *)((int)this + 4) = *(int *)this + param_1 * 8;
  return this;
}

// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
int * __thiscall __thiscall SP::cCity::Shutdown(void *this,int param_1)

{
  undefined4 local_10 [4];
  
  SP::cTribeInputStrategy::HandleMessage(this,param_1);
  FUN_0047cae0(*(undefined4 **)this,param_1,local_10);
  *(int *)((int)this + 4) = param_1 * 0x10 + *(int *)this;
  return this;
}

// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
int * __thiscall __thiscall SP::cCity::Shutdown(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 0xc,&DAT_013ebc58,0);
  }
  puVar1 = puVar2 + param_1 * 3;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)((int)this + 8) = puVar1;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_c;
      puVar2[1] = local_8;
      puVar2[2] = local_4;
    }
    puVar2 = puVar2 + 3;
  }
  *(undefined4 **)((int)this + 4) = puVar1;
  return this;
}

// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
int * __thiscall __thiscall SP::cCity::Shutdown(void *this,int param_1)

{
  undefined4 local_10 [4];
  
  SP::cTribeInputStrategy::HandleMessage(this,param_1);
  FUN_00b11580(*(int *)this,param_1,local_10);
  *(int *)((int)this + 4) = param_1 * 0x10 + *(int *)this;
  return this;
}

// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
int * __thiscall __thiscall SP::cCity::Shutdown(void *this,int param_1)

{
  void *pvVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)SP::cMeshSimplifier::Simplify(param_1 * 0x18,&DAT_013ebc58,0);
  }
  *(void **)((int)this + 8) = (void *)(param_1 * 0x18 + (int)pvVar1);
  local_18 = 0x7f7fffff;
  local_14 = 0x7f7fffff;
  local_10 = 0x7f7fffff;
  local_c = 0xff7fffff;
  local_8 = 0xff7fffff;
  local_4 = 0xff7fffff;
  *(void **)this = pvVar1;
  *(void **)((int)this + 4) = pvVar1;
  SP::tVehicleOrders::tVehicleOrders(pvVar1,param_1,&local_18);
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0x18;
  return this;
}

// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::cCity(void *this,undefined4 *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int local_8;
  uint local_4;
  
  pbVar7 = (byte *)*param_2;
  uVar9 = 0x811c9dc5;
  bVar2 = *pbVar7;
  while (bVar2 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar7;
  }
  uVar8 = uVar9 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar8 * 4);
  local_8 = *(int *)((int)this + 4) + uVar8 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_006a5cbf:
      FUN_00921440((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = SP::cCity::Shutdown(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        SP::ImmediatelyStopWeaponsAndProjectiles(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = EA::VariantTypeTraits_signed_char_::GetTPTR(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_006a5cbf;
    }
    piVar3 = (int *)piVar3[5];
  } while( true );
}

// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::cCity(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  char local_8 [4];
  uint local_4;
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = SP::cCity::Shutdown(param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_006a3a10(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[5];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}

// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
char __thiscall __thiscall SP::cCity::cCity(void *this,uint param_1,undefined4 param_2,int *param_3)

{
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  uint uStack_34;
  uint local_1c;
  undefined4 local_18;
  int local_14 [2];
  uint local_c;
  undefined *local_8;
  undefined4 local_4;
  
  local_4 = param_2;
  local_18 = param_2;
  local_c = param_1;
  this_00 = (void *)((int)this + 0x74);
  local_8 = &DAT_00b1b104;
  cVar3 = '\0';
  local_1c = param_1;
  uStack_34 = 0x6a60f6;
  FUN_0041fb20(this_00,local_14,&local_1c);
  if (local_14[0] == *(int *)(*(int *)((int)this + 0x78) + *(int *)((int)this + 0x7c) * 4)) {
    uStack_34 = 0;
    cVar3 = (**(code **)(**(int **)((int)this + 0x18) + 0xc))(&local_c,param_3,0,0);
    if (cVar3 == '\0') {
      piVar5 = (int *)FUN_0041cd60(this_00,&uStack_34);
      piVar2 = (int *)*piVar5;
      if (piVar2 != (int *)0x0) {
        *piVar5 = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    else {
      eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::clear(this,(int *)*param_3);
      piVar2 = (int *)*param_3;
      piVar4 = (int *)FUN_0041cd60(this_00,&uStack_34);
      piVar5 = (int *)*piVar4;
      if (piVar2 != piVar5) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        *piVar4 = (int)piVar2;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))();
          return cVar3;
        }
      }
    }
  }
  else {
    puVar1 = *(undefined4 **)(local_14[0] + 8);
    if (puVar1 != (undefined4 *)0x0) {
      *param_3 = (int)puVar1;
      (**(code **)*puVar1)();
      return '\x01';
    }
  }
  return cVar3;
}

// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::cCity(void *this,int *param_1,uint param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint local_8;
  int local_4;
  
  param_1[2] = param_2;
  param_1[3] = (int)&DAT_00b1b104;
  param_1[4] = param_3;
  FUN_006ad010(param_1);
  local_8 = param_2;
  local_4 = param_3;
  piVar2 = (int *)FUN_0041cd60((void *)((int)this + 0x74),&local_8);
  piVar1 = (int *)*piVar2;
  if (param_1 != piVar1) {
    (**(code **)*param_1)();
    *piVar2 = (int)param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return;
}

// [PDB] SP::cCity::StartChangeCivilization - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; unsigned int, bool8)
// [PDB] SP::cCity::StartChangeCivilization - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; unsigned int, bool8)
int __thiscall __thiscall SP::cCity::StartChangeCivilization(void *this,uint *param_1)

{
  uint *puVar1;
  int local_3c [3];
  undefined *local_30;
  undefined *local_2c;
  undefined *local_28;
  undefined1 local_20 [4];
  int local_1c;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219a00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cSPUIRolloverCivCityHall::SetSpecialtyIcon(this,local_3c,param_1);
  if (local_3c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_3c[0] + 4;
  }
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &DAT_01667bad;
  local_4 = 0;
  puVar1 = FUN_00b209f0(local_20,param_1,&local_30);
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::cCity::cCity(this,local_3c,puVar1);
  if ((1 < local_14 - local_1c) && (local_1c != 0)) {
    SP::cMeshSimplifier::Simplify(local_1c);
  }
  ExceptionList = local_c;
  return local_3c[0] + 4;
}

// [PDB] SP::cCity::StartChangeCivilization - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; unsigned int, bool8)
// [PDB] SP::cCity::StartChangeCivilization - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; unsigned int, bool8)
void __thiscall __thiscall SP::cCity::StartChangeCivilization(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 0x18,&DAT_013ebc58,0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    SP::nProcLevelGen::TestCell(puVar1,puVar2,puVar4);
    SP::nProcLevelGen::cViableAreaContext::FindCell((int)puVar1,(int)puVar2,(int)puVar4);
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x18) * 6;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 6;
  }
  return;
}

// [PDB] SP::cCity::StartChangeCivilization - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; unsigned int, bool8)
// [PDB] SP::cCity::StartChangeCivilization - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; unsigned int, bool8)
void __thiscall SP::cCity::StartChangeCivilization(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[5];
        if ((1 < piVar3[2] - iVar1) && (iVar1 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        SP::cMeshSimplifier::Simplify((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// [PDB] SP::cCity::UpdatePerTick - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdatePerTick - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::UpdatePerTick(void *this,char *param_1,uint param_2)

{
  char *pcVar1;
  uint *puVar2;
  void *this_00;
  char *pcVar3;
  
  SP::cCreatureModeInputStrategy::ReloadTuning(param_1,(int *)((int)this + 0x168));
  puVar2 = (uint *)FUN_006a8340((void *)((int)this + 0x94),(int *)((int)this + 0x168));
  *puVar2 = param_2;
  this_00 = (void *)SP::cCity::StartChangeCivilization((void *)((int)this + 0xb4),&param_2);
  pcVar1 = param_1;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  SP::MainBehaviorWndProc(this_00,param_1,pcVar3);
  return;
}

// [PDB] SP::cCity::UpdatePerTick - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdatePerTick - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::UpdatePerTick(void *this,char *param_1,uint param_2)

{
  uint *puVar1;
  char *pcVar2;
  void *this_00;
  char *pcVar3;
  
  this_00 = (void *)SP::cCity::StartChangeCivilization((void *)((int)this + 0xf4),&param_2);
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  SP::MainBehaviorWndProc(this_00,param_1,pcVar3);
  puVar1 = *(uint **)((int)this + 0x118);
  if (puVar1 < *(uint **)((int)this + 0x11c)) {
    *(uint **)((int)this + 0x118) = puVar1 + 1;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = param_2;
      return;
    }
  }
  else {
    FUN_004558a0((void *)((int)this + 0x114),puVar1,&param_2);
  }
  return;
}

// [PDB] SP::cCity::UpdatePerTick - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdatePerTick - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::UpdatePerTick(void *this,uint param_1,undefined4 *param_2)

{
  undefined4 local_40 [2];
  undefined4 local_38 [4];
  ushort local_28;
  undefined2 local_26;
  uint local_24;
  undefined1 local_20 [16];
  ushort local_10;
  undefined2 local_e;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d6e0;
  local_c = ExceptionList;
  local_26 = 0;
  local_28 = 0;
  ExceptionList = &local_c;
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(local_38,param_2);
  local_28 = local_28 | 2;
  local_4 = 0;
  if (*(char *)((int)this + 0x1c) == '\0') {
    (**(code **)(*(int *)((int)this + 0x3c) + 0x14))(param_1,local_38);
  }
  else {
    FUN_00e5c780((void *)((int)this + 0x20),(int *)&param_2,&param_1);
    if (param_2 == (undefined4 *)((int)this + 0x24)) {
      local_24 = param_1;
      local_10 = 0;
      local_e = 0;
      eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(local_20,local_38);
      param_1 = param_1 & 0xffffff00;
      local_4._0_1_ = 1;
      FUN_0068a600((void *)((int)this + 0x20),local_40,&local_24);
      local_4 = (uint)local_4._1_3_ << 8;
      if ((local_10 & 4) != 0) {
        SP::cSPUISpace::HandleMessage(local_20,'\0');
      }
    }
    else {
      eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2 + 5,local_38);
    }
  }
  local_4 = 0xffffffff;
  if ((local_28 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_38,'\0');
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCity::UpdatePerTick - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdatePerTick - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall __thiscall SP::cCity::UpdatePerTick(void *this,char *param_1,uint param_2)

{
  char *pcVar1;
  uint *puVar2;
  void *this_00;
  char *pcVar3;
  
  SP::cCreatureModeInputStrategy::ReloadTuning(param_1,(int *)((int)this + 0x168));
  puVar2 = (uint *)FUN_006a8340((void *)((int)this + 0x128),(int *)((int)this + 0x168));
  *puVar2 = param_2;
  this_00 = (void *)SP::cCity::StartChangeCivilization((void *)((int)this + 0x148),&param_2);
  pcVar1 = param_1;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  SP::MainBehaviorWndProc(this_00,param_1,pcVar3);
  return;
}

