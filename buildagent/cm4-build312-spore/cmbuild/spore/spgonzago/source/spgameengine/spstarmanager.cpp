


// [PDB] operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, unsigned char *)
// [PDB] operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, unsigned char *)
void __fastcall operator_cIObjectDatabaseIStream_char(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint *this;
  int *piVar3;
  uint uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x40a00000;
  local_4 = 0xc1700000;
  piVar3 = (int *)(param_1 + 0x2c);
  uVar4 = 0;
  do {
    piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
    this = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    if (this == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = SP::cCreatureCamera::ApplyPlayerDeltas(this,L"Tooltips",0x3754e6c,L"***PLACEHOLDER***",&local_8,0,
                            (short *)&DAT_013fe27c,0);
    }
    piVar1 = (int *)*piVar3;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *piVar3 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar2 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)(param_1 + 0x28),*(int *)((int)&DAT_013fe288 + uVar4));
    (**(code **)(*piVar2 + 0x104))(*piVar3);
    uVar4 = uVar4 + 4;
    piVar3 = piVar3 + 1;
  } while (uVar4 < 0x60);
  FUN_0062e600(param_1);
  return;
}


// [PDB] `anonymous namespace'::operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, SP::cEllipticalOrbit *)
// [PDB] `anonymous namespace'::operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, SP::cEllipticalOrbit *)
void __fastcall anonymous_namespace_::operator(int param_1)

{
  float fVar1;
  int iVar2;
  void *this;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  char cVar10;
  int iStack_2c;
  int *local_28;
  float *pfStack_24;
  int *piStack_20;
  uint local_1c;
  int local_18;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  uint uStack_4;
  
  FUN_0062e4b0(param_1);
  FUN_00635760(*(void **)(param_1 + 0x28),0x4864e88);
  piVar7 = &DAT_013fe288;
  local_28 = (int *)0x0;
  local_1c = 4;
  while( true ) {
    piVar4 = local_28;
    piVar3 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)(param_1 + 0x28),local_28[0x4ff8ba]);
    FUN_008068d0(piVar3,0,0);
    piVar4 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)(param_1 + 0x28),piVar4[0x4ff8be]);
    FUN_008068d0(piVar4,0,0);
    local_18 = 6;
    do {
      piVar4 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)(param_1 + 0x28),*piVar7);
      (**(code **)(*piVar4 + 0x7c))(2,0);
      (**(code **)(*piVar4 + 0x7c))(1,0);
      uVar8 = 0;
      do {
        FUN_008068d0(piVar4,0,uVar8);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < 4);
      piVar7 = piVar7 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    local_28 = local_28 + 1;
    local_1c = local_1c + -1;
    if (local_1c == 0) break;
    local_18 = 0;
  }
  iStack_c = (*(int *)(param_1 + 0x20) * 3 + -3) * 8;
  iStack_10 = *(int *)(param_1 + 0x20) * 4 + -4;
  iStack_2c = iStack_10 * 4;
  uStack_14 = 0;
  local_18 = 0;
  local_1c = 0;
  do {
    uVar8 = uStack_14;
    if ((uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2) <= iStack_10 + uStack_14) {
      return;
    }
    fVar1 = *(float *)(*(int *)(iStack_2c + *(int *)(param_1 + 0xc)) + 0xc);
    if (fVar1 != 0.0) {
      local_28 = (int *)0x0;
      piVar4 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)(param_1 + 0x28),(&DAT_013fe2e8)[uStack_14]);
      piVar7 = local_28;
      if (local_28 != (int *)0x0) {
        local_28 = (int *)0x0;
        (**(code **)(*piVar7 + 4))();
      }
      SP::ReadSTLMapT_eastl::map_eastl::pair_unsigned_int_unsigned_int_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::pair_unsigned_int_unsigned_int(0x2f7d0004,0x100d977c,fVar1,(int *)&local_28,'\0',-NAN,-NAN);
      FUN_008068d0(piVar4,(int)local_28,0);
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))();
      }
    }
    fVar1 = *(float *)(*(int *)(iStack_2c + *(int *)(param_1 + 0xc)) + 0x10);
    if (fVar1 != 0.0) {
      local_28 = (int *)0x0;
      piVar4 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)(param_1 + 0x28),(&DAT_013fe2f8)[uVar8]);
      piVar7 = local_28;
      if (local_28 != (int *)0x0) {
        local_28 = (int *)0x0;
        (**(code **)(*piVar7 + 4))();
      }
      SP::ReadSTLMapT_eastl::map_eastl::pair_unsigned_int_unsigned_int_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::pair_unsigned_int_unsigned_int(0x2f7d0004,0x100d977c,fVar1,(int *)&local_28,'\0',-NAN,-NAN);
      FUN_008068d0(piVar4,(int)local_28,0);
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))();
      }
    }
    iVar2 = *(int *)(iStack_2c + *(int *)(param_1 + 0xc));
    uStack_4 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2;
    local_1c = 0;
    if (uStack_4 != 0) {
      do {
        uVar8 = local_1c;
        if (5 < local_1c) break;
        iVar2 = local_18 + local_1c;
        iStack_8 = iVar2;
        piVar7 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)(param_1 + 0x28),(&DAT_013fe288)[iVar2]);
        uVar5 = FUN_0062e4b0(param_1);
        if (uVar5 <= (uint)(iVar2 + iStack_c)) break;
        iVar2 = *(int *)(*(int *)(*(int *)(iStack_2c + *(int *)(param_1 + 0xc)) + 0x14) + uVar8 * 4)
        ;
        pfStack_24 = (float *)(iVar2 + 0x18);
        uVar8 = 0;
        do {
          local_28 = (int *)0x0;
          SP::ReadSTLMapT_eastl::map_eastl::pair_unsigned_int_unsigned_int_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::pair_unsigned_int_unsigned_int(0x2f7d0004,0x100d977c,*pfStack_24,(int *)&local_28,'\0',-NAN,-NAN);
          FUN_008068d0(piVar7,(int)local_28,uVar8);
          if (local_28 != (int *)0x0) {
            (**(code **)(*local_28 + 4))();
          }
          pfStack_24 = pfStack_24 + 1;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < 4);
        piStack_20 = (int *)0x0;
        SP::ReadSTLMapT_eastl::map_eastl::pair_unsigned_int_unsigned_int_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::pair_unsigned_int_unsigned_int(0x2f7d0004,0x100d977c,*(float *)(iVar2 + 0x28),(int *)&piStack_20,'\0',-NAN,
                     -NAN);
        SP::cRelationshipManager::_cRelationshipManager(piVar7,(uint)piStack_20);
        FUN_00806b20(piVar7,iVar2 + 0x2c,4);
        (**(code **)(*piVar7 + 0x7c))(2,1);
        (**(code **)(*piVar7 + 0x7c))(1,1);
        this = *(void **)(param_1 + 0x2c + iStack_8 * 4);
        cVar10 = '\x01';
        uVar9 = 0xffffffff;
        puVar6 = (ushort *)SP::cCivilization::_cCivilization(iVar2 + 0x3c);
        SP::cCreatureCamera::ApplyPlayerDeltas(this,puVar6,uVar9,cVar10);
        if (piStack_20 != (int *)0x0) {
          (**(code **)(*piStack_20 + 4))();
        }
        local_1c = local_1c + 1;
      } while (local_1c < uStack_4);
    }
    iStack_2c = iStack_2c + 4;
    local_18 = local_18 + 6;
    uStack_14 = uStack_14 + 1;
    if (3 < uStack_14) {
      return;
    }
  } while( true );
}


