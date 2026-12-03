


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



// [PDB] EA::Variant::Variant - see headers/EA/Variant.h
// [PDB] authentic signature: thiscall void (this: EA::Variant *; unsigned short, unsigned short, const void *, unsigned int, unsigned int, bool8)
// [PDB] EA::Variant::Variant - see headers/EA/Variant.h
// [PDB] authentic signature: thiscall void (this: EA::Variant *; unsigned short, unsigned short, const void *, unsigned int, unsigned int, bool8)
undefined4 * EA::Variant::Variant(void *this,byte param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return compat_zero_t();
}





// [PDB] `anonymous namespace'::operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, `anonymous-namespace'::cSingletonContainerGameTimeManager *)
// [PDB] `anonymous namespace'::operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, `anonymous-namespace'::cSingletonContainerGameTimeManager *)
SP::cIObjectDatabaseIStream * anonymous_namespace_::operator_cIObjectDatabaseIStream_cSingletonContainerGameTimeManager(SP::cIObjectDatabaseIStream *this, `anonymous-namespace'::cSingletonContainerGameTimeManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (не-void заявлен, тело делает голый return;)
    return compat_zero_t();
}



// [PDB] EA::AutoRefCount<SP::cRelationshipManager>::AutoRefCount<SP::cRelationshipManager> - see headers/EA/AutoRefCount_SP__cRelationshipManager_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cRelationshipManager> *; SP::cRelationshipManager *)
// [PDB] EA::AutoRefCount<SP::cRelationshipManager>::AutoRefCount<SP::cRelationshipManager> - see headers/EA/AutoRefCount_SP__cRelationshipManager_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cRelationshipManager> *; SP::cRelationshipManager *)



// [PDB] EA::AutoRefCount<EA::ResourceMan::DatabasePackedFile>::AutoRefCount<EA::ResourceMan::DatabasePackedFile> - see headers/EA/AutoRefCount_EA__ResourceMan__DatabasePackedFile_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<EA::ResourceMan::DatabasePackedFile> *; void)
// [PDB] EA::AutoRefCount<EA::ResourceMan::DatabasePackedFile>::AutoRefCount<EA::ResourceMan::DatabasePackedFile> - see headers/EA/AutoRefCount_EA__ResourceMan__DatabasePackedFile_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<EA::ResourceMan::DatabasePackedFile> *; void)
void EA::AutoRefCount_EA::ResourceMan::DatabasePackedFile_::AutoRefCount_EA::ResourceMan::DatabasePackedFile(EA::AutoRefCount<EA::ResourceMan::DatabasePackedFile> *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return;
}



// [PDB] eastl::fixed_vector_allocator<4,6,4,0,0>::fixed_vector_allocator<4,6,4,0,0> - see headers/eastl/fixed_vector_allocator_4_6_4_0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<4,6,4,0,0> *; void *)
// [PDB] eastl::fixed_vector_allocator<4,6,4,0,0>::fixed_vector_allocator<4,6,4,0,0> - see headers/eastl/fixed_vector_allocator_4_6_4_0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<4,6,4,0,0> *; void *)



// [PDB] eastl::vector<SP::cCommodityNodeData *,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_SP__cCommodityNodeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCommodityNodeData * * (this: eastl::vector<SP::cCommodityNodeData *,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<SP::cCommodityNodeData *,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_SP__cCommodityNodeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCommodityNodeData * * (this: eastl::vector<SP::cCommodityNodeData *,eastl::sp_vector_allocator> *; unsigned int)



// [PDB] eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cToolObjectData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cToolObjectData * (this: eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cToolObjectData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cToolObjectData * (this: eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator> *; void)



// [PDB] eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator>::end - see headers/eastl/vector_SP__cToolObjectData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cToolObjectData * (this: eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator>::end - see headers/eastl/vector_SP__cToolObjectData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cToolObjectData * (this: eastl::vector<SP::cToolObjectData,eastl::sp_vector_allocator> *; void)



// [PDB] eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cPlanetRecord> * (this: eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cPlanetRecord> * (this: eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; void)



// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)



// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::end - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: const eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::end - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: const eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)



// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::end - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::end - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> * (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)



// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const &>::operator* - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__pai_4d9dd78d.h
// [PDB] authentic signature: thiscall const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > * (this: const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const &> *; void)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const &>::operator* - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__pai_4d9dd78d.h
// [PDB] authentic signature: thiscall const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > * (this: const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > const &> *; void)



// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__pai_18a083f0.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> *; const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> *)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__pai_18a083f0.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> *; const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &> *)



// [PDB] eastl::operator!=<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &> *, const eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &> *)
// [PDB] eastl::operator!=<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &> *, const eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &> *)



// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const SP::cSPPlantCargoInfo * * (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const SP::cSPPlantCargoInfo * * (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; void)



// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)



// [PDB] eastl::operator!=<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8>
// [PDB] authentic signature: near_c bool8 (const eastl::DequeIterator<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8> *, const eastl::DequeIterator<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8> *)
// [PDB] eastl::operator!=<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8>
// [PDB] authentic signature: near_c bool8 (const eastl::DequeIterator<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8> *, const eastl::DequeIterator<EA::IO::DirectoryIterator::Entry,EA::IO::DirectoryIterator::Entry const *,EA::IO::DirectoryIterator::Entry const &,8> *)



// [PDB] EA::AutoRefCount<SP::cPlanetRecord>::AutoRefCount<SP::cPlanetRecord> - see headers/EA/AutoRefCount_SP__cPlanetRecord_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cPlanetRecord> *; const EA::AutoRefCount<SP::cPlanetRecord> *)
// [PDB] EA::AutoRefCount<SP::cPlanetRecord>::AutoRefCount<SP::cPlanetRecord> - see headers/EA/AutoRefCount_SP__cPlanetRecord_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cPlanetRecord> *; const EA::AutoRefCount<SP::cPlanetRecord> *)



// [PDB] EA::AutoRefCount<SP::cEmpire>::AutoRefCount<SP::cEmpire> - see headers/EA/AutoRefCount_SP__cEmpire_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cEmpire> *; void)
// [PDB] EA::AutoRefCount<SP::cEmpire>::AutoRefCount<SP::cEmpire> - see headers/EA/AutoRefCount_SP__cEmpire_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cEmpire> *; void)



// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPlanetRecord> *, unsigned int)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPlanetRecord> *, unsigned int)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::reset - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::reset - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::size - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::size - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; void)



// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList____east_7804b870.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> *; const eastl::rbtree_node<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > > *)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList____east_7804b870.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> *; const eastl::rbtree_node<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > > *)



// [PDB] eastl::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &>::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &> - see headers/eastl/ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__Re_75962040.h
// [PDB] authentic signature: thiscall void (this: eastl::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &> *; const eastl::ListNodeBase *)
// [PDB] eastl::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &>::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &> - see headers/eastl/ListIterator_EA__COM__AutoRefCount_EA__ResourceMan__Resource__EA__COM__AutoRefCount_EA__Re_75962040.h
// [PDB] authentic signature: thiscall void (this: eastl::ListIterator<EA::COM::AutoRefCount<EA::ResourceMan::Resource>,EA::COM::AutoRefCount<EA::ResourceMan::Resource> *,EA::COM::AutoRefCount<EA::ResourceMan::Resource> &> *; const eastl::ListNodeBase *)



// [PDB] eastl::operator!=<EA::AutoRefCount<SP::cStarRecord> *,void>
// [PDB] authentic signature: near_c bool8 (const eastl::generic_iterator<EA::AutoRefCount<SP::cStarRecord> *,void> *, const eastl::generic_iterator<EA::AutoRefCount<SP::cStarRecord> *,void> *)
// [PDB] eastl::operator!=<EA::AutoRefCount<SP::cStarRecord> *,void>
// [PDB] authentic signature: near_c bool8 (const eastl::generic_iterator<EA::AutoRefCount<SP::cStarRecord> *,void> *, const eastl::generic_iterator<EA::AutoRefCount<SP::cStarRecord> *,void> *)





// [PDB] eastl::fixed_vector_allocator<4,7,4,0,0>::allocate - see headers/eastl/fixed_vector_allocator_4_7_4_0_0_.h
// [PDB] authentic signature: thiscall void * (this: eastl::fixed_vector_allocator<4,7,4,0,0> *; unsigned int, int)
// [PDB] eastl::fixed_vector_allocator<4,7,4,0,0>::allocate - see headers/eastl/fixed_vector_allocator_4_7_4_0_0_.h
// [PDB] authentic signature: thiscall void * (this: eastl::fixed_vector_allocator<4,7,4,0,0> *; unsigned int, int)



// [PDB] eastl::Compare<wchar_t>
// [PDB] authentic signature: near_c int (const wchar_t *, const wchar_t *, unsigned int)
// [PDB] eastl::Compare<wchar_t>
// [PDB] authentic signature: near_c int (const wchar_t *, const wchar_t *, unsigned int)




// [PDB] eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool>::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cProperty_fb005c1a.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool> *; const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> *, const bool8 *)
// [PDB] eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool>::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cProperty_fb005c1a.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &>,bool> *; const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> *, const bool8 *)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoAllocateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,SP::EmpireStarData> > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoAllocateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,SP::EmpireStarData> > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; void)






// [PDB] `anonymous namespace'::sSetTerraformingBasedOnTheme
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] `anonymous namespace'::sSetTerraformingBasedOnTheme
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)



// [PDB] `anonymous namespace'::sPickPlanetKeyForBarrenType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] `anonymous namespace'::sPickPlanetKeyForBarrenType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
void anonymous_namespace_::sPickPlanetKeyForBarrenType(SP::cPlanetRecord *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cBuildingCityHall::UpdateMoney)
    return;
}



