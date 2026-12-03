bool __thiscall FUN_0059cc40(void *this,uint param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int unaff_EDI;
  int iVar5;
  void *local_4;
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar3 = (int *)rw::math::vpu::operator_1_2((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar3 != (int)this + 0xc) {
      piVar3 = SP::Havok::DrawHavokDebug((void *)((int)this + 8),&param_1);
      piVar3 = *(int **)(*piVar3 + 8);
      if (piVar3 != (int *)0x0) {
        param_1 = 0;
        (**(code **)(*piVar3 + 0x58))(0);
        if (unaff_EDI < 1) {
          cVar1 = SP::cGalaxyGameEntryImpl::HandleMessage(piVar3,0);
          if (cVar1 == '\0') {
            iVar5 = 0;
            (**(code **)(*piVar3 + 0x58))(&stack0xffffffec,0,0,0);
            if (iVar5 != 0) {
              uVar4 = SP::cGalaxyGameEntryImpl::HandleMessage(piVar3,0);
              return (char)uVar4 != '\0';
            }
            bVar2 = SP::cGalaxyGameEntryImpl::HandleSimulationUpdate(piVar3,0);
            return !bVar2;
          }
        }
      }
    }
  }
  return false;
}


void __thiscall FUN_0059d010(void *this,uint param_1,undefined1 param_2)

{
  int *piVar1;
  void *local_4;
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)rw::math::vpu::operator_1_2((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = SP::Havok::DrawHavokDebug((void *)((int)this + 8),&param_1);
      if (*piVar1 != 0) {
        *(undefined1 *)(*piVar1 + 0x84) = param_2;
      }
    }
  }
  return;
}


undefined4 * __thiscall FUN_0059db00(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::vector_SP::Audio::PixieSlot::tItem_eastl::sp_vector_allocator_::operator;
  *(undefined ***)((int)this + 8) = &PTR_eastl::vector_SP::Audio::PixieSlot::tItem_eastl::sp_vector_allocator_::operator;
  SP::cSPCommParser::IsResponseAvailable((int *)((int)this + 0xc));
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_0059e3c0(void *this,int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)((int)this + 0x1c) + param_1 * 4) = param_2;
  return;
}


SP::Havok::GetCachedModelShapeFromResource(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0x5c) = param_4;
  return;
}


void __fastcall FUN_0059ee80(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 6) {
    (**(code **)*puVar3)(0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  return;
}


void __fastcall FUN_0059eec0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 0x31) {
    (**(code **)(*piVar3 + 8))(0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  return;
}


int __thiscall FUN_0059f4a0(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)SP::Havok::GetCachedModelShapeFromResource(param_2,*(int *)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 6) {
    (**(code **)*puVar2)(0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_2 - param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 2) - (iVar3 >> 0x1f)) * 0x18;
  return param_1;
}


void __thiscall FUN_0059f510(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_18 [6];
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 0x18,"Editor",0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = SP::Havok::GetCachedModelShapeFromResource((int)puVar6,(int)param_1,puVar4);
    SP::Havok::GetCachedModelShapeFromResource(puVar6,puVar2,(int)puVar4);
    SP::Havok::CreateShape(param_1,uVar3);
    puVar6 = param_1 + uVar3 * 6;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = SP::Havok::GetCachedModelShapeFromResource((int)puVar2,(int)param_1,puVar6);
    SP::Havok::GetCachedModelShapeFromResource(puVar2,param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 6;
  }
  else if (param_2 != 0) {
    SP::cCommunityEditor::GetIndexOfClosestSnapPoint(local_18);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    if (uVar3 < uVar5) {
      SP::Havok::CreateShape((int *)&param_3,(int)(puVar4 + uVar3 * -6),(int)puVar4,(int)puVar4);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x18;
      SP::Havok::GetCachedModelShapeFromResource((int)param_1,(int)(puVar4 + uVar3 * -6),(int)puVar4);
      puVar4 = puVar6 + uVar3 * 6;
    }
    else {
      SP::Havok::CreateShape(puVar4,uVar3 - uVar5);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x18;
      SP::Havok::CreateShape((int *)&param_1,(int)param_1,(int)puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
    }
    SP::Havok::CreateShape((int)puVar6,(int)puVar4);
    eastl::map_eastl::pair_int_int_SP::tBuildingLinkEffect_eastl::less_eastl::pair_int_int_eastl::allocator_::erase(local_18);
    return;
  }
  return;
}


void * __cdecl FUN_0059f700(int param_1,int param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      SP::Havok::CreateShape(param_3,param_1);
    }
    param_1 = param_1 + 0xc4;
    param_3 = (void *)((int)param_3 + 0xc4);
  } while (param_1 != param_2);
  return param_3;
}


void __thiscall FUN_0059f950(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 local_18 [6];
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18) < param_1) {
    puVar1 = (undefined4 *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(local_18);
    FUN_0059f510(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x18,puVar1);
    eastl::map_eastl::pair_int_int_SP::tBuildingLinkEffect_eastl::less_eastl::pair_int_int_eastl::allocator_::erase(local_18);
    return;
  }
  FUN_0059f4a0(this,*(int *)this + param_1 * 0x18,*(int *)((int)this + 4));
  return;
}


void __cdecl FUN_0059fc60(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *this;
  int iVar9;
  int *unaff_retaddr;
  int *piStack_f0;
  int iStack_ec;
  int iStack_e8;
  int *local_e4 [5];
  undefined **ppuStack_d0;
  undefined **ppuStack_cc;
  float fStack_b8;
  int aiStack_7c [5];
  int iStack_68;
  int iStack_60;
  int *piStack_10;
  undefined4 *puStack_8;
  
  local_e4[0] = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar4 = local_e4[0];
  if (local_e4[0] != (int *)0x0) {
    local_e4[0] = (int *)0x0;
    (**(code **)(*piVar4 + 4))();
  }
  uVar5 = *param_2;
  (**(code **)(*piVar2 + 0x2c))(uVar5,param_2[2],local_e4);
  eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert(puStack_8,(void *)*puStack_8,puStack_8[1]);
  puVar6 = &DAT_013f6748;
  do {
    cVar1 = (**(code **)(*piStack_f0 + 0x1c))(*puVar6);
    if (cVar1 != '\0') {
      iVar7 = 0;
      if (((piStack_f0 != (int *)0x0) &&
          (cVar1 = (**(code **)(*piStack_f0 + 0x24))(*puVar6,&stack0xffffff08), cVar1 != '\0')) &&
         (*(short *)((int)unaff_EBX + 0x12) == 9)) {
        piVar4 = unaff_EBX;
        if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
          piVar4 = (int *)*unaff_EBX;
        }
        iVar7 = *piVar4;
      }
      uVar3 = SP::FindClosestPointIndex(*puVar6,iVar7);
      if (uVar3 != 0) {
        piVar4 = (int *)SP::cBuildingCityHall::Read();
        (**(code **)(*piVar4 + 0x2c))(uVar3,0xdd91ac58,&stack0xffffff00);
        piVar4 = (int *)SP::cBuildingCityHall::Read();
        (**(code **)(*piVar4 + 0x2c))(uVar3,0x1b68db4,&stack0xffffff00);
      }
    }
    puVar6 = puVar6 + 1;
  } while ((int)puVar6 < 0x13f68c4);
  if (unaff_retaddr == (int *)0x0) {
    unaff_retaddr = (int *)0x4ecf38a;
  }
  iStack_e8 = 0;
  uVar5 = SP::cCity::RunCitizenSimulation(piStack_f0,unaff_retaddr,(int)&iStack_e8,&iStack_ec,uVar5);
  if ((char)uVar5 != '\0') {
    iVar7 = 0;
    if (0 < iStack_e8) {
      iVar9 = 0;
      do {
        piVar4 = (int *)SP::cBuildingCityHall::Read();
        cVar1 = (**(code **)(*piVar4 + 0x2c))
                          (*(undefined4 *)(iVar9 + iStack_ec),*(undefined4 *)(iVar9 + 8 + iStack_ec)
                           ,&stack0xffffff00);
        if (cVar1 == '\0') {
          piVar4 = (int *)SP::cBuildingCityHall::Read();
          cVar1 = (**(code **)(*piVar4 + 0x2c))
                            (*(undefined4 *)(iVar9 + iStack_ec),0x1b68db4,&stack0xffffff00);
          if (cVar1 != '\0') goto LAB_005a01f0;
          piVar4 = (int *)SP::cBuildingCityHall::Read();
          cVar1 = (**(code **)(*piVar4 + 0x2c))
                            (*(undefined4 *)(iVar9 + iStack_ec),0xdd91ac58,&stack0xffffff00);
          if (cVar1 != '\0') goto LAB_005a01f0;
          piVar4 = (int *)SP::cBuildingCityHall::Read();
          cVar1 = (**(code **)(*piVar4 + 0x2c))
                            (*(undefined4 *)(iVar9 + iStack_ec),0xc85c1f8b,&stack0xffffff00);
          if (cVar1 != '\0') goto LAB_005a01f0;
        }
        else {
LAB_005a01f0:
          SP::cObstacleManager::GetGameModelFootprint(&ppuStack_d0);
          SP::cObstacleManager::PreUpdateTick(&ppuStack_d0,(int *)0x0);
          piVar4 = (int *)puStack_8[1];
          if (piVar4 < (int *)puStack_8[2]) {
            puStack_8[1] = piVar4 + 0x31;
            if (piVar4 != (int *)0x0) {
              SP::Havok::CreateShape(piVar4,(int)&ppuStack_d0);
            }
          }
          else {
            eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert(puStack_8,piVar4,(int *)&ppuStack_d0);
          }
          ppuStack_d0 = &PTR_eastl::copy_backward_SP::Audio::PixieSlot_SP::Audio::PixieSlot;
          ppuStack_cc = &PTR_LAB_013f68d8;
          if (piStack_10 != (int *)0x0) {
            (**(code **)(*piStack_10 + 4))();
          }
          if ((2 < (int)(iStack_60 - iStack_68 & 0xfffffffeU)) && (iStack_68 != 0)) {
            SP::cMeshSimplifier::Simplify(iStack_68);
          }
          eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(aiStack_7c);
        }
        iVar7 = iVar7 + 1;
        iVar9 = iVar9 + 0xc;
      } while (iVar7 < iStack_e8);
    }
    goto LAB_005a04ea;
  }
  iVar7 = 0;
  iVar9 = 0;
  iVar8 = 0;
  if (piStack_f0 == (int *)0x0) {
    return;
  }
  cVar1 = (**(code **)(*piStack_f0 + 0x24))(0x11b78a70,&stack0xffffff08);
  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 9)) {
    piVar4 = unaff_EBX;
    if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
      piVar4 = (int *)*unaff_EBX;
    }
    iVar7 = *piVar4;
  }
  if (piStack_f0 != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_f0 + 0x24))(0x11b78a71,&stack0xffffff08);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 9)) {
      piVar4 = unaff_EBX;
      if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
        piVar4 = (int *)*unaff_EBX;
      }
      iVar9 = *piVar4;
    }
    if (((piStack_f0 != (int *)0x0) &&
        (cVar1 = (**(code **)(*piStack_f0 + 0x24))(0x11b78a72,&stack0xffffff08), cVar1 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 9)) {
      if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
        unaff_EBX = (int *)*unaff_EBX;
      }
      iVar8 = *unaff_EBX;
    }
  }
  this = puStack_8;
  if (0 < iVar7) {
    SP::cObstacleManager::GetGameModelFootprint(&ppuStack_d0);
    piVar4 = FUN_006b5770(local_e4,0xd1726890,0x4bf5d41);
    FUN_006b5430(aiStack_7c,piVar4);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)local_e4);
    this = puStack_8;
    fStack_b8 = (float)iVar7;
    piVar4 = (int *)puStack_8[1];
    if (piVar4 < (int *)puStack_8[2]) {
      puStack_8[1] = piVar4 + 0x31;
      if (piVar4 != (int *)0x0) {
        SP::Havok::CreateShape(piVar4,(int)&ppuStack_d0);
        SP::Havok::CreateShape(&ppuStack_d0);
        goto LAB_005a03eb;
      }
    }
    else {
      eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert(puStack_8,piVar4,(int *)&ppuStack_d0);
    }
    SP::Havok::CreateShape(&ppuStack_d0);
  }
LAB_005a03eb:
  if (0 < iVar9) {
    SP::cObstacleManager::GetGameModelFootprint(&ppuStack_d0);
    piVar4 = FUN_006b5770(local_e4,0xd1726890,0x4bf5d42);
    FUN_006b5430(aiStack_7c,piVar4);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)local_e4);
    piVar4 = (int *)this[1];
    fStack_b8 = (float)iVar9;
    if (piVar4 < (int *)this[2]) {
      this[1] = piVar4 + 0x31;
      if (piVar4 != (int *)0x0) {
        SP::Havok::CreateShape(piVar4,(int)&ppuStack_d0);
      }
    }
    else {
      eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert(this,piVar4,(int *)&ppuStack_d0);
    }
    SP::Havok::CreateShape(&ppuStack_d0);
  }
  if (0 < iVar8) {
    SP::cObstacleManager::GetGameModelFootprint(&ppuStack_d0);
    piVar4 = FUN_006b5770(local_e4,0xd1726890,0x4bf5d43);
    FUN_006b5430(aiStack_7c,piVar4);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)local_e4);
    piVar4 = (int *)puStack_8[1];
    fStack_b8 = (float)iVar8;
    if (piVar4 < (int *)puStack_8[2]) {
      puStack_8[1] = piVar4 + 0x31;
      if (piVar4 != (int *)0x0) {
        SP::Havok::CreateShape(piVar4,(int)&ppuStack_d0);
      }
    }
    else {
      eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert(puStack_8,piVar4,(int *)&ppuStack_d0);
    }
    SP::Havok::CreateShape(&ppuStack_d0);
  }
LAB_005a04ea:
  if (piStack_f0 != (int *)0x0) {
    (**(code **)(*piStack_f0 + 4))();
  }
  return;
}


