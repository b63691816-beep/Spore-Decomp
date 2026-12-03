// [PDB] SP::`anonymous namespace'::disjoint_index_set::disjoint_index_set
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::disjoint_index_set *; int)
// [PDB] SP::`anonymous namespace'::disjoint_index_set::disjoint_index_set
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::disjoint_index_set *; int)
void __thiscall __thiscall SP::_anonymous_namespace_::disjoint_index_set::disjoint_index_set(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 == *(int *)((int)this + 0x2c)) || (param_2 == -1)) {
    iVar1 = (**(code **)(*(int *)this + 0x10))();
    if (param_1 == *(int *)(iVar1 + 0xc)) {
      (**(code **)(*(int *)this + 0x34))(1);
      return;
    }
    (**(code **)(*(int *)this + 0x34))(0);
  }
  else if (*(int *)((int)this + 0x2c) == -1) {
    (**(code **)(*(int *)this + 0x34))(0);
    return;
  }
  return;
}


// [PDB] `anonymous namespace'::WrapCornerIndex
// [PDB] authentic signature: near_c void (int, SP::cCubeMapIndex *, int *, int *)
// [PDB] `anonymous namespace'::WrapCornerIndex
// [PDB] authentic signature: near_c void (int, SP::cCubeMapIndex *, int *, int *)
void __thiscall anonymous_namespace_::WrapCornerIndex(void *this,int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  int *piVar7;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  void *pvStack_c;
  int *piStack_8;
  int iStack_4;
  
  piVar7 = (int *)((int)this + 0x34);
  *(undefined1 *)((int)this + 0x59) = 0;
  *(undefined1 *)((int)this + 0x58) = 0;
  piVar2 = (int *)*piVar7;
  if (piVar2 != (int *)0x0) {
    *piVar7 = 0;
    (**(code **)(*piVar2 + 4))();
  }
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Editor",0);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar1);
    }
    piVar4 = *(int **)((int)this + 0x38);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
      *(int **)((int)this + 0x38) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
    }
    fStack_18 = 6.801953e-36;
    fStack_14 = 3.0977173;
    fStack_1c = -1.7273315e+14;
    eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x38),(int *)&fStack_1c,'\x01',0x5b598fa);
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Editor",0);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar1);
    }
    piVar4 = *(int **)((int)this + 0x3c);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
      *(int **)((int)this + 0x3c) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
    }
    fStack_18 = 6.801953e-36;
    fStack_14 = 3.0977173;
    fStack_1c = -7.0768265e+17;
    eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x3c),(int *)&fStack_1c,'\x01',0x5b598fa);
    piVar2 = *(int **)((int)this + 0x40);
    if (param_2 != piVar2) {
      (**(code **)*param_2)();
      *(int **)((int)this + 0x40) = param_2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar3 = (**(code **)(*param_2 + 0xf0))(0x5cb2c81,1);
    FUN_008121b0(*(void **)((int)this + 0x38),*(int **)((int)this + 0x40),'\x01',0x5b598fa);
    piVar2 = FUN_008105b0(*(void **)((int)this + 0x38),0x5caddd5,'\x01');
    if (piVar2 != (int *)0x0) {
      SP::cRelationshipManager::Release(piVar2);
      FUN_00808210(piVar2,0x3f4ccccd);
      (**(code **)(**(int **)((int)this + 0x40) + 0xec))(piVar2);
      if (iStack_4 != 0) {
        (**(code **)(**(int **)((int)this + 0x40) + 0xec))(iStack_4);
      }
      (**(code **)(*piVar2 + 0x7c))(1,0);
    }
    piStack_8 = (int *)(**(code **)(*param_2 + 0xf0))(0x5cab74a,1);
    piVar4 = *(int **)((int)this + 0x30);
    piVar2 = (int *)((int)this + 0x30);
    if (piStack_8 != piVar4) {
      if (piStack_8 != (int *)0x0) {
        (**(code **)*piStack_8)();
      }
      *piVar2 = (int)piStack_8;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    if (*piVar2 == 0) {
      piVar4 = FUN_00807880((float *)((int)pvStack_c + 0x18));
      FUN_00b5f950(piVar2,piVar4);
      if ((int *)*piVar2 != (int *)0x0) {
        SP::cRelationshipManager::Release((int *)*piVar2);
        (**(code **)(*(int *)*piVar2 + 0x7c))(2,0);
        (**(code **)(*(int *)*piVar2 + 0x7c))(0x10,1);
      }
    }
    if (iVar3 != 0) {
      uVar5 = SP::sRolloverAnimalUpdate(pvStack_c,*(int *)(iVar3 + 0x10));
      if ((char)uVar5 != '\0') {
        (**(code **)(*param_2 + 0x10))();
        fStack_20 = 6.37388e-28;
        fStack_1c = 2.3010222e-10;
        fStack_18 = 2.7924004e-29;
        piVar4 = FUN_00807880(&fStack_20);
        FUN_00b5f950(piVar7,piVar4);
        if (*piVar7 != 0) {
          pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x34))();
          fStack_20 = *pfVar6;
          fStack_1c = pfVar6[1];
          fStack_18 = pfVar6[2];
          fStack_14 = pfVar6[3];
          (**(code **)(*(int *)*piVar7 + 0x60))(&fStack_20);
          FUN_00804fc0((int *)*piVar7,0.0);
          (**(code **)(*(int *)*piVar7 + 0x7c))(2,0);
          (**(code **)(*(int *)*piVar7 + 0x7c))(0x10,1);
          (**(code **)(*(int *)*piVar7 + 0x5c))(0xffffffff);
          SP::cSPUISpace::UpdateStarRollover((void *)((int)this + 0x60),4);
          *(undefined1 *)((int)this + 0x59) = 1;
        }
        piVar4 = (int *)(**(code **)(*param_2 + 0x10))();
        (**(code **)(*piVar4 + 0xec))(*piVar7);
      }
    }
    FUN_008121b0(*(void **)((int)this + 0x3c),(int *)*piVar2,'\x01',0x5b598fa);
    piVar7 = FUN_008105b0(*(void **)((int)this + 0x3c),0x5caddd5,'\x01');
    if (piVar7 != (int *)0x0) {
      SP::cRelationshipManager::Release(piVar7);
      FUN_00808210(piVar7,0x3f4ccccd);
      (**(code **)(*piVar7 + 0x7c))(1,0);
    }
    FUN_005c6f80(this);
    iVar3 = (int)this + 0x20;
    piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
    *(int **)((int)this + 0x44) = piVar7;
    *(int *)((int)this + 0x48) = iVar3;
    *(undefined4 **)((int)this + 0x4c) = &DAT_013f9984;
    *(undefined4 *)((int)this + 0x50) = 2;
    *(undefined4 *)((int)this + 0x54) = 0;
    if ((piVar7 != (int *)0x0) && (iVar3 != 0)) {
      uVar5 = 0;
      do {
        (**(code **)(*piVar7 + 0x24))(iVar3,*(undefined4 *)((int)&DAT_013f9984 + uVar5));
        uVar5 = uVar5 + 4;
      } while (uVar5 < 8);
    }
  }
  return;
}





// [PDB] EA::AutoRefCount<SP::cAirTradeRoutesGfx>::operator-> - see headers/EA/AutoRefCount_SP__cAirTradeRoutesGfx_.h
// [PDB] authentic signature: thiscall SP::cAirTradeRoutesGfx * (this: const EA::AutoRefCount<SP::cAirTradeRoutesGfx> *; void)
// [PDB] EA::AutoRefCount<SP::cAirTradeRoutesGfx>::operator-> - see headers/EA/AutoRefCount_SP__cAirTradeRoutesGfx_.h
// [PDB] authentic signature: thiscall SP::cAirTradeRoutesGfx * (this: const EA::AutoRefCount<SP::cAirTradeRoutesGfx> *; void)
uint __thiscall EA::AutoRefCount_SP::cAirTradeRoutesGfx_::operator(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  
  if (param_1 == 0x5090434) {
    uVar1 = (**(code **)(*(int *)((int)this + -0x20) + 0x44))
                      (*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x10),
                       *(undefined4 *)(param_2 + 0x18));
    return uVar1 & 0xffffff00;
  }
  if (param_1 == 0x578dedb) {
    if (*(char *)((int)this + 0x39) != '\0') {
      *(undefined1 *)((int)this + 0x38) = 1;
    }
  }
  else if (param_1 != 0x47a9a20) {
    uVar1 = SP::HealthBarsUpdate(this,param_1,param_2);
    return uVar1;
  }
  return param_1 & 0xffffff00;
}


// [PDB] EA::AutoRefCount<SP::cSeaTradeRoutesGfx>::operator= - see headers/EA/AutoRefCount_SP__cSeaTradeRoutesGfx_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSeaTradeRoutesGfx> * (this: EA::AutoRefCount<SP::cSeaTradeRoutesGfx> *; SP::cSeaTradeRoutesGfx *)
// [PDB] EA::AutoRefCount<SP::cSeaTradeRoutesGfx>::operator= - see headers/EA/AutoRefCount_SP__cSeaTradeRoutesGfx_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSeaTradeRoutesGfx> * (this: EA::AutoRefCount<SP::cSeaTradeRoutesGfx> *; SP::cSeaTradeRoutesGfx *)
void __fastcall EA::AutoRefCount_SP::cSeaTradeRoutesGfx_::operator(int param_1)

{
  int *piVar1;
  
  if ((*(void **)(param_1 + 0x38) != (void *)0x0) && (*(int *)(param_1 + 0x3c) != 0)) {
    piVar1 = FUN_008105b0(*(void **)(param_1 + 0x38),0x5caddd5,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(1,1);
    }
    piVar1 = FUN_008105b0(*(void **)(param_1 + 0x3c),0x5caddd5,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(1,0);
    }
  }
  return;
}


// [PDB] EA::AutoRefCount<SP::cLandTradeRoutesGfx>::~AutoRefCount<SP::cLandTradeRoutesGfx> - see headers/EA/AutoRefCount_SP__cLandTradeRoutesGfx_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cLandTradeRoutesGfx> *; void)
// [PDB] EA::AutoRefCount<SP::cLandTradeRoutesGfx>::~AutoRefCount<SP::cLandTradeRoutesGfx> - see headers/EA/AutoRefCount_SP__cLandTradeRoutesGfx_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cLandTradeRoutesGfx> *; void)
void __fastcall EA::AutoRefCount_SP::cLandTradeRoutesGfx_::_AutoRefCount_SP::cLandTradeRoutesGfx(EA::AutoRefCount<SP::cLandTradeRoutesGfx> *param_1)

{
  char cVar1;
  int *piVar2;
  
  if (param_1[0xf] != 0) {
    cVar1 = (**(code **)(*param_1 + 0x38))();
    if (cVar1 == '\0') {
      piVar2 = FUN_008105b0((void *)param_1[0xf],0x5caddd5,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))(1,1);
      }
    }
  }
  FUN_005c6f00((int)param_1);
  return;
}


// [PDB] EA::AutoRefCount<SP::cLandTradeRoutesGfx>::operator= - see headers/EA/AutoRefCount_SP__cLandTradeRoutesGfx_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cLandTradeRoutesGfx> * (this: EA::AutoRefCount<SP::cLandTradeRoutesGfx> *; SP::cLandTradeRoutesGfx *)
// [PDB] EA::AutoRefCount<SP::cLandTradeRoutesGfx>::operator= - see headers/EA/AutoRefCount_SP__cLandTradeRoutesGfx_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cLandTradeRoutesGfx> * (this: EA::AutoRefCount<SP::cLandTradeRoutesGfx> *; SP::cLandTradeRoutesGfx *)
void __fastcall EA::AutoRefCount_SP::cLandTradeRoutesGfx_::operator(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  if (param_1[0xf] != 0) {
    cVar1 = (**(code **)(*param_1 + 0x38))();
    if (cVar1 == '\0') {
      piVar2 = FUN_008105b0((void *)param_1[0xf],0x5caddd5,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))(1,0);
      }
    }
  }
  FUN_005c6f40((int)param_1);
  return;
}