// [PDB] `anonymous namespace'::sPickPlanetKeyForBarrenType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] `anonymous namespace'::sPickPlanetKeyForBarrenType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)



// [PDB] SP::cStarManagerCommand::`scalar deleting destructor' - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void * (this: SP::cStarManagerCommand *; unsigned int)
// [PDB] SP::cStarManagerCommand::`scalar deleting destructor' - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void * (this: SP::cStarManagerCommand *; unsigned int)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::end - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::end - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)



// [PDB] eastl::pair<cSPVector2,int>::pair<cSPVector2,int> - see headers/eastl/pair_cSPVector2_int_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<cSPVector2,int> *; const cSPVector2 *, const int *)
// [PDB] eastl::pair<cSPVector2,int>::pair<cSPVector2,int> - see headers/eastl/pair_cSPVector2_int_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<cSPVector2,int> *; const cSPVector2 *, const int *)



// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::~vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::~vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; void)



// [PDB] SP::WriteSTLSequenceT<eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLSequenceT<eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)



// [PDB] SP::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> >::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> > - see headers/SP/STLMapsInsertResult_eastl__map_unsigned_int_EA__AutoRefCount_SP__cStarRecord__eastl__less__0707eca2.h
// [PDB] authentic signature: thiscall void (this: SP::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> > *; eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>,bool> *)
// [PDB] SP::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> >::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> > - see headers/SP/STLMapsInsertResult_eastl__map_unsigned_int_EA__AutoRefCount_SP__cStarRecord__eastl__less__0707eca2.h
// [PDB] authentic signature: thiscall void (this: SP::STLMapsInsertResult<eastl::map<unsigned int,EA::AutoRefCount<SP::cStarRecord>,eastl::less<unsigned int>,eastl::allocator> > *; eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>,bool> *)



