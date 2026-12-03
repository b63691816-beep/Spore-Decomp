// [PDB] hkWorld::getCollisionDispatcher - see headers/hkWorld.h
// [PDB] authentic signature: thiscall hkCollisionDispatcher * (this: const hkWorld *; void)
// [PDB] hkWorld::getCollisionDispatcher - see headers/hkWorld.h
// [PDB] authentic signature: thiscall hkCollisionDispatcher * (this: const hkWorld *; void)
undefined1 __thiscall hkWorld::getCollisionDispatcher(void *this,int param_1,int param_2)

{
  char cVar1;
  char extraout_AL;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  ushort *puVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  int *local_210;
  int *local_20c;
  undefined4 auStack_208 [3];
  undefined4 local_1fc [2];
  int local_1f4;
  int local_1ec;
  undefined4 local_1e4;
  undefined4 local_1cc;
  undefined4 local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  undefined4 local_1a0 [89];
  int aiStack_3c [13];
  int iStack_8;
  
  pfnAPC_010829f0();
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x24) == -0x5d1af66d) {
      piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x14))(2,0);
      cVar1 = (**(code **)(*piVar6 + 0x1c))(1000);
      if (cVar1 == '\0') {
        return 0;
      }
      **(undefined1 **)((int)this + 0x4d8) = 1;
      iVar3 = FUN_00576140((int)this);
      if (((iVar3 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
         (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
        **(undefined1 **)((int)this + iVar3 * 0x14 + 0x508) = 1;
      }
      SP::cCollidable::GetCenterPoint((int)this);
      piVar6 = (int *)((int)this + 0xd0);
      if (*(int *)((int)this + 0xd0) != 0) {
        return 1;
      }
      piVar8 = (int *)*piVar6;
      if (piVar8 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar8 + 8))();
      }
      FUN_0057d710(this,(float *)(param_1 + 0xc),(float)piVar6,
                   (char)*(undefined4 *)((int)this + 0x28));
      if (*piVar6 == 0) {
        return 1;
      }
      SP::cCollisionSolver::PlaneClip((int)this);
      uVar10 = SP::cGonzagoPhysics::ShutdownForGameMode((int)this);
      if ((char)uVar10 != '\0') {
        FUN_00573970((int)this);
      }
      FUN_005724a0((int)this);
      uVar2 = (**(code **)(*(int *)this + 0x2c))
                        (1000,*(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x2c),0)
      ;
      eastl::hashtable_iterator_eastl::pair_unsigned_int_const_SP::cPhysicsNounTuning_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_SP::cPhysicsNounTuning_0_0(this,*piVar6);
      return uVar2;
    }
    if (*(int *)(param_1 + 0x24) != -0x36248865) {
      return 1;
    }
    piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar8 = (int *)0x2;
    piVar6 = (int *)(**(code **)(*piVar6 + 0x14))(2,0);
    cVar1 = (**(code **)(*piVar6 + 0x1c))(1000);
    if (cVar1 != '\0') {
      SP::SphereHullTest(this,0,1);
      SP::cCollidable::GetCenterPoint((int)this);
      if (*(int *)((int)this + 0xd0) != 0) {
        return 1;
      }
      piVar6 = (int *)SP::cBuildingCityHall::Read();
      iVar3 = *piVar6;
      piVar11 = GonzagoHintConditions((int *)&stack0xfffffde4);
      uVar10 = *(undefined4 *)(iStack_8 + 0x14);
      piVar6 = *(int **)(iStack_8 + 0xc);
      cVar1 = (**(code **)(iVar3 + 0x2c))(piVar6,uVar10,piVar11);
      if ((cVar1 != '\0') &&
         (uVar12 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piVar8,0x22e8410,&stack0xfffffde0,piVar6,uVar10),
         (char)uVar12 != '\0')) {
        cVar1 = (char)*(undefined4 *)((int)this + 0x28);
        piVar8 = FUN_00c463d0((int *)((int)this + 0xd0));
        FUN_0057d710(this,(float *)&stack0xfffffde0,(float)piVar8,cVar1);
        SP::cCollisionSolver::PlaneClip((int)this);
        uVar10 = SP::cGonzagoPhysics::ShutdownForGameMode((int)this);
        if ((char)uVar10 != '\0') {
          FUN_00573970((int)this);
        }
        FUN_005724a0((int)this);
        uVar2 = (**(code **)(*(int *)this + 0x2c))
                          (1000,*(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x2c),
                           0);
        eastl::hashtable_iterator_eastl::pair_unsigned_int_const_SP::cPhysicsNounTuning_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_SP::cPhysicsNounTuning_0_0(this,*(int *)((int)this + 0xd0));
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))();
        }
        return uVar2;
      }
      if (piVar8 == (int *)0x0) {
        return 1;
      }
      (**(code **)(*piVar8 + 4))();
      return 1;
    }
    return 0;
  }
  if (param_2 != -0x1333c9a9) {
    return 1;
  }
  *(undefined1 *)(*(int *)((int)this + 0x4d8) + 0xc) = 1;
  iVar3 = FUN_00576140((int)this);
  if (((iVar3 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
     (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
    *(undefined1 *)(*(int *)((int)this + iVar3 * 0x14 + 0x508) + 0xc) = 1;
  }
  uVar12 = *(uint *)(param_1 + 0x24);
  if (0xbd110a25 < uVar12) {
    if (uVar12 != 0xdee3d8a8) {
      return 1;
    }
    if (*(int *)((int)this + 0x3c4) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_005ca940(*(int *)((int)this + 0x3c4));
    }
    if (*(int *)((int)this + 0x98) != 0) {
      pvVar5 = *(void **)((int)this + 0x3c4);
      local_20c._0_1_ = '\x01';
      iVar4 = FUN_005ca9c0((int)pvVar5);
      iVar4 = eastl::pair_unsigned_int_const_cSPColorRGB_::pair_unsigned_int_const_cSPColorRGB(pvVar5,iVar4);
      if ((iVar4 != 0) && (cVar1 = SP::ColorRGBToU32(iVar4), cVar1 == '\0')) {
        local_20c._0_1_ = '\0';
      }
      uVar10 = SP::SPCreatureProxy::StepDeltaTime(*(uint *)(*(int *)((int)this + 0x98) + 0x58));
      SP::cSPCommManager::ShowCommEvent(local_1a0);
      SP::cSPCommManager::ShowCommEvent(local_1a0,uVar10);
      uVar10 = FUN_004b29b0(local_1a0,*(undefined4 *)(param_1 + 0xc),(char)local_20c);
      if ((char)uVar10 != '\0') {
        SP::cCivilization::GetNPCReceivedGiftFromPlayer(local_1a0,*(void **)((int)this + 0x98),-1);
        *(undefined1 *)((int)this + 0x4b2) = 1;
        FUN_00586410(this,'\0',(int *)0x0);
        pvVar5 = *(void **)((int)this + 0x98);
        if ((((*(int *)((int)this + 0x154) == 0) ||
             (cVar1 = SP::nRouter::FindBestPositionAroundObstacle(*(int *)((int)this + 0x154)), cVar1 == '\0')) &&
            (pvVar5 != (void *)0x0)) && (*(void **)((int)this + 0x150) != (void *)0x0)) {
          SP::nRouter::FindBestPositionAroundObstacle(*(void **)((int)this + 0x150),pvVar5);
        }
        if (iVar3 == -1) {
          iVar3 = 0;
          do {
            iVar4 = aiStack_3c[iVar3];
            if (iVar4 != 0) {
              FUN_00421c80(local_1fc,0);
              local_1cc = 0x5090434;
              local_1e4 = 0;
              local_1f4 = iVar4;
              local_1ec = iVar3;
              piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
              (**(code **)(*piVar6 + 0x14))(local_1cc,local_1fc,0);
              FUN_00421cf0(local_1fc);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 3);
        }
        DAT_015e4eec = DAT_015e4eec + 1;
        FUN_00435f40(0x1d6253c0,0xbd1e7359,(float)DAT_015e4eec,0);
        puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
        if (puVar7 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_0059d960(puVar7);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))();
          }
        }
        eastl::rbtree_int_int_eastl::less_int_eastl::fixed_node_pool_20_32_4_0_1_eastl::use_self_int_0_1_::_rbtree_int_int_eastl::less_int_eastl::fixed_node_pool_20_32_4_0_1_eastl::use_self_int_0_1(piVar6,0x9e810fb3,0,*(undefined4 *)((int)this + 0x98),0,0,0,0,0xffffffff,
                     0x3f800000);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))();
        }
      }
      SP::cSPCommManager::ShowCommEvent(local_1a0);
      return 1;
    }
    return 1;
  }
  if (uVar12 == 0xbd110a25) {
    SP::cCitySimulator::OnTick(0x108a5376);
    DAT_015e4eec = DAT_015e4eec + 1;
    FUN_00435f40(0x1d6253c0,0x8b9ebc64,(float)DAT_015e4eec,0);
    return 1;
  }
  if (uVar12 != 0x674ab27) {
    if (uVar12 != 0x17d37d90) {
      return 1;
    }
    if (*(int *)((int)this + 0x98) == 0) {
      return 1;
    }
    if (*(int *)((int)this + 0x2a0) == 0) {
      return 1;
    }
    if (*(int *)((int)this + 0x3c4) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_cSPColorRGB_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_cSPColorRGB_1_1_::reset(*(int *)((int)this + 0x3c4));
    }
    FUN_004b2bb0(*(void **)((int)this + 0x2a0),*(undefined4 *)(param_1 + 0xc));
    if (iVar3 != -1) {
      pvVar5 = *(void **)((int)this + 0x3c4);
      iVar4 = FUN_005ca9c0((int)pvVar5);
      pvVar5 = (void *)eastl::pair_unsigned_int_const_cSPColorRGB_::pair_unsigned_int_const_cSPColorRGB(pvVar5,iVar4);
      if ((pvVar5 != (void *)0x0) && (cVar1 = SP::ColorRGBToU32((int)pvVar5), cVar1 == '\0')) {
        FUN_005c2d30(pvVar5,&local_1bc);
        eastl::pair_eastl::rbtree_iterator_eastl::pair_int_const_SP::cSPConversationDialog_eastl::pair_int_const_SP::cSPConversationDialog_eastl::pair_int_const_SP::cSPConversationDialog_bool_::pair_eastl::rbtree_iterator_eastl::pair_int_const_SP::cSPConversationDialog_eastl::pair_int_const_SP::cSPConversationDialog_eastl::pair_int_const_SP::cSPConversationDialog_bool(*(void **)((int)this + 0x2a0),local_1b8,local_1b4,local_1b0,iVar3);
      }
    }
    SP::cCivilization::GetNPCReceivedGiftFromPlayer(*(void **)((int)this + 0x2a0),*(void **)((int)this + 0x98),iVar3);
    *(undefined1 *)((int)this + 0x4b2) = 1;
    FUN_00586410(this,'\x01',(int *)0x0);
    FUN_00421c80(local_1fc,0);
    local_1f4 = *(undefined4 *)(param_1 + 0xc);
    local_1cc = 0x5090434;
    local_1e4 = 0;
    local_1ec = iVar3;
    piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar6 + 0x14))(local_1cc,local_1fc,0);
    SP::cCitySimulator::OnTick(0xb6da7093);
    DAT_015e4eec = DAT_015e4eec + 1;
    FUN_00435f40(0x1d6253c0,0x401b14c3,(float)DAT_015e4eec,0);
    FUN_00421cf0(auStack_208);
    return 1;
  }
  if (*(int *)((int)this + 0x98) == 0) {
    return 1;
  }
  iVar3 = SP::SPCreatureProxy::StepDeltaTime(*(uint *)(*(int *)((int)this + 0x98) + 0x58));
  puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1a0,"Editor",0);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = SP::cSPCommManager::ShowCommEvent(puVar7);
  }
  SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo(&local_20c,puVar7);
  piVar6 = local_20c;
  SP::cSPCommManager::ShowCommEvent(local_20c,iVar3);
  puVar13 = (uint *)0x0;
  local_210 = (int *)0x0;
  piVar8 = SP::cCollidable::AddForce((int *)&local_210);
  FUN_004badd0(param_1 + 0xc,piVar8,puVar13);
  if (extraout_AL != '\0') {
    iVar4 = 0;
    uVar12 = 0x811c9dc5;
    puVar9 = (ushort *)(**(code **)(*local_210 + 4))();
    local_20c = (int *)FUN_00932f30(puVar9,uVar12,iVar4);
    uVar10 = FUN_004bbe90(iVar3);
    if ((char)uVar10 == '\0') {
      uVar10 = anonymous_namespace_::GetTimeOfDay(iVar3);
      if ((char)uVar10 == '\0') goto LAB_00591a89;
      FUN_004b4930(piVar6,local_210,*(int **)((int)this + 0x3c0),(int)local_20c);
    }
    else {
      FUN_004b4470(piVar6,local_210,*(int **)((int)this + 0x3c0),(int)local_20c);
    }
    SP::cCivilization::GetNPCReceivedGiftFromPlayer(piVar6,*(void **)((int)this + 0x98),-1);
    SP::cSPCommManager::ShowCommEvent(*(void **)((int)this + 0x2a0),*(void **)((int)this + 0x98));
    *(undefined1 *)((int)this + 0x4b2) = 1;
    local_20c = (int *)0x0;
    puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x2c,"Editor",0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_00572ae0(puVar7);
    }
    SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo(&local_20c,piVar8);
    piVar8 = local_20c;
    spstl::iterator_range_eastl::vector_SP::cCachedSpatialObject_eastl::sp_vector_allocator_0_::operator(this,(int)local_20c);
    piVar8[6] = *(int *)(param_1 + 0xc);
    piVar8[7] = *(int *)(param_1 + 0x10);
    piVar8[8] = *(int *)(param_1 + 0x14);
    piVar8[9] = -1;
    piVar8[10] = param_1;
    FUN_00586410(this,'\0',piVar8);
    if ((*(void **)((int)this + 0x150) != (void *)0x0) &&
       (iVar3 = SP::nRouter::IntersectsTreeOrObstacle(*(void **)((int)this + 0x150),1), iVar3 != 0)) {
      pvVar5 = *(void **)((int)this + 0x98);
      if (((*(int *)((int)this + 0x154) == 0) ||
          (cVar1 = SP::nRouter::FindBestPositionAroundObstacle(*(int *)((int)this + 0x154)), cVar1 == '\0')) &&
         ((pvVar5 != (void *)0x0 && (*(void **)((int)this + 0x150) != (void *)0x0)))) {
        SP::nRouter::FindBestPositionAroundObstacle(*(void **)((int)this + 0x150),pvVar5);
      }
    }
    SP::cCitySimulator::OnTick(0xb6da7093);
    DAT_015e4eec = DAT_015e4eec + 1;
    FUN_00435f40(0x1d6253c0,0x401b14c3,(float)DAT_015e4eec,0);
    (**(code **)(*piVar8 + 8))();
  }
LAB_00591a89:
  eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCombatant_EA::AutoRefCount_SP::cCombatant((int *)&local_210);
  if (piVar6 == (int *)0x0) {
    return 1;
  }
  (**(code **)(*piVar6 + 4))();
  return 1;
}


// [PDB] eastl::VectorBase<hkPhantom *,eastl::sp_vector_allocator>::~VectorBase<hkPhantom *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_hkPhantom___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<hkPhantom *,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::VectorBase<hkPhantom *,eastl::sp_vector_allocator>::~VectorBase<hkPhantom *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_hkPhantom___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<hkPhantom *,eastl::sp_vector_allocator> *; void)
void __cdecl eastl::VectorBase_hkPhantom_eastl::sp_vector_allocator_::_VectorBase_hkPhantom_eastl::sp_vector_allocator(int *param_1,undefined4 param_2)

{
  FUN_0093a6c0(param_1,param_2,1);
  return;
}


// [PDB] eastl::VectorBase<SP::Havok::cGonzagoHavokObject,eastl::sp_vector_allocator>::~VectorBase<SP::Havok::cGonzagoHavokObject,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::Havok::cGonzagoHavokObject,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::VectorBase<SP::Havok::cGonzagoHavokObject,eastl::sp_vector_allocator>::~VectorBase<SP::Havok::cGonzagoHavokObject,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::Havok::cGonzagoHavokObject,eastl::sp_vector_allocator> *; void)
void __fastcall eastl::VectorBase_SP::Havok::cGonzagoHavokObject_eastl::sp_vector_allocator_::_VectorBase_SP::Havok::cGonzagoHavokObject_eastl::sp_vector_allocator(eastl::VectorBase<SP::Havok::cGonzagoHavokObject,eastl::sp_vector_allocator> *param_1)

{
  return param_1 + 0x6d80;
}


// [PDB] eastl::operator!=<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> *, const eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> *)
// [PDB] eastl::operator!=<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> *, const eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> *)
undefined4 __fastcall eastl::operator_eastl::pair_unsigned_int_const_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6d74);
}


// [PDB] eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> - see headers/eastl/pair_EA__ResourceMan__Key_const__SP__Havok__cCachedShape_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> *; const eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> *)
// [PDB] eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> - see headers/eastl/pair_EA__ResourceMan__Key_const__SP__Havok__cCachedShape_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> *; const eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> *)
void __thiscall eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape(eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> *this, const eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> *param_1)

{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 28000) - *(int *)((int)this + 0x6d5c) >> 2))
  {
    return *(undefined4 *)(*(int *)((int)this + 0x6d5c) + param_1 * 4);
  }
  return 0;
}


// [PDB] eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__hkRigidBody____eastl__use_firs_69f9f77e.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::hash_node<eastl::pair<unsigned int const ,hkRigidBody *>,0> *, unsigned int)
// [PDB] eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__hkRigidBody____eastl__use_firs_69f9f77e.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::hash_node<eastl::pair<unsigned int const ,hkRigidBody *>,0> *, unsigned int)
undefined4 __cdecl eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = *(int **)(param_2 + 4);
  iVar3 = *piVar2;
  piVar4 = piVar2;
  if (iVar3 == 0) {
    piVar4 = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  while (iVar3 != piVar2[*(int *)(param_2 + 8)]) {
    iVar3 = *(int *)(iVar3 + 0x10);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


// [PDB] eastl::fixed_node_pool<20,32,4,0,1>::fixed_node_pool<20,32,4,0,1> - see headers/eastl/fixed_node_pool_20_32_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_node_pool<20,32,4,0,1> *; const eastl::fixed_node_pool<20,32,4,0,1> *)
// [PDB] eastl::fixed_node_pool<20,32,4,0,1>::fixed_node_pool<20,32,4,0,1> - see headers/eastl/fixed_node_pool_20_32_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_node_pool<20,32,4,0,1> *; const eastl::fixed_node_pool<20,32,4,0,1> *)
void __cdecl eastl::fixed_node_pool_20_32_4_0_1_::fixed_node_pool_20_32_4_0_1(eastl::fixed_node_pool<20,32,4,0,1> *param_1, const eastl::fixed_node_pool<20,32,4,0,1> *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if ((param_1 != param_2) && (piVar2 = param_1 + 2, param_1 + 2 != param_2)) {
    while ((*param_1 != *piVar2 || (param_1[1] != piVar2[1]))) {
      piVar3 = piVar2 + 2;
      param_1 = piVar2;
      piVar2 = piVar3;
      if (piVar3 == param_2) {
        return param_2;
      }
    }
    piVar2 = param_1;
    if (param_1 != param_2) {
      while (param_1 = param_1 + 2, param_1 != param_2) {
        iVar1 = param_1[1];
        if ((*piVar2 != *param_1) || (piVar2[1] != iVar1)) {
          piVar2[2] = *param_1;
          piVar2[3] = iVar1;
          piVar2 = piVar2 + 2;
        }
      }
      param_2 = piVar2 + 2;
    }
  }
  return param_2;
}


// [PDB] eastl::fixed_hashtable_allocator<10,16,8,4,0,1>::allocate - see headers/eastl/fixed_hashtable_allocator_10_16_8_4_0_1_.h
// [PDB] authentic signature: thiscall void * (this: eastl::fixed_hashtable_allocator<10,16,8,4,0,1> *; unsigned int, int)
// [PDB] eastl::fixed_hashtable_allocator<10,16,8,4,0,1>::allocate - see headers/eastl/fixed_hashtable_allocator_10_16_8_4_0_1_.h
// [PDB] authentic signature: thiscall void * (this: eastl::fixed_hashtable_allocator<10,16,8,4,0,1> *; unsigned int, int)
undefined4 * __thiscall eastl::fixed_hashtable_allocator_10_16_8_4_0_1_::allocate(void *this,int param_1)

{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x2c) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),"Editor",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}


