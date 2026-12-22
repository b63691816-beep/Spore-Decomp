


undefined4 * __thiscall EA::Variant::operator_unsigned_int(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  return this;
}


// [PDB] eastl::DequeIterator<eastl::fixed_string<char,256,1>,eastl::fixed_string<char,256,1> *,eastl::fixed_string<char,256,1> &,4>::operator++ - see headers/eastl/DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fix_0343bcce.h
// [PDB] authentic signature: thiscall eastl::DequeIterator<eastl::fixed_string<char,256,1>,eastl::fixed_string<char,256,1> *,eastl::fixed_string<char,256,1> &,4> * (this: eastl::DequeIterator<eastl::fixed_string<char,256,1>,eastl::fixed_string<char,256,1> *,eastl::fixed_string<char,256,1> &,4> *; void)
// [PDB] eastl::DequeIterator<eastl::fixed_string<char,256,1>,eastl::fixed_string<char,256,1> *,eastl::fixed_string<char,256,1> &,4>::operator++ - see headers/eastl/DequeIterator_eastl__fixed_string_char_256_1__eastl__fixed_string_char_256_1____eastl__fix_0343bcce.h
// [PDB] authentic signature: thiscall eastl::DequeIterator<eastl::fixed_string<char,256,1>,eastl::fixed_string<char,256,1> *,eastl::fixed_string<char,256,1> &,4> * (this: eastl::DequeIterator<eastl::fixed_string<char,256,1>,eastl::fixed_string<char,256,1> *,eastl::fixed_string<char,256,1> &,4> *; void)
void __thiscall eastl::DequeIterator_eastl::fixed_string_char_256_1_eastl::fixed_string_char_256_1_eastl::fixed_string_char_256_1_4_::operator(void *this,uint param_1)

{
  undefined2 local_58 [42];
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x54) < param_1) {
    FUN_00409930(local_58);
    FUN_00502450(this,*(ushort **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x54,local_58);
  }
  else {
    eastl::fixed_vector_allocator_1_64_1_0_1_::deallocate(this,(void *)(param_1 * 0x54 + *(int *)this),*(ushort **)((int)this + 4));
  }
  return;
}


// [PDB] eastl::VectorBase<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator> *; unsigned int)
unsigned int __thiscall eastl::VectorBase_SP::tGonzagoInputControllerStateTransition_eastl::sp_vector_allocator_::GetNewCapacity(eastl::VectorBase<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  int iVar1;
  undefined4 local_4c;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xd8) < param_1) {
    if (param_1 == 0) {
      local_4c = (void *)0x0;
    }
    else {
      local_4c = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0xd8,4,0);
    }
    eastl::VectorBase_EA::ArgScript::cIParser_eastl::sp_vector_allocator_::GetNewCapacity(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_4c);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_4c;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar1) / 0xd8) * 0xd8 + (int)local_4c);
    *(uint *)((int)this + 8) = param_1 * 0xd8 + *(int *)this;
  }
  return;
}


// [PDB] eastl::fixed_vector_allocator<1,64,1,0,1>::deallocate - see headers/eastl/fixed_vector_allocator_1_64_1_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<1,64,1,0,1> *; void *, unsigned int)
// [PDB] eastl::fixed_vector_allocator<1,64,1,0,1>::deallocate - see headers/eastl/fixed_vector_allocator_1_64_1_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<1,64,1,0,1> *; void *, unsigned int)
void __thiscall eastl::fixed_vector_allocator_1_64_1_0_1_::deallocate(eastl::fixed_vector_allocator<1,64,1,0,1> *this, void *param_1, unsigned int param_2)

{
  ushort *puVar1;
  void *local_20;
  void *local_18;
  ushort *local_14;
  
  puVar1 = *(ushort **)((int)this + 4);
  local_18 = param_1;
  for (local_14 = param_2; local_14 != puVar1; local_14 = local_14 + 0x2a) {
    FUN_005039c0(local_18,local_14);
    local_18 = (void *)((int)local_18 + 0x54);
  }
  for (local_20 = local_18; local_20 < *(void **)((int)this + 4);
      local_20 = (void *)((int)local_20 + 0x54)) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x54) * -0x54
  ;
  return param_1;
}