// [PDB] eastl::VectorBase<SP::cCivData *,eastl::sp_vector_allocator>::VectorBase<SP::cCivData *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cCivData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cCivData *,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<SP::cCivData *,eastl::sp_vector_allocator>::VectorBase<SP::cCivData *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cCivData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cCivData *,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)



// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator>::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::begin - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::begin - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; void)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::allocator *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::allocator *)



// [PDB] eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > - see headers/eastl/pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *; const unsigned int *, const EA::AutoRefCount<SP::cEmpire> *)
// [PDB] eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > - see headers/eastl/pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *; const unsigned int *, const EA::AutoRefCount<SP::cEmpire> *)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,1,1>::lower_bound - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList_____b3d75ed7.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,1,1> *; const unsigned int *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,1,1>::lower_bound - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cPropertyList_____b3d75ed7.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cPropertyList> > >,1,1> *; const unsigned int *)



// [PDB] eastl::VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> >::~VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> > - see headers/eastl/VectorBase_int_eastl__fixed_vector_allocator_4_6_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> > *; void)
// [PDB] eastl::VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> >::~VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> > - see headers/eastl/VectorBase_int_eastl__fixed_vector_allocator_4_6_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<int,eastl::fixed_vector_allocator<4,6,4,0,0> > *; void)