// [PDB] eastl::VectorBase<hkRigidBody *,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_hkRigidBody___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<hkRigidBody *,eastl::sp_vector_allocator> *; hkRigidBody * *, unsigned int)
// [PDB] eastl::VectorBase<hkRigidBody *,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_hkRigidBody___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<hkRigidBody *,eastl::sp_vector_allocator> *; hkRigidBody * *, unsigned int)
undefined4 * __thiscall eastl::VectorBase_hkRigidBody_eastl::sp_vector_allocator_::DoFree(void *this,int param_1)

{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x14) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),"Editor",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > &>::rbtree_iterator<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__eastl__pair_hkRigidBody___hkRigidBody______e7a8112b.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > &> *; const eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > > *)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > &>::rbtree_iterator<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__eastl__pair_hkRigidBody___hkRigidBody______e7a8112b.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > &> *; const eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > > *)
void __thiscall eastl::rbtree_iterator_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_::rbtree_iterator_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody(eastl::rbtree_iterator<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > &> *this, const eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > > *param_1)

{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0xe0) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),"Editor",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}


// [PDB] eastl::fixed_node_pool<20,32,4,0,1>::deallocate - see headers/eastl/fixed_node_pool_20_32_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_node_pool<20,32,4,0,1> *; void *, unsigned int)
// [PDB] eastl::fixed_node_pool<20,32,4,0,1>::deallocate - see headers/eastl/fixed_node_pool_20_32_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_node_pool<20,32,4,0,1> *; void *, unsigned int)
void __thiscall eastl::fixed_node_pool_20_32_4_0_1_::deallocate(void *this,uint param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = eastl::rbtree_iterator_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_::rbtree_iterator_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[0x38];
        puVar1[0x38] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    SP::cMeshSimplifier::Simplify((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}


void __thiscall eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_commit_hkPhantom(void *this,uint param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_005940e0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[2];
        puVar1[2] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    SP::cMeshSimplifier::Simplify((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,1,0>::DoAllocateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int_32aa48ec.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,unsigned int> > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,1,0> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,1,0>::DoAllocateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int_32aa48ec.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,unsigned int> > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,1,0> *; void)
void __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_1_0_::DoAllocateNode(void *this,int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[4];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            SP::cMeshSimplifier::Simplify((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}


void __cdecl eastl::copy_impl_1_std::random_access_iterator_tag_::do_copy_hkRigidBody(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  if (param_3 == 0) {
    *param_1 = (int)param_2;
    return;
  }
  do {
    *param_2 = *param_4;
    param_3 = param_3 + -1;
    param_2[1] = param_4[1];
    param_2 = param_2 + 2;
  } while (param_3 != 0);
  *param_1 = (int)param_2;
  return;
}


// [PDB] checkerlib::vector_3::operator*= - see headers/checkerlib/vector_3.h
// [PDB] authentic signature: thiscall checkerlib::vector_3 * (this: checkerlib::vector_3 *; const float)
// [PDB] checkerlib::vector_3::operator*= - see headers/checkerlib/vector_3.h
// [PDB] authentic signature: thiscall checkerlib::vector_3 * (this: checkerlib::vector_3 *; const float)
checkerlib::vector_3 * __thiscall checkerlib::vector_3::operator(checkerlib::vector_3 *this, const float param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction((undefined4 *)((int)this + 0x1c),iVar1,0x60,0x18,8);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x60;
  *(undefined4 *)((int)this + 0x2c) = 0x18;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = FUN_00921360((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = eastl::VectorBase_hkRigidBody_eastl::sp_vector_allocator_::DoFree(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}


// [PDB] checkerlib::operator*
// [PDB] authentic signature: near_c checkerlib::matrix_3x3 (const checkerlib::matrix_3x3 *, const checkerlib::matrix_3x3 *)
// [PDB] checkerlib::operator*
// [PDB] authentic signature: near_c checkerlib::matrix_3x3 (const checkerlib::matrix_3x3 *, const checkerlib::matrix_3x3 *)
checkerlib::matrix_3x3 __thiscall checkerlib::operator(const checkerlib::matrix_3x3 *this, const checkerlib::matrix_3x3 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),"Editor",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1;
    /* TODO: Восстановить копирование памяти -> Structure (40 bytes) (Ghidra copy loop removed) */
  }
  puVar1[10] = 0;
  return;
}


// [PDB] checkerlib::operator*
// [PDB] authentic signature: near_c checkerlib::matrix_3x3 (const checkerlib::matrix_3x3 *, const checkerlib::matrix_3x3 *)
// [PDB] checkerlib::operator*
// [PDB] authentic signature: near_c checkerlib::matrix_3x3 (const checkerlib::matrix_3x3 *, const checkerlib::matrix_3x3 *)
checkerlib::matrix_3x3 __thiscall checkerlib::operator(const checkerlib::matrix_3x3 *this, const checkerlib::matrix_3x3 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),"Editor",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
  }
  puVar1[4] = 0;
  return;
}


// [PDB] checkerlib::operator*
// [PDB] authentic signature: near_c checkerlib::matrix_3x3 (const checkerlib::matrix_3x3 *, const checkerlib::matrix_3x3 *)
// [PDB] checkerlib::operator*
// [PDB] authentic signature: near_c checkerlib::matrix_3x3 (const checkerlib::matrix_3x3 *, const checkerlib::matrix_3x3 *)
checkerlib::matrix_3x3 __thiscall checkerlib::operator(const checkerlib::matrix_3x3 *this, const checkerlib::matrix_3x3 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),"Editor",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
  }
  puVar1[2] = 0;
  return;
}


// [PDB] checkerlib::matrix_to_quaternion
// [PDB] authentic signature: near_c checkerlib::vector_4 (const checkerlib::matrix_3x3 *)
// [PDB] checkerlib::matrix_to_quaternion
// [PDB] authentic signature: near_c checkerlib::vector_4 (const checkerlib::matrix_3x3 *)
void __thiscall checkerlib::matrix_to_quaternion(void *this,int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"Editor",0);
  if (puVar1 + 2 != (int *)0x0) {
    puVar1[2] = *param_1;
    puVar1[3] = param_1[1];
  }
  *puVar1 = this;
  puVar1[1] = *(undefined4 *)((int)this + 4);
  **(int **)((int)this + 4) = (int)puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  return;
}


// [PDB] hkEntity::getNumConstraints - see headers/hkEntity.h
// [PDB] authentic signature: thiscall int (this: const hkEntity *; void)
// [PDB] hkEntity::getNumConstraints - see headers/hkEntity.h
// [PDB] authentic signature: thiscall int (this: const hkEntity *; void)
void __thiscall hkEntity::getNumConstraints(void *this,int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char local_8 [4];
  uint local_4;
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  iVar5 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar5 + uVar6 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar5 = checkerlib::operator(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00593e70(this,local_4);
      }
      iVar1 = uVar6 * 4;
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = iVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if ((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = (int)puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar5 + uVar6 * 4;
  return;
}





// [PDB] SP::Havok::ToSPCollisionInfo
// [PDB] authentic signature: near_c void (SP::cCollisionInfo *, const SP::Havok::cHavokCollisionInfo *)
// [PDB] SP::Havok::ToSPCollisionInfo
// [PDB] authentic signature: near_c void (SP::cCollisionInfo *, const SP::Havok::cHavokCollisionInfo *)
void __thiscall __thiscall SP::Havok::ToSPCollisionInfo(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0x38]) {
    if (*param_2 == *local_8) goto LAB_00594f1c;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00594f1c:
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}


// [PDB] SP::Havok::UpdateObjectFromCreatureProxy
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::SPCreatureProxy *, bool8)
// [PDB] SP::Havok::UpdateObjectFromCreatureProxy
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::SPCreatureProxy *, bool8)
uint __fastcall __thiscall SP::Havok::UpdateObjectFromCreatureProxy(int param_1)

{
  uint local_8 [2];
  
  FUN_00a7bf40((void *)(param_1 + 0x4d00),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(uint *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4)) {
    return ~(uint)(*(byte *)(local_8[0] + 8) >> 2) & 1;
  }
  return local_8[0] & 0xffffff00;
}


// [PDB] SP::Havok::UpdateObjectFromCreatureProxy
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::SPCreatureProxy *, bool8)
// [PDB] SP::Havok::UpdateObjectFromCreatureProxy
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::SPCreatureProxy *, bool8)
byte __fastcall __thiscall SP::Havok::UpdateObjectFromCreatureProxy(int param_1)

{
  int local_8 [2];
  
  FUN_00a7bf40((void *)(param_1 + 0x4d00),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4)) {
    return *(byte *)(local_8[0] + 8) & 1;
  }
  FUN_005949d0((void *)(param_1 + 0x148c),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x1490) + *(int *)(param_1 + 0x1494) * 4)) {
    return 0;
  }
  return *(byte *)(param_1 + 0xc);
}


// [PDB] SP::Havok::UpdateObjectFromCreatureProxy
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::SPCreatureProxy *, bool8)
// [PDB] SP::Havok::UpdateObjectFromCreatureProxy
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::SPCreatureProxy *, bool8)
uint __fastcall __thiscall SP::Havok::UpdateObjectFromCreatureProxy(int param_1)

{
  uint uVar1;
  int local_8 [2];
  
  FUN_00a7bf40((void *)(param_1 + 0x4d00),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4)) {
    return *(byte *)(local_8[0] + 8) >> 1 & 1;
  }
  uVar1 = FUN_005949d0((void *)(param_1 + 0x148c),local_8,(uint *)&stack0x00000004);
  return uVar1 & 0xffffff00;
}


// [PDB] SP::Havok::UpdateObjectFromCreatureProxy
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::SPCreatureProxy *, bool8)
// [PDB] SP::Havok::UpdateObjectFromCreatureProxy
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, SP::SPCreatureProxy *, bool8)
undefined4 __fastcall __thiscall SP::Havok::UpdateObjectFromCreatureProxy(int param_1)

{
  int local_8 [2];
  
  FUN_005949d0((void *)(param_1 + 0x148c),local_8,(uint *)&stack0x00000004);
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x1490) >> 8),
                  local_8[0] !=
                  *(int *)(*(int *)(param_1 + 0x1490) + *(int *)(param_1 + 0x1494) * 4));
}


// [PDB] SP::Havok::FireSound
// [PDB] authentic signature: near_c void (unsigned int, float, float, unsigned int, float, float, const hkVector4 *)
// [PDB] SP::Havok::FireSound
// [PDB] authentic signature: near_c void (unsigned int, float, float, unsigned int, float, float, const hkVector4 *)
void __cdecl __thiscall SP::Havok::FireSound(int *param_1,void *param_2)

{
  void *this;
  int *piVar1;
  uint uVar2;
  uint local_28;
  uint uStack_24;
  undefined4 uStack_20;
  int aiStack_1c [2];
  char cStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  this = param_2;
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_1_0_::DoAllocateNode(param_2,*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  *(undefined4 *)((int)this + 0xc) = 0;
  local_28 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
  FUN_0093a780(piVar1,&local_28,1,0);
  uVar2 = 0;
  if (local_28 != 0) {
    do {
      piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
      eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::erase(piVar1,&uStack_24,1,0);
      (**(code **)(*param_1 + 0x1c))();
      piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
      FUN_0093a6c0(piVar1,&param_2,1);
      (**(code **)(*param_1 + 0x1c))();
      uStack_10 = uStack_24;
      uStack_c = uStack_20;
      uStack_8 = param_2._0_1_;
      hkEntity::getNumConstraints(this,aiStack_1c,&uStack_10);
      if (cStack_14 == '\0') {
        *(undefined1 *)(aiStack_1c[0] + 8) = param_2._0_1_;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_28);
  }
  (**(code **)(*param_1 + 0x1c))();
  return;
}


// [PDB] SP::Havok::FireSound
// [PDB] authentic signature: near_c void (unsigned int, float, float, unsigned int, float, float, const hkVector4 *)
// [PDB] SP::Havok::FireSound
// [PDB] authentic signature: near_c void (unsigned int, float, float, unsigned int, float, float, const hkVector4 *)
void __thiscall SP::Havok::FireSound(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uStack_8;
  undefined4 uStack_4;
  
  puVar2 = param_2;
  puVar4 = (undefined4 *)0x0;
  for (puVar1 = (undefined4 *)*param_2; puVar1 != param_2; puVar1 = (undefined4 *)*puVar1) {
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
  param_2 = puVar4;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  for (puVar1 = (undefined4 *)*puVar2; puVar1 != puVar2; puVar1 = (undefined4 *)*puVar1) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
    uStack_4 = puVar1[3];
    uStack_8 = puVar1[2];
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
    FUN_0093ab10(piVar3,&uStack_8,1,0);
  }
                    // WARNING: Could not recover jumptable at 0x00595865. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))();
  return;
}





// [PDB] SP::Havok::ApplyBuoyancyForce
// [PDB] authentic signature: near_c void (float, SP::cSpatialObject *, SP::cLocomotiveObject *, hkRigidBody *, const float, const float)
// [PDB] SP::Havok::ApplyBuoyancyForce
// [PDB] authentic signature: near_c void (float, SP::cSpatialObject *, SP::cLocomotiveObject *, hkRigidBody *, const float, const float)
void * __fastcall __thiscall SP::Havok::ApplyBuoyancyForce(void *param_1)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  local_18 = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(&local_18,(int)param_1 + 0x43c,0x1800,0x18,8);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x1c3c;
  local_8 = 0x18;
  local_10 = (int)param_1 + 0x43c;
  uVar1 = FUN_00921340();
  FUN_00594500(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = FUN_009213c0(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00593e70(param_1,uVar1);
  }
  return param_1;
}


// [PDB] SP::Havok::ApplyBuoyancyForce
// [PDB] authentic signature: near_c void (float, SP::cSpatialObject *, SP::cLocomotiveObject *, hkRigidBody *, const float, const float)
// [PDB] SP::Havok::ApplyBuoyancyForce
// [PDB] authentic signature: near_c void (float, SP::cSpatialObject *, SP::cLocomotiveObject *, hkRigidBody *, const float, const float)
int __thiscall __thiscall SP::Havok::ApplyBuoyancyForce(void *this,uint *param_1)

{
  int local_1c [3];
  uint local_10;
  uint local_c;
  undefined1 local_8;
  
  FUN_00a7bf40(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = 0;
    hkEntity::getNumConstraints(this,local_1c,&local_10);
  }
  return local_1c[0] + 8;
}


// [PDB] SP::Havok::ApplyBuoyancyForce
// [PDB] authentic signature: near_c void (float, SP::cSpatialObject *, SP::cLocomotiveObject *, hkRigidBody *, const float, const float)
// [PDB] SP::Havok::ApplyBuoyancyForce
// [PDB] authentic signature: near_c void (float, SP::cSpatialObject *, SP::cLocomotiveObject *, hkRigidBody *, const float, const float)
void * __fastcall __thiscall SP::Havok::ApplyBuoyancyForce(void *param_1)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  local_18 = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(&local_18,(int)param_1 + 0x13c,0x600,0x18,8);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x73c;
  local_8 = 0x18;
  local_10 = (int)param_1 + 0x13c;
  uVar1 = FUN_00921340();
  FUN_00594600(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = FUN_009213c0(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00593e70(param_1,uVar1);
  }
  return param_1;
}


// [PDB] SP::Havok::ApplyBuoyancyForce
// [PDB] authentic signature: near_c void (float, SP::cSpatialObject *, SP::cLocomotiveObject *, hkRigidBody *, const float, const float)
// [PDB] SP::Havok::ApplyBuoyancyForce
// [PDB] authentic signature: near_c void (float, SP::cSpatialObject *, SP::cLocomotiveObject *, hkRigidBody *, const float, const float)
int __thiscall __thiscall SP::Havok::ApplyBuoyancyForce(void *this,uint *param_1)

{
  int local_1c [3];
  uint local_10;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00a7bf40(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = 0;
    local_4 = 0;
    hkEntity::getNumConstraints(this,local_1c,&local_10);
  }
  return local_1c[0] + 8;
}


// [PDB] SP::Havok::GetShapeFromPackfile
// [PDB] authentic signature: near_c hkShape * (hkPackfileReader *)
// [PDB] SP::Havok::GetShapeFromPackfile
// [PDB] authentic signature: near_c hkShape * (hkPackfileReader *)
hkShape * __fastcall __thiscall SP::Havok::GetShapeFromPackfile(hkPackfileReader *param_1)

{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 3) * -8;
  return;
}


// [PDB] eastl::reverse_iterator<eastl::rbtree_iterator<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > &> >::operator* - see headers/eastl/reverse_iterator_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__eastl__pair_hkRigi_65ab55ad.h
// [PDB] authentic signature: thiscall eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > * (this: const eastl::reverse_iterator<eastl::rbtree_iterator<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > &> > *; void)
// [PDB] eastl::reverse_iterator<eastl::rbtree_iterator<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > &> >::operator* - see headers/eastl/reverse_iterator_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__eastl__pair_hkRigi_65ab55ad.h
// [PDB] authentic signature: thiscall eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > * (this: const eastl::reverse_iterator<eastl::rbtree_iterator<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > &> > *; void)
void * __thiscall eastl::reverse_iterator_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_::operator(void *this,int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  local_18 = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(&local_18,(int)this + 0x4c,0x60,0x18,8);
  local_4 = (int)this + 0x34;
  local_c = (int)this + 0xac;
  local_8 = 0x18;
  local_10 = (int)this + 0x4c;
  uVar2 = FUN_00921340();
  checkerlib::vector_3::operator(this,uVar2);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)this + 0x10) = 0x461c4000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  uVar2 = FUN_009213c0(&local_18,*(uint *)((int)this + 0xc));
  if (*(uint *)((int)this + 8) < uVar2) {
    FUN_00593e70(this,uVar2);
  }
  puVar3 = *(uint **)(param_1 + 4);
  puVar1 = puVar3 + *(int *)(param_1 + 8);
  puVar4 = (uint *)*puVar3;
  if (puVar4 == (uint *)0x0) {
    puVar3 = puVar3 + 1;
    uVar2 = *puVar3;
    while (uVar2 == 0) {
      puVar3 = puVar3 + 1;
      uVar2 = *puVar3;
    }
    puVar4 = (uint *)*puVar3;
  }
  SP::Havok::BreakableConstraintListener::BreakableConstraintListener(this,puVar4,puVar3,(uint *)*puVar1);
  return this;
}


// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__Havok__cCachedS_bd4bce98.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; unsigned int, const EA::ResourceMan::KeyHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<EA::ResourceMan::Key> *, const eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> > *, const eastl::allocator *)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__Havok__cCachedS_bd4bce98.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; unsigned int, const EA::ResourceMan::KeyHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<EA::ResourceMan::Key> *, const eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> > *, const eastl::allocator *)
void * eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0(int param_1,void *param_2,int param_3)

{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 8,"Editor",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}


