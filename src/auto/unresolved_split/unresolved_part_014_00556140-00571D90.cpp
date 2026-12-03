undefined4 __cdecl FUN_00556140(undefined4 *param_1,int param_2)

{
  int *this;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_10;
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1[1] == 0x2b978c46) || (param_1[1] == 0x3d97a8e4)) {
    this = (int *)SP::_anonymous_namespace_::GetSymbolInfo(param_1);
    uVar2 = local_8;
    if (this != (int *)0x0) {
      (**(code **)*this)();
      local_10 = 0;
      iVar1 = SP::cGGECameraController::OnMouseDown((int)this);
      for (; uVar2 = local_8, (int)local_10 < iVar1; local_10 = local_10 + 1) {
        uVar2 = SP::cGGECameraController::OnMouseDown(this,local_10);
        iVar3 = SP::InitDebugHelp(uVar2);
        if (iVar3 == param_2) break;
      }
    }
    local_8 = uVar2;
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))();
    }
  }
  return local_8;
}


void __cdecl FUN_005562a0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint local_58;
  int local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  int *local_8;
  
  if ((param_1[1] == 0x2b978c46) || (param_1[1] == 0x3d97a8e4)) {
    local_8 = (int *)SP::_anonymous_namespace_::GetSymbolInfo(param_1);
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)();
    }
    if (local_8 != (int *)0x0) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_00429360(local_14);
      local_24 = 0;
      local_28 = SP::cGGECameraController::OnMouseDown((int)local_8);
      for (; (int)local_24 < local_28; local_24 = local_24 + 1) {
        local_2c = SP::cGGECameraController::OnMouseDown(local_8,local_24);
        iVar1 = SP::InitDebugHelp(local_2c);
        if (iVar1 == param_2) {
          FUN_00454860(&local_20,&local_2c);
        }
      }
      iVar1 = local_1c - local_20;
      for (local_30 = 0; local_30 < iVar1 >> 2; local_30 = local_30 + 1) {
        SP::cGGECameraController::ConfigUpdated((int)local_8);
      }
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      local_c = (**(code **)(*piVar2 + 0x58))(local_8 + 2);
      if (local_c != 0) {
        piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
        (**(code **)(*piVar2 + 0x20))(local_8,0,local_c,0,0);
      }
      for (local_58 = local_20; local_58 < local_1c; local_58 = local_58 + 4) {
      }
      FUN_00425990((int *)&local_20);
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  return;
}


undefined4 FUN_005567c0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x24682294;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


undefined1 FUN_005567e0(undefined4 param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined1 local_f4 [12];
  undefined1 local_e8 [12];
  undefined1 local_dc [12];
  undefined1 local_d0 [12];
  undefined1 local_c4 [12];
  undefined1 local_b8 [12];
  undefined1 local_ac [12];
  undefined1 local_a0 [12];
  undefined1 local_94 [15];
  undefined1 local_85;
  uint local_84 [4];
  undefined1 local_71;
  float local_70;
  int local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int *local_34;
  float local_30;
  float local_2c;
  int *local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int *local_c;
  float local_8;
  
  local_24 = 0;
  local_28 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_34 = (int *)0x0;
  if (local_28 == (int *)0x0) {
LAB_00556840:
    local_71 = 0;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))();
    }
    if (local_24 != 0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(local_24 + 4));
    }
    return local_71;
  }
  piVar6 = FUN_0041d870((int *)&local_34);
  cVar4 = (**(code **)(*local_28 + 0xc))(param_1,piVar6,0,0,0,0);
  if (cVar4 == '\0') goto LAB_00556840;
  local_c = local_34;
  SP::SPCreatureProxy::SetContactDamageEnabled(local_34,local_84,DAT_015da9c8);
  bVar5 = eastl::copy_chooser_cSPQuaternion_cSPQuaternion();
  if (!bVar5) {
    local_85 = 1;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))();
    }
    if (local_24 == 0) {
      return local_85;
    }
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(local_24 + 4));
    return local_85;
  }
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_20);
  FUN_00433210((int)local_c,(int *)&local_20);
  local_64 = 0.0;
  local_8 = -1.0;
  local_6c = (int)(local_1c - local_20) >> 3;
  for (local_68 = 0; local_68 < local_6c; local_68 = local_68 + 1) {
    if (*(float *)(local_20 + 4 + local_68 * 8) != _DAT_015e3c44) {
      local_70 = *(float *)(local_20 + 4 + local_68 * 8) * 0.2;
      uVar1 = *(uint *)(local_20 + local_68 * 8);
      if (uVar1 < 0x11b78a72) {
        if (uVar1 == 0x11b78a71) {
          puVar7 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(local_94,0x429d47d,local_70);
          SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar7);
          local_64 = local_64 + local_70;
        }
        else if (0x6329467 < uVar1) {
          if (uVar1 < 0x632946b) goto LAB_00556a63;
          if (uVar1 == 0x11b78a70) {
            puVar7 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(local_a0,0x429d47e,local_70);
            SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar7);
            local_64 = local_64 + local_70;
          }
        }
      }
      else if (uVar1 == 0x11b78a72) {
LAB_00556a63:
        fVar3 = local_70;
        if (0.0 <= local_8) {
          fVar3 = local_8 + local_70;
        }
        local_8 = fVar3;
        local_64 = local_64 + local_70;
      }
    }
  }
  if (0.0 <= local_8) {
    puVar7 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(local_ac,0x429d47c,local_8);
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar7);
  }
  puVar7 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(local_b8,0x5b950d7,local_64);
  SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar7);
  iVar2 = local_c[6];
  if (0x1f2a25b6 < iVar2) {
    if (iVar2 < 0x441cd3e7) {
      if ((iVar2 != 0x441cd3e6) && (iVar2 != 0x2090a11b)) {
        if (iVar2 != 0x2a5147a9) goto LAB_00556c67;
        goto LAB_00556c29;
      }
    }
    else if (iVar2 != 0x449c040f) {
      if (iVar2 != 0x7d433fad) goto LAB_00556c67;
      goto LAB_00556c09;
    }
LAB_00556c49:
    puVar7 = eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(local_dc,0x5c96ff0,0x5c972f1);
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar7);
    goto LAB_00556c67;
  }
  if (iVar2 == 0x1f2a25b6) {
LAB_00556c29:
    puVar7 = eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(local_d0,0x5c96ff0,0x5c972ee);
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar7);
  }
  else {
    if (iVar2 < -0x3ea96a25) {
      if ((iVar2 == -0x3ea96a26) || (iVar2 == -0x7069c235)) goto LAB_00556c29;
      if ((iVar2 != -0x65282b56) && (iVar2 != -0x43efbe1a)) goto LAB_00556c67;
    }
    else if (iVar2 != -0x98f55bd) {
      if (iVar2 != 0x1a4e0708) goto LAB_00556c67;
      goto LAB_00556c49;
    }
LAB_00556c09:
    puVar7 = eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(local_c4,0x5c96ff0,0x5c972ea);
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar7);
  }
