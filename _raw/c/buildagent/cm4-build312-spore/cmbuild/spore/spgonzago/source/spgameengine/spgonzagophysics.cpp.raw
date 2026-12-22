// [PDB] SP::cSpatialObject::SetIsSupported - see headers/SP/cSpatialObject.h
// [PDB] authentic signature: thiscall void (this: SP::cSpatialObject *; bool8)
// [PDB] SP::cSpatialObject::SetIsSupported - see headers/SP/cSpatialObject.h
// [PDB] authentic signature: thiscall void (this: SP::cSpatialObject *; bool8)
void __thiscall __thiscall SP::cSpatialObject::SetIsSupported(SP::cSpatialObject *this, bool8 param_1)

{
  if (param_1 != *(char *)((int)this + 0x470)) {
    *(char *)((int)this + 0x470) = param_1;
    if (*(void **)((int)this + 0x98) != (void *)0x0) {
      eastl::vector_SP::cString_eastl::sp_vector_allocator_::size(*(void **)((int)this + 0x98),param_1);
    }
    if ((*(int *)((int)this + 0x148) == 0) && (*(void **)((int)this + 0xd4) != (void *)0x0)) {
      FUN_0043cfc0(*(void **)((int)this + 0xd4),0,'\x01');
      FUN_0043cad0(*(int *)((int)this + 0xd4));
    }
  }
  return;
}







// [PDB] rw::math::fpu::Matrix33Template<float,0>::operator() - see headers/rw/math/fpu/Matrix33Template_float_0_.h
// [PDB] authentic signature: thiscall float * (this: rw::math::fpu::Matrix33Template<float,0> *; int, int)
// [PDB] rw::math::fpu::Matrix33Template<float,0>::operator() - see headers/rw/math/fpu/Matrix33Template_float_0_.h
// [PDB] authentic signature: thiscall float * (this: rw::math::fpu::Matrix33Template<float,0> *; int, int)
void __thiscall rw::math::fpu::Matrix33Template_float_0_::operator(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  char cVar7;
  
  if ((param_1 == (int *)0x0) && (*(char *)((int)this + 0x140) == '\0')) {
    *(undefined1 *)((int)this + 0x140) = 1;
  }
  piVar2 = *(int **)((int)this + 0xe4);
  piVar1 = (int *)((int)this + 0xe4);
  if ((param_1 != piVar2) ||
     ((piVar2 != (int *)0x0 && (iVar3 = SP::cCastingManager::AssumeControlOfCastMember((int)piVar2), iVar3 != 0)))) {
    if ((*(int **)((int)this + 0xf4) != (int *)0x0) && (*(int **)((int)this + 0xf4) != param_1)) {
      if (*(char *)((int)this + 0x140) == '\0') {
        *(undefined1 *)((int)this + 0x140) = 1;
      }
      *(undefined4 *)((int)this + 0xf4) = 0;
    }
    if ((int *)*piVar1 != param_1) {
      if (((param_1 != (int *)0x0) && (iVar3 = FUN_0047e6c0((int)param_1), iVar3 != 0)) &&
         ((*(uint *)(iVar3 + 0xdc8) >> 0xb & 1) != 0)) {
        *(undefined1 *)((int)this + 0x140) = 0;
      }
      if (((int *)*piVar1 != (int *)0x0) &&
         ((**(code **)(*(int *)*piVar1 + 0x30))(3,1), *(char *)((int)this + 0x141) != '\0')) {
        if (((int *)*piVar1 != (int *)0x0) &&
           ((iVar3 = (**(code **)(*(int *)*piVar1 + 0xc))(0x50a993c), iVar3 != 0 &&
            (iVar4 = FUN_0047e6c0(iVar3), iVar4 != 0)))) {
          pvVar5 = (void *)FUN_0047e6c0(iVar3);
          cVar7 = '\x01';
          uVar6 = FUN_0043c3d0(pvVar5,iVar3);
          FUN_0043e7e0(pvVar5,uVar6,cVar7);
        }
        *(undefined1 *)((int)this + 0x141) = 0;
      }
      piVar2 = (int *)*piVar1;
      if (param_1 != piVar2) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)();
        }
        *piVar1 = (int)param_1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      if (*piVar1 == 0) {
        FUN_00572020();
      }
      else {
        FUN_00435ed0(0xd2cfe2ad,this);
        FUN_00573c00(this,(int *)0x0,-1);
        (**(code **)(*(int *)*piVar1 + 0x30))(0,1);
        iVar3 = (**(code **)(*(int *)*piVar1 + 0x10))();
        if ((iVar3 == 0x50a993c) && (*(char *)((int)this + 0x140) != '\0')) {
          iVar4 = FUN_00572770(piVar1);
          pvVar5 = (void *)FUN_0047e6c0(iVar4);
          iVar3 = *piVar1;
          uVar6 = FUN_0043c3d0(pvVar5,iVar4);
          pvVar5 = (void *)FUN_0047e6c0(iVar3);
          FUN_0043e760(pvVar5,uVar6);
          *(undefined1 *)((int)this + 0x141) = 1;
          return;
        }
      }
    }
  }
  return;
}


// [PDB] cSPObjectPoolT<SP::cContactPoint,2048>::Init - see headers/cSPObjectPoolT_SP__cContactPoint_2048_.h
// [PDB] authentic signature: thiscall void (this: cSPObjectPoolT<SP::cContactPoint,2048> *; void)
// [PDB] cSPObjectPoolT<SP::cContactPoint,2048>::Init - see headers/cSPObjectPoolT_SP__cContactPoint_2048_.h
// [PDB] authentic signature: thiscall void (this: cSPObjectPoolT<SP::cContactPoint,2048> *; void)
void __thiscall cSPObjectPoolT_SP::cContactPoint_2048_::Init(void *this,uint param_1)

{
  void *this_00;
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 1;
    this_00 = (void *)FUN_00401050();
    piVar1 = (int *)eastl::intrusive_list_node::_intrusive_list_node(this_00,param_1,iVar2);
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
      *(undefined4 *)((int)this + 0x1a0) = 1;
      (**(code **)(*piVar1 + 4))();
      return;
    }
  }
  *(undefined4 *)((int)this + 0x1a0) = 0;
  return;
}


// [PDB] cSPObjectPoolT<SP::cContactPoint,2048>::TryToGet - see headers/cSPObjectPoolT_SP__cContactPoint_2048_.h
// [PDB] authentic signature: thiscall SP::cContactPoint * (this: cSPObjectPoolT<SP::cContactPoint,2048> *; unsigned int)
// [PDB] cSPObjectPoolT<SP::cContactPoint,2048>::TryToGet - see headers/cSPObjectPoolT_SP__cContactPoint_2048_.h
// [PDB] authentic signature: thiscall SP::cContactPoint * (this: cSPObjectPoolT<SP::cContactPoint,2048> *; unsigned int)
SP::cContactPoint * __thiscall cSPObjectPoolT_SP::cContactPoint_2048_::TryToGet(cSPObjectPoolT<SP::cContactPoint,2048> *this, unsigned int param_1)

{
  char cVar1;
  void *this_00;
  
  cVar1 = FUN_005dc450(*(int *)((int)this + 0x78));
  if (cVar1 != (char)param_1) {
    SP::cObstacleManager::ReplaceTerrainModels(*(void **)((int)this + 0x78),(char)param_1);
    FUN_005de690(*(void **)((int)this + 0x78),param_1,'\x01');
  }
  cVar1 = '\x01';
  this_00 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this_00,(char)param_1,cVar1);
  return;
}


// [PDB] spstl::iterator_range<eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator>,0>::operator* - see headers/spstl/iterator_range_eastl__vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator__0_.h
// [PDB] authentic signature: thiscall SP::cCachedSpatialObject * * (this: const spstl::iterator_range<eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator>,0> *; void)
// [PDB] spstl::iterator_range<eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator>,0>::operator* - see headers/spstl/iterator_range_eastl__vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator__0_.h
// [PDB] authentic signature: thiscall SP::cCachedSpatialObject * * (this: const spstl::iterator_range<eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator>,0> *; void)
void __thiscall spstl::iterator_range_eastl::vector_SP::cCachedSpatialObject_eastl::sp_vector_allocator_0_::operator(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x434) + 4))(0);
    *(undefined4 *)(param_1 + 8) = uVar1;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)this + 0x31c);
    if ((*(int *)((int)this + 0x2a0) == 0) || (*(char *)((int)this + 0x2f1) != '\0')) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)((int)this + 0x2a0) + 0x144);
    }
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((int)this + 0x4b2);
    *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((int)this + 0x4b3);
  }
  return;
}


// [PDB] spstl::sp_fixed_vector<EA::AutoRefCount<SP::cLocomotiveObject>,256>::InitBuffer - see headers/spstl/sp_fixed_vector_EA__AutoRefCount_SP__cLocomotiveObject__256_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<EA::AutoRefCount<SP::cLocomotiveObject>,256> *; void)
// [PDB] spstl::sp_fixed_vector<EA::AutoRefCount<SP::cLocomotiveObject>,256>::InitBuffer - see headers/spstl/sp_fixed_vector_EA__AutoRefCount_SP__cLocomotiveObject__256_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<EA::AutoRefCount<SP::cLocomotiveObject>,256> *; void)
undefined4 __thiscall spstl::sp_fixed_vector_EA::AutoRefCount_SP::cLocomotiveObject_256_::InitBuffer(void *this,int param_1)

{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 800);
      (piVar1 != *(int **)((int)this + 0x324) && (*piVar1 != param_1)); piVar1 = piVar1 + 1) {
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),piVar1 != *(int **)((int)this + 0x324));
}


// [PDB] EA::COM::interface_cast<SP::cSPCreatureAnimal *,SP::cLocomotiveObject>
// [PDB] authentic signature: near_c SP::cSPCreatureAnimal * (const SP::cLocomotiveObject *)
// [PDB] EA::COM::interface_cast<SP::cSPCreatureAnimal *,SP::cLocomotiveObject>
// [PDB] authentic signature: near_c SP::cSPCreatureAnimal * (const SP::cLocomotiveObject *)
int __thiscall EA::COM::interface_cast_SP::cSPCreatureAnimal_SP::cLocomotiveObject(void *this,int param_1)