// [PDB] EA::Variant::Variant - see headers/EA/Variant.h
// [PDB] authentic signature: thiscall void (this: EA::Variant *; unsigned short, unsigned short, const void *, unsigned int, unsigned int, bool8)
// [PDB] EA::Variant::Variant - see headers/EA/Variant.h
// [PDB] authentic signature: thiscall void (this: EA::Variant *; unsigned short, unsigned short, const void *, unsigned int, unsigned int, bool8)
undefined4 * __thiscall EA::Variant::Variant(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013fe378;
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare((int *)((int)this + 0x14));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] `anonymous namespace'::operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, `anonymous-namespace'::cSingletonContainerGameTimeManager *)
// [PDB] `anonymous namespace'::operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, `anonymous-namespace'::cSingletonContainerGameTimeManager *)
SP::cIObjectDatabaseIStream * __thiscall anonymous_namespace_::operator_cIObjectDatabaseIStream_cSingletonContainerGameTimeManager(SP::cIObjectDatabaseIStream *this, `anonymous-namespace'::cSingletonContainerGameTimeManager *param_1)

{
  if (param_1 < 0x445b341) {
    if (param_1 == 0x445b340) {
      FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
      return;
    }
    if (param_1 == 0x445b018) {
      FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
      return;
    }
    if (param_1 == 0x445b318) {
      FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
      return;
    }
  }
  else if (param_1 == 0x445b388) {
    FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
    FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
    FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
    FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
  }
  return;
}


// [PDB] EA::AutoRefCount<SP::cRelationshipManager>::AutoRefCount<SP::cRelationshipManager> - see headers/EA/AutoRefCount_SP__cRelationshipManager_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cRelationshipManager> *; SP::cRelationshipManager *)
// [PDB] EA::AutoRefCount<SP::cRelationshipManager>::AutoRefCount<SP::cRelationshipManager> - see headers/EA/AutoRefCount_SP__cRelationshipManager_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cRelationshipManager> *; SP::cRelationshipManager *)
void __fastcall EA::AutoRefCount_SP::cRelationshipManager_::AutoRefCount_SP::cRelationshipManager(int param_1)

{
  void *this;
  uint uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x20) != 0) && (*(char *)(param_1 + 0x44) != '\0')) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    (**(code **)(**(int **)(param_1 + 0x40) + 0x30))
              (*(undefined4 *)
                (*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x18) * 4) + 0x14));
    uVar1 = *(uint *)(param_1 + 0x20);
    iVar2 = 1;
    this = (void *)FUN_00401050();
    eastl::intrusive_list_node::_intrusive_list_node(this,uVar1,iVar2);
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  return;
}


// [PDB] EA::AutoRefCount<EA::ResourceMan::DatabasePackedFile>::AutoRefCount<EA::ResourceMan::DatabasePackedFile> - see headers/EA/AutoRefCount_EA__ResourceMan__DatabasePackedFile_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<EA::ResourceMan::DatabasePackedFile> *; void)
// [PDB] EA::AutoRefCount<EA::ResourceMan::DatabasePackedFile>::AutoRefCount<EA::ResourceMan::DatabasePackedFile> - see headers/EA/AutoRefCount_EA__ResourceMan__DatabasePackedFile_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<EA::ResourceMan::DatabasePackedFile> *; void)
void __fastcall EA::AutoRefCount_EA::ResourceMan::DatabasePackedFile_::AutoRefCount_EA::ResourceMan::DatabasePackedFile(EA::AutoRefCount<EA::ResourceMan::DatabasePackedFile> *param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x18) * 4);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 4)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}


// [PDB] eastl::fixed_vector_allocator<4,6,4,0,0>::fixed_vector_allocator<4,6,4,0,0> - see headers/eastl/fixed_vector_allocator_4_6_4_0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<4,6,4,0,0> *; void *)
// [PDB] eastl::fixed_vector_allocator<4,6,4,0,0>::fixed_vector_allocator<4,6,4,0,0> - see headers/eastl/fixed_vector_allocator_4_6_4_0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<4,6,4,0,0> *; void *)
void __thiscall eastl::fixed_vector_allocator_4_6_4_0_0_::fixed_vector_allocator_4_6_4_0_0(eastl::fixed_vector_allocator<4,6,4,0,0> *this, void *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)((int)this + 0x38);
  uVar2 = uVar1 * 4;
  if (0x445b388 < param_1) {
    if (param_1 == 0x47ed5b8) {
      if (uVar1 == 0) {
        return 0;
      }
      iVar3 = uVar1 - 1;
    }
    else {
      if (param_1 != 0x47ed640) {
        return 0;
      }
      if (*(uint *)((int)this + 0x3c) <= uVar1) {
        return 0;
      }
      iVar3 = uVar1 + 1;
    }
    *(int *)((int)this + 0x38) = iVar3;
    FUN_0062f540((int)this);
    FUN_0062f6e0((int)this);
    FUN_0062f480((int)this);
    return 1;
  }
  if (param_1 == 0x445b388) {
    uVar2 = uVar2 + 3;
  }
  else {
    if (param_1 == 0x445b018) {
      if (*(uint *)((int)this + 0x1c) == uVar2) {
        return 0;
      }
      if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) <= uVar2) {
        return 0;
      }
      *(uint *)((int)this + 0x1c) = uVar2;
      goto LAB_0062f83b;
    }
    if (param_1 == 0x445b318) {
      uVar2 = uVar2 + 1;
    }
    else {
      if (param_1 != 0x445b340) {
        return 0;
      }
      uVar2 = uVar2 + 2;
    }
  }
  if (*(uint *)((int)this + 0x1c) == uVar2) {
    return 0;
  }
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) <= uVar2) {
    return 0;
  }
  *(uint *)((int)this + 0x1c) = uVar2;
LAB_0062f83b:
  anonymous_namespace_::operator_cIObjectDatabaseIStream_cSingletonContainerGameTimeManager(this,param_1);
  FUN_0062f610((int)this);
  return 1;
}


// [PDB] eastl::vector<SP::cCommodityNodeData *,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_SP__cCommodityNodeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCommodityNodeData * * (this: eastl::vector<SP::cCommodityNodeData *,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<SP::cCommodityNodeData *,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_SP__cCommodityNodeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCommodityNodeData * * (this: eastl::vector<SP::cCommodityNodeData *,eastl::sp_vector_allocator> *; unsigned int)
void __fastcall eastl::vector_SP::cCommodityNodeData_eastl::sp_vector_allocator_::operator(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013fe424;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


// [PDB] eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cToolObjectData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cToolObjectData * (this: eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cToolObjectData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cToolObjectData * (this: eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator> *; void)
SP::cToolObjectData * __fastcall eastl::vector_SP::cToolObjectData_eastl::sp_vector_allocator_::begin(eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator> *param_1)

{
  *param_1 = &PTR_FUN_013fe424;
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(param_1 + 1);
  return;
}


// [PDB] eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator>::end - see headers/eastl/vector_SP__cToolObjectData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cToolObjectData * (this: eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator>::end - see headers/eastl/vector_SP__cToolObjectData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cToolObjectData * (this: eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator> *; void)
undefined4 * __thiscall eastl::vector_SP::cToolObjectData_eastl::sp_vector_allocator_::end(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013fe424;
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare((int *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cPlanetRecord> * (this: eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cPlanetRecord> * (this: eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; void)
EA::AutoRefCount<SP::cPlanetRecord> * __fastcall eastl::vector_EA::AutoRefCount_SP::cPlanetRecord_eastl::sp_vector_allocator_::begin(eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *param_1)

{
  int *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  uint uVar4;
  
  this = (int *)(param_1 + 4);
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    iVar1 = *(int *)*this;
    iVar3 = FUN_00401050();
    iVar3 = anonymous_namespace_::GetCubemapNeighbors(iVar3);
    if (iVar3 != 0) {
      iVar3 = FUN_00401050();
      EA::Allocator::FixedAllocatorBase::Malloc(iVar3);
    }
    iVar3 = FUN_00401050();
    iVar3 = anonymous_namespace_::GetCubemapNeighbors(iVar3);
    if (iVar3 == 0) {
      iVar3 = FUN_00401050();
      iVar3 = anonymous_namespace_::GetCubemapNeighbors(iVar3);
      if (iVar3 != 0) {
        uVar4 = *(uint *)(iVar1 + 8);
        iVar3 = 1;
        this_00 = (void *)FUN_00401050();
        eastl::intrusive_list_node::_intrusive_list_node(this_00,uVar4,iVar3);
      }
    }
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 8);
    uVar4 = 0;
    if (*(int *)(param_1 + 8) - *this >> 2 != 0) {
      do {
        piVar2 = *(int **)(*this + uVar4 * 4);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(*this + uVar4 * 4) = 0;
          (**(code **)(*piVar2 + 8))();
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(param_1 + 8) - *this >> 2));
    }
    FUN_005c2170(this,(int *)*this,*(int **)(param_1 + 8));
  }
  return;
}


// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)
eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::begin(eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *void)

{
  return L"CRE_%s-%08x_ful.png";
}


// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::end - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: const eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::end - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: const eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)
const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::end(const eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *void)

{
  return L"CRE_%s-%08x_sml.jpg";
}


// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::end - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::end - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)
eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * __fastcall eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::end_void(eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *param_1)

{
  *(undefined4 *)(param_1 + 0x54) = 1;
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3a8ede4,'\x01');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3eab260,'\x01');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3f15ea8,'\x01');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3f15ef8,'\x01');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3f6c0e8,'\x01');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3f6c188,'\x01');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3f6c1b4,'\x01');
  FUN_00635760(*(void **)(param_1 + 0x24),0x410cf00);
  FUN_00635760(*(void **)(param_1 + 0x24),0x41a30c0);
  return;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const &>::operator* - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__pai_4d9dd78d.h
// [PDB] authentic signature: thiscall const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > * (this: const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const &> *; void)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const &>::operator* - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__pai_4d9dd78d.h
// [PDB] authentic signature: thiscall const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > * (this: const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const &> *; void)
int __cdecl eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_const_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_const_::operator(int param_1,int param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  
  do {
    if (param_1 == param_2) {
      return param_2;
    }
    if (param_3 != param_4) {
      pcVar1 = param_3;
      do {
        if (*(char *)(param_1 + -1) == *pcVar1) {
          return param_1;
        }
        pcVar1 = pcVar1 + 1;
      } while (pcVar1 != param_4);
    }
    param_1 = param_1 + -1;
  } while( true );
}


// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__pai_18a083f0.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> *; const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> *)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__pai_18a083f0.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> *; const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> *)
int * __cdecl eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire(int *param_1,int *param_2,int *param_3)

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
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] eastl::operator!=<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &> *, const eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &> *)
// [PDB] eastl::operator!=<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &> *, const eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &> *)
undefined4 * eastl::operator_eastl::pair_unsigned_int_const_SP::EmpireStarData_eastl::pair_unsigned_int_const_SP::EmpireStarData_eastl::pair_unsigned_int_const_SP::EmpireStarData(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  void *pvVar3;
  int *piVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *puVar5;
  
  if (param_1 != 0) {
    pvVar3 = (void *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013f6b3c,0);
    if (pvVar3 != (void *)0x0) {
      piVar4 = (int *)FUN_008333b0(pvVar3,param_1);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)();
        SP::cCityVisualizer::UpdateSimFeedbackIcons(piVar4,1);
        uVar1 = SP::cCreatureCamera::ApplyPlayerRequests((int)piVar4);
        uVar2 = SP::cCreatureCamera::ApplyPlayerRequests((int)piVar4);
        pvVar3 = (void *)SP::cMeshSimplifier::Simplify(0x2c,&DAT_013f6b3c,0);
        if (pvVar3 != (void *)0x0) {
          puVar5 = SP::cCityVisualizer::UpdateSimFeedbackIcons(pvVar3,piVar4,CONCAT22(extraout_var,uVar1),
                                CONCAT22(extraout_var_00,uVar2),0,0,0x3f800000,0x3f800000,0);
          (**(code **)(*piVar4 + 4))();
          return puVar5;
        }
        (**(code **)(*piVar4 + 4))();
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}


// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const SP::cSPPlantCargoInfo * * (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const SP::cSPPlantCargoInfo * * (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; void)
const SP::cSPPlantCargoInfo * * __fastcall eastl::vector_SP::cSPPlantCargoInfo_const_eastl::sp_vector_allocator_::begin(eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *param_1)

{
  *(undefined4 *)(param_1 + 0x54) = 0;
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    FUN_00635760(*(void **)(param_1 + 0x24),0x41a30c0);
    FUN_00635760(*(void **)(param_1 + 0x24),0x410cf00);
    FUN_00635760(*(void **)(param_1 + 0x24),0x4463e78);
    eastl::ListBase_SP::cStarRecord_eastl::allocator_::ListBase_SP::cStarRecord_eastl::allocator(*(void **)(param_1 + 0x24),0x447c040);
    eastl::ListBase_SP::cStarRecord_eastl::allocator_::ListBase_SP::cStarRecord_eastl::allocator(*(void **)(param_1 + 0x24),0x447c4e8);
    FUN_00634f20(*(void **)(param_1 + 0x24),0x3f67720);
  }
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3a8ede4,'\0');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3eab260,'\0');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3f15ea8,'\0');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3f15ef8,'\0');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3f6c0e8,'\0');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3f6c188,'\0');
  eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(*(void **)(param_1 + 0x24),0x3f6c1b4,'\0');
  return;
}


// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
void * __fastcall __thiscall SP::WriteSTLSequenceT_eastl::vector_EA::ResourceMan::Key_eastl::sp_vector_allocator(int param_1)

{
  void *this;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)0x0;
  uVar2 = 0;
  pvVar4 = pvVar3;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      this = *(void **)(*(int *)(*(int *)(param_1 + 4) + uVar2 * 4) + 0x30);
      pvVar4 = pvVar3;
      if (((this != (void *)0x0) && (iVar1 = SP::cCity::ExpandWalls((int)this), pvVar4 = this, iVar1 != 4)) &&
         (pvVar4 = pvVar3, iVar1 != 7)) {
        FUN_00692400(this,'\0');
      }
      uVar2 = uVar2 + 1;
      pvVar3 = pvVar4;
    } while (uVar2 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  return pvVar4;
}


// [PDB] eastl::operator!=<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8>
// [PDB] authentic signature: near_c bool8 (const eastl::DequeIterator<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8> *, const eastl::DequeIterator<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8> *)
// [PDB] eastl::operator!=<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8>
// [PDB] authentic signature: near_c bool8 (const eastl::DequeIterator<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8> *, const eastl::DequeIterator<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8> *)
int __thiscall eastl::operator_EA::IO::DirectoryIterator::Entry_EA::IO::DirectoryIterator::Entry_const_EA::IO::DirectoryIterator::Entry_const_8(void *this,short *param_1,uint param_2)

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
  if ((param_2 < (uint)((int)psVar2 - iVar3 >> 1)) &&
     (psVar4 = SP::cLocation::AsInterface((short *)(iVar3 + param_2 * 2),psVar2,param_1,
                            param_1 + ((int)psVar4 - (int)param_1 >> 1)), psVar4 != psVar2)) {
    return (int)psVar4 - iVar3 >> 1;
  }
  return -1;
}


// [PDB] EA::AutoRefCount<SP::cPlanetRecord>::AutoRefCount<SP::cPlanetRecord> - see headers/EA/AutoRefCount_SP__cPlanetRecord_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cPlanetRecord> *; const EA::AutoRefCount<SP::cPlanetRecord> *)
// [PDB] EA::AutoRefCount<SP::cPlanetRecord>::AutoRefCount<SP::cPlanetRecord> - see headers/EA/AutoRefCount_SP__cPlanetRecord_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cPlanetRecord> *; const EA::AutoRefCount<SP::cPlanetRecord> *)
void __thiscall EA::AutoRefCount_SP::cPlanetRecord_::AutoRefCount_SP::cPlanetRecord(void *this,uint param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint *puVar5;
  
  uVar3 = param_1;
  iVar2 = *(int *)this;
  param_1 = (*(int *)((int)this + 4) - iVar2 >> 1) - param_1;
  uVar1 = *param_3;
  puVar4 = param_3;
  while (uVar1 != 0) {
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
  }
  puVar5 = &param_1;
  if (param_2 <= param_1) {
    puVar5 = &param_2;
  }
  sCalcPosRollover((ushort *)(iVar2 + uVar3 * 2),iVar2 + (*puVar5 + uVar3) * 2,param_3,
               (int)(param_3 + ((int)puVar4 - (int)param_3 >> 1)));
  return;
}


// [PDB] EA::AutoRefCount<SP::cEmpire>::AutoRefCount<SP::cEmpire> - see headers/EA/AutoRefCount_SP__cEmpire_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cEmpire> *; void)
// [PDB] EA::AutoRefCount<SP::cEmpire>::AutoRefCount<SP::cEmpire> - see headers/EA/AutoRefCount_SP__cEmpire_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cEmpire> *; void)
void __fastcall EA::AutoRefCount_SP::cEmpire_::AutoRefCount_SP::cEmpire(EA::AutoRefCount<SP::cEmpire> *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 1;
  *param_1 = (int)&PTR_FUN_013fe50c;
  iVar1 = 0x20;
  piVar3 = param_1;
  do {
    piVar3 = piVar3 + 2;
    if (((param_1[0xc] & uVar2) != 0) && (*piVar3 != 0)) {
      (**(code **)(*(int *)*piVar3 + 4))();
    }
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = (int)&PTR_SP::Audio::cListener::Update;
  return;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPlanetRecord> *, unsigned int)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPlanetRecord> *, unsigned int)
undefined4 * __thiscall eastl::VectorBase_EA::AutoRefCount_SP::cPlanetRecord_eastl::sp_vector_allocator_::DoFree(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_013fe518;
  if (*(int *)((int)this + 0x34) != 0) {
    SP::CreateCity(*(int *)((int)this + 0x34));
  }
  if (*(int *)((int)this + 0x30) != 0) {
    SP::CreateCity(*(int *)((int)this + 0x30));
  }
  iVar1 = *(int *)((int)this + 0x20);
  if ((2 < (int)(*(int *)((int)this + 0x28) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::reset - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::reset - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)
void __fastcall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cStarRecord_1_1_::reset(eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_013fe528;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  puVar1 = param_1 + 0x1b;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *puVar1 = puVar1;
  param_1[0x1c] = puVar1;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  puVar1 = param_1 + 0x21;
  iVar2 = 0x62;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0x39c] = 0;
  param_1[0x39d] = 4;
  param_1[0x39e] = 0;
  param_1[0x39f] = 0;
  param_1[0x3a0] = 0;
  param_1[0x3a3] = 0;
  param_1[0x3a4] = 0;
  param_1[0x3a5] = 0;
  param_1[0x3a6] = 0;
  param_1[0x3a7] = 0;
  param_1[0x3a8] = 0;
  param_1[0x3aa] = 0;
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::size - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::size - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; void)
void __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00630bd0;
    }
  }
  _Dst = (void *)SP::cMeshSimplifier::Simplify(local_4 * 4,"Editor",0);
LAB_00630bd0:
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList____east_7804b870.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> *; const eastl::rbtree_node<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > > *)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList____east_7804b870.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> *; const eastl::rbtree_node<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > > *)
undefined4 * __thiscall eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      eastl::VectorBase_EA::ResourceMan::Key_eastl::sp_vector_allocator_::DoFree(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = FUN_00921580(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        eastl::VectorBase_EA::ResourceMan::Key_eastl::sp_vector_allocator_::DoFree(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      eastl::VectorBase_EA::ResourceMan::Key_eastl::sp_vector_allocator_::DoFree(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00630840(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}


// [PDB] eastl::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &>::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &> - see headers/eastl/ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__Re_75962040.h
// [PDB] authentic signature: thiscall void (this: eastl::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &> *; const eastl::ListNodeBase *)
// [PDB] eastl::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &>::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &> - see headers/eastl/ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__Re_75962040.h
// [PDB] authentic signature: thiscall void (this: eastl::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &> *; const eastl::ListNodeBase *)
void __fastcall eastl::ListIterator_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_::ListIterator_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined2 *puStack_1c;
  int local_14 [5];
  
  FUN_006b5060(local_14);
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x3f6c990);
  if (piVar3 != (int *)0x0) {
    SP::cCivilization::_cCivilization(local_14,0x7518573e,0x4587552);
    *(int *)(DAT_015f7cf4 + 0x10) = *(int *)(param_1 + 0x1c) + 1;
    *(int *)(DAT_015f7cf4 + 0x14) = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
    iVar1 = *piVar3;
    uVar4 = SP::cCivilization::_cCivilization((int)local_14);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x4474410);
  if (piVar3 != (int *)0x0) {
    puStack_24 = &_Src_01667bac;
    puStack_20 = &_Src_01667bac;
    puStack_1c = &DAT_01667bae;
    FUN_0041e050(&puStack_24,&_Format_013f01bc);
    (**(code **)(*piVar3 + 0x80))(puStack_24);
    if ((2 < (int)((int)puStack_1c - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)puStack_24);
    }
  }
  piVar3 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)(param_1 + 0x24),0x4463820);
  if (piVar3 != (int *)0x0) {
    puStack_24 = &_Src_01667bac;
    puStack_20 = &_Src_01667bac;
    puStack_1c = &DAT_01667bae;
    FUN_0041e050(&puStack_24,&_Format_013f01bc);
    (**(code **)(*piVar3 + 0x80))(puStack_24);
    if ((2 < (int)((int)puStack_1c - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)puStack_24);
    }
  }
  piVar3 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)(param_1 + 0x24),0x447ca18);
  if (piVar3 != (int *)0x0) {
    SP::cCivilization::_cCivilization(local_14,0x7518573e,0x456f912);
    if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 == 0) {
      *(undefined4 *)(DAT_015f7cf4 + 8) = 1;
      *(undefined4 *)(DAT_015f7cf4 + 0xc) = 1;
    }
    else {
      iVar1 = *(int *)(param_1 + 8);
      iVar2 = *(int *)(param_1 + 4);
      *(uint *)(DAT_015f7cf4 + 8) = *(uint *)(param_1 + 0x18) / 5 + 1;
      *(uint *)(DAT_015f7cf4 + 0xc) = ((iVar1 - iVar2 >> 2) - 1U) / 5 + 1;
    }
    iVar1 = *piVar3;
    uVar4 = SP::cCivilization::_cCivilization((int)local_14);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
  return;
}


// [PDB] eastl::operator!=<EA::AutoRefCount<SP::cStarRecord> *,void>
// [PDB] authentic signature: near_c bool8 (const eastl::generic_iterator<EA::AutoRefCount<SP::cStarRecord> *,void> *, const eastl::generic_iterator<EA::AutoRefCount<SP::cStarRecord> *,void> *)
// [PDB] eastl::operator!=<EA::AutoRefCount<SP::cStarRecord> *,void>
// [PDB] authentic signature: near_c bool8 (const eastl::generic_iterator<EA::AutoRefCount<SP::cStarRecord> *,void> *, const eastl::generic_iterator<EA::AutoRefCount<SP::cStarRecord> *,void> *)
int eastl::operator_EA::AutoRefCount_SP::cStarRecord_void(void)

{
  undefined4 *puVar1;
  wchar_t *pwVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  short *psVar6;
  undefined4 *puVar7;
  int iVar8;
  ushort *puVar9;
  undefined2 *puVar10;
  undefined4 in_stack_fffffd28;
  undefined1 *puVar11;
  undefined **ppuVar12;
  int *piStack_29c;
  undefined *puStack_294;
  int *local_290;
  undefined2 *local_28c;
  undefined **ppuStack_284;
  undefined **ppuStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 *puStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [4];
  int iStack_24c;
  wchar_t *apwStack_248 [2];
  int iStack_240;
  undefined4 auStack_238 [142];
  
  piVar5 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  local_290 = piVar5;
  puStack_270 = (undefined4 *)(**(code **)(*piVar5 + 0x5c))(&DAT_013f8f14);
  uStack_278 = 0xffffffff;
  puStack_26c = (undefined4 *)0xffffffff;
  uStack_268 = 0;
  uStack_264 = 0;
  uStack_260 = 0;
  ppuStack_27c = &PTR_SP::Audio::cListener::Update;
  uStack_274 = 0x11ac196;
  (**(code **)(*piVar5 + 0x30))(&uStack_268,&ppuStack_27c);
  puVar1 = puStack_26c;
  iVar8 = 0;
  puVar7 = puStack_270;
  while (puVar7 != puVar1) {
    uStack_25c = *puVar7;
    uStack_258 = puVar7[1];
    uStack_254 = puVar7[2];
    piVar5 = (int *)FUN_008de1a0();
    (**(code **)(*piVar5 + 0x7c))(&uStack_25c,&stack0xfffffd4c);
    ppuVar12 = &puStack_294;
    piVar5 = &iStack_24c;
    puVar11 = auStack_250;
    local_28c = &DAT_01667bae;
    local_290 = (int *)&_Src_01667bac;
    puStack_294 = &_Src_01667bac;
    puVar10 = &DAT_01667bae;
    puVar9 = (ushort *)&_Src_01667bac;
    memcpy(&_Src_01667bac,&_Src_01667bac,0);
    __Src_01667bac = 0;
    cVar3 = EA::AutoRefCount_SP::cEmpire_::AutoRefCount_SP::cEmpire_cEmpire(puVar9,0x1667bac,(int)puVar10,in_stack_fffffd28,(int)puVar11,piVar5,
                         ppuVar12);
    if (cVar3 != '\0') {
      piVar5 = (int *)&stack0xfffffd4c;
      psVar6 = (short *)(**(code **)(*piStack_29c + 0x28))();
      FUN_006309e0(apwStack_248,psVar6,piVar5);
      SP::cSPUISpace::UpdateActiveToolCursor(auStack_238,(LPCSTR)0x0);
      pwVar2 = apwStack_248[0];
      FUN_00931810(auStack_238,apwStack_248[0]);
      in_stack_fffffd28 = 1;
      bVar4 = FUN_009318f0(auStack_238,1,6,1,0);
      if (bVar4) {
        iVar8 = iVar8 + 1;
      }
      FUN_00931e70(auStack_238);
      if ((2 < (int)(iStack_240 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)pwVar2);
      }
    }
    puVar7 = puVar7 + 3;
    if ((2 < (int)((int)local_28c - (int)puStack_294 & 0xfffffffeU)) &&
       (puStack_294 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)puStack_294);
    }
  }
  ppuStack_284 = &PTR_SP::Audio::cListener::Update;
  if ((puStack_270 != (undefined4 *)0x0) && (puStack_270[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)puStack_270);
  }
  return iVar8;
}


void __fastcall eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_commit_enum_SP::_anonymous_namespace_::eSimpleType(undefined4 *param_1)

{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = (int)_Dst + (param_1[1] - (int)_Src);
  return;
}


void __thiscall eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_EA::AutoRefCount_SP::cStarRecord(void *this,uint param_1)

{
  int iVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  short *psVar6;
  uint uVar8;
  int *piVar9;
  undefined2 *puVar10;
  LPCWSTR pWVar11;
  undefined2 *local_50;
  undefined2 *local_4c;
  undefined2 *local_48;
  short *local_40;
  undefined2 *local_3c;
  undefined2 *local_38;
  LPCWSTR local_30;
  undefined *local_2c;
  undefined2 *local_28;
  LPCWSTR local_20;
  undefined *local_1c;
  undefined2 *local_18;
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  short *psVar7;
  
  if (param_1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) {
    iVar1 = param_1 * 4;
    this_00 = *(void **)(*(int *)(iVar1 + *(int *)((int)this + 4)) + 0x30);
    if (this_00 != (void *)0x0) {
      FUN_00692400(this_00,'\0');
      iVar2 = *(int *)(iVar1 + *(int *)((int)this + 4));
      iVar3 = *(int *)(iVar2 + 0x30);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar2 + 0x30) = 0;
        SP::CreateCity(iVar3);
      }
    }
    puVar10 = &DAT_01667bae;
    local_40 = (short *)&_Src_01667bac;
    local_3c = (undefined2 *)&_Src_01667bac;
    local_38 = &DAT_01667bae;
    local_30 = (LPCWSTR)&_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bae;
    local_50 = (undefined2 *)&_Src_01667bac;
    local_4c = (undefined2 *)&_Src_01667bac;
    local_48 = &DAT_01667bae;
    local_20 = (LPCWSTR)&_Src_01667bac;
    local_1c = &_Src_01667bac;
    local_18 = &DAT_01667bae;
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    piVar4 = (int *)SP::StreamableReadFunc_cSPColorRGB();
    uVar5 = (**(code **)(*piVar4 + 0x28))();
    FUN_0041e050(&local_40,uVar5);
    psVar6 = (short *)&DAT_013fe62c;
    do {
      psVar7 = psVar6;
      psVar6 = psVar7 + 1;
    } while (*psVar6 != 0);
    FUN_00429580(&local_40,(undefined2 *)&DAT_013fe62c,
                 (undefined2 *)(&DAT_013fe62c + ((int)(psVar7 + -0x9ff315) >> 1) * 2));
    FUN_00932960(local_40);
    uVar8 = FUN_00631e50();
    pWVar11 = local_30;
    if ((char)uVar8 != '\0') {
      uVar5 = (**(code **)(*piVar4 + 0x28))();
      FUN_0041e050(&local_20,uVar5);
      FUN_0041e050(&local_50,L"CRE_%s-%08x_ful.png");
      FUN_00429580(&local_20,local_50,local_4c);
      FUN_00423650(&local_30,local_40,local_3c);
      FUN_00429580(&local_30,local_50,local_4c);
      EA::UTFWinControls::ButtonDrawableRadio::_scalar_deleting_destructor(local_20,local_30,'\x01');
      uVar5 = (**(code **)(*piVar4 + 0x28))();
      FUN_0041e050(&local_20,uVar5);
      FUN_0041e050(&local_50,L"CRE_%s-%08x_sml.jpg");
      FUN_00429580(&local_20,local_50,local_4c);
      FUN_00423650(&local_30,local_40,local_3c);
      FUN_00429580(&local_30,local_50,local_4c);
      pWVar11 = local_30;
      EA::UTFWinControls::ButtonDrawableRadio::_scalar_deleting_destructor(local_20,local_30,'\x01');
      puVar10 = local_28;
    }
    FUN_00631a10(this,*(int *)(iVar1 + *(int *)((int)this + 4)));
    piVar4 = *(int **)(*(int *)((int)this + 4) + iVar1);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(*(int *)((int)this + 4) + iVar1) = 0;
      (**(code **)(*piVar4 + 8))();
    }
    piVar9 = (int *)(*(int *)((int)this + 4) + iVar1);
    piVar4 = piVar9 + 1;
    if (piVar4 < *(int **)((int)this + 8)) {
      eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire(piVar4,*(int **)((int)this + 8),piVar9);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if ((int *)**(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 8) + 8))();
    }
    uVar8 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
    if (uVar8 <= *(uint *)((int)this + 0x1c)) {
      *(uint *)((int)this + 0x1c) = uVar8 - 1;
    }
    if (*(uint *)((int)this + 0x1c) < *(uint *)((int)this + 0x18)) {
      *(uint *)((int)this + 0x18) = *(uint *)((int)this + 0x18) - 5;
    }
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_10);
    }
    if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (LPCWSTR)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_20);
    }
    if ((2 < (int)((int)local_48 - (int)local_50 & 0xfffffffeU)) && (local_50 != (undefined2 *)0x0))
    {
      SP::cMeshSimplifier::Simplify((int)local_50);
    }
    if ((2 < (int)((int)puVar10 - (int)pWVar11 & 0xfffffffeU)) && (pWVar11 != (LPCWSTR)0x0)) {
      SP::cMeshSimplifier::Simplify((int)pWVar11);
    }
    if ((2 < (int)((int)local_38 - (int)local_40 & 0xfffffffeU)) && (local_40 != (short *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_40);
    }
  }
  return;
}


// [PDB] eastl::fixed_vector_allocator<4,7,4,0,0>::allocate - see headers/eastl/fixed_vector_allocator_4_7_4_0_0_.h
// [PDB] authentic signature: thiscall void * (this: eastl::fixed_vector_allocator<4,7,4,0,0> *; unsigned int, int)
// [PDB] eastl::fixed_vector_allocator<4,7,4,0,0>::allocate - see headers/eastl/fixed_vector_allocator_4_7_4_0_0_.h
// [PDB] authentic signature: thiscall void * (this: eastl::fixed_vector_allocator<4,7,4,0,0> *; unsigned int, int)
void __fastcall eastl::fixed_vector_allocator_4_7_4_0_0_::allocate(void *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
      iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
    }
    else {
      iVar1 = 0;
    }
    if (*(char *)(iVar1 + 0x38) != '\0') {
      FUN_006320d0(param_1,uVar2,'\x01');
    }
  }
  uVar2 = 0;
  if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2 != 0) {
    do {
      if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
        iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
      }
      else {
        iVar1 = 0;
      }
      *(undefined1 *)(iVar1 + 0x38) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2));
  }
  FUN_006301a0((int)param_1);
  return;
}


// [PDB] eastl::Compare<wchar_t>
// [PDB] authentic signature: near_c int (const wchar_t *, const wchar_t *, unsigned int)
// [PDB] eastl::Compare<wchar_t>
// [PDB] authentic signature: near_c int (const wchar_t *, const wchar_t *, unsigned int)
void __fastcall eastl::Compare_wchar_t(void *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
      iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
    }
    else {
      iVar1 = 0;
    }
    if (*(char *)(iVar1 + 0x38) != '\0') {
      eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_EA::AutoRefCount_SP::cStarRecord(param_1,uVar2);
    }
  }
  uVar2 = 0;
  if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2 != 0) {
    do {
      if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
        iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
      }
      else {
        iVar1 = 0;
      }
      *(undefined1 *)(iVar1 + 0x38) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2));
  }
  eastl::vector_SP::cSPPlantCargoInfo_const_eastl::sp_vector_allocator_::begin((int)param_1);
  return;
}


undefined4 __thiscall eastl::copy_backward_impl_1_std::random_access_iterator_tag_::do_copy_SP::cStar(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  void *_Dst;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((*(int *)((int)this + param_1 * 0x24 + 0x98) == 0) ||
     (*(int *)((int)this + param_1 * 0x24 + 0x9c) == 0)) {
    return param_1 * 9 & 0xffffff00;
  }
  uStack_28 = 0x6329df;
  piVar2 = (int *)FUN_0067dd60();
  uStack_38 = *(undefined4 *)((int)this + param_1 * 0x24 + 0x9c);
  uStack_28 = 8;
  uStack_2c = 0x15;
  uStack_30 = 8;
  uStack_34 = 1;
  pvStack_3c = *(void **)((int)this + param_1 * 0x24 + 0x98);
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))(param_2,param_3);
  puVar4 = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    if ((*(byte *)(puVar3 + 1) & 1) == 0) {
      piVar2 = (int *)FUN_0067dd60();
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x34))(puVar3);
    }
    pvVar1 = (void *)*puVar3;
    if (pvVar1 != (void *)0x0) {
      iVar5 = FUN_011ef750(pvVar1,2,0);
      if (iVar5 != 0) {
        memcpy(pvStack_3c,*(void **)((int)this + param_1 * 0x24 + 0x84),
               *(size_t *)((int)this + param_1 * 0x24 + 0xa0));
        FUN_011ef880(pvVar1,(int)&pvStack_3c);
      }
      pvVar1 = *(void **)((int)this + param_1 * 0x24 + 0x88);
      _Dst = *(void **)((int)this + param_1 * 0x24 + 0x84);
      pvVar6 = memcpy(_Dst,pvVar1,0);
      piVar2 = (int *)((int)this + param_1 * 0x24 + 0x88);
      *piVar2 = (int)_Dst + (*piVar2 - (int)pvVar1);
      return CONCAT31((int3)((uint)pvVar6 >> 8),1);
    }
  }
  return (uint)puVar4 & 0xffffff00;
}


// [PDB] eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool>::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cProperty_fb005c1a.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool> *; const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> *, const bool8 *)
// [PDB] eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool>::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cProperty_fb005c1a.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool> *; const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> *, const bool8 *)
void __fastcall eastl::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool_::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool(int param_1)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0xe78);
  if (piVar4 != *(int **)(param_1 + 0xe7c)) {
    do {
      iVar1 = *piVar4;
      piVar2 = (int *)FUN_0067dd60();
      iVar3 = (**(code **)(*piVar2 + 0x20))
                        (*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),0);
      piVar2 = (int *)(iVar3 + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar3 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar3 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
      piVar4 = piVar4 + 1;
      *(undefined1 *)(iVar1 + 0x39) = 0;
    } while (piVar4 != *(int **)(param_1 + 0xe7c));
  }
  _Src = *(void **)(param_1 + 0xe7c);
  _Dst = *(void **)(param_1 + 0xe78);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xe7c) = *(int *)(param_1 + 0xe7c) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoAllocateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,SP::EmpireStarData> > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoAllocateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,SP::EmpireStarData> > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; void)
eastl::rbtree_node<eastl::pair<unsigned int const ,SP::EmpireStarData> > * __fastcall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::EmpireStarData_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::EmpireStarData_1_1_::DoAllocateNode(eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *param_1)

{
  void *extraout_ECX;
  
  FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  eastl::ListBase_SP::cStarRecord_eastl::allocator_::ListBase_SP::cStarRecord_eastl::allocator(*(void **)((int)param_1 + 0x24),0x447c040);
  eastl::ListBase_SP::cStarRecord_eastl::allocator_::ListBase_SP::cStarRecord_eastl::allocator(*(void **)((int)param_1 + 0x24),0x447c4e8);
  FUN_00634f20(*(void **)((int)param_1 + 0x24),0x3f67720);
  FUN_00630090(param_1,1);
  eastl::fixed_vector_allocator_4_7_4_0_0_::allocate(extraout_ECX);
  FUN_006301a0((int)param_1);
  eastl::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool_::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool((int)param_1);
  return;
}





// [PDB] `anonymous namespace'::sSetTerraformingBasedOnTheme
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] `anonymous namespace'::sSetTerraformingBasedOnTheme
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
void __fastcall anonymous_namespace_::sSetTerraformingBasedOnTheme(SP::cPlanetRecord *param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  *(undefined1 *)(param_1 + 0x20) = 0;
  pvVar2 = SP::WriteSTLSequenceT_eastl::vector_EA::ResourceMan::Key_eastl::sp_vector_allocator(param_1);
  if (pvVar2 != (void *)0x0) {
    do {
      iVar3 = SP::cCity::ExpandWalls((int)pvVar2);
    } while (iVar3 == 4);
  }
  iVar3 = FUN_00630470(param_1);
  if (iVar3 != 0) {
    do {
      iVar4 = SP::cCity::ExpandWalls(iVar3);
    } while (iVar4 == 4);
  }
  eastl::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool_::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool(param_1);
  FUN_006303a0(param_1);
  uVar6 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      piVar5 = (int *)(*(int *)(param_1 + 4) + uVar6 * 4);
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        *piVar5 = 0;
        (**(code **)(*piVar1 + 8))();
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  piVar5 = (int *)(param_1 + 0xe90);
  iVar3 = 5;
  do {
    piVar1 = (int *)*piVar5;
    if (piVar1 != (int *)0x0) {
      *piVar5 = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar5 = piVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


// [PDB] `anonymous namespace'::sPickPlanetKeyForBarrenType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] `anonymous namespace'::sPickPlanetKeyForBarrenType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
void __fastcall anonymous_namespace_::sPickPlanetKeyForBarrenType(SP::cPlanetRecord *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(param_1,0x4235e47,0xffffd8f1);
    (**(code **)(*piVar1 + 0x2c))(param_1,0x476e786,0xffffd8f1);
    (**(code **)(*piVar1 + 0x2c))(param_1,0x41a218d,0xffffd8f1);
    (**(code **)(*piVar1 + 0x2c))(param_1,0x4755bcf,0xffffd8f1);
  }
  iVar2 = FUN_00630470(param_1);
  if (iVar2 != 0) {
    do {
      iVar3 = SP::cCity::ExpandWalls(iVar2);
    } while (iVar3 == 4);
  }
  eastl::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool_::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool(param_1);
  FUN_006303a0(param_1);
  *(int *)(param_1 + 0xea8) = *(int *)(param_1 + 0xea8) + 1;
  return;
}