// [PDB] eastl::ListBase<SP::cStarRecord *,eastl::allocator>::ListBase<SP::cStarRecord *,eastl::allocator> - see headers/eastl/ListBase_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<SP::cStarRecord *,eastl::allocator> *; const eastl::allocator *)
// [PDB] eastl::ListBase<SP::cStarRecord *,eastl::allocator>::ListBase<SP::cStarRecord *,eastl::allocator> - see headers/eastl/ListBase_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<SP::cStarRecord *,eastl::allocator> *; const eastl::allocator *)



// [PDB] eastl::list<SP::cStarRecord *,eastl::allocator>::DoErase - see headers/eastl/list_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cStarRecord *,eastl::allocator> *; eastl::ListNodeBase *)
// [PDB] eastl::list<SP::cStarRecord *,eastl::allocator>::DoErase - see headers/eastl/list_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cStarRecord *,eastl::allocator> *; eastl::ListNodeBase *)



// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::`scalar deleting destructor' - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void * (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::`scalar deleting destructor' - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void * (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; unsigned int)



// [PDB] eastl::VectorBase<EA::ResourceMan::Key,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key * (this: eastl::VectorBase<EA::ResourceMan::Key,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<EA::ResourceMan::Key,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key * (this: eastl::VectorBase<EA::ResourceMan::Key,eastl::sp_vector_allocator> *; unsigned int)



// [PDB] eastl::copy_chooser<EA::ResourceMan::Key *,EA::ResourceMan::Key *>
// [PDB] authentic signature: near_c EA::ResourceMan::Key * (EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key *)
// [PDB] eastl::copy_chooser<EA::ResourceMan::Key *,EA::ResourceMan::Key *>
// [PDB] authentic signature: near_c EA::ResourceMan::Key * (EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key *)



// [PDB] eastl::uninitialized_move_commit<SP::cStar * *,SP::cStar * *>
// [PDB] authentic signature: near_c SP::cStar * * (SP::cStar * *, SP::cStar * *, SP::cStar * *)
// [PDB] eastl::uninitialized_move_commit<SP::cStar * *,SP::cStar * *>
// [PDB] authentic signature: near_c SP::cStar * * (SP::cStar * *, SP::cStar * *, SP::cStar * *)



// [PDB] SP::GetStarterWorldGroup
// [PDB] authentic signature: near_c unsigned int (unsigned int)
// [PDB] SP::GetStarterWorldGroup
// [PDB] authentic signature: near_c unsigned int (unsigned int)
unsigned int __fastcall SP::GetStarterWorldGroup(unsigned int param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (не-void заявлен, тело делает голый return;)
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return compat_zero_t();
}






// [PDB] SP::cStarManager::GenerateStarterWorldTerrain - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key (this: SP::cStarManager *; unsigned int)
// [PDB] SP::cStarManager::GenerateStarterWorldTerrain - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key (this: SP::cStarManager *; unsigned int)
EA::ResourceMan::Key __thiscall SP::cStarManager::GenerateStarterWorldTerrain(SP::cStarManager *this, unsigned int param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (не-void заявлен, тело делает голый return;)
    return compat_zero_t();
}