void __thiscall FUN_005a2000(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x90) = param_1;
  return;
}


eastl::rbtree_int_int_eastl::less_int_eastl::fixed_node_pool_20_32_4_0_1_eastl::use_self_int_0_1_::DoInsertValue(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  *(undefined4 *)((int)this + 0x80) = param_1;
  *(undefined4 *)((int)this + 0x84) = param_2;
  *(undefined4 *)((int)this + 0x88) = param_3;
  if (param_4 != '\0') {
    *(undefined4 *)((int)this + 0x74) = param_1;
    *(undefined4 *)((int)this + 0x78) = param_2;
    *(undefined4 *)((int)this + 0x7c) = param_3;
  }
  return;
}


SP::Havok::CreateHavokEntityForObject(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)((int)this + 0x4c);
  fVar2 = 0.52 / *(float *)((int)this + 0x8c);
  *param_1 = *(undefined4 *)((int)this + 0x44);
  *param_2 = *(undefined4 *)((int)this + 0x48);
  *param_3 = *(undefined4 *)((int)this + 0x4c);
  *param_4 = -(*(float *)((int)this + 0x50) * fVar2 * fVar1);
  param_4[1] = -fVar1;
  param_4[2] = *(float *)((int)this + 0x54) * fVar2 * fVar1;
  return;
}


void __thiscall FUN_005a2d90(void *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  
  fVar5 = (float10)fsin((float10)param_1);
  fVar1 = *(float *)((int)this + 0x20);
  fVar2 = *(float *)((int)this + 0x24);
  fVar3 = *(float *)((int)this + 0x28);
  fVar6 = (float)fVar5;
  fVar5 = (float10)fcos((float10)param_1);
  fVar4 = (float)fVar5;
  *(float *)((int)this + 0x20) = fVar1 * fVar4 + *(float *)((int)this + 0x2c) * fVar6;
  *(float *)((int)this + 0x24) = fVar2 * fVar4 + *(float *)((int)this + 0x30) * fVar6;
  *(float *)((int)this + 0x28) = fVar3 * fVar4 + *(float *)((int)this + 0x34) * fVar6;
  fVar6 = -fVar6;
  *(ushort *)this = *(ushort *)this | 2;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  *(float *)((int)this + 0x2c) = fVar1 * fVar6 + *(float *)((int)this + 0x2c) * fVar4;
  *(float *)((int)this + 0x30) = fVar2 * fVar6 + *(float *)((int)this + 0x30) * fVar4;
  *(float *)((int)this + 0x34) = fVar3 * fVar6 + *(float *)((int)this + 0x34) * fVar4;
  return;
}


undefined4 * __thiscall FUN_005a2ed0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::vector_SP::Audio::PixieSlot_eastl::sp_vector_allocator_::DoInsertValue;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f69b8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013f69b4;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))();
  }
  *(undefined ***)((int)this + 8) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)((int)this + 4) = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __thiscall FUN_005a3220(void *this,undefined4 *param_1)

{
  *(undefined ***)((int)this + 4) = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)((int)this + 8) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_eastl::vector_SP::Audio::PixieSlot_eastl::sp_vector_allocator_::DoInsertValue;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f69b8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013f69b4;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)();
  }
  *(undefined4 *)((int)this + 0x38) = 0x41200000;
  *(undefined4 *)((int)this + 0x58) = 0x40a00000;
  *(undefined4 *)((int)this + 0x5c) = 0x41c80000;
  *(undefined4 *)((int)this + 0x60) = DAT_015e6c58;
  *(undefined4 *)((int)this + 100) = DAT_015e6c30;
  *(undefined4 *)((int)this + 0x68) = 0xbf800000;
  *(undefined4 *)((int)this + 0x6c) = 0xbf800000;
  *(undefined4 *)((int)this + 0x14) = 0x3f800000;
  *(undefined4 *)((int)this + 0x18) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined1 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x70) = 0x42652ee1;
  *(undefined4 *)((int)this + 0x74) = DAT_015e6a6c;
  *(undefined4 *)((int)this + 0x78) = DAT_015e6a70;
  *(undefined4 *)((int)this + 0x7c) = DAT_015e6a74;
  *(undefined4 *)((int)this + 0x80) = DAT_015e6a6c;
  *(undefined4 *)((int)this + 0x84) = DAT_015e6a70;
  *(undefined4 *)((int)this + 0x88) = DAT_015e6a74;
  *(undefined4 *)((int)this + 0x8c) = 0x3f800000;
  *(undefined1 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined1 *)((int)this + 0x9c) = 0;
  SP::WriteSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator((void *)((int)this + 0xa0));
  *(undefined4 *)((int)this + 0xe8) = 0;
  if (*(int *)((int)this + 0x10) != 0) {
    SP::Havok::CreateHavokEntityForObject((int)this);
  }
  return this;
}


SP::cGonzagoPhysics::UpdateHavok(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  undefined *puVar14;
  undefined1 *puVar15;
  float fVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined4 uVar19;
  char cStack_18;
  int iStack_14;
  int *piStack_10;
  int *apiStack_c [3];
  
  *(undefined4 *)((int)this + 0x4c) = param_3;
  *(undefined4 *)((int)this + 0x10) = param_1;
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar5 = (int *)SP::cBuildingCityHall::Read();
  piVar10 = *(int **)((int)this + 0x48);
  piVar1 = (int *)((int)this + 0x48);
  if (piVar10 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar10 + 4))();
  }
  iVar6 = (**(code **)(*piVar5 + 0x2c))();
  if ((*(int **)((int)this + 0x10) != (int *)0x0) && (*piVar1 != 0)) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x5c))();
    (**(code **)(**(int **)((int)this + 0x10) + 0xac))();
    uVar19 = 1;
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))();
    pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))();
    fVar16 = pfVar7[1];
    fVar13 = pfVar7[3];
    piVar10 = (int *)((int)this + 0x44);
    *(float *)((int)this + 0x14) = pfVar7[2] - *pfVar7;
    *(float *)((int)this + 0x18) = fVar13 - fVar16;
    *piVar10 = 10;
    iStack_14 = 0;
    if (apiStack_c[0] == (int *)0x0) {
      SP::cCity::RunCitizenSimulation((int *)*piVar1,(int *)0xd29675ec,(int)piVar10,&iStack_14,uVar19);
    }
    else {
      *piVar10 = (apiStack_c[0][1] - *apiStack_c[0]) / 0xc;
      iStack_14 = *apiStack_c[0];
    }
    piStack_10 = (int *)CONCAT31(piStack_10._1_3_,1);
    cStack_18 = '\x01';
    if ((int *)*piVar1 != (int *)0x0) {
      cVar4 = (**(code **)(*(int *)*piVar1 + 0x24))();
      if ((cVar4 != '\0') && (*(short *)((int)apiStack_c[0] + 0x12) == 1)) {
        puVar8 = FUN_0041e920(apiStack_c[0]);
        piStack_10 = (int *)CONCAT31(piStack_10._1_3_,*(undefined1 *)puVar8);
      }
    }
    if ((int *)*piVar1 != (int *)0x0) {
      cVar4 = (**(code **)(*(int *)*piVar1 + 0x24))();
      if ((cVar4 != '\0') && (*(short *)((int)apiStack_c[0] + 0x12) == 1)) {
        pcVar9 = (char *)FUN_0041e920(apiStack_c[0]);
        cStack_18 = *pcVar9;
      }
    }
    iVar2 = *piVar10;
    iVar6 = iVar2;
    if ((char)piStack_10 != '\0') {
      *(int *)((int)this + 0x28) = iVar2;
      iVar6 = iVar2 + 1;
      *piVar10 = iVar6;
    }
    if (cStack_18 != '\0') {
      *(int *)((int)this + 0x2c) = *piVar10;
      iVar6 = *piVar10 + 1;
      *piVar10 = iVar6;
    }
    iVar11 = 0;
    if (0 < iVar2) {
      do {
        fVar16 = 0.0;
        puVar15 = (undefined1 *)0x0;
        puVar14 = &DAT_013f6b3c;
        fVar13 = 2.35418e-43;
        puVar8 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xa8,&DAT_013f6b3c,0);
        if (puVar8 == (undefined4 *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = SP::cGonzagoPhysics::UpdateHavok(puVar8);
        }
        iVar6 = 0;
        apiStack_c[0] = piVar10;
        if (piVar10 != (int *)0x0) {
          (**(code **)*piVar10)();
          if (iStack_14 == 0) {
            if (iVar11 == 0) {
              puVar8 = &DAT_0150f470;
            }
            else {
              fVar16 = ((float)iVar11 / (float)(*(int *)((int)this + 0x44) + -1)) * 360.0;
              puVar15 = &stack0xffffffd8;
              puVar14 = (undefined *)0x5a6103;
              puVar8 = (undefined4 *)FUN_0067fe30((int)puVar15,fVar16,1.0,1.0);
            }
          }
          else {
            puVar8 = (undefined4 *)(iStack_14 + iVar11 * 0xc);
          }
          uVar19 = *puVar8;
          uVar17 = puVar8[1];
          uVar3 = puVar8[2];
          piVar5 = (int *)((int)this + 8);
          piVar18 = *(int **)((int)this + 0x10);
          SP::cGonzagoPhysics::UpdateHavok(this,(float *)&stack0xffffffa0,iVar11);
          SP::cGonzagoPhysics::UpdateHavok(piVar10,(int *)*piVar1,uVar19,uVar17,uVar3,fVar13,puVar14,puVar15,fVar16,
                       piVar18,piVar5);
          piVar10[0x28] = iVar11;
          SP::cGonzagoPhysics::UpdateHavok(piVar10,0x5bf125f);
          piVar5 = *(int **)((int)this + 0x34);
          if (piVar5 < *(int **)((int)this + 0x38)) {
            *(int **)((int)this + 0x34) = piVar5 + 1;
            iVar6 = 0;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)piVar10;
              iVar6 = (**(code **)*piVar10)();
            }
          }
          else {
            iVar6 = SP::cTribeRelationshipManager::AdjustRelationship((void *)((int)this + 0x30),piVar5,(int *)apiStack_c);
          }
          if (apiStack_c[0] != (int *)0x0) {
            iVar6 = (**(code **)(*apiStack_c[0] + 4))();
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar2);
    }
    bVar12 = (char)piStack_10 != '\0';
    if (bVar12) {
      uVar17 = 0;
      uVar19 = 0;
      puVar14 = &DAT_013f6b3c;
      fVar16 = 2.35418e-43;
      puVar8 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xa8,&DAT_013f6b3c,0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = SP::cGonzagoPhysics::UpdateHavok(puVar8);
      }
      iVar6 = 0;
      piStack_10 = piVar10;
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)();
        piVar5 = (int *)((int)this + 8);
        *(undefined1 *)((int)piVar10 + 0x11) = 1;
        piVar18 = *(int **)((int)this + 0x10);
        SP::cGonzagoPhysics::UpdateHavok(this,(float *)&stack0xffffffa0,*(int *)((int)this + 0x28));
        SP::cGonzagoPhysics::UpdateHavok(piVar10,(int *)*piVar1,0x3f000000,0x3f000000,0x3f000000,fVar16,puVar14,uVar19,
                     uVar17,piVar18,piVar5);
        piVar10[0x28] = *(int *)((int)this + 0x28);
        SP::cGonzagoPhysics::UpdateHavok(piVar10,0x5bf125f);
        piVar5 = *(int **)((int)this + 0x34);
        if (piVar5 < *(int **)((int)this + 0x38)) {
          *(int **)((int)this + 0x34) = piVar5 + 1;
          iVar6 = 0;
          if (piVar5 != (int *)0x0) {
            *piVar5 = (int)piVar10;
            iVar6 = (**(code **)*piVar10)();
          }
        }
        else {
          iVar6 = SP::cTribeRelationshipManager::AdjustRelationship((void *)((int)this + 0x30),piVar5,(int *)&piStack_10);
          piVar10 = piStack_10;
        }
        if (piVar10 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar10 + 4))();
        }
      }
    }
    if (cStack_18 != '\0') {
      uVar17 = 0;
      uVar19 = 0;
      puVar14 = &DAT_013f6b3c;
      fVar16 = 2.35418e-43;
      puVar8 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xa8,&DAT_013f6b3c,0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = SP::cGonzagoPhysics::UpdateHavok(puVar8);
      }
      iVar6 = 0;
      if (piVar10 != (int *)0x0) {
        piStack_10 = piVar10;
        (**(code **)*piVar10)();
        piVar5 = (int *)((int)this + 8);
        *(undefined1 *)((int)piVar10 + 0x12) = 1;
        piVar18 = *(int **)((int)this + 0x10);
        SP::cGonzagoPhysics::UpdateHavok(this,(float *)&stack0xffffffa0,*(int *)((int)this + 0x2c));
        SP::cGonzagoPhysics::UpdateHavok(piVar10,(int *)*piVar1,0x3f800000,0x3f70a3d7,0x3f547ae1,fVar16,puVar14,uVar19,
                     uVar17,piVar18,piVar5);
        piVar10[0x28] = *(int *)((int)this + 0x2c);
        piVar1 = *(int **)((int)this + 0x34);
        if (piVar1 < *(int **)((int)this + 0x38)) {
          *(int **)((int)this + 0x34) = piVar1 + 1;
          iVar6 = 0;
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar10;
            iVar6 = (**(code **)*piVar10)();
          }
        }
        else {
          iVar6 = SP::cTribeRelationshipManager::AdjustRelationship((void *)((int)this + 0x30),piVar1,(int *)&piStack_10);
          piVar10 = piStack_10;
        }
        if (piVar10 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar10 + 4))();
        }
      }
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}


void __thiscall FUN_005a6db0(void *this,float param_1)