// [PDB] eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,0,0>,bool>::pair<eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,0,0>,bool> - see headers/eastl/pair_eastl__hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy__49dc4e6d.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,0,0>,bool> *; const eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,0,0> *, const bool8 *)
// [PDB] eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,0,0>,bool>::pair<eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,0,0>,bool> - see headers/eastl/pair_eastl__hashtable_iterator_eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy__49dc4e6d.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,0,0>,bool> *; const eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,0,0> *, const bool8 *)
undefined4 __thiscall eastl::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_0_0_bool(void *this,uint param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined3 extraout_var;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  
  bVar1 = SP::Havok::UpdateObjectFromCreatureProxy((int)this);
  uVar2 = CONCAT31(extraout_var,bVar1);
  if ((bVar1 == 0) &&
     ((uVar2 = *(int *)((int)this + 0x6d70) - param_3, param_3 == 0 || (-1 < (int)uVar2)))) {
    *(uint *)((int)this + 0x6d70) = uVar2;
    pbVar3 = (byte *)SP::Havok::ApplyBuoyancyForce((void *)((int)this + 0x4d00),&param_1);
    *pbVar3 = *pbVar3 | 3;
    uVar4 = checkerlib::matrix_to_quaternion((void *)((int)this + 0x6d80),(int *)&param_1);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}


// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkRigidBody____eastl_bc11f0db.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0> * * (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkRigidBody____eastl_bc11f0db.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0> * * (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
undefined4 __fastcall eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  
  pbVar1 = (byte *)SP::Havok::ApplyBuoyancyForce((void *)(param_1 + 0x4d00),(uint *)&stack0x00000004);
  *pbVar1 = *pbVar1 & 0xfc;
  uVar2 = FUN_005945b0((void *)(param_1 + 0x6d80),(int *)&stack0x00000004);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkRigidBody____eastl_bc11f0db.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0> * * (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkRigidBody____eastl_bc11f0db.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0> * * (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
undefined4 __fastcall eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00595d40((void *)(param_1 + 0x148c),(uint *)&stack0x00000004);
  return *(undefined4 *)(iVar1 + 0x18);
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__hkRigidBody____eastl__fixed_hashtab_65f54a40.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,hkRigidBody *>,0> * *, unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__hkRigidBody____eastl__fixed_hashtab_65f54a40.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,hkRigidBody *>,0> * *, unsigned int)
undefined4 * __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),"Editor",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    eastl::reverse_iterator_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_::operator(puVar1 + 1,(int)(param_1 + 1));
  }
  puVar1[0x38] = 0;
  return puVar1;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeBuckets - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__hkRigidBody____eastl__fixed_hashtab_65f54a40.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,hkRigidBody *>,0> * *, unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeBuckets - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__hkRigidBody____eastl__fixed_hashtab_65f54a40.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,hkRigidBody *>,0> * *, unsigned int)
uint __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeBuckets(void *this,uint param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined8 local_8;
  
  local_8 = FUN_00595040((int)this);
  SP::cSPUIAssetDataTelemetry::PublishedByUser((void *)((int)this + 0x10),(int *)&param_1,(uint *)&local_8);
  if (param_1 != (int)this + 0x14U) {
    uVar1 = eastl::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_0_0_bool(this,**(uint **)(param_1 + 0x18),(*(uint **)(param_1 + 0x18))[1],param_3);
    return uVar1;
  }
  return param_1 & 0xffffff00;
}


// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::DoFreeNodes - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__Havok__cCachedS_bd4bce98.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0> * *, unsigned int)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::DoFreeNodes - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__Havok__cCachedS_bd4bce98.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0> * *, unsigned int)
char __thiscall eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::DoFreeNodes(void *this,int *param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  void *_Dst;
  void *_Src;
  byte bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *_Dst_00;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  SP::cSPUIAssetDataTelemetry::PublishedByUser((void *)((int)this + 0x10),&local_10,&param_2);
  if (local_10 == (int)this + 0x14) {
    return '\0';
  }
  iVar7 = 0;
  iVar8 = *(int *)(local_10 + 0x1c) - *(int *)(local_10 + 0x18) >> 3;
  param_2 = CONCAT31(param_2._1_3_,1);
  local_c = -1;
  if (0 < iVar8) {
    do {
      local_8 = *(uint *)(*(int *)(local_10 + 0x18) + iVar7 * 8);
      local_4 = *(uint *)(*(int *)(local_10 + 0x18) + 4 + iVar7 * 8);
      piVar4 = (int *)FUN_00595d40((void *)((int)this + 0x148c),&local_8);
      bVar2 = SP::Havok::UpdateObjectFromCreatureProxy((int)this);
      if ((bVar2 == 0) && ((param_4 == -1 || (*piVar4 < param_4)))) {
        if ((local_c == -1) || (local_c == *piVar4)) {
          bVar2 = 1;
        }
        else {
          bVar2 = 0;
        }
        param_2 = CONCAT31(param_2._1_3_,(byte)param_2 & bVar2);
        puVar1 = (uint *)param_1[1];
        local_c = *piVar4;
        if (puVar1 < (uint *)param_1[2]) {
          param_1[1] = (int)(puVar1 + 2);
          if (puVar1 != (uint *)0x0) {
            *puVar1 = local_8;
            puVar1[1] = local_4;
          }
        }
        else {
          FUN_00595870(param_1,puVar1,&local_8);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  puVar6 = (undefined4 *)param_1[1];
  _Dst_00 = (undefined4 *)*param_1;
  uVar5 = (int)puVar6 - (int)_Dst_00 >> 3;
  if (1 < (int)uVar5) {
    if ((byte)param_2 == '\0') {
      FUN_00595000(_Dst_00,(int)puVar6);
    }
    else if (param_4 == 1) {
      iVar7 = SP::sBackgroundMapLookupColor(&DAT_01601760,uVar5);
      _Dst = (void *)*param_1;
      _Src = (void *)param_1[1];
      uVar5 = *(uint *)((int)_Dst + iVar7 * 8);
      param_3 = *(uint *)((int)_Dst + iVar7 * 8 + 4);
      param_2 = uVar5;
      memcpy(_Dst,_Src,0);
      param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 3) * -8;
      puVar1 = (uint *)param_1[1];
      if ((uint *)param_1[2] <= puVar1) {
        FUN_00595870(param_1,puVar1,&param_2);
        cVar3 = FUN_00597410(this,param_1,0);
        return cVar3;
      }
      param_1[1] = (int)(puVar1 + 2);
      if (puVar1 != (uint *)0x0) {
        *puVar1 = uVar5;
        puVar1[1] = param_3;
        cVar3 = FUN_00597410(this,param_1,0);
        return cVar3;
      }
    }
    else if (_Dst_00 != puVar6) {
      puVar6 = _Dst_00 + 2;
      iVar7 = 0;
      do {
        if (iVar7 < param_4) {
          _Dst_00 = _Dst_00 + 2;
          puVar6 = puVar6 + 2;
        }
        else {
          if (puVar6 < (undefined4 *)param_1[1]) {
            memcpy(_Dst_00,puVar6,param_1[1] - (int)puVar6);
          }
          param_1[1] = param_1[1] + -8;
        }
        iVar7 = iVar7 + 1;
      } while (_Dst_00 != (undefined4 *)param_1[1]);
      cVar3 = FUN_00597410(this,param_1,0);
      return cVar3;
    }
  }
  cVar3 = FUN_00597410(this,param_1,0);
  return cVar3;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > >,1,0>::DoNukeSubtree - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__eastl__pair_hkRigidBody___hkRigidBody__0056ec24.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > >,1,0> *; eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > > *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > >,1,0>::DoNukeSubtree - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__eastl__pair_hkRigidBody___hkRigidBody__0056ec24.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > >,1,0> *; eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > > *)
void __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_1_0_::DoNukeSubtree(eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > >,1,0> *this, eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > > *param_1)

{
  FUN_00597b80(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::allocate_memory<eastl::fixed_hashtable_allocator<10,16,8,4,0,1> >
// [PDB] authentic signature: near_c void * (eastl::fixed_hashtable_allocator<10,16,8,4,0,1> *, unsigned int, unsigned int, unsigned int)
// [PDB] eastl::allocate_memory<eastl::fixed_hashtable_allocator<10,16,8,4,0,1> >
// [PDB] authentic signature: near_c void * (eastl::fixed_hashtable_allocator<10,16,8,4,0,1> *, unsigned int, unsigned int, unsigned int)
void __thiscall eastl::allocate_memory_eastl::fixed_hashtable_allocator_10_16_8_4_0_1(void *this,undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)((int)this + 4);
  bVar2 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar5 = piVar3;
      if (((uint)piVar5[5] < param_2[1]) ||
         (((uint)piVar5[5] <= param_2[1] && ((uint)piVar5[4] <= *param_2)))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        piVar3 = (int *)*piVar5;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar5;
  if (bVar2) {
    if (piVar5 == *(int **)((int)this + 8)) {
      if (piVar5 != (int *)((int)this + 4)) {
        if (((uint)piVar5[5] <= param_2[1]) &&
           ((param_2[1] != piVar5[5] || ((uint)piVar5[4] <= *param_2)))) {
          iVar4 = 1;
          goto LAB_005983f3;
        }
      }
      iVar4 = 0;
LAB_005983f3:
      piVar3 = FUN_00598260(this,param_2);
      FUN_009216a0(piVar3,piVar5,(undefined4 *)((int)this + 4),iVar4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar3 = FUN_009215c0(piVar5);
  }
  uVar1 = param_2[1];
  if ((uVar1 < (uint)piVar3[5]) || ((uVar1 <= (uint)piVar3[5] && (*param_2 <= (uint)piVar3[4])))) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  if (piVar5 != (int *)((int)this + 4)) {
    if (((uint)piVar5[5] <= uVar1) && ((uVar1 != piVar5[5] || ((uint)piVar5[4] <= *param_2)))) {
      iVar4 = 1;
      goto LAB_00598422;
    }
  }
  iVar4 = 0;
LAB_00598422:
  piVar3 = FUN_00598260(this,param_2);
  FUN_009216a0(piVar3,piVar5,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > >,1,0>::DoCreateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__eastl__pair_hkRigidBody___hkRigidBody__0056ec24.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > >,1,0> *; const eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > >,1,0>::DoCreateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__eastl__pair_hkRigidBody___hkRigidBody__0056ec24.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > >,1,0> *; const eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *)
eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > > * __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::pair_hkRigidBody_hkRigidBody_1_0_::DoCreateNode(eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > >,1,0> *this, const eastl::pair<unsigned int const ,eastl::pair<hkRigidBody *,hkRigidBody *> > *param_1)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint **ppuVar7;
  uint *puVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  int *unaff_EBX;
  void *this_00;
  void *pvVar13;
  uint *puVar14;
  uint uVar15;
  bool bVar16;
  longlong lVar17;
  undefined8 uVar18;
  uint uStack_9d0;
  int iStack_9cc;
  int *local_9c8;
  uint local_9c4;
  int iStack_9c0;
  int *piStack_9bc;
  uint *puStack_9b8;
  void *local_9b4;
  int iStack_9b0;
  int iStack_9ac;
  int iStack_9a8;
  uint local_9a4;
  uint *puStack_9a0;
  void *pvStack_99c;
  uint uStack_998;
  uint *puStack_994;
  uint uStack_990;
  uint uStack_98c;
  uint *puStack_988;
  int iStack_984;
  uint uStack_980;
  uint uStack_97c;
  undefined8 uStack_978;
  uint *puStack_970;
  int iStack_96c;
  uint *puStack_968;
  uint *puStack_964;
  uint *puStack_960;
  uint *puStack_958;
  uint auStack_950 [16];
  uint auStack_910 [2];
  uint auStack_908 [2];
  undefined4 uStack_900;
  undefined4 uStack_8fc;
  uint **ppuStack_8f8;
  uint **ppuStack_8f4;
  uint **ppuStack_8f0;
  uint **ppuStack_8e8;
  uint *apuStack_8e0 [16];
  uint *apuStack_8a0 [3];
  undefined1 auStack_894 [4];
  undefined4 *puStack_890;
  uint uStack_88c;
  undefined4 uStack_888;
  undefined4 uStack_878;
  undefined4 *puStack_870;
  undefined4 *puStack_86c;
  undefined4 *puStack_864;
  
  local_9c4 = 0;
  local_9a4 = 0;
  local_9c8 = (int *)0x0;
  local_9b4 = this;
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  piVar11 = local_9c8;
  if (local_9c8 != (int *)0x0) {
    local_9c8 = (int *)0x0;
    (**(code **)(*piVar11 + 4))();
  }
  cVar2 = (**(code **)(*piVar4 + 0x2c))(param_1,DAT_0150d514,&local_9c8);
  uStack_978 = CONCAT44(uStack_978._4_4_,(uint)uStack_978);
  if (cVar2 != '\0') {
    uVar5 = SP::cCity::RunCitizenSimulation(unaff_EBX,(int *)0x57e9439,(int)&uStack_9d0,&iStack_9b0,param_1);
    uStack_978 = CONCAT44(uStack_978._4_4_,(uint)uStack_978);
    if ((char)uVar5 != '\0') {
      uVar6 = uStack_9d0 & 0x80000001;
      bVar16 = uVar6 == 0;
      if ((int)uVar6 < 0) {
        bVar16 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
      }
      uStack_978 = CONCAT44(uStack_978._4_4_,(uint)uStack_978);
      if (bVar16) {
        FUN_00598470(auStack_894);
        FUN_00597f00(this,auStack_894,1,(int *)0x0);
        iStack_9cc = 0;
        if (0 < (int)uStack_9d0) {
          do {
            iVar12 = iStack_9cc;
            local_9c4 = *(uint *)(iStack_9b0 + iStack_9cc * 4);
            piStack_9bc = *(int **)(iStack_9b0 + 4 + iStack_9cc * 4);
            SP::Havok::ToSPCollisionInfo(auStack_894,auStack_910,&local_9c4);
            uVar6 = auStack_910[0];
            if (auStack_910[0] != puStack_890[uStack_88c]) {
              puVar8 = auStack_950;
              this_00 = (void *)(auStack_910[0] + 4);
              puStack_960 = auStack_910;
              pvStack_99c = this_00;
              puStack_968 = puVar8;
              puStack_964 = puVar8;
              puStack_958 = puVar8;
              FUN_00594410(this_00,(int *)&puStack_9b8);
              puVar14 = puVar8;
              pvVar13 = local_9b4;
              if (puStack_9b8 != *(uint **)(*(int *)(uVar6 + 8) + *(int *)(uVar6 + 0xc) * 4)) {
                do {
                  puVar14 = puStack_9b8;
                  if (puVar8 < puStack_960) {
                    puStack_964 = puVar8 + 1;
                    if (puVar8 != (uint *)0x0) {
                      *puVar8 = *puStack_9b8;
                    }
                  }
                  else {
                    FUN_0060a600(&puStack_968,puVar8,puStack_9b8);
                  }
                  for (puStack_9b8 = (uint *)puVar14[4]; puStack_9b8 == (uint *)0x0;
                      puStack_9b8 = (uint *)*puStack_9b8) {
                    puStack_9b8 = (uint *)((int)pvVar13 + 4);
                    pvVar13 = (void *)((int)pvVar13 + 4);
                  }
                  puVar14 = puStack_968;
                  puVar8 = puStack_964;
                } while (puStack_9b8 != *(uint **)(*(int *)(uVar6 + 8) + *(int *)(uVar6 + 0xc) * 4))
                ;
              }
              local_9b4 = pvVar13;
              local_9c8 = (int *)0x0;
              uVar6 = 0;
              if (piStack_9bc != (int *)0x0) {
                do {
                  if ((puVar14 == puVar8) || (uStack_998 = uVar6 + 1, 99 < uVar6)) break;
                  FUN_00afb8a0((int)puVar14,puVar8,&DAT_01601760);
                  uVar6 = *puStack_968;
                  uVar15 = *(uint *)((int)this_00 + 8);
                  puStack_9a0 = puStack_968;
                  iVar12 = *(int *)((int)this_00 + 4);
                  for (puVar8 = *(uint **)(iVar12 + (uVar6 % uVar15) * 4); puVar8 != (uint *)0x0;
                      puVar8 = (uint *)puVar8[4]) {
                    if (uVar6 == *puVar8) {
                      puStack_970 = puVar8;
                      ppuVar7 = &puStack_970;
                      iStack_96c = iVar12 + (uVar6 % uVar15) * 4;
                      goto LAB_005987a1;
                    }
                  }
                  iStack_984 = iVar12 + uVar15 * 4;
                  puStack_988 = *(uint **)(iVar12 + uVar15 * 4);
                  ppuVar7 = &puStack_988;
LAB_005987a1:
                  puVar8 = *ppuVar7;
                  if (*ppuVar7 == *(uint **)(iVar12 + uVar15 * 4)) {
                    local_9a4 = local_9a4 & 0xffffff00;
                    uStack_900 = 0;
                    uStack_8fc = 0;
                    auStack_908[0] = uVar6;
                    SP::cCollisionInfo::cCollisionInfo(this_00,(int *)apuStack_8a0,auStack_908);
                    puVar8 = apuStack_8a0[0];
                  }
                  ppuStack_8f8 = apuStack_8e0;
                  ppuStack_8f0 = apuStack_8a0;
                  ppuStack_8f4 = ppuStack_8f8;
                  ppuStack_8e8 = ppuStack_8f8;
                  for (uVar15 = (uint)(ushort)puVar8[3]; uVar15 != 0; uVar15 = uVar15 & uVar15 - 1)
                  {
                    if (uVar15 == 0) {
                      puStack_994 = (uint *)0x20;
                    }
                    else {
                      iVar12 = 1;
                      uVar9 = uVar15;
                      if (uVar15 == 0) {
                        iVar12 = 0x11;
                        uVar9 = 0;
                      }
                      if ((char)uVar9 == '\0') {
                        iVar12 = iVar12 + 8;
                        uVar9 = uVar9 >> 8;
                      }
                      if ((uVar9 & 0xf) == 0) {
                        iVar12 = iVar12 + 4;
                        uVar9 = uVar9 >> 4;
                      }
                      if ((uVar9 & 3) == 0) {
                        iVar12 = iVar12 + 2;
                        uVar9 = uVar9 >> 2;
                      }
                      puStack_994 = (uint *)(iVar12 - (uVar9 & 1));
                    }
                    if (ppuStack_8f4 < ppuStack_8f0) {
                      ppuVar7 = ppuStack_8f4 + 1;
                      if (ppuStack_8f4 != (uint **)0x0) {
                        *ppuStack_8f4 = puStack_994;
                      }
                    }
                    else {
                      FUN_0060a600(&ppuStack_8f8,ppuStack_8f4,&puStack_994);
                      ppuVar7 = ppuStack_8f4;
                    }
                    ppuStack_8f4 = ppuVar7;
                  }
                  iVar12 = SP::sBackgroundMapLookupColor(&DAT_01601760,(int)ppuStack_8f4 - (int)ppuStack_8f8 >> 2);
                  ppuVar7 = ppuStack_8f8;
                  puVar14 = ppuStack_8f8[iVar12];
                  lVar17 = __allshl((byte)puVar14,0);
                  iVar12 = iStack_9c0;
                  if (((uint)lVar17 & (uint)(ushort)puVar8[3]) != 0) {
                    uStack_980 = uVar6 << 0x10 | (uint)puVar14;
                    uStack_97c = local_9c4 & 0xffff0000 | (local_9c4 << 0x10 | uVar6) >> 0x10 |
                                 (int)puVar14 >> 0x1f;
                    pvVar13 = (void *)(iStack_9c0 + 0x10);
                    SP::cSPUIAssetDataTelemetry::PublishedByUser(pvVar13,&iStack_9ac,&uStack_980);
                    iVar1 = iStack_9c0;
                    if (iStack_9ac != iVar12 + 0x14) {
                      uVar18 = FUN_00595040(iStack_9c0);
                      uStack_978 = uVar18;
                      SP::cSPUIAssetDataTelemetry::PublishedByUser(pvVar13,&iStack_9a8,(uint *)&uStack_978);
                      if (iStack_9a8 != iVar12 + 0x14) {
                        uVar6 = **(uint **)(iStack_9a8 + 0x18);
                        uStack_98c = (*(uint **)(iStack_9a8 + 0x18))[1];
                        uStack_990 = uVar6;
                        bVar3 = SP::Havok::UpdateObjectFromCreatureProxy(iVar1);
                        if (bVar3 == 0) {
                          pbVar10 = (byte *)SP::Havok::ApplyBuoyancyForce((void *)(iVar1 + 0x4d00),&uStack_990);
                          *pbVar10 = *pbVar10 | 3;
                          piVar11 = (int *)SP::cMeshSimplifier::Simplify(0x10,"Editor",0);
                          if ((uint *)(piVar11 + 2) != (uint *)0x0) {
                            piVar11[2] = uVar6;
                            piVar11[3] = uStack_98c;
                          }
                          *piVar11 = iVar1 + 0x6d80;
                          piVar11[1] = *(int *)(iVar1 + 0x6d84);
                          **(undefined4 **)(iVar1 + 0x6d84) = piVar11;
                          *(int **)(iVar1 + 0x6d84) = piVar11;
                        }
                      }
                      lVar17 = __allshl((byte)puVar14 + 0x20,0);
                      puVar8[2] = puVar8[2] & ~(uint)lVar17;
                      puVar8[3] = puVar8[3] & ~(uint)((ulonglong)lVar17 >> 0x20);
                      local_9c8 = (int *)((int)local_9c8 + 1);
                      ppuVar7 = ppuStack_8f8;
                    }
                  }
                  if ((short)puVar8[3] == 0) {
                    puVar8 = puStack_9a0 + 1;
                    if (puVar8 < puStack_964) {
                      memcpy(puStack_9a0,puVar8,(int)puStack_964 - (int)puVar8);
                      ppuVar7 = ppuStack_8f8;
                    }
                    puStack_964 = puStack_964 + -1;
                  }
                  if ((ppuVar7 != (uint **)0x0) && (ppuVar7 != ppuStack_8e8)) {
                    SP::cMeshSimplifier::Simplify((int)ppuVar7);
                  }
                  uVar6 = uStack_998;
                  this_00 = pvStack_99c;
                  puVar14 = puStack_968;
                  puVar8 = puStack_964;
                } while (local_9c8 < piStack_9bc);
              }
              iVar12 = iStack_9cc;
              if ((puVar14 != (uint *)0x0) && (puVar14 != puStack_958)) {
                SP::cMeshSimplifier::Simplify((int)puVar14);
                iVar12 = iStack_9cc;
              }
            }
            iStack_9cc = iVar12 + 2;
          } while (iStack_9cc < (int)uStack_9d0);
        }
        FUN_00597b30(auStack_894,(int)puStack_890,uStack_88c);
        uStack_888 = 0;
        if ((1 < uStack_88c) && (puStack_890 != puStack_864)) {
          if ((puStack_890 < puStack_870) || (puStack_86c <= puStack_890)) {
            SP::cMeshSimplifier::Simplify((int)puStack_890);
          }
          else {
            *puStack_890 = uStack_878;
          }
        }
      }
    }
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))();
  }
  return;
}





undefined4 __cdecl hkShapeRayCastOutput::operator(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0xf15f4bd);
    return uVar1;
  }
  return 0;
}











// [PDB] SP::Havok::PlanetHeightFieldShape::collideSpheres - see headers/SP/Havok/PlanetHeightFieldShape.h
// [PDB] authentic signature: thiscall void (this: const SP::Havok::PlanetHeightFieldShape *; const hkHeightFieldShape::CollideSpheresInput *, hkVector4 *)
// [PDB] SP::Havok::PlanetHeightFieldShape::collideSpheres - see headers/SP/Havok/PlanetHeightFieldShape.h
// [PDB] authentic signature: thiscall void (this: const SP::Havok::PlanetHeightFieldShape *; const hkHeightFieldShape::CollideSpheresInput *, hkVector4 *)
void __thiscall __thiscall SP::Havok::PlanetHeightFieldShape::collideSpheres(const SP::Havok::PlanetHeightFieldShape *this, const hkHeightFieldShape::CollideSpheresInput *param_1, hkVector4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  
  pfVar5 = param_2;
  param_2 = (float *)FUN_008061c0((void *)((int)this + 0xc),(int)*param_2);
  if (param_2 != (float *)0x0) {
    (**(code **)*param_2)();
    if (param_2 != (float *)0x0) goto LAB_005997c8;
  }
  pfVar7 = (float *)(**(code **)(*param_1 + 0x34))();
  pfVar6 = param_2;
  fVar1 = pfVar7[3];
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  fVar4 = *pfVar7;
  if (param_2 != (float *)0x0) {
    param_2 = (float *)0x0;
    (**(code **)((int)*pfVar6 + 4))();
  }
  FUN_00806230(pfVar5,(int *)&param_2,'\0',(float)(int)ROUND(fVar3 - fVar4),
               (float)(int)ROUND(fVar1 - fVar2));
LAB_005997c8:
  FUN_008068d0(param_1,(int)param_2,0);
  if (param_2 != (float *)0x0) {
    (**(code **)((int)*param_2 + 4))();
  }
  return;
}







// [PDB] SP::Havok::LoadHavokSystemTuning
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
// [PDB] SP::Havok::LoadHavokSystemTuning
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
undefined4 * __thiscall __thiscall SP::Havok::LoadHavokSystemTuning(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f63fc;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))();
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::Havok::LoadHavokSystemTuning
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
// [PDB] SP::Havok::LoadHavokSystemTuning
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
void __fastcall __thiscall SP::Havok::LoadHavokSystemTuning(SP::cPropertyList *param_1)

{
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013f641c;
  param_1[1] = &PTR_LAB_013f6414;
  param_1[2] = &PTR_LAB_013f6404;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  SP::cCityInputStrategy::Init(param_1 + 0xc);
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0x3dcccccd;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0x41f00000;
  return param_1;
}


// [PDB] SP::Havok::LoadHavokSystemTuning
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
// [PDB] SP::Havok::LoadHavokSystemTuning
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
void __fastcall __thiscall SP::Havok::LoadHavokSystemTuning(SP::cPropertyList *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f641c;
  param_1[1] = &PTR_LAB_013f6414;
  param_1[2] = &PTR_LAB_013f6404;
  SP::cCivModeStrategy::Init(param_1 + 0xc);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    param_1[4] = 0;
    FUN_00571db0(piVar1,param_1[5],param_1[6],param_1[7],param_1[8]);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] spstl::sp_fixed_vector<SP::Havok::cGonzagoHavokObject,256>::~sp_fixed_vector<SP::Havok::cGonzagoHavokObject,256> - see headers/spstl/sp_fixed_vector_SP__Havok__cGonzagoHavokObject_256_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<SP::Havok::cGonzagoHavokObject,256> *; void)
// [PDB] spstl::sp_fixed_vector<SP::Havok::cGonzagoHavokObject,256>::~sp_fixed_vector<SP::Havok::cGonzagoHavokObject,256> - see headers/spstl/sp_fixed_vector_SP__Havok__cGonzagoHavokObject_256_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<SP::Havok::cGonzagoHavokObject,256> *; void)
void __fastcall spstl::sp_fixed_vector_SP::Havok::cGonzagoHavokObject_256_::_sp_fixed_vector_SP::Havok::cGonzagoHavokObject_256(spstl::sp_fixed_vector<SP::Havok::cGonzagoHavokObject,256> *param_1)

{
  int *piVar1;
  ulonglong uVar2;
  wchar_t *pwVar3;
  uint uVar4;
  
  piVar1 = FUN_008105b0(*(void **)(param_1 + 0x24),0x76b8598,'\x01');
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xf15f4bd), piVar1 != (int *)0x0)) {
    pwVar3 = (wchar_t *)&stack0xffffff7c;
    uVar4 = 0x40;
    uVar2 = FUN_011e0846();
    FUN_00881ae0((int)uVar2,(int)(uVar2 >> 0x20),pwVar3,uVar4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
    (**(code **)(*piVar1 + 0x80))(&stack0xffffff7c);
  }
  return;
}