// [PDB] eastl::VectorBase<EA::ArgScript::cIParser *,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_EA__ArgScript__cIParser___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<EA::ArgScript::cIParser *,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<EA::ArgScript::cIParser *,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_EA__ArgScript__cIParser___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<EA::ArgScript::cIParser *,eastl::sp_vector_allocator> *; unsigned int)
void * __cdecl eastl::VectorBase_EA::ArgScript::cIParser_eastl::sp_vector_allocator_::GetNewCapacity(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  void *local_30;
  undefined4 *local_2c;
  
  local_30 = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 0x36) {
    if (local_30 != (void *)0x0) {
      FUN_00502f60(local_30,local_2c);
    }
    local_30 = (void *)((int)local_30 + 0xd8);
  }
  eastl::deque_eastl::fixed_string_char_256_1_eastl::allocator_4_::size((int)param_1,(int)param_2,(int)param_3);
  return local_30;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1>::DoAllocateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__eastl__basic_string_char_eastl__alloca_8c4a92e5.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1>::DoAllocateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__eastl__basic_string_char_eastl__alloca_8c4a92e5.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1> *; void)
void * __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::DoAllocateNode(void *this,void *param_1,void *param_2)

{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = *(int *)((int)this + 4);
  local_14 = memcpy(param_1,param_2,iVar1 - (int)param_2);
  for (local_14 = (void *)((int)local_14 + (iVar1 - (int)param_2 >> 3) * 8);
      local_14 < *(void **)((int)this + 4); local_14 = (void *)((int)local_14 + 8)) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return param_1;
}


// [PDB] SP::ObjectSatisfiesFlags
// [PDB] authentic signature: near_c bool8 (EA::COM::IUnknown32 *, unsigned int)
// [PDB] SP::ObjectSatisfiesFlags
// [PDB] authentic signature: near_c bool8 (EA::COM::IUnknown32 *, unsigned int)
void __fastcall __thiscall SP::ObjectSatisfiesFlags(int *param_1)

{
  if (*param_1 != 0) {
    SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar((int *)param_1[5],(int *)(param_1[9] + 4));
    FUN_00502eb0(*param_1);
  }
  return;
}


// [PDB] SP::cGameInputManager::OnMenuCommand - see headers/SP/cGameInputManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameInputManager *; unsigned int)
// [PDB] SP::cGameInputManager::OnMenuCommand - see headers/SP/cGameInputManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameInputManager *; unsigned int)
bool8 __thiscall __thiscall SP::cGameInputManager::OnMenuCommand(SP::cGameInputManager *this, unsigned int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_00503470(this,1,1);
  }
  uVar2 = SP::cCombatSimulator::OnTick((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar2;
  if (*(undefined4 **)((int)this + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x18) = uVar1;
  }
  FUN_00569340((void *)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x24) + 4));
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}




void * __cdecl EA::Variant::operator(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  void *local_2c;
  undefined4 *local_28;
  
  local_2c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 0x12) {
    if (local_2c != (void *)0x0) {
      FUN_00503250(local_2c,local_28);
    }
    local_2c = (void *)((int)local_2c + 0x48);
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_256_1_0_1_::append((int)param_1,(int)param_2,(int)param_3);
  return local_2c;
}


// [PDB] eastl::operator==<char,eastl::allocator>
// [PDB] authentic signature: near_c bool8 (const char *, const eastl::basic_string<char,eastl::allocator> *)
// [PDB] eastl::operator==<char,eastl::allocator>
// [PDB] authentic signature: near_c bool8 (const char *, const eastl::basic_string<char,eastl::allocator> *)
void * __cdecl eastl::operator_char_eastl::allocator(undefined2 *param_1,undefined2 *param_2,void *param_3)

{
  undefined2 *local_40;
  void *local_1c;
  
  local_1c = param_3;
  for (local_40 = param_1; local_40 != param_2; local_40 = local_40 + 0x2a) {
    if (local_1c != (void *)0x0) {
      FUN_00502ee0(local_1c,local_40);
    }
    local_1c = (void *)((int)local_1c + 0x54);
  }
  return local_1c;
}


// [PDB] eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4>::size - see headers/eastl/deque_eastl__fixed_string_char_256_1__eastl__allocator_4_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4> *; void)
// [PDB] eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4>::size - see headers/eastl/deque_eastl__fixed_string_char_256_1__eastl__allocator_4_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4> *; void)
int __cdecl eastl::deque_eastl::fixed_string_char_256_1_eastl::allocator_4_::size(int param_1,int param_2,int param_3)