LAB_00556c67:
  local_30 = 0.0;
  FUN_00471ec0(&local_5c,(int)local_c,&local_30);
  local_3c = ABS(fStack_50 - local_5c);
  local_60 = ABS(fStack_4c - fStack_58);
  local_38 = ABS(fStack_48 - fStack_54);
  local_44 = local_3c * local_60 * local_38;
  local_2c = local_30 / local_44;
  fVar8 = SP::cSPGonzagoDebugToolbarWindow::Create(local_2c,local_3c,local_38,local_60);
  local_40 = (float)fVar8;
  puVar7 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(local_e8,0x5e62409,local_40);
  SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar7);
  puVar7 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(local_f4,0x5de94ea,fStack_48);
  SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar7);
  eastl::get_partition_int_int_CompareSlotDistance(&local_20);
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))();
  }
  if (local_24 != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(local_24 + 4));
  }
  return 1;
}


undefined4 FUN_00556e10(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2399be55;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


undefined1 FUN_00556e30(undefined4 param_1,void *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined1 local_6c [15];
  undefined1 local_5d;
  uint local_5c [4];
  undefined1 local_49;
  float local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c;
  float local_18;
  float local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_c = 0;
  local_10 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_1c = (int *)0x0;
  if (local_10 != (int *)0x0) {
    piVar3 = FUN_0041d870((int *)&local_1c);
    cVar1 = (**(code **)(*local_10 + 0xc))(param_1,piVar3,0,0,0,0);
    if (cVar1 != '\0') {
      local_8 = local_1c;
      SP::SPCreatureProxy::SetContactDamageEnabled(local_1c,local_5c,DAT_015da9c8);
      bVar2 = eastl::copy_chooser_cSPQuaternion_cSPQuaternion();
      if (bVar2) {
        local_18 = 0.0;
        FUN_00471ec0(&local_44,(int)local_8,&local_18);
        local_24 = ABS(fStack_38 - local_44);
        local_48 = ABS(fStack_34 - fStack_40);
        local_20 = ABS(fStack_30 - fStack_3c);
        local_2c = local_24 * local_48 * local_20;
        local_14 = local_18 / local_2c;
        fVar5 = SP::cSPGonzagoDebugToolbarWindow::Create(local_14,local_24,local_20,local_48);
        local_28 = (float)fVar5;
        puVar4 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(local_6c,0x5e62409,local_28);
        SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar4);
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 4))();
        }
        if (local_c != 0) {
          eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(local_c + 4));
        }
        return 1;
      }
      local_5d = 1;
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 4))();
      }
      if (local_c == 0) {
        return local_5d;
      }
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(local_c + 4));
      return local_5d;
    }
  }
  local_49 = 0;
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  if (local_c != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(local_c + 4));
  }
  return local_49;
}


int __fastcall FUN_00558830(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0x2e1a9d3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return param_1;
}


eastl::hashtable_SP::cDebugFlagsInfo_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::allocator_eastl::use_first_eastl::pair_SP::cDebugFlagsInfo_const_SP::cSPDebugFlagsWindow_eastl::equal_to_SP::cDebugFlagsInfo_eastl::hash_SP::cDebugFlagsInfo_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a7ff;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  return this;
}


eastl::VectorBase_EA::COM::IUnknown32_eastl::sp_vector_allocator_::GetNewCapacity(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a75d;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  return this;
}


undefined1 __fastcall FUN_00558b20(int param_1)

{
  undefined1 local_c;
  
  if (((*(int *)(param_1 + 4) == 0x2e1a75d) || (*(int *)(param_1 + 4) == 0x2e1a7ff)) ||
     (*(int *)(param_1 + 4) == -0x345bac09)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}


void * __thiscall FUN_00558e40(void *this,int param_1)

{
  if (param_1 != 0x670da17) {
    this = (void *)SP::cCityWalls::OffsetToWorldSpace(this,param_1);
  }
  return this;
}


undefined1 FUN_00558eb0(int param_1,int param_2)

{
  undefined1 local_c;
  
  if ((param_1 == 0x2d5c9af) && (param_2 == 0x2d5c9af)) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}


eastl::generic_iterator_EA::AutoRefCount_SP::cSPCreatureCitizen_const_void_::base(void *this,int *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  uint in_EAX;
  int *piVar2;
  int *local_18;
  int *local_8;
  
  if (param_4 == 0x2d5c9af) {
    local_8 = (int *)0x0;
    local_18 = (int *)SP::cMeshSimplifier::Simplify(0x2c,"OTDB/ParameterResource",0);
    if (local_18 == (int *)0x0) {
      local_18 = (int *)0x0;
    }
    else {
      FUN_004329e0(local_18);
      *local_18 = (int)&PTR_SP::Audio::cListener::ReadTuningValues;
      local_18[5] = 0;
      *local_18 = (int)&PTR_SP::Audio::Trixie::Register;
      SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_18 + 6);
    }
    if (local_18 != (int *)0x0) {
      if (local_18 != (int *)0x0) {
        (**(code **)*local_18)();
      }
      local_8 = local_18;
    }
    cVar1 = (**(code **)(*(int *)this + 0x24))(param_1,local_8,param_3,0x2d5c9af);
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*param_1 + 0x10))();
      local_8[2] = *piVar2;
      local_8[3] = piVar2[1];
      local_8[4] = piVar2[2];
      *param_2 = local_8;
      return CONCAT31((int3)((uint)local_8 >> 8),1);
    }
    in_EAX = 0;
    if (local_8 != (int *)0x0) {
      in_EAX = (**(code **)(*local_8 + 4))();
    }
  }
  return in_EAX & 0xffffff00;
}


undefined4 * __fastcall FUN_005594e0(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  return param_1;
}


void __fastcall FUN_00559540(int param_1)

{
  eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(param_1 + 0xc));
  return;
}