// [PDB] hkArray<hkRootCdBodyPair>::~hkArray<hkRootCdBodyPair> - see headers/hkArray_hkRootCdBodyPair_.h
// [PDB] authentic signature: thiscall void (this: hkArray<hkRootCdBodyPair> *; void)
// [PDB] hkArray<hkRootCdBodyPair>::~hkArray<hkRootCdBodyPair> - see headers/hkArray_hkRootCdBodyPair_.h
// [PDB] authentic signature: thiscall void (this: hkArray<hkRootCdBodyPair> *; void)
uint __thiscall hkArray_hkRootCdBodyPair_::_hkArray_hkRootCdBodyPair(void *this,int param_1,int *param_2)

{
  int *in_EAX;
  float fVar1;
  float fVar2;
  
  if (param_1 == 0x4aca143) {
    in_EAX = param_2;
    if ((int *)*param_2 != (int *)0x0) {
      in_EAX = (int *)(**(code **)(*(int *)*param_2 + 0xc))(0x4ac90b5);
      if (((in_EAX != (int *)0x0) && (in_EAX[10] != 0)) &&
         (in_EAX = (int *)in_EAX[0x31], in_EAX != (int *)0x0)) {
        fVar1 = *(float *)((int)this + 0x5c) - (float)in_EAX[0x41];
        fVar2 = 0.0;
        if (0.0 <= fVar1) {
          fVar2 = fVar1;
        }
        *(float *)((int)this + 0x5c) = fVar2;
        *(undefined1 *)((int)this + 0x78) = 1;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}


// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::erase - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkRigidBody____eastl_bc11f0db.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0,0> (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0,0>)
// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::erase - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkRigidBody____eastl_bc11f0db.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0,0> (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0,0>)
undefined4 __cdecl eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::erase(uint param_1)

{
  if (((param_1 & 0x7fffffff) != 0) && (0x7effffff < (param_1 - 0x800000 & 0x7f800000))) {
    return 0;
  }
  return 1;
}


// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::erase - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkRigidBody____eastl_bc11f0db.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0,0> (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0,0>)
// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::erase - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkRigidBody____eastl_bc11f0db.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0,0> (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,0,0>)
float10 __cdecl eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::erase(float param_1,float param_2,float param_3)

{
  if (param_1 <= param_2) {
    param_1 = param_2;
  }
  if (param_3 <= param_1) {
    param_1 = param_3;
  }
  return (float10)param_1;
}


// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkPhantom____eastl___a722f060.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int, const eastl::hash<SP::cSpatialObject *> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<SP::cSpatialObject *> *, const eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> > *, const eastl::fixed_hashtable_allocator<258,12,256,4,0,1> *)
// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkPhantom____eastl___a722f060.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int, const eastl::hash<SP::cSpatialObject *> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<SP::cSpatialObject *> *, const eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> > *, const eastl::fixed_hashtable_allocator<258,12,256,4,0,1> *)
float10 eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(void)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = DAT_0150de58 + DAT_0150de58;
  fVar2 = (float10)_CIfmod();
  if ((float10)DAT_0150de58 < fVar2) {
    return fVar2 - (float10)fVar1;
  }
  if ((float)fVar2 < -DAT_0150de58) {
    fVar2 = fVar2 + (float10)fVar1;
  }
  return fVar2;
}


// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::rehash_policy - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkPhantom____eastl___a722f060.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::prime_rehash_policy *)
// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::rehash_policy - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkPhantom____eastl___a722f060.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::prime_rehash_policy *)
void __thiscall eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::rehash_policy(eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *this, const eastl::prime_rehash_policy *param_1)

{
  return *(int *)((int)this + 0x1c) == param_1;
}


// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::rehash_policy - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkPhantom____eastl___a722f060.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::prime_rehash_policy *)
// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::rehash_policy - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkPhantom____eastl___a722f060.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::prime_rehash_policy *)
void __thiscall eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::rehash_policy(eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *this, const eastl::prime_rehash_policy *param_1)

{
  *(undefined1 *)((int)this + 0x70) = param_1;
  return;
}


// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::erase - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkPhantom____eastl___a722f060.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkPhantom *>,0,0> (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkPhantom *>,0,0>)
// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::erase - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_hkPhantom____eastl___a722f060.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkPhantom *>,0,0> (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkPhantom *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkPhantom *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,hkPhantom *>,0,0>)
void __fastcall eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::erase(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_eastl::vector_SP::Audio::PixieSlot::tItem_eastl::sp_vector_allocator_::DoInsertValue;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = DAT_015e590c;
  param_1[9] = DAT_015e5910;
  param_1[10] = DAT_015e5914;
  param_1[0xb] = DAT_015e590c;
  param_1[0xc] = DAT_015e5910;
  param_1[0xd] = DAT_015e5914;
  param_1[0xe] = DAT_015e590c;
  param_1[0xf] = DAT_015e5910;
  param_1[0x10] = DAT_015e5914;
  param_1[0x13] = 0x40200000;
  uVar1 = DAT_015e5984;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = uVar1;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 0;
  param_1[0x16] = DAT_015e590c;
  param_1[0x17] = DAT_015e5910;
  param_1[0x18] = DAT_015e5914;
  param_1[0x19] = DAT_015e590c;
  param_1[0x1a] = DAT_015e5910;
  param_1[0x1b] = DAT_015e5914;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x20] = 0x3f000000;
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::rehash_policy - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__hkRigidBody____eastl__fixed_hashtab_65f54a40.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::prime_rehash_policy *)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::rehash_policy - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__hkRigidBody____eastl__fixed_hashtab_65f54a40.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,hkRigidBody *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::prime_rehash_policy *)
undefined1 __fastcall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::rehash_policy(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = SP::cGalaxyGameEntryImpl::HandleMessage(*(void **)(param_1 + 8),0);
  uVar2 = 1;
  if (cVar1 == '\0') {
    uVar2 = *(undefined1 *)(param_1 + 0x70);
  }
  return uVar2;
}


// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::equal_range - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__Havok__cCachedS_bd4bce98.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0,0>,eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0,0> > (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; const EA::ResourceMan::Key *)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::equal_range - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__Havok__cCachedS_bd4bce98.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0,0>,eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0,0> > (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; const EA::ResourceMan::Key *)
void __cdecl eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::equal_range(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = (float10)fsin((float10)param_3 * (float10)0.5);
  fVar3 = (float)fVar4;
  fVar4 = (float10)fcos((float10)param_3 * (float10)0.5);
  *param_1 = *param_2 * fVar3;
  param_1[1] = fVar1 * fVar3;
  param_1[2] = fVar2 * fVar3;
  param_1[3] = (float)fVar4;
  return;
}


// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::equal_range - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__Havok__cCachedS_bd4bce98.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0,0>,eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0,0> > (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; const EA::ResourceMan::Key *)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::equal_range - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__Havok__cCachedS_bd4bce98.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0,0>,eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0,0> > (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; const EA::ResourceMan::Key *)
eastl::pair<eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0,0>,eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,0,0> > __thiscall eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::equal_range(eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::Havok::cCachedShape> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *this, const EA::ResourceMan::Key *param_1)

{
  *(undefined ***)this = &PTR_eastl::vector_SP::Audio::PixieSlot::tItem_eastl::sp_vector_allocator_::DoInsertValue;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    FUN_00a05270(*(int **)((int)this + 8));
  }
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::hashtable<eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,int>,eastl::fixed_hashtable_allocator<258,16,256,4,0,1>,eastl::use_first<eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,int> >,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::rehash_policy - see headers/eastl/hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___h_2416e948.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,int>,eastl::fixed_hashtable_allocator<258,16,256,4,0,1>,eastl::use_first<eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,int> >,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::prime_rehash_policy *)
// [PDB] eastl::hashtable<eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,int>,eastl::fixed_hashtable_allocator<258,16,256,4,0,1>,eastl::use_first<eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,int> >,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::rehash_policy - see headers/eastl/hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___h_2416e948.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,int>,eastl::fixed_hashtable_allocator<258,16,256,4,0,1>,eastl::use_first<eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,int> >,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::prime_rehash_policy *)
void __fastcall eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::rehash_policy(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float local_18 [6];
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 != 0) {
    local_18[0] = 0.0;
    local_18[1] = -1.5;
    local_18[2] = 0.5;
    pfVar6 = (float *)FUN_0059aed0(local_18 + 3,local_18,(float *)(iVar5 + 0x10));
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    fVar3 = *(float *)(iVar5 + 8);
    fVar4 = *(float *)(iVar5 + 0xc);
    *(float *)(param_1 + 0x58) = *pfVar6 + *(float *)(iVar5 + 4);
    *(float *)(param_1 + 0x5c) = fVar1 + fVar3;
    *(float *)(param_1 + 0x60) = fVar2 + fVar4;
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x60);
  }
  return;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
float * __cdecl __thiscall SP::Havok::DrawHavokDebug(float *param_1,float *param_2)

{
  if (*param_2 <= *param_1 && *param_1 != *param_2) {
    param_1 = param_2;
  }
  return param_1;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
float10 __thiscall SP::Havok::DrawHavokDebug(void)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIfmod();
  if ((float10)3.1415927 <= fVar1) {
    fVar1 = fVar1 - (float10)DAT_0150dff4;
  }
  return fVar1;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
void __thiscall __thiscall SP::Havok::DrawHavokDebug(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)((int)this + 0x40);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x40) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x20))(L"Editor");
  piVar1 = *(int **)((int)this + 0x38);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)((int)this + 0x38) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int *)((int)this + 0x38) != 0) {
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      (**(code **)(*piVar1 + 0x3c))(0x4373c4f);
    }
    if ((char)param_1 == '\0') {
      (**(code **)(**(int **)((int)this + 0x38) + 0x1c))(param_1,1,0,0,0);
    }
    else {
      (**(code **)(**(int **)((int)this + 0x38) + 0x1c))(param_1,1,1,0,1);
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Editor",0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_0059dac0(puVar3);
      }
      piVar2 = *(int **)((int)this + 0x3c);
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
        *(int **)((int)this + 0x3c) = piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))();
        }
      }
      if (*(int *)((int)this + 0x3c) != 0) {
        FUN_0059db40();
        return;
      }
    }
  }
  return;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
void * __cdecl __thiscall SP::Havok::DrawHavokDebug(void *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  local_24 = 1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0;
  local_20 = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  local_1c = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  local_18 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  local_14 = 1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0;
  local_10 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  local_c = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  local_8 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  local_4 = 1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0;
  FUN_0041cb40(param_1,&local_24);
  return param_1;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
undefined4 * __thiscall __thiscall SP::Havok::DrawHavokDebug(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_0059c3d5;
    piVar3 = FUN_009215c0(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0059c3d5:
  SP::Havok::DrawHavokDebug(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
void __thiscall SP::Havok::DrawHavokDebug(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    puVar3 = (undefined4 *)*param_1;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)(1);
        }
      }
    }
  }
  return;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