// [PDB] `anonymous namespace'::sPickPlanetKeyForBarrenType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] `anonymous namespace'::sPickPlanetKeyForBarrenType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
void __fastcall anonymous_namespace_::sPickPlanetKeyForBarrenType(SP::cPlanetRecord *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = (((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) - 1U) / 5) * 5;
  *(int *)(param_1 + 0x18) = iVar2;
  if (iVar2 != iVar1) {
    eastl::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool_::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool(param_1);
    return;
  }
  return;
}


// [PDB] SP::cStarManagerCommand::`scalar deleting destructor' - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void * (this: SP::cStarManagerCommand *; unsigned int)
// [PDB] SP::cStarManagerCommand::`scalar deleting destructor' - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void * (this: SP::cStarManagerCommand *; unsigned int)






void __fastcall EA::AutoRefCount_SP::cStarRecord_::operator(void *param_1)

{
  *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x1c) + 1;
  if ((uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2) <=
      *(uint *)((int)param_1 + 0x1c)) {
    *(int *)((int)param_1 + 0x1c) =
         (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2) + -1;
    SP::cStarManager::StarRecordCoords(param_1);
    eastl::ListIterator_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_::ListIterator_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource((int)param_1);
    return;
  }
  FUN_006303a0((int)param_1);
  SP::cStarManager::StarRecordCoords(param_1);
  eastl::ListIterator_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_::ListIterator_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource((int)param_1);
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::end - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::end - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)
undefined4 __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cStarRecord_1_1_::end(void *this,ushort *param_1,void *param_2)

{
  double dVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  wchar_t local_c0 [63];
  undefined2 local_42;
  
  uVar2 = FUN_00932f30(param_1,0x811c9dc5,1);
  if (uVar2 < 0x5ae2d415) {
    if (uVar2 == 0x5ae2d414) {
      psVar5 = *(short **)((int)this + 0x5c);
LAB_00634767:
      if (psVar5 != (short *)0x0) {
        SP::RCGetHealthStrength(param_2,psVar5);
        uVar3 = FUN_00634640();
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      goto LAB_0063475a;
    }
    if (uVar2 < 0x227b55d8) {
      if (uVar2 == 0x227b55d7) {
        psVar5 = *(short **)((int)this + 0x4c);
      }
      else {
        if (0x17629ad3 < uVar2) {
          if (uVar2 == 0x1868fd54) {
            SP::RCGetHealthStrength(param_2,&DAT_013ec468);
            dVar1 = (double)*(int *)((int)this + 0x20);
            if (*(int *)((int)this + 0x20) < 0) {
              dVar1 = dVar1 + 4294967296.0;
            }
            FUN_00881ea0(dVar1,local_c0,0x40,0);
            local_42 = 0;
            uVar3 = SP::RCGetHealthStrength(param_2,local_c0);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          if (uVar2 == 0x1a6ef8ca) {
            SP::RCGetHealthStrength(param_2,&DAT_013ec468);
            dVar1 = (double)*(int *)((int)this + 8);
            iVar4 = *(int *)((int)this + 8);
            goto LAB_00634a7f;
          }
          goto LAB_0063475a;
        }
        if (uVar2 == 0x17629ad3) {
          SP::RCGetHealthStrength(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0x14);
          if (*(int *)((int)this + 0x14) < 0) {
            dVar1 = dVar1 + 4294967296.0;
          }
          FUN_00881ea0(dVar1,local_c0,0x40,0);
          local_42 = 0;
          uVar3 = SP::RCGetHealthStrength(param_2,local_c0);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar2 == 0xebf0c84) {
          psVar5 = *(short **)((int)this + 0x40);
          goto LAB_00634767;
        }
        if (uVar2 != 0x15277637) goto LAB_0063475a;
        psVar5 = *(short **)((int)this + 0x18);
      }
    }
    else if (uVar2 < 0x3fbf839a) {
      if (uVar2 == 0x3fbf8399) {
        psVar5 = *(short **)((int)this + 0x44);
      }
      else {
        if (uVar2 != 0x248b7480) {
          if (uVar2 == 0x3c5de426) {
            SP::RCGetHealthStrength(param_2,&DAT_013ec468);
            dVar1 = (double)*(int *)((int)this + 0x28);
            if (*(int *)((int)this + 0x28) < 0) {
              dVar1 = dVar1 + 4294967296.0;
            }
            FUN_00881ea0(dVar1,local_c0,0x40,0);
            local_42 = 0;
            uVar3 = SP::RCGetHealthStrength(param_2,local_c0);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          goto LAB_0063475a;
        }
        psVar5 = *(short **)((int)this + 0x30);
      }
    }
    else if (uVar2 == 0x4dfeeba0) {
      psVar5 = *(short **)((int)this + 0x3c);
    }
    else {
      if (uVar2 != 0x54798e40) goto LAB_0063475a;
      psVar5 = *(short **)((int)this + 0x48);
    }
  }
  else if (uVar2 < 0xaab49c2b) {
    if (uVar2 == 0xaab49c2a) {
      psVar5 = *(short **)((int)this + 0x1c);
      goto LAB_00634767;
    }
    if (uVar2 < 0x86110de7) {
      if (uVar2 == 0x86110de6) {
        psVar5 = *(short **)((int)this + 0x54);
      }
      else {
        if (uVar2 == 0x7e083aa8) {
          SP::RCGetHealthStrength(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0xc);
          iVar4 = *(int *)((int)this + 0xc);
          goto LAB_00634a7f;
        }
        if (uVar2 != 0x822d5473) goto LAB_0063475a;
        psVar5 = *(short **)((int)this + 0x34);
      }
    }
    else {
      if (uVar2 == 0x8cdec7e6) {
        SP::RCGetHealthStrength(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x24);
        if (*(int *)((int)this + 0x24) < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
        FUN_00881ea0(dVar1,local_c0,0x40,0);
        local_42 = 0;
        uVar3 = SP::RCGetHealthStrength(param_2,local_c0);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if (uVar2 != 0x8f2d29e5) goto LAB_0063475a;
      psVar5 = *(short **)((int)this + 0x58);
    }
  }
  else {
    if (0xe6202d34 < uVar2) {
      if (uVar2 == 0xfa795731) {
        SP::RCGetHealthStrength(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x10);
        iVar4 = *(int *)((int)this + 0x10);
LAB_00634a7f:
        if (iVar4 < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
        FUN_00881ea0(dVar1,local_c0,0x40,0);
        local_42 = 0;
        uVar3 = SP::RCGetHealthStrength(param_2,local_c0);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      goto LAB_0063475a;
    }
    if (uVar2 == 0xe6202d34) {
      SP::RCGetHealthStrength(param_2,&DAT_013ec468);
      dVar1 = (double)*(int *)((int)this + 0x2c);
      if (*(int *)((int)this + 0x2c) < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      FUN_00881ea0(dVar1,local_c0,0x40,0);
      local_42 = 0;
      uVar3 = SP::RCGetHealthStrength(param_2,local_c0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (uVar2 != 0xd38ccf35) {
      if (uVar2 != 0xd3f585c1) goto LAB_0063475a;
      psVar5 = *(short **)((int)this + 0x38);
      goto LAB_00634767;
    }
    psVar5 = *(short **)((int)this + 0x50);
  }
  if (psVar5 != (short *)0x0) {
    uVar3 = SP::RCGetHealthStrength(param_2,psVar5);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
LAB_0063475a:
  return uVar2 & 0xffffff00;
}


// [PDB] eastl::pair<cSPVector2,int>::pair<cSPVector2,int> - see headers/eastl/pair_cSPVector2_int_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<cSPVector2,int> *; const cSPVector2 *, const int *)
// [PDB] eastl::pair<cSPVector2,int>::pair<cSPVector2,int> - see headers/eastl/pair_cSPVector2_int_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<cSPVector2,int> *; const cSPVector2 *, const int *)
void __fastcall eastl::pair_cSPVector2_int_::pair_cSPVector2_int(int param_1)

{
  FUN_00628920(*(int *)(param_1 + 0x10));
  return;
}


// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::~vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::~vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; void)
undefined4 __thiscall eastl::vector_SP::cSPPlantCargoInfo_const_eastl::sp_vector_allocator_::_vector_SP::cSPPlantCargoInfo_const_eastl::sp_vector_allocator(void *this,float *param_1,float *param_2)

{
  uint3 uVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *param_2;
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((((fVar3 < param_1[2]) && (fVar2 = *param_1, fVar2 < param_2[2])) && (param_2[1] < param_1[3])
      ) && (param_1[1] < param_2[3])) {
    if (fVar2 <= fVar3) {
      fVar2 = fVar3;
    }
    *(float *)this = fVar2;
    fVar3 = param_1[1];
    if (param_1[1] <= param_2[1]) {
      fVar3 = param_2[1];
    }
    *(float *)((int)this + 4) = fVar3;
    fVar3 = param_1[2];
    if (param_2[2] <= param_1[2]) {
      fVar3 = param_2[2];
    }
    *(float *)((int)this + 8) = fVar3;
    fVar3 = param_1[3];
    if (param_2[3] <= param_1[3]) {
      fVar3 = param_2[3];
    }
    *(float *)((int)this + 0xc) = fVar3;
    return CONCAT31(uVar1,1);
  }
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  return (uint)uVar1 << 8;
}


// [PDB] SP::WriteSTLSequenceT<eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLSequenceT<eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
undefined4 * __fastcall __thiscall SP::WriteSTLSequenceT_eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fe728;
  param_1[1] = &PTR_LAB_013fe718;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 5);
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 0xb);
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  FUN_0093a560(param_1 + 0x12,5,'\0');
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return param_1;
}


// [PDB] SP::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> >::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> > - see headers/SP/STLMapsInsertResult_eastl__map_unsigned_int_EA__AutoRefCount_SP__cStarRecord__eastl__less__0707eca2.h
// [PDB] authentic signature: thiscall void (this: SP::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> > *; eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>,bool> *)
// [PDB] SP::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> >::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> > - see headers/SP/STLMapsInsertResult_eastl__map_unsigned_int_EA__AutoRefCount_SP__cStarRecord__eastl__less__0707eca2.h
// [PDB] authentic signature: thiscall void (this: SP::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> > *; eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>,bool> *)
void __thiscall __thiscall SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(SP::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> > *this, eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>,bool> *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_008100c0((int)this + 0x14);
  iVar4 = 0;
  iVar5 = piVar1[1] - *piVar1 >> 2;
  if (0 < iVar5) {
    do {
      piVar2 = *(int **)(*piVar1 + iVar4 * 4);
      if ((piVar2 != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(0xeeee8218), piVar2 != (int *)0x0)) {
        iVar3 = (**(code **)(*piVar2 + 0x1c))();
        if (iVar3 == param_1) {
          return piVar2;
        }
        piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))(param_1,1);
        if (piVar2 != (int *)0x0) {
          return piVar2;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return (int *)0x0;
}


// [PDB] eastl::VectorBase<SP::cCivData *,eastl::sp_vector_allocator>::VectorBase<SP::cCivData *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cCivData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cCivData *,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<SP::cCivData *,eastl::sp_vector_allocator>::VectorBase<SP::cCivData *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cCivData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cCivData *,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __fastcall eastl::VectorBase_SP::cCivData_eastl::sp_vector_allocator_::VectorBase_SP::cCivData_eastl::sp_vector_allocator(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x00634e5e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 0x98) + 4))();
  return;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __thiscall eastl::VectorBase_EA::AutoRefCount_SP::cPlanetRecord_eastl::sp_vector_allocator_::VectorBase_EA::AutoRefCount_SP::cPlanetRecord_eastl::sp_vector_allocator(eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *this, const eastl::sp_vector_allocator *param_1)

{
  int *piVar1;
  
  if (param_1 < 0x445a469) {
    if (param_1 == 0x445a468) {
      piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x5ac71da);
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634fce. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x7c))();
        return;
      }
    }
    else if (param_1 == 0x3e831e4) {
      piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x5ac71d8);
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634faf. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x7c))();
        return;
      }
    }
    else if (param_1 == 0x44594d8) {
      piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x5ac71d9);
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634f90. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x7c))();
        return;
      }
    }
  }
  else if (param_1 == 0x445ea18) {
    piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x5ac71db);
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00635003. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x7c))();
      return;
    }
  }
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::begin - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::begin - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)
void __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cStarRecord_1_1_::begin(void *this,int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0) {
    piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,param_1);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
      (**(code **)(*piVar1 + 0x108))(param_2);
    }
  }
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::allocator *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::allocator *)
void __fastcall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1(int param_1)