undefined4 FUN_0055a550(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 8) {
    uVar1 = *(undefined4 *)(&DAT_013f431c + param_1 * 4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


undefined4 * __thiscall FUN_0055bf80(void *this,uint param_1)

{
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 __thiscall FUN_0055c3c0(void *this,undefined *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  uint *local_58;
  int local_3c [2];
  uint *local_34;
  uint *local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1 < (undefined *)0x4c6f86b) {
    if (param_1 == (undefined *)0x4c6f86a) {
      local_2c = param_2;
      local_28 = param_2[2];
      param_1 = (undefined *)FUN_0052e650();
      goto LAB_0055c638;
    }
    if ((undefined *)0x212d3e7 < param_1) {
      if (param_1 == (undefined *)0x264a132) {
        SP::cSPUIBrowserWindow::WndProc((void *)((int)this + -8),'\x01','\0');
        local_24 = param_2;
        piVar2 = (int *)(**(code **)(*param_2 + 0x14))();
        param_1 = (undefined *)(**(code **)(*piVar2 + 0x2c))(0);
      }
      else if (param_1 == (undefined *)0x3743e04) {
        SP::cSPResourceDebugWindow::Create((int)this + -8);
        bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)this + 0x74));
        param_1 = (undefined *)CONCAT31(extraout_var,bVar1);
        if (!bVar1) {
          local_30 = *(uint **)((int)this + 0x78);
          local_58 = *(uint **)((int)this + 0x74);
          local_34 = local_58;
          for (; local_58 != local_30; local_58 = local_58 + 1) {
            SP::cGGECameraController::Update((void *)((int)this + 0x5c),local_3c,local_58);
          }
          param_1 = FUN_004769b0((undefined4 *)((int)this + 0x74),*(void **)((int)this + 0x74),
                                 *(void **)((int)this + 0x78));
        }
      }
      goto LAB_0055c638;
    }
    if (param_1 == (undefined *)0x212d3e7) goto LAB_0055c5d2;
    if ((param_1 != &DAT_0165e841) && (param_1 != (undefined *)0x1a7f758)) goto LAB_0055c638;
  }
  else if (param_1 < (undefined *)0x64e331d) {
    if (param_1 == (undefined *)0x64e331c) {
      local_14 = param_2;
      param_1 = (undefined *)SP::cSPUIBrowserWindow::OnTick((void *)((int)this + -8),param_2);
      goto LAB_0055c638;
    }
    if (param_1 != (undefined *)0x5132ed1) {
      if (param_1 == (undefined *)0x5132eec) {
        local_20 = *param_2;
        local_1c = param_2[1];
        local_18 = param_2[2];
        param_1 = (undefined *)(**(code **)(*(int *)((int)this + -8) + 0x78))(&local_20,0);
      }
      goto LAB_0055c638;
    }
  }
  else {
    if (param_1 == (undefined *)0x680c633) {
LAB_0055c5d2:
      if (*(char *)((int)this + 0x1c8) != '\0') {
        eastl::vector_SP::cSPCreatureBase_eastl::sp_vector_allocator_::DoInsertValue((int)this + -8);
        *(undefined1 *)((int)this + 0x1c8) = 0;
      }
      piVar2 = (int *)SP::StreamableReadFunc_cSPColorRGB();
      param_1 = (undefined *)(**(code **)(*piVar2 + 0x24))();
      goto LAB_0055c638;
    }
    if (param_1 != (undefined *)0xca665fa7) goto LAB_0055c638;
  }
  local_10 = *param_2;
  local_c = param_2[1];
  local_8 = param_2[2];
  param_1 = (undefined *)(**(code **)(*(int *)((int)this + -8) + 0x70))(&local_10);
  if (((uint)param_1 & 0xff) != 0) {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    param_1 = (undefined *)(**(code **)(*piVar2 + 0x14))(0x9421c619,param_2,0);
  }
LAB_0055c638:
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


char __cdecl FUN_0055cb50(int *param_1,undefined4 *param_2,int *param_3)

{
  uint *puVar1;
  char cVar2;
  char local_64;
  bool local_60;
  bool local_5c;
  char local_54;
  char local_50;
  char local_4c;
  uint local_1c;
  uint *local_18;
  uint *local_14;
  uint local_10;
  bool local_9;
  uint local_8;
  
  local_9 = false;
  cVar2 = FUN_0093a780(param_1,&local_8,1,0);
  if ((cVar2 == '\0') || (local_8 < 4)) {
    local_4c = '\0';
  }
  else {
    local_4c = '\x01';
  }
  local_9 = (bool)local_4c;
  if (local_4c == '\0') {
    local_9 = false;
  }
  else {
    if ((local_4c != '\0') && (cVar2 = FUN_0093a780(param_1,&local_10,1,0), cVar2 != '\0')) {
      FUN_00564350(param_2,local_10);
      local_9 = local_10 != 0;
      local_14 = (uint *)*param_2;
      local_18 = (uint *)param_2[1];
      while ((puVar1 = local_14, local_14 != local_18 && (local_9 != false))) {
        if ((local_9 == false) || (cVar2 = FUN_0093a780(param_1,local_14,1,0), cVar2 == '\0')) {
          local_50 = '\0';
        }
        else {
          local_50 = '\x01';
        }
        local_9 = (bool)local_50;
        if ((local_50 == '\0') || (cVar2 = FUN_0093a780(param_1,&local_1c,1,0), cVar2 == '\0')) {
          local_54 = '\0';
        }
        else {
          local_54 = '\x01';
        }
        local_9 = (bool)local_54;
        puVar1[1] = local_1c;
        if (puVar1[1] == 0x2e1a75d) {
          if ((local_54 == '\0') || (cVar2 = FUN_0093a780(param_1,puVar1 + 2,1,0), cVar2 == '\0')) {
            local_5c = false;
          }
          else {
            local_5c = true;
          }
          local_9 = local_5c;
        }
        else if (puVar1[1] == 0x2e1a7ff) {
          if ((local_54 == '\0') || (cVar2 = FUN_0093a780(param_1,puVar1 + 2,1,0), cVar2 == '\0')) {
            local_60 = false;
          }
          else {
            local_60 = true;
          }
          local_9 = local_60;
        }
        else {
          local_9 = false;
        }
        local_14 = local_14 + 3;
      }
    }
    if (param_3 != (int *)0x0) {
      if ((local_9 == false) || (cVar2 = SP::_anonymous_namespace_::PrintVariable(param_1,param_3), cVar2 == '\0')) {
        local_64 = '\0';
        local_9 = (bool)local_64;
      }
      else {
        local_64 = '\x01';
        local_9 = (bool)local_64;
      }
    }
  }
  return local_9;
}


undefined1 __fastcall FUN_0055f9c0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x40);
}


void __fastcall FUN_0055f9e0(int param_1)

{
  if ((*(char *)(param_1 + 0x40) == '\0') && (*(int *)(param_1 + 0x44) != 0)) {
    eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cLaneInfo_SP::cLaneInfo(*(int *)(param_1 + 0x44));
  }
  return;
}


undefined4 __thiscall FUN_0055fa20(void *this,int *param_1,char param_2)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *local_4c;
  void *local_48;
  int local_24 [2];
  void *local_1c;
  char local_15;
  undefined4 local_14;
  undefined4 local_10;
  uint local_8;
  
  local_8 = anonymous_namespace_::GetVariantValueDescription(this,param_1);
  if (local_8 == 0xffffffff) {
    uVar3 = 0xffffff00;
  }
  else {
    if (param_2 == '\0') {
      ATL::CharUpperWThunk((void *)((int)this + 100),&local_4c,&local_8);
      if (local_4c == local_48) {
        local_1c = *(void **)((int)this + 0x68);
      }
      else {
        local_1c = local_4c;
      }
      pvVar2 = *(void **)((int)this + 0x68);
      if (local_1c != pvVar2) {
        eastl::vector_EA::AutoRefCount_SP::cSPGameDataUFO_eastl::sp_vector_allocator_::push_back((void *)((int)this + 100),local_1c);
        pvVar2 = (void *)FUN_00561850(this,local_8);
      }
    }
    else {
      piVar1 = SP::cGGECameraController::Update((void *)((int)this + 100),local_24,&local_8);
      local_15 = (char)piVar1[1];
      if (local_15 != '\0') {
        eastl::uninitialized_copy_ptr_SP::cSPCreatureBase_SP::cSPCreatureBase_SP::cSPCreatureBase(this,local_8);
        *(undefined1 *)((int)this + 0x1d0) = 1;
      }
      SP::cSPUISpace::HideBakeTimeSplash(&local_14,1);
      pvVar2 = *(void **)((int)this + 0x14);
      *(undefined4 *)((int)pvVar2 + local_8 * 0x50 + 0x48) = local_14;
      *(undefined4 *)((int)pvVar2 + local_8 * 0x50 + 0x4c) = local_10;
    }
    uVar3 = CONCAT31((int3)((uint)pvVar2 >> 8),1);
  }
  return uVar3;
}