{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (*(int *)((int)this + 0x370) - *(int *)((int)this + 0x36c)) / 0x30;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x36c);
    do {
      if (*piVar3 == param_1) {
        return CONCAT31(uVar2,1);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0xc;
    } while (iVar4 < iVar1);
  }
  return (uint)uVar2 << 8;
}


// [PDB] eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cProperty_56bb362d.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const unsigned int *, unsigned int, unsigned int)
// [PDB] eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cProperty_56bb362d.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const unsigned int *, unsigned int, unsigned int)
float10 __fastcall eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index(int param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int local_38;
  int local_34;
  float local_30;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10 [4];
  
  if (*(int *)(param_1 + 0x98) != 0) {
    bVar1 = FUN_006a25a0(DAT_015fd918,0x677d3ea);
    FUN_004acd20(*(void **)(param_1 + 0x98),&local_28,&local_34,&local_38,&local_30,&local_2c);
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    local_24 = 0.0;
    if (!bVar1) {
      if ((*(int *)(param_1 + 0x2dc) != -1) && ((*(byte *)(param_1 + 0x2d8) & 1) != 0)) {
        local_20 = (float)local_28 / (float)*(int *)(param_1 + 0x2dc);
      }
      if ((*(int *)(param_1 + 0x2e0) != -1) && ((*(byte *)(param_1 + 0x2d8) & 2) != 0)) {
        local_1c = (float)local_34 / (float)*(int *)(param_1 + 0x2e0);
      }
    }
    if ((*(int *)(param_1 + 0x2e4) != -1) && ((*(byte *)(param_1 + 0x2d8) & 4) != 0)) {
      local_18 = (float)local_38 / (float)*(int *)(param_1 + 0x2e4);
    }
    if (((!bVar1) && (0.0 < *(float *)(param_1 + 0x2ec))) && ((*(byte *)(param_1 + 0x2d8) & 8) != 0)
       ) {
      local_14 = local_30 / *(float *)(param_1 + 0x2ec);
    }
    if (*(int *)(param_1 + 0x2e8) != -1) {
      local_24 = (float)local_2c / (float)*(int *)(param_1 + 0x2e8);
    }
    if (*(int **)(param_1 + 0x434) != (int *)0x0) {
      if (!bVar1) {
        if (*(int *)(param_1 + 0x2dc) != -1) {
          (**(code **)(**(int **)(param_1 + 0x434) + 0x24))(1,*(int *)(param_1 + 0x2dc) - local_28);
        }
        if (*(int *)(param_1 + 0x2e0) != -1) {
          (**(code **)(**(int **)(param_1 + 0x434) + 0x24))(2,*(int *)(param_1 + 0x2e0) - local_34);
        }
      }
      if (*(int *)(param_1 + 0x2e4) != -1) {
        (**(code **)(**(int **)(param_1 + 0x434) + 0x24))(3,*(int *)(param_1 + 0x2e4) - local_38);
      }
      if ((!bVar1) && (0.0 < *(float *)(param_1 + 0x2ec))) {
        local_10[0] = *(float *)(param_1 + 0x2ec) - local_30;
        iVar2 = (int)ROUND(local_10[0]);
        if (local_10[0] < (float)iVar2) {
          iVar2 = iVar2 + -1;
        }
        (**(code **)(**(int **)(param_1 + 0x434) + 0x24))(4,iVar2);
      }
      if (*(int *)(param_1 + 0x2e8) != -1) {
        (**(code **)(**(int **)(param_1 + 0x434) + 0x24))(5,*(int *)(param_1 + 0x2e8) - local_2c);
      }
    }
    local_10[0] = local_20;
    local_10[1] = local_1c;
    local_10[2] = local_18;
    local_10[3] = local_14;
    pfVar3 = local_10 + 1;
    if (local_1c <= local_20) {
      pfVar3 = local_10;
    }
    if (*pfVar3 <= local_18 && local_18 != *pfVar3) {
      pfVar3 = local_10 + 2;
    }
    if (*pfVar3 <= local_14 && local_14 != *pfVar3) {
      pfVar3 = local_10 + 3;
    }
    local_14 = *pfVar3;
    pfVar4 = &local_24;
    if (local_24 <= *pfVar3) {
      pfVar4 = &local_14;
    }
    return (float10)*pfVar4;
  }
  return (float10)0;
}


// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0,0>::hashtable_iterator<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__SP__cPhysicsNounTuning__0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0,0> *; eastl::hash_node<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0> *, eastl::hash_node<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0> * *)
// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0,0>::hashtable_iterator<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__SP__cPhysicsNounTuning__0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0,0> *; eastl::hash_node<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0> *, eastl::hash_node<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0> * *)
void __thiscall eastl::hashtable_iterator_eastl::pair_unsigned_int_const_SP::cPhysicsNounTuning_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_SP::cPhysicsNounTuning_0_0(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined1 local_34 [4];
  undefined4 auStack_30 [3];
  undefined4 auStack_24 [3];
  float afStack_18 [3];
  float afStack_c [3];
  
  iVar1 = param_1;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x5e4) != 0) {
      if (*(int **)((int)this + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x24) + 0x24))(0xb3a88b0b,local_34);
      }
      param_1 = 0;
      uVar2 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(*(int **)((int)this + 0x24),0xd3a86350,&param_1,unaff_EDI,unaff_ESI);
      if ((char)uVar2 != '\0') {
        piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
        puVar9 = (undefined4 *)0x0;
        puVar7 = (undefined4 *)0x0;
        puVar6 = auStack_30;
        puVar5 = auStack_24;
        pvVar4 = (void *)(**(code **)(*piVar3 + 0x58))();
        FUN_007c3d30(pvVar4,puVar5,puVar6,puVar7,puVar9);
        piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
        pfVar10 = afStack_18;
        pfVar8 = afStack_c;
        pvVar4 = (void *)(**(code **)(*piVar3 + 0x58))();
        SP::_anonymous_namespace_::ShowSelection(pvVar4,pfVar8,pfVar10);
      }
    }
    (**(code **)(**(int **)((int)this + 0x434) + 0x38))(iVar1,0);
  }
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cPhysicsNounTuning__eastl__allo_12518c51.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0> * * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cPhysicsNounTuning__eastl__allo_12518c51.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0> * * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
eastl::hash_node<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,0> * * __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cPhysicsNounTuning_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cPhysicsNounTuning_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cPhysicsNounTuning>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cPhysicsNounTuning> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *this, unsigned int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (void *)0x0) && (param_1 = *(void **)((int)this + 0x150), param_1 == (void *)0x0))
  {
    return 0;
  }
  uVar1 = SP::nRouter::IntersectsTreeOrObstacle(param_1,1);
  return uVar1;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cCollidable *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cCollidable *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::reset - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cCollidable____eastl__allocator_2bc3a791.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cCollidable *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cCollidable *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cCollidable *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cCollidable *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::reset - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cCollidable____eastl__allocator_2bc3a791.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cCollidable *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cCollidable *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
void __fastcall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cCollidable_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cCollidable_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset(eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cCollidable *>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cCollidable *> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *param_1)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
  float local_2c;
  float local_28;
  undefined4 *local_24;
  float *pfStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = SP::CommWindowDebugDraw(*(int *)(param_1 + 0x98));
  local_28 = 100.0;
  local_2c = 1.0;
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(0x542ed1b,&local_24), cVar1 != '\0')
      ) && (*(short *)((int)local_24 + 0x12) == 0xd)) {
    pfVar3 = (float *)FUN_0041ea70(local_24);
    local_2c = *pfVar3;
  }
  FUN_004ad550(*(void **)(param_1 + 0x98),&local_18,'\0');
  fStack_1c = fStack_c - local_18;
  if (fStack_c - local_18 < fStack_8 - fStack_14) {
    fStack_1c = fStack_8 - fStack_14;
  }
  if (fStack_1c < fStack_4 - fStack_10) {
    fStack_1c = fStack_4 - fStack_10;
  }
  fStack_1c = 2.0 / fStack_1c;
  local_24 = (undefined4 *)(fStack_1c / local_2c);
  uVar6 = 0;
  if (iVar2 < 1) {
    local_28 = 100.0;
  }
  else {
    do {
      iVar4 = SP::CommWindowDebugDraw(*(void **)(param_1 + 0x98),uVar6);
      if ((*(uint *)(iVar4 + 0xdc8) >> 7 & 1) == 0) {
        iVar4 = SP::CommWindowDebugDraw(*(void **)(param_1 + 0x98),uVar6);
        if ((*(uint *)(iVar4 + 0xdc8) >> 0xb & 1) == 0) {
          iVar4 = SP::CommWindowDebugDraw(*(void **)(param_1 + 0x98),uVar6);
          local_2c = 1.0;
          if (((*(int **)(iVar4 + 0xc) != (int *)0x0) &&
              (cVar1 = (**(code **)(**(int **)(iVar4 + 0xc) + 0x24))(0xfba614,&pfStack_20),
              cVar1 != '\0')) && (*(short *)((int)pfStack_20 + 0x12) == 0xd)) {
            pfVar3 = pfStack_20;
            if (((uint)pfStack_20[4] & 0x30) != 0) {
              pfVar3 = (float *)*pfStack_20;
            }
            local_2c = *pfVar3;
          }
          iVar4 = SP::CommWindowDebugDraw(*(void **)(param_1 + 0x98),uVar6);
          fVar8 = (*(float *)(iVar4 + 0x1d8) / local_2c) * fStack_1c;
        }
        else {
          pvVar5 = (void *)SP::CommWindowDebugDraw(*(void **)(param_1 + 0x98),uVar6);
          FUN_0043f250(pvVar5);
          iVar4 = SP::CommWindowDebugDraw(*(void **)(param_1 + 0x98),uVar6);
          fVar7 = FUN_0043f4d0(iVar4);
          fVar8 = (float)(fVar7 * (float10)(float)local_24);
        }
      }
      else {
        iVar4 = SP::CommWindowDebugDraw(*(void **)(param_1 + 0x98),uVar6);
        fVar7 = (float10)SP::cGameTimeManager::IsSimulationElementPaused(iVar4);
        fVar8 = (float)(fVar7 * (float10)(float)local_24);
      }
      if (fVar8 < local_28) {
        local_28 = fVar8;
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar2);
  }
  iVar2 = (int)(local_28 * 100.0);
  if (0xff < iVar2) {
    iVar2 = 0xff;
  }
  return iVar2;
}