{
  undefined4 local_8;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xd8) {
    for (local_8 = *(uint *)(param_1 + 0x10); local_8 < *(uint *)(param_1 + 0x14);
        local_8 = local_8 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)(param_1 + 0x10));
    param_3 = param_3 + 0xd8;
  }
  return param_3;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1>::lower_bound - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__eastl__basic_string_char_eastl__alloca_8c4a92e5.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > *,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1> *; const unsigned int *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1>::lower_bound - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__eastl__basic_string_char_eastl__alloca_8c4a92e5.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > *,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1> *; const unsigned int *)
undefined4 * __fastcall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::lower_bound(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}


// [PDB] eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4>::DoReallocPtrArray - see headers/eastl/DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4> *; unsigned int, eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4>::Side)
// [PDB] eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4>::DoReallocPtrArray - see headers/eastl/DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4> *; unsigned int, eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4>::Side)
void __cdecl eastl::DequeBase_eastl::fixed_string_char_256_1_eastl::allocator_4_::DoReallocPtrArray(eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4> *param_1, unsigned int param_2, eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4>::Side param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00502f60(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0xd8);
  }
  return;
}


// [PDB] eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4>::DoReallocPtrArray - see headers/eastl/DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4> *; unsigned int, eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4>::Side)
// [PDB] eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4>::DoReallocPtrArray - see headers/eastl/DequeBase_eastl__fixed_string_char_256_1__eastl__allocator_4_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4> *; unsigned int, eastl::DequeBase<eastl::fixed_string<char,256,1>,eastl::allocator,4>::Side)
undefined4 * __thiscall eastl::DequeBase_eastl::fixed_string_char_256_1_eastl::allocator_4_::DoReallocPtrArray(void *this,undefined4 *param_1)

{
  undefined4 *this_00;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  this_00 = (undefined4 *)((int)this + 0xc);
  if (this_00 != param_1 + 3) {
    FUN_004769b0(this_00,(void *)*this_00,*(void **)((int)this + 0x10));
    FUN_0042c750(this_00,(void *)param_1[3],param_1[4]);
  }
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  return this;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,256,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_256_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,256,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,256,1,0,1> > *; unsigned int, char)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,256,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_256_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,256,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,256,1,0,1> > *; unsigned int, char)
eastl::basic_string<char,eastl::fixed_vector_allocator<1,256,1,0,1> > * __cdecl eastl::basic_string_char_eastl::fixed_vector_allocator_1_256_1_0_1_::append(eastl::basic_string<char,eastl::fixed_vector_allocator<1,256,1,0,1> > *param_1, unsigned int param_2, char param_3)

{
  undefined4 local_8;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x48) {
    for (local_8 = *(uint *)(param_1 + 0xc); local_8 < *(uint *)(param_1 + 0x10);
        local_8 = local_8 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)(param_1 + 0xc));
    param_3 = param_3 + 0x48;
  }
  return param_3;
}


// [PDB] SP::`anonymous namespace'::translateObjectType
// [PDB] authentic signature: near_c EA::COM::InterfaceId (const eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::`anonymous namespace'::translateObjectType
// [PDB] authentic signature: near_c EA::COM::InterfaceId (const eastl::basic_string<char,eastl::allocator> *)
undefined4 * __thiscall __thiscall SP::_anonymous_namespace_::translateObjectType(void *this,uint param_1)

{
  FUN_005064a0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1>::DoCopySubtree - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__eastl__basic_string_char_eastl__alloca_8c4a92e5.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1> *; const eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > > *, eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > > *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1>::DoCopySubtree - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__eastl__basic_string_char_eastl__alloca_8c4a92e5.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> >,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > >,1,1> *; const eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > > *, eastl::rbtree_node<eastl::pair<unsigned int const ,eastl::basic_string<char,eastl::allocator> > > *)
int * __fastcall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::DoCopySubtree(int *param_1)

{
  undefined8 uVar1;
  int local_c;
  int *local_8;
  
  local_c = 3;
  local_8 = param_1 + 3;
  while (local_c = local_c + -1, -1 < local_c) {
    local_8 = local_8 + -1;
    param_1 = local_8;
    if (*local_8 != 0) {
      uVar1 = FUN_00402420(*local_8);
      param_1 = (int *)uVar1;
    }
  }
  return param_1;
}