uint __thiscall FUN_0055fb30(void *this,int *param_1)

{
  int local_30;
  int local_10;
  int local_c;
  void *local_8;
  
  local_8 = (void *)anonymous_namespace_::GetVariantValueDescription(this,param_1);
  if (local_8 != (void *)0xffffffff) {
    ATL::CharUpperWThunk((void *)((int)this + 100),&local_10,(uint *)&local_8);
    if (local_10 == local_c) {
      local_30 = *(int *)((int)this + 0x68);
    }
    else {
      local_30 = local_10;
    }
    local_8 = this;
    if (local_30 != *(int *)((int)this + 0x68)) {
      return CONCAT31((int3)((uint)this >> 8),1);
    }
  }
  return (uint)local_8 & 0xffffff00;
}


void __thiscall FUN_0055fc10(void *this,uint param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int local_94 [2];
  uint local_8c;
  undefined4 local_88;
  int local_84;
  uint local_7c;
  undefined4 local_78;
  int local_74;
  int local_6c [2];
  uint local_64;
  undefined4 local_60;
  int local_5c;
  uint local_54;
  undefined4 local_50;
  int local_4c;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_18;
  uint local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_30);
  eastl::vector_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1_::_vector_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1(&local_30,param_1);
  local_38 = 0;
  local_10 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_c = *(int *)((int)this + 0x14);
  local_18 = *(int *)((int)this + 0x18);
  local_8 = local_c;
  do {
    if (local_8 == local_18) {
      FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
      FUN_0041e4d0(param_2,(int)(local_2c - local_30) >> 4);
      local_14 = local_2c;
      for (local_34 = local_30; local_34 != local_14; local_34 = local_34 + 0x10) {
        local_40 = *(int *)(local_34 + 8);
        SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,(undefined4 *)(local_40 * 0x50 + *(int *)((int)this + 0x14)));
      }
      SP::cSPEffectsWindow::UpdateList(&local_30);
      return;
    }
    local_3c = local_8;
    if (param_3 == 0) {
LAB_0055fca9:
      if (local_38 < param_1) {
        local_5c = (local_8 - local_c) / 0x50;
        local_64 = *(uint *)(local_3c + 0x48);
        local_60 = *(undefined4 *)(local_3c + 0x4c);
        local_54 = local_64;
        local_50 = local_60;
        local_4c = local_5c;
        SP::cSPEffectsWindow::UpdateList(&local_30,local_6c,&local_54);
        local_38 = local_38 + 1;
      }
      else if ((*(int *)(local_3c + 0x4c) <= *(int *)(local_2c - 0xc)) &&
              ((*(int *)(local_3c + 0x4c) < *(int *)(local_2c - 0xc) ||
               (*(uint *)(local_3c + 0x48) < *(uint *)(local_2c - 0x10))))) {
        local_2c = local_2c - 0x10;
        local_84 = (local_8 - local_c) / 0x50;
        local_8c = *(uint *)(local_3c + 0x48);
        local_88 = *(undefined4 *)(local_3c + 0x4c);
        local_7c = local_8c;
        local_78 = local_88;
        local_74 = local_84;
        SP::cSPEffectsWindow::UpdateList(&local_30,local_94,&local_7c);
      }
    }
    else {
      iVar1 = (**(code **)(*local_10 + 0x30))(local_8,0,param_3);
      if (iVar1 != 0) goto LAB_0055fca9;
    }
    local_8 = local_8 + 0x50;
  } while( true );
}


bool __thiscall FUN_00560880(void *this,int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = anonymous_namespace_::GetVariantValueDescription(this,param_1);
  if (iVar1 != -1) {
    *param_2 = *(undefined4 *)(iVar1 * 0x50 + *(int *)((int)this + 0x14) + 0xc);
  }
  return iVar1 != -1;
}


int __thiscall FUN_00560c30(void *this,undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int local_8;
  
  bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)this + 0x28));
  if (bVar1) {
    local_8 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x50;
    eastl::map_EA::ResourceMan::Key_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_::operator((void *)((int)this + 0x14));
  }
  else {
    local_8 = **(int **)((int)this + 0x28);
    eastl::vector_EA::AutoRefCount_SP::cSPGameDataUFO_eastl::sp_vector_allocator_::push_back((void *)((int)this + 0x28),*(void **)((int)this + 0x28));
  }
  puVar2 = (undefined4 *)(local_8 * 0x50 + *(int *)((int)this + 0x14));
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = 0xffffffff;
  SP::cSPArchetypesDebugWindow::UpdateList(puVar2 + 4);
  puVar2[0x12] = 0xffffffff;
  puVar2[0x13] = 0xffffffff;
  return local_8;
}


void __thiscall FUN_00561850(void *this,int param_1)

{
  uint local_54 [3];
  undefined4 local_48;
  uint local_44 [3];
  int local_38;
  char local_34;
  uint *local_30;
  uint *local_2c;
  int local_18;
  char local_14;
  int local_10;
  uint *local_c;
  uint *local_8;
  
  local_10 = param_1 * 0x50 + *(int *)((int)this + 0x14);
  SP::_anonymous_namespace_::StateIDFromGameMode(&local_30,(int *)(local_10 + 0x2c));
  local_c = local_2c;
  for (local_8 = local_30; local_8 != local_c; local_8 = local_8 + 1) {
    local_54[2] = *local_8;
    local_48 = 1;
    local_44[1] = 1;
    local_44[0] = local_54[2];
    local_44[2] = local_54[2];
    eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue((void *)((int)this + 0xac),&local_38,local_44);
    if (local_34 == '\0') {
      *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
    }
  }
  local_54[0] = *(uint *)(local_10 + 4);
  local_54[1] = 1;
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue((void *)((int)this + 0xdc),&local_18,local_54);
  if (local_14 == '\0') {
    *(int *)(local_18 + 4) = *(int *)(local_18 + 4) + 1;
  }
  SP::cGGECameraController::Update((uint *)&local_30);
  return;
}


void __fastcall FUN_00561cc0(void *param_1)