void __thiscall __thiscall SP::Havok::DrawHavokDebug(void *this,undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar3 = FUN_00921580(param_2);
  FUN_00921880(param_2,(int *)((int)this + 4));
  puVar1 = (undefined4 *)param_2[5];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  SP::cMeshSimplifier::Simplify((int)param_2);
  *param_1 = piVar3;
  return;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
void __thiscall SP::Havok::DrawHavokDebug(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  while (param_1 != (undefined4 *)0x0) {
    SP::Havok::DrawHavokDebug((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar3 = puVar1[1], puVar1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar2;
  }
  return;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
undefined4 * __thiscall __thiscall SP::Havok::DrawHavokDebug(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      SP::Havok::DrawHavokDebug(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = FUN_00921580(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        SP::Havok::DrawHavokDebug(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      SP::Havok::DrawHavokDebug(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  SP::Havok::DrawHavokDebug(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
void __fastcall __thiscall SP::Havok::DrawHavokDebug(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013f655c;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 8))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(param_1 + 9);
  SP::Havok::DrawHavokDebug((undefined4 *)param_1[5]);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
void __fastcall __thiscall SP::Havok::DrawHavokDebug(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)(param_1 + 0xc);
        piVar2 = FUN_00921580(piVar2)) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x3c))(*(undefined4 *)(piVar2[5] + 8));
      FUN_0059ae60(piVar2[5]);
    }
    SP::Havok::DrawHavokDebug(*(undefined4 **)(param_1 + 0x14));
    iVar1 = param_1 + 0xc;
    *(int *)iVar1 = iVar1;
    *(int *)(param_1 + 0x10) = iVar1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(**(int **)(param_1 + 0x38) + 0x20))();
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    anonymous_namespace_::ParsePaintUnsigned();
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
                    // WARNING: Could not recover jumptable at 0x0059c6d8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 8))();
      return;
    }
  }
  return;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
void __fastcall __thiscall SP::Havok::DrawHavokDebug(int *param_1)

{
  int *piVar1;
  int *local_4;
  
  local_4 = param_1;
  FUN_00e5c780(param_1 + 2,(int *)&local_4,(uint *)&stack0x00000004);
  piVar1 = local_4;
  if (((int *)param_1[0xe] != (int *)0x0) && (local_4 != param_1 + 3)) {
    (**(code **)(*(int *)param_1[0xe] + 0x3c))(*(undefined4 *)(local_4[5] + 8));
    FUN_0059ae60(piVar1[5]);
    SP::Havok::DrawHavokDebug(param_1 + 2,(undefined4 *)&stack0x00000000,piVar1);
  }
  return;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
int * __thiscall __thiscall SP::Havok::DrawHavokDebug(void *this,uint *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint local_8 [2];
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  SP::Havok::DrawHavokDebug(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
void __fastcall __thiscall SP::Havok::DrawHavokDebug(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f655c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 1;
  return;
}


// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
// [PDB] SP::Havok::DrawHavokDebug
// [PDB] authentic signature: near_c void (hkRigidBody *, bool8, bool8, bool8, bool8)
undefined4 * __thiscall __thiscall SP::Havok::DrawHavokDebug(void *this,byte param_1)

{
  SP::Havok::DrawHavokDebug(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::Havok::FindCachedShape
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
// [PDB] SP::Havok::FindCachedShape
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
SP::Havok::cCachedShape * __thiscall __thiscall SP::Havok::FindCachedShape(const EA::ResourceMan::Key *this, float param_1)

{
  int *piVar1;
  void *this_00;
  void *local_4;
  
  local_4 = this;
  if (*(int *)((int)this + 0x38) != 0) {
    piVar1 = (int *)FUN_00e5c780((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = SP::Havok::DrawHavokDebug((void *)((int)this + 8),&param_1);
      this_00 = *(void **)(*piVar1 + 8);
      goto LAB_0059cc13;
    }
  }
  this_00 = (void *)0x0;
LAB_0059cc13:
  if ((*(int *)((int)this + 0x3c) != 0) && (this_00 != (void *)0x0)) {
    param_1 = 0;
    SP::cGalaxyGameEntryImpl::HandleMessage(this_00,0);
    return;
  }
  return;
}


// [PDB] SP::Havok::ClearShapeCache
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::ClearShapeCache
// [PDB] authentic signature: near_c void (void)
undefined4 __thiscall __thiscall SP::Havok::ClearShapeCache(void *this,uint param_1)

{
  int *this_00;
  int *piVar1;
  int unaff_EDI;
  void *local_4;
  
  piVar1 = (int *)param_1;
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)FUN_00e5c780((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = SP::Havok::DrawHavokDebug((void *)((int)this + 8),&param_1);
      this_00 = *(int **)(*piVar1 + 8);
      if (this_00 != (int *)0x0) {
        param_1 = 0;
        piVar1 = (int *)(**(code **)(*this_00 + 0x58))(0,0,&param_1,0);
        if (unaff_EDI < 1) {
          piVar1 = (int *)SP::cGalaxyGameEntryImpl::HandleMessage(this_00,0);
          if ((char)piVar1 == '\0') {
            return CONCAT31((int3)((uint)piVar1 >> 8),1);
          }
        }
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}


// [PDB] eastl::multimap<unsigned int,eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::less<unsigned int>,eastl::allocator>::~multimap<unsigned int,eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::less<unsigned int>,eastl::allocator> - see headers/eastl/multimap_unsigned_int_eastl__pair_hkRigidBody___hkRigidBody____eastl__less_unsigned_int__e_badb0cdb.h
// [PDB] authentic signature: thiscall void (this: eastl::multimap<unsigned int,eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::less<unsigned int>,eastl::allocator> *; void)
// [PDB] eastl::multimap<unsigned int,eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::less<unsigned int>,eastl::allocator>::~multimap<unsigned int,eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::less<unsigned int>,eastl::allocator> - see headers/eastl/multimap_unsigned_int_eastl__pair_hkRigidBody___hkRigidBody____eastl__less_unsigned_int__e_badb0cdb.h
// [PDB] authentic signature: thiscall void (this: eastl::multimap<unsigned int,eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::less<unsigned int>,eastl::allocator> *; void)
void __thiscall eastl::multimap_unsigned_int_eastl::pair_hkRigidBody_hkRigidBody_eastl::less_unsigned_int_eastl::allocator_::_multimap_unsigned_int_eastl::pair_hkRigidBody_hkRigidBody_eastl::less_unsigned_int_eastl::allocator(void *this,uint param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  void *local_4;
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar2 = (int *)FUN_00e5c780((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar2 != (int)this + 0xc) {
      piVar2 = SP::Havok::DrawHavokDebug((void *)((int)this + 8),&param_1);
      iVar1 = *(int *)(*piVar2 + 8);
      if (iVar1 != 0) {
        if (param_2 != '\0') {
          *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
          return;
        }
        *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) & 0xfffffffe;
      }
    }
  }
  return;
}


// [PDB] eastl::rehash_base<eastl::prime_rehash_policy,eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> >::set_max_load_factor - see headers/eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cSpatialObject___eastl__pair_S_73a20a12.h
// [PDB] authentic signature: thiscall void (this: eastl::rehash_base<eastl::prime_rehash_policy,eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> > *; float)
// [PDB] eastl::rehash_base<eastl::prime_rehash_policy,eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> >::set_max_load_factor - see headers/eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cSpatialObject___eastl__pair_S_73a20a12.h
// [PDB] authentic signature: thiscall void (this: eastl::rehash_base<eastl::prime_rehash_policy,eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> > *; float)
void __thiscall eastl::rehash_base_eastl::prime_rehash_policy_eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::set_max_load_factor(eastl::rehash_base<eastl::prime_rehash_policy,eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,hkRigidBody *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,hkRigidBody *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> > *this, float param_1)

{
  int *piVar1;
  char in_stack_00000014;
  void *local_4;
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)FUN_00e5c780((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = SP::Havok::DrawHavokDebug((void *)((int)this + 8),&param_1);
      if ((void *)*piVar1 != (void *)0x0) {
        FUN_0059ac60((void *)*piVar1,(undefined4 *)&stack0x00000008,in_stack_00000014);
      }
    }
  }
  return;
}


// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::~hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy__d8fdb8fa.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::~hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy__d8fdb8fa.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
void __thiscall eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::_hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(void *this,uint param_1,undefined4 param_2)

{
  int *piVar1;
  void *local_4;
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)FUN_00e5c780((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = SP::Havok::DrawHavokDebug((void *)((int)this + 8),&param_1);
      if (*(void **)(*piVar1 + 8) != (void *)0x0) {
        SP::cGalaxyGameEntryImpl::HandleSimulationUpdate(*(void **)(*piVar1 + 8),(char)param_2);
      }
    }
  }
  return;
}


// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::find - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy__d8fdb8fa.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,0,0> (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; SP::cSpatialObject * *)
// [PDB] eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::find - see headers/eastl/hashtable_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_SP__SPCreatureProxy__d8fdb8fa.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,0,0> (this: eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; SP::cSpatialObject * *)
eastl::hashtable_iterator<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,0,0> __thiscall eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(eastl::hashtable<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *>,eastl::fixed_hashtable_allocator<258,12,256,4,0,1>,eastl::use_first<eastl::pair<SP::cSpatialObject * const,SP::SPCreatureProxy *> >,eastl::equal_to<SP::cSpatialObject *>,eastl::hash<SP::cSpatialObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *this, SP::cSpatialObject * *param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (*(int *)((int)this + 0x38) != 0) {
    piVar1 = (int *)FUN_00e5c780((void *)((int)this + 8),(int *)&stack0xfffffffc,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = SP::Havok::DrawHavokDebug((void *)((int)this + 8),&param_1);
      piVar1 = *(int **)(*piVar1 + 8);
      goto LAB_0059d286;
    }
  }
  piVar1 = (int *)0x0;
LAB_0059d286:
  if ((*(int *)((int)this + 0x3c) != 0) && (piVar1 != (int *)0x0)) {
    FUN_0059cf00(this,uVar2);
    uVar2 = (**(code **)(*piVar1 + 4))(0x4330667,0);
    if ((void *)piVar1[0x61] != (void *)0x0) {
      SP::cGalaxyGameEntryUIStateMachine::Update((void *)piVar1[0x61],uVar2);
      return;
    }
  }
  return;
}


// [PDB] eastl::hashtable<eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float>,eastl::fixed_hashtable_allocator<10,16,8,4,0,1>,eastl::use_first<eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float> >,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___h_591422e6.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float>,0,0>,bool> (this: eastl::hashtable<eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float>,eastl::fixed_hashtable_allocator<10,16,8,4,0,1>,eastl::use_first<eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float> >,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::hashtable<eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float>,eastl::fixed_hashtable_allocator<10,16,8,4,0,1>,eastl::use_first<eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float> >,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_eastl__pair_hkRigidBody___hkRigidBody____eastl__pair_eastl__pair_hkRigidBody___h_591422e6.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float>,0,0>,bool> (this: eastl::hashtable<eastl::pair<hkRigidBody *,hkRigidBody *>,eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float>,eastl::fixed_hashtable_allocator<10,16,8,4,0,1>,eastl::use_first<eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float> >,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<eastl::pair<hkRigidBody *,hkRigidBody *> const ,float> *, eastl::integral_constant<bool,1>)
void __cdecl eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_eastl::fixed_hashtable_allocator_10_16_8_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(float param_1)

{
  float10 fVar1;
  
  fVar1 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_01601760);
  fVar1 = fVar1 * (float10)param_1;
  if ((fVar1 < (float10)param_1) && (fVar1 < (float10)0)) {
    return;
  }
  return;
}


// [PDB] SP::Havok::UpdateRigidBodyFromObject
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, hkRigidBody *)
// [PDB] SP::Havok::UpdateRigidBodyFromObject
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, hkRigidBody *)
void __thiscall __thiscall SP::Havok::UpdateRigidBodyFromObject(SP::cSpatialObject *this, hkRigidBody *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  iVar3 = 2;
  if ((*(uint *)(param_1 + 0xdc8) >> 7 & 1) != 0) {
    iVar3 = 1;
  }
  cVar1 = (**(code **)(*(int *)this + 0xc))(0,*(undefined4 *)(param_1 + 0x5e4));
  if (((cVar1 != '\0') &&
      (cVar1 = (**(code **)(*(int *)this + 0xc))(1,*(int *)(param_1 + 0x5e8) * iVar3), cVar1 != '\0'
      )) && (cVar1 = (**(code **)(*(int *)this + 0xc))(2,*(int *)(param_1 + 0x5ec) * iVar3),
            cVar1 != '\0')) {
    fVar4 = (float)iVar3 * *(float *)(param_1 + 0x5f4);
    iVar2 = (int)ROUND(fVar4);
    if ((float)iVar2 < fVar4) {
      iVar2 = iVar2 + 1;
    }
    cVar1 = (**(code **)(*(int *)this + 0xc))(4,iVar2);
    if (cVar1 != '\0') {
      if ((*(int *)(param_1 + 0x5f0) != 2) &&
         (cVar1 = (**(code **)(*(int *)this + 0xc))(3,iVar3), cVar1 == '\0')) {
        return false;
      }
      cVar1 = (**(code **)(*(int *)this + 0xc))(5,iVar3);
      return cVar1 != '\0';
    }
  }
  return false;
}


// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
SP::Havok::cCachedShape * __thiscall __thiscall SP::Havok::GetCachedModelShapeFromResource(const EA::ResourceMan::Key *this, float param_1)

{
  uint uVar1;
  undefined4 local_4;
  
  uVar1 = param_1;
  local_4 = 0;
  FUN_004746c0((void *)((int)this + 8),param_1,&local_4);
  param_1 = 0;
  FUN_004746c0((void *)((int)this + 0x1c),uVar1,&param_1);
  return;
}


// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
undefined4 __cdecl __thiscall SP::Havok::GetCachedModelShapeFromResource(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x53eb526);
    return uVar1;
  }
  return 0;
}


// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
int __cdecl __thiscall SP::Havok::GetCachedModelShapeFromResource(int *param_1,int *param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)(*param_1 + 8))(0);
    param_1 = param_1 + 0x31;
    param_3 = param_3 + 0xc4;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
undefined4 * __cdecl __thiscall SP::Havok::GetCachedModelShapeFromResource(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_3);
    }
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
int __cdecl __thiscall SP::Havok::GetCachedModelShapeFromResource(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)(0);
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
// [PDB] SP::Havok::GetCachedModelShapeFromResource
// [PDB] authentic signature: near_c SP::Havok::cCachedShape * (const EA::ResourceMan::Key *, float)
int __cdecl __thiscall SP::Havok::GetCachedModelShapeFromResource(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_3);
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
void __cdecl __thiscall SP::Havok::CreateShape(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1);
  }
  return;
}


// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
hkShape * __cdecl __thiscall SP::Havok::CreateShape(SP::cSpatialObject *param_1, const SP::cPropertyList *param_2, hkMassProperties *param_3, SP::tShapeOrigin *param_4)

{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x18) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      SP::cCommunityEditor::GetIndexOfClosestSnapPoint((undefined4 *)*param_1);
    }
    *param_1 = *param_1 + 0x18;
  }
  return param_1;
}


// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
void __cdecl __thiscall SP::Havok::CreateShape(undefined4 *param_1,int param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1);
    }
    param_1 = param_1 + 6;
  }
  return;
}


// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
void __fastcall __thiscall SP::Havok::CreateShape(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f68e8;
  param_1[1] = &PTR_LAB_013f68d8;
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  iVar1 = param_1[0x1a];
  if ((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(param_1 + 0x15);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
undefined4 * __thiscall __thiscall SP::Havok::CreateShape(void *this,byte param_1)

{
  SP::Havok::CreateShape(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
// [PDB] SP::Havok::CreateShape
// [PDB] authentic signature: near_c hkShape * (SP::cSpatialObject *, const SP::cPropertyList *, hkMassProperties *, SP::tShapeOrigin *)
int __thiscall __thiscall SP::Havok::CreateShape(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  
  *(undefined1 *)((int)this + 0xc) = *(undefined1 *)(param_1 + 0xc);
  *(undefined1 *)((int)this + 0xd) = *(undefined1 *)(param_1 + 0xd);
  *(undefined1 *)((int)this + 0xe) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)this + 0xf) = *(undefined1 *)(param_1 + 0xf);
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((int)this + 0x11) = *(undefined1 *)(param_1 + 0x11);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined1 *)((int)this + 0x4c) = *(undefined1 *)(param_1 + 0x4c);
  *(undefined1 *)((int)this + 0x4d) = *(undefined1 *)(param_1 + 0x4d);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  FUN_006b5430((void *)((int)this + 0x54),(int *)(param_1 + 0x54));
  if ((undefined4 *)(param_1 + 0x68) != (undefined4 *)((int)this + 0x68)) {
    FUN_00423650((undefined4 *)((int)this + 0x68),*(void **)(param_1 + 0x68),
                 *(undefined2 **)(param_1 + 0x6c));
  }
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
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  piVar1 = *(int **)(param_1 + 0xc0);
  piVar2 = *(int **)((int)this + 0xc0);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0xc0) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return (int)this;
}


// [PDB] eastl::hash_map<eastl::pair<hkRigidBody *,hkRigidBody *>,float,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::fixed_hashtable_allocator<10,16,8,4,0,1>,0>::~hash_map<eastl::pair<hkRigidBody *,hkRigidBody *>,float,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::fixed_hashtable_allocator<10,16,8,4,0,1>,0> - see headers/eastl/hash_map_eastl__pair_hkRigidBody___hkRigidBody____float_SP__Havok__CollisionListener__cCol_43077201.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_map<eastl::pair<hkRigidBody *,hkRigidBody *>,float,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::fixed_hashtable_allocator<10,16,8,4,0,1>,0> *; void)
// [PDB] eastl::hash_map<eastl::pair<hkRigidBody *,hkRigidBody *>,float,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::fixed_hashtable_allocator<10,16,8,4,0,1>,0>::~hash_map<eastl::pair<hkRigidBody *,hkRigidBody *>,float,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::fixed_hashtable_allocator<10,16,8,4,0,1>,0> - see headers/eastl/hash_map_eastl__pair_hkRigidBody___hkRigidBody____float_SP__Havok__CollisionListener__cCol_43077201.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_map<eastl::pair<hkRigidBody *,hkRigidBody *>,float,SP::Havok::CollisionListener::cCollisionPairHash,SP::Havok::CollisionListener::cCollisionPairHash,eastl::fixed_hashtable_allocator<10,16,8,4,0,1>,0> *; void)
void * __cdecl eastl::hash_map_eastl::pair_hkRigidBody_hkRigidBody_float_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::fixed_hashtable_allocator_10_16_8_4_0_1_0_::_hash_map_eastl::pair_hkRigidBody_hkRigidBody_float_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::fixed_hashtable_allocator_10_16_8_4_0_1_0(int param_1,int param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xc4;
    param_3 = (void *)((int)param_3 + -0xc4);
    SP::Havok::CreateShape(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}


// [PDB] eastl::hash_multimap<EA::ResourceMan::Key,SP::Havok::cCachedShape,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,eastl::allocator,0>::hash_multimap<EA::ResourceMan::Key,SP::Havok::cCachedShape,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,eastl::allocator,0> - see headers/eastl/hash_multimap_EA__ResourceMan__Key_SP__Havok__cCachedShape_EA__ResourceMan__KeyHash_eastl__78c80267.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_multimap<EA::ResourceMan::Key,SP::Havok::cCachedShape,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,eastl::allocator,0> *; const eastl::allocator *)
// [PDB] eastl::hash_multimap<EA::ResourceMan::Key,SP::Havok::cCachedShape,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,eastl::allocator,0>::hash_multimap<EA::ResourceMan::Key,SP::Havok::cCachedShape,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,eastl::allocator,0> - see headers/eastl/hash_multimap_EA__ResourceMan__Key_SP__Havok__cCachedShape_EA__ResourceMan__KeyHash_eastl__78c80267.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_multimap<EA::ResourceMan::Key,SP::Havok::cCachedShape,EA::ResourceMan::KeyHash,eastl::equal_to<EA::ResourceMan::Key>,eastl::allocator,0> *; const eastl::allocator *)
void __fastcall eastl::hash_multimap_EA::ResourceMan::Key_SP::Havok::cCachedShape_EA::ResourceMan::KeyHash_eastl::equal_to_EA::ResourceMan::Key_eastl::allocator_0_::hash_multimap_EA::ResourceMan::Key_SP::Havok::cCachedShape_EA::ResourceMan::KeyHash_eastl::equal_to_EA::ResourceMan::Key_eastl::allocator_0(int param_1)

{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x24);
  iVar1 = (*(int *)(param_1 + 0x28) - *this) / 0x18;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(*this + iVar2),'\x01');
      iVar2 = iVar2 + 0x18;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0059f4a0(this,*this,*(int *)(param_1 + 0x28));
  return;
}


// [PDB] eastl::fixed_set<int,32,1,eastl::less<int> >::~fixed_set<int,32,1,eastl::less<int> > - see headers/eastl/fixed_set_int_32_1_eastl__less_int___.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_set<int,32,1,eastl::less<int> > *; void)
// [PDB] eastl::fixed_set<int,32,1,eastl::less<int> >::~fixed_set<int,32,1,eastl::less<int> > - see headers/eastl/fixed_set_int_32_1_eastl__less_int___.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_set<int,32,1,eastl::less<int> > *; void)
void __thiscall eastl::fixed_set_int_32_1_eastl::less_int_::_fixed_set_int_32_1_eastl::less_int(void *this,int *param_1,char param_2)