{
  void *this_00;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
  if (0 < iVar1) {
    do {
      this_00 = *(void **)(*(int *)((int)this + 0x30) + iVar2 * 4);
      SP::cGonzagoPhysics::UpdateHavok(this_00,param_1,this_00 == *(void **)((int)this + 0xc));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


float10 __cdecl FUN_005a6e00(float param_1)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (0.0 <= param_1) {
    fVar1 = param_1;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  return (float10)fVar1;
}


void __fastcall FUN_005a6ee0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_SP::Audio::Pixie::ReadSlot;
  param_1[1] = &PTR_LAB_013f6bcc;
  param_1[2] = &PTR_LAB_013f6bbc;
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    param_1[0x11] = 0;
    FUN_00571db0(piVar1,param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  puVar2 = (undefined4 *)param_1[8];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)(1);
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


undefined4 * __thiscall FUN_005a6fa0(void *this,byte param_1)

{
  FUN_005a6ee0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_005a7220(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_retaddr;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if (((*(int *)(param_1 + 0x14) != 0) && (*(int **)(param_1 + 0x18) != (int *)0x0)) &&
     (piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xc))(0x10edf11),
     piVar1 != (int *)0x0)) {
    fStack_10 = *(float *)(param_1 + 0x34) * 100.0;
    if (fStack_10 <= 0.0) {
      fStack_10 = 0.0;
    }
    if (100.0 <= fStack_10) {
      fStack_10 = 100.0;
    }
    (**(code **)(*piVar1 + 4))(fStack_10);
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    if (*(char *)(param_1 + 0x3d) != '\0') goto LAB_005a72b1;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x3d) = 1;
  }
  if (*(char *)(param_1 + 0x3d) == '\0') {
    return;
  }
LAB_005a72b1:
  iVar4 = *(int *)(param_1 + 0x38);
  iVar2 = DAT_0150f9d4 / 2;
  if (iVar4 < iVar2) {
    iVar4 = iVar2 - iVar4;
  }
  else {
    iVar4 = iVar4 - iVar2;
  }
  fStack_4 = (float)iVar4 / (float)iVar2;
  fStack_10 = DAT_0150f738;
  iVar4 = **(int **)(param_1 + 0x18);
  uStack_c = DAT_0150f73c;
  uStack_8 = DAT_0150f740;
  uVar3 = SP::cAdjectives::UpdateThumbnail(&fStack_10);
  (**(code **)(iVar4 + 0x5c))(uVar3);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + unaff_retaddr;
  if (DAT_0150f9d4 < *(int *)(param_1 + 0x38)) {
    if (*(char *)(param_1 + 0x3c) == '\0') {
      iVar4 = **(int **)(param_1 + 0x18);
      uVar3 = FUN_00458a40(&DAT_0150f738);
      (**(code **)(iVar4 + 0x5c))(uVar3);
      *(undefined1 *)(param_1 + 0x3d) = 0;
      return;
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) % DAT_0150f9d4;
  }
  return;
}


void __thiscall FUN_005a7410(void *this,float param_1)

{
  float fVar1;
  float local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  fVar1 = 0.0;
  if (0.0 <= param_1) {
    fVar1 = param_1;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  *(float *)((int)this + 0x34) = fVar1;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    local_c = *(undefined4 *)((int)this + 0x28);
    local_10 = *(float *)((int)this + 0x24);
    local_4 = *(undefined4 *)((int)this + 0x30);
    local_8 = (*(float *)((int)this + 0x2c) - local_10) * fVar1 + local_10;
    (**(code **)(**(int **)((int)this + 0x14) + 0x60))(&local_10);
  }
  return;
}


void * __thiscall FUN_005a74a0(void *this,void *param_1)

{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  SP::cSPUISpace::HandleMessage(this,0x13,9,param_1,0x10,1);
  return this;
}


undefined4 * __fastcall FUN_005a8580(undefined4 *param_1)

{
  SP::cGonzagoPhysics::DrawHavokDebugInfo(param_1);
  *param_1 = &PTR_SP::Audio::Pixie::ReadSlot;
  param_1[1] = &PTR_LAB_013f6de4;
  return param_1;
}


undefined4 * __thiscall FUN_005a85c0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::Pixie::ReadSlot;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f6de4;
  SP::cGonzagoPhysics::DrawHavokDebugInfo(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_005a8a80(void *this,byte param_1)

{
  if (((*(int *)((int)this + 0x14) != 0) && (*(int *)((int)this + 0x18) != 0)) &&
     (param_1 != (*(byte *)(*(int *)((int)this + 0x14) + 4) & 1))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)this + 0x14))();
      (**(code **)(*(int *)this + 0x30))(3,1);
      return;
    }
    (**(code **)(*(int *)this + 0x30))(1,1);
  }
  return;
}


undefined4 * __fastcall FUN_005a8ad0(undefined4 *param_1)

{
  SP::cCastingManager::TribeMemberNeedsRemoval(param_1);
  *param_1 = &PTR_SP::Audio::Pixie::ReadSlot;
  param_1[1] = &PTR_LAB_013f6e64;
  param_1[0x14] = DAT_015e7e34;
  param_1[0x15] = DAT_015e7e38;
  param_1[0x16] = DAT_015e7e3c;
  FUN_0041cb40(param_1 + 0x17,&DAT_015e7f64);
  return param_1;
}


SP::Havok::UpdateObstacles(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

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
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    SP::Havok::UpdateObstacles(piVar1 + 4,param_3);
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


undefined4 * __thiscall FUN_005a9820(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      SP::Havok::UpdateObstacles(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = SP::cSPPlaceColonyToolStrategy::CanUseTool(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        SP::Havok::UpdateObstacles(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      SP::Havok::UpdateObstacles(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  SP::Havok::UpdateObstacles(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}


void FUN_005a98f0(void)

{
  SP::Havok::UpdateObstacles(DAT_01511038);
  PTR_LOOP_01511030 = (undefined *)&PTR_LOOP_01511030;
  PTR_LOOP_01511034 = (undefined *)&PTR_LOOP_01511030;
  DAT_01511038 = (undefined4 *)0x0;
  DAT_0151103c = 0;
  _DAT_01511040 = 0;
  return;
}


int * __thiscall FUN_005a9930(void *this,uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int local_2c [5];
  uint local_18;
  int *local_14;
  uint *local_10;
  
  puVar1 = (uint *)((int)this + 4);
  puVar4 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar4 == puVar1) || (*param_1 < puVar4[4])) {
    local_18 = *param_1;
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    FUN_0066aec0(&local_14,0);
    FUN_004e8ee0(&param_1,(int *)0x0,(int *)0x0,local_14);
    local_10 = param_1;
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_005a9820(this,&param_1,(int *)puVar4,&local_18);
    puVar4 = param_1;
    SP::cSPCommParser::IsResponseAvailable((int *)&local_14);
    SP::cSPCommParser::IsResponseAvailable(local_2c);
  }
  return (int *)(puVar4 + 5);
}


void __cdecl FUN_005a9a00(undefined4 param_1)

{
  int *piVar1;
  undefined4 *unaff_EBX;
  undefined4 *puVar2;
  undefined4 *puStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_4;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  (**(code **)(*piVar1 + 0x48))(param_1,&local_14);
  for (puVar2 = unaff_EBX; puVar2 != puStack_18; puVar2 = puVar2 + 1) {
    piVar1 = (int *)SP::cBuildingCityHall::Read();
    (**(code **)(*piVar1 + 0x2c))(*puVar2,uStack_4,&stack0xffffffe0);
  }
  if ((unaff_EBX != (undefined4 *)0x0) && (unaff_EBX[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)unaff_EBX);
  }
  return;
}


eastl::copy_SP::cGonzagoSimulator_SP::cGonzagoSimulator(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(int **)((int)this + 0x1c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = param_3;
  *(undefined4 *)((int)this + 0x28) = param_4;
  return;
}


undefined4 * __thiscall FUN_005ada00(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_LAB_013f72bc;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_013f72ac;
  SP::DrawBehaviorInfo((int *)((int)this + 0x24));
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 8))();
  }
  *(undefined ***)((int)this + 0x14) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_005ae120(int param_1)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    FUN_00488980(*(undefined4 **)(param_1 + 0x20));
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCommodityNode_EA::AutoRefCount_SP::cCommodityNode(piVar1);
      SP::cMeshSimplifier::Simplify((int)piVar1);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    FUN_00488980(*(undefined4 **)(param_1 + 0x24));
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCommodityNode_EA::AutoRefCount_SP::cCommodityNode(piVar1);
      SP::cMeshSimplifier::Simplify((int)piVar1);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    FUN_00488980(*(undefined4 **)(param_1 + 0x28));
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCommodityNode_EA::AutoRefCount_SP::cCommodityNode(piVar1);
      SP::cMeshSimplifier::Simplify((int)piVar1);
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}


void __fastcall FUN_005ae1b0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_LAB_013f7358;
  param_1[5] = &PTR_LAB_013f7348;
  iVar2 = 399;
  puVar3 = param_1 + 0xe75;
  do {
    iVar1 = puVar3[-9];
    puVar3 = puVar3 + -9;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = param_1[0x5c];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x53];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  if ((int *)param_1[0x41] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x41] + 4))();
  }
  iVar2 = param_1[0x29];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x24];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x1f];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x1a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x15];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x10];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0xb];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  param_1[5] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


SP::cGonzagoSystem::InitForGGE_::_96_::cCOMFactory_SP_SimulatorcSPHerdEffects0::cCOMFactory_SP_SimulatorcSPHerdEffects0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xb8) + 0x28);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  *(undefined4 *)((int)this + 0xd0) = param_4;
  *(undefined4 *)((int)this + 0xc0) = param_2;
  *(undefined4 *)((int)this + 0xc4) = param_3;
  *(undefined4 *)((int)this + 200) = param_2;
  *(undefined4 *)((int)this + 0xcc) = param_3;
  piVar3 = (int *)FUN_00402ab0(*(undefined4 *)((int)this + 0x20));
  iVar4 = SP::cCivModeStrategy::RegisterSimulators(*(int *)((int)this + 0x20));
  eastl::deque_SP::cCinematicManager::tQueueData_eastl::allocator_32_::DoPopFront(iVar4,piVar3);
  if (*(int *)((int)this + 0x24) != 0) {
    piVar3 = (int *)FUN_00402ab0(*(int *)((int)this + 0x24));
    iVar4 = SP::cCivModeStrategy::RegisterSimulators(*(int *)((int)this + 0x24));
    eastl::deque_SP::cCinematicManager::tQueueData_eastl::allocator_32_::DoPopFront(iVar4,piVar3);
  }
  if (*(int *)((int)this + 0x28) != 0) {
    piVar3 = (int *)FUN_00402ab0(*(int *)((int)this + 0x28));
    iVar4 = SP::cCivModeStrategy::RegisterSimulators(*(int *)((int)this + 0x28));
    eastl::deque_SP::cCinematicManager::tQueueData_eastl::allocator_32_::DoPopFront(iVar4,piVar3);
  }
  cVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(iVar1);
  if (cVar2 == '\0') {
    piVar3 = (int *)FUN_00402ab0(*(undefined4 *)((int)this + 0x20));
    pvVar5 = (void *)SP::cCivModeStrategy::RegisterSimulators(*(int *)((int)this + 0x20));
    SP::ReadSTLSequenceT_eastl::vector_SP::tCityAppearanceInfo_eastl::sp_vector_allocator(pvVar5,piVar3);
  }
  eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert(*(void **)((int)this + 0x20),*(int *)((int)this + 0xb8));
  FUN_0043cfc0(*(void **)((int)this + 0xb8),*(int *)((int)*(void **)((int)this + 0xb8) + 0x3ec),
               '\x01');
  (**(code **)(**(int **)(*(int *)((int)this + 0xb8) + 0x3ec) + 0x30))(2,1);
  iVar4 = SP::cGonzagoSystem::InitForGGE_::_36_::cCOMFactory_SP_SimulatorcSPSimulatorSpaceGame0::cCOMFactory_SP_SimulatorcSPSimulatorSpaceGame0((int)this);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 8) + -1;
    *(int *)(iVar1 + 8) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(iVar1 + 8) = 1;
      iVar4 = (*(code *)**(undefined4 **)(iVar1 + 4))(1);
    }
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}


SP::Audio::cNPCCityMusicManager::_scalar_deleting_destructor(void *this,float param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_1;
  local_8 = param_2;
  local_4 = param_3;
  uVar1 = SP::cGonzagoSimulator::PostLoad(this,(float *)((int)this + 0xc),&local_c,param_4,&param_4);
  if ((char)uVar1 != '\0') {
    SP::Audio::cNPCCityMusicManager::Write(this,*(float *)this + *(float *)((int)this + 0xc) * param_4,
                 *(float *)((int)this + 4) + *(float *)((int)this + 0x10) * param_4,
                 *(float *)((int)this + 8) + *(float *)((int)this + 0x14) * param_4);
  }
  return;
}


SP::cGonzagoSystem::HandleArgscriptMessage(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x18,"Editor",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    uVar1 = param_3[1];
    piVar2[5] = uVar1;
    if (uVar1 != 0) {
      (*(code *)**(undefined4 **)(uVar1 + 0xbc))();
    }
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}


undefined4 * __fastcall FUN_005ba060(undefined4 *param_1)

{
  SP::cGonzagoSystem::_cGonzagoSystem(param_1);
  param_1[5] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_LAB_013f7830;
  param_1[5] = &PTR_LAB_013f7820;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)((int)param_1 + 0x89) = 0;
  *(undefined1 *)((int)param_1 + 0x8a) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}


undefined4 * __thiscall FUN_005ba0f0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  FUN_0066aec0(param_1,*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2);
  SP::cSPCommManager::ShowCommEvent(&param_1,*(int **)((int)this + 0x28),*(int **)((int)this + 0x2c),(int *)*puVar1);
  puVar1[1] = param_1;
  return puVar1;
}


undefined4 * __thiscall FUN_005ba140(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_LAB_013f7830;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_013f7820;
  SP::DrawBehaviorInfo((int *)((int)this + 0x28));
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 8))();
  }
  *(undefined ***)((int)this + 0x14) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