{
  int local_54;
  int local_34;
  int local_30;
  int *local_2c;
  undefined4 *local_28;
  uint local_c;
  uint local_8;
  
  local_28 = (undefined4 *)((int)param_1 + 0xac);
  eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate(local_28,(undefined4 *)*local_28,*(undefined4 **)((int)param_1 + 0xb0));
  local_2c = (int *)((int)param_1 + 0x14);
  local_8 = (*(int *)((int)param_1 + 0x18) - *local_2c) / 0x50;
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    ATL::CharUpperWThunk((void *)((int)param_1 + 0x28),&local_34,&local_c);
    if (local_34 == local_30) {
      local_54 = *(int *)((int)param_1 + 0x2c);
    }
    else {
      local_54 = local_34;
    }
    if (local_54 == *(int *)((int)param_1 + 0x2c)) {
      FUN_00561850(param_1,local_c);
    }
  }
  return;
}


anonymous_namespace_::GetVariantValueDescription(void *this,undefined4 *param_1,undefined4 *param_2,uint param_3,void *param_4)

{
  uint uVar1;
  float *pfVar2;
  float10 fVar3;
  undefined1 local_50 [20];
  float local_3c;
  int local_38;
  undefined1 local_34 [20];
  float local_20;
  int local_1c;
  int local_18;
  float local_14;
  undefined4 *local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)param_2[1];
  for (local_c = (int *)*param_2; local_c != local_8; local_c = local_c + 1) {
    local_18 = *local_c;
    local_10 = (undefined4 *)(*(int *)((int)this + 0x14) + 0x10 + local_18 * 0x50);
    fVar3 = SP::cSPArchetypesDebugWindow::UpdateList((int)this + 0x174,param_1,local_10);
    local_14 = (float)fVar3;
    if (0x7f800000 < (uint)ABS(local_14)) {
      local_14 = 3.4028235e+38;
    }
    uVar1 = SP::cSPEffectsWindow::UpdateList((int)param_4);
    if (uVar1 < param_3) {
      local_20 = local_14;
      local_1c = local_18;
      SP::cSPEffectsWindow::UpdateList(param_4,local_34,&local_20);
    }
    else {
      pfVar2 = (float *)SP::cSPEffectsWindow::UpdateList((int)param_4);
      if (local_14 < *pfVar2) {
        SP::cSPEffectsWindow::UpdateList((int)param_4);
        local_3c = local_14;
        local_38 = local_18;
        SP::cSPEffectsWindow::UpdateList(param_4,local_50,&local_3c);
      }
    }
  }
  return;
}


undefined4 __thiscall FUN_005639a0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_8,*(undefined4 *)((int)this + 0x20c));
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_c,(int)this + 0x208);
  while( true ) {
    if (local_8 == local_c) {
      return 0;
    }
    iVar2 = FUN_00564f50(&local_8);
    piVar1 = *(int **)(iVar2 + 4);
    iVar2 = (**(code **)(*piVar1 + 0x10))();
    if (iVar2 == *param_1) break;
    FUN_00422c50(&local_8);
  }
  uVar3 = (**(code **)(*piVar1 + 0x18))();
  return uVar3;
}


void __thiscall FUN_00564350(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined1 local_10 [12];
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < param_1) {
    puVar1 = (undefined4 *)eastl::VectorBase_EA::AutoRefCount_SP::cSPCreatureBase_eastl::sp_vector_allocator_::GetNewCapacity((int)local_10);
    anonymous_namespace_::PostEnteringMode(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0xc,puVar1);
  }
  else {
    FUN_0050f740(this,(undefined4 *)(param_1 * 0xc + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}


undefined4 * __thiscall FUN_005643e0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *local_10;
  undefined4 *local_c;
  
  if (param_1 + 3 < *(undefined4 **)((int)this + 4)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    local_10 = param_1;
    puVar2 = param_1;
    while (local_c = puVar2 + 3, local_c != puVar1) {
      *local_10 = *local_c;
      local_10[1] = puVar2[4];
      local_10[2] = puVar2[5];
      local_10 = local_10 + 3;
      puVar2 = local_c;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0xc;
  return param_1;
}


void __thiscall FUN_00564720(void *this,uint param_1)

{
  int iVar1;
  undefined4 local_68;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x50) < param_1) {
    if (param_1 == 0) {
      local_68 = (void *)0x0;
    }
    else {
      local_68 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x50,8,0);
    }
    SP::_anonymous_namespace_::cObjectTracker::_cObjectTracker(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_68);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_68;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar1) / 0x50) * 0x50 + (int)local_68);
    *(uint *)((int)this + 8) = param_1 * 0x50 + *(int *)this;
  }
  return;
}


undefined4 __thiscall FUN_00564f20(void *this,int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x670da17,this);
  }
  return uVar1;
}


int __fastcall FUN_00564f50(int *param_1)

{
  return *param_1 + 0x10;
}


void __thiscall FUN_00564f70(void *this,undefined4 param_1)

{
  *(code **)this = SP::cSPArchetypesDebugWindow::AddArchetypeColumns;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}


void __thiscall FUN_00564f90(void *this,undefined4 param_1)

{
  SP::cCity::ExpandWalls(this,SP::cSPArchetypesDebugWindow::AddArchetypeColumns,param_1);
  return;
}


void __thiscall FUN_00564fb0(void *this,undefined4 param_1)

{
  SP::cCity::ExpandWalls(this,SP::cSPArchetypesDebugWindow::AddArchetypeColumns,param_1);
  return;
}


SP::cSPEffectsWindow::UpdateList(void *this,int *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  undefined4 local_34 [2];
  void *local_2c;
  uint *local_28;
  int *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  SP::cSPEffectsWindow::UpdateList(param_4,&local_10);
  FUN_005673e0(&local_8,&local_10);
  while (local_8 != local_c) {
    iVar1 = FUN_00564f50(&local_8);
    local_24 = (int *)(iVar1 + 4);
    local_14 = *local_24;
    local_1c = *(undefined4 *)(iVar1 + 8);
    local_20 = *param_1;
    local_18 = param_1[1];
    FUN_004769b0((undefined4 *)((int)this + 0x15c),*(void **)((int)this + 0x15c),
                 *(void **)((int)this + 0x160));
    SP::cSPEffectsWindow::UpdateList((void *)((int)this + 0x15c),
                 (param_1[1] - *param_1 >> 2) + (local_24[1] - *local_24 >> 2));
    local_28 = *(uint **)((int)this + 0x15c);
    local_2c = (void *)((int)this + 0x15c);
    SP::cSPArchetypesDebugWindow::_scalar_deleting_destructor(local_34,(uint *)*param_1,(uint *)param_1[1],(uint *)*local_24,(uint *)local_24[1],
                 local_2c,local_28);
    SP::cSPEffectsWindow::UpdateList(param_1,(uint *)((int)this + 0x15c));
    FUN_00422c50(&local_8);
  }
  return;
}