// [PDB] eastl::vector<eastl::pair<SP::cCity *,SP::cCity *>,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall eastl::pair<SP::cCity *,SP::cCity *> * (this: eastl::vector<eastl::pair<SP::cCity *,SP::cCity *>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::pair<SP::cCity *,SP::cCity *>,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall eastl::pair<SP::cCity *,SP::cCity *> * (this: eastl::vector<eastl::pair<SP::cCity *,SP::cCity *>,eastl::sp_vector_allocator> *; unsigned int)
void __fastcall eastl::vector_eastl::pair_SP::cCity_SP::cCity_eastl::sp_vector_allocator_::operator(int param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_00401020();
  pvVar2 = (void *)normal_scanPoundName(iVar1);
  if (pvVar2 != (void *)0x0) {
    FUN_005ed6c0(pvVar2);
  }
  FUN_005c6f40(param_1);
  return;
}


// [PDB] eastl::vector<eastl::pair<SP::cCity *,SP::cCity *>,eastl::sp_vector_allocator>::pop_back - see headers/eastl/vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<SP::cCity *,SP::cCity *>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<eastl::pair<SP::cCity *,SP::cCity *>,eastl::sp_vector_allocator>::pop_back - see headers/eastl/vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<SP::cCity *,SP::cCity *>,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_eastl::pair_SP::cCity_SP::cCity_eastl::sp_vector_allocator_::pop_back(void *this,char param_1)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)((int)this + 0x30);
  if (param_1 == '\0') {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(1,0);
    }
    if (*(int **)((int)this + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))(1,1);
    }
    if (*(int **)((int)this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x24) + 0x7c))(1,1);
    }
    if (*(int **)((int)this + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x34) + 0x7c))(1,1);
    }
    if ((*(int *)((int)this + 100) != 0) && (*(int *)(*(int *)((int)this + 100) + 0x10) != 0)) {
      uVar2 = FUN_00593980(*(undefined4 *)(*(int *)((int)this + 4) + 0x14),
                           *(undefined4 *)(*(int *)((int)this + 4) + 0xc));
      eastl::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_SP::SPCreatureProxy_0_0_bool(*(void **)(*(int *)((int)this + 100) + 0x10),(uint)uVar2,
                   (int)((ulonglong)uVar2 >> 0x20),0);
    }
  }
  else {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(1,1);
    }
    if (*(int **)((int)this + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))(1,0);
    }
    if (*(int **)((int)this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x24) + 0x7c))(1,0);
    }
    if (*(int **)((int)this + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x34) + 0x7c))(1,0);
    }
    if ((*(int *)((int)this + 100) != 0) && (*(int *)(*(int *)((int)this + 100) + 0x10) != 0)) {
      FUN_00593980(*(undefined4 *)(*(int *)((int)this + 4) + 0x14),
                   *(undefined4 *)(*(int *)((int)this + 4) + 0xc));
      eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(*(int *)(*(int *)((int)this + 100) + 0x10));
      *(char *)((int)this + 0x68) = param_1;
      return;
    }
  }
  *(char *)((int)this + 0x68) = param_1;
  return;
}


// [PDB] eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_SP__cPoliticalZone_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator> *; SP::cPoliticalZone *, SP::cPoliticalZone *)
// [PDB] eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_SP__cPoliticalZone_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator> *; SP::cPoliticalZone *, SP::cPoliticalZone *)
void __fastcall eastl::vector_SP::cPoliticalZone_eastl::sp_vector_allocator_::DoDestroyValues(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f9a2c;
  param_1[3] = &PTR_EA::Audio::Eapd::pd_defaultbang;
  param_1[4] = &PTR_LAB_013f9a00;
  param_1[8] = &PTR_LAB_013f99f0;
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 8))();
  }
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    FUN_00571db0(piVar1,param_1[0x11],param_1[0x12],param_1[0x13],param_1[0x14]);
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 8))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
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
  param_1[8] = &PTR_SP::Audio::cListener::Update;
  SP::HealthBarsUpdate(param_1);
  return;
}


// [PDB] eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,0,0>,bool>::pair<eastl::hashtable_iterator<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,0,0>,bool> - see headers/eastl/pair_eastl__hashtable_iterator_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBou_b672329e.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,0,0>,bool> *; const eastl::hashtable_iterator<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,0,0> *, const bool8 *)
// [PDB] eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,0,0>,bool>::pair<eastl::hashtable_iterator<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,0,0>,bool> - see headers/eastl/pair_eastl__hashtable_iterator_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBou_b672329e.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,0,0>,bool> *; const eastl::hashtable_iterator<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,0,0> *, const bool8 *)
undefined4 * __thiscall eastl::pair_eastl::hashtable_iterator_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_0_0_bool(void *this,byte param_1)

{
  eastl::vector_SP::cPoliticalZone_eastl::sp_vector_allocator_::DoDestroyValues(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::VectorBase<SP::cTerrainDecalSegmentInfo,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<SP::cTerrainDecalSegmentInfo,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<SP::cTerrainDecalSegmentInfo,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<SP::cTerrainDecalSegmentInfo,eastl::sp_vector_allocator> *; unsigned int)
void __fastcall eastl::VectorBase_SP::cTerrainDecalSegmentInfo_eastl::sp_vector_allocator_::GetNewCapacity(undefined4 *param_1)

{
  param_1[5] = &PTR_eastl::hash_map_unsigned_int_unsigned_int_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_EA::Audio::eastl_tag_audio_0_::operator;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[2] = &PTR_eastl::hash_map_unsigned_int_unsigned_int_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_EA::Audio::eastl_tag_audio_0_::operator;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


// [PDB] eastl::generic_iterator<SP::cPoliticalZone *,void>::operator* - see headers/eastl/generic_iterator_SP__cPoliticalZone___void_.h
// [PDB] authentic signature: thiscall SP::cPoliticalZone * (this: const eastl::generic_iterator<SP::cPoliticalZone *,void> *; void)
// [PDB] eastl::generic_iterator<SP::cPoliticalZone *,void>::operator* - see headers/eastl/generic_iterator_SP__cPoliticalZone___void_.h
// [PDB] authentic signature: thiscall SP::cPoliticalZone * (this: const eastl::generic_iterator<SP::cPoliticalZone *,void> *; void)
void __thiscall eastl::generic_iterator_SP::cPoliticalZone_void_::operator(void *this,int param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((int)this + param_1 * 4 + 0x1c);
  *puVar1 = *puVar1 | 1 << ((byte)param_2 & 0x1f);
  puVar1 = (uint *)((int)this + param_2 * 4 + 0x1c);
  *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0x1f);
  return;
}


// [PDB] eastl::generic_iterator<SP::cLandTradeRoutesGfx::cLocalVertex *,void>::base - see headers/eastl/generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_.h
// [PDB] authentic signature: thiscall SP::cLandTradeRoutesGfx::cLocalVertex * * (this: const eastl::generic_iterator<SP::cLandTradeRoutesGfx::cLocalVertex *,void> *; void)
// [PDB] eastl::generic_iterator<SP::cLandTradeRoutesGfx::cLocalVertex *,void>::base - see headers/eastl/generic_iterator_SP__cLandTradeRoutesGfx__cLocalVertex___void_.h
// [PDB] authentic signature: thiscall SP::cLandTradeRoutesGfx::cLocalVertex * * (this: const eastl::generic_iterator<SP::cLandTradeRoutesGfx::cLocalVertex *,void> *; void)
SP::cLandTradeRoutesGfx::cLocalVertex * * __fastcall eastl::generic_iterator_SP::cLandTradeRoutesGfx::cLocalVertex_void_::base(const eastl::generic_iterator<SP::cLandTradeRoutesGfx::cLocalVertex *,void> *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = &PTR_eastl::hash_map_unsigned_int_unsigned_int_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_EA::Audio::eastl_tag_audio_0_::operator;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[5] = &PTR_eastl::hash_map_unsigned_int_unsigned_int_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_EA::Audio::eastl_tag_audio_0_::operator;
  *param_1 = &PTR_LAB_013f9ad8;
  param_1[2] = &PTR_LAB_013f9ad0;
  param_1[3] = &PTR_LAB_013f9ac8;
  param_1[4] = &PTR_LAB_013f9ac0;
  param_1[5] = &PTR_LAB_013f9ab8;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1d] = 0xffffffff;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = 0xffffffff;
  param_1[0x22] = 0xffffffff;
  param_1[0x23] = 0xffffffff;
  param_1[0x24] = 0xffffffff;
  param_1[0x25] = 0xffffffff;
  param_1[0x26] = 0xffffffff;
  param_1[6] = 0;
  return;
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<SP::cPoliticalZone *,SP::cPoliticalZone *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cPoliticalZone * (SP::cPoliticalZone *, SP::cPoliticalZone *, SP::cPoliticalZone *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<SP::cPoliticalZone *,SP::cPoliticalZone *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cPoliticalZone * (SP::cPoliticalZone *, SP::cPoliticalZone *, SP::cPoliticalZone *)
void __fastcall eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cPoliticalZone_SP::cPoliticalZone(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x005f0328. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x50) + 0x18))();
  return;
}


// [PDB] SP::DirectionToCoord
// [PDB] authentic signature: near_c __thiscall SP::cCubeMapCoord(const cSPVector3 *)
// [PDB] SP::DirectionToCoord
// [PDB] authentic signature: near_c __thiscall SP::cCubeMapCoord(const cSPVector3 *)
undefined4 __thiscall __thiscall SP::DirectionToCoord(void *this,uint *param_1)

{
  uint *puVar1;
  
  FUN_00e5c780(this,(int *)&param_1,param_1);
  puVar1 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
    FUN_00921580((int *)param_1);
    FUN_00921880((int *)puVar1,(int *)((int)this + 4));
    if ((int *)puVar1[4] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[4] + 4))();
    }
    SP::cMeshSimplifier::Simplify((int)puVar1);
    return 1;
  }
  return 0;
}