// [PDB] eastl::list<SP::cStarRecord *,eastl::allocator>::DoInsertValue - see headers/eastl/list_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cStarRecord *,eastl::allocator> *; eastl::ListNodeBase *, SP::cStarRecord * *)
// [PDB] eastl::list<SP::cStarRecord *,eastl::allocator>::DoInsertValue - see headers/eastl/list_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cStarRecord *,eastl::allocator> *; eastl::ListNodeBase *, SP::cStarRecord * *)



// [PDB] eastl::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> >::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> > - see headers/eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h
// [PDB] authentic signature: thiscall void (this: eastl::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> > *; void)
// [PDB] eastl::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> >::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> > - see headers/eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h
// [PDB] authentic signature: thiscall void (this: eastl::vector_set<unsigned int,eastl::less<unsigned int>,eastl::allocator,eastl::vector<unsigned int,eastl::allocator> > *; void)



// [PDB] `anonymous namespace'::sRandomAxis
// [PDB] authentic signature: near_c cSPVector3 (float)
// [PDB] `anonymous namespace'::sRandomAxis
// [PDB] authentic signature: near_c cSPVector3 (float)
cSPVector3 anonymous_namespace_::sRandomAxis(float param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (не-void заявлен, тело делает голый return;)
    return compat_zero_t();
}



// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)



// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)



// [PDB] SP::StreamableWriteFunc<EA::AutoRefCount<SP::cStarRecord> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::StreamableWriteFunc<EA::AutoRefCount<SP::cStarRecord> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)



// [PDB] eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator>::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator>::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)




// [PDB] eastl::copy<SP::cToolObjectData *,SP::cToolObjectData *>
// [PDB] authentic signature: near_c SP::cToolObjectData * (SP::cToolObjectData *, SP::cToolObjectData *, SP::cToolObjectData *)
// [PDB] eastl::copy<SP::cToolObjectData *,SP::cToolObjectData *>
// [PDB] authentic signature: near_c SP::cToolObjectData * (SP::cToolObjectData *, SP::cToolObjectData *, SP::cToolObjectData *)



// [PDB] eastl::copy_backward<SP::cCommodityNodeData * *,SP::cCommodityNodeData * *>
// [PDB] authentic signature: near_c SP::cCommodityNodeData * * (SP::cCommodityNodeData * *, SP::cCommodityNodeData * *, SP::cCommodityNodeData * *)
// [PDB] eastl::copy_backward<SP::cCommodityNodeData * *,SP::cCommodityNodeData * *>
// [PDB] authentic signature: near_c SP::cCommodityNodeData * * (SP::cCommodityNodeData * *, SP::cCommodityNodeData * *, SP::cCommodityNodeData * *)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *, eastl::integral_constant<bool,1>)



// [PDB] `anonymous namespace'::sPickPlanetKeyForHabitableType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] `anonymous namespace'::sPickPlanetKeyForHabitableType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
void anonymous_namespace_::sPickPlanetKeyForHabitableType(SP::cPlanetRecord *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return;
}



// [PDB] `anonymous namespace'::sPickPlanetKeyForHabitableType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] `anonymous namespace'::sPickPlanetKeyForHabitableType
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
void anonymous_namespace_::sPickPlanetKeyForHabitableType(SP::cPlanetRecord *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return;
}



// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
undefined4 * __thiscall SP::DumpPlanetRecord(void *this,byte param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return compat_zero_t();
}



// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
void __thiscall SP::DumpPlanetRecord(void *this,undefined4 *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cBuildingCityHall::UpdateMoney)
    return compat_zero_t();
}



// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
void __fastcall SP::DumpPlanetRecord(const SP::cPlanetRecord *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return compat_zero_t();
}



// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
// [PDB] SP::DumpPlanetRecord
// [PDB] authentic signature: near_c void (const SP::cPlanetRecord *)
void __fastcall SP::DumpPlanetRecord(const SP::cPlanetRecord *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cBuildingCityHall::UpdateMoney)
    return compat_zero_t();
}



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::clear - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::clear - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; void)