SP::cSPEffectsWindow::UpdateList(void *this,int *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  undefined4 local_34 [2];
  void *local_2c;
  uint *local_28;
  int *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  SP::cSPEffectsWindow::UpdateList(param_4,&local_10);
  FUN_005673e0(&local_8,&local_10);
  while (local_8 != local_c) {
    iVar1 = FUN_00564f50(&local_8);
    local_24 = (int *)(iVar1 + 4);
    local_14 = *local_24;
    local_1c = *(undefined4 *)(iVar1 + 8);
    local_20 = *param_1;
    local_18 = param_1[1];
    FUN_004769b0((undefined4 *)((int)this + 0x15c),*(void **)((int)this + 0x15c),
                 *(void **)((int)this + 0x160));
    SP::cSPEffectsWindow::UpdateList((void *)((int)this + 0x15c),
                 (param_1[1] - *param_1 >> 2) + (local_24[1] - *local_24 >> 2));
    local_28 = *(uint **)((int)this + 0x15c);
    local_2c = (void *)((int)this + 0x15c);
    SP::cSPArchetypesDebugWindow::_scalar_deleting_destructor(local_34,(uint *)*param_1,(uint *)param_1[1],(uint *)*local_24,(uint *)local_24[1],
                 local_2c,local_28);
    SP::cSPEffectsWindow::UpdateList(param_1,(uint *)((int)this + 0x15c));
    FUN_00422c50(&local_8);
  }
  return;
}


int __thiscall FUN_00566060(void *this,uint *param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  int local_c [2];
  
  if (((param_1 == *(uint **)((int)this + 4)) || (*param_2 < *param_1)) &&
     ((param_1 == *(uint **)this || (param_1[-1] < *param_2)))) {
    iVar1 = checkerlib::operator(this,param_1,param_2);
  }
  else {
    piVar2 = SP::cGGECameraController::Update(this,local_c,param_2);
    iVar1 = *piVar2;
  }
  return iVar1;
}


void * __thiscall FUN_005660e0(void *this,void *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_4c;
  void *local_24;
  undefined4 *local_20;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_24 = param_1;
  for (local_20 = param_2; local_20 != puVar1; local_20 = local_20 + 0x14) {
    SP::cSPResourceDebugWindow::DrawStats(local_24,local_20);
    local_24 = (void *)((int)local_24 + 0x50);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_4c = local_24; local_4c < pvVar2; local_4c = (void *)((int)local_4c + 0x50)) {
    SP::cGGECameraController::Update((uint *)((int)local_4c + 0x2c));
    SP::cSPResourceDebugWindow::GetResource((uint *)((int)local_4c + 0x10));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x50) * -0x50
  ;
  return param_1;
}


void __thiscall FUN_005661b0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_cc;
  int local_c8;
  void *local_3c;
  undefined4 *local_38;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_c8 = (*(int *)((int)this + 4) - *(int *)this) / 0x50;
    if (local_c8 == 0) {
      local_c8 = 1;
    }
    else {
      local_c8 = local_c8 << 1;
    }
    if (local_c8 == 0) {
      local_cc = (void *)0x0;
    }
    else {
      local_cc = (void *)FUN_0042dee0((int)this + 0xc,local_c8 * 0x50,8,0);
    }
    pvVar2 = SP::_anonymous_namespace_::cObjectTracker::_cObjectTracker(*(undefined4 **)this,param_1,local_cc);
    if (pvVar2 != (void *)0x0) {
      SP::cSPResourceDebugWindow::DrawStats(pvVar2,param_2);
    }
    pvVar2 = SP::_anonymous_namespace_::cObjectTracker::_cObjectTracker(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar2 + 0x50));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_cc;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_c8 * 0x50 + (int)local_cc);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 0x14;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      SP::cSPResourceDebugWindow::DrawStats(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x50));
    }
    local_3c = *(void **)((int)this + 4);
    local_38 = (undefined4 *)(*(int *)((int)this + 4) + -0x50);
    while (local_38 != param_1) {
      local_38 = local_38 + -0x14;
      local_3c = (void *)((int)local_3c + -0x50);
      SP::cSPResourceDebugWindow::DrawStats(local_3c,local_38);
    }
    SP::cSPResourceDebugWindow::DrawStats(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x50;
  }
  return;
}


void __fastcall FUN_00566430(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void * __thiscall FUN_00566570(void *this,void *param_1)

{
  int *local_8;
  
  FUN_005673e0(&local_8,(undefined4 *)&stack0x00000008);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  FUN_00422c50((undefined4 *)&stack0x00000008);
  SP::CreateColonyCallback(local_8,(int *)((int)this + 4));
  SP::cGGECameraController::Update((uint *)(local_8 + 5));
  SP::cMeshSimplifier::Simplify((int)local_8);
  FUN_005673e0(param_1,(undefined4 *)&stack0x00000008);
  return param_1;
}


void * __thiscall FUN_00566600(void *this,void *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined1 local_28 [5];
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  int *local_c;
  bool local_5;
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    local_5 = *param_2 < local_14[4];
    local_c = local_14;
    if (local_5) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      SP::cSPResourceDebugWindow::DrawStats(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      FUN_005673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = FUN_009215c0(local_c);
  }
  if (local_c[4] < *param_2) {
    SP::cSPResourceDebugWindow::DrawStats(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    FUN_005673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar1 = SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(local_28,local_c);
    FUN_005673e0(param_1,puVar1);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}


void __thiscall FUN_00566ce0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00566ce0(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_00568590(this,(int)param_1);
    param_1 = puVar1;
  }
  return;
}


int __thiscall FUN_00567350(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
    }
  }
  else {
    SP::cInteractionTarget::RemoveInteraction(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 2) * 4;
}


undefined4 * __thiscall FUN_005673e0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  return this;
}


int * __thiscall FUN_005677a0(void *this,int *param_1)

{
  *(int *)this = *param_1;
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(this);
  return this;
}


int * __fastcall FUN_005677f0(int *param_1)

{
  *param_1 = *param_1 + 8;
  if (*param_1 == param_1[2]) {
    param_1[3] = param_1[3] + 4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0x100;
    *param_1 = param_1[1];
  }
  return param_1;
}


SP::cSPResourceDebugWindow::DrawStats(void *this,void *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int *piVar1;
  int local_10;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  piVar1 = (int *)SP::GonzagoDebugUpdate(this,param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,piVar1);
  return param_1;
}


SP::cSPResourceDebugWindow::DrawStats(void *this,void *param_1,undefined4 *param_2,uint *param_3,char param_4)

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
  piVar1 = (int *)SP::GonzagoDebugUpdate(this,param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,piVar1);
  return param_1;
}


SP::cSPResourceDebugWindow::DrawStats(void *this,void *param_1,undefined4 *param_2,float *param_3,char param_4)

{
  int *piVar1;
  int local_10;
  
  if (((param_4 != '\0') || (param_2 == (undefined4 *)((int)this + 4))) ||
     (*param_3 <= (float)param_2[4] && (float)param_2[4] != *param_3)) {
    local_10 = 0;
  }
  else {
    local_10 = 1;
  }
  piVar1 = (int *)SP::GonzagoDebugUpdate(this,param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,piVar1);
  return param_1;
}