// [PDB] eastl::hash_node<EA::AutoRefCount<SP::cSpatialObject>,0>::~hash_node<EA::AutoRefCount<SP::cSpatialObject>,0> - see headers/eastl/hash_node_EA__AutoRefCount_SP__cSpatialObject__0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_node<EA::AutoRefCount<SP::cSpatialObject>,0> *; void)
// [PDB] eastl::hash_node<EA::AutoRefCount<SP::cSpatialObject>,0>::~hash_node<EA::AutoRefCount<SP::cSpatialObject>,0> - see headers/eastl/hash_node_EA__AutoRefCount_SP__cSpatialObject__0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_node<EA::AutoRefCount<SP::cSpatialObject>,0> *; void)
void __thiscall eastl::hash_node_EA::AutoRefCount_SP::cSpatialObject_0_::_hash_node_EA::AutoRefCount_SP::cSpatialObject_0(void *this,undefined4 param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_EBX;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  uStack_20 = 0x574dad;
  piVar2 = (int *)SP::cBuildingCityHall::Write();
  uStack_20 = 0;
  if (*(char *)((int)this + 0x2f1) == '\0') {
    uStack_24 = 0x9138fd8d;
    uStack_28 = 0x574e4a;
    uVar3 = (**(code **)(*piVar2 + 0x28))();
    if (uVar3 < 0x40) {
      *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) =
           *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_28 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x28))(0x4fe3913);
    if (uVar3 < 0x40) {
      (&uStack_20)[uVar3 >> 5] = (&uStack_20)[uVar3 >> 5] | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar3 = (**(code **)(*piVar2 + 0x28))(0xfeb8df2,0);
    if (uVar3 < 0x40) {
      (&uStack_20)[uVar3 >> 5] = (&uStack_20)[uVar3 >> 5] | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar4 = 0xfe39de0;
  }
  else {
    if (param_2 == '\0') {
      uStack_24 = 0x509991e6;
      uStack_28 = 0x574dec;
      uVar3 = (**(code **)(*piVar2 + 0x28))();
    }
    else {
      uStack_24 = 0x509991e7;
      uStack_28 = 0x574dde;
      uVar3 = (**(code **)(*piVar2 + 0x28))();
    }
    if (uVar3 < 0x40) {
      *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) =
           *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_28 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x28))(0xfe39de0);
    if (uVar3 < 0x40) {
      *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) =
           *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar4 = 0x26f3933;
  }
  uVar3 = (**(code **)(*piVar2 + 0x28))(uVar4,0);
  if (uVar3 < 0x40) {
    (&uStack_20)[uVar3 >> 5] = (&uStack_20)[uVar3 >> 5] | 1 << ((byte)uVar3 & 0x1f);
  }
  (**(code **)(*unaff_EBX + 0x11c))(&uStack_28,&uStack_20,4);
  iVar1 = *unaff_EBX;
  uVar4 = (**(code **)(iVar1 + 0x144))(0,4,1);
  (**(code **)(iVar1 + 0x140))(uVar4);
  return;
}


// [PDB] SP::MakeNormal
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3)
// [PDB] SP::MakeNormal
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const cSPVector3)
undefined4 __fastcall __thiscall SP::MakeNormal(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa4);
}























// [PDB] SP::DistanceSegmentSegment
// [PDB] authentic signature: near_c float (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *)
// [PDB] SP::DistanceSegmentSegment
// [PDB] authentic signature: near_c float (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *)
void __cdecl __thiscall SP::DistanceSegmentSegment(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      piVar1 = (int *)*param_3;
      *param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}


// [PDB] SP::DistanceSegmentSegment
// [PDB] authentic signature: near_c float (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *)
// [PDB] SP::DistanceSegmentSegment
// [PDB] authentic signature: near_c float (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *)
undefined4 * __cdecl __thiscall SP::DistanceSegmentSegment(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar1 + 1);
        *(undefined1 *)((int)puVar2 + 5) = *(undefined1 *)((int)puVar1 + 5);
        *(undefined1 *)((int)puVar2 + 6) = *(undefined1 *)((int)puVar1 + 6);
        *(undefined1 *)((int)puVar2 + 7) = *(undefined1 *)((int)puVar1 + 7);
        *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar1 + 2);
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
        puVar2[6] = puVar1[6];
      }
      param_1 = param_1 + 0xc;
      puVar1 = puVar1 + 0xc;
      param_3 = param_3 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


// [PDB] SP::DistanceSegmentSegment
// [PDB] authentic signature: near_c float (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *)
// [PDB] SP::DistanceSegmentSegment
// [PDB] authentic signature: near_c float (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *)
void __cdecl __thiscall SP::DistanceSegmentSegment(float *param_1,uint param_2)

{
  *param_1 = (float)(param_2 >> 0x10 & 0xff) * 0.003921569;
  param_1[1] = (float)(param_2 >> 8 & 0xff) * 0.003921569;
  param_1[2] = (float)(param_2 & 0xff) * 0.003921569;
  return;
}


// [PDB] SP::DistanceSegmentSegment
// [PDB] authentic signature: near_c float (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *)
// [PDB] SP::DistanceSegmentSegment
// [PDB] authentic signature: near_c float (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *)
void * __cdecl __thiscall SP::DistanceSegmentSegment(void *param_1,float *param_2)

{
  float *pfVar1;
  float local_24 [9];
  
  pfVar1 = FUN_00453b20(local_24,param_2);
  FUN_0041cb40(param_1,pfVar1);
  return param_1;
}








// [PDB] SP::cGonzagoPhysics::ShutdownForGameMode - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
// [PDB] SP::cGonzagoPhysics::ShutdownForGameMode - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
void __fastcall __thiscall SP::cGonzagoPhysics::ShutdownForGameMode(SP::cGonzagoPhysics *param_1)

{
  uint in_EAX;
  int iVar1;
  
  if ((*(int *)(param_1 + 0x360) != 0) && (*(void **)(param_1 + 0x150) != (void *)0x0)) {
    iVar1 = SP::nRouter::IntersectsTreeOrObstacle(*(void **)(param_1 + 0x150),1);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}










// [PDB] cSPBoundingBox::Transform - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; const cSPTransform *)
// [PDB] cSPBoundingBox::Transform - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; const cSPTransform *)
void cSPBoundingBox::Transform(void)

{
  int *piVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 local_15;
  undefined1 local_14 [8];
  byte bStack_c;
  undefined2 local_4;
  undefined2 local_2;
  
  piVar1 = DAT_015fd91c;
  local_4 = 2;
  local_15 = 1;
  local_2 = 1;
  FUN_00422e20(local_14,&local_15);
  (**(code **)(*piVar1 + 0x14))(0x7be27a2,local_14);
  cVar3 = '\0';
  puVar2 = SP::StreamableReadFunc_cSPColorRGB();
  SP::cCivilization::NoteCitySpecialtyChange(piVar1,(int)puVar2,cVar3);
  if ((bStack_c & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffe4,'\0');
  }
  return;
}


// [PDB] cSPBoundingBox::Transform - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; const cSPTransform *)
// [PDB] cSPBoundingBox::Transform - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; const cSPTransform *)
undefined4 __fastcall cSPBoundingBox::Transform(int param_1)

{
  int iVar1;
  uint uVar2;
  uint local_10 [4];
  
  iVar1 = *(int *)(param_1 + 0x1cc);
  if (iVar1 != 0) {
    local_10[2] = *(uint *)(iVar1 + 0x2c) & DAT_015da7cc;
    local_10[3] = *(uint *)(iVar1 + 0x30) & DAT_015da7d0;
    local_10[0] = *(uint *)(iVar1 + 0x24) & DAT_015da7c4;
    local_10[1] = *(uint *)(iVar1 + 0x28) & DAT_015da7c8;
    uVar2 = 0;
    while (*(int *)((int)local_10 + uVar2) == *(int *)((int)&DAT_015da7c4 + uVar2)) {
      uVar2 = uVar2 + 4;
      if (0xf < uVar2) {
        return 1;
      }
    }
  }
  return 0;
}


// [PDB] cSPBoundingBox::Transform - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; const cSPTransform *)
// [PDB] cSPBoundingBox::Transform - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; const cSPTransform *)
void __thiscall cSPBoundingBox::Transform(cSPBoundingBox *this, const cSPTransform *param_1)

{
  undefined2 *puVar1;
  short sVar2;
  void *_Dst;
  size_t _Size;
  short *psVar3;
  int iVar4;
  
  sVar2 = *param_1;
  psVar3 = param_1;
  while (sVar2 != 0) {
    psVar3 = psVar3 + 1;
    sVar2 = *psVar3;
  }
  iVar4 = ((int)psVar3 - (int)param_1 >> 1) * 2 >> 1;
  FUN_00429760(this,iVar4 + 1);
  _Dst = *(void **)this;
  _Size = iVar4 * 2;
  memcpy(_Dst,param_1,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return;
}


// [PDB] cSPBoundingBox::Transform - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; const cSPTransform *)
// [PDB] cSPBoundingBox::Transform - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; const cSPTransform *)
int __thiscall cSPBoundingBox::Transform(void *this,short *param_1,uint param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  
  sVar1 = *param_1;
  psVar4 = param_1;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  psVar2 = *(short **)((int)this + 4);
  iVar3 = *(int *)this;
  if ((param_2 <= (uint)((int)psVar2 - iVar3 >> 1)) &&
     (psVar4 = eastl::vector_eastl::pair_unsigned_int_SP::cGameDataView_eastl::allocator_::DoInsertValue((short *)(iVar3 + param_2 * 2),psVar2,param_1,
                            param_1 + ((int)psVar4 - (int)param_1 >> 1)), psVar4 != psVar2)) {
    return (int)psVar4 - iVar3 >> 1;
  }
  return -1;
}


// [PDB] SP::cCollidable::ApplyImpulse - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cCollidable::ApplyImpulse - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
void __thiscall __thiscall SP::cCollidable::ApplyImpulse(void *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = DAT_015da7f8;
  uVar5 = DAT_015da7f4;
  iVar1 = *(int *)((int)this + 0x1cc);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 0x28);
    uVar3 = *(uint *)(iVar1 + 0x2c);
    uVar4 = *(uint *)(iVar1 + 0x30);
    uVar7 = ~DAT_015da7f0;
    *param_1 = *(uint *)(iVar1 + 0x24) & ~DAT_015da7ec;
    param_1[1] = uVar2 & uVar7;
    param_1[2] = uVar3 & ~uVar5;
    param_1[3] = uVar4 & ~uVar6;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}




// [PDB] SP::cCollidable::ApplyImpulse - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cCollidable::ApplyImpulse - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
uint * __thiscall __thiscall SP::cCollidable::ApplyImpulse(void *this,uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  uVar2 = DAT_015daa44;
  uVar1 = DAT_015daa40;
  uVar4 = DAT_015da7f8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = uVar1;
  uVar1 = DAT_015daa48;
  param_1[1] = uVar2;
  uVar2 = DAT_015daa4c;
  param_1[2] = uVar1;
  uVar1 = DAT_015da7ec;
  param_1[3] = uVar2;
  uVar3 = DAT_015da7f4;
  uVar2 = DAT_015da7f0;
  *param_1 = *param_1 & ~uVar1;
  param_1[1] = param_1[1] & ~uVar2;
  param_1[2] = param_1[2] & ~uVar3;
  param_1[3] = param_1[3] & ~uVar4;
  if (*(int *)((int)this + 0x1cc) != 0) {
    SP::cCollidable::ApplyImpulse(this,&local_10);
    *param_1 = *param_1 & ~local_10;
    param_1[1] = param_1[1] & ~local_c;
    param_1[2] = param_1[2] & ~local_8;
    param_1[3] = param_1[3] & ~local_4;
  }
  return param_1;
}




// [PDB] SP::ProcessCollisionImpulse
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::ProcessCollisionImpulse
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *)
void __fastcall __thiscall SP::ProcessCollisionImpulse(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 local_c [3];
  
  if (*(int *)(param_1 + 0x360) != 0) {
    iVar4 = FUN_0059ca70(*(int *)(param_1 + 0x360));
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0x31c) == 0) {
        puVar5 = EA::AutoRefCount_SP::cSPCommEvent_::_scalar_deleting_destructor(*(void **)(param_1 + 0x98),local_c,0);
      }
      else {
        puVar5 = &DAT_0150cc08;
      }
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      *(undefined4 *)(iVar4 + 0x74) = *puVar5;
      *(undefined4 *)(iVar4 + 0x78) = uVar1;
      *(undefined4 *)(iVar4 + 0x7c) = uVar2;
    }
    bVar6 = *(char *)(param_1 + 0x385) == '\0';
    if (!bVar6) {
      if (((((*(char *)(param_1 + 900) == '\0') && (iVar4 != 0)) &&
           (uVar3 = *(uint *)(*(int *)(iVar4 + 0x180) + 4), (uVar3 >> 0xe & 1) != 0)) &&
          (((uVar3 & 1) != 0 && ((uVar3 >> 0xf & 1) != 0)))) && ((uVar3 >> 0x12 & 1) == 0)) {
        *(undefined1 *)(param_1 + 900) = 1;
        FUN_005794b0(param_1);
        FUN_00575790(param_1);
      }
      bVar6 = *(char *)(param_1 + 0x385) == '\0';
    }
    if ((bVar6) && (*(char *)(param_1 + 900) != '\0')) {
      *(undefined1 *)(param_1 + 900) = 0;
      FUN_005794b0(param_1);
      FUN_005757b0(param_1);
      return;
    }
  }
  return;
}


// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
void __thiscall __thiscall SP::SphereHullTest(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined **ppuStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_18;
  undefined4 uStack_10;
  
  if (param_1 == 0) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0x434) + 0x24))(0,*(undefined4 *)(param_1 + 8));
  if (*(void **)((int)this + 0x78) != (void *)0x0) {
    FUN_005dda30(*(void **)((int)this + 0x78),*(int *)(param_1 + 0xc));
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 0) {
      iVar2 = -0xfe63d19;
    }
    else if (iVar2 == 1) {
      iVar2 = -0xfe63d0d;
    }
    else {
      if (iVar2 != 2) goto LAB_0057c363;
      iVar2 = 0x70218642;
    }
    eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::pair_unsigned_int_SP::cTreeClumpData(*(void **)((int)this + 0x78),iVar2);
  }
LAB_0057c363:
  if (((*(void **)((int)this + 0x2a0) != (void *)0x0) && (*(char *)((int)this + 0x2f1) == '\0')) &&
     (*(int *)(param_1 + 0x10) != 0)) {
    FUN_004b2bb0(*(void **)((int)this + 0x2a0),*(int *)(param_1 + 0x10));
  }
  *(undefined1 *)((int)this + 0x4b2) = *(undefined1 *)(param_1 + 0x14);
  *(undefined1 *)((int)this + 0x4b3) = *(undefined1 *)(param_1 + 0x15);
  if (*(int *)(param_1 + 0x18) != 0) {
    uStack_50 = 0;
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x14))(0x57a4bc9,&stack0xffffff80,0);
  }
  LOCK();
  uStack_44 = 0;
  UNLOCK();
  ppuStack_48 = &PTR_SP::Audio::cListener::Update;
  uStack_10 = 0;
  uStack_18 = 0x5090434;
  uStack_40 = 0;
  uStack_38 = 0xffffffff;
  uStack_30 = 0;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(uStack_18,&ppuStack_48,0);
  FUN_00421cf0(&uStack_54);
  return;
}


// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
void __thiscall SP::SphereHullTest(void)

{
  int *piVar1;
  undefined ***pppuStack_4c;
  undefined4 uStack_48;
  undefined **local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_10;
  undefined4 local_8;
  
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_SP::Audio::cListener::Update;
  local_8 = 0;
  local_10 = 0x5090434;
  local_38 = 0;
  local_30 = 0xffffffff;
  local_28 = 0;
  uStack_48 = 0x57c483;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uStack_48 = 0;
  pppuStack_4c = &local_40;
  (**(code **)(*piVar1 + 0x14))(local_10);
  FUN_00421cf0(&pppuStack_4c);
  return;
}


// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
void __fastcall __thiscall SP::SphereHullTest(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if (param_1[5] != 0) {
    piVar2 = (int *)(param_1[5] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
undefined4 * __thiscall __thiscall SP::SphereHullTest(void *this,byte param_1)

{
  SP::SphereHullTest(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
void __thiscall __thiscall SP::SphereHullTest(void *this,int param_1,undefined1 param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + *(int *)((int)this + 0x4d8)) = param_2;
  iVar1 = FUN_00576140((int)this);
  if (((iVar1 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
     (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
    if (param_1 == 6) {
      *(undefined1 *)(iVar1 + 0x580 + (int)this) =
           *(undefined1 *)(*(int *)((int)this + iVar1 * 0x14 + 0x508) + 6);
    }
    *(undefined1 *)(param_1 + *(int *)((int)this + iVar1 * 0x14 + 0x508)) = param_2;
  }
  return;
}


// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
// [PDB] SP::SphereHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
uint __thiscall __thiscall SP::SphereHullTest(void *this,char param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined *in_EAX;
  void *this_00;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  wchar_t *pwVar10;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  undefined *local_220;
  undefined *local_21c;
  undefined2 *local_218;
  uint local_210;
  wchar_t local_208 [260];
  
  if (param_1 != '\0') {
    if (*(int *)((int)this + 0x78) != 0) {
      in_EAX = (undefined *)FUN_005dd4a0(*(int *)((int)this + 0x78));
    }
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (*(void **)((int)this + 0x150) == (void *)0x0) {
    puVar9 = (undefined *)0x0;
    local_220 = in_EAX;
  }
  else {
    local_220 = (undefined *)SP::nRouter::IntersectsTreeOrObstacle(*(void **)((int)this + 0x150),1);
    puVar9 = local_220;
  }
  if ((*(int *)((int)this + 0x98) == 0) || (puVar9 == (undefined *)0x0)) {
LAB_0057c75e:
    return (uint)local_220 & 0xffffff00;
  }
  local_220 = &_Src_01667bac;
  local_21c = &_Src_01667bac;
  local_218 = &DAT_01667bae;
  this_00 = (void *)SP::cPlanetModel::IsPositionBelowSurface();
  if (this_00 == (void *)0x0) {
    if ((2 < (int)((int)local_218 - (int)local_220 & 0xfffffffeU)) &&
       (local_220 != (undefined *)0x0)) {
      local_220 = (undefined *)SP::cMeshSimplifier::Simplify((int)local_220);
    }
    goto LAB_0057c75e;
  }
  FUN_005f9230(this_00,0x2b978c46,&local_220);
  if (local_220 == local_21c) {
    uVar4 = eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&local_220);
    return uVar4 & 0xffffff00;
  }
  pwVar13 = (wchar_t *)0x0;
  pwVar12 = local_208;
  pwVar11 = (wchar_t *)0x0;
  pwVar10 = (wchar_t *)0x0;
  pwVar5 = (wchar_t *)FUN_004ae000(*(int *)((int)this + 0x98));
  FUN_00930180(pwVar5,pwVar10,pwVar11,pwVar12,pwVar13);
  puVar2 = local_220;
  iVar6 = *(int *)(puVar9 + 0x34);
  if (iVar6 != 0) {
    if ((*(int *)(puVar9 + 0x80) - *(int *)(puVar9 + 0x7c)) / 0x14 ==
        (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8)) / 0xc) {
      bVar1 = true;
      goto LAB_0057c6a3;
    }
  }
  bVar1 = false;
LAB_0057c6a3:
  cVar3 = SP::nRouter::cSearchContext::cSearchContext(*(int *)((int)this + 0x150));
  if ((cVar3 == '\0') || (!bVar1)) {
    local_210 = local_210 & 0xffff0000;
    FUN_004c38e0(*(void **)((int)this + 0x150),0,'\x01',local_210);
    eastl::vector_EA::AutoRefCount_SP::cLocomotiveObject_eastl::sp_vector_allocator_::empty((int)puVar9);
    FUN_004cb340((int)puVar9);
    eastl::hashtable_SP::cLocomotiveObject_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::allocator_eastl::use_first_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::equal_to_SP::cLocomotiveObject_eastl::hash_SP::cLocomotiveObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear((int)puVar9);
  }
  else {
    SP::nRouter::FindBestPositionAroundObstacle(*(void **)((int)this + 0x150),local_208);
  }
  if (*(void **)((int)this + 0x150) == (void *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = SP::nRouter::IntersectsTreeOrObstacle(*(void **)((int)this + 0x150),1);
  }
  uVar7 = FUN_004629e0(*(int *)((int)this + 0x98),iVar6,(int)puVar2);
  uVar8 = eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&local_220);
  return CONCAT31((int3)((uint)uVar8 >> 8),(char)uVar7);
}


// [PDB] SP::UpdateFlockTuning
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::UpdateFlockTuning
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::UpdateFlockTuning(void *this,undefined4 *param_1)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  SP::IndexToDirection(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  return this;
}


// [PDB] SP::UpdateFlockTuning
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::UpdateFlockTuning
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::UpdateFlockTuning(void *this,undefined4 *param_1)

{
  if (param_1 != this) {
    FUN_00423650(this,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  return this;
}


// [PDB] SP::UpdateFlockTuning
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::UpdateFlockTuning
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::UpdateFlockTuning(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


// [PDB] SP::UpdateFlockTuning
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::UpdateFlockTuning
// [PDB] authentic signature: near_c void (void)
undefined4 * __cdecl __thiscall SP::UpdateFlockTuning(undefined4 *param_1,int *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  
  sVar1 = *param_3;
  psVar4 = param_3;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  iVar5 = (int)psVar4 - (int)param_3 >> 1;
  iVar2 = param_2[1];
  iVar3 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00429760(param_1,(iVar2 - iVar3 >> 1) + iVar5 + 1);
  *(undefined2 *)param_1[1] = 0;
  FUN_00429580(param_1,(undefined2 *)*param_2,(undefined2 *)param_2[1]);
  FUN_00429580(param_1,param_3,param_3 + iVar5);
  return param_1;
}


// [PDB] SP::UpdateFlockTuning
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::UpdateFlockTuning
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::UpdateFlockTuning(void *this,char *param_1)

{
  void *_Dst;
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  SP::IndexToDirection(this,((int)pcVar2 - (int)param_1) + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,param_1,(int)pcVar2 - (int)param_1);
  *(char **)((int)this + 4) = pcVar2 + ((int)_Dst - (int)param_1);
  pcVar2[(int)_Dst - (int)param_1] = '\0';
  return;
}


// [PDB] spstl::filter_range<eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator>,SP::IsValidCreature,0>::filter_range<eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator>,SP::IsValidCreature,0> - see headers/spstl/filter_range_eastl__vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator__SP__IsVa_a89677f4.h
// [PDB] authentic signature: thiscall void (this: spstl::filter_range<eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator>,SP::IsValidCreature,0> *; const eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator> *, const SP::IsValidCreature *)
// [PDB] spstl::filter_range<eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator>,SP::IsValidCreature,0>::filter_range<eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator>,SP::IsValidCreature,0> - see headers/spstl/filter_range_eastl__vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator__SP__IsVa_a89677f4.h
// [PDB] authentic signature: thiscall void (this: spstl::filter_range<eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator>,SP::IsValidCreature,0> *; const eastl::vector<SP::cCachedSpatialObject *,eastl::sp_vector_allocator> *, const SP::IsValidCreature *)
undefined4 * __thiscall spstl::filter_range_eastl::vector_SP::cCachedSpatialObject_eastl::sp_vector_allocator_SP::IsValidCreature_0_::filter_range_eastl::vector_SP::cCachedSpatialObject_eastl::sp_vector_allocator_SP::IsValidCreature_0(void *this,byte param_1)

{
  FUN_00579e20(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::hashtable<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::fixed_hashtable_allocator<258,8,256,4,0,1>,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,SP::cGonzagoPhysics::cSpatialObjectHash,SP::cGonzagoPhysics::cSpatialObjectHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::DoFreeNodes - see headers/eastl/hashtable_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__6e6484dc.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::fixed_hashtable_allocator<258,8,256,4,0,1>,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,SP::cGonzagoPhysics::cSpatialObjectHash,SP::cGonzagoPhysics::cSpatialObjectHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; eastl::hash_node<EA::AutoRefCount<SP::cSpatialObject>,0> * *, unsigned int)
// [PDB] eastl::hashtable<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::fixed_hashtable_allocator<258,8,256,4,0,1>,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,SP::cGonzagoPhysics::cSpatialObjectHash,SP::cGonzagoPhysics::cSpatialObjectHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::DoFreeNodes - see headers/eastl/hashtable_EA__AutoRefCount_SP__cSpatialObject__EA__AutoRefCount_SP__cSpatialObject__eastl__6e6484dc.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::AutoRefCount<SP::cSpatialObject>,EA::AutoRefCount<SP::cSpatialObject>,eastl::fixed_hashtable_allocator<258,8,256,4,0,1>,eastl::use_self<EA::AutoRefCount<SP::cSpatialObject> >,SP::cGonzagoPhysics::cSpatialObjectHash,SP::cGonzagoPhysics::cSpatialObjectHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; eastl::hash_node<EA::AutoRefCount<SP::cSpatialObject>,0> * *, unsigned int)
undefined4 * __thiscall eastl::hashtable_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::fixed_hashtable_allocator_258_8_256_4_0_1_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_SP::cGonzagoPhysics::cSpatialObjectHash_SP::cGonzagoPhysics::cSpatialObjectHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoFreeNodes(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  if ((2 < (int)(*(int *)((int)this + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}














// [PDB] SP::cCollidable::GetInterval_CenExt - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, float *, float *)
// [PDB] SP::cCollidable::GetInterval_CenExt - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, float *, float *)
void __thiscall __thiscall SP::cCollidable::GetInterval_CenExt(SP::cCollidable *this, const cSPVector3 *param_1, float *param_2, float *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)SP::cMeshSimplifier::Simplify(uVar4 * 4,"Editor",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    SP::DistanceSegmentSegment(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))();
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_01022c60((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_005c1dc0((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00657f20(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      SP::DistanceSegmentSegment(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_01022c60((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00657f20(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 8))();
      return;
    }
  }
  return;
}




// [PDB] SP::SphereCapsuleTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
// [PDB] SP::SphereCapsuleTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
undefined4 __thiscall __thiscall SP::SphereCapsuleTest(void *this,undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  int in_stack_ffffffec;
  
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0x1c))(0x4d92f82);
    if (cVar1 != '\0') {
      FUN_006b5060((undefined4 *)&stack0xffffffec);
      FUN_006a1360(*(int **)((int)this + 0x24),0x4d92f82,&stack0xffffffec,unaff_ESI,
                   in_stack_ffffffec);
      SP::cCivilization::_cCivilization((int)&stack0xffffffec);
      FUN_0041e050(param_1,&DAT_013f5b90);
      SP::cCollidable::GetCapsulePoints(param_1);
      uVar2 = eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffec);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  return (uint)param_1 & 0xffffff00;
}


// [PDB] SP::CapsuleBoxTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
// [PDB] SP::CapsuleBoxTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
void __cdecl __thiscall SP::CapsuleBoxTest(wchar_t *param_1)

{
  char cVar1;
  int *piVar2;
  short *psStack_10;
  undefined *puStack_c;
  undefined2 *puStack_8;
  
  piVar2 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  cVar1 = (**(code **)(*piVar2 + 0x24))();
  if (cVar1 != '\0') {
    wcsncpy(param_1,L"EditorOfflineUser",0x100);
    return;
  }
  psStack_10 = (short *)&_Src_01667bac;
  puStack_c = &_Src_01667bac;
  puStack_8 = &DAT_01667bae;
  (**(code **)(*piVar2 + 0x30))();
  FUN_0041e050(&psStack_10,L"EditorUser_%hs");
  FUN_00931250(psStack_10,(int)param_1);
  if ((2 < (int)((int)puStack_8 - (int)psStack_10 & 0xfffffffeU)) && (psStack_10 != (short *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)psStack_10);
  }
  return;
}


// [PDB] SP::CapsuleHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
// [PDB] SP::CapsuleHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
void __fastcall __thiscall SP::CapsuleHullTest(undefined4 *param_1)

{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}


// [PDB] SP::CapsuleHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
// [PDB] SP::CapsuleHullTest
// [PDB] authentic signature: near_c void (SP::cCollidable *, SP::cCollidable *, SP::cCollisionReport *, float)
void __thiscall __thiscall SP::CapsuleHullTest(SP::cCollidable *this, SP::cCollidable *param_1, SP::cCollisionReport *param_2, float param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)SP::cMeshSimplifier::Simplify(uVar5 * 4,"Editor",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}








// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList__0587e9b5.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,0> * *, unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList__0587e9b5.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,0> * *, unsigned int)
void __fastcall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(int param_1)

{
  float fVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float unaff_EDI;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 auStack_74 [3];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  
  *(undefined1 *)(param_1 + 0x3e0) = 1;
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  iVar3 = FUN_0059ca70(*(int *)(param_1 + 0x360));
  iVar3 = *(int *)(iVar3 + 0x180);
  local_50 = *(float *)(iVar3 + 0x70);
  local_4c = *(float *)(iVar3 + 0x74);
  local_48 = *(float *)(iVar3 + 0x78);
  local_44 = *(float *)(iVar3 + 0x7c);
  local_40 = *(float *)(iVar3 + 0x80);
  local_3c = *(undefined4 *)(iVar3 + 0x84);
  fVar12 = 1.9823236e-35;
  puVar4 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))(0x5d2cbfb);
  sVar2 = *(short *)((int)puVar4 + 0x12);
  if ((sVar2 == 0xd) || (sVar2 == 0x10)) {
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      pfVar6 = (float *)(-(uint)(sVar2 != 0) & (uint)puVar4);
    }
    else {
      pfVar6 = (float *)*puVar4;
    }
  }
  else {
    pfVar6 = (float *)&DAT_015d1168;
  }
  fVar1 = *pfVar6;
  FUN_0059d110(*(void **)(param_1 + 0x360),*(int **)(param_1 + 0x364),auStack_74);
  iVar7 = *(int *)(param_1 + 0x370) - *(int *)(param_1 + 0x36c);
  iVar3 = iVar7 >> 0x1f;
  fVar8 = fVar1;
  if (iVar7 / 0x30 + iVar3 != iVar3) {
    fVar8 = fVar1 + 0.3;
  }
  fVar9 = (local_48 + uStack_54) * 0.5;
  fVar10 = (local_44 + local_50) * 0.5;
  fVar11 = (local_40 + local_4c) * 0.5;
  uStack_54 = (uStack_54 - fVar9) * fVar8 + fVar9;
  local_50 = (local_50 - fVar10) * fVar8 + fVar10;
  local_4c = (local_4c - fVar11) * fVar8 + fVar11;
  local_48 = (local_48 - fVar9) * fVar8 + fVar9;
  local_44 = (local_44 - fVar10) * fVar8 + fVar10;
  local_40 = (local_40 - fVar11) * fVar8 + fVar11;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  FUN_00424010(&uStack_68,(undefined4 *)0x0,&uStack_54);
  piVar5 = (int *)SP::cBuildingCityHall::Write();
  fStack_80 = (local_48 + uStack_54) * 0.5;
  fStack_7c = (local_44 + local_50) * 0.5;
  fStack_78 = (local_40 + local_4c) * 0.5;
  (**(code **)(*piVar5 + 0x50))
            (&uStack_68,*(undefined4 *)(param_1 + 0x3d8),0,&fStack_80,
             *(undefined4 *)(param_1 + 0x2b8),0);
  local_50 = DAT_015e4f18;
  local_4c = DAT_015e4f1c;
  uStack_54 = 0.0;
  local_48 = DAT_015e4f20;
  local_44 = 1.0;
  FUN_0041cb40(&local_40,&DAT_015e505c);
  FUN_007c40f0(*(void **)(param_1 + 0x3d8),(ushort *)&uStack_54);
  local_50 = local_50 + fVar12;
  local_4c = local_4c + unaff_EDI;
  local_48 = local_48 + fVar1;
  uStack_54 = (float)(CONCAT22(uStack_54._2_2_ + 1,SUB42(uStack_54,0)) | 4);
  SP::cTribeInputStrategy::HandleMenuItem(*(void **)(param_1 + 0x3d8),&uStack_54);
  if ((fStack_80 != 0.0) && (*(int *)((int)fStack_80 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify((int)fStack_80);
  }
  return;
}





// [PDB] SP::cCollidable::Integrate - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; float)
// [PDB] SP::cCollidable::Integrate - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; float)
void __thiscall __thiscall SP::cCollidable::Integrate(SP::cCollidable *this, float param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
    pvVar3 = (void *)(param_1 - ((int)piVar2 - iVar1 >> 2));
    param_1 = 0;
    SP::cCollidable::GetInterval_CenExt(this,piVar2,pvVar3,(int *)&param_1);
    return;
  }
  FUN_005c2170(this,(int *)(iVar1 + param_1 * 4),piVar2);
  return;
}




// [PDB] SP::cCollidable::Integrate - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; float)
// [PDB] SP::cCollidable::Integrate - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; float)
void __thiscall __thiscall SP::cCollidable::Integrate(SP::cCollidable *this, float param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint local_8;
  undefined1 local_4;
  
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
  local_8 = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  SP::cStarManager::PickPlantSpecies(this,&param_1,piVar4,&local_8);
  return (int *)(param_1 + 5);
}




// [PDB] SP::cGonzagoPhysics::NotifyDataDestroyed - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; SP::cGameData *)
// [PDB] SP::cGonzagoPhysics::NotifyDataDestroyed - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; SP::cGameData *)
void __thiscall __thiscall SP::cGonzagoPhysics::NotifyDataDestroyed(SP::cGonzagoPhysics *this, SP::cGameData *param_1)

{
  FUN_00697a80((void *)((int)this + 0xf8),param_1);
  FUN_005855b0(this);
  return;
}










// [PDB] eastl::vector<eastl::pair<unsigned int,unsigned int>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,unsigned int>,eastl::allocator> *; eastl::pair<unsigned int,unsigned int> *, const eastl::pair<unsigned int,unsigned int> *)
// [PDB] eastl::vector<eastl::pair<unsigned int,unsigned int>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned int,unsigned int>,eastl::allocator> *; eastl::pair<unsigned int,unsigned int> *, const eastl::pair<unsigned int,unsigned int> *)
void __fastcall eastl::vector_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_::DoInsertValue(void *param_1)

{
  *(undefined4 *)((int)param_1 + 0x188) = 0;
  SP::cThumbnailManager::Shutdown((undefined4 *)((int)param_1 + 0x174),*(int **)((int)param_1 + 0x174),
               *(int **)((int)param_1 + 0x178));
  FUN_005c2170((void *)((int)param_1 + 0x160),*(int **)((int)param_1 + 0x160),
               *(int **)((int)param_1 + 0x164));
  FUN_00586410(param_1,'\0',(int *)0x0);
  FUN_005dceb0(*(void **)((int)param_1 + 0x78),0);
  FUN_005dce40(*(void **)((int)param_1 + 0x78),0);
  *(undefined1 *)((int)param_1 + 0x4b3) = 0;
  *(undefined1 *)((int)param_1 + 0x4b4) = 0;
  FUN_005dd7a0(*(int *)((int)param_1 + 0x78));
  return;
}


// [PDB] SP::AddCollidable
// [PDB] authentic signature: near_c SP::cCollidable * (unsigned int, void *, unsigned int, unsigned int, SP::cPropertyList *, int)
// [PDB] SP::AddCollidable
// [PDB] authentic signature: near_c SP::cCollidable * (unsigned int, void *, unsigned int, unsigned int, SP::cPropertyList *, int)
undefined1 __thiscall __thiscall SP::AddCollidable(void *this,int *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char local_a22;
  undefined1 local_a21;
  int local_a20;
  int *local_a1c;
  void *local_a18;
  undefined1 local_a14 [2580];
  
  pvVar1 = *(void **)((int)this + 0x4dc);
  pvVar2 = *(void **)((int)this + 0x4d8);
  piVar7 = (int *)((int)this + 0x4d8);
  local_a18 = this;
  memcpy(pvVar2,pvVar1,0);
  piVar6 = (int *)((int)this + 0x50c);
  *(int *)((int)this + 0x4dc) = (int)pvVar2 + (*(int *)((int)this + 0x4dc) - (int)pvVar1);
  local_a20 = 6;
  local_a1c = piVar6;
  do {
    pvVar1 = (void *)*piVar6;
    pvVar2 = (void *)piVar6[-1];
    memcpy(pvVar2,pvVar1,0);
    *piVar6 = (int)pvVar2 + (*piVar6 - (int)pvVar1);
    piVar6 = piVar6 + 5;
    local_a20 = local_a20 + -1;
  } while (local_a20 != 0);
  FUN_00692f90(local_a14,local_a18,0x150d100,0x1a80d26);
  uVar4 = FUN_00693e10(local_a14,param_1);
  local_a21 = (undefined1)uVar4;
  if (*(int *)((int)this + 0x4dc) - *piVar7 != 0x23) {
    pvVar1 = *(void **)((int)this + 0x4dc);
    iVar5 = *piVar7;
    if ((uint)((int)pvVar1 - iVar5) < 0x23) {
      local_a22 = '\0';
      FUN_005151b0(piVar7,pvVar1,(iVar5 - (int)pvVar1) + 0x23,&local_a22);
    }
    else {
      memcpy((void *)(iVar5 + 0x23),pvVar1,0);
      *(int *)((int)this + 0x4dc) = iVar5 + 0x23 + (*(int *)((int)this + 0x4dc) - (int)pvVar1);
    }
  }
  iVar5 = 6;
  piVar7 = local_a1c;
  do {
    if (*piVar7 - piVar7[-1] != 0x23) {
      pvVar1 = (void *)*piVar7;
      iVar3 = piVar7[-1];
      if ((uint)((int)pvVar1 - iVar3) < 0x23) {
        local_a22 = '\0';
        FUN_005151b0(piVar7 + -1,pvVar1,(iVar3 - (int)pvVar1) + 0x23,&local_a22);
      }
      else {
        memcpy((void *)(iVar3 + 0x23),pvVar1,0);
        *piVar7 = iVar3 + 0x23 + (*piVar7 - (int)pvVar1);
      }
    }
    piVar7 = piVar7 + 5;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return local_a21;
}


// [PDB] SP::AddCollidable
// [PDB] authentic signature: near_c SP::cCollidable * (unsigned int, void *, unsigned int, unsigned int, SP::cPropertyList *, int)
// [PDB] SP::AddCollidable
// [PDB] authentic signature: near_c SP::cCollidable * (unsigned int, void *, unsigned int, unsigned int, SP::cPropertyList *, int)
void __fastcall __thiscall SP::AddCollidable(void *param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int aiStack_54 [21];
  
  *(undefined1 *)((int)param_1 + 0x472) = 0;
  piVar3 = (int *)FUN_00401060();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x1c))(0x1002,0,0,1);
  }
  if (*(int *)((int)param_1 + 0x48c) == 0) {
    if (*(int *)((int)param_1 + 0x490) == 0) goto LAB_00586acb;
    iVar4 = FUN_0047e6c0(*(int *)((int)param_1 + 0xe4));
    if (iVar4 != 0) {
      eastl::ListNode_SP::cCityIntroAnimInfo_::_scalar_deleting_destructor(iVar4);
    }
    iVar4 = (**(code **)(**(int **)((int)param_1 + 0x490) + 0x10))();
    if (iVar4 != 0x50e8e23) goto LAB_00586acb;
  }
  else {
    eastl::ListNode_SP::cCityIntroAnimInfo_::_scalar_deleting_destructor(*(int *)((int)param_1 + 0x48c));
    uVar1 = *(uint *)(*(int *)((int)param_1 + 0x48c) + 0xdc8);
    if (((uVar1 >> 7 & 1) == 0) && ((uVar1 >> 0xb & 1) == 0)) goto LAB_00586acb;
  }
  cVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)param_1 + 0x98));
  FUN_004adc20(*(void **)((int)param_1 + 0x98),0);
  iStack_68 = 0;
  iStack_64 = 0;
  uStack_60 = 0;
  FUN_004a0020(*(int *)(*(int *)((int)param_1 + 0x14c) + 0xec),&iStack_68,cVar2);
  eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPGameDataUFO_EA::AutoRefCount_SP::cSPGameDataUFO(aiStack_54);
  iVar4 = 0;
  iVar5 = iStack_64 - iStack_68 >> 2;
  if (0 < iVar5) {
    do {
      FUN_004891a0(aiStack_54,*(int *)(iStack_68 + iVar4 * 4),'\0','\0');
      FUN_0048a4c0((int)aiStack_54);
      FUN_00488980(aiStack_54);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  FUN_004adc20(*(void **)((int)param_1 + 0x98),cVar2);
  FUN_00488900(aiStack_54);
  if ((iStack_68 != 0) && (*(int *)(iStack_68 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_68);
  }
LAB_00586acb:
  *(undefined4 *)((int)param_1 + 0x48c) = 0;
  *(undefined4 *)((int)param_1 + 0x490) = 0;
  if (*(void **)((int)param_1 + 0x14c) != (void *)0x0) {
    anonymous_namespace_::compareVerts(*(void **)((int)param_1 + 0x14c),'\0');
  }
  FUN_00586410(param_1,'\x01',(int *)0x0);
  return;
}


// [PDB] SP::FlockWithKindFunction
// [PDB] authentic signature: near_c void (SP::tSteeringData *)
// [PDB] SP::FlockWithKindFunction
// [PDB] authentic signature: near_c void (SP::tSteeringData *)
void __thiscall __thiscall SP::FlockWithKindFunction(void *this,ushort *param_1)

{
  ushort uVar1;
  char cVar2;
  bool bVar3;
  short *psVar4;
  ushort *puVar5;
  uint uVar6;
  ushort *puVar7;
  int *piVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  ushort **ppuVar15;
  void *extraout_ECX;
  void *extraout_ECX_00;
  undefined4 extraout_EDX;
  ushort *puVar16;
  undefined4 unaff_EDI;
  undefined4 uVar17;
  ushort *local_38;
  ushort *local_34 [4];
  uint uStack_24;
  ushort *local_20;
  int local_1c;
  int local_18;
  int *piStack_10;
  
  if (*(char *)((int)this + 0x2b0) == '\0') {
    return;
  }
  local_20 = (ushort *)0x0;
  local_1c = 0;
  local_18 = 0;
  cSPBoundingBox::Transform(&local_20,(short *)param_1);
  puVar16 = local_20;
  psVar13 = &DAT_013f5ca8;
  do {
    psVar4 = psVar13;
    psVar13 = psVar4 + 1;
  } while (*psVar13 != 0);
  iVar14 = local_1c - (int)local_20 >> 1;
  local_38 = (ushort *)0xffffffff;
  if (iVar14 != 0) {
    local_34[0] = (ushort *)(iVar14 + -1);
    puVar5 = (ushort *)
             FUN_005728f0((int)(local_20 + iVar14),(int)local_20,&DAT_013f5ca8,
                          &DAT_013f5ca8 + ((int)(psVar4 + -0x9fae53) >> 1));
    if (puVar5 != puVar16) {
      iVar14 = (int)puVar5 + (-2 - (int)puVar16) >> 1;
      goto LAB_00589d7b;
    }
  }
  iVar14 = -1;
LAB_00589d7b:
  FUN_004228e0(&local_20,0,iVar14 + 1);
  puVar16 = local_20;
  if ((local_1c - (int)local_20 & 0xfffffffeU) == 6) {
    piVar8 = *(int **)((int)this + 0x1b8);
    if (piVar8 != (int *)((int)this + 0x1b4)) {
      local_38 = (ushort *)0x3;
      do {
        uVar6 = piVar8[4];
        if (uVar6 == 0) {
          uVar6 = *(uint *)((int)this + 0x2a8);
        }
        puVar7 = (ushort *)SP::SPCreatureProxy::_SPCreatureProxy(uVar6);
        uVar1 = *puVar7;
        puVar5 = puVar7;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar1 = *puVar5;
        }
        puVar5 = (ushort *)(((int)puVar5 - (int)puVar7 >> 1) * 2 >> 1);
        local_34[0] = puVar5;
        ppuVar15 = local_34;
        if (2 < (int)puVar5) {
          ppuVar15 = &local_38;
        }
        iVar14 = FUN_00572930(puVar16,puVar7,(int)*ppuVar15);
        if (((iVar14 == 0) && ((int)puVar5 < 4)) && (2 < (int)puVar5)) {
          if (piVar8 != (int *)((int)this + 0x1b4)) {
            pvVar9 = (void *)SP::cMeshSimplifier::Simplify(0x22c,"Editor",0);
            if (pvVar9 == (void *)0x0) {
              local_38 = (ushort *)0x0;
              puVar5 = (ushort *)0x0;
            }
            else {
              puVar5 = (ushort *)SP::cSPUISpace::UpdateActiveToolCursor(pvVar9,(LPCSTR)0x0);
              local_38 = puVar5;
              if (puVar5 != (ushort *)0x0) {
                (**(code **)(*(int *)puVar5 + 4))();
              }
            }
            (**(code **)(*(int *)puVar5 + 0x3c))();
            uVar17 = 0;
            cVar2 = (**(code **)(*(int *)puVar5 + 0x4c))(1,6,1);
            if (cVar2 != '\0') {
              puVar10 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xac,"Editor",0);
              if (puVar10 == (undefined4 *)0x0) {
                piStack_10 = (int *)0x0;
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = FUN_004b9c70(puVar10);
                piStack_10 = piVar8;
                if (piVar8 != (int *)0x0) {
                  (**(code **)*piVar8)();
                }
              }
              puVar10 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xe0,"Editor",0);
              if (puVar10 == (undefined4 *)0x0) {
                puVar10 = (undefined4 *)0x0;
                pvVar9 = extraout_ECX;
              }
              else {
                puVar10 = FUN_004ab690(puVar10);
                pvVar9 = extraout_ECX_00;
                if (puVar10 != (undefined4 *)0x0) {
                  puVar10[2] = puVar10[2] + 1;
                }
              }
              cVar2 = FUN_004bc6d0(pvVar9,(int *)puVar5,piVar8,-1);
              if ((cVar2 == '\0') || (uVar11 = FUN_004ae3b0(puVar10,piVar8), (char)uVar11 == '\0'))
              {
                puVar5 = param_1;
                FUN_005721b0();
              }
              else {
                if (piVar8 == (int *)0x0) {
                  pvVar9 = (void *)0x0;
                }
                else {
                  pvVar9 = (void *)(**(code **)(*piVar8 + 0xc))(0x3c609f8);
                }
                FUN_004bac30(pvVar9,&uStack_24,DAT_015dac10);
                bVar3 = eastl::copy_chooser_cSPQuaternion_cSPQuaternion();
                if (bVar3) {
                  iVar14 = FUN_00432f10(*(int *)((int)pvVar9 + 0x18));
                  iVar12 = (**(code **)(*(int *)this + 0x44))();
                  if (iVar14 != iVar12) {
                    puVar5 = param_1;
                    FUN_00579720(this,iVar14,0,0,0);
                    param_1 = puVar5;
                  }
                  piVar8 = (int *)FUN_0067de60();
                  iVar14 = *piVar8;
                  uVar11 = FUN_00572110(*(uint *)((int)this + 0x2a8));
                  (**(code **)(iVar14 + 8))(&stack0xffffffbc,extraout_EDX,uVar11);
                  puVar10[3] = uVar17;
                  puVar10[4] = param_1;
                  puVar10[5] = unaff_EDI;
                  FUN_00586b00(this,puVar10);
                  *(undefined1 *)((int)this + 0x4b0) = 1;
                  *(undefined1 *)((int)this + 0x4b1) = 0;
                  SP::cObstacleManager::ReplaceTerrainModels(*(int *)((int)this + 0x78));
                  eastl::vector_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_::DoInsertValue(this);
                  psVar13 = (short *)(**(code **)(*(int *)((int)this + 0xc) + 4))();
                  eastl::insertion_sort_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(DAT_015eebec,psVar13);
                  FUN_005754c0((int)this);
                  (**(code **)(*(int *)puVar5 + 0x18))();
                }
                else {
                  SP::cCollidable::ApplyImpulse(this,(uint *)&stack0xffffffbc);
                  FUN_005721b0();
                  (**(code **)(*(int *)puVar5 + 0x18))();
                }
              }
              if (puVar10 != (undefined4 *)0x0) {
                iVar14 = puVar10[2];
                puVar10[2] = iVar14 + -1;
                if (iVar14 + -1 == 0) {
                  puVar10[2] = 1;
                  (**(code **)puVar10[1])(1);
                }
              }
              puVar16 = local_34[0];
              if (piStack_10 != (int *)0x0) {
                (**(code **)(*piStack_10 + 4))();
                puVar16 = local_34[0];
              }
            }
            (**(code **)(*(int *)puVar5 + 8))();
          }
          break;
        }
        piVar8 = FUN_00921580(piVar8);
      } while (piVar8 != (int *)((int)this + 0x1b4));
    }
    uVar6 = local_18 - (int)puVar16;
  }
  else {
    uVar6 = local_18 - (int)local_20;
  }
  if ((2 < (int)(uVar6 & 0xfffffffe)) && (puVar16 != (ushort *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar16);
  }
  return;
}


// [PDB] SP::FlockWithKindFunction
// [PDB] authentic signature: near_c void (SP::tSteeringData *)
// [PDB] SP::FlockWithKindFunction
// [PDB] authentic signature: near_c void (SP::tSteeringData *)
void __thiscall __thiscall SP::FlockWithKindFunction(void *this,undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  float10 fVar7;
  
  uVar6 = 0;
  if (param_1 != (undefined4 *)0x0) {
    eastl::VectorBase_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::VectorBase_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator(param_1);
    FUN_00586b00(this,param_1);
    SP::cObstacleManager::ReplaceTerrainModels(*(int *)((int)this + 0x78));
    piVar2 = *(int **)((int)this + 0x338);
    piVar1 = *(int **)((int)this + 0x334);
    for (piVar4 = piVar1;
        (piVar4 != piVar2 && (*piVar4 != *(int *)(*(int *)((int)this + 0x98) + 0x58)));
        piVar4 = piVar4 + 1) {
    }
    if ((piVar4 == piVar2) && (((int)piVar2 - (int)piVar1 & 0xfffffffcU) == 4)) {
      *(int *)(*(int *)((int)this + 0x98) + 0x58) = *piVar1;
      *(undefined1 *)((int)this + 0x4b0) = 0;
      uVar6 = 1;
    }
    if (*(char *)((int)this + 0x20e) != '\0') {
      fVar7 = SP::cGameNounManager::tGameDataVectorT_SP::cSPGameDataUFO_::AddGameData(*(void **)((int)this + 0x98));
      FUN_00435f40(0x1d6253c0,0xdef22b96,(float)fVar7,0);
      if (*(char *)((int)this + 0x20e) != '\0') {
        iVar5 = EA::ArgScript::cArgumentSpec::_cArgumentSpec(*(void **)((int)this + 0x98));
        FUN_00435f40(0x1d6253c0,0x5ee38119,(float)iVar5,0);
      }
    }
    FUN_004ae0f0(*(void **)((int)this + 0x98));
    FUN_005754c0((int)this);
    if ((*(int *)((int)this + 0x1cc) != 0) && (*(char *)(*(int *)((int)this + 0x1cc) + 100) != '\0')
       ) {
      FUN_0057bfb0(this);
    }
    eastl::vector_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_::DoInsertValue(this);
    if (*(void **)((int)this + 0x2a0) != (void *)0x0) {
      SP::cSPCommManager::ShowCommEvent(*(void **)((int)this + 0x2a0),*(void **)((int)this + 0x98));
    }
  }
  bVar3 = FUN_006a25a0(DAT_015fd918,0x677d3ea);
  if (((bVar3) && (*(int *)(*(int *)((int)this + 0x98) + 0x58) == -0x205260af)) &&
     (*(int *)((int)this + 0x2a8) == 0x2b978c46)) {
    *(undefined4 *)(*(int *)((int)this + 0x98) + 0x58) = 0x9ea3031a;
    uVar6 = 1;
  }
  *(undefined1 *)((int)this + 0x4b3) = uVar6;
  FUN_005dd7a0(*(int *)((int)this + 0x78));
  return;
}


// [PDB] SP::FlockWithKindFunction
// [PDB] authentic signature: near_c void (SP::tSteeringData *)
// [PDB] SP::FlockWithKindFunction
// [PDB] authentic signature: near_c void (SP::tSteeringData *)
void __thiscall __thiscall SP::FlockWithKindFunction(void *this,int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  void *this_00;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  char cVar7;
  
  *(undefined4 *)((int)this + 0x1a8) = 1;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x1a4) = 1;
    FUN_005802f0(this,param_3,param_2);
  }
  else if (param_1 == 1) {
    if (*(char *)((int)this + 0x4b5) != '\0') {
      piVar4 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
      cVar1 = (**(code **)(*piVar4 + 0x24))();
      if (cVar1 == '\0') {
        puVar6 = (undefined4 *)(*(int *)((int)this + 0x98) + 0xc);
        iVar5 = FUN_00552300(puVar6);
        if (iVar5 == 1) {
          uVar3 = eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValues(puVar6);
          if ((char)uVar3 == '\0') {
            eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoAllocateNode(puVar6);
          }
        }
      }
    }
    *(undefined4 *)((int)this + 0x1a4) = 0;
    FUN_0057e8a0((int)this);
  }
  else if (param_1 == 2) {
    *(undefined4 *)((int)this + 0x1a4) = 0;
    FUN_0057c1e0((int)this);
  }
  cVar1 = FUN_005dc450(*(int *)((int)this + 0x78));
  if (cVar1 != '\0') {
    SP::cObstacleManager::ReplaceTerrainModels(*(void **)((int)this + 0x78),'\0');
    FUN_005de690(*(void **)((int)this + 0x78),0,'\x01');
  }
  cVar7 = '\x01';
  cVar1 = '\0';
  this_00 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this_00,cVar1,cVar7);
  if (*(int *)((int)this + 0x31c) == 2) {
    FUN_00587270(this,0,'\x01');
  }
  cSPObjectPoolT_SP::cContactPoint_2048_::Init(this,*(uint *)((int)this + 0x19c));
  if (*(char *)((int)this + 0x191) != '\0') {
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x50))();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))();
    if (piVar4 != (int *)0x0) {
      iVar5 = (**(code **)(*piVar4 + 0xc))(0x29da727);
      if (iVar5 != 0) {
        SP::Havok::CreateHavokEntityForObject(iVar5);
      }
    }
  }
  if (*(char *)((int)this + 400) != '\0') {
    eastl::fixed_hash_map_SP::Obstacle_float_32_33_1_eastl::hash_SP::Obstacle_eastl::equal_to_SP::Obstacle_0_::_fixed_hash_map_SP::Obstacle_float_32_33_1_eastl::hash_SP::Obstacle_eastl::equal_to_SP::Obstacle_0(*(int *)((int)this + 0x78));
  }
  *(undefined4 *)((int)this + 0x198) = 0;
  if (((*(int *)((int)this + 0x194) != 0) && (*(int *)((int)this + 0x360) != 0)) &&
     (*(void **)((int)this + 0x150) != (void *)0x0)) {
    iVar5 = SP::nRouter::IntersectsTreeOrObstacle(*(void **)((int)this + 0x150),1);
    if ((iVar5 != 0) && (param_1 != 2)) {
      if (*(int *)((int)this + 0x364) == 0) {
        FUN_00582fe0(this,0,0);
        if (*(int *)((int)this + 0x364) == 0) goto LAB_0058a58c;
      }
      FUN_0057e340(this,1);
      piVar4 = *(int **)((int)this + 0x380);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x380) = 0;
        (**(code **)(*piVar4 + 8))();
      }
      puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
      if (puVar6 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_0059d960(puVar6);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      piVar4[3] = *(int *)((int)this + 0x364);
      piVar4[10] = *(int *)((int)this + 0x194);
      piVar4[6] = 0x248dca26;
      piVar4[4] = 0;
      piVar4[5] = *(int *)((int)this + 0x98);
      *(undefined1 *)(piVar4 + 7) = 0;
      piVar4[8] = 0;
      *(undefined1 *)(piVar4 + 9) = 0;
      bVar2 = FUN_0059d300(*(void **)((int)this + 0x360),(uint)piVar4);
      if (bVar2) {
        *(undefined4 *)((int)this + 0x198) = 1;
      }
      (**(code **)(*piVar4 + 8))();
    }
  }
LAB_0058a58c:
  FUN_0057c0e0(this);
  return;
}


// [PDB] SP::ApplyKeyFramedLocomotion
// [PDB] authentic signature: near_c void (SP::cLocomotiveObject *, unsigned int, bool8, bool8)
// [PDB] SP::ApplyKeyFramedLocomotion
// [PDB] authentic signature: near_c void (SP::cLocomotiveObject *, unsigned int, bool8, bool8)
void __fastcall __thiscall SP::ApplyKeyFramedLocomotion(void *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int unaff_EBX;
  undefined4 unaff_EBP;
  undefined1 uVar9;
  int aiStack_40 [4];
  int aiStack_30 [4];
  int aiStack_20 [4];
  uint auStack_10 [4];
  
  uVar9 = (undefined1)((uint)unaff_EBP >> 0x18);
  if (*(int *)((int)param_1 + 0x188) <
      *(int *)((int)param_1 + 0x178) - *(int *)((int)param_1 + 0x174) >> 2) {
    iVar4 = *(int *)((int)param_1 + 0x188) + 1;
    *(int *)((int)param_1 + 0x188) = iVar4;
    piVar2 = *(int **)(*(int *)((int)param_1 + 0x160) + -4 + iVar4 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    piVar1 = (int *)((int)param_1 + 0xc);
    psVar5 = (short *)(**(code **)(*(int *)((int)param_1 + 0xc) + 4))();
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    cSPBoundingBox::Transform(aiStack_20,psVar5);
    psVar5 = (short *)(**(code **)(*piVar1 + 0xc))();
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    cSPBoundingBox::Transform(aiStack_30,psVar5);
    psVar5 = (short *)(**(code **)(*piVar1 + 0x14))();
    aiStack_40[0] = 0;
    aiStack_40[1] = 0;
    aiStack_40[2] = 0;
    cSPBoundingBox::Transform(aiStack_40,psVar5);
    piVar3 = *(int **)(*(int *)((int)param_1 + 0x174) + -4 + *(int *)((int)param_1 + 0x188) * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xe0,"Editor",0);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = FUN_004ab690(puVar6);
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[2] = puVar6[2] + 1;
      }
    }
    FUN_004ae3b0(puVar6,piVar3);
    iVar4 = *(int *)((int)param_1 + 0x98);
    puVar6[3] = *(undefined4 *)(iVar4 + 0xc);
    puVar6[4] = *(undefined4 *)(iVar4 + 0x10);
    puVar6[5] = *(undefined4 *)(iVar4 + 0x14);
    FUN_00586b00(param_1,puVar6);
    (**(code **)*piVar1)(aiStack_20[0]);
    (**(code **)(*piVar1 + 8))(aiStack_40[3]);
    (**(code **)(*piVar1 + 0x10))(piVar3);
    *(undefined1 *)((int)param_1 + 0x4b4) = uVar9;
    SP::SphereHullTest(param_1,unaff_EBX);
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x174) + -4 + *(int *)((int)param_1 + 0x188) * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    puVar7 = (ushort *)(**(code **)(**(int **)((int)param_1 + 0x98) + 4))();
    puVar8 = (undefined4 *)FUN_0057ac00(param_1,auStack_10,piVar1,puVar7);
    *(undefined4 *)((int)param_1 + 0x48) = *puVar8;
    *(undefined4 *)((int)param_1 + 0x4c) = puVar8[1];
    *(undefined4 *)((int)param_1 + 0x50) = puVar8[2];
    *(undefined4 *)((int)param_1 + 0x54) = puVar8[3];
    FUN_005dd7a0(*(int *)((int)param_1 + 0x78));
    if (*(void **)((int)param_1 + 0x78) != (void *)0x0) {
      FUN_005dceb0(*(void **)((int)param_1 + 0x78),1);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    iVar4 = puVar6[2];
    puVar6[2] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      puVar6[2] = 1;
      (**(code **)puVar6[1])(1);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    if ((2 < (int)(aiStack_40[2] - aiStack_40[0] & 0xfffffffeU)) && (aiStack_40[0] != 0)) {
      SP::cMeshSimplifier::Simplify(aiStack_40[0]);
    }
    if ((2 < (int)(aiStack_30[2] - aiStack_30[0] & 0xfffffffeU)) && (aiStack_30[0] != 0)) {
      SP::cMeshSimplifier::Simplify(aiStack_30[0]);
    }
    if ((2 < (int)(aiStack_20[2] - aiStack_20[0] & 0xfffffffeU)) && (aiStack_20[0] != 0)) {
      SP::cMeshSimplifier::Simplify(aiStack_20[0]);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  if (*(void **)((int)param_1 + 0x78) != (void *)0x0) {
    FUN_005dce40(*(void **)((int)param_1 + 0x78),
                 (uint)(*(int *)((int)param_1 + 0x188) !=
                       *(int *)((int)param_1 + 0x178) - *(int *)((int)param_1 + 0x174) >> 2));
  }
  return;
}