// [PDB] eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4>::DoPushBack - see headers/eastl/deque_eastl__fixed_string_char_256_1__eastl__allocator_4_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4> *; const eastl::fixed_string<char,256,1> *)
// [PDB] eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4>::DoPushBack - see headers/eastl/deque_eastl__fixed_string_char_256_1__eastl__allocator_4_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4> *; const eastl::fixed_string<char,256,1> *)
void __thiscall eastl::deque_eastl::fixed_string_char_256_1_eastl::allocator_4_::DoPushBack(eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4> *this, const eastl::fixed_string<char,256,1> *param_1)

{
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  void *local_8;
  
  local_14 = param_1;
  local_10 = 0x40000000;
  local_c = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  local_8 = this;
  uVar1 = FUN_009213c0(&local_14,*(uint *)((int)this + 0xc));
  if (*(uint *)((int)local_8 + 8) < uVar1) {
    FUN_00507110(local_8,uVar1);
  }
  return;
}


// [PDB] eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4>::DoPopFront - see headers/eastl/deque_eastl__fixed_string_char_256_1__eastl__allocator_4_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4> *; void)
// [PDB] eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4>::DoPopFront - see headers/eastl/deque_eastl__fixed_string_char_256_1__eastl__allocator_4_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4> *; void)
void __fastcall eastl::deque_eastl::fixed_string_char_256_1_eastl::allocator_4_::DoPopFront(eastl::deque<eastl::fixed_string<char,256,1>,eastl::allocator,4> *param_1)

{
  uint *puVar1;
  
  eastl::pair_unsigned_int_const_eastl::vector_SP::tGonzagoInputControllerStateTransition_eastl::sp_vector_allocator_::pair_unsigned_int_const_eastl::vector_SP::tGonzagoInputControllerStateTransition_eastl::sp_vector_allocator(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  puVar1 = *(uint **)((int)param_1 + 4);
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != (uint *)*(uint *)((int)param_1 + 0x30))) {
    if ((puVar1 < *(uint *)((int)param_1 + 0x24)) || (*(uint *)((int)param_1 + 0x28) <= puVar1)) {
      SP::cMeshSimplifier::Simplify((int)puVar1);
    }
    else {
      *puVar1 = *(uint *)((int)param_1 + 0x1c);
      *(uint *)((int)param_1 + 0x1c) = (uint)puVar1;
    }
  }
  return;
}


// [PDB] eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eas_2827f687.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> *,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> &> (this: eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> >,1,1> *; eastl::rbtree_node<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> > *, const eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> *, bool8)
// [PDB] eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eas_2827f687.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> *,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> &> (this: eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> >,1,1> *; eastl::rbtree_node<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> > *, const eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> *, bool8)
int * __thiscall eastl::rbtree_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_eastl::less_eastl::basic_string_char_eastl::allocator_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_1_1_::DoInsertValueImpl(void *this,int *param_1)

{
  *(int *)this = *param_1;
  if (*(int *)this != 0) {
    LOCK();
    *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) + 1;
    UNLOCK();
  }
  return this;
}


// [PDB] eastl::vector<EA::ArgScript::cIParser *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::ArgScript::cIParser *,eastl::sp_vector_allocator> *; EA::ArgScript::cIParser * *, EA::ArgScript::cIParser * *)
// [PDB] eastl::vector<EA::ArgScript::cIParser *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__ArgScript__cIParser___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::ArgScript::cIParser *,eastl::sp_vector_allocator> *; EA::ArgScript::cIParser * *, EA::ArgScript::cIParser * *)
void * __thiscall eastl::vector_EA::ArgScript::cIParser_eastl::sp_vector_allocator_::DoInsertValue(void *this,uint param_1)

{
  undefined4 local_8;
  
  if ((param_1 & 0x3fffffff) == 4) {
    local_8 = (void *)eastl::adjust_heap_int_int_int_CompareSlotDistance((int *)((int)this + 0x1c));
  }
  else {
    local_8 = *(void **)((int)this + 0x30);
  }
  memset(local_8,0,param_1 << 2);
  *(undefined4 *)((int)local_8 + param_1 * 4) = 0xffffffff;
  return local_8;
}