void FUN_005684b0(int param_1)

{
  SP::cGonzagoWebController::DumpCreatureUsage(*(undefined4 **)(param_1 + 0x20));
  SP::cMeshSimplifier::Simplify(param_1);
  return;
}


void __thiscall FUN_00568590(void *this,int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 8))(this);
  }
  SP::cMeshSimplifier::Simplify(param_1);
  return;
}


void * __cdecl FUN_00568680(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_3c;
  void *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 10) {
    if (local_20 != (void *)0x0) {
      SP::cSPEffectsWindow::UpdateList(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x28);
  }
  for (local_3c = param_1; local_3c != param_2; local_3c = local_3c + 10) {
    eastl::vector_EA::AutoRefCount_SP::cMWModel_eastl::sp_vector_allocator_::erase(local_3c + 5);
  }
  return local_20;
}


void __thiscall FUN_00569340(void *this,undefined4 *param_1)

{
  *(undefined4 **)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 4) = *param_1;
  *(int *)((int)this + 8) = *(int *)((int)this + 4) + 0x100;
  return;
}


undefined4 * __fastcall FUN_0056dec0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}


uint __thiscall FUN_0056def0(void *this,undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_14;
  uint local_10;
  int *local_c;
  uint local_8;
  
  SP::cSPArchetypesDebugWindow::WndProc(this,&local_14,&param_1);
  if (local_14 == local_10) {
    local_8 = *(uint *)((int)this + 4);
  }
  else {
    local_8 = local_14;
  }
  uVar2 = local_8;
  if (local_8 != *(uint *)((int)this + 4)) {
    local_c = (int *)(**(code **)**(undefined4 **)(local_8 + 4))();
    uVar2 = 0;
    if (local_c != (int *)0x0) {
      uVar1 = (**(code **)(*local_c + 4))();
      *param_2 = local_c;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


undefined4 __fastcall FUN_0056df80(void *param_1)

{
  uint *puVar1;
  int *piVar2;
  int local_124 [2];
  undefined4 local_11c [2];
  uint local_114;
  uint local_110;
  int local_10c [2];
  undefined4 local_104 [2];
  uint local_fc;
  uint local_f8;
  int local_f4 [2];
  undefined4 local_ec [2];
  uint local_e4;
  uint local_e0;
  int local_dc [2];
  undefined4 local_d4 [2];
  uint local_cc;
  uint local_c8;
  int local_c4 [2];
  undefined4 local_bc [2];
  uint local_b4;
  uint local_b0;
  int local_ac [2];
  undefined4 local_a4 [2];
  uint local_9c;
  uint local_98;
  int local_94 [2];
  undefined4 local_8c [2];
  uint local_84;
  uint local_80;
  int local_7c [2];
  undefined4 local_74 [2];
  uint local_6c;
  uint local_68;
  int local_64 [2];
  undefined4 local_5c [2];
  uint local_54;
  uint local_50;
  int local_4c [2];
  undefined4 local_44 [2];
  uint local_3c;
  uint local_38;
  int local_34 [2];
  undefined4 local_2c [2];
  uint local_24;
  uint local_20;
  int local_1c [2];
  undefined4 local_14 [2];
  uint local_c;
  uint local_8;
  
  puVar1 = FUN_0056e630(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_1c,&local_c);
  puVar1 = FUN_0056e6b0(local_2c);
  local_24 = *puVar1;
  local_20 = puVar1[1];
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_34,&local_24);
  puVar1 = FUN_0056e730(local_44);
  local_3c = *puVar1;
  local_38 = puVar1[1];
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_4c,&local_3c);
  puVar1 = FUN_0056e7b0(local_5c);
  local_54 = *puVar1;
  local_50 = puVar1[1];
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_64,&local_54);
  puVar1 = FUN_0056e830(local_74);
  local_6c = *puVar1;
  local_68 = puVar1[1];
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_7c,&local_6c);
  puVar1 = FUN_0056e8b0(local_8c);
  local_84 = *puVar1;
  local_80 = puVar1[1];
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_94,&local_84);
  puVar1 = FUN_0056e930(local_a4);
  local_9c = *puVar1;
  local_98 = puVar1[1];
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_ac,&local_9c);
  puVar1 = FUN_0056e9b0(local_bc);
  local_b4 = *puVar1;
  local_b0 = puVar1[1];
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_c4,&local_b4);
  puVar1 = FUN_0056ea30(local_d4);
  local_cc = *puVar1;
  local_c8 = puVar1[1];
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_dc,&local_cc);
  puVar1 = FUN_0056eab0(local_ec);
  local_e4 = *puVar1;
  local_e0 = puVar1[1];
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_f4,&local_e4);
  puVar1 = FUN_0056eb30(local_104);
  local_fc = *puVar1;
  local_f8 = puVar1[1];
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_10c,&local_fc);
  puVar1 = FUN_0056ebb0(local_11c);
  local_114 = *puVar1;
  local_110 = puVar1[1];
  piVar2 = eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue(param_1,local_124,&local_114);
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


undefined4 * __thiscall FUN_0056e2d0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00423820(this,(void *)*param_1,param_1[1]);
  return this;
}