{
  FUN_005dfd00(*(void **)(*(int *)(param_1 + 0xc) + 0x78),(int *)0x102);
  return;
}


// [PDB] eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > - see headers/eastl/pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *; const unsigned int *, const EA::AutoRefCount<SP::cEmpire> *)
// [PDB] eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > - see headers/eastl/pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *; const unsigned int *, const EA::AutoRefCount<SP::cEmpire> *)
void __fastcall eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire(int param_1)

{
  FUN_005dd070(*(int *)(*(int *)(param_1 + 0xc) + 0x78));
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,1,1>::lower_bound - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList_____b3d75ed7.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,1,1> *; const unsigned int *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,1,1>::lower_bound - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList_____b3d75ed7.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,1,1> *; const unsigned int *)
eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_1_1_::lower_bound(eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,1,1> *this, const unsigned int *param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  
  piVar1 = (int *)eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x5b9cdb0);
  (**(code **)(*piVar1 + 0x7c))(1,param_1);
  piVar1 = (int *)eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3f67620);
  cVar5 = '\x01';
  if ((char)param_1 == '\0') {
    cVar4 = '\x01';
    pvVar2 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(pvVar2,cVar4,cVar5);
    FUN_00809c50(piVar1,0);
    return;
  }
  cVar4 = '\0';
  pvVar2 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(pvVar2,cVar4,cVar5);
  FUN_008099a0(piVar1,0,'\0');
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  iVar3 = (**(code **)(*piVar1 + 4))();
  if (iVar3 != 0) {
    eastl::vector_enum_SP::eRelationshipEvents_eastl::sp_vector_allocator_::DoDestroyValues(*(void **)(iVar3 + 0x2d4),0);
    return;
  }
  eastl::vector_enum_SP::eRelationshipEvents_eastl::sp_vector_allocator_::DoDestroyValues(pvRam000002d8,0);
  return;
}


// [PDB] eastl::VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> >::~VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> > - see headers/eastl/VectorBase_int_eastl__fixed_vector_allocator_4_6_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> > *; void)
// [PDB] eastl::VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> >::~VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> > - see headers/eastl/VectorBase_int_eastl__fixed_vector_allocator_4_6_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> > *; void)
void __thiscall eastl::VectorBase_int_eastl::fixed_vector_allocator_4_6_4_0_0_::_VectorBase_int_eastl::fixed_vector_allocator_4_6_4_0_0(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3a8ede4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
    (**(code **)(*piVar1 + 0x7c))(0x10,(char)param_1 == '\0');
    if ((char)param_1 != '\0') {
      (**(code **)(*piVar1 + 0x5c))(0xffffffff);
      eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
      (**(code **)(*piVar1 + 0x90))();
      return;
    }
    (**(code **)(*piVar1 + 0x5c))(0xa0a0a0a0);
    (**(code **)(*piVar1 + 0x90))();
  }
  return;
}


// [PDB] eastl::ListBase<SP::cStarRecord *,eastl::allocator>::ListBase<SP::cStarRecord *,eastl::allocator> - see headers/eastl/ListBase_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<SP::cStarRecord *,eastl::allocator> *; const eastl::allocator *)
// [PDB] eastl::ListBase<SP::cStarRecord *,eastl::allocator>::ListBase<SP::cStarRecord *,eastl::allocator> - see headers/eastl/ListBase_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<SP::cStarRecord *,eastl::allocator> *; const eastl::allocator *)
void __thiscall eastl::ListBase_SP::cStarRecord_eastl::allocator_::ListBase_SP::cStarRecord_eastl::allocator(eastl::ListBase<SP::cStarRecord *,eastl::allocator> *this, const eastl::allocator *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006357b3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x7c))();
    return;
  }
  return;
}


// [PDB] eastl::list<SP::cStarRecord *,eastl::allocator>::DoErase - see headers/eastl/list_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cStarRecord *,eastl::allocator> *; eastl::ListNodeBase *)
// [PDB] eastl::list<SP::cStarRecord *,eastl::allocator>::DoErase - see headers/eastl/list_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cStarRecord *,eastl::allocator> *; eastl::ListNodeBase *)
void __thiscall eastl::list_SP::cStarRecord_eastl::allocator_::DoErase(void *this,int param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))();
    if (((uVar2 & 2) == 0) && (param_2 == '\0')) {
      (**(code **)(*piVar1 + 0x7c))(2,1);
      return;
    }
    (**(code **)(*piVar1 + 0x7c))(2,0);
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::`scalar deleting destructor' - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void * (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::`scalar deleting destructor' - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void * (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; unsigned int)
void * __thiscall eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::_scalar_deleting_destructor(eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  int *piVar1;
  
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
  }
                    // WARNING: Could not recover jumptable at 0x0063583f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x28))();
  return;
}


// [PDB] eastl::VectorBase<EA::ResourceMan::Key,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key * (this: eastl::VectorBase<EA::ResourceMan::Key,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<EA::ResourceMan::Key,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key * (this: eastl::VectorBase<EA::ResourceMan::Key,eastl::sp_vector_allocator> *; unsigned int)
EA::ResourceMan::Key * __thiscall eastl::VectorBase_EA::ResourceMan::Key_eastl::sp_vector_allocator_::DoAllocate(eastl::VectorBase<EA::ResourceMan::Key,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,param_1);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))();
    if ((uVar2 & 2) != 0) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


// [PDB] eastl::copy_chooser<EA::ResourceMan::Key *,EA::ResourceMan::Key *>
// [PDB] authentic signature: near_c EA::ResourceMan::Key * (EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key *)
// [PDB] eastl::copy_chooser<EA::ResourceMan::Key *,EA::ResourceMan::Key *>
// [PDB] authentic signature: near_c EA::ResourceMan::Key * (EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key *)
void __thiscall eastl::copy_chooser_EA::ResourceMan::Key_EA::ResourceMan::Key(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x48666b8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
  }
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x48667a8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
  }
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x48667c8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
  }
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x48667e0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
  }
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x48666b8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,param_1);
  }
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x48667a8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,param_1);
  }
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x48667c8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,param_1);
  }
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x48667e0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,param_1);
  }
  return;
}


// [PDB] eastl::uninitialized_move_commit<SP::cStar * *,SP::cStar * *>
// [PDB] authentic signature: near_c SP::cStar * * (SP::cStar * *, SP::cStar * *, SP::cStar * *)
// [PDB] eastl::uninitialized_move_commit<SP::cStar * *,SP::cStar * *>
// [PDB] authentic signature: near_c SP::cStar * * (SP::cStar * *, SP::cStar * *, SP::cStar * *)
void __fastcall eastl::uninitialized_move_commit_SP::cStar_SP::cStar(void *param_1)

{
  void *this;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  
  cVar7 = '\x01';
  cVar6 = '\0';
  this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this,cVar6,cVar7);
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(param_1,0x5650630);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,1);
  }
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(param_1,0x5650568);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,1);
  }
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(param_1,0x5baefc8);
  FUN_00806e40(piVar1,0);
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(param_1,0x5652348);
  FUN_00806e40(piVar1,1);
  piVar2 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(param_1,0x5b5bd80);
  FUN_00806e40(piVar2,1);
  if ((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x38))();
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))();
    (**(code **)(*piVar2 + 0x70))(*pfVar3 - (pfVar4[2] - *pfVar4),pfVar4[1]);
  }
  if (*(int *)((int)param_1 + 0x68) == 0) {
    piVar2 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(param_1,0x5650568);
    piVar1 = *(int **)((int)param_1 + 0x68);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)param_1 + 0x68) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x68) + 0x10))();
    (**(code **)(*piVar1 + 0xdc))(*(undefined4 *)((int)param_1 + 0x68));
  }
  FUN_008099a0(*(int **)((int)param_1 + 0x68),0,'\0');
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  iVar5 = (**(code **)(*piVar1 + 4))();
  if (iVar5 != 0) {
    eastl::vector_enum_SP::eRelationshipEvents_eastl::sp_vector_allocator_::DoDestroyValues(*(void **)(iVar5 + 0x2d4),0);
    return;
  }
  eastl::vector_enum_SP::eRelationshipEvents_eastl::sp_vector_allocator_::DoDestroyValues(pvRam000002d8,0);
  return;
}


// [PDB] SP::GetStarterWorldGroup
// [PDB] authentic signature: near_c unsigned int (unsigned int)
// [PDB] SP::GetStarterWorldGroup
// [PDB] authentic signature: near_c unsigned int (unsigned int)
unsigned int __fastcall __thiscall SP::GetStarterWorldGroup(unsigned int param_1)

{
  int iVar1;
  
  iVar1 = param_1[0xc];
  if ((1 < param_1[0xe] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[8];
  if ((1 < param_1[10] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}





// [PDB] SP::cStarManager::GenerateStarterWorldTerrain - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key (this: SP::cStarManager *; unsigned int)
// [PDB] SP::cStarManager::GenerateStarterWorldTerrain - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key (this: SP::cStarManager *; unsigned int)
EA::ResourceMan::Key __thiscall __thiscall SP::cStarManager::GenerateStarterWorldTerrain(SP::cStarManager *this, unsigned int param_1)

{
  int *piVar1;
  
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x5650500);
  (**(code **)(*piVar1 + 0x3c))();
  SP::cCastingManager::ShouldActivate(param_1,&DAT_013ef064);
  return;
}




// [PDB] eastl::list<SP::cStarRecord *,eastl::allocator>::DoInsertValue - see headers/eastl/list_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cStarRecord *,eastl::allocator> *; eastl::ListNodeBase *, SP::cStarRecord * *)
// [PDB] eastl::list<SP::cStarRecord *,eastl::allocator>::DoInsertValue - see headers/eastl/list_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cStarRecord *,eastl::allocator> *; eastl::ListNodeBase *, SP::cStarRecord * *)
void __thiscall eastl::list_SP::cStarRecord_eastl::allocator_::DoInsertValue(void *this,int param_1)

{
  float fVar1;
  float *pfVar2;
  void *this_00;
  uint uVar3;
  uint uVar4;
  
  this_00 = *(void **)((int)this + 0x10);
  uVar3 = 0;
  uVar4 = 0x40;
  do {
    if (0.0 < *(float *)(uVar4 + (int)this_00)) {
      pfVar2 = (float *)(*(int *)((int)this + 0x10) + uVar4);
      fVar1 = (float)param_1;
      if (param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = *pfVar2 - fVar1 * 0.001;
      *pfVar2 = fVar1;
      if (fVar1 <= 0.0) {
        SP::nProcLevelGen::MakeScenarioFromLowLODNouns(this_00,uVar3,0);
        this_00 = *(void **)((int)this + 0x10);
        *(undefined4 *)(uVar4 + (int)this_00) = 0;
      }
    }
    uVar4 = uVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (uVar4 < 0x4c);
  return;
}


// [PDB] eastl::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> >::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> > - see headers/eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h
// [PDB] authentic signature: thiscall void (this: eastl::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> > *; void)
// [PDB] eastl::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> >::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> > - see headers/eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h
// [PDB] authentic signature: thiscall void (this: eastl::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> > *; void)
int __thiscall eastl::vector_set_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::vector_unsigned_int_eastl::allocator_::vector_set_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::vector_unsigned_int_eastl::allocator(void *this,int param_1)

{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  void *this_00;
  float10 fVar4;
  
  this_00 = (void *)FUN_0059cac0(*(int *)((int)this + 0x48));
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar4 = FUN_0069b840(*(float *)((int)this_00 + 0x48),*(float *)(*(int *)((int)this + 0x10) + 0x3c)
                       ,fVar1 * 0.001 * *(float *)((int)this_00 + 0x50));
  fVar1 = (float)fVar4;
  FUN_0059b2f0(this_00,(float)fVar4,'\x01');
  fVar2 = *(float *)(*(int *)((int)this + 0x10) + 0x3c);
  uVar3 = CONCAT21((short)((uint)*(int *)((int)this + 0x10) >> 0x10),
                   (fVar1 == fVar2) << 6 | (NAN(fVar1) || NAN(fVar2)) << 2 | 2U | fVar1 < fVar2);
  if (fVar1 == fVar2) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}


// [PDB] `anonymous namespace'::sRandomAxis
// [PDB] authentic signature: near_c cSPVector3 (float)
// [PDB] `anonymous namespace'::sRandomAxis
// [PDB] authentic signature: near_c cSPVector3 (float)
cSPVector3 __fastcall anonymous_namespace_::sRandomAxis(float param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  LPCWSTR pWVar5;
  short *psVar6;
  undefined4 uVar7;
  
  pWVar5 = L"";
  piVar2 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0xc))();
    if (iVar3 == 0x34728492) {
      pWVar5 = (LPCWSTR)(**(code **)(*piVar2 + 0x28))();
    }
  }
  uVar4 = SP::cSPUISpace::SetToolTip(pWVar5);
  if ((char)uVar4 == '\0') {
    psVar6 = &DAT_013ec468;
    piVar2 = (int *)SP::StreamableReadFunc_cSPColorRGB();
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0xc))();
      if (iVar3 == 0x34728492) {
        psVar6 = (short *)(**(code **)(*piVar2 + 0x28))();
      }
    }
    cVar1 = FUN_00932960(psVar6);
    if (cVar1 == '\0') {
      FUN_00634ef0(*(void **)(*(int *)(param_1 + 0x10) + 0xc),0x58b74e8);
      return;
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x3709) = 1;
  FUN_00635350(*(void **)(*(int *)(param_1 + 0x10) + 0xc),0,'\x01');
  eastl::VectorBase_int_eastl::fixed_vector_allocator_4_6_4_0_0_::_VectorBase_int_eastl::fixed_vector_allocator_4_6_4_0_0(*(void **)(*(int *)(param_1 + 0x10) + 0xc),0);
  FUN_00635680(*(void **)(*(int *)(param_1 + 0x10) + 0xc),0);
  iVar3 = FUN_006a2660(DAT_015fd918,0x5d2e91b);
  if (iVar3 == 0) {
    if (0xd < *(uint *)(param_1 + 0x100)) {
      *(undefined4 *)(param_1 + 0x100) = 0;
    }
    uVar7 = *(undefined4 *)(&DAT_01523b74 + *(int *)(param_1 + 0x100) * 4);
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
  }
  else {
    uVar7 = *(undefined4 *)(&DAT_01523b74 + ((iVar3 - 1U) % 0xe) * 4);
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined1 *)(param_1 + 0x7c) = 1;
  }
  SP::Havok::FindCachedShape(*(void **)(*(int *)(param_1 + 4) + 0x360),*(uint *)(*(int *)(param_1 + 4) + 0x364));
  (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(undefined4 *)(param_1 + 0x4c),uVar7,0,1,0);
  eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(*(int *)(param_1 + 4));
  return;
}


// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
undefined4 * __fastcall eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::reserve(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013fec78;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_0093a560(param_1 + 0x3a,5,'\0');
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  return param_1;
}


// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
void __thiscall eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::reserve(eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  FUN_00639b70(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::StreamableWriteFunc<EA::AutoRefCount<SP::cStarRecord> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::StreamableWriteFunc<EA::AutoRefCount<SP::cStarRecord> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
uint __thiscall __thiscall SP::StreamableWriteFunc_EA::AutoRefCount_SP::cStarRecord(void *this,int param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    iVar2 = (int)this + 0x2c;
  }
  else {
    iVar2 = (int)this + 0x44;
  }
  uVar1 = 0;
  do {
    if (param_1 == *(int *)(iVar2 + uVar1 * 4)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  return uVar1 & 0xffffff00;
}


// [PDB] eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator>::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator>::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
void __fastcall eastl::vector_EA::ResourceMan::Key_eastl::sp_vector_allocator_::vector_EA::ResourceMan::Key_eastl::sp_vector_allocator(int param_1)

{
  FUN_00635760(*(void **)(param_1 + 0x34),0x3f434ac);
  FUN_00635760(*(void **)(param_1 + 0x34),0x3fc1740);
  *(byte *)(param_1 + 0x22c1) = *(byte *)(param_1 + 0x22c1) ^ 1;
  return;
}


void __fastcall eastl::vector_EA::ResourceMan::Key_eastl::sp_vector_allocator_::DoRealloc_EA::ResourceMan::Key(int param_1)

{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this,cVar1,cVar2);
  FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_015247d4);
  *(undefined4 *)(param_1 + 0x22e4) = 5;
  return;
}


// [PDB] eastl::copy<SP::cToolObjectData *,SP::cToolObjectData *>
// [PDB] authentic signature: near_c SP::cToolObjectData * (SP::cToolObjectData *, SP::cToolObjectData *, SP::cToolObjectData *)
// [PDB] eastl::copy<SP::cToolObjectData *,SP::cToolObjectData *>
// [PDB] authentic signature: near_c SP::cToolObjectData * (SP::cToolObjectData *, SP::cToolObjectData *, SP::cToolObjectData *)
bool eastl::copy_SP::cToolObjectData_SP::cToolObjectData(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))(0x5664a8b);
  return (bool)('\x01' - (iVar2 != 0));
}


// [PDB] eastl::copy_backward<SP::cCommodityNodeData * *,SP::cCommodityNodeData * *>
// [PDB] authentic signature: near_c SP::cCommodityNodeData * * (SP::cCommodityNodeData * *, SP::cCommodityNodeData * *, SP::cCommodityNodeData * *)
// [PDB] eastl::copy_backward<SP::cCommodityNodeData * *,SP::cCommodityNodeData * *>
// [PDB] authentic signature: near_c SP::cCommodityNodeData * * (SP::cCommodityNodeData * *, SP::cCommodityNodeData * *, SP::cCommodityNodeData * *)
void eastl::copy_backward_SP::cCommodityNodeData_SP::cCommodityNodeData(void)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  int iStack_28;
  char cVar5;
  char cVar6;
  
  cVar6 = '\x01';
  cVar5 = '\0';
  iStack_28 = 0x63bd5e;
  pvVar2 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  iStack_28 = 0x63bd65;
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(pvVar2,cVar5,cVar6);
  pvVar2 = (void *)(DAT_015f8a70 + 0x2c);
  iStack_28 = 0x63bd7c;
  piVar3 = FUN_008105b0(pvVar2,0x5d2bdf8,'\x01');
  iStack_28 = 0x63bd8b;
  (**(code **)(*piVar3 + 0x7c))();
  iStack_28 = 0;
  (**(code **)(*piVar3 + 0x7c))(2);
  piVar3 = FUN_008105b0(pvVar2,0x5006000,'\x01');
  if (piVar3 != (int *)0x0) {
    FUN_006b5060((undefined4 *)&stack0xffffffdc);
    SP::cCivilization::_cCivilization(&stack0xffffffdc,0x7518573e,0x5496b24);
    iVar1 = *piVar3;
    uVar4 = SP::cCivilization::_cCivilization((int)&stack0xffffffdc);
    (**(code **)(iVar1 + 0x80))(uVar4);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(&iStack_28);
  }
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *, eastl::integral_constant<bool,1>)
void __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::DoInsertValue(void *this,char param_1)

{
  int *piVar1;
  
  if (param_1 != '\0') {
    *(undefined1 *)((int)this + 0x18) = 1;
    return;
  }
  FUN_00809c50(*(int **)((int)this + 0xc),0);
  (**(code **)(**(int **)((int)this + 0xc) + 0x108))(this);
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)((int)this + 0x2c),'\x01');
  return;
}


// [PDB] `anonymous namespace'::sPickPlanetKeyForHabitableType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] `anonymous namespace'::sPickPlanetKeyForHabitableType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
void __fastcall anonymous_namespace_::sPickPlanetKeyForHabitableType(SP::cPlanetRecord *param_1)

{
  void *this;
  char cVar1;
  char cVar2;
  int local_20 [2];
  int local_18;
  int local_10 [2];
  int local_8;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this,cVar1,cVar2);
  eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_10,(LPCWSTR)(param_1 + 0x38),0xffffffff);
  *(int *)(DAT_015f7cf4 + 0x18) = local_10[0];
  eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_20,(LPCWSTR)(param_1 + 0x13c),0xffffffff);
  *(int *)(DAT_015f7cf4 + 0x1c) = local_20[0];
  FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_015247a4);
  *(undefined4 *)(param_1 + 0x22e4) = 1;
  if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_20[0]);
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_10[0]);
  }
  return;
}


// [PDB] `anonymous namespace'::sPickPlanetKeyForHabitableType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] `anonymous namespace'::sPickPlanetKeyForHabitableType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
void __fastcall anonymous_namespace_::sPickPlanetKeyForHabitableType(SP::cPlanetRecord *param_1)

{
  int iVar1;
  
  iVar1 = param_1[8];
  if ((1 < param_1[10] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
undefined4 * __thiscall __thiscall SP::DumpPlanetRecord(void *this,byte param_1)

{
  FUN_0063c3f0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
void __thiscall __thiscall SP::DumpPlanetRecord(void *this,undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  uint uVar6;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  uint uStack_18;
  undefined4 **ppuVar7;
  
  puVar3 = param_1;
  uStack_18 = 0x63cb00;
  FUN_0063b270(this,(int)param_1);
  *(undefined4 *)((int)this + 0x34) = puVar3[7];
  uVar2 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined1 *)((int)this + 0x22c0) = 0;
  *(undefined1 *)((int)this + 0x22c1) = 0;
  *(undefined1 *)((int)this + 0x38) = 0;
  *(undefined1 *)((int)this + 0x13c) = 0;
  *(undefined1 *)((int)this + 0x235d) = 0;
  *(undefined1 *)((int)this + 0x235e) = 0;
  piVar4 = DAT_015fd918;
  if (DAT_015fd918 != (int *)0x0) {
    ppuVar7 = &param_1;
    uStack_18 = 0x456f974;
    puStack_1c = (undefined4 *)0x63cb56;
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))();
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puStack_1c = (undefined4 *)0x63cb6e;
      puVar3 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)((int)this + 0x28) = *puVar3;
    }
    puStack_1c = (undefined4 *)&stack0xfffffffc;
    uStack_20 = 0x456f975;
    puStack_24 = (undefined4 *)0x63cb86;
    cVar1 = (**(code **)(*piVar4 + 0x24))();
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 10)) {
      puStack_24 = (undefined4 *)0x63cb9e;
      puVar3 = FUN_0041ea00(unaff_ESI);
      *(undefined4 *)((int)this + 0x1c) = *puVar3;
    }
    puStack_24 = (undefined4 *)&stack0xfffffff4;
    cVar1 = (**(code **)(*piVar4 + 0x24))(0x456f976);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar7 + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(ppuVar7);
      *(undefined4 *)((int)this + 0x20) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))(0x456f977,&stack0xffffffec);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_1c);
      *(undefined4 *)((int)this + 0x24) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))(0x456f978,&puStack_1c);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_24);
      *(undefined4 *)((int)this + 0x2c) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))(0x456f979,&puStack_24);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(param_1);
      *(undefined1 *)((int)this + 0x30) = *(undefined1 *)puVar3;
    }
  }
  *(undefined4 *)((int)this + 0x22c8) = *(undefined4 *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x22cc) = *(undefined4 *)((int)this + 0x20);
  FUN_0063c7f0((int)this);
  uStack_18 = 0x63cc78;
  FUN_006374b0(*(void **)((int)this + 0x34),(undefined4 *)((int)this + 0x22fc));
  uStack_18 = 0x63cc87;
  FUN_00637510(*(void **)((int)this + 0x34),(undefined4 *)((int)this + 0x234c));
  piVar4 = (int *)FUN_0067dd30();
  uStack_18 = 0x63cc9a;
  iVar5 = (**(code **)(*piVar4 + 0x30))();
  uStack_18 = (uint)(iVar5 != 0);
  puStack_1c = (undefined4 *)0x63ccac;
  FUN_00635310(*(void **)((int)this + 0x34));
  puVar3 = (undefined4 *)((int)this + 0x14);
  uStack_18 = 0x63ccb4;
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar6 = 0;
  *(int **)((int)this + 0x22d0) = piVar4;
  *(undefined4 **)((int)this + 0x22d4) = puVar3;
  *(undefined4 **)((int)this + 0x22d8) = &DAT_013ff09c;
  *(undefined4 *)((int)this + 0x22dc) = 0xc;
  *(undefined4 *)((int)this + 0x22e0) = 0;
  if ((piVar4 != (int *)0x0) && (puVar3 != (undefined4 *)0x0)) {
    do {
      uStack_18 = *(undefined4 *)((int)&DAT_013ff09c + uVar6);
      uStack_20 = 0x63cd02;
      puStack_1c = puVar3;
      (**(code **)(*piVar4 + 0x24))();
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x30);
  }
  uStack_18 = 0x63cd14;
  cVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0x30))();
  if (cVar1 != '\0') {
    uStack_18 = 0x63cd1f;
    FUN_0063c8f0((int)this);
  }
  return;
}


// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
void __fastcall __thiscall SP::DumpPlanetRecord(const SP::cPlanetRecord *param_1)

{
  bool bVar1;
  int local_5c [2];
  int local_54;
  int local_4c [2];
  int local_44;
  int local_3c [5];
  int local_28 [5];
  int local_14 [5];
  
  eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_4c,(LPCWSTR)(param_1 + 0x38),0xffffffff);
  *(int *)(DAT_015f7cf4 + 0x18) = local_4c[0];
  eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_5c,(LPCWSTR)(param_1 + 0x13c),0xffffffff);
  bVar1 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar1) {
    FUN_006b5060(local_14);
    FUN_006b5060(local_28);
    FUN_006b5060(local_3c);
    SP::cCivilization::_cCivilization(local_14,0x19f76d11,0x5ca8d97);
    SP::cCivilization::_cCivilization(local_3c,0x19f76d11,0x5ca8d98);
    SP::cCivilization::_cCivilization((int)local_3c);
    SP::cCivilization::_cCivilization((int)local_14);
    FUN_0041e050((undefined4 *)(param_1 + 0x1280),L" %s%s");
    *(undefined4 *)(DAT_015f7cf4 + 0x1c) = *(undefined4 *)(param_1 + 0x1280);
    SP::cCivilization::_cCivilization(local_28,0x19f76d11,0x61b68c1);
    SP::cCivilization::_cCivilization((int)local_28);
    FUN_0041e050((undefined4 *)(param_1 + 0x240),&DAT_013fe12c);
    *(undefined4 *)(DAT_015f7cf4 + 0x58) = *(undefined4 *)(param_1 + 0x240);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_3c);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_28);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
  }
  else {
    *(int *)(DAT_015f7cf4 + 0x1c) = local_5c[0];
    *(undefined2 **)(DAT_015f7cf4 + 0x58) = &DAT_013ec468;
  }
  FUN_00638430(*(void **)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x22e4) = 1;
  if ((2 < (int)(local_54 - local_5c[0] & 0xfffffffeU)) && (local_5c[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_5c[0]);
  }
  if ((2 < (int)(local_44 - local_4c[0] & 0xfffffffeU)) && (local_4c[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_4c[0]);
  }
  return;
}


// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
void __fastcall __thiscall SP::DumpPlanetRecord(const SP::cPlanetRecord *param_1)

{
  int *piVar1;
  undefined *local_34;
  undefined *local_30;
  undefined *local_2c;
  undefined *local_24;
  undefined *local_20;
  undefined *local_1c;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_4;
  
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_14 = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_2c = &DAT_01667bad;
  local_1c = &DAT_01667bad;
  local_c = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x231e) = 1;
  *(undefined1 *)(param_1 + 0x231d) = 0;
  *(undefined1 *)(param_1 + 0x231c) = 0;
  SP::cCastingManager::ShouldActivate(&local_34,&_Format_013f5b98);
  SP::cCastingManager::ShouldActivate(&local_24,&_Format_013f5b98);
  SP::cCastingManager::ShouldActivate(&local_14,&_Format_013f5b98);
  local_4 = 1;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0x55be439);
  anonymous_namespace_::sPickPlanetKeyForHabitableType((int *)&stack0xffffffc0);
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::clear - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::clear - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; void)
void __fastcall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::clear(eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *param_1)

{
  int *piVar1;
  int unaff_EBX;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  LPCWSTR local_a0;
  undefined *local_9c;
  undefined *local_98;
  undefined2 *local_94;
  int iStack_90;
  undefined *local_8c;
  undefined *local_88;
  undefined *local_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined *puStack_6c;
  undefined *puStack_64;
  undefined *puStack_60;
  undefined *puStack_5c;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  int local_10 [2];
  int local_8;
  
  *(undefined1 *)(param_1 + 0x2323) = 1;
  *(undefined1 *)(param_1 + 0x2324) = 0;
  *(undefined1 *)(param_1 + 0x2322) = 0;
  local_8c = &_Src_01667bac;
  local_88 = &_Src_01667bac;
  local_84 = &DAT_01667bad;
  FUN_0063d050(&local_8c);
  local_a0 = (LPCWSTR)(param_1 + 0x38);
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_9c = &_Src_01667bac;
  local_98 = &_Src_01667bac;
  local_94 = &DAT_01667bae;
  eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_10,local_a0,0xffffffff);
  FUN_0041e050(&local_9c,L"%s.avi");
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_10[0]);
  }
  piVar1 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  (**(code **)(*piVar1 + 0x68))(local_9c,&local_ac);
  local_84 = &_Src_01667bac;
  puStack_80 = &_Src_01667bac;
  puStack_7c = &DAT_01667bad;
  puStack_74 = &_Src_01667bac;
  puStack_70 = &_Src_01667bac;
  puStack_6c = &DAT_01667bad;
  puStack_64 = &_Src_01667bac;
  puStack_60 = &_Src_01667bac;
  puStack_5c = &DAT_01667bad;
  puStack_54 = &_Src_01667bac;
  puStack_50 = &_Src_01667bac;
  puStack_4c = &DAT_01667bad;
  puStack_44 = &_Src_01667bac;
  puStack_40 = &_Src_01667bac;
  puStack_3c = &DAT_01667bad;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  puStack_28 = &_Src_01667bac;
  puStack_24 = &_Src_01667bac;
  puStack_20 = &DAT_01667bad;
  SP::cCastingManager::ShouldActivate(&local_84,&_Format_013f5b98);
  SP::cCastingManager::ShouldActivate(&puStack_74,&_Format_013f5b98);
  SP::cCastingManager::ShouldActivate(&puStack_64,&_Format_013f5b98);
  SP::cCastingManager::ShouldActivate(&puStack_54,&_Format_013f5b98);
  SP::cCastingManager::ShouldActivate(&puStack_44,"%s.avi");
  uStack_2c = local_ac;
  SP::cCastingManager::ShouldActivate(&puStack_28,&_Format_013f5b98);
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0x55e8bc8,&local_84,0);
  FUN_0063c750(&iStack_90);
  if ((2 < (int)(local_a8 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    SP::cMeshSimplifier::Simplify(unaff_EBX);
  }
  if ((1 < (int)local_98 - (int)local_a0) && (local_a0 != (LPCWSTR)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_a0);
  }
  return;
}


// [PDB] eastl::vector<SP::cStar *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cStar___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cStar *,eastl::sp_vector_allocator> *; SP::cStar * *, SP::cStar * *)
// [PDB] eastl::vector<SP::cStar *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cStar___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cStar *,eastl::sp_vector_allocator> *; SP::cStar * *, SP::cStar * *)
void __fastcall eastl::vector_SP::cStar_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4000);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4000) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xfa4),*(int *)(param_1 + 0xfa8),
                 *(uint *)(param_1 + 0xfac),*(undefined4 *)(param_1 + 0xfb0));
  }
  anonymous_namespace_::sPickPlanetKeyForBarrenType(param_1 + 0x50);
  (**(code **)(**(int **)(param_1 + 8) + 0xc))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x364),0x4330667,1,1,0);
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::insert - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::insert - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *)
eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>,bool> __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::insert(eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *this, const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *param_1)

{
  undefined4 uVar1;
  void *this_00;
  uint uVar2;
  char cVar3;
  char cVar4;
  int local_14 [5];
  
  FUN_006b5060(local_14);
  uVar1 = FUN_006304e0((int)this + 0x50);
  if ((char)uVar1 != '\0') {
    cVar4 = '\x01';
    cVar3 = '\0';
    this_00 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this_00,cVar3,cVar4);
    FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524c3c);
    *(uint *)((int)this + 0xf98) = (param_1 == '\0') + 4;
    uVar1 = eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar2 = eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
  return uVar2 & 0xffffff00;
}