{
  void *this_00;
  char cVar1;
  float *pfVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint unaff_EBX;
  int *unaff_EBP;
  int iVar11;
  int *piVar12;
  int *unaff_ESI;
  int iVar13;
  undefined4 unaff_EDI;
  bool bVar14;
  float fVar15;
  float fVar16;
  void *pvStack_1a10;
  int *piStack_1a0c;
  undefined4 uStack_1a04;
  float fStack_19fc;
  float fStack_19f8;
  float fStack_19f4;
  float fStack_19f0;
  float fStack_19ec;
  float local_19e8;
  float fStack_19e0;
  float fStack_19dc;
  int *piStack_19d8;
  float fStack_19d4;
  float fStack_19d0;
  float fStack_19cc;
  uint uStack_19c8;
  float fStack_19c4;
  float fStack_19c0;
  float fStack_19bc;
  float fStack_19b8;
  float fStack_19b4;
  float fStack_19b0;
  float fStack_19ac;
  float fStack_19a8;
  float fStack_19a4;
  float fStack_19a0;
  float fStack_199c;
  undefined *puStack_1998;
  undefined *puStack_1994;
  undefined2 *puStack_1990;
  float fStack_198c;
  int iStack_1988;
  float fStack_1984;
  float fStack_1980;
  float fStack_197c;
  float fStack_1978;
  float fStack_1974;
  float fStack_1970;
  undefined4 auStack_196c [3];
  undefined4 uStack_1960;
  float fStack_1958;
  float fStack_1954;
  float fStack_1950;
  float fStack_194c;
  float fStack_1948;
  float fStack_1944;
  float fStack_1940;
  int *piStack_193c;
  int iStack_1938;
  undefined4 uStack_1934;
  undefined4 uStack_1930;
  int *piStack_192c;
  undefined4 uStack_1928;
  undefined4 uStack_1924;
  undefined4 uStack_1920;
  float fStack_191c;
  float fStack_1918;
  float fStack_1914;
  float fStack_1910;
  float fStack_190c;
  float fStack_1908;
  float fStack_1904;
  float fStack_1900;
  float fStack_18fc;
  undefined4 auStack_18f8 [4];
  undefined1 auStack_18e8 [8];
  float fStack_18e0;
  float fStack_18d8;
  int iStack_18d4;
  undefined1 auStack_18d0 [4];
  int iStack_18cc;
  int iStack_18c4;
  undefined1 auStack_18c0 [4];
  int iStack_18bc;
  undefined4 auStack_18b8 [5];
  int iStack_18a4;
  int iStack_18a0;
  int *piStack_189c;
  int *piStack_1898;
  int *piStack_1894;
  int aiStack_1880 [1567];
  undefined4 uStack_4;
  
  uStack_4 = 0x5a051a;
  local_19e8 = 0.0;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x38))();
  fStack_1984 = pfVar2[2] - *pfVar2;
  piStack_1898 = aiStack_1880;
  piStack_1894 = piStack_1898;
  FUN_0059fc60(&piStack_1898,(undefined4 *)((int)this + 0xc));
  if ((*(char *)((int)this + 0x60) != '\0') && (*(char *)((int)this + 0x58) != '\0')) {
    fStack_19f4 = (float)(((int)piStack_1894 - (int)piStack_1898) / 0xc4 + -1);
    if (-1 < (int)fStack_19f4) {
      iVar11 = (int)fStack_19f4 * 0xc4;
      do {
        this_00 = (void *)((int)piStack_1898 + iVar11);
        piVar12 = (int *)((int)this_00 + 0x24);
        piVar3 = (int *)TransformPoints((void *)((int)this + 0x38),(int *)&piStack_19d8,piVar12);
        if (*piVar3 == (int)this + 0x3c) {
          iVar13 = *piVar12;
          if (iVar13 < -0x1d9abfb7) {
            if ((iVar13 == -0x1d9abfb8) || (iVar13 == -0x6c573038)) goto LAB_005a0657;
            bVar14 = iVar13 == -0x5f61d798;
          }
          else {
            bVar14 = iVar13 == 0x28ebaf02;
          }
          if (!bVar14) {
            SP::Havok::CreateShape(this_00,(int)(piStack_1894 + -0x31));
            piStack_1894 = piStack_1894 + -0x31;
            (**(code **)(*piStack_1894 + 8))(0);
          }
        }
LAB_005a0657:
        fStack_19f4 = (float)((int)fStack_19f4 + -1);
        iVar11 = iVar11 + -0xc4;
      } while (-1 < (int)fStack_19f4);
    }
    FUN_0059f7c0((int *)&piStack_1898,(void *)((int)this + 0x38));
  }
  piVar12 = (int *)((int)this + 0x24);
  uVar10 = ((int)piStack_1894 - (int)piStack_1898) / 0xc4;
  fStack_19f4 = 0.0;
  uStack_19c8 = uVar10;
  piStack_193c = piVar12;
  FUN_0059f4a0(piVar12,*(int *)((int)this + 0x24),*(int *)((int)this + 0x28));
  FUN_0059f950(piVar12,uVar10);
  fStack_19fc = 0.0;
  fStack_19f0 = 0.0;
  fStack_19bc = 0.0;
  fStack_19dc = 0.0;
  fStack_19d0 = 0.0;
  if (0 < (int)uVar10) {
    do {
      fVar15 = fStack_19d0;
      iVar11 = (int)fStack_19d0 * 0x18;
      eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue((void *)(*piVar12 + iVar11),(int *)((int)this + 0x18),'\0',0x5b598fa);
      piStack_192c = FUN_008105b0((void *)(*piVar12 + iVar11),0x4c01bd5,'\x01');
      pfVar2 = (float *)(**(code **)(*piStack_192c + 0x38))();
      fStack_19b8 = *pfVar2;
      fStack_19b4 = pfVar2[1];
      fStack_19b0 = pfVar2[2];
      fStack_19ac = pfVar2[3];
      fStack_19e0 = fStack_19ac - fStack_19b4;
      fStack_19f8 = fStack_19b0 - fStack_19b8;
      fStack_1948 = fStack_19e0;
      FUN_008121b0((void *)(*piVar12 + iVar11),param_1,'\x01',0x5b598fa);
      iVar13 = (int)fVar15 * 0xc4;
      piStack_1a0c = (int *)0x0;
      bVar14 = false;
      if ((char)piStack_1898[(int)fVar15 * 0x31 + 0x13] != '\0') {
        if ((param_2 == '\0') ||
           (cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))(0x6669c51)
           , cVar1 == '\0')) {
          cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))(0x668b0a0);
          if (cVar1 == '\0') {
            if (piStack_1898[(int)fVar15 * 0x31 + 0x24] == 0) goto LAB_005a08d7;
            iVar8 = piStack_1898[(int)fVar15 * 0x31 + 0x24];
          }
          else {
            iStack_1988 = 0;
            SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x668b0a0,&iStack_1988,
                         unaff_EDI,unaff_ESI);
            iVar8 = iStack_1988;
            if (iStack_1988 == 0) {
              iVar8 = piStack_1898[(int)fVar15 * 0x31 + 0x24];
            }
          }
          piStack_1a0c = (int *)FUN_00458de0(iVar8);
        }
        else {
          iStack_1938 = 0;
          uStack_1934 = 0;
          uStack_1930 = 0;
          SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x6669c51,&iStack_1938,
                       unaff_EDI,unaff_ESI);
          piStack_1a0c = FUN_008060d0(iStack_1938,uStack_1930);
          bVar14 = true;
        }
      }
LAB_005a08d7:
      piVar3 = FUN_008105b0((void *)(*piVar12 + iVar11),0x4c01bbe,'\x01');
      piStack_19d8 = piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)();
      }
      if (piStack_1a0c == (int *)0x0) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))(1,0);
        }
do {
        piVar7 = FUN_008105b0((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
        if (piVar7 != (int *)0x0) {
          iVar8 = *piVar7;
          iVar5 = (**(code **)(iVar8 + 0x38))();
          (**(code **)(iVar8 + 0x70))(0,*(undefined4 *)(iVar5 + 4));
        }
      }
      else {
} while (piVar3 == (int *)0x0);
        (**(code **)(*piVar3 + 0x7c))(1,1);
        if (*(int *)(iStack_18a0 + 0xb4 + iVar13) == 0) {
do {
          FUN_008068d0(piVar3,unaff_EBX,0);
        }
        else {
          SP::cCommunityEditor::GetIndexOfClosestSnapPoint(auStack_18b8);
          eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(auStack_18b8,(int *)(iStack_18a0 + 0xb4 + iVar13),'\x01',0x5b598fa);
          piStack_1a0c = FUN_008105b0(auStack_18b8,-0x6fd2ce9d,'\x01');
          if (piStack_1a0c != (int *)0x0) {
            (**(code **)*piStack_1a0c)();
            unaff_EBP = piStack_1a0c;
          }
          FUN_00811fe0(auStack_18b8);
} while (unaff_EBP == (int *)0x0);
          (**(code **)(*piVar3 + 0xd8))(unaff_EBP);
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))();
          fStack_19ac = pfVar2[2] - *pfVar2;
          fStack_19a8 = pfVar2[3] - pfVar2[1];
          fStack_19b4 = 0.0;
          fStack_19b0 = 0.0;
          FUN_00806d10(unaff_ESI,&fStack_19b4);
          piStack_1a0c = (int *)(**(code **)(*unaff_ESI + 0xf0))(0x6283c92,0);
          if ((piStack_1a0c != (int *)0x0) ||
             (piStack_1a0c = (int *)(**(code **)(*unaff_EBP + 0xf0))(0x4976e19,0),
             piStack_1a0c != (int *)0x0)) {
            (**(code **)(*piStack_1a0c + 0x7c))(0x10,1);
            SP::cRelationshipManager::_cRelationshipManager(piStack_1a0c,unaff_EBX);
          }
        }
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))();
        if (fStack_19f0 < pfVar2[2] - *pfVar2) {
          fStack_19f0 = pfVar2[2] - *pfVar2;
        }
      }
      fStack_19c4 = 0.0;
      if (((piVar3 != (int *)0x0) && (bVar14)) && (piStack_1a0c != (int *)0x0)) {
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))();
        fStack_1980 = *pfVar2;
        fStack_1958 = pfVar2[3] - pfVar2[1];
        fStack_197c = (pfVar2[3] + pfVar2[1]) * 0.5 - (float)piStack_1a0c[8] * DAT_0150f17c * 0.5;
        fStack_1974 = fStack_197c + (float)piStack_1a0c[8] * DAT_0150f17c;
        fStack_1978 = (float)piStack_1a0c[7] * DAT_0150f17c + fStack_1980;
        (**(code **)(*piVar3 + 0x6c))(&fStack_1980);
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))();
        if (fStack_19f0 < pfVar2[2] - *pfVar2) {
          fStack_19f0 = pfVar2[2] - *pfVar2;
        }
        piVar3 = FUN_008105b0((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
        if (piVar3 != (int *)0x0) {
          puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x38))();
          uStack_1928 = *puVar4;
          uStack_1924 = puVar4[1];
          uStack_1920 = puVar4[2];
          fStack_191c = (float)puVar4[3];
          if (fStack_191c < fStack_1974) {
            fStack_191c = fStack_1974;
            (**(code **)(*piVar3 + 0x6c))(&uStack_1928);
          }
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))();
          fStack_19c4 = fStack_1978 - *pfVar2;
          iVar8 = *piVar3;
          fStack_19f8 = fStack_19c4 + fStack_19f8;
          iVar5 = (**(code **)(iVar8 + 0x38))();
          (**(code **)(iVar8 + 0x70))(fStack_1978,*(undefined4 *)(iVar5 + 4));
        }
        fVar16 = DAT_0150f178 + ((fStack_1974 - fStack_197c) - fStack_1958) * 0.5 + fStack_1948;
        if (fStack_1948 < fVar16) {
          fStack_19e0 = fVar16;
        }
      }
      piVar3 = FUN_008105b0((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x38))();
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))();
        fStack_1954 = pfVar2[2] - *pfVar2;
        if ((param_2 == '\0') ||
           (cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))(0x6669c7c)
           , cVar1 == '\0')) {
          if ((*(char *)((int)this + 0x62) == '\0') ||
             (cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))
                                (0x6492b61), cVar1 == '\0')) {
            if ((char)piStack_1898[(int)fVar15 * 0x31 + 3] == '\0') {
              puVar4 = (undefined4 *)
                       (**(code **)(piStack_1898[(int)fVar15 * 0x31] + 0x20))(auStack_18c0,0);
              (**(code **)(*piVar3 + 0x80))(*puVar4);
              iVar8 = iStack_18c4;
              iVar5 = iStack_18bc;
            }
            else {
              puVar4 = (undefined4 *)
                       (**(code **)(piStack_1898[(int)fVar15 * 0x31] + 0x24))(auStack_18d0);
              (**(code **)(*piVar3 + 0x80))(*puVar4);
              iVar8 = iStack_18d4;
              iVar5 = iStack_18cc;
            }
            if ((2 < (int)(iVar5 - iVar8 & 0xfffffffeU)) && (iVar8 != 0)) {
              SP::cMeshSimplifier::Simplify(iVar8);
            }
          }
          else {
            FUN_006b5060(auStack_196c);
            FUN_006a1360((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x6492b61,auStack_196c,
                         unaff_EDI,unaff_ESI);
            iVar8 = *piVar3;
            uVar6 = SP::cCivilization::_cCivilization((int)auStack_196c);
            (**(code **)(iVar8 + 0x80))(uVar6);
            eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&fStack_1970);
          }
        }
        else {
          FUN_006b5060(auStack_196c);
          FUN_006a1360((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x6669c7c,auStack_196c,
                       unaff_EDI,unaff_ESI);
          iVar8 = *piVar3;
          uVar6 = SP::cCivilization::_cCivilization((int)auStack_196c);
          (**(code **)(iVar8 + 0x80))(uVar6);
          eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&fStack_1970);
        }
        piVar7 = (int *)(**(code **)(*piVar3 + 0xc))(0xf15f4bd);
        (**(code **)(*piVar7 + 0x14))(0);
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))();
        fStack_19e0 = pfVar2[2] - *pfVar2;
        if ((float)puStack_1990 <= fStack_19e0 + fStack_19d0) {
          fStack_19e0 = (float)puStack_1990 - fStack_19d0;
          iVar8 = (**(code **)(*piVar3 + 0x38))();
          (**(code **)(*piVar3 + 0x74))(fStack_19e0,*(float *)(iVar8 + 0xc) - *(float *)(iVar8 + 4))
          ;
        }
        piVar7 = (int *)(**(code **)(*piVar3 + 0xc))(0xf15f4bd);
        (**(code **)(*piVar7 + 0x14))(1);
        iVar8 = (**(code **)(*piVar3 + 0x38))();
        uStack_1960 = *(undefined4 *)(iVar8 + 0xc);
        (**(code **)(*piVar3 + 0x38))();
        if (fStack_19bc < fStack_19d4) {
          fStack_19bc = fStack_19d4;
        }
        if (fStack_19e0 < fStack_194c + DAT_0150f178) {
          fStack_19e0 = fStack_194c + DAT_0150f178;
        }
      }
      piVar3 = FUN_008105b0((void *)(*piVar12 + iVar11),0x64d2eee,'\x01');
      if (piVar3 != (int *)0x0) {
        if ((*(char *)((int)this + 99) == '\0') || (1 < (int)uStack_19c8)) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        (**(code **)(*piVar3 + 0x7c))(1,uVar6);
      }
      piVar3 = FUN_008105b0((void *)(*piVar12 + iVar11),0x4c01bca,'\x01');
      if (piVar3 != (int *)0x0) {
        if (((float)piStack_1898[(int)fVar15 * 0x31 + 6] <= 0.0) ||
           (*(char *)((int)piStack_1898 + iVar13 + 0xe) == '\0')) {
          (**(code **)(*piVar3 + 0x80))(&_Src_01667bac);
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))();
          fStack_19f8 = fStack_19f8 - (pfVar2[2] - *pfVar2);
        }
        else {
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))();
          fStack_19cc = pfVar2[2] - *pfVar2;
          fStack_1950 = fStack_19cc;
          if (piStack_1898[(int)fVar15 * 0x31 + 0xf] == 0) {
            if (*(char *)((int)this + 0x61) == '\0') {
              FUN_006b5060(auStack_196c);
              uStack_1a04 = (undefined4)(longlong)ROUND((float)piStack_1898[(int)fVar15 * 0x31 + 6])
              ;
              *(undefined4 *)(DAT_015ee298 + 0x58) = uStack_1a04;
              piVar7 = (int *)piStack_1898[(int)fVar15 * 0x31 + 0x30];
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)();
              }
              FUN_006a1360((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x62d00e7,auStack_196c,
                           unaff_EDI,unaff_ESI);
              iVar11 = *piVar3;
              uVar6 = SP::cCivilization::_cCivilization((int)auStack_196c);
              (**(code **)(iVar11 + 0x80))(uVar6);
              if (piVar7 != (int *)0x0) {
                (**(code **)(*piVar7 + 4))();
              }
              eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&fStack_1970);
            }
            else {
              puStack_1998 = &_Src_01667bac;
              puStack_1994 = &_Src_01667bac;
              puStack_1990 = &DAT_01667bae;
              FUN_0041e050(&puStack_1998,&_Format_013f01bc);
              (**(code **)(*piVar3 + 0x80))(puStack_1998);
              if ((2 < (int)((int)puStack_1994 - (int)fStack_199c & 0xfffffffeU)) &&
                 (fStack_199c != 0.0)) {
                SP::cMeshSimplifier::Simplify((int)fStack_199c);
              }
            }
            piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0xf15f4bd);
            cVar1 = (**(code **)(*piVar3 + 0x20))(auStack_18e8,0,1);
            fVar15 = fStack_19cc;
            if (cVar1 != '\0') {
              fVar15 = fStack_18d8 - fStack_18e0;
            }
          }
          else {
            pvStack_1a10 = (void *)FUN_00458de0(piStack_1898[(int)fVar15 * 0x31 + 0xf]);
            iVar11 = (**(code **)(*piVar3 + 0x38))();
            fStack_1944 = (*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4)) * 0.5;
            fStack_19ec = (float)*(int *)((int)pvStack_1a10 + 0x20);
            fStack_1970 = (float)*(int *)((int)pvStack_1a10 + 0x1c);
            fStack_19c0 = 0.0;
            piStack_1a0c = (int *)0x0;
            if (0.0 < (float)piStack_1898[(int)fVar15 * 0x31 + 6]) {
              do {
                piVar12 = (int *)0x0;
                if (piStack_1898[(int)fVar15 * 0x31 + 0x10] == 0) {
                  piVar7 = FUN_00806370();
                  if (piVar7 != (int *)0x0) {
                    (**(code **)*piVar7)();
                    piVar12 = piVar7;
                  }
                  FUN_008068d0(piVar12,(int)pvStack_1a10,0xffffffff);
                }
                else {
                  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(auStack_18f8);
                  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(auStack_18f8,piStack_1898 + (int)fVar15 * 0x31 + 0x10,'\0',0x5b598fa)
                  ;
                  piVar7 = FUN_008105b0(auStack_18f8,-0x6fd2ce9d,'\x01');
                  if (piVar7 != (int *)0x0) {
                    (**(code **)*piVar7)();
                    piVar12 = piVar7;
                  }
                  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(auStack_18f8,'\x01');
                  (**(code **)(*piVar3 + 0xd8))(piVar12);
                  piVar7 = (int *)(**(code **)(*piVar12 + 0xf0))(0x6283c92,0);
                  if ((piVar7 != (int *)0x0) ||
                     (piVar7 = (int *)(**(code **)(*piVar12 + 0xf0))(0x4976e19,0),
                     piVar7 != (int *)0x0)) {
                    (**(code **)(*piVar7 + 0x7c))(0x10,1);
                    piVar9 = (int *)(**(code **)(*piVar7 + 0xa8))();
                    if ((piVar9 != (int *)0x0) &&
                       (((pvStack_1a10 = (void *)(**(code **)(*piVar9 + 0xc))(0x53eb526),
                         pvStack_1a10 != (void *)0x0 &&
                         (iVar11 = (**(code **)(*(int *)((int)pvStack_1a10 + 0xc) + 0x10))(0),
                         iVar11 != 0)) &&
                        (cVar1 = (**(code **)(**(int **)(iStack_18a4 + 0xc0 + iVar13) + 0x1c))
                                           (0x631704a), cVar1 != '\0')))) {
                      uVar10 = SP::cAdjectives::UpdateThumbnail((float *)(iStack_18a4 + 0x2c + iVar13));
                      SP::cCreatureCamera::ReloadTuning(pvStack_1a10,0,uVar10);
                    }
                    SP::cRelationshipManager::_cRelationshipManager(piVar7,(uint)unaff_ESI);
                  }
                  pfVar2 = (float *)(**(code **)(*piVar12 + 0x38))();
                  fStack_1970 = pfVar2[2] - *pfVar2;
                  fStack_19ec = pfVar2[3] - pfVar2[1];
                  FUN_00811fe0(auStack_18f8);
                }
                fStack_1918 = fStack_19c0;
                fStack_1910 = fStack_19c0 + fStack_1970;
                fStack_1914 = fStack_1944 - fStack_19ec * 0.5;
                fStack_190c = fStack_1914 + fStack_19ec;
                (**(code **)(*piVar12 + 0x6c))(&fStack_1918);
                fStack_19c4 = fStack_1914;
                (**(code **)(*piVar12 + 4))();
                piStack_1a0c = (int *)((int)piStack_1a0c + 1);
              } while ((float)(int)piStack_1a0c < (float)piStack_1898[(int)fVar15 * 0x31 + 6]);
            }
            fStack_19cc = fStack_19c0;
            (**(code **)(*piVar3 + 0x80))(&DAT_013ec468);
            piVar12 = piStack_193c;
            fVar15 = fStack_19cc;
          }
          if (fStack_19dc < fVar15) {
            fStack_19dc = fVar15;
          }
          if (fStack_1950 < fVar15) {
            fStack_19f8 = (fVar15 - fStack_1950) + fStack_19f8;
          }
        }
      }
      if (fStack_19fc < fStack_19f8) {
        fStack_19fc = fStack_19f8;
      }
      fStack_19f4 = fStack_19e0 + fStack_19f4;
      fStack_19ac = fStack_19e0 + local_19e8;
      fStack_19b8 = 0.0;
      fStack_19b4 = local_19e8;
      fStack_19b0 = fStack_19fc;
      fStack_1940 = fStack_19ac;
      (**(code **)(*piStack_192c + 0x6c))(&fStack_19b8);
      local_19e8 = fStack_1940;
      if (piStack_19d8 != (int *)0x0) {
        (**(code **)(*piStack_19d8 + 4))();
      }
      fStack_19d0 = (float)((int)fStack_19d0 + 1);
    } while ((int)fStack_19d0 < (int)uStack_19c8);
    fVar15 = DAT_0150f174;
    if (0.0 < fStack_19f0) goto LAB_005a1653;
  }
  fVar15 = 0.0;