// [PDB] eastl::vector<SP::cStar *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cStar___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cStar *,eastl::sp_vector_allocator> *; SP::cStar * *, SP::cStar * *)
// [PDB] eastl::vector<SP::cStar *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cStar___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cStar *,eastl::sp_vector_allocator> *; SP::cStar * *, SP::cStar * *)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::insert - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1>::insert - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire____eastl__37a0c4c7.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > >,1,1> *; const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cEmpire> > *)



// [PDB] eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator> *; SP::ExpandedEmpireStarData *, const SP::ExpandedEmpireStarData *)
// [PDB] eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator> *; SP::ExpandedEmpireStarData *, const SP::ExpandedEmpireStarData *)



// [PDB] eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator> *; SP::ExpandedEmpireStarData *, const SP::ExpandedEmpireStarData *)
// [PDB] eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::ExpandedEmpireStarData,eastl::sp_vector_allocator> *; SP::ExpandedEmpireStarData *, const SP::ExpandedEmpireStarData *)



// [PDB] eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_SP___anonymous_namespace___eSimpleType_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator> *; SP::`anonymous-namespace'::eSimpleType *, const SP::`anonymous-namespace'::eSimpleType *)
// [PDB] eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_SP___anonymous_namespace___eSimpleType_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator> *; SP::`anonymous-namespace'::eSimpleType *, const SP::`anonymous-namespace'::eSimpleType *)



// [PDB] eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_SP___anonymous_namespace___eSimpleType_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator> *; SP::`anonymous-namespace'::eSimpleType *, const SP::`anonymous-namespace'::eSimpleType *)
// [PDB] eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_enum_SP___anonymous_namespace___eSimpleType_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::`anonymous namespace'::eSimpleType,eastl::sp_vector_allocator> *; SP::`anonymous-namespace'::eSimpleType *, const SP::`anonymous-namespace'::eSimpleType *)



// [PDB] eastl::vector<eastl::pair<cSPVector2,int>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_cSPVector2_int__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<cSPVector2,int>,eastl::sp_vector_allocator> *; eastl::pair<cSPVector2,int> *, const eastl::pair<cSPVector2,int> *)
// [PDB] eastl::vector<eastl::pair<cSPVector2,int>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_cSPVector2_int__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<cSPVector2,int>,eastl::sp_vector_allocator> *; eastl::pair<cSPVector2,int> *, const eastl::pair<cSPVector2,int> *)



// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *)
// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *)



// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *)
// [PDB] eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPPlantCargoInfo const *,eastl::sp_vector_allocator> *; const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>, const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>, const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *, eastl::integral_constant<bool,1>)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>, const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cStarRecord____ea_5c4ab54b.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > &>, const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cStarRecord> > *, eastl::integral_constant<bool,1>)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cStar *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cStar *> >,1,1>::insert - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__bdfa3661.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cStar *>,eastl::pair<unsigned int const ,SP::cStar *> *,eastl::pair<unsigned int const ,SP::cStar *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cStar *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cStar *> >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cStar *>,eastl::pair<unsigned int const ,SP::cStar *> *,eastl::pair<unsigned int const ,SP::cStar *> &>, const eastl::pair<unsigned int const ,SP::cStar *> *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cStar *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cStar *> >,1,1>::insert - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cStar____eastl__less_unsigned_int__bdfa3661.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cStar *>,eastl::pair<unsigned int const ,SP::cStar *> *,eastl::pair<unsigned int const ,SP::cStar *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cStar *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cStar *> >,1,1> *; eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cStar *>,eastl::pair<unsigned int const ,SP::cStar *> *,eastl::pair<unsigned int const ,SP::cStar *> &>, const eastl::pair<unsigned int const ,SP::cStar *> *)



// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, const EA::AutoRefCount<SP::cStarRecord> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, const EA::AutoRefCount<SP::cStarRecord> *)



// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, const EA::AutoRefCount<SP::cStarRecord> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, const EA::AutoRefCount<SP::cStarRecord> *)