// [PDB] eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator> *; SP::ExpandedEmpireStarData *, const SP::ExpandedEmpireStarData *)
// [PDB] eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator> *; SP::ExpandedEmpireStarData *, const SP::ExpandedEmpireStarData *)
void __fastcall eastl::vector_SP::ExpandedEmpireStarData_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  void *this;
  char cVar3;
  char cVar4;
  
  piVar1 = (int *)cSPUIMinimapWin::DoMessage();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))();
  }
  piVar1 = (int *)cSPUIMinimapWin::DoMessage();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))(0x3475365);
    (**(code **)(*piVar1 + 0x40))(0x3475381,0x2dd795c);
    (**(code **)(*piVar1 + 0x40))(0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))();
  }
  piVar1 = (int *)FUN_00634e40(*(void **)(param_1 + 0x4c),0x3f67620);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,0);
    FUN_00809c50(piVar1,0);
    cVar4 = '\x01';
    cVar3 = '\x01';
    this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this,cVar3,cVar4);
  }
  FUN_006303a0(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0xf98) = 0;
  return;
}


// [PDB] eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator> *; SP::ExpandedEmpireStarData *, const SP::ExpandedEmpireStarData *)
// [PDB] eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator> *; SP::ExpandedEmpireStarData *, const SP::ExpandedEmpireStarData *)
void __fastcall eastl::vector_SP::ExpandedEmpireStarData_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  FUN_0062fd60(param_1 + 0x50);
  return;
}


// [PDB] eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_SP___anonymous_namespace___eSimpleType_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator> *; SP::`anonymous-namespace'::eSimpleType *, const SP::`anonymous-namespace'::eSimpleType *)
// [PDB] eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_SP___anonymous_namespace___eSimpleType_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator> *; SP::`anonymous-namespace'::eSimpleType *, const SP::`anonymous-namespace'::eSimpleType *)
undefined4 * __thiscall eastl::vector_enum_SP::_anonymous_namespace_::eSimpleType_eastl::sp_vector_allocator_::DoInsertValue(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::hashtable_EA::Audio::Eapd::Symbol_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::intrusive_list_EA::Audio::Eapd::InstanceManager::InstanceNode_EA::Audio::Eapd::FixedHashtableAllocator_20_eastl::use_first_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::intrusive_list_EA::Audio::Eapd::InstanceManager::InstanceNode_eastl::equal_to_EA::Audio::Eapd::Symbol_eastl::hash_EA::Audio::Eapd::Symbol_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013ff508;
  if (*(int *)((int)this + 0x20) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 0x20));
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_SP___anonymous_namespace___eSimpleType_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator> *; SP::`anonymous-namespace'::eSimpleType *, const SP::`anonymous-namespace'::eSimpleType *)
// [PDB] eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_SP___anonymous_namespace___eSimpleType_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator> *; SP::`anonymous-namespace'::eSimpleType *, const SP::`anonymous-namespace'::eSimpleType *)
void __thiscall eastl::vector_enum_SP::_anonymous_namespace_::eSimpleType_eastl::sp_vector_allocator_::DoInsertValue(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0063b270(this,param_1);
  piVar1 = *(int **)((int)this + 0xf2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xf2c) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  *(int *)((int)this + 0x4c) = iVar2;
  *(undefined4 *)((int)this + 0x18) = 0x3fd1227;
  *(undefined4 *)((int)this + 0x1c) = 0x3fd1214;
  *(undefined4 *)((int)this + 0x20) = 0x3fd11fb;
  *(undefined4 *)((int)this + 0x24) = 0x418b841;
  *(undefined4 *)((int)this + 0x28) = 0x3fd120a;
  *(undefined4 *)((int)this + 0x2c) = 0x3fd1203;
  *(undefined4 *)((int)this + 0x34) = 0x2949954d;
  *(undefined4 *)((int)this + 0x38) = 0xd0c86c9a;
  *(undefined4 *)((int)this + 0x3c) = 0x89d6008b;
  *(undefined4 *)((int)this + 0x40) = 0xc4b6e6e0;
  *(undefined4 *)((int)this + 0x44) = 0xc1339ba9;
  *(undefined4 *)((int)this + 0x48) = 0x7f034f46;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 0x20);
  FUN_006339e0((void *)((int)this + 0x50),iVar2);
  *(undefined4 *)((int)this + 0xf50) = 0;
  *(undefined4 *)((int)this + 0xf54) = 0;
  *(undefined1 *)((int)this + 0xf30) = 0;
  *(undefined1 *)((int)this + 0xf31) = 0;
  return;
}


// [PDB] eastl::vector<eastl::pair<cSPVector2,int>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_cSPVector2_int__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<cSPVector2,int>,eastl::sp_vector_allocator> *; eastl::pair<cSPVector2,int> *, const eastl::pair<cSPVector2,int> *)
// [PDB] eastl::vector<eastl::pair<cSPVector2,int>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_cSPVector2_int__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<cSPVector2,int>,eastl::sp_vector_allocator> *; eastl::pair<cSPVector2,int> *, const eastl::pair<cSPVector2,int> *)
void __fastcall eastl::vector_eastl::pair_cSPVector2_int_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  int *piVar1;
  undefined8 uVar2;
  void *this;
  int *piVar3;
  uint uVar4;
  int iVar5;
  LARGE_INTEGER LStack_8;
  
  if (*(int **)(param_1 + 0xf2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xf2c) + 0xc))(0);
    piVar1 = *(int **)(param_1 + 0xf2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xf2c) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar5 = 0;
  uVar4 = 0x44ed103;
  this = (void *)FUN_00401050();
  piVar3 = (int *)eastl::intrusive_list_node::_intrusive_list_node(this,uVar4,iVar5);
  piVar1 = *(int **)(param_1 + 0xf2c);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    *(int **)(param_1 + 0xf2c) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(undefined1 *)(param_1 + 0xf78) = 1;
  if (*(int *)(param_1 + 0xf90) == 1) {
    uVar2 = rdtsc();
    LStack_8.s.HighPart = (LONG)((ulonglong)uVar2 >> 0x20);
    *(int *)(param_1 + 0xf80) = (int)uVar2;
  }
  else {
    QueryPerformanceCounter(&LStack_8);
    *(DWORD *)(param_1 + 0xf80) = LStack_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0xf8c) = 0;
  *(undefined4 *)(param_1 + 0xf88) = 0;
  *(undefined4 *)(param_1 + 0xf84) = LStack_8.s.HighPart;
  return;
}


// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *)
// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *)
void __fastcall eastl::vector_SP::cSPPlantCargoInfo_const_eastl::sp_vector_allocator_::DoInsertValue(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 1;
  *param_1 = (int)&PTR_FUN_013ff51c;
  iVar1 = 0x20;
  piVar3 = param_1;
  do {
    piVar3 = piVar3 + 2;
    if (((param_1[6] & uVar2) != 0) && (*piVar3 != 0)) {
      (**(code **)(*(int *)*piVar3 + 4))();
    }
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = (int)&PTR_SP::Audio::cListener::Update;
  return;
}


// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *)
// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *)
int * __thiscall eastl::vector_SP::cSPPlantCargoInfo_const_eastl::sp_vector_allocator_::DoInsertValue(void *this,byte param_1)

{
  eastl::vector_SP::cSPPlantCargoInfo_const_eastl::sp_vector_allocator_::DoInsertValue(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>, const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>, const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *, eastl::integral_constant<bool,1>)
undefined4 * __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cStarRecord_1_1_::DoInsertValue(void *this,byte param_1)

{
  FUN_0063f2b0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>, const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>, const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *, eastl::integral_constant<bool,1>)
undefined4 * __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cStarRecord_1_1_::DoInsertValue(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x28);
  if ((2 < (int)(*(int *)((int)this + 0x30) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cStar *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cStar *> >,1,1>::insert - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__bdfa3661.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cStar *>,eastl::pair<unsigned int const ,SP::cStar *> *,eastl::pair<unsigned int const ,SP::cStar *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cStar *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cStar *> >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cStar *>,eastl::pair<unsigned int const ,SP::cStar *> *,eastl::pair<unsigned int const ,SP::cStar *> &>, const eastl::pair<unsigned int const ,SP::cStar *> *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cStar *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cStar *> >,1,1>::insert - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__bdfa3661.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cStar *>,eastl::pair<unsigned int const ,SP::cStar *> *,eastl::pair<unsigned int const ,SP::cStar *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cStar *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cStar *> >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cStar *>,eastl::pair<unsigned int const ,SP::cStar *> *,eastl::pair<unsigned int const ,SP::cStar *> &>, const eastl::pair<unsigned int const ,SP::cStar *> *)
void __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cStar_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cStar_1_1_::insert(void *this,undefined4 *param_1)

{
  if (param_1[3] != 0) {
    *(undefined4 *)((int)this + 8) = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 4);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 8);
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 0xc);
    return;
  }
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  *(undefined4 *)((int)this + 0xc) = param_1[2];
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, const EA::AutoRefCount<SP::cStarRecord> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, const EA::AutoRefCount<SP::cStarRecord> *)
void __fastcall eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValue(int *param_1)

{
  (**(code **)(*param_1 + 0xa4))(0);
  (**(code **)(*param_1 + 0xa8))();
  (**(code **)(*param_1 + 0xac))(0);
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, const EA::AutoRefCount<SP::cStarRecord> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, const EA::AutoRefCount<SP::cStarRecord> *)
undefined1 __fastcall eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValue(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))();
  if (iVar1 != -0x4328c177) {
    iVar1 = (**(code **)(*param_1 + 0x24))();
    if (iVar1 != -0x47996137) {
      iVar1 = (**(code **)(*param_1 + 0x24))();
      if (iVar1 != 0x37148141) {
        iVar1 = (**(code **)(*param_1 + 0x24))();
        if (iVar1 != 0x4f684a4) {
          return *(undefined1 *)((int)param_1 + 0x26);
        }
      }
    }
  }
  return 0;
}


// [PDB] eastl::vector<SP::cStarRecord *,eastl::allocator>::insert - see headers/eastl/vector_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cStarRecord * * (this: eastl::vector<SP::cStarRecord *,eastl::allocator> *; SP::cStarRecord * *, SP::cStarRecord * *)
// [PDB] eastl::vector<SP::cStarRecord *,eastl::allocator>::insert - see headers/eastl/vector_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cStarRecord * * (this: eastl::vector<SP::cStarRecord *,eastl::allocator> *; SP::cStarRecord * *, SP::cStarRecord * *)
undefined4 __fastcall eastl::vector_SP::cStarRecord_eastl::allocator_::insert(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00414e10(*(int *)(param_1 + 0x1c));
    return uVar1;
  }
  return 0;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, unsigned int, const EA::AutoRefCount<SP::cStarRecord> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, unsigned int, const EA::AutoRefCount<SP::cStarRecord> *)
undefined4 __fastcall eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValues(int param_1)

{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    lVar1 = FUN_005508a0(*(int *)(param_1 + 0x1c));
    if (lVar1 == -1) {
      return 1;
    }
  }
  return 0;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, unsigned int, const EA::AutoRefCount<SP::cStarRecord> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, unsigned int, const EA::AutoRefCount<SP::cStarRecord> *)
undefined4 __cdecl eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValues(undefined4 *param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int **ppiVar4;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = (int *)0x0;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar3 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar3 + 4))();
  }
  local_c = *param_1;
  local_4 = param_1[2];
  ppiVar4 = &local_10;
  local_8 = 0x30bdee3;
  puVar2 = (uint *)(**(code **)(*piVar1 + 0xc))(&local_c,ppiVar4,0,0,0,0);
  if ((char)puVar2 != '\0') {
    if (ppiVar4 == (int **)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*(code *)(*ppiVar4)[3])(0x30bdee3);
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)();
      }
    }
    FUN_005507a0((int)piVar3);
    puVar2 = (uint *)FUN_005507a0((int)piVar3);
    if ((*puVar2 & puVar2[1]) != 0xffffffff) {
      if (piVar3 != (int *)0x0) {
        puVar2 = (uint *)(**(code **)(*piVar3 + 4))();
      }
      if (ppiVar4 != (int **)0x0) {
        puVar2 = (uint *)(*(code *)(*ppiVar4)[1])();
      }
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
    if (piVar3 != (int *)0x0) {
      puVar2 = (uint *)(**(code **)(*piVar3 + 4))();
    }
  }
  if (ppiVar4 != (int **)0x0) {
    puVar2 = (uint *)(*(code *)(*ppiVar4)[1])();
  }
  return (uint)puVar2 & 0xffffff00;
}


// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,6,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_6_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,6,4,0,0> > *; int *, unsigned int, const int *)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,6,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_6_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,6,4,0,0> > *; int *, unsigned int, const int *)
undefined4 __fastcall eastl::vector_int_eastl::fixed_vector_allocator_4_6_4_0_0_::DoInsertValues(int *param_1)

{
  uint in_EAX;
  
  if (param_1[7] != 0) {
    in_EAX = eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValues(param_1 + 1);
    if ((char)in_EAX != '\0') {
      in_EAX = (**(code **)(*param_1 + 0x68))();
      if ((char)in_EAX != '\0') {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}


// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)
void __fastcall eastl::vector_int_eastl::fixed_vector_allocator_4_7_4_0_0_::DoInsertValues(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = &PTR_purecall_013f1ab0;
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_013ff648;
  param_1[4] = &PTR_anonymous_namespace_::cEffectMapCommand::Execute;
  param_1[5] = &PTR_LAB_01462730;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  param_1[0xb] = 2;
  param_1[0xf] = 0;
  puVar1 = param_1 + 0x16;
  param_1[0x14] = puVar1;
  param_1[0x11] = puVar1;
  param_1[0x10] = puVar1;
  param_1[0x12] = param_1 + 0x1b;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return;
}


// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)
void __fastcall eastl::vector_int_eastl::fixed_vector_allocator_4_7_4_0_0_::DoInsertValues(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_013ff648;
  param_1[4] = &PTR_anonymous_namespace_::cEffectMapCommand::Execute;
  param_1[5] = &PTR_LAB_01462730;
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (iVar1 != param_1[0x14])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  FUN_006412a0(param_1);
  return;
}


// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)
undefined4 * __thiscall eastl::vector_int_eastl::fixed_vector_allocator_4_7_4_0_0_::DoInsertValues(void *this,byte param_1)

{
  eastl::vector_int_eastl::fixed_vector_allocator_4_7_4_0_0_::DoInsertValues(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::FlushPlanetRecords(SP::cStarManager *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  *(int **)(param_1 + 100) = piVar1;
  *(int *)(param_1 + 0x68) = iVar2;
  *(undefined **)(param_1 + 0x6c) = &DAT_013ff74c;
  *(undefined4 *)(param_1 + 0x70) = 1;
  *(undefined4 *)(param_1 + 0x74) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    (**(code **)(*piVar1 + 0x24))(iVar2,0x4249453);
  }
  return;
}




// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::FlushPlanetRecords(SP::cStarManager *param_1)

{
  return *(undefined1 *)(param_1 + 0xa10);
}







// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::FlushPlanetRecords(SP::cStarManager *param_1)

{
  return *(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 4;
}




// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::FlushPlanetRecords(SP::cStarManager *param_1)

{
  if ((*(int *)(param_1 + 0x78) == *(int *)(param_1 + 0x7c)) &&
     (*(int **)(param_1 + 0x8c) == (int *)(param_1 + 0x8c))) {
    return 1;
  }
  return 0;
}










// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall SP::cStarManager::CommitPlanetRecords(SP::cStarManager *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    SP::cStarManager::CommitPlanetRecords((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if (param_1[7] != 0) {
      (**(code **)(*(int *)(param_1[7] + 0x10) + 4))();
    }
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar1;
  }
  return;
}







// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::CommitPlanetRecords(SP::cStarManager *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar2[5] != 0) {
      (**(code **)(*(int *)(puVar2[5] + 0x10) + 4))();
    }
    *puVar2 = param_1[2];
    param_1[2] = puVar2;
    puVar2 = puVar1;
  }
  return;
}




// [PDB] SP::cStarManager::cStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::cStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::cStarManager(SP::cStarManager *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 0x8c); puVar1 != (undefined4 *)(param_1 + 0x8c);
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}








































// [PDB] SP::cStarManager::GetDefaultTerrainThemeFlora - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const EA::ResourceMan::Key *, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::GetDefaultTerrainThemeFlora - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const EA::ResourceMan::Key *, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
void __thiscall __thiscall SP::cStarManager::GetDefaultTerrainThemeFlora(SP::cStarManager *this, const EA::ResourceMan::Key *param_1, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *local_4;
  
  puVar1 = param_1;
  local_4 = (int *)0x0;
  piVar2 = (int *)cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x48),(int *)&param_1,param_1);
  if (*piVar2 == (int)this + 0x4c) {
    cSPUIMinimapWin::HandleMessage((void *)((int)this + 0xa14),(int *)&param_1,puVar1);
    if ((param_1 != (uint *)((int)this + 0xa18)) &&
       (piVar2 = (int *)param_1[7], piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x50))();
      FUN_00643e70(this,puVar1,piVar2);
      return;
    }
    if (param_2 == '\0') {
      SP::cStarManager::PickPlantSpecies((void *)((int)this + 0x78),puVar1);
      return;
    }
    uVar3 = FUN_00643db0(this,puVar1[1],(int *)&local_4);
    piVar2 = local_4;
    if ((char)uVar3 != '\0') {
      (**(code **)(*local_4 + 4))(puVar1);
      FUN_00643e70(this,puVar1,piVar2);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(piVar2[4] + 4))();
    }
  }
  return;
}




// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
void __thiscall __thiscall SP::cStarManager::PickSpecies(SP::cStarManager *this, SP::cPlanetRecord *param_1, SP::cStarManager::tGenerationPreferences *param_2)

{
  int *piVar1;
  
  piVar1 = FUN_00643a40((void *)((int)this + 0x10),&param_1);
  *piVar1 = param_2;
  return;
}




// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
void __thiscall __thiscall SP::cStarManager::PickSpecies(SP::cStarManager *this, SP::cPlanetRecord *param_1, SP::cStarManager::tGenerationPreferences *param_2)

{
  int *piVar1;
  
  piVar1 = FUN_00643a40((void *)((int)this + 0x2c),&param_1);
  *piVar1 = param_2;
  return;
}




// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
void __thiscall __thiscall SP::cStarManager::PickSpecies(SP::cStarManager *this, SP::cPlanetRecord *param_1, SP::cStarManager::tGenerationPreferences *param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)((int)this + 0xa10) = 0;
  FUN_00643940((int)this);
  if (param_1 != (int *)0x0) {
    if (param_2 == '\0') {
      SP::cStarManager::CommitPlanetRecords((void *)((int)this + 0x78),param_1[1] - *param_1 >> 4);
    }
    else {
      SP::cStarManager::PickAnimalSpecies((void *)((int)this + 0x78),0xffffffff);
    }
    iVar1 = param_1[1] - *param_1 >> 4;
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        SP::cStarManager::GetDefaultTerrainThemeFlora(this,(uint *)(*param_1 + iVar2),param_2);
        iVar2 = iVar2 + 0x10;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}