SP::cGonzagoSystem::InitForGGE(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x1c);
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    *(int **)((int)this + 0x1c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  *(undefined4 *)((int)this + 0x50) = param_2;
  *(undefined4 *)((int)this + 100) = param_2;
  *(undefined4 *)((int)this + 0x54) = param_3;
  *(undefined4 *)((int)this + 0x68) = param_3;
  *(undefined4 *)((int)this + 0x58) = param_4;
  *(undefined4 *)((int)this + 0x6c) = param_4;
  if (*(int *)((int)this + 0x1c) != 0) {
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x33c);
  }
  *(undefined1 *)((int)this + 0x20) = 0;
  return;
}


SP::cGonzagoSystem::InitForGGE(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *this_00;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  void *this_01;
  int extraout_EAX;
  float10 fVar6;
  undefined1 auStack_b4 [36];
  undefined4 *puStack_90;
  undefined1 *puStack_8c;
  undefined1 *puStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int iVar7;
  undefined1 local_4a [2];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38 [5];
  undefined1 local_24 [36];
  
  local_48 = *(int *)(*(int *)((int)this + 0x1c) + 0x28);
  piVar1 = (int *)((int)this + 0x1c);
  if (local_48 != 0) {
    *(int *)(local_48 + 8) = *(int *)(local_48 + 8) + 1;
  }
  this_00 = (int *)((int)this + 0x28);
  SP::DrawBehaviorInfo(this_00,*(int **)((int)this + 0x28),*(int **)((int)this + 0x2c));
  eastl::vector_EA::ArgScript::cOptionsSpec_eastl::sp_vector_allocator_::DoDestroyValues(*piVar1,this_00,'\0');
  piVar5 = *(int **)((int)this + 0x2c);
  piVar4 = (int *)*this_00;
  if (piVar4 != piVar5) {
    do {
      if (*piVar4 == *piVar1) {
        if (piVar4 != piVar5) {
          uStack_70 = 0x5bcb05;
          piVar4 = eastl::vector_SP::cGonzagoSimulator_eastl::sp_vector_allocator_::push_back(piVar4 + 1,piVar5,piVar4,piVar1);
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar5);
  }
  SP::DrawBehaviorInfo(this_00,piVar4,piVar5);
  eastl::deque_SP::cCinematicManager::tQueueData_eastl::allocator_32_::DoPopFront(*piVar1,this_00);
  iVar2 = local_48;
  cVar3 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(local_48);
  if (cVar3 == '\0') {
    SP::ReadSTLSequenceT_eastl::vector_SP::tCityAppearanceInfo_eastl::sp_vector_allocator((void *)*piVar1,this_00);
  }
  iVar7 = *piVar1;
  if ((*(uint *)(iVar7 + 0xdc8) >> 0xc & 1) == 0) {
    if (((*(uint *)(iVar7 + 0xdcc) >> 0xc & 1) != 0) || ((*(uint *)(iVar7 + 0xdcc) >> 0xd & 1) != 0)
       ) {
      piVar5 = SP::cCinematicManager::HandleMessage(local_38,*(void **)(iVar7 + 0x28),0x6027fb5a);
      SP::cGonzagoSystem::InitForGGE((void *)((int)this + 0x3c),piVar5);
      if ((local_38[0] != 0) && (*(int *)(local_38[0] + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(local_38[0]);
      }
    }
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
      iVar7 = 0xf49e842;
      this_01 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(this_01,iVar7);
    }
  }
  eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator((void *)*piVar1,this_00,'\0');
  iVar7 = *piVar1;
  *(undefined4 *)((int)this + 0x5c) = param_2;
  *(undefined4 *)((int)this + 0x60) = param_3;
  local_44 = *(undefined4 *)(iVar7 + 0x48);
  local_40 = *(undefined4 *)(iVar7 + 0x4c);
  local_3c = *(undefined4 *)(iVar7 + 0x50);
  FUN_0041cb40(local_24,(undefined4 *)(iVar7 + 0x60));
  local_4a[0] = FUN_0043bbc0(*piVar1);
  puStack_88 = (undefined1 *)0x5bcc2b;
  FUN_0041cb40(auStack_80,(undefined4 *)(*piVar1 + 0xa8));
  puStack_88 = local_4a;
  puStack_8c = local_24;
  puStack_90 = &local_44;
  FUN_0041cb40(auStack_b4,(undefined4 *)(*piVar1 + 0xa8));
  iVar7 = *piVar1;
  fVar6 = SP::RegisterCinematicGameCommands((int *)*piVar1,this_00,*(undefined4 *)(iVar7 + 0x48),
                       *(undefined4 *)(iVar7 + 0x4c),*(float *)(iVar7 + 0x50));
  if ((float10)-1.0 < fVar6) {
    *(undefined1 *)((int)this + 0x70) = 1;
  }
  iVar7 = extraout_EAX;
  if (iVar2 != 0) {
    iVar7 = *(int *)(iVar2 + 8) + -1;
    *(int *)(iVar2 + 8) = iVar7;
    if (iVar7 == 0) {
      *(undefined4 *)(iVar2 + 8) = 1;
      iVar7 = (*(code *)**(undefined4 **)(iVar2 + 4))();
    }
  }
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}


SP::cGonzagoSystem::InitForGGE(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x20,"Editor",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    uVar1 = *param_3;
    piVar2[5] = param_3[1];
    piVar2[4] = uVar1;
    piVar2[6] = param_3[2];
    piVar2[7] = param_3[3];
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}


SP::cGonzagoSystem::InitForGGE(void *this,float *param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  int *this_00;
  undefined4 uVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  uint local_a0;
  int *local_9c;
  void *local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  ushort auStack_50 [2];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  int aiStack_3c [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [24];
  
  *param_2 = 3.4028235e+38;
  param_2[1] = 3.4028235e+38;
  param_2[2] = 3.4028235e+38;
  param_2[3] = -3.4028235e+38;
  param_2[4] = -3.4028235e+38;
  param_2[5] = -3.4028235e+38;
  *param_3 = 3.4028235e+38;
  param_3[1] = 3.4028235e+38;
  param_3[2] = 3.4028235e+38;
  param_3[3] = -3.4028235e+38;
  param_3[4] = -3.4028235e+38;
  param_3[5] = -3.4028235e+38;
  local_98 = this;
  if (param_4 != (undefined4 *)0x0) {
    SP::DrawBehaviorInfo(param_4,(int *)*param_4,(int *)param_4[1]);
  }
  local_60 = SP::CommWindowDebugDraw(*(int *)((int)this + 0x1c));
  local_a0 = 0;
  if (0 < local_60) {
    do {
      this_00 = (int *)SP::CommWindowDebugDraw(*(void **)((int)this + 0x1c),local_a0);
      local_9c = this_00;
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))();
      }
      uVar1 = FUN_00435d40((int)this_00);
      if (((char)uVar1 != '\0') && (uVar2 = SP::WriteSTLSequenceT_eastl::vector_SP::tCityAppearanceInfo_eastl::sp_vector_allocator((uint)this_00), (char)uVar2 == '\0')) {
        piStack_64 = this_00;
        pfVar3 = (float *)SP::cGonzagoSystem::InitForGGE((void *)((int)this + 0x48),(uint *)&piStack_64);
        fStack_5c = *pfVar3 + *param_1;
        fStack_58 = pfVar3[1] + param_1[1];
        fStack_54 = pfVar3[2] + param_1[2];
        uStack_40 = 0x3f800000;
        uStack_94 = DAT_015eac00;
        uStack_90 = DAT_015eac04;
        aiStack_3c[1] = DAT_015eabf8;
        uStack_8c = DAT_015eac08;
        aiStack_3c[0] = DAT_015eabf4;
        uStack_70 = DAT_015eac0c;
        aiStack_3c[2] = DAT_015eabfc;
        uStack_2c = DAT_015eac04;
        uStack_6c = DAT_015eac10;
        aiStack_3c[3] = DAT_015eac00;
        uStack_28 = DAT_015eac08;
        uStack_20 = DAT_015eac10;
        uStack_68 = DAT_015eac14;
        uStack_24 = DAT_015eac0c;
        uStack_1c = DAT_015eac14;
        piVar5 = this_00 + 0x18;
        piVar6 = aiStack_3c;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        }
        auStack_50[0] = 6;
        auStack_50[1] = 2;
        uStack_88 = 0x7f7fffff;
        uStack_84 = 0x7f7fffff;
        uStack_80 = 0x7f7fffff;
        fStack_b8 = 3.4028235e+38;
        fStack_b4 = 3.4028235e+38;
        fStack_b0 = 3.4028235e+38;
        uStack_7c = 0xff7fffff;
        uStack_78 = 0xff7fffff;
        uStack_74 = 0xff7fffff;
        fStack_ac = -3.4028235e+38;
        fStack_a8 = -3.4028235e+38;
        fStack_a4 = -3.4028235e+38;
        fStack_4c = fStack_5c;
        fStack_48 = fStack_58;
        fStack_44 = fStack_54;
        if (((uint)this_00[0x372] >> 7 & 1) == 0) {
          pfVar3 = EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(this_00,auStack_18,1,'\x01','\0');
          fStack_ac = pfVar3[3];
          fStack_a8 = pfVar3[4];
          fStack_a4 = pfVar3[5];
          fStack_b8 = *pfVar3;
          fStack_b4 = pfVar3[1];
          fStack_b0 = pfVar3[2];
          FUN_00409dd0(&fStack_b8,auStack_50);
        }
        else {
          eastl::copy_chooser_EA::AutoRefCount_SP::cSPCreatureMission_EA::AutoRefCount_SP::cSPCreatureMission(*(void **)((int)local_98 + 0x20),(float)this_00[0x76],(byte *)auStack_50,
                       &fStack_b8);
        }
        if (*param_2 <= param_2[3]) {
          if (fStack_b8 < *param_2) {
            *param_2 = fStack_b8;
          }
          if (param_2[3] < fStack_ac) {
            param_2[3] = fStack_ac;
          }
          if (fStack_b4 < param_2[1]) {
            param_2[1] = fStack_b4;
          }
          if (param_2[4] <= fStack_a8 && fStack_a8 != param_2[4]) {
            param_2[4] = fStack_a8;
          }
          if (fStack_b0 < param_2[2]) {
            param_2[2] = fStack_b0;
          }
          if (param_2[5] <= fStack_a4 && fStack_a4 != param_2[5]) {
            param_2[5] = fStack_a4;
          }
        }
        else {
          *param_2 = fStack_b8;
          param_2[1] = fStack_b4;
          param_2[3] = fStack_ac;
          param_2[4] = fStack_a8;
          param_2[2] = fStack_b0;
          param_2[5] = fStack_a4;
        }
        if (((uint)this_00[0x372] >> 7 & 1) != 0) {
          if (*param_3 <= param_3[3]) {
            if (fStack_b8 < *param_3) {
              *param_3 = fStack_b8;
            }
            if (param_3[3] < fStack_ac) {
              param_3[3] = fStack_ac;
            }
            if (fStack_b4 < param_3[1]) {
              param_3[1] = fStack_b4;
            }
            if (param_3[4] <= fStack_a8 && fStack_a8 != param_3[4]) {
              param_3[4] = fStack_a8;
            }
            if (fStack_b0 < param_3[2]) {
              param_3[2] = fStack_b0;
            }
            if (param_3[5] <= fStack_a4 && fStack_a4 != param_3[5]) {
              param_3[5] = fStack_a4;
            }
          }
          else {
            *param_3 = fStack_b8;
            param_3[1] = fStack_b4;
            param_3[3] = fStack_ac;
            param_3[4] = fStack_a8;
            param_3[2] = fStack_b0;
            param_3[5] = fStack_a4;
          }
        }
        if (param_4 != (undefined4 *)0x0) {
          piVar5 = (int *)param_4[1];
          if (piVar5 < (int *)param_4[2]) {
            param_4[1] = piVar5 + 1;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)this_00;
              (**(code **)(*this_00 + 4))();
            }
          }
          else {
            SP::MainBehaviorWndProc(param_4,piVar5,(int *)&local_9c);
            this_00 = local_9c;
          }
        }
      }
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 8))();
      }
      local_a0 = local_a0 + 1;
      this = local_98;
    } while ((int)local_a0 < local_60);
  }
  return;
}


uint __fastcall thunk_SP::cGameEditModeStrategy::AsInterface(int param_1)

{
  uint uVar1;
  
  uVar1 = SP::cGameEditModeStrategy::AsInterface(param_1);
  return uVar1;
}


void __fastcall thunk_spstl::contains_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_SP::cGameplayMarker(int param_1)

{
  spstl::contains_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_SP::cGameplayMarker(param_1);
  return;
}


void __fastcall FUN_005bee70(int param_1)

{
  *(undefined1 *)(param_1 + 0x90) = 1;
  SP::cGameEditModeStrategy::LoadScenario(param_1);
  return;
}


void __fastcall FUN_005bee80(int param_1)

{
  if ((*(char *)(param_1 + 0x90) == '\0') && (*(int *)(param_1 + 0x80) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x7c))(1,0);
  }
  return;
}


uint __fastcall FUN_005beeb0(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if ((*(char *)(param_1 + 0x90) == '\0') && (*(int *)(param_1 + 0x80) != 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x28))();
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}


void __thiscall FUN_005bef50(void *this,undefined4 param_1)

{
  int *piVar1;
  
  if (*(char *)((int)this + 0x90) != '\0') {
    (**(code **)(*(int *)this + 0x1c))();
  }
  if ((((*(int *)((int)this + 0x80) != 0) && (*(int *)((int)this + 0x84) != 0)) &&
      (*(int *)((int)this + 0x88) != 0)) && (*(int *)((int)this + 0x8c) != 0)) {
    (**(code **)(**(int **)((int)this + 0x88) + 0x80))(param_1);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x80))(param_1);
    if (*(int **)((int)this + 0x88) == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x88) + 0xc))(0xf15f4bd);
    }
    (**(code **)(*piVar1 + 0x1c))(0);
    if (*(int **)((int)this + 0x8c) == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x8c) + 0xc))(0xf15f4bd);
    }
    (**(code **)(*piVar1 + 0x1c))(0);
    (**(code **)(**(int **)((int)this + 0x88) + 0x38))();
    (**(code **)(**(int **)((int)this + 0x80) + 0x38))();
    (**(code **)(**(int **)((int)this + 0x84) + 0x38))();
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))(1,1);
    (**(code **)(**(int **)((int)this + 0x88) + 0x90))();
    (**(code **)(**(int **)((int)this + 0x8c) + 0x90))();
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))(1,1);
  }
  return;
}