// [PDB] eastl::vector<SP::cStarRecord *,eastl::allocator>::insert - see headers/eastl/vector_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cStarRecord * * (this: eastl::vector<SP::cStarRecord *,eastl::allocator> *; SP::cStarRecord * *, SP::cStarRecord * *)
// [PDB] eastl::vector<SP::cStarRecord *,eastl::allocator>::insert - see headers/eastl/vector_SP__cStarRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cStarRecord * * (this: eastl::vector<SP::cStarRecord *,eastl::allocator> *; SP::cStarRecord * *, SP::cStarRecord * *)



// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, unsigned int, const EA::AutoRefCount<SP::cStarRecord> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, unsigned int, const EA::AutoRefCount<SP::cStarRecord> *)



// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, unsigned int, const EA::AutoRefCount<SP::cStarRecord> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cStarRecord> *, unsigned int, const EA::AutoRefCount<SP::cStarRecord> *)



// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,6,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_6_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,6,4,0,0> > *; int *, unsigned int, const int *)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,6,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_6_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,6,4,0,0> > *; int *, unsigned int, const int *)



// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)



// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)



// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> >::DoInsertValues - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_7_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,7,4,0,0> > *; int *, unsigned int, const int *)



// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::FlushPlanetRecords(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cBuildingCityHall::UpdateMoney)
    return compat_zero_t();
}





// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::FlushPlanetRecords(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}








// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::FlushPlanetRecords(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}





// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::FlushPlanetRecords(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}











// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void SP::cStarManager::CommitPlanetRecords(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return;
}








// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void SP::cStarManager::CommitPlanetRecords(SP::cStarManager *param_1)
{
    return;
}





// [PDB] SP::cStarManager::cStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::cStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::cStarManager(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}









































// [PDB] SP::cStarManager::GetDefaultTerrainThemeFlora - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const EA::ResourceMan::Key *, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::GetDefaultTerrainThemeFlora - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const EA::ResourceMan::Key *, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)





// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)





// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)





// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
// [PDB] SP::cStarManager::PickSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)








// [PDB] SP::cStarManager::PreLoad - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::PreLoad - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::PreLoad(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    //   - KNOWN_COLLISION_CALL (cBuildingCityHall::UpdateMoney)
    return compat_zero_t();
}









































// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
void SP::cPlanetRecord::_cPlanetRecord(SP::cPlanetRecord *param_1)
{
    return;
}





// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
void SP::cPlanetRecord::_cPlanetRecord(SP::cPlanetRecord *param_1)
{
    return;
}





// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
void __fastcall SP::cPlanetRecord::_cPlanetRecord(SP::cPlanetRecord *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}





// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
// [PDB] SP::cPlanetRecord::~cPlanetRecord - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; void)
void __fastcall SP::cPlanetRecord::_cPlanetRecord(SP::cPlanetRecord *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}

















// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall SP::cPlanetRecord::Read(SP::cPlanetRecord *this, SP::cIObjectDatabaseIStream *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return compat_zero_t();
}





// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall SP::cPlanetRecord::Read(SP::cPlanetRecord *this, SP::cIObjectDatabaseIStream *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (не-void заявлен, тело делает голый return;)
    return compat_zero_t();
}





// [PDB] eastl::map<unsigned int,EA::AutoRefCount<SP::cPropertyList>,eastl::less<unsigned int>,eastl::allocator>::operator[] - see headers/eastl/map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cPropertyList> * (this: eastl::map<unsigned int,EA::AutoRefCount<SP::cPropertyList>,eastl::less<unsigned int>,eastl::allocator> *; const unsigned int *)
// [PDB] eastl::map<unsigned int,EA::AutoRefCount<SP::cPropertyList>,eastl::less<unsigned int>,eastl::allocator>::operator[] - see headers/eastl/map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cPropertyList> * (this: eastl::map<unsigned int,EA::AutoRefCount<SP::cPropertyList>,eastl::less<unsigned int>,eastl::allocator> *; const unsigned int *)



// [PDB] eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cPlanet> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cPlanet> *)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoNukeSubtree - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,SP::EmpireStarData> > *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoNukeSubtree - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,SP::EmpireStarData> > *)

