// [PDB] SP::cStarManager::PreLoad - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::PreLoad - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::PreLoad(SP::cStarManager *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar2 = 0x12;
  (**(code **)(*piVar1 + 0x14))(0x12a93f05,&stack0xffffffff,0,uVar3);
  return uVar2;
}








































// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
void __fastcall __thiscall SP::cPlanetRecord::_cPlanetRecord(SP::cPlanetRecord *param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar4 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc);
  iVar5 = iVar4 >> 0x1f;
  uVar6 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (iVar4 / 0x14 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      piVar3 = *(int **)(iVar5 + 0x10 + *(int *)(param_1 + 0xcc));
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      if (piVar3 != (int *)0x0) {
        puVar1 = (uint *)(**(code **)(*piVar3 + 0x40))();
        local_18 = *puVar1;
        local_14 = puVar1[1];
        local_10 = puVar1[2];
      }
      uVar2 = FUN_00644910(&local_18);
      if ((char)uVar2 == '\0') {
        *(undefined4 *)(param_1 + 0x230) = 7;
        FUN_00809db0(param_1 + 4,&local_c);
        return;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x14;
    } while (uVar6 < (uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0x14));
  }
  piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  (**(code **)(*piVar3 + 0x4c))(0,*(undefined4 *)(param_1 + 100));
  SP::cStarManager::StartNewGame(param_1);
  return;
}




// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
void __fastcall __thiscall SP::cPlanetRecord::_cPlanetRecord(SP::cPlanetRecord *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x228) != 0) {
    bVar1 = FUN_00666480(*(int *)(param_1 + 0x228));
    if (bVar1) {
      piVar2 = (int *)FUN_0067de40();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x20))();
      (**(code **)(*piVar2 + 0x34))(*(undefined4 *)(*(int *)(param_1 + 0x228) + 0x28),0);
      puVar3 = (undefined4 *)&DAT_01525894;
      goto LAB_006452a5;
    }
  }
  puVar3 = (undefined4 *)&DAT_015258a0;
LAB_006452a5:
  FUN_00809db0(param_1 + 4,puVar3);
  *(undefined4 *)(param_1 + 0x230) = 5;
  return;
}




// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
void __fastcall __thiscall SP::cPlanetRecord::_cPlanetRecord(SP::cPlanetRecord *param_1)

{
  if ((*(int *)(param_1 + 0xcc) != *(int *)(param_1 + 0xd0)) &&
     ((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0x14 == 1)) {
    return *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
  }
  return 0;
}




// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
void __fastcall __thiscall SP::cPlanetRecord::_cPlanetRecord(SP::cPlanetRecord *param_1)

{
  if ((*(int *)(param_1 + 0xcc) != *(int *)(param_1 + 0xd0)) &&
     ((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0x14 == 1)) {
    return *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x10);
  }
  return 0;
}
















// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall __thiscall SP::cPlanetRecord::Read(SP::cPlanetRecord *this, SP::cIObjectDatabaseIStream *param_1)

{
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))();
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall __thiscall SP::cPlanetRecord::Read(SP::cPlanetRecord *this, SP::cIObjectDatabaseIStream *param_1)

{
  int unaff_ESI;
  undefined4 in_stack_ffffffec;
  
  if (*(int *)((int)this + 0xb0) != 0) {
    FUN_006b5060((undefined4 *)&stack0xffffffec);
    if ((param_1 == (short *)0x0) || (*param_1 == 0)) {
      FUN_006a1360(*(int **)((int)this + 0x194),0x344ec74e,&stack0xffffffec,unaff_ESI,
                   in_stack_ffffffec);
      param_1 = (short *)SP::cCivilization::_cCivilization((int)&stack0xffffffec);
    }
    (**(code **)(**(int **)((int)this + 0xb0) + 0x80))(param_1);
    FUN_00644eb0((int)this);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffe8);
  }
  return;
}




// [PDB] eastl::map<unsigned int,EA::AutoRefCount<SP::cPropertyList>,eastl::less<unsigned int>,eastl::allocator>::operator[] - see headers/eastl/map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cPropertyList> * (this: eastl::map<unsigned int,EA::AutoRefCount<SP::cPropertyList>,eastl::less<unsigned int>,eastl::allocator> *; const unsigned int *)
// [PDB] eastl::map<unsigned int,EA::AutoRefCount<SP::cPropertyList>,eastl::less<unsigned int>,eastl::allocator>::operator[] - see headers/eastl/map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cPropertyList> * (this: eastl::map<unsigned int,EA::AutoRefCount<SP::cPropertyList>,eastl::less<unsigned int>,eastl::allocator> *; const unsigned int *)
int __fastcall eastl::map_unsigned_int_EA::AutoRefCount_SP::cPropertyList_eastl::less_unsigned_int_eastl::allocator_::operator(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c0);
  if (iVar1 == 0) {
    iVar1 = FUN_00401030();
    iVar1 = FUN_00645cc0(iVar1);
    if (iVar1 == 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cPlanet> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cPlanet> *)
void __fastcall eastl::vector_EA::AutoRefCount_SP::cPlanet_eastl::sp_vector_allocator_::push_back(int param_1)

{
  int iVar1;
  void *this;
  short *psVar2;
  int *piVar3;
  
  *(undefined1 *)(param_1 + 0x24d) = 0;
  this = DAT_015ee298;
  if ((*(int *)(param_1 + 0xcc) != *(int *)(param_1 + 0xd0)) &&
     ((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0x14 == 1)) {
    iVar1 = *(int *)(param_1 + 0xcc);
    if (*(uint *)(iVar1 + 0x10) != 0) {
      if (iVar1 == *(int *)(param_1 + 0xd0)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(~-(uint)((*(int *)(param_1 + 0xd0) - iVar1) / 0x14 != 1) &
                        *(uint *)(iVar1 + 0x10));
      }
      psVar2 = (short *)(**(code **)(*piVar3 + 0xc))();
      eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPCreatureSpeciesMission_::_pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPCreatureSpeciesMission(this,psVar2);
    }
  }
  FUN_00809db0(param_1 + 4,(undefined4 *)&DAT_0152584c);
  *(undefined4 *)(param_1 + 0x230) = 2;
  *(undefined1 *)(param_1 + 0x24e) = 1;
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoNukeSubtree - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,SP::EmpireStarData> > *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoNukeSubtree - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,SP::EmpireStarData> > *)
void __fastcall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::EmpireStarData_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::EmpireStarData_1_1_::DoNukeSubtree(int param_1)

{
  char cVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x24d) = 1;
  piVar2 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  cVar1 = (**(code **)(*piVar2 + 0x58))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*piVar2 + 0x24))();
    if (cVar1 == '\0') {
      eastl::vector_EA::AutoRefCount_SP::cPlanet_eastl::sp_vector_allocator_::push_back(param_1);
      return;
    }
  }
  piVar2 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  (**(code **)(*piVar2 + 0x44))();
  *(undefined4 *)(param_1 + 0x230) = 0;
  return;
}
































// [PDB] SP::cStarManager::CheckPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; SP::cStarRecord *)
// [PDB] SP::cStarManager::CheckPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; SP::cStarRecord *)
bool8 __thiscall __thiscall SP::cStarManager::CheckPlanets(SP::cStarManager *this, SP::cStarRecord *param_1)

{
  FUN_00647f40(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cStarManager::CheckPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; SP::cStarRecord *)
// [PDB] SP::cStarManager::CheckPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; SP::cStarRecord *)
void __fastcall __thiscall SP::cStarManager::CheckPlanets(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = FUN_00646140(puVar2,puVar2,puVar1);
  FUN_00645ff0((uint)puVar3,param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
}



















// [PDB] operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
// [PDB] operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
void __fastcall operator_cIObjectDatabaseIStream_sp_vector_allocator(int param_1)

{
  FUN_0064aba0(*(int *)(param_1 + 0x19c));
  return;
}








// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::DumpStarManager(SP::cStarManager *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  void *this;
  int *piVar4;
  uint uVar5;
  undefined4 local_14 [2];
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if ((*(int *)((int)param_1 + 0xcc) != *(int *)((int)param_1 + 0xd0)) &&
     ((*(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc)) / 0x14 == 1)) {
    iVar3 = *(int *)((int)param_1 + 0xcc);
    if (*(uint *)(iVar3 + 0x10) != 0) {
      if (iVar3 == *(int *)((int)param_1 + 0xd0)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(~-(uint)((*(int *)((int)param_1 + 0xd0) - iVar3) / 0x14 != 1) &
                        *(uint *)(iVar3 + 0x10));
      }
      puVar2 = (undefined4 *)(**(code **)(*piVar4 + 0x40))();
      local_c = *puVar2;
      local_8 = puVar2[1];
      local_4 = puVar2[2];
    }
  }
  iVar3 = *(int *)(*(int *)((int)param_1 + 0x160) + *(int *)((int)param_1 + 0x164) * 4);
  piVar4 = (int *)FUN_00645ed0((void *)((int)param_1 + 0x15c),local_14,&local_8);
  if (*piVar4 != iVar3) {
    puVar2 = (undefined4 *)FUN_00646f40((void *)((int)param_1 + 0x15c),&local_8);
    cVar1 = (**(code **)(*(int *)*puVar2 + 8))(&local_c,0);
    if (cVar1 != '\0') {
      FUN_0064a400(param_1,0,'\0','\0');
      return;
    }
  }
  *(undefined1 *)((int)param_1 + 0x234) = 1;
  iVar3 = FUN_00401030();
  if ((*(int **)(iVar3 + 0x80) != (int *)0x0) && (*(int *)(iVar3 + 0x5c) != 0)) {
    (**(code **)(**(int **)(iVar3 + 0x80) + 0x7c))(1,1);
    (**(code **)(**(int **)(iVar3 + 0x80) + 0x7c))(0x40,1);
    (**(code **)(**(int **)(iVar3 + 0x5c) + 0xe8))(*(undefined4 *)(iVar3 + 0x80));
    *(undefined1 *)(iVar3 + 0x1f) = 1;
  }
  if (*(int **)((int)param_1 + 0x17c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x17c) + 0xc))(0);
    piVar4 = *(int **)((int)param_1 + 0x17c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x17c) = 0;
      (**(code **)(*piVar4 + 4))();
    }
  }
  iVar3 = 1;
  uVar5 = 0x4cf52822;
  this = (void *)FUN_00401050();
  piVar4 = (int *)eastl::intrusive_list_node::_intrusive_list_node(this,uVar5,iVar3);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)();
    (**(code **)(*piVar4 + 4))();
    return;
  }
  FUN_0064acd0(param_1);
  return;
}




// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::DumpStarManager(SP::cStarManager *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *local_14;
  int *local_10;
  int *local_c;
  
  if (((*(char *)((int)param_1 + 0x1ac) != '\0') && (*(void **)((int)param_1 + 200) != (void *)0x0))
     && (uVar4 = FUN_00656740(*(void **)((int)param_1 + 200),2), (char)uVar4 != '\0')) {
    SP::cStarManager::DumpStarManager(param_1);
    return;
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x1a0);
  if (((puVar1 != (undefined4 *)0x0) || (*(int *)((int)param_1 + 0x1a4) != 0)) &&
     (*(int *)((int)param_1 + 0xcc) != *(int *)((int)param_1 + 0xd0))) {
    puVar2 = *(undefined4 **)((int)param_1 + 0x1a4);
    iVar6 = *(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc);
    iVar7 = iVar6 >> 0x1f;
    uVar4 = 0;
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    if (iVar6 / 0x14 + iVar7 != iVar7) {
      iVar7 = 0;
      do {
        piVar5 = *(int **)(*(int *)((int)param_1 + 0xcc) + 0x10 + iVar7);
        piVar3 = local_10;
        if ((piVar5 != (int *)0x0) &&
           (piVar5 = (int *)(**(code **)(*piVar5 + 0x40))(), piVar3 = local_10, *piVar5 != 0)) {
          if (local_10 < local_c) {
            piVar3 = local_10 + 3;
            if (local_10 != (int *)0x0) {
              *local_10 = *piVar5;
              local_10[1] = piVar5[1];
              local_10[2] = piVar5[2];
            }
          }
          else {
            FUN_004e3e10(&local_14,local_10,piVar5);
            piVar3 = local_10;
          }
        }
        local_10 = piVar3;
        uVar4 = uVar4 + 1;
        iVar7 = iVar7 + 0x14;
      } while (uVar4 < (uint)((*(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc)) / 0x14
                             ));
    }
    FUN_0064a400(param_1,0,'\0','\0');
    if (puVar1 != (undefined4 *)0x0) {
      if (local_14 == local_10) {
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        (**(code **)*puVar1)(&uStack_20);
      }
      else {
        (**(code **)*puVar1)(local_14);
      }
    }
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(&local_14);
    }
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      SP::cMeshSimplifier::Simplify((int)local_14);
    }
  }
  return;
}







// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::DumpStarManager(SP::cStarManager *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iStack_c;
  uint uStack_8;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  if (*(int *)((int)param_1 + 0x1a8) == 0x54acb9f1) {
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    puVar4 = (undefined *)(**(code **)(*piVar3 + 0x38))();
    if (puVar4 != &DAT_00dbdba1) {
      bubble_max_up_2(*(void **)((int)param_1 + 200),0,(int *)0x0,0);
      if ((*(int *)((int)param_1 + 0x1a0) != 0) || (*(int *)((int)param_1 + 0x1a4) != 0)) {
        *(undefined1 *)((int)param_1 + 0x24c) = 1;
      }
      SP::cStarManager::DumpStarManager(param_1);
      return;
    }
  }
  if (*(char *)((int)param_1 + 0x1c7) != '\0') {
    FUN_0050f740((void *)((int)param_1 + 0xe4),*(undefined4 **)((int)param_1 + 0xe4),
                 *(undefined4 **)((int)param_1 + 0xe8));
    iVar8 = *(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc);
    iVar7 = iVar8 >> 0x1f;
    uVar9 = 0;
    if (iVar8 / 0x14 + iVar7 != iVar7) {
      iStack_c = 0;
      do {
        piVar3 = *(int **)(iStack_c + 0x10 + *(int *)((int)param_1 + 0xcc));
        if (piVar3 != (int *)0x0) {
          puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x40))();
          uVar6 = FUN_004bbe90(puVar5[1]);
          if (((char)uVar6 != '\0') || (uVar6 = anonymous_namespace_::GetTimeOfDay(puVar5[1]), (char)uVar6 != '\0')) {
            uStack_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"AssetBrowser",0x811c9dc5,1);
            uStack_4 = 0x101;
            uStack_2 = 0;
            piVar3 = (int *)FUN_00401010();
            cVar2 = (**(code **)(*piVar3 + 0x18))(puVar5);
            if (cVar2 == '\0') {
              puVar1 = *(undefined4 **)((int)param_1 + 0xe8);
              if (puVar1 < *(undefined4 **)((int)param_1 + 0xec)) {
                *(undefined4 **)((int)param_1 + 0xe8) = puVar1 + 3;
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = *puVar5;
                  puVar1[1] = puVar5[1];
                  puVar1[2] = puVar5[2];
                }
              }
              else {
                FUN_004e3e10((void *)((int)param_1 + 0xe4),puVar1,puVar5);
              }
            }
            piVar3 = (int *)FUN_00401010();
            cVar2 = (**(code **)(*piVar3 + 0x4c))(puVar5,&iStack_c);
            if (cVar2 != '\0') {
              piVar3 = (int *)FUN_00401010();
              cVar2 = (**(code **)(*piVar3 + 0x1c))(puVar5,1);
              if (cVar2 == '\0') {
                *(undefined1 *)((int)param_1 + 0x1c8) = 1;
              }
            }
          }
        }
        iStack_c = iStack_c + 0x14;
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)((*(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc)) / 0x14
                             ));
    }
    if (*(char *)((int)param_1 + 0x1c8) != '\0') {
      iVar7 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      SP::DoCivCommAction(iVar7);
      if ((*(int **)((int)param_1 + 0x80) != (int *)0x0) && (*(int *)((int)param_1 + 0x5c) != 0)) {
        (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))(1,1);
        (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))(0x40,1);
        (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xe8))(*(undefined4 *)((int)param_1 + 0x80));
        *(undefined1 *)((int)param_1 + 0x1f) = 1;
      }
      return;
    }
  }
  SP::cStarManager::DumpStarManager(param_1);
  return;
}




// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, unsigned int, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, unsigned int, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
undefined4 * __fastcall eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::DoInsertValues(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013ff9fc;
  param_1[1] = &PTR_LAB_013ff9ec;
  FUN_00996cc0(param_1 + 3,&LAB_00623f40);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  (**(code **)param_1[3])();
  return param_1;
}


// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, unsigned int, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, unsigned int, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
undefined4 * __thiscall eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::DoInsertValues(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013ff9fc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013ff9ec;
  if (*(int **)((int)this + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x74) + 4))();
  }
  if (*(int **)((int)this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x70) + 4))();
  }
  SP::PICK_UP_OBJECT_Activate((undefined4 *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
void __thiscall eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::DoInsertValue(void *this,undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_00996d40((void *)((int)this + 0xc),(ushort *)PTR_u_CommentsFrame_015258dc);
  if (uVar1 != 0) {
    (**(code **)(*(int *)(uVar1 + 4) + 0x7c))(1,param_1);
  }
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x70) + 0xf0))(0x561dd60,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))(1,param_1);
  }
  return;
}








// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::cStarManagerCommand::Execute(SP::cStarManagerCommand *this, EA::ArgScript::cArguments *param_1)

{
  *(undefined1 *)((int)this + 0x1b8) = param_1;
  return;
}










// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::cStarManagerCommand::Execute(SP::cStarManagerCommand *this, EA::ArgScript::cArguments *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if ((param_1 < (uint)(*(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5)) &&
     (*(int *)((int)this + 0x2c) != 0)) {
    fVar1 = *(float *)((int)this + 0x108);
    fVar2 = *(float *)(param_1 * 0x20 + 0x18 + *(int *)((int)this + 0xe8));
    fVar3 = *(float *)((int)this + 0x184);
    param_1 = (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x10) + 0x38))();
    if ((fVar3 <= fVar1 + fVar2) &&
       (fVar2 <= (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 4)) +
                 *(float *)((int)this + 0x184))) {
      return CONCAT31((int3)(param_1 >> 8),1);
    }
  }
  return param_1 & 0xffffff00;
}