undefined4 __cdecl FUN_005bf0a0(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x28))(*param_1,param_1[2] & 0xffffe5ff | 0xe500);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


undefined4 __cdecl FUN_005bf0e0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x2c))(*param_1,param_1[2] & 0xffffe5ff | 0xe500,param_2);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


char __cdecl FUN_005bf120(int *param_1,int *param_2,char param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = *param_1;
  uVar2 = param_1[2];
  if (param_4 == (int *)0x0) {
    piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
    param_4 = (int *)(**(code **)(*piVar4 + 0x30))(param_1,0,0);
    if (param_4 != (int *)0x0) goto LAB_005bf159;
  }
  else {
LAB_005bf159:
    uVar5 = (**(code **)(*param_4 + 0x20))();
    if ((uVar5 & 2) != 0) goto LAB_005bf175;
  }
  param_4 = (int *)SP::StreamableReadFunc_cSPColorRGB();
LAB_005bf175:
  if ((param_4 != (int *)0x0) && (param_2 != (int *)0x0)) {
    param_2[2] = iVar1;
    param_2[3] = (int)&DAT_00b1b104;
    param_2[4] = uVar2 & 0xffffe5ff | 0xe500;
    cVar3 = SP::cCivilization::NoteCitySpecialtyChange(param_2,(int)param_4,param_3);
    if (cVar3 != '\0') {
      piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      (**(code **)(*piVar4 + 0x74))(param_1,0);
      piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      (**(code **)(*piVar4 + 0x70))(param_1);
    }
    return cVar3;
  }
  return '\0';
}


undefined1 __cdecl FUN_005bf1e0(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *this;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int iVar4;
  undefined4 unaff_EDI;
  int iVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined1 local_1d;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  uint local_c [2];
  int *local_4;
  
  local_1d = 0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_4 = (int *)0x0;
  uVar1 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(param_1,0xc339d5c7,local_c,unaff_EDI,unaff_EBX);
  if ((char)uVar1 != '\0') {
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x6dac,"Editor/cCollectableItems",0);
    if (puVar2 == (undefined4 *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_00597e00(puVar2);
      if (this != (int *)0x0) {
        (**(code **)*this)();
      }
    }
    uVar3 = SP::Havok::PlanetHeightFieldShape::castRay_hkShapeRayCastInput_hkShapeRayCastOutput(this,local_4,local_c[0],0);
    if ((char)uVar3 != '\0') {
      iStack_1c = 0;
      piVar7 = param_1;
      SP::cCity::RunCitizenSimulation(param_1,(int *)0xbeac70b6,(int)&iStack_1c,&iStack_14,unaff_EBP);
      iStack_18 = 0;
      SP::cCity::RunCitizenSimulation(param_1,(int *)0xc285e3db,(int)&iStack_18,&iStack_10,piVar7);
      iVar4 = 0;
      if (0 < iStack_1c) {
        iVar5 = 0;
        do {
          uVar6 = eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_eastl::fixed_hashtable_allocator_10_16_8_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset(*(undefined4 *)(iVar5 + 8 + iStack_14),
                               *(undefined4 *)(iVar5 + iStack_14));
          eastl::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_0_0_bool(this,(uint)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0xc;
        } while (iVar4 < iStack_1c);
      }
      eastl::copy_backward_impl_1_std::random_access_iterator_tag_::do_copy_hkRigidBody((int)this);
      iVar4 = 0;
      if (0 < iStack_18) {
        iVar5 = 0;
        do {
          uVar6 = eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_eastl::fixed_hashtable_allocator_10_16_8_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset(*(undefined4 *)(iVar5 + 8 + iStack_10),
                               *(undefined4 *)(iVar5 + iStack_10));
          eastl::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_0_0_bool(this,(uint)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0xc;
        } while (iVar4 < iStack_18);
      }
      *param_2 = this;
      local_1d = 1;
      (**(code **)*this)();
    }
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))();
    }
    return local_1d;
  }
  return 0;
}


void * __thiscall FUN_005bf350(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_00422eb0(this,param_1);
  return this;
}


void __fastcall FUN_005bf380(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_LAB_013f7ae0;
  return;
}


char __cdecl FUN_005bf3a0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_ESI;
  int *unaff_retaddr;
  undefined4 *local_4;
  
  cVar2 = '\0';
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  local_4 = (undefined4 *)0x0;
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x2c))(*param_2,param_2[2]);
    if (cVar1 != '\0') {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,"Editor/cPropertyList",0);
      if (puVar4 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)SP::cCity::DoRemoveBuilding(puVar4);
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)();
        }
      }
      (**(code **)(*piVar3 + 0x34))(&local_4);
      cVar2 = FUN_005bf120(unaff_ESI,piVar3,'\0',unaff_retaddr);
      if ((cVar2 != '\0') && (local_4 != (undefined4 *)0x0)) {
        *local_4 = piVar3;
        (**(code **)*piVar3)();
      }
      (**(code **)(*piVar3 + 4))();
    }
    if (&local_4 != (undefined4 **)0x0) {
      (*(code *)local_4[1])();
    }
  }
  return cVar2;
}


undefined4 __cdecl FUN_005bf470(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EDI;
  int local_18;
  undefined1 local_14 [8];
  byte bStack_c;
  undefined2 local_4;
  undefined2 local_2;
  
  uVar2 = param_2;
  piVar1 = param_1;
  local_18 = 0;
  iVar5 = 0;
  if (((param_1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*param_1 + 0x24))(param_2,&param_1), iVar5 = local_18, cVar3 != '\0'))
     && (*(short *)((int)param_1 + 0x12) == 9)) {
    piVar4 = FUN_0041e990(param_1);
    iVar5 = *piVar4;
  }
  local_18 = iVar5 + param_3;
  local_2 = 0;
  local_4 = 0;
  FUN_00422eb0(local_14,&local_18);
  (**(code **)(*piVar1 + 0x14))(uVar2,local_14);
  if ((bStack_c & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffe4,'\0');
  }
  return unaff_EDI;
}


void __cdecl FUN_005bf610(int *param_1,int param_2)

{
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 in_stack_ffffffb4;
  undefined4 local_40;
  undefined *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  void *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  void *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
  puVar6 = (undefined4 *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  uVar2 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(param_1,0xc339d5c7,&local_34,unaff_ESI,in_stack_ffffffb4);
  if ((char)uVar2 != '\0') {
    puVar8 = (undefined4 *)0x0;
    local_14 = (void *)0x0;
    local_10 = (undefined4 *)0x0;
    local_c = (undefined4 *)0x0;
    local_28 = (void *)0x0;
    local_24 = (undefined4 *)0x0;
    local_20 = (undefined4 *)0x0;
    piVar3 = (int *)eastl::VectorBase_SP::Havok::cGonzagoHavokObject_eastl::sp_vector_allocator_::_VectorBase_SP::Havok::cGonzagoHavokObject_eastl::sp_vector_allocator(param_2);
    piVar5 = (int *)*piVar3;
    pvVar4 = (void *)0x0;
    puVar7 = puVar6;
    puVar9 = puVar8;
    if (piVar5 != piVar3) {
      do {
        local_40 = 0;
        local_3c = (undefined *)0x0;
        local_38 = 0;
        eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset(piVar5[2],piVar5[3],&local_38,&local_40);
        local_3c = &DAT_00b1b104;
        uVar2 = SP::Havok::UpdateObjectFromCreatureProxy(param_2);
        if ((char)uVar2 == '\0') {
          puVar8 = puVar9;
          if (puVar7 < local_c) {
            local_10 = puVar7 + 3;
            puVar6 = local_10;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = local_40;
              puVar7[1] = local_3c;
              puVar7[2] = local_38;
            }
          }
          else {
            SP::cFruitManager::ShutdownForPlanet(&local_14,puVar7,&local_40);
            puVar6 = local_10;
          }
        }
        else {
          puVar6 = puVar7;
          if (puVar9 < local_20) {
            local_24 = puVar9 + 3;
            puVar8 = local_24;
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = local_40;
              puVar9[1] = local_3c;
              puVar9[2] = local_38;
            }
          }
          else {
            SP::cFruitManager::ShutdownForPlanet(&local_28,puVar9,&local_40);
            puVar8 = local_24;
          }
        }
        piVar5 = (int *)*piVar5;
        pvVar4 = local_28;
        puVar7 = puVar6;
        puVar9 = puVar8;
      } while (piVar5 != piVar3);
    }
    pvVar1 = local_14;
    SP::cCity::LaunchMissileSuperweapon(param_1,0xbeac70b6,((int)puVar6 - (int)local_14) / 0xc,local_14);
    SP::cCity::LaunchMissileSuperweapon(param_1,0xc285e3db,((int)puVar8 - (int)pvVar4) / 0xc,pvVar4);
    if ((pvVar4 != (void *)0x0) && (*(int *)((int)pvVar4 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify((int)pvVar4);
    }
    if ((pvVar1 != (void *)0x0) && (*(int *)((int)pvVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify((int)pvVar1);
    }
  }
  return;
}


undefined4 __cdecl FUN_005bf7c0(int *param_1,void *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 local_14 [8];
  byte bStack_c;
  undefined2 local_4;
  undefined2 local_2;
  
  uVar1 = SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator(param_1,0x75ed3a1c,param_2,unaff_EDI,unaff_ESI);
  if ((char)uVar1 == '\0') {
    uVar2 = SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator(param_1,0x1cb70998,param_2,unaff_EDI,unaff_ESI);
    if ((char)uVar2 == '\0') {
      return uVar2 & 0xffffff00;
    }
    local_2 = 0;
    local_4 = 0;
    SP::cSPUISpace::HandleMessage(local_14,0x13,9,param_2,0x10,1);
    (**(code **)(*param_1 + 0x14))(0x75ed3a1c,local_14);
    if ((bStack_c & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&stack0xffffffe4,'\0');
    }
    uVar1 = (**(code **)(*param_1 + 0x18))(0x1cb70998);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


void __cdecl FUN_005bf860(int *param_1,void *param_2)

{
  undefined1 local_14 [8];
  byte bStack_c;
  undefined2 local_4;
  undefined2 local_2;
  
  local_2 = 0;
  local_4 = 0;
  SP::cSPUISpace::HandleMessage(local_14,0x13,9,param_2,0x10,1);
  (**(code **)(*param_1 + 0x14))();
  if ((bStack_c & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffe4,'\0');
  }
  return;
}


void __thiscall FUN_005bf950(void *this,short *param_1)

{
  short sVar1;
  int *piVar2;
  code *pcVar3;
  short *psVar4;
  
  piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x18),-0x2f192fb5,'\x01');
  if (piVar2 != (int *)0x0) {
    psVar4 = param_1;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    if ((int)psVar4 - (int)(param_1 + 1) >> 1 == 0) {
      pcVar3 = *(code **)(*piVar2 + 0x80);
      psVar4 = *(short **)((int)this + 0x24);
    }
    else {
      pcVar3 = *(code **)(*piVar2 + 0x80);
      psVar4 = param_1;
    }
    (*pcVar3)(psVar4);
  }
  piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x80))(param_1);
  }
  return;
}


undefined4 __thiscall FUN_005bf9d0(void *this,float param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *local_8;
  float local_4;
  
  piVar3 = (int *)param_1;
  if ((uint)param_1 < 0x14418c40) {
    if (param_1 == 9.7716686e-27) {
      piVar3 = param_2;
      if (*param_2 == *(int *)((int)this + 0x18)) {
        iVar5 = -0x5223ee11;
LAB_005bfb0d:
        iVar1 = param_2[2];
        piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x14),iVar5,'\x01');
        uVar4 = 0;
        if (piVar3 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 0x80))(iVar1);
        }
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    else if (param_1 == 8.7450357e-38) {
      if ((((*(char *)((int)this + 0xc) != '\0') && (iVar5 = param_2[2], *(int *)(iVar5 + 8) == 5))
          && (*(int *)(iVar5 + 0xc) == 1000)) && (*(char *)(iVar5 + 0x10) == '\x01')) {
        piVar3 = (int *)SP::GetRelationshipEvents();
        if ((char)piVar3 == '\0') {
          eastl::rbtree_node_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_::_scalar_deleting_destructor((float)*(int *)(iVar5 + 0x14),(float)*(int *)(iVar5 + 0x18),(float *)&param_2
                       ,&param_1);
          local_8 = param_2;
          local_4 = param_1;
          piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          piVar2 = (int *)(**(code **)(*piVar3 + 0x44))(&local_8);
          piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x14),0x272eb68e,'\x01');
          if (piVar2 != piVar3) {
            while (piVar2 != (int *)0x0) {
              piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
              if (piVar2 == piVar3) {
                return CONCAT31((int3)((uint)piVar2 >> 8),1);
              }
            }
            piVar2 = (int *)(**(code **)(*(int *)((int)this + -4) + 0x1c))(0);
          }
          return CONCAT31((int3)((uint)piVar2 >> 8),1);
        }
      }
    }
    else if ((param_1 == 1.3327725e-34) &&
            (piVar3 = param_2, *param_2 == *(int *)((int)this + 0x18))) {
      iVar5 = 0x5415e48;
      goto LAB_005bfb0d;
    }
  }
  else if ((param_1 == 4.2862674e+35) && (piVar3 = param_2, *param_2 == *(int *)((int)this + 0x18)))
  {
    uVar4 = FUN_005bf950((void *)((int)this + -4),(short *)param_2[2]);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)piVar3 & 0xffffff00;
}


void __fastcall FUN_005bfb70(int param_1)

{
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(param_1 + 0x18),*(int **)(param_1 + 0x34),'\x01',0x5b598fa);
  return;
}