// [PDB] SP::DirectionToCoord
// [PDB] authentic signature: near_c __thiscall SP::cCubeMapCoord(const cSPVector3 *)
// [PDB] SP::DirectionToCoord
// [PDB] authentic signature: near_c __thiscall SP::cCubeMapCoord(const cSPVector3 *)
undefined4 * __thiscall __thiscall SP::DirectionToCoord(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005f0390(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = FUN_00921580(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005f0390(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005f0390(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005f04c0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}


// [PDB] SP::HeightFtoN16
// [PDB] authentic signature: near_c unsigned short (float)
// [PDB] SP::HeightFtoN16
// [PDB] authentic signature: near_c unsigned short (float)
unsigned short __fastcall __thiscall SP::HeightFtoN16(float param_1)

{
  *param_1 = &PTR_FUN_013f9bac;
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 0xc))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  SP::MergeMaterialSubsets((undefined4 *)param_1[0xc]);
  eastl::copy_SP::cSPObjectTemplateDB::AssetInfo_SP::cSPObjectTemplateDB::AssetInfo((undefined4 *)param_1[5]);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


// [PDB] SP::cSeaTradeRoutesGfx::cSeaTradeRoutesGfx - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; void)
// [PDB] SP::cSeaTradeRoutesGfx::cSeaTradeRoutesGfx - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; void)
void __thiscall __thiscall SP::cSeaTradeRoutesGfx::cSeaTradeRoutesGfx(void *this,int *param_1)

{
  uint *puVar1;
  int *piVar2;
  
  FUN_00e5c780((void *)((int)this + 8),(int *)&param_1,(uint *)(param_1 + 0x5e));
  piVar2 = param_1;
  if ((param_1 != (int *)((int)this + 0xc)) && (puVar1 = (uint *)(param_1 + 5), param_1[5] != 0)) {
    SP::DirectionToCoord((void *)((int)this + 0x24),puVar1);
    (**(code **)(*(int *)*puVar1 + 0x1c))();
    EA::Locale::SetNumberString_double_wchar_t_int_wchar_t((void *)((int)this + 8),&param_1,piVar2);
  }
  return;
}




// [PDB] SP::`anonymous namespace'::disjoint_index_set::merge
// [PDB] authentic signature: thiscall unsigned short (this: SP::`anonymous-namespace'::disjoint_index_set *; unsigned short, unsigned short)
// [PDB] SP::`anonymous namespace'::disjoint_index_set::merge
// [PDB] authentic signature: thiscall unsigned short (this: SP::`anonymous-namespace'::disjoint_index_set *; unsigned short, unsigned short)
void __fastcall __thiscall SP::_anonymous_namespace_::disjoint_index_set::merge(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f9bac;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 10;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return;
}


// [PDB] SP::`anonymous namespace'::disjoint_index_set::merge
// [PDB] authentic signature: thiscall unsigned short (this: SP::`anonymous-namespace'::disjoint_index_set *; unsigned short, unsigned short)
// [PDB] SP::`anonymous namespace'::disjoint_index_set::merge
// [PDB] authentic signature: thiscall unsigned short (this: SP::`anonymous-namespace'::disjoint_index_set *; unsigned short, unsigned short)
undefined4 * __thiscall __thiscall SP::_anonymous_namespace_::disjoint_index_set::merge(void *this,byte param_1)

{
  SP::HeightFtoN16(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}





// [PDB] SP::cPlanetModel::GetPathFindingDataFlags - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::GetPathFindingDataFlags - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cPlanetModel *; const cSPVector3 *)
unsigned int __thiscall __thiscall SP::cPlanetModel::GetPathFindingDataFlags(SP::cPlanetModel *this, const cSPVector3 *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar4 = param_1;
  if (param_1 == (int *)0x0) {
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x17c,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_005f6bd0(puVar3);
    }
  }
  puVar1 = (uint *)((int)this + 0x40);
  piVar5 = FUN_005f0b40((void *)((int)this + 8),puVar1);
  piVar6 = (int *)*piVar5;
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    *piVar5 = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
  piVar4[0x5e] = *puVar1;
  *puVar1 = *puVar1 + 1;
  param_1 = piVar4;
  (**(code **)*piVar4)();
  piVar6 = FUN_005f0bc0((void *)((int)this + 0x24),(uint *)&param_1);
  iVar2 = *piVar4;
  *piVar6 = 0x5368d4a5;
  (**(code **)(iVar2 + 4))();
  return piVar4;
}




// [PDB] SP::cPlanetModel::GetPoliticalZoneController - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cPlanetModel *; int)
// [PDB] SP::cPlanetModel::GetPoliticalZoneController - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cPlanetModel *; int)
unsigned int __thiscall __thiscall SP::cPlanetModel::GetPoliticalZoneController(const SP::cPlanetModel *this, int param_1)

{
  FUN_005f0e30(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}



















// [PDB] SP::cPlanetModel::cBoundaryPointInfo::cBoundaryPointInfo - see headers/SP/cPlanetModel/cBoundaryPointInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel::cBoundaryPointInfo *; const SP::cPlanetModel::cBoundaryPointInfo *)
// [PDB] SP::cPlanetModel::cBoundaryPointInfo::cBoundaryPointInfo - see headers/SP/cPlanetModel/cBoundaryPointInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel::cBoundaryPointInfo *; const SP::cPlanetModel::cBoundaryPointInfo *)
void __thiscall __thiscall SP::cPlanetModel::cBoundaryPointInfo::cBoundaryPointInfo(SP::cPlanetModel::cBoundaryPointInfo *this, const SP::cPlanetModel::cBoundaryPointInfo *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)((int)this + 0x58) == -1) {
    SP::Havok::UpdateObstacles();
    return;
  }
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  iVar1 = *piVar2;
  uVar4 = DAT_0151c614;
  uVar3 = FUN_00432f10(*(int *)((int)this + 0x58));
  (**(code **)(iVar1 + 0x2c))(uVar3,uVar4,param_1);
  return;
}




// [PDB] SP::cTerrainDecalSegmentInfo::cTerrainDecalSegmentInfo - see headers/SP/cTerrainDecalSegmentInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cTerrainDecalSegmentInfo *; const SP::cTerrainDecalSegmentInfo *)
// [PDB] SP::cTerrainDecalSegmentInfo::cTerrainDecalSegmentInfo - see headers/SP/cTerrainDecalSegmentInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cTerrainDecalSegmentInfo *; const SP::cTerrainDecalSegmentInfo *)
void __thiscall __thiscall SP::cTerrainDecalSegmentInfo::cTerrainDecalSegmentInfo(SP::cTerrainDecalSegmentInfo *this, const SP::cTerrainDecalSegmentInfo *param_1)

{
  *(undefined1 *)((int)this + 0x167) = param_1;
  return;
}




// [PDB] SP::cSeaTradeRoutesGfx::cLocalVertex::cLocalVertex - see headers/SP/cSeaTradeRoutesGfx/cLocalVertex.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx::cLocalVertex *; void)
// [PDB] SP::cSeaTradeRoutesGfx::cLocalVertex::cLocalVertex - see headers/SP/cSeaTradeRoutesGfx/cLocalVertex.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx::cLocalVertex *; void)
void __thiscall __thiscall SP::cSeaTradeRoutesGfx::cLocalVertex::cLocalVertex(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0xe8) = param_1;
  return;
}




// [PDB] SP::cLandTradeRoutesGfx::cLocalVertex::cLocalVertex - see headers/SP/cLandTradeRoutesGfx/cLocalVertex.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx::cLocalVertex *; void)
// [PDB] SP::cLandTradeRoutesGfx::cLocalVertex::cLocalVertex - see headers/SP/cLandTradeRoutesGfx/cLocalVertex.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx::cLocalVertex *; void)
void __thiscall __thiscall SP::cLandTradeRoutesGfx::cLocalVertex::cLocalVertex(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x174) = param_1;
  *(undefined1 *)((int)this + 0x160) = 0;
  return;
}




// [PDB] eastl::VectorBase<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> >::~VectorBase<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> > - see headers/eastl/VectorBase_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> > *; void)
// [PDB] eastl::VectorBase<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> >::~VectorBase<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> > - see headers/eastl/VectorBase_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> > *; void)
void __fastcall eastl::VectorBase_SP::cLandTradeRoutesGfx::cLocalVertex_eastl::fixed_vector_allocator_36_128_4_0_1_::_VectorBase_SP::cLandTradeRoutesGfx::cLocalVertex_eastl::fixed_vector_allocator_36_128_4_0_1(eastl::VectorBase<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> > *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_0093b6c0(*(int *)(param_1 + 4));
    return iVar1;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = FUN_0080d5f0(*(int *)(param_1 + 0x2c));
    return iVar1;
  }
  return 0;
}


// [PDB] eastl::VectorBase<cSPVector3,eastl::fixed_vector_allocator<12,64,4,0,1> >::VectorBase<cSPVector3,eastl::fixed_vector_allocator<12,64,4,0,1> > - see headers/eastl/VectorBase_cSPVector3_eastl__fixed_vector_allocator_12_64_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<cSPVector3,eastl::fixed_vector_allocator<12,64,4,0,1> > *; const eastl::fixed_vector_allocator<12,64,4,0,1> *)
// [PDB] eastl::VectorBase<cSPVector3,eastl::fixed_vector_allocator<12,64,4,0,1> >::VectorBase<cSPVector3,eastl::fixed_vector_allocator<12,64,4,0,1> > - see headers/eastl/VectorBase_cSPVector3_eastl__fixed_vector_allocator_12_64_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<cSPVector3,eastl::fixed_vector_allocator<12,64,4,0,1> > *; const eastl::fixed_vector_allocator<12,64,4,0,1> *)
undefined4 __fastcall eastl::VectorBase_cSPVector3_eastl::fixed_vector_allocator_12_64_4_0_1_::VectorBase_cSPVector3_eastl::fixed_vector_allocator_12_64_4_0_1(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar1 = FUN_0080db90(*(int *)(param_1 + 0x2c));
    return uVar1;
  }
  return 0;
}


// [PDB] eastl::uninitialized_move_commit<eastl::vector<cSPVector3,eastl::sp_vector_allocator> *,eastl::vector<cSPVector3,eastl::sp_vector_allocator> *>
// [PDB] authentic signature: near_c eastl::vector<cSPVector3,eastl::sp_vector_allocator> * (eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
// [PDB] eastl::uninitialized_move_commit<eastl::vector<cSPVector3,eastl::sp_vector_allocator> *,eastl::vector<cSPVector3,eastl::sp_vector_allocator> *>
// [PDB] authentic signature: near_c eastl::vector<cSPVector3,eastl::sp_vector_allocator> * (eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
void __fastcall eastl::uninitialized_move_commit_eastl::vector_cSPVector3_eastl::sp_vector_allocator_eastl::vector_cSPVector3_eastl::sp_vector_allocator(int *param_1)

{
  float fVar1;
  int *piVar2;
  code *pcVar3;
  float *pfVar4;
  int unaff_EDI;
  float10 fVar5;
  float fVar6;
  float afStack_8 [2];
  
  piVar2 = (int *)param_1[0x18];
  pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))();
  fVar6 = pfVar4[1];
  fVar1 = pfVar4[3];
  (**(code **)(*piVar2 + 0xc0))(afStack_8,(pfVar4[2] - *pfVar4) * 0.5);
  param_1[0x23] = (int)((fVar1 - fVar6) * 0.5);
  param_1[0x24] = unaff_EDI;
  if ((*(char *)((int)param_1 + 0x169) != '\0') || (*(char *)((int)param_1 + 0x167) != '\0')) {
    if (*(char *)((int)param_1 + 0x16a) == '\0') {
      fVar6 = 0.0;
    }
    else {
      fVar5 = (float10)_CIfmod();
      afStack_8[0] = (float)fVar5;
      fVar6 = afStack_8[0];
      if ((float10)3.1415927 <= fVar5) {
        fVar6 = afStack_8[0] - DAT_0151c428;
      }
    }
    pcVar3 = *(code **)(*param_1 + 0x58);
    param_1[0x1b] = (int)fVar6;
    param_1[0x1a] = (int)fVar6;
    fVar5 = (float10)(*pcVar3)();
    param_1[0x1c] = (int)(float)fVar5;
  }
  return;
}


// [PDB] eastl::allocate_memory<eastl::fixed_vector_allocator<36,128,4,0,1> >
// [PDB] authentic signature: near_c void * (eastl::fixed_vector_allocator<36,128,4,0,1> *, unsigned int, unsigned int, unsigned int)
// [PDB] eastl::allocate_memory<eastl::fixed_vector_allocator<36,128,4,0,1> >
// [PDB] authentic signature: near_c void * (eastl::fixed_vector_allocator<36,128,4,0,1> *, unsigned int, unsigned int, unsigned int)
void __fastcall eastl::allocate_memory_eastl::fixed_vector_allocator_36_128_4_0_1(int param_1)