// [PDB] SP::cStarManager::CheckPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; SP::cStarRecord *)
// [PDB] SP::cStarManager::CheckPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; SP::cStarRecord *)
bool8 __thiscall SP::cStarManager::CheckPlanets(SP::cStarManager *this, SP::cStarRecord *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return compat_zero_t();
}





// [PDB] SP::cStarManager::CheckPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; SP::cStarRecord *)
// [PDB] SP::cStarManager::CheckPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; SP::cStarRecord *)
void SP::cStarManager::CheckPlanets(undefined4 *param_1)
{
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
void SP::cStarManager::DumpStarManager(SP::cStarManager *param_1)
{
    return;
}





// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::DumpStarManager(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    //   - SELF_RECURSION (функция зовёт сама себя - почти всегда misattribution)
    return compat_zero_t();
}








// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::DumpStarManager(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cBuildingCityHall::UpdateMoney)
    //   - SELF_RECURSION (функция зовёт сама себя - почти всегда misattribution)
    return compat_zero_t();
}





// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, unsigned int, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, unsigned int, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)



// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, unsigned int, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, unsigned int, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)



// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
// [PDB] eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *, const eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)









// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)











// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
void __thiscall SP::cStarManagerCommand::Execute(SP::cStarManagerCommand *this, EA::ArgScript::cArguments *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}





// [PDB] SP::ValidateStarterLoc
// [PDB] authentic signature: near_c bool8 (SP::cStarRecord *)
// [PDB] SP::ValidateStarterLoc
// [PDB] authentic signature: near_c bool8 (SP::cStarRecord *)
void SP::ValidateStarterLoc(void *this,int param_1,char param_2)
{
    return;
}















// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void SP::cStarManager::GenerateSol(SP::cStarManager *param_1)
{
    return;
}





// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::GenerateSol(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}


















































// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::GenerateSol(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - GHIDRA_WARNING (сама Ghidra не уверена в decompile)
    return compat_zero_t();
}





// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::GenerateSol(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}





// [PDB] SP::cStarManager::GeneratePlanetType - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall __thiscall SP::ePlanetType(this: SP::cStarManager *; eastl::bitset<7> *)
// [PDB] SP::cStarManager::GeneratePlanetType - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall __thiscall SP::ePlanetType(this: SP::cStarManager *; eastl::bitset<7> *)





// [PDB] SP::cStarManager::ActivatePlanetRecordsForSolarVisit - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cStarRecord *, SP::cStarManager::tGenerationPreferences *)
// [PDB] SP::cStarManager::ActivatePlanetRecordsForSolarVisit - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cStarRecord *, SP::cStarManager::tGenerationPreferences *)
void SP::cStarManager::ActivatePlanetRecordsForSolarVisit(SP::cStarManager *param_1, SP::cStarRecord *param_2, SP::cStarManager::tGenerationPreferences *param_3)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return;
}








// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void SP::cStarManager::GenerateStarterStarRecords(SP::cStarManager *param_1)
{
    return;
}

















// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::GenerateStarterStarRecords(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return compat_zero_t();
}











// [PDB] SP::ReadSTLSequenceT<eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<eastl::vector<eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)



// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; const eastl::pair<unsigned int const ,SP::EmpireStarData> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__EmpireStarData__eastl__less_unsign_68d3c903.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::pair<unsigned int const ,SP::EmpireStarData> *,eastl::pair<unsigned int const ,SP::EmpireStarData> &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::EmpireStarData>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::EmpireStarData> >,1,1> *; const eastl::pair<unsigned int const ,SP::EmpireStarData> *, eastl::integral_constant<bool,1>)












// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::InitGonzagoSubsystem(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}





// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::InitGonzagoSubsystem(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}














// [PDB] SP::cStarManager::GenerateEmpires - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateEmpires - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __fastcall SP::cStarManager::GenerateEmpires(SP::cStarManager *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    //   - GHIDRA_WARNING (сама Ghidra не уверена в decompile)
    return compat_zero_t();
}