undefined4 * __thiscall FUN_0056e320(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  bool bVar2;
  uint *local_3c;
  char local_20 [4];
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  uint local_8;
  
  local_10 = param_2;
  local_14 = *param_2 ^ param_2[1];
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0056e3ae:
      if (local_c == (uint *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = SP::cSPArchetypesDebugWindow::WndProc(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          SP::cSPArchetypesDebugWindow::WndProc(this,local_1c);
        }
        local_18[8] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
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
    if ((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_0056e3ae;
    }
    local_3c = (uint *)local_3c[8];
  } while( true );
}


int * __thiscall FUN_0056e4d0(void *this,int *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_0056fb10(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    iVar2 = SP::cSPArchetypesDebugWindow::WndProc(this,puVar1,param_2);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    *param_1 = (int)puVar1;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}


int * __thiscall FUN_0056e580(void *this,int *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = (uint *)Gdiplus::Bitmap::Bitmap(*(int *)this,*(int *)((int)this + 4),param_2);
  if ((puVar2 != *(uint **)((int)this + 4)) && (bVar1 = SP::cSPArchetypesDebugWindow::UpdateList(param_2,puVar2), !bVar1)) {
    *param_1 = (int)puVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  iVar3 = SP::cSPArchetypesDebugWindow::WndProc(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}


undefined4 * __cdecl FUN_0056e630(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4c98;
  }
  *param_1 = 0x227f195;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * __cdecl FUN_0056e6b0(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4c9c;
  }
  *param_1 = 0x1f71e85;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * __cdecl FUN_0056e730(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_eastl::vector_SP::Audio::PixieSlot::tItem_eastl::sp_vector_allocator_::begin;
  }
  *param_1 = 0x4ea801f;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * __cdecl FUN_0056e7b0(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4ca4;
  }
  *param_1 = 0x4eab460;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * __cdecl FUN_0056e830(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4ca8;
  }
  *param_1 = 0x4ebfebd;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * __cdecl FUN_0056e8b0(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4cac;
  }
  *param_1 = 0x5833344;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * __cdecl FUN_0056e930(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_eastl::vector_SP::Audio::PixieSlot::tItem_eastl::sp_vector_allocator_::end;
  }
  *param_1 = 0x518af1d;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * __cdecl FUN_0056e9b0(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4cb4;
  }
  *param_1 = 0x68375d7;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * __cdecl FUN_0056ea30(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4cb8;
  }
  *param_1 = 0x518b883;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * __cdecl FUN_0056eab0(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4cbc;
  }
  *param_1 = 0x52b27b5;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * __cdecl FUN_0056eb30(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_eastl::vector_SP::Audio::PixieSlot::tItem_eastl::sp_vector_allocator_::size;
  }
  *param_1 = 0x52c812a;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * __cdecl FUN_0056ebb0(undefined4 *param_1)

{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_eastl::vector_SP::Audio::PixieSlot::tItem_eastl::sp_vector_allocator_::size;
  }
  *param_1 = 0x52c8ca5;
  param_1[1] = local_1c;
  return param_1;
}


undefined4 * FUN_0056ec30(void)

{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
    local_10[1] = 0;
    *local_10 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_10 = &PTR_eastl::vector_SP::Audio::PixieSlot::tItem_eastl::sp_vector_allocator_::size;
  }
  return local_10;
}


undefined4 FUN_0056eca0(void)

{
  return 0x227f195;
}


undefined4 FUN_0056ecb0(void)

{
  return 3;
}


wchar_t * FUN_0056ecc0(void)

{
  return L"Aspect Ratio";
}


undefined4 * FUN_0056ecd0(void)

{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
    local_10[1] = 0;
    *local_10 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_10 = &PTR_FUN_013f4d08;
  }
  return local_10;
}


undefined4 FUN_0056ed40(void)

{
  return 0x1f71e85;
}


undefined4 FUN_0056ed50(void)

{
  return 2;
}


wchar_t * FUN_0056ed60(void)

{
  return L"Block ID";
}


undefined4 * FUN_0056ed70(void)

{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
    local_10[1] = 0;
    *local_10 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_10 = &PTR_eastl::VectorBase_SP::Audio::PixieSlot_eastl::sp_vector_allocator_::_VectorBase_SP::Audio::PixieSlot_eastl::sp_vector_allocator;
  }
  return local_10;
}


undefined4 FUN_0056ede0(void)

{
  return 0x4ea801f;
}


wchar_t * FUN_0056edf0(void)

{
  return L"Editor Group %";
}


undefined4 * FUN_0056ee00(void)

{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
    local_10[1] = 0;
    *local_10 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_10 = &PTR_eastl::VectorBase_SP::Audio::PixieSlot::tItem_eastl::sp_vector_allocator_::GetNewCapacity;
  }
  return local_10;
}


undefined4 FUN_0056ee70(void)

{
  return 0x4eab460;
}


wchar_t * FUN_0056ee80(void)

{
  return L"Group Count";
}


undefined4 * FUN_0056ee90(void)

{
  undefined4 *local_18;
  
  local_18 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,&DAT_013f4680,0);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    *local_18 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
    local_18[1] = 0;
    *local_18 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_18 = &PTR_eastl::VectorBase_SP::Audio::PixieSlot_eastl::sp_vector_allocator_::GetNewCapacity;
    SP::cSPDebugFlagsWindow::UpdateList(local_18 + 2);
  }
  return local_18;
}


undefined4 FUN_0056ef10(void)

{
  return 0x4ebfebd;
}


wchar_t * FUN_0056ef20(void)

{
  return L"Block Tag";
}


undefined4 * FUN_0056ef30(void)

{
  undefined4 *local_18;
  
  local_18 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,&DAT_013f4680,0);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    *local_18 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
    local_18[1] = 0;
    *local_18 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_18 = &PTR_FUN_013f4df8;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
  }
  return local_18;
}


undefined4 FUN_0056efc0(void)

{
  return 0x5833344;
}


undefined4 FUN_0056efd0(void)

{
  return 1;
}


wchar_t * FUN_0056efe0(void)

{
  return L"Texture Tag";
}


undefined4 * FUN_0056eff0(void)

{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
    local_10[1] = 0;
    *local_10 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_10 = &PTR_eastl::fill_imp_0_::do_fill_EA::Audio::Eapd::_atom_EA::Audio::Eapd::_atom;
  }
  return local_10;
}


uint * __cdecl FUN_0056fb10(uint *param_1,int param_2,uint *param_3)

{
  int iVar1;
  int local_8;
  
  iVar1 = (param_2 - (int)param_1) / 0x1c;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 7] < *param_3) {
      param_1 = param_1 + iVar1 * 7 + 7;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}


undefined4 * __cdecl FUN_00570400(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_60;
  undefined4 *local_5c;
  
  local_60 = param_3;
  for (local_5c = param_1; local_5c != param_2; local_5c = local_5c + 7) {
    if (local_60 != (undefined4 *)0x0) {
      *local_60 = *local_5c;
      SP::_anonymous_namespace_::StateIDFromGameMode(local_60 + 1,local_5c + 1);
    }
    local_60 = local_60 + 7;
  }
  return local_60;
}


int __cdecl FUN_00571c40(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  void *this;
  int local_8;
  
  iVar2 = (param_2 - param_1) / 0xc;
  while (local_8 = iVar2, 0 < local_8) {
    iVar2 = local_8 >> 1;
    this = (void *)(iVar2 * 0xc + param_1);
    bVar1 = SP::cSPArchetypesDebugWindow::UpdateList(this,param_3);
    if (bVar1) {
      param_1 = (int)this + 0xc;
      iVar2 = local_8 - (iVar2 + 1);
    }
  }
  return param_1;
}


float10 __cdecl FUN_00571ce0(float param_1)

{
  return ABS((float10)param_1);
}


void __cdecl FUN_00571cf0(byte *param_1)

{
  SP::cSPUISpace::UpdateCargoSlots(param_1,0x811c9dc5,1);
  return;
}


void FUN_00571d10(int param_1)

{
  SP::cMeshSimplifier::Simplify(param_1);
  return;
}


void __thiscall FUN_00571d20(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0x14);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(ushort *)this = *(ushort *)this | 2;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}


void __thiscall FUN_00571d40(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  uVar1 = param_1[2];
  *(ushort *)this = *(ushort *)this | 4;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  *(undefined4 *)((int)this + 0xc) = uVar1;
  return;
}


void __thiscall FUN_00571d60(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  return;
}


void __fastcall FUN_00571d90(undefined4 *param_1)

{
  (**(code **)(*(int *)*param_1 + 0x16c))(param_1,0);
  return;
}