{
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x6c))(param_1 + 0x74);
  }
  *(undefined1 *)(param_1 + 0x169) = 0;
  return;
}


// [PDB] eastl::copy_chooser<SP::cSeaTradeRoutesGfx::cLocalVertex *,SP::cSeaTradeRoutesGfx::cLocalVertex *>
// [PDB] authentic signature: near_c SP::cSeaTradeRoutesGfx::cLocalVertex * (SP::cSeaTradeRoutesGfx::cLocalVertex *, SP::cSeaTradeRoutesGfx::cLocalVertex *, SP::cSeaTradeRoutesGfx::cLocalVertex *)
// [PDB] eastl::copy_chooser<SP::cSeaTradeRoutesGfx::cLocalVertex *,SP::cSeaTradeRoutesGfx::cLocalVertex *>
// [PDB] authentic signature: near_c SP::cSeaTradeRoutesGfx::cLocalVertex * (SP::cSeaTradeRoutesGfx::cLocalVertex *, SP::cSeaTradeRoutesGfx::cLocalVertex *, SP::cSeaTradeRoutesGfx::cLocalVertex *)
void __fastcall eastl::copy_chooser_SP::cSeaTradeRoutesGfx::cLocalVertex_SP::cSeaTradeRoutesGfx::cLocalVertex(int *param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  
  iVar1 = FUN_00401020();
  pvVar2 = (void *)normal_scanPoundName(iVar1);
  if ((pvVar2 != (void *)0x0) && (*(char *)((int)param_1 + 0x16b) != '\0')) {
    if (*(void **)(param_1[0x5f] + 0x14) != (void *)0x0) {
      pvVar2 = *(void **)(param_1[0x5f] + 0x14);
    }
    FUN_005ed6c0(pvVar2);
  }
  uVar5 = 1;
  uVar4 = 0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x34))();
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_0080d710(piVar3,uVar4,uVar5);
  piVar3 = (int *)param_1[0x65];
  if (piVar3 != (int *)0x0) {
    uVar5 = 1;
    uVar4 = 0;
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    FUN_0080d710(piVar3,uVar4,uVar5);
  }
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  uStack_8 = 0x522f9ce;
  apiStack_10[0] = param_1;
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar3 + 0x14))(uStack_8,apiStack_10,0);
  return;
}


// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cLandTradeRoutesGfx::cLocalVertex *,SP::cLandTradeRoutesGfx::cLocalVertex *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cLandTradeRoutesGfx::cLocalVertex * (SP::cLandTradeRoutesGfx::cLocalVertex *, SP::cLandTradeRoutesGfx::cLocalVertex *, SP::cLandTradeRoutesGfx::cLocalVertex *)
// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cLandTradeRoutesGfx::cLocalVertex *,SP::cLandTradeRoutesGfx::cLocalVertex *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cLandTradeRoutesGfx::cLocalVertex * (SP::cLandTradeRoutesGfx::cLocalVertex *, SP::cLandTradeRoutesGfx::cLocalVertex *, SP::cLandTradeRoutesGfx::cLocalVertex *)
undefined4 __fastcall eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cLandTradeRoutesGfx::cLocalVertex_SP::cLandTradeRoutesGfx::cLocalVertex(int param_1)

{
  return *(undefined4 *)(param_1 + 0x180);
}














// [PDB] SP::cAirTradeRoutesGfx::AddTradeRibbon - see headers/SP/cAirTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cAirTradeRoutesGfx *; const cSPVector3 *, const cSPVector3 *, unsigned int)
// [PDB] SP::cAirTradeRoutesGfx::AddTradeRibbon - see headers/SP/cAirTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cAirTradeRoutesGfx *; const cSPVector3 *, const cSPVector3 *, unsigned int)
void __thiscall __thiscall SP::cAirTradeRoutesGfx::AddTradeRibbon(SP::cAirTradeRoutesGfx *this, const cSPVector3 *param_1, const cSPVector3 *param_2, unsigned int param_3)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  piVar2 = param_2;
  if (*(int *)((int)this + 4) != 0) {
    uVar8 = param_1;
    piVar7 = param_2;
    pvVar4 = (void *)FUN_00401020();
    piVar5 = (int *)FUN_005f0330(pvVar4,uVar8,piVar7);
    piVar7 = *(int **)((int)this + 0x1c);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        SP::cGalaxyGameEntryImpl::HandleMessage((int)piVar5);
      }
      *(int **)((int)this + 0x1c) = piVar5;
      if (piVar7 != (int *)0x0) {
        FUN_00a05270(piVar7);
      }
    }
    FUN_0080fc50(*(void **)((int)this + 4),*(undefined4 **)(*(int *)((int)this + 0x1c) + 0x180));
    SP::cCommunityEditor::SetObjectSpecificData(*(void **)((int)this + 4),*(undefined1 *)this);
    iVar6 = FUN_00641770(*(int *)((int)this + 4));
    if (iVar6 == 0) {
      pvVar4 = *(void **)((int)this + 4);
      iVar6 = FUN_00401020();
      piVar7 = (int *)FUN_00bb9ae0(iVar6);
      SP::cSPSpaceGameBehaviorAbducted::Action(pvVar4,piVar7);
    }
    puVar1 = (uint *)(*(int *)((int)this + 0x1c) + 0x68);
    *puVar1 = *puVar1 & 0xfffffffd;
    puVar1 = (uint *)(*(int *)((int)this + 0x1c) + 0x6c);
    *puVar1 = *puVar1 & 0xfffffffd;
    puVar1 = (uint *)(*(int *)((int)this + 0x1c) + 0x70);
    *puVar1 = *puVar1 & 0xfffffffd;
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x30))
                              (param_1,piVar2,&DAT_015f1ce4,&DAT_0151c5f8,1);
    piVar7 = *(int **)((int)this + 0x1c);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        SP::cGalaxyGameEntryImpl::HandleMessage((int)piVar5);
      }
      *(int **)((int)this + 0x1c) = piVar5;
      if (piVar7 != (int *)0x0) {
        FUN_00a05270(piVar7);
      }
    }
    (**(code **)(**(int **)((int)this + 0x20) + 0x40))(*(undefined4 *)((int)this + 0x1c),piVar2,1);
  }
  iVar6 = param_3;
  if (*(int *)((int)this + 0x1c) == 0) {
    return 0;
  }
  *(undefined1 *)(*(int *)((int)this + 0x1c) + 100) = 0;
  if (param_3 == -1) {
    param_2 = (int *)0x0;
    piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar2 = param_2;
    if (param_2 != (int *)0x0) {
      param_2 = (int *)0x0;
      (**(code **)(*piVar2 + 4))();
    }
    cVar3 = (**(code **)(*piVar7 + 0xc))(param_1,&param_2,0,0,0,0);
    if (cVar3 != '\0') {
      iVar6 = param_2[6];
    }
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  if (iVar6 < 0x372e2c05) {
    if (iVar6 == 0x372e2c04) {
      SP::cGalaxyGameEntryImpl::HandleSimulationUpdate(*(void **)((int)this + 0x1c),5);
      return *(undefined4 *)((int)this + 0x1c);
    }
    if (iVar6 == -0x615cfce6) {
      SP::cGalaxyGameEntryImpl::HandleSimulationUpdate(*(void **)((int)this + 0x1c),0);
      return *(undefined4 *)((int)this + 0x1c);
    }
    if (iVar6 != -0x333ca3ba) {
      return *(undefined4 *)((int)this + 0x1c);
    }
  }
  else if ((iVar6 != 0x4178b8e8) && (iVar6 != 0x65672ade)) goto LAB_005f3afa;
  SP::cGalaxyGameEntryImpl::HandleSimulationUpdate(*(void **)((int)this + 0x1c),6);
LAB_005f3afa:
  return *(undefined4 *)((int)this + 0x1c);
}













// [PDB] SP::cPlanetRibbonGfx::~cPlanetRibbonGfx - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; void)
// [PDB] SP::cPlanetRibbonGfx::~cPlanetRibbonGfx - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; void)
void __cdecl __thiscall SP::cPlanetRibbonGfx::_cPlanetRibbonGfx(SP::cPlanetRibbonGfx *param_1)

{
  float *pfVar1;
  float local_24 [9];
  
  pfVar1 = FUN_00453920(local_24);
  FUN_0041cb40(param_1,pfVar1);
  return param_1;
}







// [PDB] SP::cPlanetModel::BuildContinentMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildContinentMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
void __fastcall __thiscall SP::cPlanetModel::BuildContinentMap(SP::cPlanetModel *param_1)

{
  void *pvVar1;
  ushort *puVar2;
  int iVar3;
  
  pvVar1 = (void *)*param_1;
  puVar2 = (ushort *)param_1[1];
  SP::_anonymous_namespace_::cMorphDrawImpl::cMorphDrawImpl(puVar2,puVar2,pvVar1);
  iVar3 = (int)puVar2 - (int)pvVar1;
  iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x6db6db6d) >> 0x20) - iVar3;
  param_1[1] = param_1[1] + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x38;
  return;
}




// [PDB] SP::cPlanetModel::BuildContinentMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildContinentMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
void __fastcall __thiscall SP::cPlanetModel::BuildContinentMap(SP::cPlanetModel *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_1;
  piVar2 = (int *)param_1[1];
  piVar3 = FUN_005f4e10(piVar2,piVar2,piVar1);
  SP::cAirTradeRoutesGfx::AddTradeRibbon(piVar3,(int *)param_1[1]);
  param_1[1] = param_1[1] + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  return;
}







// [PDB] SP::cPlanetModel::BuildContinentMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildContinentMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
void __fastcall __thiscall SP::cPlanetModel::BuildContinentMap(SP::cPlanetModel *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (*(void **)(param_1 + 4) == (void *)0x0) {
    if (*(int *)(param_1 + 0x20) == 0) {
      return;
    }
    piVar1 = *(int **)(param_1 + 8);
    piVar2 = *(int **)(param_1 + 0xc);
    piVar4 = FUN_005f4e10(piVar2,piVar2,piVar1);
    SP::cAirTradeRoutesGfx::AddTradeRibbon(piVar4,*(int **)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
    if (*(int *)(param_1 + 0x1c) == 0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0x3c))(*(int *)(param_1 + 0x1c));
  }
  else {
    eastl::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1_::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1(*(void **)(param_1 + 4));
    SP::cSPSpaceGameBehaviorAbducted::Action(*(void **)(param_1 + 4),(int *)0x0);
    if (*(int *)(param_1 + 0x1c) == 0) {
      return;
    }
    iVar3 = FUN_00401020();
    FUN_005f0380(iVar3);
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00a05270(piVar1);
  return;
}










// [PDB] SP::cPlanetModel::FinishLoadGeneratedPlanet - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::FinishLoadGeneratedPlanet - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; void)
bool8 __fastcall __thiscall SP::cPlanetModel::FinishLoadGeneratedPlanet(SP::cPlanetModel *param_1)

{
  char cVar1;
  undefined4 unaff_ESI;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_7c [4];
  undefined4 uStack_6c;
  undefined1 auStack_68 [104];
  
  if (*(char *)(param_1 + 0x165) != '\0') {
    iVar3 = 0;
    if ((((*(int *)(param_1 + 0x118) != 0) &&
         (piVar4 = *(int **)(*(int *)(param_1 + 0x118) + 0x90), piVar4 != (int *)0x0)) &&
        (local_7c[0] = param_1, cVar1 = (**(code **)(*piVar4 + 0x1c))(0x2a907b6), cVar1 != '\0')) &&
       (cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + 0x90) + 0x1c))(0x4ff954a),
       cVar1 != '\0')) {
      piVar4 = *(int **)(*(int *)(param_1 + 0x118) + 0x90);
      FUN_006a0c30(piVar4,(int *)0x2a907b6,(int)&stack0xffffff80,local_7c,unaff_ESI);
      uStack_6c = 0;
      SP::cCity::RunCitizenSimulation(*(int **)(*(int *)(param_1 + 0x118) + 0x90),(int *)0x4ff954a,(int)&uStack_6c,
                   auStack_68,piVar4);
      iVar2 = *(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c) >> 2;
      if (0 < iVar2) {
        do {
          FUN_005f4eb0((void *)(param_1 + 0x10),
                       *(undefined4 **)(*(int *)(param_1 + 0x11c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
      SP::cPlanetModel::BuildContinentMap((int *)(param_1 + 0x11c));
      SP::cPlanetModel::BuildContinentMap((undefined4 *)(param_1 + 0x130));
    }
  }
  return;
}




// [PDB] SP::cPlanetModel::MakeRandomWorldPosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::MakeRandomWorldPosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; void)
cSPVector3 __fastcall __thiscall SP::cPlanetModel::MakeRandomWorldPosition(const SP::cPlanetModel *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_005f67d0(param_1);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    SP::cCommunityEditor::SetManipulatedObject(*(int *)(param_1 + 0x2c));
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 4))();
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))();
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))();
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    FUN_00a05270(*(int **)(param_1 + 0x1c));
  }
  SP::cAirTradeRoutesGfx::AddTradeRibbon(*(int **)(param_1 + 8),*(int **)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005f6bc6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 8))();
    return;
  }
  return;
}