void __fastcall FUN_005bfb90(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),-0x38314e43,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x108))(*(undefined4 *)(param_1 + 0x14));
  }
  if ((*(int *)(param_1 + 0x14) != 0) && (piVar2 = *(int **)(param_1 + 0x14), piVar2 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x272eb68e,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x108))(param_1);
  }
  iVar1 = param_1 + 4;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x2c))(iVar1,0x14418c3f,0xffffd8f1);
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x2c))(iVar1,0x7aa519dc,0xffffd8f1);
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x2c))(iVar1,0x1ee1001,0xffffd8f1);
  piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x18),0x5415e48,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x20))(iVar1,0x73127e6);
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x18),'\x01');
    piVar2 = *(int **)(param_1 + 0x18);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar2 + 8))();
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


SP::cGonzagoSystem::HandleMessage(void *this,int *param_1,int *param_2,int param_3,char param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int local_c;
  int *local_8;
  undefined4 local_4;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
  }
  piVar4 = *(int **)((int)this + 0x18);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(int **)((int)this + 0x18) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
    }
  }
  local_c = param_3;
  local_8 = (int *)0x510a95b;
  local_4 = 0x40464100;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x18),&local_c,'\x01',0x5b598fa);
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x18),param_2,'\x01',0x5b598fa);
  *(char *)((int)this + 0x11) = param_4;
  *(uint *)((int)this + 0x20) = -(uint)(param_4 != '\0') & param_5;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(int **)((int)this + 0x34) = param_2;
  SP::cGonzagoSystem::HandleMessage(this,param_1);
  iVar7 = (int)this + 4;
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar3 + 0x20))(iVar7,0x7aa519dc);
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar3 + 0x20))(iVar7,0x14418c3f);
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar3 + 0x20))(iVar7,0x1ee1001);
  piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x18),0x5415e48,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar3 + 0x20))(iVar7,0x73127e6);
  }
  piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))(1,1);
    (**(code **)(*piVar3 + 0x104))(this);
  }
  if (*(char *)((int)this + 0x11) == '\0') {
    piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
    piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x18),0x56c1e03,'\x01');
    if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xa8))();
      if (piVar3 == (int *)0x0) {
        local_8 = (int *)0x0;
      }
      else {
        local_8 = (int *)(**(code **)(*piVar3 + 0xc))(0x103c1908);
      }
      piVar3 = (int *)(**(code **)(*piVar4 + 0xa8))();
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0x103c1908);
      }
      if ((local_8 != (int *)0x0) && (piVar3 != (int *)0x0)) {
        iVar7 = 0;
        do {
          iVar1 = *local_8;
          uVar5 = (**(code **)(*piVar3 + 0x10))(iVar7);
          (**(code **)(iVar1 + 0x14))(iVar7,uVar5);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 8);
      }
    }
  }
  piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar6 = (int *)SP::cMeshSimplifier::Simplify(0xc,"Editor",0);
    piVar4 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      piVar6[2] = 0;
      piVar6[1] = (int)&PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
      *piVar6 = (int)&PTR_EA::Audio::Eapd::DefaultHashFunction;
      piVar6[1] = (int)&PTR_LAB_0149bac8;
      piVar4 = piVar6;
    }
    piVar6 = *(int **)((int)this + 0x14);
    if (piVar4 != piVar6) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)();
      }
      *(int **)((int)this + 0x14) = piVar4;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    (**(code **)(*piVar3 + 0x104))(*(undefined4 *)((int)this + 0x14));
  }
  return;
}


void __fastcall FUN_005c0990(int param_1)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x108))(param_1);
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar1 + 0xc))();
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
                    // WARNING: Could not recover jumptable at 0x005c09fa. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))();
    return;
  }
  return;
}


undefined4 * __thiscall FUN_005c0a40(void *this,byte param_1)

{
  SP::cGonzagoSystem::HandleMessage(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_005c0a60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_14;
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = 0;
  if ((iVar4 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar3 = 0;
    iVar4 = *(int *)(iVar4 + 0x8c) - *(int *)(iVar4 + 0x88) >> 3;
    local_14 = 0;
    if (0 < iVar4) {
      do {
        uVar1 = SP::CalcUp(*(void **)(param_1 + 0x14),iVar2);
        if ((char)uVar1 != '\0') {
          if (iVar2 == *(int *)(*(int *)(param_1 + 0x14) + 0xa0)) {
            local_14 = iVar3;
          }
          iVar3 = iVar3 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
      if (1 < iVar3) {
        if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))(1,1);
        }
        if ((*(int *)(param_1 + 0x20) == local_14) && (*(int *)(param_1 + 0x24) == iVar3)) {
          return;
        }
        local_10 = &_Src_01667bac;
        local_c = &_Src_01667bac;
        local_8 = &DAT_01667bae;
        FUN_0041e050(&local_10,L"%i/%i");
        (**(code **)(**(int **)(param_1 + 0x18) + 0x80))(local_10);
        *(int *)(param_1 + 0x20) = local_14;
        *(int *)(param_1 + 0x24) = iVar3;
        if ((int)((int)local_c - local_14 & 0xfffffffeU) < 3) {
          return;
        }
        if (local_14 == 0) {
          return;
        }
        SP::cMeshSimplifier::Simplify(local_14);
        return;
      }
    }
    if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))(1,0);
      return;
    }
  }
  return;
}


void __thiscall FUN_005c0ba0(void *this,float param_1)

{
  undefined4 uStack00000008;
  int *piVar1;
  float *pfVar2;
  
  uStack00000008 = 0x2f7d0004;
  if (param_1 == 0.0) {
    piVar1 = *(int **)((int)this + 0xb4);
    pfVar2 = (float *)((int)this + 0x94);
  }
  else {
    piVar1 = *(int **)((int)this + 0xb4);
    pfVar2 = &param_1;
  }
  SP::cRelationshipManager::CopyEvents(piVar1,pfVar2,0xffffffff);
  if (*(int **)((int)this + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb4) + 0x7c))(1,1);
  }
  return;
}


undefined4 * __thiscall FUN_005c1110(void *this,byte param_1)

{
  SP::cSPGonzagoWin32Window::RegisterInputWindowClass(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_005c14f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined ***pppuStack_4c;
  undefined4 uStack_48;
  undefined **local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  int iStack_30;
  int iStack_28;
  undefined4 local_10;
  undefined4 local_8;
  
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_SP::Audio::cListener::Update;
  local_8 = 0;
  local_10 = 0x5090434;
  uStack_48 = 0x5c152f;
  iVar1 = (**(code **)(*param_1 + 0x10))();
  uStack_38 = *(undefined4 *)(iVar1 + 0xc);
  iStack_30 = param_1[0xb];
  iStack_28 = param_1[0x2c];
  uStack_48 = 0x5c154c;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uStack_48 = 0;
  pppuStack_4c = &local_40;
  (**(code **)(*piVar2 + 0x14))(local_10);
  FUN_00421cf0(&pppuStack_4c);
  return;
}


undefined4 __thiscall FUN_005c1e20(void *this,undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_ESI;
  int **ppiVar7;
  int **ppiVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int *local_14;
  undefined4 *puStack_10;
  int iStack_c;
  undefined1 auStack_8 [8];
  
  iVar6 = param_1[2];
  if (param_1[2] == 0) {
    iVar6 = DAT_01514dd0;
  }
  local_14 = (int *)0x0;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar1 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  uVar4 = (**(code **)(*piVar3 + 0x2c))(*param_1,iVar6);
  if (unaff_ESI == (int *)0x0) {
    return uVar4 & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x74) = *param_1;
  puVar11 = auStack_8;
  uVar10 = 0x337bf31;
  cVar2 = (**(code **)(*unaff_ESI + 0x24))();
  if ((cVar2 != '\0') && (*(short *)((int)puStack_10 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_10);
    *(undefined1 *)((int)this + 0x50) = *(undefined1 *)puVar5;
  }
  if (((&local_14 != (int **)0x0) &&
      (cVar2 = (*(code *)local_14[9])(0x88025f5,&puStack_10), cVar2 != '\0')) &&
     (*(short *)((int)puStack_10 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_10);
    *(undefined1 *)((int)this + 0x70) = *(undefined1 *)puVar5;
  }
  SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)&local_14,0xd20d4636,(int)this + 0x54,uVar10,puVar11);
  if (((&local_14 != (int **)0x0) &&
      (cVar2 = (*(code *)local_14[9])(0x3e0a564,&puStack_10), cVar2 != '\0')) &&
     (*(short *)((int)puStack_10 + 0x12) == 10)) {
    puVar5 = FUN_0041ea00(puStack_10);
    *(undefined4 *)((int)this + 0x58) = *puVar5;
  }
  uVar9 = 0xb35d7835;
  ppiVar8 = &local_14;
  SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)&local_14,0xb35d7835,&stack0xffffffe0,uVar10,puVar11);
  *(undefined4 *)((int)this + 0x78) = 0;
  ppiVar7 = &local_14;
  SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)&local_14,0xe6a31466,(int)this + 0x7c,ppiVar8,uVar9);
  SP::cCity::RunCitizenSimulation((int *)&local_14,(int *)0x44f6c09,(int)&stack0xffffffdc,(int)this + 0x88,ppiVar7);
  if (((&local_14 != (int **)0x0) &&
      (cVar2 = (*(code *)local_14[9])(0x35eeb8b5,&puStack_10), cVar2 != '\0')) &&
     (*(short *)((int)puStack_10 + 0x12) == 10)) {
    puVar5 = FUN_0041ea00(puStack_10);
    *(undefined4 *)((int)this + 0x4c) = *puVar5;
  }
  if (iStack_c == 0) {
    SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)&local_14,0x9a6aaae5,(int)this + 0x48,uVar10,puVar11);
  }
  else {
    *(int *)((int)this + 0x48) = iStack_c;
  }
  uVar10 = FUN_006a1360((int *)&local_14,0x2e1942a8,(int)this + 0x5c,uVar10,puVar11);
  if (&local_14 != (int **)0x0) {
    uVar10 = (*(code *)local_14[1])();
  }
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
}


void __fastcall FUN_005c20b0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f7ec4;
  param_1[2] = &PTR_eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_0_0;
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(param_1 + 0x17);
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(param_1 + 0xd);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(param_1 + 3);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  return;
}


int __thiscall FUN_005c2120(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 2;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      return *(int *)this + iVar2 * 4;
    }
  }
  else {
    SP::cInteractionTarget::RemoveInteraction(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 4;
}


uint __fastcall FUN_005c2940(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x28))();
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}


void __thiscall FUN_005c2960(void *this,undefined4 param_1)

{
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x7c))(1,param_1);
  }
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x2c))(param_1);
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))(1,param_1);
  }
  return;
}


int FUN_005c2aa0(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_8;
  
  uVar2 = SP::cBuildingIndustry::AsInterface();
  piVar3 = (int *)eastl::map_EA::ResourceMan::Key_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_::operator(uVar2);
  iVar9 = piVar3[1] - *piVar3 >> 2;
  if (iVar9 < 1) {
    return iVar9;
  }
  iVar11 = 0;
  local_8 = iVar9;
  if (0 < iVar9) {
    do {
      iVar10 = iVar11;
      pvVar4 = (void *)SP::cBuildingIndustry::AsInterface();
      piVar3 = (int *)eastl::lower_bound_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_unsigned_int_eastl::map_value_compare_unsigned_int_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::less_unsigned_int(pvVar4,iVar10);
      iVar11 = iVar11 + 1;
      iVar10 = iVar11;
      if (iVar9 <= iVar11) {
        return local_8;
      }
      do {
        iVar8 = iVar10;
        pvVar4 = (void *)SP::cBuildingIndustry::AsInterface();
        piVar5 = (int *)eastl::lower_bound_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_unsigned_int_eastl::map_value_compare_unsigned_int_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::less_unsigned_int(pvVar4,iVar8);
        if ((((((*piVar3 == *piVar5) && (piVar3[1] == piVar5[1])) && (piVar3[2] == piVar5[2])) &&
             ((piVar3[3] == piVar5[3] && (piVar3[4] == piVar5[4])))) &&
            ((piVar3[5] == piVar5[5] && ((piVar3[6] == piVar5[6] && (piVar3[7] == piVar5[7])))))) &&
           (piVar3[8] == piVar5[8])) {
          puVar6 = (ushort *)SP::cCivilization::_cCivilization((int)(piVar5 + 9));
          puVar7 = (ushort *)SP::cCivilization::_cCivilization((int)(piVar3 + 9));
          do {
            uVar1 = *puVar7;
            bVar12 = uVar1 < *puVar6;
            if (uVar1 != *puVar6) {
LAB_005c2b86:
              iVar8 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_005c2b8b;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar7[1];
            bVar12 = uVar1 < puVar6[1];
            if (uVar1 != puVar6[1]) goto LAB_005c2b86;
            puVar7 = puVar7 + 2;
            puVar6 = puVar6 + 2;
          } while (uVar1 != 0);
          iVar8 = 0;
LAB_005c2b8b:
          if (iVar8 == 0) {
            local_8 = local_8 + -1;
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar9);
    } while (iVar11 < iVar9);
  }
  return local_8;
}


void __fastcall FUN_005c3000(int param_1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  float local_14;
  undefined4 uStack_10;
  float fStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  bVar1 = 3 < (int)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) & 0xfffffffcU);
  piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x10),0x5d3f56b,'\x01');
  iVar4 = *(int *)(param_1 + 0x6c);
  if ((4 < (int)(*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc) & 0xfffffffcU)) ||
     (bVar2 = false, *(char *)(iVar4 + 0x70) != '\0')) {
    bVar2 = true;
  }
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (iVar4 = FUN_005c2aa0(), iVar4 < 1))
  {
    bVar1 = false;
  }
  local_14 = 5.0;
  if ((bVar1) && (*(int **)(param_1 + 0x20) != (int *)0x0)) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x38))();
    local_14 = *(float *)(iVar4 + 0xc) + 5.0;
  }
  if ((piVar3 != (int *)0x0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x38))();
    uStack_10 = *puVar5;
    uStack_8 = puVar5[2];
    fStack_4 = ((float)puVar5[3] - (float)puVar5[1]) + local_14;
    fStack_c = local_14;
    (**(code **)(**(int **)(param_1 + 0x24) + 0x6c))(&uStack_10);
    local_14 = fStack_4 + 5.0;
  }
  if (*(int **)(param_1 + 0x28) == (int *)0x0) {
    return;
  }
  puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x28) + 0x38))();
  uStack_10 = *puVar5;
  uStack_8 = puVar5[2];
  fStack_4 = (float)puVar5[3];
  fStack_c = local_14;
  if ((bVar2) && (*(int **)(param_1 + 0x1c) != (int *)0x0)) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x38))();
    fStack_4 = *(float *)(iVar4 + 4);
  }
  else {
    if (*(int **)(param_1 + 0x2c) == (int *)0x0) goto LAB_005c31a2;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x38))();
    fStack_4 = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
  }
  fStack_4 = fStack_4 - 5.0;
