// [PDB] SetSoundPosition
// [PDB] authentic signature: near_c void (unsigned int, float, float, float)
// [PDB] SetSoundPosition
// [PDB] authentic signature: near_c void (unsigned int, float, float, float)
void __fastcall SetSoundPosition(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x20;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x2c))(iVar2,0x47a9a20,0xffffd8f1);
  SP::HealthBarsUpdate(param_1);
  return;
}


// [PDB] SP::`anonymous namespace'::cSetSizeCompare::operator()
// [PDB] authentic signature: thiscall bool8 (this: SP::`anonymous-namespace'::cSetSizeCompare *; SP::cSPCreatureAnimal *, SP::cSPCreatureAnimal *)
// [PDB] SP::`anonymous namespace'::cSetSizeCompare::operator()
// [PDB] authentic signature: thiscall bool8 (this: SP::`anonymous-namespace'::cSetSizeCompare *; SP::cSPCreatureAnimal *, SP::cSPCreatureAnimal *)
undefined4 * __thiscall SP::_anonymous_namespace_::cSetSizeCompare::operator(void *this,byte param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return compat_zero_t();
}



// [PDB] eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >::operator() - see headers/eastl/use_first_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4___.h
// [PDB] authentic signature: thiscall SP::cSPCreatureAnimal * * (this: const eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *; const eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *)
// [PDB] eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >::operator() - see headers/eastl/use_first_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4___.h
// [PDB] authentic signature: thiscall SP::cSPCreatureAnimal * * (this: const eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *; const eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *)



// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &>::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPC_75030606.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> *; const eastl::rbtree_node<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *)
// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &>::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPC_75030606.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> *; const eastl::rbtree_node<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *)



// [PDB] eastl::insertion_sort<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::insertion_sort<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)



// [PDB] eastl::insertion_sort_simple<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::insertion_sort_simple<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)






// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)



// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)



// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)




// [PDB] eastl::rbtree<SP::cSPCreatureAnimal *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::less<SP::cSPCreatureAnimal *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_SP__cSPCreatureAnimal___eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl_df9ae391.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> (this: eastl::rbtree<SP::cSPCreatureAnimal *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::less<SP::cSPCreatureAnimal *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >,1,1> *; eastl::rbtree_node<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *, const eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *, bool8)
// [PDB] eastl::rbtree<SP::cSPCreatureAnimal *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::less<SP::cSPCreatureAnimal *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_SP__cSPCreatureAnimal___eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl_df9ae391.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> (this: eastl::rbtree<SP::cSPCreatureAnimal *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::less<SP::cSPCreatureAnimal *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >,1,1> *; eastl::rbtree_node<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *, const eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *, bool8)



// [PDB] eastl::partial_sort<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::partial_sort<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)






// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
void __fastcall SP::cSPHerdEffects::Init(SP::cSPHerdEffects *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    return compat_zero_t();
}





// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
void __fastcall SP::cSPHerdEffects::Init(SP::cSPHerdEffects *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return compat_zero_t();
}





// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
void SP::cSPHerdEffects::Init(SP::cSPHerdEffects *param_1)
{
    return;
}








// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
void SP::cSPHerdEffects::OnTick(SP::cSPHerdEffects *this, uint64 param_1)
{
    return;
}











// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
void SP::cSPHerdEffects::OnTick(SP::cSPHerdEffects *this, uint64 param_1)
{
    return;
}














// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
void __thiscall SP::cSPHerdEffects::OnTick(SP::cSPHerdEffects *this, uint64 param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - RETURN_MISMATCH (void заявлен, тело возвращает значение)
    //   - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    //   - SELF_RECURSION (функция зовёт сама себя - почти всегда misattribution)
    return compat_zero_t();
}