// [PDB] SP::cPlanetModel::MakeRandomWorldPosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, float, float)
// [PDB] SP::cPlanetModel::MakeRandomWorldPosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, float, float)









// [PDB] SP::cPlanetModel::IsPositionBelowSurface - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsPositionBelowSurface - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
bool8 __cdecl __thiscall SP::cPlanetModel::IsPositionBelowSurface(const SP::cPlanetModel *param_1, const cSPVector3 *param_2, float param_3)

{
  int iVar1;
  
  for (; 3 < param_3; param_3 = param_3 - 4) {
    if (*(int *)param_1 != *(int *)param_2) goto LAB_005f789b;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_005f789b:
  iVar1 = (uint)*param_1 - (uint)*param_2;
  if (iVar1 == 0) {
    if (param_3 < 2) {
      return 0;
    }
    iVar1 = (uint)param_1[1] - (uint)param_2[1];
    if (iVar1 == 0) {
      if (param_3 < 3) {
        return 0;
      }
      iVar1 = (uint)param_1[2] - (uint)param_2[2];
      if (iVar1 == 0) {
        if (param_3 < 4) {
          return 0;
        }
        iVar1 = (uint)param_1[3] - (uint)param_2[3];
      }
    }
  }
  return iVar1 >> 0x1f | 1;
}




// [PDB] SP::cPlanetModel::IsPositionBelowSurface - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsPositionBelowSurface - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
undefined4 __cdecl __thiscall SP::cPlanetModel::IsPositionBelowSurface(int *param_1,int *param_2)

{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 0;
  }
  return 1;
}

























// [PDB] SP::cPlanetModel::GetSlope - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPQuaternion *)
// [PDB] SP::cPlanetModel::GetSlope - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPQuaternion *)






// [PDB] SP::cPlanetModel::FastGetRadiusAt - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::FastGetRadiusAt - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
float __thiscall __thiscall SP::cPlanetModel::FastGetRadiusAt(const SP::cPlanetModel *this, const cSPVector3 *param_1)

{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}




// [PDB] SP::cPlanetModel::FastGetRadiusAt - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::FastGetRadiusAt - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
float __thiscall __thiscall SP::cPlanetModel::FastGetRadiusAt(const SP::cPlanetModel *this, const cSPVector3 *param_1)

{
  undefined4 *this_00;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  this_00 = (undefined4 *)((int)this + 0xc);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  _Src = (void *)param_1[3];
  iVar2 = param_1[4] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  return this;
}







// [PDB] SP::cPlanetModel::IsNearWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsNearWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
bool8 __thiscall __thiscall SP::cPlanetModel::IsNearWater(const SP::cPlanetModel *this, const cSPVector3 *param_1, float param_2)

{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = *param_2;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  *(undefined4 *)((int)this + 0x18) = param_2[2];
  return this;
}




// [PDB] SP::cPlanetModel::IsNearWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsNearWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
bool8 __thiscall __thiscall SP::cPlanetModel::IsNearWater(const SP::cPlanetModel *this, const cSPVector3 *param_1, float param_2)

{
  undefined4 *this_00;
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  this_00 = (undefined4 *)((int)this + 0xc);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  _Src = (void *)*param_2;
  iVar2 = param_2[1] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  return this;
}










// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
bool8 __thiscall __thiscall SP::cPlanetModel::IsNearWaterAndLand(const SP::cPlanetModel *this, const cSPVector3 *param_1, float param_2)

{
  uint local_8 [2];
  
  FUN_005f8050((void *)((int)this + 0x48),local_8,param_1);
  if (local_8[0] != *(uint *)(*(int *)((int)this + 0x4c) + *(int *)((int)this + 0x50) * 4)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(local_8[0] + 0xc);
      param_2[1] = *(undefined4 *)(local_8[0] + 0x10);
      local_8[0] = *(uint *)(local_8[0] + 0x14);
      param_2[2] = local_8[0];
    }
    return CONCAT31((int3)(local_8[0] >> 8),1);
  }
  return local_8[0] & 0xffffff00;
}



















// [PDB] SP::`anonymous namespace'::DeepWaterCostNN
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx)
// [PDB] SP::`anonymous namespace'::DeepWaterCostNN
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx)
void * __cdecl __thiscall SP::_anonymous_namespace_::DeepWaterCostNN(void *param_1)

{
  int in_stack_00000014;
  int in_stack_0000001c;
  
  SP::cPlanetModel::IsNearWater(param_1,(undefined4 *)&stack0x00000008,&stack0x00000014);
  if ((2 < (int)(in_stack_0000001c - in_stack_00000014 & 0xfffffffeU)) && (in_stack_00000014 != 0))
  {
    SP::cMeshSimplifier::Simplify(in_stack_00000014);
  }
  return param_1;
}