LAB_005a1653:
  fVar16 = DAT_0150f170;
  if (fStack_19dc <= 0.0) {
    fVar16 = 0.0;
  }
  fStack_19fc = DAT_0150f16c * 2.0 + fVar16 + fVar15 + fStack_19dc + fStack_19bc + fStack_19f0;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x38))();
  if (fStack_19fc < pfVar2[2] - *pfVar2) {
    fStack_19fc = pfVar2[2] - *pfVar2;
  }
  if (0 < (int)uStack_19c8) {
    iVar11 = 0;
    fStack_19ec = (float)uStack_19c8;
    do {
      piVar3 = FUN_008105b0((void *)(*piVar12 + iVar11),0x4c01bd5,'\x01');
      FUN_008105b0((void *)(*piVar12 + iVar11),0x4c01bbe,'\x01');
      piVar7 = FUN_008105b0((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
      piStack_19d8 = FUN_008105b0((void *)(*piVar12 + iVar11),0x4c01bca,'\x01');
      pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))();
      fStack_19a8 = *pfVar2;
      fStack_19a4 = pfVar2[1];
      fStack_19a0 = fStack_19a8 + fStack_19fc;
      fStack_199c = pfVar2[3];
      (**(code **)(*piVar3 + 0x6c))(&fStack_19a8);
      if (piVar7 != (int *)0x0) {
        pfVar2 = (float *)(**(code **)(*piVar7 + 0x38))();
        puStack_1994 = (undefined *)pfVar2[1];
        fStack_198c = pfVar2[3];
        puStack_1998 = (undefined *)(fVar15 + fStack_19f0);
        puStack_1990 = (undefined2 *)((float)puStack_1998 + (pfVar2[2] - *pfVar2));
        (**(code **)(*piVar7 + 0x6c))(&puStack_1998);
      }
      piVar3 = piStack_19d8;
      if (piStack_19d8 != (int *)0x0) {
        iVar13 = (**(code **)(*piStack_19d8 + 0x38))();
        fStack_19b4 = *(float *)(iVar13 + 4);
        fStack_19ac = *(float *)(iVar13 + 0xc);
        fStack_19b0 = fStack_19a0 - DAT_0150f16c;
        fStack_19b8 = fStack_19b0 - fStack_19dc;
        (**(code **)(*piVar3 + 0x6c))(&fStack_19b8);
      }
      iVar11 = iVar11 + 0x18;
      fStack_19ec = (float)((int)fStack_19ec - 1);
    } while (fStack_19ec != 0.0);
  }
  pfVar2 = (float *)(**(code **)(*param_1 + 0x38))();
  fStack_1908 = *pfVar2;
  fStack_1904 = pfVar2[1];
  fStack_1900 = fStack_1908 + fStack_19fc;
  fStack_18fc = fStack_1904 + fStack_19f4;
  (**(code **)(*param_1 + 0x6c))(&fStack_1908);
  piVar3 = piStack_1898;
  for (piVar12 = piStack_189c; piVar12 < piVar3; piVar12 = piVar12 + 0x31) {
    (**(code **)(*piVar12 + 8))(0);
  }
  if ((piStack_189c != (int *)0x0) && (piStack_189c[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)piStack_189c);
  }
  return;
}


// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
void __thiscall __thiscall SP::Havok::CreateHavokEntityForObject(void *this,float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (param_1 + 1.0) * *(float *)((int)this + 0x38);
  fVar2 = *(float *)((int)this + 0x5c);
  *(float *)((int)this + 0x38) = fVar1;
  if ((fVar2 < fVar1) || (fVar2 = *(float *)((int)this + 0x58), fVar1 < fVar2)) {
    *(float *)((int)this + 0x38) = fVar2;
  }
  *(undefined1 *)((int)this + 0x9c) = 1;
  return;
}


// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
void __thiscall __thiscall SP::Havok::CreateHavokEntityForObject(void *this,float param_1)

{
  *(float *)((int)this + 0x30) = DAT_0150f2c8 * param_1 + *(float *)((int)this + 0x30);
  return;
}


// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
void __fastcall __thiscall SP::Havok::CreateHavokEntityForObject(int param_1)

{
  *(float *)(param_1 + 0x54) =
       (0.1 - (ABS(*(float *)(param_1 + 0x48)) / DAT_0150f2c4) * 0.5) * *(float *)(param_1 + 0x8c) +
       *(float *)(param_1 + 0x40);
  return;
}


// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
void __fastcall __thiscall SP::Havok::CreateHavokEntityForObject(undefined4 *param_1)

{
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
void __fastcall __thiscall SP::Havok::CreateHavokEntityForObject(int param_1)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  float unaff_ESI;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0x6fda2e1c);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0x6fda2e1c);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (unaff_ESI = DAT_015d1168, sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        unaff_ESI = *(float *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        unaff_ESI = *(float *)*puVar3;
      }
    }
  }
  *(float *)(param_1 + 0x3c) = -unaff_ESI * 0.85 + unaff_ESI;
  return;
}


// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
void __fastcall __thiscall SP::Havok::CreateHavokEntityForObject(int param_1)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0x6fda2e1c);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0x6fda2e1c);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        puVar3 = (undefined4 *)*puVar3;
      }
    }
    else {
      puVar3 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x3c) = *puVar3;
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0x8fda2e23);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0x8fda2e23);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
      *(undefined4 *)(param_1 + 0x40) = DAT_015d1168;
      return;
    }
    if ((*(byte *)(puVar3 + 4) & 0x30) != 0) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)*puVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
  }
  return;
}


// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
void __fastcall __thiscall SP::Havok::CreateHavokEntityForObject(int param_1)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0x6fda2e1c);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0x6fda2e1c);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        puVar4 = (uint *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        puVar4 = (uint *)*puVar3;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(uint *)(param_1 + 0x3c) = *puVar4 ^ 0x80000000;
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0x8fda2e23);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0x8fda2e23);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
      *(undefined4 *)(param_1 + 0x40) = DAT_015d1168;
      return;
    }
    if ((*(byte *)(puVar3 + 4) & 0x30) != 0) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)*puVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
  }
  return;
}


// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
void __fastcall __thiscall SP::Havok::CreateHavokEntityForObject(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  short sVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x9c) = 0;
  uStack_10 = 0xc7c4f8;
  uStack_14 = 0x5a261b;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_14 = 0xc7c4f8;
    uStack_18 = 0x5a2630;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x14) = *puVar5;
  }
  uStack_14 = 0xc7c4fa;
  uStack_18 = 0x5a266d;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_18 = 0xc7c4fa;
    uStack_1c = 0x5a2680;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x18) = *puVar5;
  }
  uStack_18 = 0xc7c4f9;
  uStack_1c = 0x5a26bd;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_1c = 0xc7c4f9;
    uStack_20 = 0x5a26d0;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x1c) = *puVar5;
  }
  uStack_1c = 0xc7c4fb;
  uStack_20 = 0x5a270d;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_20 = 0xc7c4fb;
    uStack_24 = 0x5a2720;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
  }
  uStack_20 = 0xc7c4fc;
  uStack_24 = 0x5a276b;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_24 = 0xc7c4fc;
    uStack_28 = 0x5a277e;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = &DAT_015d1168;
    }
    fVar2 = *pfVar6;
    *(float *)(param_1 + 0x34) = fVar2 * 0.017453292;
    *(float *)(param_1 + 0x48) = fVar2 * 0.017453292;
  }
  uStack_24 = 0xc7c4fd;
  uStack_28 = 0x5a27cc;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_28 = 0xc7c4fd;
    uStack_2c = 0x5a27df;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = &DAT_015d1168;
    }
    fVar2 = *pfVar6;
    *(float *)(param_1 + 0x30) = fVar2 * 0.017453292;
    *(float *)(param_1 + 0x44) = fVar2 * 0.017453292;
  }
  uStack_28 = 0x6fda2e1c;
  uStack_2c = 0x5a282d;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_2c = 0x6fda2e1c;
    uStack_30 = 0x5a2840;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined4 *)(param_1 + 0x50) = uVar1;
  }
  uStack_2c = 0x8fda2e23;
  uStack_30 = 0x5a2886;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar4 != '\0') {
    uStack_30 = 0x8fda2e23;
    puStack_34 = (undefined4 *)0x5a2899;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    *(undefined4 *)(param_1 + 0x54) = uVar1;
  }
  uStack_30 = 0xfe23b2;
  puStack_34 = (undefined4 *)0x5a28df;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar4 != '\0') {
    puStack_34 = (undefined4 *)0xfe23b2;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x58) = *puVar5;
  }
  puStack_34 = (undefined4 *)0xfe2437;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0xfe2437);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x5c) = *puVar5;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0xfe243b);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0xfe243b);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = &DAT_015d1168;
    }
    *(float *)(param_1 + 0x60) = *pfVar6 * 0.017453292;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0xfe243f);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0xfe243f);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = &DAT_015d1168;
    }
    *(float *)(param_1 + 100) = *pfVar6 * 0.017453292;
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x1102b20,&puStack_34);
    if ((cVar4 != '\0') && (*(short *)((int)puStack_34 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(puStack_34);
      *(undefined4 *)(param_1 + 0x68) = *puVar5;
    }
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(0x1102b2f,&puStack_34);
    if ((cVar4 != '\0') && (*(short *)((int)puStack_34 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(puStack_34);
      *(undefined4 *)(param_1 + 0x6c) = *puVar5;
    }
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0x44c6220);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0x44c6220);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 != 0xd) && (sVar3 != 0x10)) {
      *(float *)(param_1 + 0x70) = DAT_015d1168 * 57.29578;
      return;
    }
    if ((*(byte *)(puVar5 + 4) & 0x30) != 0) {
      *(float *)(param_1 + 0x70) = *(float *)*puVar5 * 57.29578;
      return;
    }
    *(float *)(param_1 + 0x70) = *(float *)(-(uint)(sVar3 != 0) & (uint)puVar5) * 57.29578;
    return;
  }
  *(undefined4 *)(param_1 + 0x70) = 0x42652ee1;
  return;
}


// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
// [PDB] SP::Havok::CreateHavokEntityForObject
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSpatialObject *, SP::cLocomotiveObject *, const SP::cPhysicsNounTuning *)
void __thiscall __thiscall SP::Havok::CreateHavokEntityForObject(void *this,char param_1)

{
  float10 fVar1;
  float local_1c;
  float local_18;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(void **)((int)this + 0xe8) != (void *)0x0) {
    SP::cTribeInputStrategy::UpdateSelection(*(void **)((int)this + 0xe8),&local_1c,(float *)&DAT_015e6a6c);
    SP::cTribeInputStrategy::SignalCameraTrackMouse(*(void **)((int)this + 0xe8),&local_10);
    fVar1 = (float10)fpatan((float10)(int)(local_8 - local_10) * ((float10)local_1c + (float10)1) *
                            (float10)0.5 - (float10)*(float *)((int)this + 0xcc),
                            ((float10)1 - (float10)local_18) * (float10)(local_4 - local_c) *
                            (float10)0.5 - (float10)*(float *)((int)this + 0xd0));
    if (param_1 != '\0') {
      *(float *)((int)this + 0x94) = (float)fVar1;
      *(undefined4 *)((int)this + 0x98) = *(undefined4 *)((int)this + 0x44);
      return;
    }
    *(float *)((int)this + 0x30) =
         ((float)fVar1 - *(float *)((int)this + 0x94)) + *(float *)((int)this + 0x98);
  }
  return;
}


// [PDB] SP::Havok::RemoveObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::RemoveObstacles
// [PDB] authentic signature: near_c void (void)
uint __fastcall __thiscall SP::Havok::RemoveObstacles(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::Havok::RemoveObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::RemoveObstacles
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::Havok::RemoveObstacles(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x10) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))(1,param_1);
    if ((char)param_1 != '\0') {
      iVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x10))();
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x10))();
                    // WARNING: Could not recover jumptable at 0x005a424a. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 0xe8))(*(undefined4 *)((int)this + 0x10));
        return;
      }
    }
  }
  return;
}


// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __thiscall __thiscall SP::cGonzagoPhysics::UpdateHavok(SP::cGonzagoPhysics *this, unsigned int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(float *)((int)this + 0x30) = *param_1;
  *(float *)((int)this + 0x34) = param_1[1];
  *(float *)((int)this + 0x38) = param_1[2];
  if (*(char *)((int)this + 0x11) != '\0') {
    *(float *)((int)this + 0x24) = *param_1;
    *(float *)((int)this + 0x28) = param_1[1];
    *(float *)((int)this + 0x2c) = param_1[2];
  }
  if (*(int **)((int)this + 0x58) != (int *)0x0) {
    iVar1 = **(int **)((int)this + 0x58);
    uVar2 = FUN_00458a40((float *)((int)this + 0x30));
    (**(code **)(iVar1 + 0x5c))(uVar2);
  }
  return;
}







// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __thiscall __thiscall SP::cGonzagoPhysics::UpdateHavok(SP::cGonzagoPhysics *this, unsigned int param_1)

{
  int *piVar1;
  int *piVar2;
  uint *this_00;
  short *psVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined4 uVar8;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14 [5];
  
  piVar1 = *(int **)((int)this + 0x5c);
  local_1c = 0x40a00000;
  local_18 = -0x3e900000;
  if (piVar1 != (int *)0x0) {
    FUN_006b5060(local_14);
    SP::cCivilization::_cCivilization(local_14,0x496bfb26,param_1);
    piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
    this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    piVar2 = (int *)0x0;
    if (this_00 != (uint *)0x0) {
      uVar8 = 0;
      psVar7 = (short *)&DAT_013f6a8c;
      uVar6 = 0;
      puVar5 = &local_1c;
      psVar3 = (short *)SP::cCivilization::_cCivilization((int)local_14);
      piVar4 = SP::cCreatureCamera::ApplyPlayerDeltas(this_00,L"Tooltips",0x3754e6c,psVar3,puVar5,uVar6,psVar7,uVar8);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)();
        piVar2 = piVar4;
      }
    }
    (**(code **)(*piVar1 + 0x104))(piVar2);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(&local_18);
  }
  return;
}










// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __thiscall __thiscall SP::cGonzagoPhysics::UpdateHavok(SP::cGonzagoPhysics *this, unsigned int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x2c);
  if ((0 < iVar1) && (iVar1 < *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2)) {
    SP::cGonzagoPhysics::UpdateHavok(*(void **)(*(int *)((int)this + 0x30) + iVar1 * 4),param_1);
    return;
  }
  return;
}
















// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __thiscall __thiscall SP::cGonzagoPhysics::UpdateHavok(SP::cGonzagoPhysics *this, unsigned int param_1)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar3 = param_1;
  *(float *)((int)this + 0x1c) = *param_1;
  *(float *)((int)this + 0x20) = param_1[1];
  *(float *)((int)this + 0x24) = param_1[2];
  if (*(int **)((int)this + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x48) + 0x24))(0xd29675eb,&param_1);
  }
  iVar7 = 0;
  iVar6 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
  if (0 < iVar6) {
    piVar8 = *(int **)((int)this + 0x30);
    do {
      iVar1 = *piVar8;
      iVar4 = iVar1 + 0x30;
      fVar11 = *(float *)(iVar1 + 0x38) - pfVar3[2];
      fVar10 = *(float *)(iVar1 + 0x34) - pfVar3[1];
      fVar9 = *(float *)(iVar1 + 0x30) - *pfVar3;
      if (SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11) < 0.01) {
        piVar8 = (int *)(*(int **)((int)this + 0x30))[iVar7];
        piVar2 = *(int **)((int)this + 0xc);
        if (piVar8 == piVar2) {
          return iVar4;
        }
        if (piVar8 != (int *)0x0) {
          iVar4 = (**(code **)*piVar8)();
        }
        *(int **)((int)this + 0xc) = piVar8;
        if (piVar2 == (int *)0x0) {
          return iVar4;
        }
        iVar6 = (**(code **)(*piVar2 + 4))();
        return iVar6;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar7 < iVar6);
  }
  iVar6 = *(int *)((int)this + 0x28);
  if ((0 < iVar6) && (iVar6 < *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2)) {
    piVar8 = *(int **)(*(int *)((int)this + 0x30) + iVar6 * 4);
    piVar2 = *(int **)((int)this + 0xc);
    if (piVar8 != piVar2) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)();
      }
      *(int **)((int)this + 0xc) = piVar8;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar6 = *(int *)((int)this + 0xc);
    *(float *)(iVar6 + 0x30) = *(float *)((int)this + 0x1c);
    *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)((int)this + 0x24);
    if (*(char *)(iVar6 + 0x11) != '\0') {
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)((int)this + 0x20);
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)((int)this + 0x24);
    }
    if (*(int **)(iVar6 + 0x58) != (int *)0x0) {
      iVar7 = **(int **)(iVar6 + 0x58);
      uVar5 = FUN_00458a40((float *)(iVar6 + 0x30));
      iVar6 = (**(code **)(iVar7 + 0x5c))(uVar5);
    }
  }
  return iVar6;
}













// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __thiscall __thiscall SP::cGonzagoPhysics::UpdateHavok(SP::cGonzagoPhysics *this, unsigned int param_1)

{
  SP::cGonzagoPhysics::UpdateHavok(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}










// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __thiscall __thiscall SP::cGonzagoPhysics::UpdateHavok(SP::cGonzagoPhysics *this, unsigned int param_1)

{
  if (param_1 != 0) {
    SP::cGonzagoPhysics::UpdateHavok(this,(float *)(param_1 + 0x24));
    SP::cGonzagoPhysics::UpdateHavok((int)this);
    SP::cGonzagoPhysics::UpdateHavok((int)this);
  }
  return;
}




// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __thiscall __thiscall SP::cGonzagoPhysics::UpdateHavok(SP::cGonzagoPhysics *this, unsigned int param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::Pixie::ReadSlot;
  *(undefined ***)((int)this + 8) = &PTR_SP::Audio::Pixie::ReadSlot;
  if (*(int **)((int)this + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x48) + 4))();
  }
  FUN_00ae6970((int *)((int)this + 0x30));
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))();
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}













// [PDB] SP::cGonzagoPhysics::UnloadPlanetPhysics - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
// [PDB] SP::cGonzagoPhysics::UnloadPlanetPhysics - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
void __fastcall __thiscall SP::cGonzagoPhysics::UnloadPlanetPhysics(SP::cGonzagoPhysics *param_1)

{
  FUN_006b5060(param_1);
  FUN_006b5060(param_1 + 5);
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[10] = 0xffff0000;
  return param_1;
}




// [PDB] SP::cGonzagoPhysics::DrawHavokDebugInfo - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
// [PDB] SP::cGonzagoPhysics::DrawHavokDebugInfo - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
void __fastcall __thiscall SP::cGonzagoPhysics::DrawHavokDebugInfo(SP::cGonzagoPhysics *param_1)

{
  SP::cGonzagoPhysics::DrawHavokDebugInfo(param_1);
  *param_1 = &PTR_SP::Audio::Pixie::ReadSlot;
  param_1[1] = &PTR_LAB_013f6cec;
  return param_1;
}







// [PDB] SP::cGonzagoPhysics::DrawHavokDebugInfo - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
// [PDB] SP::cGonzagoPhysics::DrawHavokDebugInfo - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
void __fastcall __thiscall SP::cGonzagoPhysics::DrawHavokDebugInfo(SP::cGonzagoPhysics *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_SP::Audio::Pixie::ReadSlot;
  param_1[1] = &PTR_LAB_0149bac8;
  return;
}




// [PDB] SP::cGonzagoPhysics::DrawHavokDebugInfo - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
// [PDB] SP::cGonzagoPhysics::DrawHavokDebugInfo - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
void __fastcall __thiscall SP::cGonzagoPhysics::DrawHavokDebugInfo(SP::cGonzagoPhysics *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}




// [PDB] SP::Havok::InitHavokPhysicsWorld
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::InitHavokPhysicsWorld
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::Havok::InitHavokPhysicsWorld(void *this,undefined4 *param_1)

{
  int iVar1;
  
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)this = *param_1;
    param_1 = param_1 + 1;
    this = (undefined4 *)((int)this + 4);
  }
  return;
}


// [PDB] SP::Havok::InitHavokPhysicsWorld
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::InitHavokPhysicsWorld
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::Havok::InitHavokPhysicsWorld(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013f6e78;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f6e64;
  FUN_0047e2c0((int)this);
  SP::cCastingManager::ReleaseControlOfCastMember(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::Havok::InitHavokPhysicsWorld
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::InitHavokPhysicsWorld
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::Havok::InitHavokPhysicsWorld(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_0047db30(this,param_1,'\x01',0,0);
  if (*(int *)((int)this + 0x10) != 0) {
    iVar2 = *(int *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x50) = *param_2;
    *(undefined4 *)((int)this + 0x54) = param_2[1];
    *(undefined4 *)((int)this + 0x58) = param_2[2];
    puVar6 = (undefined4 *)((int)this + 0x5c);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    if (iVar2 != 0) {
      piVar3 = (int *)SP::cBuildingCityHall::Write();
      iVar2 = *(int *)((int)this + 0x14);
      uVar4 = (**(code **)(*piVar3 + 0x28))(0x31390734,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
      }
    }
    if (*(int *)((int)this + 0x18) != 0) {
      piVar3 = (int *)SP::cBuildingCityHall::Write();
      iVar2 = *(int *)((int)this + 0x18);
      uVar4 = (**(code **)(*piVar3 + 0x28))(0x31390735,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
      }
      piVar3 = (int *)SP::cBuildingCityHall::Write();
      iVar2 = *(int *)((int)this + 0x18);
      uVar4 = (**(code **)(*piVar3 + 0x28))(0x22fff11,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
      }
    }
  }
  return;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::Havok::UpdateObstacles(void *this,undefined4 *param_1)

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
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  float *unaff_retaddr;
  ushort uStack_3c;
  short sStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 auStack_28 [10];
  
  if ((*(int *)((int)this + 0x14) != 0) && (*(int *)((int)this + 0x10) != 0)) {
    pfVar17 = (float *)(**(code **)(**(int **)(*(int *)((int)this + 0x10) + 0x18) + 0x60))
                                 (*(undefined4 *)(*(int *)((int)this + 0x10) + 0x10));
    fVar1 = *pfVar17;
    fVar2 = pfVar17[1];
    fVar3 = pfVar17[2];
    fVar4 = pfVar17[3];
    fVar5 = pfVar17[4];
    fVar6 = pfVar17[5];
    uStack_3c = 0;
    sStack_3a = 0;
    uStack_2c = 0x3f800000;
    FUN_0041cb40(auStack_28,&DAT_015e7f64);
    iVar16 = *(int *)((int)this + 0x10);
    uStack_38 = *(undefined4 *)(iVar16 + 0x48);
    uStack_34 = *(undefined4 *)(iVar16 + 0x4c);
    uStack_30 = *(undefined4 *)(iVar16 + 0x50);
    puVar19 = (undefined4 *)(iVar16 + 0x60);
    puVar20 = auStack_28;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    sStack_3a = sStack_3a + 2;
    uStack_3c = uStack_3c | 6;
    FUN_00409dd0(&stack0xffffffac,&uStack_3c);
    iVar16 = *(int *)((int)this + 0x10);
    fVar7 = *(float *)((int)this + 0x58);
    fVar8 = *(float *)((int)this + 0x54);
    fVar9 = *(float *)((int)this + 0x50);
    fVar10 = *(float *)(iVar16 + 0x70);
    fVar11 = *(float *)(iVar16 + 100);
    fVar12 = *(float *)(iVar16 + 0x7c);
    fVar13 = *(float *)(iVar16 + 0x68);
    fVar14 = *(float *)(iVar16 + 0x74);
    fVar15 = *(float *)(iVar16 + 0x80);
    *unaff_retaddr =
         (fVar4 + fVar1) * 0.5 +
         *(float *)(iVar16 + 0x6c) * fVar8 + *(float *)(iVar16 + 0x78) * fVar7 +
         *(float *)(iVar16 + 0x60) * fVar9;
    unaff_retaddr[1] = (fVar5 + fVar2) * 0.5 + fVar11 * fVar9 + fVar10 * fVar8 + fVar12 * fVar7;
    unaff_retaddr[2] = (fVar6 + fVar3) * 0.5 + fVar13 * fVar9 + fVar14 * fVar8 + fVar15 * fVar7;
    return;
  }
  *param_1 = DAT_015e7e34;
  param_1[1] = DAT_015e7e38;
  param_1[2] = DAT_015e7e3c;
  return;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::Havok::UpdateObstacles(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 *puVar4;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [9];
  undefined1 auStack_28 [40];
  
  if ((param_1[5] != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x24))(&local_54);
    iVar2 = param_1[5];
    *(undefined4 *)(iVar2 + 0xc) = unaff_EBX;
    *(undefined4 *)(iVar2 + 0x10) = local_54;
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 4;
    *(undefined4 *)(iVar2 + 0x14) = uStack_50;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
    iVar2 = param_1[6];
    *(undefined4 *)(iVar2 + 0xc) = unaff_EBX;
    *(undefined4 *)(iVar2 + 0x10) = local_54;
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 4;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
    *(undefined4 *)(iVar2 + 0x14) = uStack_50;
    FUN_0041cb40(auStack_4c,param_1 + 0x17);
    if (param_1[4] != 0) {
      puVar1 = _Unchecked_idl0<>(auStack_28,(int)auStack_4c,(float *)(param_1[4] + 0x60));
      puVar4 = auStack_4c;
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    }
    iVar2 = param_1[5];
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 2;
    puVar1 = auStack_4c;
    puVar4 = (undefined4 *)(iVar2 + 0x1c);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    iVar2 = param_1[6];
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 2;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
    puVar1 = auStack_4c;
    puVar4 = (undefined4 *)(iVar2 + 0x1c);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  }
  return;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
undefined4 * __fastcall __thiscall SP::Havok::UpdateObstacles(undefined4 *param_1)

{
  SP::cGonzagoPhysics::DrawHavokDebugInfo(param_1);
  *param_1 = &PTR_SP::Audio::Pixie::Read;
  param_1[1] = &PTR_LAB_013f6f14;
  return param_1;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::Havok::UpdateObstacles(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::Pixie::Read;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f6f14;
  SP::cGonzagoPhysics::DrawHavokDebugInfo(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
uint __fastcall __thiscall SP::Havok::UpdateObstacles(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + uVar1 * 4) != 0) {
      return uVar1 & 0xffffff00;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  return CONCAT31((int3)(uVar1 >> 8),1);
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
undefined4 __thiscall SP::Havok::UpdateObstacles(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  undefined4 uVar6;
  int **ppiVar7;
  int **ppiVar8;
  int *local_4;
  
  local_4 = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar4 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar4 + 4))();
  }
  ppiVar7 = &local_4;
  uVar3 = (**(code **)(*piVar2 + 0xc))(&stack0x00000004,ppiVar7,0,0,0,0);
  ppiVar8 = ppiVar7;
  if ((char)uVar3 != '\0') {
    if (ppiVar7 == (int **)0x0) goto LAB_005a8f73;
    piVar4 = (int *)SP::cBuildingCityHall::Read();
    iVar1 = *piVar4;
    uVar6 = DAT_01510f44;
    uVar5 = FUN_00432f10((int)ppiVar7[6]);
    uVar3 = (**(code **)(iVar1 + 0x2c))(uVar5,uVar6,unaff_ESI);
    if ((char)uVar3 != '\0') {
      if (ppiVar8 != (int **)0x0) {
        uVar3 = (*(code *)(*ppiVar8)[1])();
      }
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  if (ppiVar8 != (int **)0x0) {
    uVar3 = (*(code *)(*ppiVar8)[1])();
  }
LAB_005a8f73:
  return uVar3 & 0xffffff00;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
int * __thiscall SP::Havok::UpdateObstacles(void)

{
  uint uVar1;
  char cVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  int local_4;
  
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_4 = 0;
  cVar2 = (**(code **)(*piVar3 + 0xc))();
  if (((cVar2 == '\0') || (&local_4 == (int *)0x0)) ||
     (iVar4 = (**(code **)(local_4 + 0xc))(0x3c609f8), iVar4 == 0)) {
    uVar1 = *(uint *)(in_EAX + 4);
    piVar3 = &local_4;
    if (uVar1 < 0x3d97a8e5) {
      if (uVar1 == 0x3d97a8e4) {
        piVar3 = (int *)0x3615a30b;
      }
      else if (uVar1 == 0x2399be55) {
        piVar3 = (int *)0xd817cd63;
      }
      else if (uVar1 == 0x24682294) {
        piVar3 = (int *)0x99f87089;
      }
      else if (uVar1 == 0x2b978c46) {
        piVar3 = (int *)0x465c50ba;
      }
    }
    else if (uVar1 == 0x438f6347) {
      piVar3 = (int *)0x1c7eca95;
    }
    else if (uVar1 == 0x476a98c7) {
      piVar3 = (int *)0x96b24187;
    }
  }
  else {
    piVar3 = (int *)FUN_00432f10(*(int *)(iVar4 + 0x18));
  }
  if (&local_4 != (int *)0x0) {
    (**(code **)(local_4 + 4))();
  }
  return piVar3;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
undefined ** SP::Havok::UpdateObstacles(void)

{
  undefined **local_4;
  
  FUN_00e5c780(&DAT_0151102c,(int *)&local_4,(uint *)&stack0x00000004);
  if (local_4 != &PTR_LOOP_01511030) {
    return local_4 + 5;
  }
  return (undefined **)0x0;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
undefined4 * __fastcall __thiscall SP::Havok::UpdateObstacles(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f6fc4;
  param_1[1] = &PTR_LAB_013f6fc0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar2 = (**(code **)(*piVar1 + 0x38))();
  param_1[7] = uVar2;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0x37) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 1;
  *(undefined1 *)((int)param_1 + 0x3b) = 1;
  *(undefined1 *)((int)param_1 + 0x3d) = 1;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bae;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &DAT_01667bae;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  *(undefined1 *)((int)param_1 + 0x66) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 1;
  *(undefined1 *)((int)param_1 + 0x6e) = 1;
  *(undefined1 *)((int)param_1 + 0x6f) = 0;
  param_1[0x18] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  return param_1;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::Havok::UpdateObstacles(undefined4 *param_1)

{
  int iVar1;
  
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 8))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  iVar1 = param_1[0x1c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x14];
  if ((2 < (int)(param_1[0x16] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((2 < (int)(param_1[0x12] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  return;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
undefined4 __cdecl __thiscall SP::Havok::UpdateObstacles(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  void *pvVar6;
  sbyte sVar7;
  uint uVar8;
  char cVar9;
  
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar3 = (**(code **)(*piVar2 + 0x38))();
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar4 = 0;
  piVar2 = (int *)(param_1 + 0x24);
  do {
    if (*piVar2 != 0) goto LAB_005a924f;
    uVar4 = uVar4 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar4 < 4);
  *(int *)(param_1 + 0x24) = DAT_015da7c4;
  *(undefined4 *)(param_1 + 0x28) = DAT_015da7c8;
  *(undefined4 *)(param_1 + 0x2c) = DAT_015da7cc;
  *(undefined4 *)(param_1 + 0x30) = DAT_015da7d0;
LAB_005a924f:
  if (*(int *)(param_1 + 0xc) == -1) {
    piVar2 = SP::Havok::UpdateObstacles();
    *(int **)(param_1 + 0xc) = piVar2;
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x18))(0xb03bc30c,param_1,0,0);
  piVar5 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[0xc] = 0;
    *piVar5 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_SP::Audio::cListener::Update;
    piVar5[0xe] = 0;
    (**(code **)(*piVar5 + 4))();
  }
  piVar5[0xc] = 0xe11332;
  piVar5[2] = (int)&DAT_00dbdba1;
  (**(code **)(*piVar2 + 0x18))(piVar5[0xc],piVar5,0,0);
  uVar4 = 0x1003;
  pvVar6 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_00801bb0(pvVar6,uVar4);
  iVar1 = *(int *)(param_1 + 0xc);
  sVar7 = 0;
  if (iVar1 < 0x1d2ec0a8) {
    if (iVar1 < 0x1d2ec0a4) {
      if (iVar1 < -0x48507007) {
        if (iVar1 == -0x48507008) goto LAB_005a9422;
        if (iVar1 < -0x6616d0fa) {
          if ((iVar1 != -0x6616d0fb) && (iVar1 != -0x78f84183)) {
            if (iVar1 != -0x7069c235) {
              if (iVar1 == -0x694dbe79) {
                sVar7 = 0xf;
              }
              goto LAB_005a9427;
            }
            goto LAB_005a9466;
          }
          goto LAB_005a94b7;
        }
        if (iVar1 != -0x65282b56) {
          if (iVar1 == -0x6520ff57) {
            sVar7 = 8;
            goto LAB_005a9427;
          }
          if (iVar1 != -0x5a9a9809) goto LAB_005a9427;
          goto LAB_005a937a;
        }
      }
      else {
        if (-0x98f55bd < iVar1) {
          if (iVar1 == 0x156276d1) {
LAB_005a9406:
            sVar7 = 7;
            goto LAB_005a9427;
          }
          if (iVar1 == 0x1a4e0708) goto LAB_005a948d;
          if (iVar1 != 0x1d2ec0a0) goto LAB_005a9427;
          goto LAB_005a93d4;
        }
        if (iVar1 != -0x98f55bd) {
          if (iVar1 != -0x43efbe1a) {
            if (iVar1 == -0x422ea0c3) goto LAB_005a94b7;
            if (iVar1 != -0x3ea96a26) goto LAB_005a9427;
          }
LAB_005a93b4:
          sVar7 = 0xd;
          goto LAB_005a9427;
        }
      }
LAB_005a94ad:
      sVar7 = 10;
    }
    else {
LAB_005a93d4:
      sVar7 = 5;
    }
    goto LAB_005a9427;
  }
  if (iVar1 < 0x37e82da2) {
    if (iVar1 == 0x37e82da1) {
LAB_005a937a:
      sVar7 = 0xe;
      goto LAB_005a9427;
    }
    if (iVar1 < 0x281f5961) {
      if (iVar1 != 0x281f5960) {
        if (iVar1 != 0x1f2a25b6) {
          if (iVar1 == 0x2090a11b) goto LAB_005a93b4;
          if (iVar1 != 0x247e2615) goto LAB_005a9427;
          goto LAB_005a9406;
        }
LAB_005a9466:
        sVar7 = 0xb;
        goto LAB_005a9427;
      }
    }
    else if (iVar1 != 0x290adace) {
      if (iVar1 == 0x2a5147a9) goto LAB_005a9466;
      if (iVar1 != 0x312e9d6a) goto LAB_005a9427;
    }
  }
  else if (iVar1 < 0x4e3f7778) {
    if (iVar1 == 0x4e3f7777) {
LAB_005a94b7:
      sVar7 = 9;
      goto LAB_005a9427;
    }
    if ((iVar1 == 0x441cd3e6) || (iVar1 == 0x449c040f)) {
LAB_005a948d:
      sVar7 = 0xc;
      goto LAB_005a9427;
    }
    if (iVar1 != 0x465c50ba) goto LAB_005a9427;
  }
  else if (iVar1 != 0x5bf8f774) {
    if (iVar1 != 0x72c49181) {
      if (iVar1 != 0x7d433fad) goto LAB_005a9427;
      goto LAB_005a94ad;
    }
    goto LAB_005a94b7;
  }
LAB_005a9422:
  sVar7 = 6;
LAB_005a9427:
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) && (sVar7 != 0)) {
    uVar4 = 1 << sVar7;
    cVar9 = '\x01';
    uVar8 = 0xd082675a;
    pvVar6 = (void *)FUN_00675250();
    FUN_00676ed0(pvVar6,uVar8,uVar4,cVar9);
  }
  uVar3 = (**(code **)(*piVar5 + 8))();
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::Havok::UpdateObstacles(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  FUN_0066aec0((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 2);
  FUN_004e8ee0(&param_1,(int *)puVar1[1],(int *)puVar1[2],*(int **)((int)this + 4));
  *(undefined4 **)((int)this + 8) = param_1;
  return this;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::Havok::UpdateObstacles(void *this,byte param_1)

{
  SP::Havok::UpdateObstacles(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::Havok::UpdateObstacles
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::Havok::UpdateObstacles(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005a9765;
    piVar3 = FUN_009215c0(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005a9765:
  SP::Havok::UpdateObstacles(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}