// [PDB] eastl::pair<unsigned int const ,eastl::vector<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator> >::pair<unsigned int const ,eastl::vector<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator> > - see headers/eastl/pair_unsigned_int_const__eastl__vector_SP__tGonzagoInputControllerStateTransition_eastl__s_818bb7bb.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned int const ,eastl::vector<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator> > *; const eastl::pair<unsigned int const ,eastl::vector<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator> > *)
// [PDB] eastl::pair<unsigned int const ,eastl::vector<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator> >::pair<unsigned int const ,eastl::vector<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator> > - see headers/eastl/pair_unsigned_int_const__eastl__vector_SP__tGonzagoInputControllerStateTransition_eastl__s_818bb7bb.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned int const ,eastl::vector<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator> > *; const eastl::pair<unsigned int const ,eastl::vector<SP::tGonzagoInputControllerStateTransition,eastl::sp_vector_allocator> > *)
void __thiscall eastl::pair_unsigned_int_const_eastl::vector_SP::tGonzagoInputControllerStateTransition_eastl::sp_vector_allocator_::pair_unsigned_int_const_eastl::vector_SP::tGonzagoInputControllerStateTransition_eastl::sp_vector_allocator(void *this,int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(undefined4 **)(param_1 + local_8 * 4);
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)local_c[4];
      FUN_005072f0(this,local_c);
      local_c = puVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,64,1,0,1> >::operator= - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_64_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,64,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,64,1,0,1> > *; const eastl::basic_string<char,eastl::fixed_vector_allocator<1,64,1,0,1> > *)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,64,1,0,1> >::operator= - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_64_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,64,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,64,1,0,1> > *; const eastl::basic_string<char,eastl::fixed_vector_allocator<1,64,1,0,1> > *)
int __cdecl eastl::basic_string_char_eastl::fixed_vector_allocator_1_64_1_0_1_::operator(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 < 9) {
    if (param_2 == 0x14) {
      iVar1 = eastl::adjust_heap_int_int_int_CompareSlotDistance(param_1);
    }
    else {
      iVar1 = param_1[5];
    }
  }
  else if (param_2 == 0x14) {
    iVar1 = eastl::adjust_heap_int_int_int_CompareSlotDistance(param_1);
  }
  else {
    iVar1 = param_1[5];
  }
  return iVar1;
}





// [PDB] eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> >,1,1>::DoNukeSubtree - see headers/eastl/rbtree_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eas_2827f687.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> >,1,1> *; eastl::rbtree_node<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> > *)
// [PDB] eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> >,1,1>::DoNukeSubtree - see headers/eastl/rbtree_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eas_2827f687.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> >,1,1> *; eastl::rbtree_node<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,unsigned int> > *)
void __fastcall eastl::rbtree_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_eastl::less_eastl::basic_string_char_eastl::allocator_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_1_1_::DoNukeSubtree(int param_1)

{
  undefined4 local_6c;
  undefined4 local_58;
  undefined4 local_44;
  undefined4 local_30;
  undefined4 local_1c;
  undefined4 local_8;
  
  for (local_8 = *(uint *)(param_1 + 0x80); local_8 < *(uint *)(param_1 + 0x84);
      local_8 = local_8 + 0xc) {
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)(param_1 + 0x80));
  for (local_1c = *(uint *)(param_1 + 0x6c); local_1c < *(uint *)(param_1 + 0x70);
      local_1c = local_1c + 4) {
  }
  FUN_00425990((int *)(param_1 + 0x6c));
  for (local_30 = *(uint *)(param_1 + 0x44); local_30 < *(uint *)(param_1 + 0x48);
      local_30 = local_30 + 0x14) {
  }
  FUN_0050ea50((int *)(param_1 + 0x44));
  for (local_44 = *(uint *)(param_1 + 0x30); local_44 < *(uint *)(param_1 + 0x34);
      local_44 = local_44 + 4) {
  }
  FUN_00425990((int *)(param_1 + 0x30));
  for (local_58 = *(uint *)(param_1 + 0x1c); local_58 < *(uint *)(param_1 + 0x20);
      local_58 = local_58 + 4) {
  }
  FUN_00425990((int *)(param_1 + 0x1c));
  for (local_6c = *(uint *)(param_1 + 8); local_6c < *(uint *)(param_1 + 0xc);
      local_6c = local_6c + 4) {
  }
  FUN_00425990((int *)(param_1 + 8));
  return;
}