// [PDB] SP::`anonymous namespace'::DeepWaterCostNN
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx)
// [PDB] SP::`anonymous namespace'::DeepWaterCostNN
// [PDB] authentic signature: near_c float (SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx)
void __thiscall __thiscall SP::_anonymous_namespace_::DeepWaterCostNN(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  void *this_00;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  int local_8;
  uint local_4;
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar7 = uVar8 % *(uint *)((int)this + 8);
  puVar3 = *(undefined4 **)(*(int *)((int)this + 4) + uVar7 * 4);
  local_8 = *(int *)((int)this + 4) + uVar7 * 4;
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_005f9173:
      FUN_00921440((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)SP::cMeshSimplifier::Simplify(0x14,"Editor",0);
      if (this_00 != (void *)0x0) {
        FUN_0056e2d0(this_00,param_2);
      }
      *(undefined4 *)((int)this_00 + 0x10) = 0;
      if ((char)local_8 != '\0') {
        uVar7 = uVar8 % local_4;
        SP::cPlanetModel::IsNearWater(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)((int)this_00 + 0x10) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = this_00;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    uVar5 = FUN_0087d9a0(param_2,puVar3);
    if ((char)uVar5 != '\0') {
      if (puVar3 != (undefined4 *)0x0) {
        *param_1 = puVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_005f9173;
    }
    puVar3 = (undefined4 *)puVar3[4];
  } while( true );
}


// [PDB] eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::find - see headers/eastl/hashtable_SP__cCubeMapIndex_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBounda_96a34cc7.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,0,0> (this: eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const SP::cCubeMapIndex *)
// [PDB] eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::find - see headers/eastl/hashtable_SP__cCubeMapIndex_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBounda_96a34cc7.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,0,0> (this: eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const SP::cCubeMapIndex *)
void __fastcall eastl::hashtable_SP::cCubeMapIndex_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_eastl::fixed_hashtable_allocator_513_36_2048_4_0_1_eastl::use_first_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_SP::cPlanetModel::cCubeMapIndexEqual_SP::cPlanetModel::cCubeCornerHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = param_1[2];
  iVar3 = param_1[4];
  iVar2 = param_1[5];
  if (iVar4 != param_1[6]) {
    do {
      iVar1 = *(int *)(iVar4 + 4);
      if ((2 < (int)(*(int *)(iVar4 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      iVar4 = iVar4 + 0x30;
      if (iVar4 == iVar3) {
        iVar4 = *(int *)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        iVar3 = iVar4 + 0xc0;
      }
    } while (iVar4 != param_1[6]);
  }
  if (*param_1 != 0) {
    iVar3 = param_1[9];
    for (piVar5 = (int *)param_1[5]; piVar5 < (int *)(iVar3 + 4); piVar5 = piVar5 + 1) {
      if (*piVar5 != 0) {
        (**(code **)(*(int *)param_1[10] + 0xc))(*piVar5,0xc0);
      }
    }
    if (*param_1 != 0) {
      (**(code **)(*(int *)param_1[10] + 0xc))(*param_1,param_1[1] * 4);
    }
  }
  return;
}


// [PDB] eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_SP__cCubeMapIndex_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBounda_96a34cc7.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_SP__cCubeMapIndex_eastl__pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBounda_96a34cc7.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
void eastl::hashtable_SP::cCubeMapIndex_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_eastl::fixed_hashtable_allocator_513_36_2048_4_0_1_eastl::use_first_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_SP::cPlanetModel::cCubeMapIndexEqual_SP::cPlanetModel::cCubeCornerHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(int param_1,uint param_2)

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
        piVar2 = (int *)piVar3[4];
        if ((2 < (int)(piVar3[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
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








// [PDB] eastl::fixed_vector<cSPVector3,64,1>::~fixed_vector<cSPVector3,64,1> - see headers/eastl/fixed_vector_cSPVector3_64_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector<cSPVector3,64,1> *; void)
// [PDB] eastl::fixed_vector<cSPVector3,64,1>::~fixed_vector<cSPVector3,64,1> - see headers/eastl/fixed_vector_cSPVector3_64_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector<cSPVector3,64,1> *; void)
void eastl::fixed_vector_cSPVector3_64_1_::_fixed_vector_cSPVector3_64_1(int param_1,uint param_2)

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
        piVar2 = (int *)piVar3[7];
        if ((2 < (int)(piVar3[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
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





// [PDB] eastl::rehash_base<eastl::prime_rehash_policy,eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> >::set_max_load_factor - see headers/eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cCubeMapIndex_eastl__pair_SP___6caf3a41.h
// [PDB] authentic signature: thiscall void (this: eastl::rehash_base<eastl::prime_rehash_policy,eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> > *; float)
// [PDB] eastl::rehash_base<eastl::prime_rehash_policy,eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> >::set_max_load_factor - see headers/eastl/rehash_base_eastl__prime_rehash_policy_eastl__hashtable_SP__cCubeMapIndex_eastl__pair_SP___6caf3a41.h
// [PDB] authentic signature: thiscall void (this: eastl::rehash_base<eastl::prime_rehash_policy,eastl::hashtable<SP::cCubeMapIndex,eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo>,eastl::fixed_hashtable_allocator<513,36,2048,4,0,1>,eastl::use_first<eastl::pair<SP::cCubeMapIndex const ,SP::cPlanetModel::cBoundaryPointInfo> >,SP::cPlanetModel::cCubeMapIndexEqual,SP::cPlanetModel::cCubeCornerHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> > *; float)
int * __thiscall eastl::rehash_base_eastl::prime_rehash_policy_eastl::hashtable_SP::cCubeMapIndex_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_eastl::fixed_hashtable_allocator_513_36_2048_4_0_1_eastl::use_first_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_SP::cPlanetModel::cCubeMapIndexEqual_SP::cPlanetModel::cCubeCornerHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::set_max_load_factor(void *this,int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x1c);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x1c); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x1c)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if ((2 < (int)(*(int *)(param_2 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cMeshSimplifier::Simplify(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}


// [PDB] eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cPoliticalZone_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator> *; SP::cPoliticalZone *, unsigned int, const SP::cPoliticalZone *)
// [PDB] eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cPoliticalZone_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator> *; SP::cPoliticalZone *, unsigned int, const SP::cPoliticalZone *)
undefined4 * __thiscall eastl::vector_SP::cPoliticalZone_eastl::sp_vector_allocator_::DoInsertValues(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  if (param_1 + 10 != (undefined4 *)((int)this + 0x28)) {
    FUN_00423650((undefined4 *)((int)this + 0x28),(void *)param_1[10],(undefined2 *)param_1[0xb]);
  }
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  if (param_1 + 0x10 != (undefined4 *)((int)this + 0x40)) {
    FUN_00423650((undefined4 *)((int)this + 0x40),(void *)param_1[0x10],(undefined2 *)param_1[0x11])
    ;
  }
  if (param_1 + 0x14 != (undefined4 *)((int)this + 0x50)) {
    FUN_00423650((undefined4 *)((int)this + 0x50),(void *)param_1[0x14],(undefined2 *)param_1[0x15])
    ;
  }
  if (param_1 + 0x18 != (undefined4 *)((int)this + 0x60)) {
    FUN_00423650((undefined4 *)((int)this + 0x60),(void *)param_1[0x18],(undefined2 *)param_1[0x19])
    ;
  }
  FUN_0050d4e0((void *)((int)this + 0x70),param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  return this;
}


// [PDB] eastl::vector<cSPVector3,eastl::sp_vector_allocator>::insert - see headers/eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall cSPVector3 * (this: eastl::vector<cSPVector3,eastl::sp_vector_allocator> *; cSPVector3 *, const cSPVector3 *)
// [PDB] eastl::vector<cSPVector3,eastl::sp_vector_allocator>::insert - see headers/eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall cSPVector3 * (this: eastl::vector<cSPVector3,eastl::sp_vector_allocator> *; cSPVector3 *, const cSPVector3 *)
undefined4 * __thiscall eastl::vector_cSPVector3_eastl::sp_vector_allocator_::insert(void *this,byte param_1)

{
  FUN_005fb900(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::reverse<cSPVector3 *>
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *)
// [PDB] eastl::reverse<cSPVector3 *>
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *)
void eastl::reverse_cSPVector3(cSPVector3 *param_1, cSPVector3 *param_2)

{
  wchar_t wVar1;
  void *pvVar2;
  undefined1 *puVar3;
  char cVar4;
  bool bVar5;
  ushort uVar6;
  wchar_t *_Src;
  wchar_t *pwVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  wchar_t **ppwVar19;
  int iVar20;
  ushort *puVar21;
  undefined1 local_2ed;
  int *local_2ec;
  uint local_2e8;
  int local_2e4;
  uint local_2e0;
  int local_2dc;
  undefined4 local_2d8;
  undefined1 *local_2d4;
  undefined1 *local_2d0;
  void *local_2c4;
  wchar_t *pwStack_2c0;
  undefined *puStack_2bc;
  undefined2 *puStack_2b8;
  ushort *local_2b0;
  ushort *local_2ac;
  ushort *local_2a8;
  undefined4 local_2a0;
  uint local_298;
  uint uStack_294;
  uint uStack_290;
  int local_28c;
  undefined4 local_288;
  int local_284;
  uint auStack_280 [2];
  int iStack_278;
  int iStack_274;
  int iStack_26c;
  int aiStack_264 [2];
  int iStack_25c;
  int iStack_258;
  int iStack_250;
  undefined4 auStack_248 [2];
  undefined4 local_240 [2];
  undefined4 auStack_238 [3];
  int aiStack_22c [139];
  
  local_298 = SP::nSpaceCheats::cCommandMission::Execute((int)param_1);
  local_2d8 = 0;
  local_2d4 = (undefined1 *)0x0;
  local_2d0 = (undefined1 *)0x0;
  local_2e8 = 0;
  if (local_298 != 0) {
    do {
      _Src = (wchar_t *)FUN_00688ed0(param_1,local_2e8);
      local_2e4 = 0;
      local_2e0 = 0;
      local_2dc = 0;
      wVar1 = *_Src;
      pwVar7 = _Src;
      while (wVar1 != L'\0') {
        pwVar7 = pwVar7 + 1;
        wVar1 = *pwVar7;
      }
      iVar17 = ((int)pwVar7 - (int)_Src >> 1) * 2 >> 1;
      uVar8 = iVar17 + 1;
      if (uVar8 < 2) {
        local_2b0 = (ushort *)&_Src_01667bac;
        local_2a8 = &DAT_01667bae;
      }
      else {
        local_2b0 = (ushort *)SP::cMeshSimplifier::Simplify(uVar8 * 2,"Editor",0);
        local_2a8 = local_2b0 + uVar8;
      }
      puVar14 = local_2b0;
      memcpy(local_2b0,_Src,iVar17 * 2);
      puVar15 = puVar14 + iVar17;
      *puVar15 = 0;
      local_2ac = puVar15;
      pvVar2 = local_2c4;
      for (puVar21 = puVar14; local_2c4 = pvVar2, puVar21 < puVar15; puVar21 = puVar21 + 1) {
        uVar6 = *puVar21;
        if (uVar6 < 0x100) {
          iVar17 = tolower(uVar6 & 0xff);
          uVar6 = (ushort)iVar17;
        }
        *puVar21 = uVar6;
        pvVar2 = local_2c4;
      }
      uVar8 = 0;
      uVar16 = (int)puVar15 - (int)puVar14 >> 1;
      if (uVar16 != 0) {
        do {
          if (puVar14[uVar8] == 0x5c) {
            puVar14[uVar8] = 0x2f;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar16);
      }
      piVar9 = (int *)FUN_005f8fe0((void *)((int)pvVar2 + 4),local_240,&local_2b0);
      iVar17 = *piVar9;
      if (iVar17 == *(int *)(*(int *)((int)pvVar2 + 8) + *(int *)((int)pvVar2 + 0xc) * 4)) {
        cVar4 = FUN_005fc330(pvVar2,_Src,&local_2e4);
        uVar8 = local_2e0;
        if (cVar4 == '\0') {
          if (((local_2e4 != -1) || (local_2e0 != 0xffffffff)) ||
             (puVar3 = local_2d4, local_2dc != -1)) {
            piVar9 = *(int **)(param_2 + 2);
            if (piVar9 < *(int **)(param_2 + 4)) {
              *(int **)(param_2 + 2) = piVar9 + 3;
              if (piVar9 != (int *)0x0) {
                *piVar9 = local_2e4;
                piVar9[1] = local_2e0;
                piVar9[2] = local_2dc;
              }
            }
            else {
              FUN_004e3e10(param_2,piVar9,&local_2e4);
            }
            local_2ed = 0;
            if (local_2d4 < local_2d0) goto LAB_005fd7df;
            FUN_00426730(&local_2d8,local_2d4,&local_2ed);
            puVar3 = local_2d4;
          }
        }
        else {
          local_28c = local_2e4;
          local_284 = local_2dc;
          local_288 = 0x30bdee3;
          local_2ec = (int *)0x0;
          piVar10 = (int *)SP::cBuildingCityHall::UpdateMoney();
          piVar9 = local_2ec;
          if (local_2ec != (int *)0x0) {
            local_2ec = (int *)0x0;
            (**(code **)(*piVar9 + 4))();
          }
          iVar17 = 0x5fd42e;
          cVar4 = (**(code **)(*piVar10 + 0xc))();
          if (cVar4 != '\0') {
            if (local_2ec == (int *)0x0) {
              iVar11 = 0;
            }
            else {
              iVar11 = (**(code **)(*local_2ec + 0xc))();
            }
            puVar21 = (ushort *)0x0;
            pwStack_2c0 = (wchar_t *)&_Src_01667bac;
            puStack_2bc = &_Src_01667bac;
            iVar20 = 0;
            ppwVar19 = &pwStack_2c0;
            puStack_2b8 = &DAT_01667bae;
            uVar12 = FUN_00414e10(iVar11);
            pvVar2 = local_2c4;
            uVar18 = 0x5fd480;
            bVar5 = eastl::vector_SP::cTerrainDecalSegmentInfo_eastl::sp_vector_allocator_::vector_SP::cTerrainDecalSegmentInfo_eastl::sp_vector_allocator(local_2c4,uVar12,uVar8,ppwVar19,iVar20,puVar21);
            if (bVar5) {
              SP::cSPUISpace::UpdateActiveToolCursor(aiStack_22c,pwStack_2c0);
              FUN_009317b0((int)aiStack_22c);
              iVar11 = 0x5fd4b9;
              bVar5 = FUN_009318f0(aiStack_22c,3,1,1,0);
              puVar3 = local_2d4;
              if (bVar5) {
                SP::_anonymous_namespace_::GetSpaceAdjustedCivicObjectCostIfNeeded((void *)((int)pvVar2 + 0x88),aiStack_22c,0);
                SP::cSPUISpace::UpdateCommButtons((int)aiStack_22c);
                FUN_005f7970((int *)&pwStack_2c0);
                FUN_0056e2d0(&stack0xfffffce4,&pwStack_2c0);
                puVar13 = FUN_005f9080(aiStack_264,iVar17,uVar18,iVar11);
                SP::cPlanetModel::FastGetRadiusAt(auStack_280,puVar13);
                uStack_294 = uStack_294 & 0xffffff00;
                FUN_005f9470((void *)((int)pvVar2 + 4),auStack_238,auStack_280);
                if ((2 < (int)(iStack_278 - auStack_280[0] & 0xfffffffe)) && (auStack_280[0] != 0))
                {
                  SP::cMeshSimplifier::Simplify(auStack_280[0]);
                }
                if ((2 < (int)(iStack_25c - aiStack_264[0] & 0xfffffffeU)) && (aiStack_264[0] != 0))
                {
                  SP::cMeshSimplifier::Simplify(aiStack_264[0]);
                }
                FUN_0056e2d0(&stack0xfffffcf0,&pwStack_2c0);
                puVar13 = SP::_anonymous_namespace_::DeepWaterCostNN(aiStack_264);
                SP::cPlanetModel::FastGetRadiusAt(auStack_280,puVar13);
                uStack_290 = uStack_290 & 0xffffff00;
                FUN_005f95a0((void *)((int)pvVar2 + 0x24),auStack_248,auStack_280);
                if ((2 < (int)(iStack_26c - iStack_274 & 0xfffffffeU)) && (iStack_274 != 0)) {
                  SP::cMeshSimplifier::Simplify(iStack_274);
                }
                if ((2 < (int)(iStack_250 - iStack_258 & 0xfffffffeU)) && (iStack_258 != 0)) {
                  SP::cMeshSimplifier::Simplify(iStack_258);
                }
                SP::cPlanetModel::IsNearWaterAndLand(pvVar2);
                FUN_004e19a0(param_2,&local_2e4);
                local_2ed = 1;
                if (local_2d4 < local_2d0) {
                  puVar3 = local_2d4 + 1;
                  if (local_2d4 != (undefined1 *)0x0) {
                    *local_2d4 = 1;
                  }
                }
                else {
                  FUN_00426730(&local_2d8,local_2d4,&local_2ed);
                  puVar3 = local_2d4;
                }
              }
              local_2d4 = puVar3;
              FUN_00931e70(aiStack_22c);
            }
            if ((2 < (int)((int)puStack_2b8 - (int)pwStack_2c0 & 0xfffffffeU)) &&
               (pwStack_2c0 != (wchar_t *)0x0)) {
              SP::cMeshSimplifier::Simplify((int)pwStack_2c0);
            }
          }
          puVar14 = local_2b0;
          puVar3 = local_2d4;
          if (local_2ec != (int *)0x0) {
            (**(code **)(*local_2ec + 4))();
            puVar14 = local_2b0;
            puVar3 = local_2d4;
          }
        }
      }
      else {
        puVar13 = *(undefined4 **)(param_2 + 2);
        if (puVar13 < *(undefined4 **)(param_2 + 4)) {
          *(undefined4 **)(param_2 + 2) = puVar13 + 3;
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = *(undefined4 *)(iVar17 + 0x10);
            puVar13[1] = *(undefined4 *)(iVar17 + 0x14);
            puVar13[2] = *(undefined4 *)(iVar17 + 0x18);
          }
        }
        else {
          FUN_004e3e10(param_2,puVar13,(undefined4 *)(iVar17 + 0x10));
        }
        local_2ed = 0;
        if (local_2d4 < local_2d0) {
LAB_005fd7df:
          local_2ed = 0;
          puVar3 = local_2d4 + 1;
          if (local_2d4 != (undefined1 *)0x0) {
            *local_2d4 = 0;
          }
        }
        else {
          FUN_00426730(&local_2d8,local_2d4,&local_2ed);
          puVar3 = local_2d4;
        }
      }
      local_2d4 = puVar3;
      if ((2 < (int)((int)local_2a8 - (int)puVar14 & 0xfffffffeU)) && (puVar14 != (ushort *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)puVar14);
      }
      local_2e8 = local_2e8 + 1;
    } while (local_2e8 < local_298);
  }
  if (*(int *)param_2 == *(int *)(param_2 + 2)) {
    piVar9 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar9 + 0x14))();
  }
  else {
    local_2a8 = (ushort *)&local_2d8;
    local_2a0 = 0;
    local_2b0 = param_2;
    piVar9 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar9 + 0x14))();
  }
  if ((local_2e4 != 0) && (*(int *)(local_2e4 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(local_2e4);
  }
  return;
}











// [PDB] eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator>::set_capacity - see headers/eastl/vector_SP__cPoliticalZone_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator>::set_capacity - see headers/eastl/vector_SP__cPoliticalZone_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPoliticalZone,eastl::sp_vector_allocator> *; unsigned int)
void __fastcall eastl::vector_SP::cPoliticalZone_eastl::sp_vector_allocator_::set_capacity(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
                    // WARNING: Could not recover jumptable at 0x005fe333. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))();
    return;
  }
  return;
}


// [PDB] eastl::vector<SP::cSeaTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> >::resize - see headers/eastl/vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSeaTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> > *; unsigned int)
// [PDB] eastl::vector<SP::cSeaTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> >::resize - see headers/eastl/vector_SP__cSeaTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSeaTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> > *; unsigned int)
undefined4 * __fastcall eastl::vector_SP::cSeaTradeRoutesGfx::cLocalVertex_eastl::fixed_vector_allocator_36_128_4_0_1_::resize(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = &DAT_01667bae;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &_Src_01667bac;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_006b5060(param_1 + 0xf);
  return param_1;
}


// [PDB] eastl::vector<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> >::resize - see headers/eastl/vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> > *; unsigned int)
// [PDB] eastl::vector<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> >::resize - see headers/eastl/vector_SP__cLandTradeRoutesGfx__cLocalVertex_eastl__fixed_vector_allocator_36_128_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> > *; unsigned int)
void __thiscall eastl::vector_SP::cLandTradeRoutesGfx::cLocalVertex_eastl::fixed_vector_allocator_36_128_4_0_1_::resize(eastl::vector<SP::cLandTradeRoutesGfx::cLocalVertex,eastl::fixed_vector_allocator<36,128,4,0,1> > *this, unsigned int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 *puVar5;
  short *psVar6;
  int local_230 [5];
  int local_21c [5];
  uint local_208;
  undefined4 local_204;
  undefined2 local_200;
  
  FUN_006b5060(local_21c);
  if (*(int *)((int)this + 8) != 0) {
    FUN_006b5060(local_230);
    piVar1 = (int *)((uint)param_1 * 0xc + *(int *)((int)this + 8));
    iVar2 = piVar1[2];
    if (iVar2 == 0) {
      psVar6 = (short *)&DAT_013fa1d4;
      do {
        psVar4 = psVar6;
        psVar6 = psVar4 + 1;
      } while (*psVar6 != 0);
      FUN_00423650((void *)((int)this + 0xc),&DAT_013fa1d4,
                   (undefined2 *)(&DAT_013fa1d4 + ((int)(psVar4 + -0x9fd0e9) >> 1) * 2));
    }
    else {
      if ((iVar2 == 1) || ((iVar2 == -0x541f33c9 && (*piVar1 == 0)))) {
        psVar6 = (short *)&DAT_013fa1d4;
      }
      else {
        puVar5 = (undefined4 *)((uint)param_1 * 0xc + *(int *)((int)this + 8));
        local_200 = 0;
        local_208 = puVar5[2];
        local_204 = *puVar5;
        SP::cCivilization::_cCivilization(&local_208,local_230);
        psVar6 = (short *)SP::cCivilization::_cCivilization((int)local_230);
      }
      SP::RCGetHealthStrength((void *)((int)this + 0xc),psVar6);
    }
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_230);
  }
  uVar3 = *(undefined4 *)((int)this + 0xc);
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_21c);
  return uVar3;
}




















// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __thiscall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(SP::cSeaTradeRoutesGfx *this, const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *param_1, unsigned int param_2)

{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 0xc) != 0) {
    uVar2 = *(uint *)(param_2 + 8);
    if (uVar2 < 6) {
      if (uVar2 != 5) {
        if (uVar2 == 1) {
          uVar1 = 0;
          if ((*(byte *)(param_2 + 0x14) & 0x47) == 0) {
            if (*(int *)(param_2 + 0x10) == 0xd) {
              uVar1 = SP::cSeaTradeRoutesGfx::AddTradeRibbon(this);
            }
            if (*(int *)(param_2 + 0x10) == 0x1b) {
              *(undefined1 *)((int)this + 0x10) = 0;
              *(undefined1 *)((int)this + 0x11) = 1;
              uVar1 = SP::cSeaTradeRoutesGfx::AddTradeRibbon((int)this);
            }
          }
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
        in_EAX = uVar2 - 2;
        uVar2 = 0;
        if (in_EAX != 0) goto LAB_005fe902;
      }
    }
    else {
      in_EAX = uVar2;
      if (uVar2 != 0x287259f6) goto LAB_005fe902;
      uVar2 = *(uint *)(param_2 + 0xc);
      if (uVar2 == 0x61c282f) {
        *(undefined1 *)((int)this + 0x10) = 0;
        *(undefined1 *)((int)this + 0x11) = 1;
        uVar1 = SP::cSeaTradeRoutesGfx::AddTradeRibbon((int)this);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      if (uVar2 == 0x61c282e) {
        uVar2 = SP::cSeaTradeRoutesGfx::AddTradeRibbon(this);
      }
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
LAB_005fe902:
  return in_EAX & 0xffffff00;
}







// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __thiscall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(SP::cSeaTradeRoutesGfx *this, const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *param_1, unsigned int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  void *this_00;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int local_c [3];
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar1);
  }
  piVar3 = *(int **)((int)this + 0xc);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  local_c[0] = -0x6f5a8406;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0xc),local_c,'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0xc),&LAB_005fe970,this);
  uVar5 = 0x5b598f7;
  this_00 = (void *)thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
  piVar2 = (int *)eastl::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator(this_00,uVar5);
  FUN_008121b0(*(void **)((int)this + 0xc),piVar2,'\x01',0x5b598fa);
  piVar3 = FUN_008105b0(*(void **)((int)this + 0xc),0x61b2daa,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))(this);
    SP::cRelationshipManager::CalculateRelationshipCityProximity(piVar2);
  }
  piVar2 = FUN_008105b0(*(void **)((int)this + 0xc),0x61f3c8b,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))(1,param_2);
  }
  if (param_1 != 0) {
    piVar2 = FUN_008105b0(*(void **)((int)this + 0xc),0x62e9622,'\x01');
    if (piVar2 != (int *)0x0) {
      iVar4 = FUN_008061c0(*(void **)((int)this + 0xc),param_1);
      FUN_008068d0(piVar2,iVar4,0xffffffff);
    }
  }
  return;
}




// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __thiscall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(SP::cSeaTradeRoutesGfx *this, const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *param_1, unsigned int param_2)

{
  *(undefined4 *)((int)this + 0x48) = param_1;
  *(undefined4 *)((int)this + 0x4c) = param_2;
  return;
}



































































// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __cdecl __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(SP::cLandTradeRoutesGfx *param_1, const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *param_2, unsigned int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_005fe4b0(param_1);
    param_1 = param_1 + 0x16;
    param_3 = param_3 + 0x58;
  } while (param_1 != param_2);
  return param_3;
}




// [PDB] SP::cPlanetRibbonGfx::RebuildGeometry - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; const eastl::fixed_hash_map<SP::cCubeMapIndex,SP::cPlanetModel::cBoundaryPointInfo,2048,512,1,SP::cPlanetModel::cCubeCornerHash,SP::cPlanetModel::cCubeMapIndexEqual,0> *)
// [PDB] SP::cPlanetRibbonGfx::RebuildGeometry - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; const eastl::fixed_hash_map<SP::cCubeMapIndex,SP::cPlanetModel::cBoundaryPointInfo,2048,512,1,SP::cPlanetModel::cCubeCornerHash,SP::cPlanetModel::cCubeMapIndexEqual,0> *)
void __thiscall __thiscall SP::cPlanetRibbonGfx::RebuildGeometry(SP::cPlanetRibbonGfx *this, const eastl::fixed_hash_map<SP::cCubeMapIndex,SP::cPlanetModel::cBoundaryPointInfo,2048,512,1,SP::cPlanetModel::cCubeCornerHash,SP::cPlanetModel::cCubeMapIndexEqual,0> *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  switch(param_1 + 0xfe9ab400U) {
  case 0:
    *(undefined4 *)((int)this + 0x28) = 0x679b833;
    *(undefined4 *)((int)this + 0x2c) = 0x679bebd;
    break;
  case 1:
    *(undefined4 *)((int)this + 0x28) = 0x679b85e;
    *(undefined4 *)((int)this + 0x2c) = 0x679bed6;
    break;
  case 2:
    *(undefined4 *)((int)this + 0x28) = 0x679b868;
    *(undefined4 *)((int)this + 0x2c) = 0x679bee7;
    break;
  default:
    return param_1 + 0xfe9ab400U & 0xffffff00;
  case 4:
    *(undefined4 *)((int)this + 0x28) = 0x679b873;
    *(undefined4 *)((int)this + 0x2c) = 0x679bef7;
    break;
  case 5:
    *(undefined4 *)((int)this + 0x28) = 0x679b880;
    *(undefined4 *)((int)this + 0x2c) = 0x679bf0b;
  }
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))(*(undefined4 *)((int)this + 0x28));
  *(bool *)((int)this + 0x24) = iVar2 != 0;
  piVar1 = FUN_008105b0((void *)((int)this + 8),*(int *)((int)this + 0x2c),'\x01');
  uVar4 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,1);
    (**(code **)(*piVar1 + 0x7c))(2,1);
    (**(code **)(*piVar1 + 0x7c))(0x10,0);
    iVar2 = 0;
    do {
      piVar3 = (int *)(**(code **)(*piVar1 + 0xf0))(iVar2 + 0x67a0a6d,0);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x104))(*(undefined4 *)((int)this + 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0xb);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))(0x679b630,1);
    uVar4 = 0;
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
      uVar4 = 0;
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 0x28))(4,*(undefined1 *)((int)this + 0x24));
      }
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}



















// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
void __fastcall __thiscall SP::cPlanetModel::BuildPoliticalBoundaries(SP::cPlanetModel *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_013fa434;
  param_1[9] = &PTR_LAB_013fa42c;
  iVar1 = param_1[0xe];
  if ((1 < param_1[0x10] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[9] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 2);
  return;
}




// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
void __fastcall __thiscall SP::cPlanetModel::BuildPoliticalBoundaries(SP::cPlanetModel *param_1)

{
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  param_1[4] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_EA::Audio::Eapd::pd_typedmess;
  param_1[1] = &PTR_pfnAPC_010829f0_013fa460;
  param_1[2] = &PTR_LAB_013fa450;
  param_1[4] = &PTR_LAB_013fa448;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  SP::cPlanetRibbonGfx::RebuildGeometry(param_1 + 8);
  param_1[0x30] = &PTR_LAB_013fa364;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 0x32);
  param_1[0x30] = &PTR_LAB_013fa378;
  param_1[0x39] = 0;
  param_1[0x43] = &PTR_LAB_013fa364;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 0x45);
  param_1[0x43] = &PTR_LAB_013fa3ec;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = &PTR_LAB_013fa364;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 0x5a);
  param_1[0x61] = &PTR_SP::Audio::cListener::Update;
  param_1[0x58] = &PTR_LAB_013fa434;
  param_1[0x61] = &PTR_LAB_013fa42c;
  param_1[0x62] = &_Src_01667bac;
  param_1[99] = &_Src_01667bac;
  param_1[100] = &DAT_01667bad;
  param_1[0x68] = &DAT_01667bad;
  param_1[0x66] = &_Src_01667bac;
  param_1[0x67] = &_Src_01667bac;
  param_1[0x6c] = &PTR_LAB_013fa364;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 0x6e);
  param_1[0x6c] = &PTR_EA::Audio::Eapd::pd_typedmess;
  param_1[0x77] = &PTR_LAB_013fa364;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 0x79);
  param_1[0x77] = &PTR_LAB_013fa3a0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x88] = 0;
  FUN_0093a560(param_1 + 0x8a,4,'\0');
  SP::cSPUISpace::UpdateStarRollover(param_1 + 0x8a,0,'\0');
  return param_1;
}




// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
void __fastcall __thiscall SP::cPlanetModel::BuildPoliticalBoundaries(SP::cPlanetModel *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_EA::Audio::Eapd::pd_typedmess;
  param_1[1] = &PTR_pfnAPC_010829f0_013fa460;
  param_1[2] = &PTR_LAB_013fa450;
  param_1[4] = &PTR_LAB_013fa448;
  if ((int *)param_1[0x88] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x88] + 4))();
  }
  iVar1 = param_1[0x83];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[0x77] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x79);
  param_1[0x6c] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x6e);
  SP::cPlanetModel::BuildPoliticalBoundaries(param_1 + 0x58);
  param_1[0x43] = &PTR_LAB_013fa3ec;
  iVar1 = param_1[0x53];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if (param_1[0x4c] != 0) {
    SP::cMeshSimplifier::Simplify(param_1[0x4c]);
  }
  param_1[0x43] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x45);
  param_1[0x30] = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 0x32);
  SP::cPlanetRibbonGfx::RebuildGeometry(param_1 + 8);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  param_1[4] = &PTR_SP::Audio::cListener::Update;
  param_1[2] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
















// [PDB] SP::cPlanetModel::BuildPoliticalMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildPoliticalMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
void __fastcall __thiscall SP::cPlanetModel::BuildPoliticalMap(SP::cPlanetModel *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(int *)((int)param_1 + 0x210) - *(int *)((int)param_1 + 0x20c);
  while ((uVar1 & 0xfffffffc) != 0) {
    SP::cPlanetModel::BuildPoliticalMap(param_1,*(int **)(*(int *)((int)param_1 + 0x20c) + -4 +
                                  (*(int *)((int)param_1 + 0x210) - *(int *)((int)param_1 + 0x20c)
                                  >> 2) * 4));
    uVar1 = *(int *)((int)param_1 + 0x210) - *(int *)((int)param_1 + 0x20c);
  }
  if (*(void **)((int)param_1 + 0x14) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)((int)param_1 + 0x14),'\x01');
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x2c))((int)param_1 + 0x10,0x238de9c,0xffffd8f1);
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar3 = (**(code **)(*piVar2 + 0x2c))((int)param_1 + 0x10,0x62752d3,0xffffd8f1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}




// [PDB] SP::cPlanetModel::BuildPoliticalMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildPoliticalMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
void __fastcall __thiscall SP::cPlanetModel::BuildPoliticalMap(SP::cPlanetModel *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)();
  }
  piVar1 = FUN_008105b0((void *)param_1[5],0x43c8b98,'\x01');
  (**(code **)(*piVar1 + 0x108))(param_1);
  piVar1 = FUN_008105b0((void *)param_1[5],-0x5212ae2b,'\x01');
  (**(code **)(*piVar1 + 0x108))(param_1);
  piVar1 = FUN_008105b0((void *)param_1[5],-0x7422c614,'\x01');
  (**(code **)(*piVar1 + 0x108))(param_1);
  piVar1 = FUN_008105b0((void *)param_1[5],0x3af239c4,'\x01');
  (**(code **)(*piVar1 + 0x108))(param_1);
  piVar1 = FUN_008105b0((void *)param_1[5],0x9a0474a,'\x01');
  (**(code **)(*piVar1 + 0x108))(param_1);
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0x4519b5f,0,0);
  SP::cPlanetModel::BuildPoliticalMap(param_1);
                    // WARNING: Could not recover jumptable at 0x00601fbf. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 4))();
  return;
}







// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
void __thiscall __thiscall SP::cPlanetModel::HandleSimulationUpdate(SP::cPlanetModel *this, unsigned int param_1, bool8 param_2, SP::cViewer *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  (**(code **)*param_1)(param_2,this,param_3);
  piVar2 = FUN_008105b0(*(void **)((int)this + 0x14),0x46967c0,'\x01');
  piVar3 = FUN_008105b0(param_1 + 2,param_1[8],'\x01');
  (**(code **)(*piVar2 + 0xd8))(piVar3);
  piVar2 = FUN_008105b0(param_1 + 2,param_1[8],'\x01');
  SP::cRelationshipManager::Release(piVar2);
  puVar1 = *(undefined4 **)((int)this + 0x210);
  if (puVar1 < *(undefined4 **)((int)this + 0x214)) {
    *(undefined4 **)((int)this + 0x210) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size((void *)((int)this + 0x20c),puVar1,(undefined4 *)&stack0xfffffff4);
  }
  return;
}



















// [PDB] SP::cPlanetModel::StartLoadGeneratedPlanet - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; const EA::ResourceMan::Key *, bool8)
// [PDB] SP::cPlanetModel::StartLoadGeneratedPlanet - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; const EA::ResourceMan::Key *, bool8)
bool8 __thiscall __thiscall SP::cPlanetModel::StartLoadGeneratedPlanet(SP::cPlanetModel *this, const EA::ResourceMan::Key *param_1, bool8 param_2)

{
  int *piVar1;
  uint in_EAX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined2 *puStack_8;
  
  piVar1 = param_2;
  if (*(char *)((int)this + 0x3c) != '\0') {
    return in_EAX & 0xffffff00;
  }
  if (param_2[2] == 0x18) {
    puVar5 = (uint *)0x0;
    if ((int *)*param_2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*(int *)*param_2 + 0xc))(0x8ed27e7a);
      puVar5 = (uint *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
        iVar4 = (**(code **)(*piVar3 + 0x1c))();
        if (iVar4 == 0x5b591c0) {
          param_1 = 0x46170a2;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
          puVar5 = (uint *)(**(code **)(*piVar3 + 0x1c))();
          if (puVar5 != (uint *)0x6f20fb8) {
            if (piVar1[5] != 0) {
              puVar5 = (uint *)(**(code **)(*piVar2 + 0x18))();
              if (puVar5 == (uint *)0x3) {
                param_1 = (**(code **)(*piVar2 + 0x40))();
                puVar5 = SP::cMeshBuilder::CreateMeshData((void *)((int)this + 0x24),&param_1);
                if (puVar5 != *(uint **)((int)this + 0x28)) {
                  uVar7 = (**(code **)(*(int *)*piVar1 + 0x20))();
                  puVar5[1] = uVar7;
                  FUN_00604520(this,(uint *)0x0);
                  uVar6 = FUN_00603a10(this);
                  return CONCAT31((int3)((uint)uVar6 >> 8),1);
                }
              }
            }
            goto LAB_00604854;
          }
          param_1 = 0x46170a5;
        }
        puVar5 = FUN_00564a10((void *)((int)this + 0x24),&param_1);
        *puVar5 = piVar1[5];
        if ((*(char *)((int)this + 0x3c) != '\x01') &&
           (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3 != 0)) {
          param_1 = 0x472a9c4;
          puVar5 = FUN_00564a10((void *)((int)this + 0x24),&param_1);
          *puVar5 = 0;
        }
        uVar6 = FUN_00603a10(this);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  else {
    if (param_2[2] == -0x50f49bbf) {
      iVar4 = (**(code **)(*(int *)*param_2 + 0x20))();
      if (iVar4 == 0x46170a4) {
        uVar7 = piVar1[5];
        puStack_10 = &_Src_01667bac;
        puStack_c = &_Src_01667bac;
        puStack_8 = &DAT_01667bae;
        FUN_0041e050(&puStack_10,&DAT_013fa490);
        param_2 = (int *)0x46170a4;
        puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
        *puVar5 = uVar7 >> 8;
        if ((*(char *)((int)this + 0x3c) != '\x01') &&
           (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3 != 0)) {
          param_2 = (int *)0x472a9c4;
          puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
          *puVar5 = 0;
        }
        FUN_00603a10(this);
        if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
           (puStack_10 != (undefined *)0x0)) {
          puStack_10 = (undefined *)SP::cMeshSimplifier::Simplify((int)puStack_10);
        }
        return CONCAT31((int3)((uint)puStack_10 >> 8),1);
      }
    }
    puVar5 = (uint *)piVar1[2];
    if ((puVar5 == (uint *)0x17) && (piVar1[3] == 0x472a5c0)) {
      if ((*(char *)((int)this + 0x3c) != '\x01') &&
         (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3 != 0)) {
        param_2 = (int *)0x472a9c4;
        puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
        *puVar5 = 0;
      }
      SP::cPlanetModel::HandleSimulationUpdate(this,'\x01');
      uVar6 = FUN_00603a10(this);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (puVar5 == (uint *)0x4cab02d) {
      param_2 = (int *)0x46170a1;
      puVar5 = FUN_00564a10((void *)((int)this + 0x24),(uint *)&param_2);
      *puVar5 = piVar1[4];
      return CONCAT31((int3)((uint)puVar5 >> 8),1);
    }
  }
LAB_00604854:
  return (uint)puVar5 & 0xffffff00;
}