LAB_005c31a2:
  (**(code **)(**(int **)(param_1 + 0x28) + 0x6c))(&uStack_10);
  return;
}


void __thiscall FUN_005c34e0(void *this,int *param_1)

{
  float *pfVar1;
  
  if (*param_1 != 0) {
    *(int *)((int)this + 200) = *param_1;
  }
  pfVar1 = (float *)(param_1 + 1);
  if ((((float)param_1[1] != _DAT_015150b0) || ((float)param_1[2] != _DAT_015150b4)) ||
     ((float)param_1[3] != _DAT_015150b8)) {
    *(float *)((int)this + 0xcc) = *pfVar1;
    *(int *)((int)this + 0xd0) = param_1[2];
    *(int *)((int)this + 0xd4) = param_1[3];
    if (*(void **)((int)this + 0x30) != (void *)0x0) {
      SP::cGonzagoPhysics::UpdateHavok(*(void **)((int)this + 0x30),pfVar1);
    }
  }
  if ((((float)param_1[4] != _DAT_015150b0) || ((float)param_1[5] != _DAT_015150b4)) ||
     ((float)param_1[6] != _DAT_015150b8)) {
    *(int *)((int)this + 0xd8) = param_1[4];
    *(int *)((int)this + 0xdc) = param_1[5];
    *(int *)((int)this + 0xe0) = param_1[6];
    if (*(void **)((int)this + 0x34) != (void *)0x0) {
      SP::cGonzagoPhysics::UpdateHavok(*(void **)((int)this + 0x34),pfVar1);
    }
  }
  SP::sHealthBarUpdateValues((int)this);
  return;
}


void __fastcall FUN_005c3e00(undefined4 *param_1)

{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[3] = 0;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::reset;
  param_1[1] = &PTR_LAB_013f7f40;
  param_1[2] = &PTR_LAB_013f7f30;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 6;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = DAT_01514eb8;
  param_1[0x34] = DAT_01514ebc;
  param_1[0x35] = DAT_01514ec0;
  param_1[0x36] = DAT_01514eb8;
  param_1[0x37] = DAT_01514ebc;
  param_1[0x38] = DAT_01514ec0;
  *(undefined1 *)(param_1 + 0x39) = 1;
  *(undefined1 *)((int)param_1 + 0xe5) = 1;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  return;
}


void __fastcall FUN_005c3f60(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::reset;
  param_1[1] = &PTR_LAB_013f7f40;
  param_1[2] = &PTR_LAB_013f7f30;
  SP::cSPHerdEffects::Init(param_1 + 0x3a);
  piVar1 = (int *)param_1[0x2d];
  if (piVar1 != (int *)0x0) {
    param_1[0x2d] = 0;
    FUN_00571db0(piVar1,param_1[0x2e],param_1[0x2f],param_1[0x30],param_1[0x31]);
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  SP::RCGetHealthStrength(param_1 + 0x22);
  FUN_00ae6970(param_1 + 0x1d);
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 8))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  return;
}


void __thiscall FUN_005c41b0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = SP::clamp_unit(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)(*piVar2 + 0xc) + 4))();
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}


bool FUN_005c5cc0(void *param_1,void *param_2)

{
  void *this;
  void *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int local_18;
  int local_14;
  int local_8;
  
  iVar2 = *(int *)((int)param_1 + 0x74) - *(int *)((int)param_1 + 0x70) >> 2;
  iVar4 = *(int *)((int)param_2 + 0x10) - *(int *)((int)param_2 + 0xc) >> 2;
  local_1c = 0;
  local_18 = 0;
  local_8 = 0;
  if (0 < iVar2) {
    do {
      this = (void *)eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(param_1,local_8);
      if (this != (void *)0x0) {
        local_1c = local_1c + 1;
        local_14 = 0;
        if (0 < iVar4) {
          do {
            this_00 = (void *)SP::cSPGonzagoWin32Window::LoadWindowSettings(param_2,local_14);
            if (*(int *)((int)this_00 + 0x5c) == 1) {
              iVar5 = 0;
              iVar3 = *(int *)((int)this_00 + 0x74) - *(int *)((int)this_00 + 0x70) >> 2;
              if (0 < iVar3) {
                do {
                  iVar1 = eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(this_00,iVar5);
                  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == *(int *)((int)this + 0xc))) &&
                      (*(int *)(iVar1 + 0x10) == *(int *)((int)this + 0x10))) &&
                     (*(int *)(iVar1 + 0x14) == *(int *)((int)this + 0x14))) {
                    SP::HealthBarsUpdate(this,(int *)((int)this + 0xc),-1,*(int *)((int)this + 0x20));
                    local_18 = local_18 + 1;
                    goto LAB_005c5da9;
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 < iVar3);
              }
            }
            local_14 = local_14 + 1;
          } while (local_14 < iVar4);
        }
      }
LAB_005c5da9:
      local_8 = local_8 + 1;
    } while (local_8 < iVar2);
  }
  return local_18 == local_1c;
}


void FUN_005c6010(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int *unaff_ESI;
  int iVar11;
  void *this;
  int iVar12;
  int local_34;
  int *local_30;
  int aiStack_2c [2];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *apiStack_8 [2];
  
  local_30 = (int *)0x0;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar5 = local_30;
  if (local_30 != (int *)0x0) {
    local_30 = (int *)0x0;
    (**(code **)(*piVar5 + 4))();
  }
  this = (void *)*param_1;
  (**(code **)(*piVar3 + 0x2c))(this,param_1[2],&local_30);
  if (unaff_ESI != (int *)0x0) {
    local_34 = 0;
    SP::cCity::RunCitizenSimulation(unaff_ESI,(int *)0xf21e733c,(int)&local_34,aiStack_2c,this);
    local_30 = (int *)0x0;
    if (0 < local_34) {
      iVar12 = 0;
      do {
        puVar9 = (undefined4 *)(iVar12 + aiStack_2c[0]);
        puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x84,"Editor",0);
        if (puVar4 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(puVar4);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))();
          }
        }
        uVar6 = eastl::quick_sort_impl_EA::AutoRefCount_SP::cSPCreatureAnimal_int_SP::_anonymous_namespace_::cSetSizeCompare(piVar5,puVar9);
        if ((char)uVar6 == '\0') {
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))();
          }
        }
        else {
          iStack_24 = piVar5[0x19];
          iStack_20 = piVar5[0x1a];
          iStack_1c = piVar5[0x1b];
          uStack_18 = 0;
          piStack_14 = (int *)0x0;
          uStack_10 = 0;
          apiStack_8[0] = (int *)0x0;
          piVar7 = (int *)SP::cBuildingCityHall::Read();
          piVar3 = apiStack_8[0];
          if (apiStack_8[0] != (int *)0x0) {
            apiStack_8[0] = (int *)0x0;
            (**(code **)(*piVar3 + 4))();
          }
          iVar10 = iStack_24;
          iVar11 = iStack_1c;
          cVar1 = (**(code **)(*piVar7 + 0x2c))(iStack_24,iStack_1c,apiStack_8);
          if (cVar1 != '\0') {
            SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piStack_14,0xb35d7835,&iStack_24,iVar10,iVar11);
          }
          piVar3 = (int *)0x0;
          piVar8 = SP::sHealthBarUpdateGfx(this,(int)local_30);
          piVar7 = (int *)0x0;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))();
            piVar7 = piVar8;
          }
          if (iStack_24 != 0) {
            piVar8 = SP::sHealthBarUpdateGfx(this,iStack_24);
            if (piVar8 == (int *)0x0) {
              puVar9 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x90,"Editor",0);
              if ((puVar9 != (undefined4 *)0x0) &&
                 (piVar8 = eastl::hashtable_int_eastl::pair_int_const_HWND_eastl::allocator_eastl::use_first_eastl::pair_int_const_HWND_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(puVar9), piVar8 != (int *)0x0)) {
                (**(code **)(*piVar8 + 4))();
                FUN_005c1e20(piVar8,&iStack_24);
                SP::sHealthBarUpdateGfx(this,piVar8);
                piVar3 = piVar8;
              }
            }
            else {
              (**(code **)(*piVar8 + 4))();
              piVar3 = piVar8;
            }
          }
          if (((piVar7 == (int *)0x0) &&
              (puVar9 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x90,"Editor",0), puVar9 != (undefined4 *)0x0))
             && (piVar8 = eastl::hashtable_int_eastl::pair_int_const_HWND_eastl::allocator_eastl::use_first_eastl::pair_int_const_HWND_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(puVar9), piVar8 != (int *)0x0)) {
            (**(code **)(*piVar8 + 4))();
            FUN_005c1e20(piVar8,&local_30);
            piVar7 = piVar8;
            if (piVar3 == (int *)0x0) {
              SP::sHealthBarUpdateGfx(this,piVar8);
            }
            else {
LAB_005c626b:
              uVar6 = SP::cSPGonzagoWin32Window::LoadWindowSettings(piVar3,(int)piVar7);
              if ((char)uVar6 == '\0') {
                SP::cSPGonzagoWin32Window::WndProc(piVar3,piVar7);
              }
            }
          }
          else if (piVar3 != (int *)0x0) goto LAB_005c626b;
          if ((piVar7 != (int *)0x0) &&
             (((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0 ||
               ((piVar7[4] - piVar7[3] & 0xfffffffcU) == 0)) ||
              ((bVar2 = FUN_005c5cc0(piVar5,piVar7), !bVar2 ||
               (iVar10 = SP::RCGetName(piVar5,&local_34), iVar10 != local_34)))))) {
            SP::cSPGonzagoWin32Window::WndProc(piVar7,piVar5);
          }
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))();
          }
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 8))();
          }
          if (piStack_14 != (int *)0x0) {
            (**(code **)(*piStack_14 + 4))();
          }
          (**(code **)(*piVar5 + 8))();
        }
        iVar12 = iVar12 + 0xc;
        local_30 = (int *)((int)local_30 + 1);
      } while ((int)local_30 < local_34);
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))();
    }
  }
  return;
}


undefined4 * __thiscall FUN_005c6590(void *this,byte param_1)

{
  SP::sRolloverVehicleUpdate(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


int __fastcall FUN_005c65e0(int param_1)

{
  return param_1 + 0x3c;
}


void __fastcall FUN_005c6710(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
                    // WARNING: Could not recover jumptable at 0x005c6725. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))();
    return;
  }
  return;
}


bool __thiscall FUN_005c6730(void *this,int param_1)

{
  byte bVar1;
  
  if (param_1 != 0) {
    eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_eastl::fixed_hashtable_allocator_10_16_8_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    bVar1 = SP::Havok::UpdateObjectFromCreatureProxy(param_1);
    return bVar1 != 0;
  }
  return true;
}


void __thiscall FUN_005c6ec0(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
    }
    *(int **)((int)this + 4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return;
}


void __fastcall FUN_005c6f00(int param_1)

{
  int *piVar1;
  int local_10 [2];
  undefined4 local_8;
  
  local_8 = 0x522f9cd;
  if (param_1 == 0) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = param_1 + 0xc;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(local_8,local_10,0);
  return;
}


void __fastcall FUN_005c6f40(int param_1)

{
  int *piVar1;
  int local_10 [2];
  undefined4 local_8;
  
  local_8 = 0x522f9ce;
  if (param_1 == 0) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = param_1 + 0xc;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(local_8,local_10,0);
  return;
}


void __thiscall FUN_005c6f80(void *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int *unaff_retaddr;
  undefined4 in_stack_00000014;
  
  *(undefined4 *)((int)this + 0x28) = in_stack_00000014;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x20))((int)this + 0x20,0x47a9a20);
  SP::HealthBarsUpdate(this,unaff_ESI,unaff_retaddr);
  return;
}


void __fastcall FUN_005c70d0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void *this;
  void *this_00;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  
  iVar5 = FUN_00401020();
  this = (void *)normal_scanPoundName(iVar5);
  if ((this != (void *)0x0) && (*(int *)(param_1 + 0x18) != 0)) {
    this_00 = (void *)SP::cMeshSimplifier::Simplify(100,"Editor",0);
    if (this_00 == (void *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0xc);
      piVar6 = SP::Havok::CreateShape(this_00,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),
                            *(undefined4 *)(iVar5 + 0x14),*(int *)(*(int *)(param_1 + 0x10) + 0x2c),
                            0x14880158,0,1);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    SP::cPlanetModel::cCubeCornerHash::operator(this,*(void **)(param_1 + 0xc),*(int **)(param_1 + 0x10),(char)piVar6);
    SP::cPlanetImpostorManager::GenerateImpostorKeys(this,2);
    piVar7 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    piVar7 = (int *)(**(code **)(*piVar7 + 4))();
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x34))();
    fVar1 = *pfVar8;
    fVar2 = pfVar8[1];
    fVar3 = pfVar8[2];
    fVar4 = pfVar8[3];
    pfVar8 = (float *)(**(code **)(**(int **)(param_1 + 0x18) + 0x38))();
    SP::cGameEditModeStrategy::Read(this,(pfVar8[2] + *pfVar8) * 0.5,(pfVar8[3] + pfVar8[1]) * 0.5,
                 (fVar3 - fVar1) * 0.05,(fVar4 - fVar2) * 0.0);
    if (piVar6 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005c7245. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar6 + 8))();
      return;
    }
  }
  return;
}