// [PDB] SP::ValidateStarterLoc
// [PDB] authentic signature: near_c bool8 (SP::cStarRecord *)
// [PDB] SP::ValidateStarterLoc
// [PDB] authentic signature: near_c bool8 (SP::cStarRecord *)
void __thiscall __thiscall SP::ValidateStarterLoc(void *this,int param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  char unaff_retaddr;
  uint3 in_stack_00000009;
  
  piVar2 = (int *)FUN_0066a800(param_1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  bVar4 = false;
  if (*(int *)((int)this + 0x1a0) == param_1) {
    if (piVar2 != (int *)0x0) {
      bVar4 = (char)piVar2[8] == '\0';
    }
  }
  else {
    *(int *)((int)this + 0x1a0) = param_1;
    bVar4 = false;
  }
  if (param_2 != '\0') {
    bVar4 = true;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  *(bool *)(piVar2 + 8) = bVar4;
  *(undefined1 *)((int)this + 0x1e8) = 1;
  if (((param_1 != 0x18) &&
      (piVar3 = *(int **)((int)this + param_1 * 4 + 0x80), piVar3 != (int *)0x0)) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0x8ed27e7a), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x28))(4,1);
    (**(code **)(*piVar3 + 0x28))(0x20,1);
  }
  _param_2 = CONCAT31(in_stack_00000009,1);
  if ((undefined4 *)piVar2[3] != (undefined4 *)piVar2[4]) {
    cVar1 = (**(code **)(**(int **)piVar2[3] + 0x1c))();
    if (cVar1 == '\0') {
      if (bVar4 != false) goto LAB_0064ec2b;
    }
    else if (bVar4 == false) goto LAB_0064ec2b;
    _param_2 = (uint)in_stack_00000009 << 8;
  }
LAB_0064ec2b:
  if (((param_1 != 0x18) && (*(int *)((int)this + param_1 * 4 + 0x80) != 0)) &&
     ((*(int **)((int)this + 0x78) != (int *)0x0 &&
      ((*(int *)((int)this + 0x7c) != 0 && (*(int *)((int)this + 0x74) != 0)))))) {
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))(1,_param_2);
    (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))(1,unaff_retaddr == '\0');
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x74) + 0x10))();
    (**(code **)(*piVar3 + 0xdc))(*(undefined4 *)((int)this + 0x74));
    (**(code **)(**(int **)((int)this + param_1 * 4 + 0x80) + 0xd8))
              (*(undefined4 *)((int)this + 0x74));
  }
  (**(code **)(*piVar2 + 8))();
  return;
}














// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::GenerateSol(SP::cStarManager *param_1)

{
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_006720e0(*(int *)(param_1 + 0xe4));
    return;
  }
  return;
}




// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::GenerateSol(SP::cStarManager *param_1)

{
  if (*(int *)(param_1 + 0x19c) == 0) {
    return *(undefined1 *)(param_1 + 0x1b8);
  }
  if ((*(char *)(param_1 + 0x1b8) != '\0') && (*(char *)(*(int *)(param_1 + 0x19c) + 0x16) != '\0'))
  {
    return 1;
  }
  return 0;
}

















































// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::GenerateSol(SP::cStarManager *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_c;
  
  if (*(int *)((int)param_1 + 0x194) == 0) {
    uVar2 = (*(int *)((int)param_1 + 0xec) - *(int *)((int)param_1 + 0xe8) >> 5) - 1;
    uVar5 = 0xffffffff;
    local_c = -1;
  }
  else {
    uVar2 = 0;
    uVar5 = *(int *)((int)param_1 + 0xec) - *(int *)((int)param_1 + 0xe8) >> 5;
    local_c = 1;
  }
  if (uVar2 != uVar5) {
    iVar3 = uVar2 << 5;
    do {
      piVar1 = *(int **)(*(int *)((int)param_1 + 0xe8) + 0x10 + iVar3);
      uVar4 = SP::cStarManagerCommand::Execute(param_1,uVar2);
      if (((((char)uVar4 == '\0') && (piVar1 != (int *)0x0)) &&
          (*(char *)((int)piVar1 + 0xf5) != '\0')) &&
         (*(int *)((int)param_1 + 0xe8) + iVar3 != *(int *)((int)param_1 + 0xfc))) {
                    // WARNING: Could not recover jumptable at 0x0064fcfa. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x34))();
        return;
      }
      uVar2 = uVar2 + local_c;
      iVar3 = iVar3 + local_c * 0x20;
    } while (uVar2 != uVar5);
  }
  return;
}




// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::GenerateSol(SP::cStarManager *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)((int)param_1 + 0x194) == 0) {
    uVar3 = (*(int *)((int)param_1 + 0xec) - *(int *)((int)param_1 + 0xe8) >> 5) - 1;
    uVar5 = 0xffffffff;
    local_c = -1;
  }
  else {
    uVar3 = 0;
    uVar5 = *(int *)((int)param_1 + 0xec) - *(int *)((int)param_1 + 0xe8) >> 5;
    local_c = 1;
  }
  if (uVar3 != uVar5) {
    local_8 = uVar3 << 5;
    uVar6 = uVar3;
    do {
      iVar1 = *(int *)(local_8 + 0x10 + *(int *)((int)param_1 + 0xe8));
      uVar3 = SP::cStarManagerCommand::Execute(param_1,uVar6);
      if (((((char)uVar3 != '\0') && (iVar1 != 0)) && (*(char *)(iVar1 + 0xf4) != '\0')) &&
         (*(char *)(iVar1 + 0xf5) == '\0')) {
        cVar2 = sap_update_deferred_3(iVar1);
        uVar3 = CONCAT31(extraout_var,cVar2);
        if (cVar2 == '\0') {
          uVar4 = FUN_00659270(iVar1);
          *(bool *)((int)param_1 + 0x100) = (char)uVar4 == '\0';
          *(uint *)((int)param_1 + 0xfc) = uVar6 * 0x20 + *(int *)((int)param_1 + 0xe8);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      uVar6 = uVar6 + local_c;
      local_8 = local_8 + local_c * 0x20;
    } while (uVar6 != uVar5);
  }
  return uVar3 & 0xffffff00;
}




// [PDB] SP::cStarManager::GeneratePlanetType - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall __thiscall SP::ePlanetType(this: SP::cStarManager *; eastl::bitset<7> *)
// [PDB] SP::cStarManager::GeneratePlanetType - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall __thiscall SP::ePlanetType(this: SP::cStarManager *; eastl::bitset<7> *)
SP::ePlanetType __thiscall __thiscall SP::cStarManager::GeneratePlanetType(SP::cStarManager *this, eastl::bitset<7> *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return *(int *)((int)this + 0xe8);
  }
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5;
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)((int)this + 0xe8) + 0x10);
    do {
      if (*piVar3 == param_1) {
        if (iVar2 == -1) {
          return 0;
        }
        return iVar2 * 0x20 + *(int *)((int)this + 0xe8);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 8;
    } while (iVar2 < iVar1);
  }
  return 0;
}




// [PDB] SP::cStarManager::ActivatePlanetRecordsForSolarVisit - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cStarRecord *, SP::cStarManager::tGenerationPreferences *)
// [PDB] SP::cStarManager::ActivatePlanetRecordsForSolarVisit - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cStarRecord *, SP::cStarManager::tGenerationPreferences *)
void __thiscall SP::cStarManager::ActivatePlanetRecordsForSolarVisit(SP::cStarManager *param_1, SP::cStarRecord *param_2, SP::cStarManager::tGenerationPreferences *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 << 5,"Editor",0);
  }
  SP::cStarManager::GenerateSol(&param_1,param_2,param_3,iVar1);
  return iVar1;
}







// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::GenerateStarterStarRecords(SP::cStarManager *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if ((*(int *)((int)param_1 + 0x18c) != 0) && (*(int **)((int)param_1 + 0x2c) != (int *)0x0)) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x2c) + 0x38))();
    uStack_10 = *puVar2;
    uStack_c = puVar2[1];
    fStack_8 = (float)puVar2[2];
    uStack_4 = puVar2[3];
    FUN_0082a500(*(void **)((int)param_1 + 0x18c),'\0');
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x18c) + 0x20);
    iVar3 = (**(code **)(*piVar1 + 0x38))();
    iVar4 = (**(code **)(*piVar1 + 0x40))();
    *(float *)((int)param_1 + 0x188) = (float)(iVar3 - iVar4);
    pfVar5 = (float *)(**(code **)(**(int **)(*(int *)((int)param_1 + 0x18c) + 0x18) + 0x38))();
    fStack_8 = (pfVar5[2] - *pfVar5) + *pfVar5;
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x6c))(&uStack_10);
  }
  SP::cStarManager::GenerateSol(param_1,0);
  FUN_00650470((int)param_1);
  return;
}
















// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::GenerateStarterStarRecords(SP::cStarManager *param_1)

{
  short sVar1;
  undefined2 *puVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  undefined2 *local_44;
  undefined2 *local_40;
  undefined2 *local_3c;
  undefined2 *local_34;
  undefined *local_30;
  undefined2 *local_2c;
  undefined2 *local_24;
  undefined *local_20;
  undefined2 *local_1c;
  int local_14 [5];
  
  if ((*(char *)((int)param_1 + 0x14) != '\0') && (iVar3 = FUN_00401030(), iVar3 != 0)) {
    local_1c = &DAT_01667bae;
    local_3c = &DAT_01667bae;
    local_2c = &DAT_01667bae;
    local_24 = (undefined2 *)&_Src_01667bac;
    local_20 = &_Src_01667bac;
    local_44 = (undefined2 *)&_Src_01667bac;
    local_40 = (undefined2 *)&_Src_01667bac;
    local_34 = (undefined2 *)&_Src_01667bac;
    local_30 = &_Src_01667bac;
    FUN_006b5060(local_14);
    *(undefined4 *)(DAT_015ee298 + 0x28) = *(undefined4 *)((int)param_1 + 0x1ac);
    *(undefined4 *)(DAT_015ee298 + 0x2c) = *(undefined4 *)((int)param_1 + 0x1b0);
    if (*(int *)((int)param_1 + 0x1ac) == *(int *)((int)param_1 + 0x1b0)) {
      iVar3 = 0x30003;
    }
    else {
      iVar3 = 0x30005;
    }
    SP::cCivilization::_cCivilization(local_14,0x21671745,iVar3);
    psVar4 = (short *)SP::cCivilization::_cCivilization((int)local_14);
    sVar1 = *psVar4;
    psVar7 = psVar4;
    while (sVar1 != 0) {
      psVar7 = psVar7 + 1;
      sVar1 = *psVar7;
    }
    FUN_00423650(&local_24,psVar4,psVar4 + ((int)psVar7 - (int)psVar4 >> 1));
    if (*(int *)((int)param_1 + 0x1b4) == 0) {
      SP::RCGetHealthStrength(&local_44,&DAT_013ec468);
    }
    else if (local_44 != local_40) {
      *local_44 = 0;
      local_40 = local_44;
    }
    iVar3 = FUN_00401030();
    iVar3 = *(int *)(iVar3 + 0x20);
    iVar5 = FUN_00401030();
    piVar6 = (int *)SP::cStarManager::StartNewGame(iVar5);
    iVar5 = (piVar6[1] - *piVar6) / 0x14;
    if ((iVar3 != 1) && (0 < iVar5)) {
      *(int *)(DAT_015ee298 + 0x34) = iVar5;
      SP::cCivilization::_cCivilization(local_14,0x6f5943eb,0x2000002);
      psVar7 = (short *)SP::cCivilization::_cCivilization((int)local_14);
      SP::RCGetHealthStrength(&local_34,psVar7);
    }
    puVar2 = local_24;
    FUN_0064e980(param_1,local_24,local_44,local_34);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
    if ((2 < (int)((int)local_2c - (int)local_34 & 0xfffffffeU)) && (local_34 != (undefined2 *)0x0))
    {
      SP::cMeshSimplifier::Simplify((int)local_34);
    }
    if ((2 < (int)((int)local_3c - (int)local_44 & 0xfffffffeU)) && (local_44 != (undefined2 *)0x0))
    {
      SP::cMeshSimplifier::Simplify((int)local_44);
    }
    if ((2 < (int)((int)local_1c - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined2 *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)puVar2);
    }
  }
  return;
}










// [PDB] SP::ReadSTLSequenceT<eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
void __cdecl __thiscall SP::ReadSTLSequenceT_eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator(uint *param_1,uint param_2,uint param_3,void *param_4)

{
  uint *this;
  int iVar1;
  int *piVar2;
  uint *puVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  puVar3 = param_1;
  SP::cStarManager::GenerateStarterStarRecords((int)param_1,param_2);
  if (param_2 < param_3) {
    param_1 = (uint *)(((param_3 - param_2) - 1 >> 5) + 1);
    piVar5 = (int *)(param_2 + 0xc);
    do {
      this = (uint *)(piVar5 + -3);
      bVar4 = FUN_0066a830(param_4,this,puVar3);
      if (bVar4) {
        iVar1 = *piVar5;
        uVar6 = *this;
        iVar7 = piVar5[-2];
        iVar8 = piVar5[-1];
        if (iVar1 != 0) {
          (*(code *)**(undefined4 **)(iVar1 + 0x10))();
        }
        piVar2 = (int *)piVar5[1];
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        SP::cStarManager::GenerateSol(this,puVar3);
        iVar9 = iVar1;
        if (iVar1 != 0) {
          (*(code *)**(undefined4 **)(iVar1 + 0x10))();
        }
        piVar10 = piVar2;
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        FUN_006516a0((int)puVar3,0,(int)(param_2 - (int)puVar3) >> 5,0,uVar6,iVar7,iVar8,iVar9,
                     piVar10);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        if (iVar1 != 0) {
          (**(code **)(*(int *)(iVar1 + 0x10) + 4))();
        }
      }
      piVar5 = piVar5 + 8;
      param_1 = (uint *)((int)param_1 + -1);
    } while (param_1 != (uint *)0x0);
  }
  for (uVar6 = param_2 - (int)puVar3; 0x20 < (int)(uVar6 & 0xffffffe0); uVar6 = uVar6 - 0x20) {
    SP::cStarManager::ActivatePlanets(puVar3,param_2);
    param_2 = param_2 - 0x20;
  }
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; const eastl::pair<unsigned int const ,SP::EmpireStarData> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; const eastl::pair<unsigned int const ,SP::EmpireStarData> *, eastl::integral_constant<bool,1>)
void __cdecl eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::EmpireStarData_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::EmpireStarData_1_1_::DoInsertValue(undefined4 *param_1,int param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 0x20 < (int)(uVar1 & 0xffffffe0); uVar1 = uVar1 - 0x20) {
    SP::cStarManager::GenerateStarterStarRecords(param_1,param_2);
    param_2 = param_2 + -0x20;
  }
  return;
}











// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::InitGonzagoSubsystem(SP::cStarManager *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  
  iVar3 = FUN_00401030();
  piVar4 = (int *)SP::cStarManager::StartNewGame(iVar3);
  puVar1 = (uint *)*piVar4;
  puVar2 = (uint *)piVar4[1];
  if (puVar1 == puVar2) {
    return 0xffffffff;
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 5 != 0) {
    puVar7 = *(uint **)(param_1 + 0xe8);
    do {
      puVar5 = (uint *)FUN_00646030((int)puVar1,(int)puVar2,puVar7);
      if (puVar5 != puVar2) {
        bVar8 = *puVar7 < *puVar5;
        if ((*puVar7 == *puVar5) && (bVar8 = puVar7[2] < puVar5[2], puVar7[2] == puVar5[2])) {
          bVar8 = puVar7[1] < puVar5[1];
        }
        if ((!bVar8) && (puVar5 != puVar5 + 5)) {
          return uVar6;
        }
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 8;
    } while (uVar6 < (uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 5));
  }
  return 0xffffffff;
}




// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::InitGonzagoSubsystem(SP::cStarManager *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  
  iVar3 = FUN_00401030();
  piVar4 = (int *)SP::cStarManager::StartNewGame(iVar3);
  puVar1 = (uint *)*piVar4;
  puVar2 = (uint *)piVar4[1];
  if (puVar1 == puVar2) {
    return -1;
  }
  iVar3 = (*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 5) + -1;
  puVar6 = (uint *)(iVar3 * 0x20 + *(int *)(param_1 + 0xe8));
  do {
    puVar5 = (uint *)FUN_00646030((int)puVar1,(int)puVar2,puVar6);
    if (puVar5 != puVar2) {
      bVar7 = *puVar6 < *puVar5;
      if ((*puVar6 == *puVar5) && (bVar7 = puVar6[2] < puVar5[2], puVar6[2] == puVar5[2])) {
        bVar7 = puVar6[1] < puVar5[1];
      }
      if ((!bVar7) && (puVar5 != puVar5 + 5)) {
        return iVar3;
      }
    }
    iVar3 = iVar3 + -1;
    puVar6 = puVar6 + -8;
  } while( true );
}













// [PDB] SP::cStarManager::GenerateEmpires - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateEmpires - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall __thiscall SP::cStarManager::GenerateEmpires(SP::cStarManager *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  
  *(undefined1 *)(param_1 + 0x1e8) = 0;
  if (*(int *)(param_1 + 0xfc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xfc) + 0x10);
    if (iVar1 != 0) {
      FUN_00659340(iVar1);
    }
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  *(undefined1 *)(param_1 + 0x100) = 0;
  piVar3 = (int *)FUN_0066a800(*(int *)(param_1 + 0x1a0));
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
    iStack_14 = 0;
    puStack_10 = (undefined4 *)0x0;
    puStack_c = (undefined4 *)0x0;
    if (*(void **)(param_1 + 0xe0) != (void *)0x0) {
      piVar4 = (int *)SP::cTerraformingManager::InitCommodityNodes(*(void **)(param_1 + 0xe0),'\0');
      puVar5 = (undefined4 *)*piVar4;
      if (puVar5 != (undefined4 *)piVar4[1]) {
        do {
          if (puStack_10 < puStack_c) {
            puVar2 = puStack_10 + 1;
            if (puStack_10 != (undefined4 *)0x0) {
              *puStack_10 = *puVar5;
            }
          }
          else {
            FUN_004558a0(&iStack_14,puStack_10,puVar5);
            puVar2 = puStack_10;
          }
          puStack_10 = puVar2;
          puVar5 = puVar5 + 0xd;
        } while (puVar5 != (undefined4 *)piVar4[1]);
      }
    }
    FUN_0066b0c0(&iStack_14);
    FUN_00653ee0(*(uint **)(param_1 + 0xe8),*(uint **)(param_1 + 0xec),piVar3);
    if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iStack_14);
    }
  }
  FUN_00650470(param_1);
  *(undefined4 *)(param_1 + 0x198) = 1;
  if (piVar3 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00654e0f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 8))();
  return;
}