uint __fastcall FUN_005c7c10(int param_1)

{
  void *this;
  void *this_00;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc) >> 2) {
    do {
      this = (void *)SP::sHealthBarUpdateGfx(*(void **)(param_1 + 0xc),*(int *)(param_1 + 0x10));
      if (*(int *)(param_1 + 0x14) < *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2) {
        do {
          this_00 = (void *)eastl::pair_unsigned_int_const_cSPColorRGB_::pair_unsigned_int_const_cSPColorRGB(this,*(int *)(param_1 + 0x14));
          if (*(int *)(param_1 + 0x18) <
              *(int *)((int)this_00 + 0x10) - *(int *)((int)this_00 + 0xc) >> 2) {
            do {
              iVar1 = SP::cSPGonzagoWin32Window::LoadWindowSettings(this_00,*(int *)(param_1 + 0x18));
              if (*(int *)(param_1 + 0x1c) < *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2)
              goto LAB_005c7d25;
              *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
              *(undefined4 *)(param_1 + 0x1c) = 0;
            } while (*(int *)(param_1 + 0x18) <
                     *(int *)((int)this_00 + 0x10) - *(int *)((int)this_00 + 0xc) >> 2);
          }
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          *(undefined4 *)(param_1 + 0x18) = 0;
        } while (*(int *)(param_1 + 0x14) <
                 *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(int *)(param_1 + 0x18) < *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2) {
        do {
          iVar1 = SP::cSPGonzagoWin32Window::LoadWindowSettings(this,*(int *)(param_1 + 0x18));
          if (*(int *)(param_1 + 0x1c) < *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2) {
LAB_005c7d25:
            return CONCAT31((int3)((uint)(iVar1 + 0x70) >> 8),1);
          }
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          *(undefined4 *)(param_1 + 0x1c) = 0;
        } while (*(int *)(param_1 + 0x18) <
                 *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2);
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(undefined4 *)(param_1 + 0x18) = 0;
      iVar1 = *(int *)(param_1 + 0xc);
    } while (*(int *)(param_1 + 0x10) < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc) >> 2);
  }
  return iVar1 + 0xcU & 0xffffff00;
}


eastl::rbtree_SP::cSPCreatureAnimal_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::less_SP::cSPCreatureAnimal_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_1_1_::lower_bound(void *this,undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  pvVar2 = (void *)SP::sHealthBarUpdateGfx(*(void **)((int)this + 0xc),*(int *)((int)this + 0x10));
  if (pvVar2 != (void *)0x0) {
    if (0 < (int)(*(int *)((int)pvVar2 + 0x38) - *(int *)((int)pvVar2 + 0x34) & 0xfffffffcU)) {
      pvVar2 = (void *)eastl::pair_unsigned_int_const_cSPColorRGB_::pair_unsigned_int_const_cSPColorRGB(pvVar2,*(int *)((int)this + 0x14));
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *(undefined4 *)((int)pvVar2 + 0x74);
    }
    pvVar2 = (void *)SP::cSPGonzagoWin32Window::LoadWindowSettings(pvVar2,*(int *)((int)this + 0x18));
    if (pvVar2 != (void *)0x0) {
      iVar1 = *(int *)((int)pvVar2 + 0x50);
      if (param_2 != (int *)0x0) {
        *param_2 = *(int *)((int)this + 0x1c) % iVar1;
      }
      if (param_3 != (int *)0x0) {
        *param_3 = *(int *)((int)this + 0x1c) / iVar1;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)((int)this + 0x18);
      }
      uVar3 = eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(pvVar2,*(int *)((int)this + 0x1c));
      return uVar3;
    }
  }
  return 0;
}


eastl::copy_chooser_cSPVector4_cSPVector4(void *this,undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_005c7c10((int)this);
  if ((char)uVar1 == '\0') {
    return 0;
  }
  do {
    iVar2 = eastl::rbtree_SP::cSPCreatureAnimal_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::less_SP::cSPCreatureAnimal_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_1_1_::lower_bound(this,param_1,param_2,param_3,param_4);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar1 = FUN_005c7c10((int)this);
  } while ((char)uVar1 != '\0');
  return 0;
}


undefined4 * __thiscall FUN_005c8440(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_char_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_char_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::DoRehash;
  *(undefined ***)((int)this + 8) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_char_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_char_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::DoRehash;
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare((int *)((int)this + 0x70));
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


eastl::vector_cSPVector4_eastl::sp_vector_allocator_::push_back(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  iVar2 = (**(code **)(*(int *)this + 0x20))(param_1,0x4785a3d,param_3,param_4);
  iVar1 = *unaff_ESI;
  if (iVar2 == iVar1) {
    return iVar1;
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(iVar2 + 0xc))();
  }
  *unaff_ESI = iVar2;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xc) + 4))();
    return *unaff_ESI;
  }
  return iVar2;
}


void __fastcall FUN_005c8cc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2;
  if (0 < iVar3) {
    do {
      eastl::rbtree_iterator_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_::rbtree_iterator_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4(*(int *)(*(int *)(param_1 + 0x20) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + iVar3 * 4) + 8))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x005c8d29. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))();
      return;
    }
  }
  return;
}


undefined4 __cdecl FUN_005ca960(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x8ed27e7a);
    return uVar1;
  }
  return 0;
}


void __thiscall FUN_005ca980(void *this,float param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2;
  if (0 < iVar2) {
    do {
      SP::cSPGonzagoWin32Window::AddCheckbox(*(void **)(*(int *)((int)this + 0x34) + iVar1 * 4),param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}


void __fastcall FUN_005cb380(void *param_1)

{
  uint uVar1;
  undefined4 local_4;
  
  uVar1 = FUN_005c2940(*(int *)((int)param_1 + 100));
  local_4 = CONCAT31((int3)((uint)param_1 >> 8),(char)uVar1 == '\0');
  SP::cSPIdentity::GetIDColorIDFromColor(param_1,local_4);
  return;
}


void __fastcall FUN_005cb420(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::DoRehash;
  param_1[1] = &PTR_LAB_013f8448;
  FUN_00ae6970(param_1 + 0x12);
  SP::cSPHerdEffects::OnTick(param_1 + 0xd);
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  return;
}


eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_wchar_t_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_wchar_t_eastl::allocator_1_1_::DoFreeNode(byte *param_1,undefined4 param_2,undefined4 *param_3,undefined **param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  bool bVar9;
  
  pbVar7 = (byte *)0x13f84d4;
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    bVar9 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_005cbba0:
      iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_005cbba5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar9 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_005cbba0;
    pbVar2 = pbVar2 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_005cbba5:
  uVar5 = 0;
  if (iVar3 != 0) {
    pcVar8 = "PlayAudio";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar9 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_005cbbd4:
        iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_005cbbd9;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar9 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_005cbbd4;
      pbVar2 = pbVar2 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_005cbbd9:
    if (iVar3 != 0) {
      pcVar8 = "GetDirectory";
      do {
        bVar1 = *param_1;
        bVar9 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_005cbc60:
          uVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_005cbc65;
        }
        if (bVar1 == 0) break;
        bVar1 = param_1[1];
        bVar9 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_005cbc60;
        param_1 = param_1 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_005cbc65:
      if (uVar6 == 0) {
        uVar5 = SP::cCelestialBody::cCelestialBody(*param_3,param_4);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      return uVar6 & 0xffffff00;
    }
    if (*param_4 == (undefined *)0x0) {
      piVar4 = (int *)cSPUIMinimapWin::DoMessage();
      if (piVar4 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar4 + 0x20))();
        uVar5 = FUN_00435ed0(*param_3,uVar5);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      uVar5 = FUN_00435ed0(*param_3,0);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    uVar5 = FUN_00435ed0(*param_3,*param_4);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


undefined4 * __fastcall FUN_005ccbb0(undefined4 *param_1)

{
  SP::cCivilization::AsInterface_1(param_1);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::equal_range;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  cSPBoundingBox::Transform(param_1 + 2,L"UnsetName");
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bae;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bae;
  return param_1;
}


void __thiscall FUN_005cd160(void *this,short *param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x18),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}


uint __thiscall FUN_005cdb30(void *this,float param_1,int param_2)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = eastl::VectorBase_cSPVector3_eastl::fixed_vector_allocator_12_64_4_0_1_::DoFree(param_2);
  fVar2 = FUN_004a5b70(param_1);
  return (*(int *)((int)this + 0x74) -
         (int)(((float)fVar2 * -0.5) /
              (*(float *)((int)this + 0x11c) * 2.0 * 0.25 + *(float *)((int)this + 0x11c)))) * 0x400
         | (*(int *)((int)this + 0x34) << 0xb | uVar1) << 5 | 2;
}


void __thiscall FUN_005cdbf0(void *this,float *param_1,undefined4 *param_2,void *param_3)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *unaff_ESI;
  undefined4 local_d0 [2];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_30;
  undefined1 local_20;
  
  EA::ResourceMan::DatabaseDirectoryFiles::OpenRecord(local_d0);
  local_30 = 0;
  local_20 = 7;
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x20,0x24);
  *(undefined2 *)((int)pvVar1 + 4) = 0x20;
  EA::ArgScript::cExpression::EvalBool(pvVar1,param_1,0x3c23d70a);
  uStack_c8 = *param_2;
  uStack_c4 = param_2[1];
  uStack_c0 = param_2[2];
  uStack_bc = param_2[3];
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0xd0,0x2a);
  *(undefined2 *)((int)pvVar1 + 4) = 0xd0;
  piVar2 = EA::ResourceMan::SetupDatabaseDirectoryFilesInternal(pvVar1,(undefined4 *)&stack0xffffff20);
  if ((*(short *)(unaff_ESI + 1) != 0) &&
     (*(short *)((int)unaff_ESI + 6) = *(short *)((int)unaff_ESI + 6) + -1,
     *(short *)((int)unaff_ESI + 6) == 0)) {
    (**(code **)*unaff_ESI)(1);
  }
  piVar2[0x19] = *(int *)((int)this + 0x60);
  piVar2[0xe] = 1;
  EA::Text::StyleManager::_StyleManager(param_3,piVar2,1);
  EA::Internet::HTTPClient::ConnectToServer(piVar2);
  return;
}


void __thiscall FUN_005ce210(void *this,byte param_1)

{
  if ((*(void **)((int)this + 0xf4) != (void *)0x0) && (*(int *)((int)this + 0xf8) != 0)) {
    FUN_005a8a80(*(void **)((int)this + 0xf4),param_1);
    FUN_005a8a80(*(void **)((int)this + 0xf8),param_1);
  }
  return;
}


void __fastcall FUN_005ce250(int param_1)

{
  eastl::vector_SP::tCityAppearanceInfo_eastl::sp_vector_allocator_::size(*(int *)(param_1 + 0xe8));
  return;
}


eastl::vector_EA::AutoRefCount_SP::cSPCreatureMission_eastl::sp_vector_allocator_::DoInsertValue(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
        param_4[4] = param_2[4];
      }
      param_2 = param_2 + 5;
      param_4 = param_4 + 5;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


undefined4 * __thiscall FUN_005d1240(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar1 * 0x14,"Editor",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 5;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureMission_eastl::sp_vector_allocator_::DoInsertValue(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}


int * __thiscall FUN_005d12c0(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0x14;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x14) < uVar3) {
      puVar6 = SP::cMotiveTuning::SetValues(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 5;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 5;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x14;
    if (uVar4 < uVar3) {
      FUN_00951bf0(puVar6,puVar6 + uVar4 * 5,puVar1);
      param_1 = (int *)piVar5[1];
      eastl::vector_EA::AutoRefCount_SP::cSPCreatureMission_eastl::sp_vector_allocator_::DoInsertValue(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x14) * 0x14),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x14;
      return this;
    }
    FUN_00951bf0(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x14;
  }
  return this;
}


undefined4 * __cdecl FUN_005d13f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 3;
    puVar1 = param_1 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        FUN_005d1240(puVar2 + 1,puVar1 + 1);
      }
      param_1 = param_1 + 9;
      puVar1 = puVar1 + 9;
      param_3 = param_3 + 9;
      puVar2 = puVar2 + 9;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


void __thiscall FUN_005d2480(void *this,float param_1)

{
  int *piVar1;
  int *piVar2;
  float local_68;
  int local_64;
  int local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1 != 0.0) {
    local_68 = param_1;
    piVar1 = (int *)rw::math::vpu::operator_1_2((void *)((int)this + 0xcc),&local_64,(uint *)&local_68);
    if (*piVar1 == (int)this + 0xd0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = SP::cEmpire::IsPlayerControlled((void *)((int)this + 0xcc),(uint *)&local_68);
    }
    SP::cSPMissionManagerBase::Write(this,piVar1);
    local_68 = *(float *)((int)param_1 + 0x1d8);
    local_1c = *(undefined4 *)((int)param_1 + 0x4c);
    local_18 = *(undefined4 *)((int)param_1 + 0x50);
    local_50 = 0x3f800000;
    local_3c = 0x3f800000;
    local_28 = 0x3f800000;
    local_20 = *(undefined4 *)((int)param_1 + 0x48);
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_24 = 0;
    local_14 = 0;
    FUN_004a92c0((undefined4 *)((int)param_1 + 0x60),&local_50);
    eastl::remove_copy_EA::AutoRefCount_SP::cSPCreatureMission_EA::AutoRefCount_SP::cSPCreatureMission_SP::cSPCreatureTutorialMission(&local_50,0);
    piVar2 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPCreatureMission_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPCreatureMission_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(this,local_60,local_68,&local_50);
    *piVar1 = *piVar2;
    piVar1[1] = piVar2[1];
    piVar1[2] = piVar2[2];
    piVar1[3] = piVar2[3];
  }
  return;
}


