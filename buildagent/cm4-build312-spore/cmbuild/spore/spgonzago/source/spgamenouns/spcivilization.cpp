





// [PDB] EA::AutoRefCount<SP::cTribeHut>::operator SP::cTribeHut *
// [PDB] authentic signature: thiscall SP::cTribeHut * (this: const EA::AutoRefCount<SP::cTribeHut> *; void)
// [PDB] EA::AutoRefCount<SP::cTribeHut>::operator SP::cTribeHut *
// [PDB] authentic signature: thiscall SP::cTribeHut * (this: const EA::AutoRefCount<SP::cTribeHut> *; void)
SP::cTribeHut * __fastcall EA::AutoRefCount_SP::cTribeHut_::operator_SP::cTribeHut(const EA::AutoRefCount<SP::cTribeHut> *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120e1d3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_SP::Audio::cEventModifierPrimitiveMouthType::ModifyEvent;
  param_1[1] = &PTR_SP::Audio::cEventModifierPrimitiveMouthType::ModifyEvent;
  local_4 = 1;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = local_4 & 0xffffff00;
  if (param_1[3] != 0) {
    (**(code **)(*(int *)(param_1[3] + 4) + 4))();
  }
  *param_1 = &PTR_FUN_013effb8;
  param_1[1] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


// [PDB] eastl::operator!=<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const &> *, const eastl::rbtree_iterator<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const &> *)
// [PDB] eastl::operator!=<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const &> *, const eastl::rbtree_iterator<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> const &> *)
void __fastcall eastl::operator_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_const_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_const(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x10) + 0x14))();
                    // WARNING: Could not recover jumptable at 0x006afb76. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))();
  return;
}


// [PDB] eastl::less<EA::AutoRefCount<SP::cCity> >::operator() - see headers/eastl/less_EA__AutoRefCount_SP__cCity___.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::less<EA::AutoRefCount<SP::cCity> > *; const EA::AutoRefCount<SP::cCity> *, const EA::AutoRefCount<SP::cCity> *)
// [PDB] eastl::less<EA::AutoRefCount<SP::cCity> >::operator() - see headers/eastl/less_EA__AutoRefCount_SP__cCity___.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::less<EA::AutoRefCount<SP::cCity> > *; const EA::AutoRefCount<SP::cCity> *, const EA::AutoRefCount<SP::cCity> *)
char __thiscall eastl::less_EA::AutoRefCount_SP::cCity_::operator(void *this,int *param_1)

{
  char cVar1;
  
  if (((*param_1 == 0x2e5a9763) && (param_1[2] == 0)) && (param_1[1] == 0x2e5a9763)) {
    return '\0';
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x40))(param_1);
  if (cVar1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x10) + 0x20))(param_1);
  }
  return cVar1;
}


// [PDB] EA::AutoRefCount<SP::cTribeHut>::AutoRefCount<SP::cTribeHut> - see headers/EA/AutoRefCount_SP__cTribeHut_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cTribeHut> *; SP::cTribeHut *)
// [PDB] EA::AutoRefCount<SP::cTribeHut>::AutoRefCount<SP::cTribeHut> - see headers/EA/AutoRefCount_SP__cTribeHut_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cTribeHut> *; SP::cTribeHut *)
void __thiscall EA::AutoRefCount_SP::cTribeHut_::AutoRefCount_SP::cTribeHut(EA::AutoRefCount<SP::cTribeHut> *this, SP::cTribeHut *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = FUN_0068c140((longlong *)&stack0x00000008);
  uVar2 = (uint)((ulonglong)lVar3 >> 0x20);
  LOCK();
  lVar1 = *(longlong *)this;
  if (lVar3 == lVar1) {
    *(ulonglong *)this = CONCAT44((uVar2 | param_1 >> 0x1f) + 1,param_1);
  }
  else {
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  }
  UNLOCK();
  return CONCAT44(uVar2,(uint)(lVar3 == lVar1));
}


// [PDB] eastl::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> *,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> &>::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> *,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> &> - see headers/eastl/rbtree_iterator_eastl__pair_EA__AutoRefCount_SP__cCity__const__float__eastl__pair_EA__Auto_5aa1436c.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> *,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> &> *; const eastl::rbtree_node<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> > *)
// [PDB] eastl::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> *,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> &>::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> *,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> &> - see headers/eastl/rbtree_iterator_eastl__pair_EA__AutoRefCount_SP__cCity__const__float__eastl__pair_EA__Auto_5aa1436c.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> *,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> &> *; const eastl::rbtree_node<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> > *)
void __fastcall eastl::rbtree_iterator_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_::rbtree_iterator_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::pair_EA::AutoRefCount_SP::cCity_const_float(int param_1)

{
  undefined4 *puVar1;
  void *this;
  
  (**(code **)(**(int **)(param_1 + 0x54) + 0x20))(0);
  (**(code **)(**(int **)(param_1 + 0x54) + 0x28))(0,0);
  for (puVar1 = *(undefined4 **)(param_1 + 0x34); puVar1 != (undefined4 *)(param_1 + 0x34);
      puVar1 = (undefined4 *)*puVar1) {
    this = (void *)puVar1[2];
    FUN_0093ab10(*(int **)(param_1 + 0x54),(uint *)&stack0xffffffec,1,0);
    FUN_006af670(this,*(int **)(param_1 + 0x54));
  }
  return;
}


// [PDB] eastl::find<EA::AutoRefCount<SP::cCity> *,SP::cCity *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCity> * (EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *, SP::cCity * *)
// [PDB] eastl::find<EA::AutoRefCount<SP::cCity> *,SP::cCity *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCity> * (EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *, SP::cCity * *)
void __fastcall eastl::find_EA::AutoRefCount_SP::cCity_SP::cCity(void *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *unaff_ESI;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e1e8;
  pvStack_c = ExceptionList;
  local_1c = 0;
  uStack_28 = 0;
  uStack_2c = 1;
  uStack_30 = 4;
  piStack_34 = (int *)0x3;
  local_18 = 0x2e5a9763;
  local_14 = 0x2e5a9763;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x34))(&local_18,&local_1c);
  piVar3 = piStack_34;
  if (cVar2 == '\0') {
    piVar1 = *(int **)((int)param_1 + 0xc);
    if (piStack_34 != (int *)0x0) {
      piStack_34 = (int *)0x0;
      (**(code **)(*piVar3 + 8))();
    }
    cVar2 = (**(code **)(*piVar1 + 0x34))(&uStack_30,&piStack_34,3,2,1,0);
    if (cVar2 != '\0') {
      piVar3 = (int *)(**(code **)(*piStack_34 + 0x18))();
      FUN_006af720(param_1,piVar3);
      (**(code **)(*piStack_34 + 0x24))();
    }
  }
  else {
    piVar3 = (int *)(**(code **)(*piStack_34 + 0x18))();
    FUN_006af720(param_1,piVar3);
    (**(code **)(*piStack_34 + 0x24))();
  }
  local_1c = 0xffffffff;
  if (piStack_34 != (int *)0x0) {
    (**(code **)(*piStack_34 + 8))();
  }
  ExceptionList = unaff_ESI;
  return;
}


// [PDB] EA::AutoRefCount<SP::cCommodityNode>::AsPPVoidParam - see headers/EA/AutoRefCount_SP__cCommodityNode_.h
// [PDB] authentic signature: thiscall void * * (this: EA::AutoRefCount<SP::cCommodityNode> *; void)
// [PDB] EA::AutoRefCount<SP::cCommodityNode>::AsPPVoidParam - see headers/EA/AutoRefCount_SP__cCommodityNode_.h
// [PDB] authentic signature: thiscall void * * (this: EA::AutoRefCount<SP::cCommodityNode> *; void)
void * * __fastcall EA::AutoRefCount_SP::cCommodityNode_::AsPPVoidParam(EA::AutoRefCount<SP::cCommodityNode> *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)(param_1 + 8);
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = *piVar3;
  UNLOCK();
  if (iVar1 == 0) {
    return (uint)piVar3 & 0xffffff00;
  }
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = iVar1 + -1;
  UNLOCK();
  if (iVar1 + -1 == 0) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
    uStack_c = *puVar2;
    uStack_8 = puVar2[1];
    uStack_4 = puVar2[2];
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
    uVar4 = (**(code **)(*piVar3 + 0x1c))();
    (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 0x10) + 0x18))(&uStack_c,uVar4);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}


// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cCity>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::less<EA::AutoRefCount<SP::cCity> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> >,1,1>::reset - see headers/eastl/rbtree_EA__AutoRefCount_SP__cCity__eastl__pair_EA__AutoRefCount_SP__cCity__const__float__e_74e5b108.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::AutoRefCount<SP::cCity>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::less<EA::AutoRefCount<SP::cCity> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> >,1,1> *; void)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cCity>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::less<EA::AutoRefCount<SP::cCity> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> >,1,1>::reset - see headers/eastl/rbtree_EA__AutoRefCount_SP__cCity__eastl__pair_EA__AutoRefCount_SP__cCity__const__float__e_74e5b108.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::AutoRefCount<SP::cCity>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::less<EA::AutoRefCount<SP::cCity> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> >,1,1> *; void)
undefined4 * __cdecl eastl::rbtree_EA::AutoRefCount_SP::cCity_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::less_EA::AutoRefCount_SP::cCity_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_1_1_::reset(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e21a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(0x18,"App/LRUCache",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_006af960(puVar1,param_1,param_2);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


// [PDB] EA::AutoRefCount<SP::cTribeHut>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cTribeHut_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cTribeHut> *; unsigned int)
// [PDB] EA::AutoRefCount<SP::cTribeHut>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cTribeHut_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cTribeHut> *; unsigned int)
void * __thiscall EA::AutoRefCount_SP::cTribeHut_::_scalar_deleting_destructor(EA::AutoRefCount<SP::cTribeHut> *this, unsigned int param_1)

{
  EA::AutoRefCount_SP::cTribeHut_::operator_SP::cTribeHut(this);
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cTribeHut>,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cTribeHut__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<EA::AutoRefCount<SP::cTribeHut>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cTribeHut>,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cTribeHut__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<EA::AutoRefCount<SP::cTribeHut>,eastl::sp_vector_allocator> *; unsigned int)
unsigned int __thiscall eastl::VectorBase_EA::AutoRefCount_SP::cTribeHut_eastl::sp_vector_allocator_::GetNewCapacity(eastl::VectorBase<EA::AutoRefCount<SP::cTribeHut>,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  longlong local_18;
  undefined4 local_c;
  
  FUN_0068c1b0(&local_40,0,0);
  plVar3 = (longlong *)((int)this + 8);
  do {
    while( true ) {
      do {
        local_40._0_4_ = *(undefined4 *)plVar3;
        local_40._4_4_ = *(undefined4 *)((int)this + 0xc);
        local_30 = *(undefined4 *)((int)this + 0x10);
        local_2c = *(undefined4 *)((int)this + 0x14);
        lVar4 = FUN_0068c140(&local_40);
        local_38 = *(undefined4 *)((int)lVar4 + 0x18);
        local_34 = *(undefined4 *)((int)lVar4 + 0x1c);
        lVar4 = FUN_0068c140(plVar3);
        local_c = (undefined4)((ulonglong)lVar4 >> 0x20);
        lVar5 = FUN_0068c140(&local_40);
      } while (lVar5 != CONCAT44(local_c,(int)lVar4));
      lVar4 = FUN_0068c140(&local_40);
      lVar5 = FUN_0068c140((longlong *)&local_30);
      if ((int)lVar4 != (int)lVar5) break;
      uVar6 = FUN_0068c140((longlong *)&local_38);
      if ((int)uVar6 == 0) {
        return uVar6 & 0xffffffffffffff00;
      }
      lVar4 = FUN_0068c140((longlong *)&local_38);
      EA::AutoRefCount_SP::cTribeHut_::AutoRefCount_SP::cTribeHut((undefined4 *)((int)this + 0x10),(int)lVar4);
    }
    lVar4 = FUN_0068c140((longlong *)&local_38);
    puVar1 = (undefined4 *)lVar4;
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1[2] = puVar1[2];
    param_1[3] = puVar1[3];
    param_1[4] = puVar1[4];
    lVar4 = FUN_0068c140((longlong *)&local_38);
    iVar2 = (int)lVar4;
    local_28 = (undefined4)local_40;
    local_24 = local_40._4_4_;
    local_18 = FUN_0068c140((longlong *)&local_28);
    local_1c = ((uint)((ulonglong)local_18 >> 0x20) | iVar2 >> 0x1f) + 1;
    LOCK();
    lVar4 = *plVar3;
    if (local_18 == lVar4) {
      *plVar3 = CONCAT44(local_1c,iVar2);
    }
    UNLOCK();
    local_20 = iVar2;
  } while (local_18 != lVar4);
  uVar7 = FUN_006afd10(this);
  return CONCAT44((int)((ulonglong)uVar7 >> 0x20),CONCAT31((int3)((ulonglong)uVar7 >> 8),1));
}


// [PDB] SP::cCivilization::GetCurrentCommEventSource - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall SP::cGameData * (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::GetCurrentCommEventSource - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall SP::cGameData * (this: SP::cCivilization *; void)
SP::cGameData * __thiscall SP::cCivilization::GetCurrentCommEventSource(SP::cCivilization *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,&DAT_013ebc58,0);
  if (param_1 == (undefined4 *)0x0) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[4] = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      FUN_0068c1b0(puVar1 + 6,0,0);
      return puVar1;
    }
  }
  else if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    FUN_0068c1b0(puVar1 + 6,0,0);
    return puVar1;
  }
  return (undefined4 *)0x0;
}




// [PDB] operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, cSPColorRGB *)
// [PDB] operator>>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, cSPColorRGB *)
undefined1 __fastcall operator_cIObjectDatabaseIStream_cSPColorRGB(void *param_1)

{
  eastl::find_EA::AutoRefCount_SP::cCity_SP::cCity(param_1);
  return 1;
}


// [PDB] operator<<
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const SP::cCultureSet *)
// [PDB] operator<<
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const SP::cCultureSet *)
undefined4 * __thiscall operator_cIObjectDatabaseOStream_cCultureSet(void *this,undefined4 *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if (((uint)piVar3[5] < param_2[1]) ||
         (((uint)piVar3[5] <= param_2[1] && ((uint)piVar3[4] <= *param_2)))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_006b06ee;
    piVar4 = FUN_009215c0(piVar3);
  }
  if ((puVar2[1] < (uint)piVar4[5]) ||
     ((puVar2[1] <= (uint)piVar4[5] && (*puVar2 <= (uint)piVar4[4])))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_006b06ee:
  FUN_006b04a0(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}








// [PDB] SP::cCivilization::ShareContinentWith - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; int, SP::eVehiclePurpose)
// [PDB] SP::cCivilization::ShareContinentWith - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; int, SP::eVehiclePurpose)
bool8 __thiscall __thiscall SP::cCivilization::ShareContinentWith(const SP::cCivilization *this, int param_1, SP::eVehiclePurpose param_2)

{
  undefined8 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_14 = 1;
  local_4 = param_2;
  uVar1 = FUN_006b09b0((void *)((int)this + 0x60),&local_14);
  return uVar1;
}




// [PDB] SP::cCivilization::OfferToTradeWithCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::OfferToTradeWithCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
void __thiscall __thiscall SP::cCivilization::OfferToTradeWithCity(SP::cCivilization *this, SP::cCity *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)((int)this + 0x14);
  for (iVar4 = *(int *)((int)this + 0x10); iVar4 != iVar1; iVar4 = iVar4 + 0x10) {
    if (*(undefined **)(iVar4 + 4) == &DAT_00b1b104) {
      piVar3 = (int *)SP::cBuildingCityHall::Read();
      (**(code **)(*piVar3 + 0x3c))(1,iVar4);
    }
    (**(code **)(*param_1 + 0x40))(iVar4);
  }
  uVar2 = *(undefined8 *)((int)this + 8);
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 0x14) =
       *(int *)((int)this + 0x14) +
       (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10) >> 4) * -0x10;
  return uVar2;
}




// [PDB] SP::cCivilization::UpdateCityGovernor - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateCityGovernor - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateCityGovernor(SP::cCivilization *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  ulonglong uVar9;
  longlong lVar10;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120e3e8;
  pvStack_c = ExceptionList;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  ExceptionList = &pvStack_c;
  uVar9 = eastl::VectorBase_EA::AutoRefCount_SP::cTribeHut_eastl::sp_vector_allocator_::GetNewCapacity((void *)((int)param_1 + 0x60),&local_20);
  cVar3 = (char)uVar9;
  while (cVar3 != '\0') {
    FUN_006b18c0(param_1,&local_20);
    uVar9 = eastl::VectorBase_EA::AutoRefCount_SP::cTribeHut_eastl::sp_vector_allocator_::GetNewCapacity((void *)((int)param_1 + 0x60),&local_20);
    cVar3 = (char)uVar9;
  }
  uVar4 = FUN_006a2660(DAT_015fd918,*(uint *)((int)param_1 + 0x10));
  lVar10 = __allmul(uVar4,(int)uVar4 >> 0x1f,0x100000,0);
  *(longlong *)((int)param_1 + 0x48) = lVar10;
  if (lVar10 != 0) {
    do {
      if ((*(uint *)((int)param_1 + 0x44) < *(uint *)((int)param_1 + 0x4c)) ||
         ((*(uint *)((int)param_1 + 0x44) == *(uint *)((int)param_1 + 0x4c) &&
          (*(uint *)((int)param_1 + 0x40) <= *(uint *)((int)param_1 + 0x48))))) break;
      piVar1 = *(int **)((int)param_1 + 0x34);
      if (piVar1 == (int *)((int)param_1 + 0x34)) {
        *(undefined4 *)((int)param_1 + 0x40) = 0;
        *(undefined4 *)((int)param_1 + 0x44) = 0;
      }
      else {
        uVar5 = FUN_006b10a0((void *)piVar1[2],*(int **)((int)param_1 + 0xc));
        if ((char)uVar5 != '\0') {
          FUN_006afe40(param_1,piVar1);
          break;
        }
        FUN_006b19e0(param_1,piVar1);
      }
    } while (*(int *)((int)param_1 + 0x48) != 0 || *(int *)((int)param_1 + 0x4c) != 0);
  }
  piVar6 = (int *)FUN_0068f4d0();
  (**(code **)(*piVar6 + 0x20))();
  piVar1 = (int *)((int)param_1 + 0x58);
  uStack_4 = 0;
  if (((*(int *)((int)param_1 + 0x58) != 0) &&
      (iVar7 = SP::cCity::ExpandWalls(*(int *)((int)param_1 + 0x58)), iVar7 - 7U < 2)) &&
     (iVar7 = *piVar1, iVar7 != 0)) {
    *piVar1 = 0;
    SP::CreateCity(iVar7);
  }
  piVar8 = (int *)((int)param_1 + 0x50);
  *piVar8 = *piVar8 + -1;
  if (((*piVar8 == 0) &&
      (*(undefined4 *)((int)param_1 + 0x50) = 9000, *(char *)((int)param_1 + 0x15) != '\0')) &&
     (*piVar1 == 0)) {
    piVar8 = (int *)FUN_0068f4d0();
    iVar7 = *piVar1;
    if (iVar7 != 0) {
      *piVar1 = 0;
      SP::CreateCity(iVar7);
    }
    cVar3 = (**(code **)(*piVar8 + 0x10))();
    if (cVar3 != '\0') {
      eastl::rbtree_iterator_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_::rbtree_iterator_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::pair_EA::AutoRefCount_SP::cCity_const_float((int)param_1);
      puVar2 = (undefined4 *)*piVar1;
      *puVar2 = &LAB_006b0890;
      puVar2[1] = param_1;
      *(undefined4 *)(*piVar1 + 0x18) = 4;
      SP::cCity::GetSuperweaponTargetPoint(*piVar1);
      *(undefined1 *)((int)param_1 + 0x15) = 0;
    }
  }
  uStack_4 = 0xffffffff;
  (**(code **)(*piVar6 + 0x24))();
  ExceptionList = pvStack_c;
  return;
}







// [PDB] eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1>::find - see headers/eastl/rbtree_enum_SP__eModelType_eastl__pair_enum_SP__eModelType_const__EA__ResourceMan__Key__ea_d4fbede4.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> &> (this: eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> *; const SP::eModelType *)
// [PDB] eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1>::find - see headers/eastl/rbtree_enum_SP__eModelType_eastl__pair_enum_SP__eModelType_const__EA__ResourceMan__Key__ea_d4fbede4.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> &> (this: eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> *; const SP::eModelType *)
int * __thiscall eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::find(void *this,int param_1,undefined4 *param_2)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e408;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(int *)this = param_1;
  if (param_1 != 0) {
    (*(code *)**(undefined4 **)(param_1 + 4))();
  }
  local_4 = 0;
  *(undefined4 **)((int)this + 4) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)();
  }
  ExceptionList = pvStack_c;
  return this;
}


// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cCity>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::less<EA::AutoRefCount<SP::cCity> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> >,1,1>::end - see headers/eastl/rbtree_EA__AutoRefCount_SP__cCity__eastl__pair_EA__AutoRefCount_SP__cCity__const__float__e_74e5b108.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> *,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> &> (this: eastl::rbtree<EA::AutoRefCount<SP::cCity>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::less<EA::AutoRefCount<SP::cCity> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> >,1,1> *; void)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cCity>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::less<EA::AutoRefCount<SP::cCity> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> >,1,1>::end - see headers/eastl/rbtree_EA__AutoRefCount_SP__cCity__eastl__pair_EA__AutoRefCount_SP__cCity__const__float__e_74e5b108.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> *,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> &> (this: eastl::rbtree<EA::AutoRefCount<SP::cCity>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::less<EA::AutoRefCount<SP::cCity> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> >,1,1> *; void)
eastl::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> *,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> &> __fastcall eastl::rbtree_EA::AutoRefCount_SP::cCity_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::less_EA::AutoRefCount_SP::cCity_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_1_1_::end(eastl::rbtree<EA::AutoRefCount<SP::cCity>,eastl::pair<EA::AutoRefCount<SP::cCity> const ,float>,eastl::less<EA::AutoRefCount<SP::cCity> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCity> const ,float> >,1,1> *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e408;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[1] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  local_4 = 0xffffffff;
  if (*param_1 != 0) {
    (**(code **)(*(int *)(*param_1 + 4) + 4))();
  }
  ExceptionList = pvStack_c;
  return;
}


// [PDB] SP::StreamableReadFunc<cSPColorRGB>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::StreamableReadFunc<cSPColorRGB>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
undefined * __thiscall SP::StreamableReadFunc_cSPColorRGB(void)

{
  undefined **local_4;
  
  FUN_00e5c780(&DAT_0152fdc4,(int *)&local_4,(uint *)&stack0x00000004);
  if (local_4 != &PTR_LOOP_0152fdc8) {
    return local_4[5];
  }
  return (undefined *)0x0;
}


// [PDB] SP::ReadTypedValueT<EA::AutoRefCount<SP::cCity> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadTypedValueT<EA::AutoRefCount<SP::cCity> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
int * __cdecl __thiscall SP::ReadTypedValueT_EA::AutoRefCount_SP::cCity(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined **ppuVar3;
  
  ppuVar3 = (undefined **)PTR_LOOP_0152fdcc;
  if ((undefined **)PTR_LOOP_0152fdcc != &PTR_LOOP_0152fdc8) {
    do {
      piVar1 = (int *)ppuVar3[5];
      cVar2 = (**(code **)(*piVar1 + 0x34))(param_1,0,1,6,1,0);
      if (cVar2 != '\0') {
        return piVar1;
      }
      ppuVar3 = (undefined **)FUN_00921580((int *)ppuVar3);
    } while (ppuVar3 != &PTR_LOOP_0152fdc8);
  }
  return (int *)0x0;
}


// [PDB] operator>><SP::Audio::cICityMusic>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, EA::AutoRefCount<SP::Audio::cICityMusic> *)
// [PDB] operator>><SP::Audio::cICityMusic>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, EA::AutoRefCount<SP::Audio::cICityMusic> *)
undefined * __cdecl operator_SP::Audio::cICityMusic(undefined4 param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined **ppuVar4;
  
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  ppuVar4 = (undefined **)PTR_LOOP_0152fdcc;
  if ((undefined **)PTR_LOOP_0152fdcc != &PTR_LOOP_0152fdc8) {
    do {
      puVar1 = ppuVar4[5];
      iVar3 = (**(code **)(*piVar2 + 0x30))(param_1,0,puVar1);
      if (iVar3 != 0) {
        return puVar1;
      }
      ppuVar4 = (undefined **)FUN_00921580((int *)ppuVar4);
    } while (ppuVar4 != &PTR_LOOP_0152fdc8);
  }
  return (undefined *)0x0;
}


// [PDB] SP::WriteSTLMapT<eastl::map<enum SP::eModelType,EA::ResourceMan::Key,eastl::less<enum SP::eModelType>,eastl::allocator>,enum SP::eModelType>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLMapT<eastl::map<enum SP::eModelType,EA::ResourceMan::Key,eastl::less<enum SP::eModelType>,eastl::allocator>,enum SP::eModelType>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
undefined4 __cdecl __thiscall SP::WriteSTLMapT_eastl::map_enum_SP::eModelType_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_enum_SP::eModelType(undefined4 param_1,short *param_2,short *param_3)

{
  short sVar1;
  LPCWSTR pWVar2;
  char cVar3;
  short *psVar4;
  undefined4 *this;
  int *this_00;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  void *unaff_ESI;
  int iVar8;
  LPCWSTR local_1c;
  undefined4 local_18;
  int local_14;
  void *pvStack_c;
  undefined4 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = (undefined4 *)&LAB_0120e46a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  psVar4 = (short *)SP::cCelestialBody::Shutdown();
  local_1c = (LPCWSTR)0x0;
  local_18 = 0;
  local_14 = 0;
  cSPBoundingBox::Transform(&local_1c,psVar4);
  local_4 = 0;
  sVar1 = *param_2;
  psVar4 = param_2;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00429580(&local_1c,param_2,param_2 + ((int)psVar4 - (int)param_2 >> 1));
  FUN_00932ae0(local_1c);
  sVar1 = *param_3;
  psVar4 = param_3;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00429580(&local_1c,param_3,param_3 + ((int)psVar4 - (int)param_3 >> 1));
  this = SP::cUFOLocomotion::UpdateIdleHover(0x388,&DAT_013ebc58,0);
  pWVar2 = local_1c;
  local_4._0_1_ = 1;
  if (this == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = SP::nSpaceCheats::cCommandSpace::Execute(this,local_1c,0);
  }
  local_4._0_1_ = 0;
  uVar5 = 0;
  if (this_00 != (int *)0x0) {
    uVar5 = (**(code **)this_00[1])();
  }
  local_4._0_1_ = 2;
  if (this_00 != (int *)0x0) {
    SP::nSpaceCheats::cCommandSpace::Execute(this_00,0x12,3.0);
    SP::nSpaceCheats::cCommandSpace::Execute(this_00,0);
    (**(code **)(*this_00 + 4))();
    iVar8 = 0;
    cVar3 = (**(code **)(*this_00 + 0x18))(3,6);
    if (cVar3 != '\0') {
      piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
      cVar3 = (**(code **)(*piVar6 + 0x50))(1,this_00,1000);
      if (cVar3 != '\0') {
        *puStack_8 = this_00;
        (**(code **)this_00[1])();
        local_1c = (LPCWSTR)((uint)local_1c & 0xffffff00);
        uVar7 = (**(code **)(this_00[1] + 4))();
        if ((2 < (int)(iVar8 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
          uVar7 = SP::cMeshSimplifier::Simplify((int)pWVar2);
        }
        ExceptionList = unaff_ESI;
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      (**(code **)(*this_00 + 0x1c))();
    }
    uVar5 = (**(code **)(*this_00 + 8))();
  }
  local_4 = (uint)local_4._1_3_ << 8;
  if (this_00 != (int *)0x0) {
    uVar5 = (**(code **)(this_00[1] + 4))();
  }
  if ((2 < (int)(local_14 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
    uVar5 = SP::cMeshSimplifier::Simplify((int)pWVar2);
  }
  ExceptionList = pvStack_c;
  return uVar5 & 0xffffff00;
}


// [PDB] eastl::uninitialized_fill_n_ptr<SP::FunctionalMatch::Constraint,unsigned int>
// [PDB] authentic signature: near_c void (SP::FunctionalMatch::Constraint *, unsigned int, const SP::FunctionalMatch::Constraint *)
// [PDB] eastl::uninitialized_fill_n_ptr<SP::FunctionalMatch::Constraint,unsigned int>
// [PDB] authentic signature: near_c void (SP::FunctionalMatch::Constraint *, unsigned int, const SP::FunctionalMatch::Constraint *)
int * __thiscall eastl::uninitialized_fill_n_ptr_SP::FunctionalMatch::Constraint_unsigned_int(void *this,uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int local_20 [3];
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e558;
  local_c = ExceptionList;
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
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = *param_1;
    local_4 = 1;
    ExceptionList = &local_c;
    FUN_006b1e90(local_14,local_20);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_4._0_1_ = 2;
    FUN_006b3520(this,&param_1,(int *)puVar4,(uint *)(local_20 + 2));
    puVar4 = param_1;
    local_4 = CONCAT31(local_4._1_3_,1);
    eastl::rbtree_EA::AutoRefCount_SP::cCity_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::less_EA::AutoRefCount_SP::cCity_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_1_1_::end(local_14);
    local_4 = 0xffffffff;
    eastl::rbtree_EA::AutoRefCount_SP::cCity_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::less_EA::AutoRefCount_SP::cCity_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_1_1_::end(local_20);
  }
  ExceptionList = local_c;
  return (int *)(puVar4 + 5);
}





// [PDB] eastl::vector<cSPVector3,eastl::sp_vector_allocator>::vector<cSPVector3,eastl::sp_vector_allocator> - see headers/eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPVector3,eastl::sp_vector_allocator> *; unsigned int, const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<cSPVector3,eastl::sp_vector_allocator>::vector<cSPVector3,eastl::sp_vector_allocator> - see headers/eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPVector3,eastl::sp_vector_allocator> *; unsigned int, const eastl::sp_vector_allocator *)
void eastl::vector_cSPVector3_eastl::sp_vector_allocator_::vector_cSPVector3_eastl::sp_vector_allocator(void)

{
  char cVar1;
  bool bVar2;
  short *psVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int local_28;
  int *local_24;
  int local_20 [5];
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e5a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006b5060(local_20);
  local_28 = 0;
  piVar7 = (int *)0x0;
  local_24 = (int *)0x0;
  local_4 = 2;
  SP::cCivilization::_cCivilization(local_20,0x19f76d11,0x5ca8d99);
  psVar3 = (short *)SP::cCivilization::_cCivilization((int)local_20);
  uVar4 = FUN_006b2620(0xa0214b,psVar3,&local_28,(int *)0x11ac196);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    SP::cCultureSet::HasModelTypeKey(0x11ac196,local_28,(undefined4 *)0x0);
  }
  SP::cCivilization::_cCivilization(local_20,0x19f76d11,0x5ca8d98);
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))();
  }
  psVar3 = (short *)SP::cCivilization::_cCivilization((int)local_20);
  uVar4 = FUN_006b2620(0xa0214b,psVar3,&local_28,(int *)0x11ac197);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    SP::cCultureSet::HasModelTypeKey(0x11ac197,local_28,(undefined4 *)0x0);
  }
  SP::cCivilization::_cCivilization(local_20,0x19f76d11,0x5ca8d9a);
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))();
  }
  psVar3 = (short *)SP::cCivilization::_cCivilization((int)local_20);
  uVar4 = FUN_006b2620(0xa0214b,psVar3,&local_28,(int *)0x11ac198);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    SP::cCultureSet::HasModelTypeKey(0x11ac198,local_28,(undefined4 *)0x0);
  }
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))();
  }
  uVar4 = FUN_006b2620(0xa02151,L"Games/Game0",&local_28,(int *)0x4729a47);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    SP::cCultureSet::HasModelTypeKey(0x4729a47,local_28,(undefined4 *)0x0);
  }
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))();
  }
  uVar4 = FUN_006b2620(0xa02151,L"Preferences",&local_28,(int *)0x11ac192);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    SP::cCultureSet::HasModelTypeKey(0x11ac192,local_28,(undefined4 *)0x0);
  }
  if (DAT_016046d8 == '\0') {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar4 = FUN_006b2620(0xa02151,L"Creatures",&local_28,(int *)0x11ac199);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x11ac199,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar4 = FUN_006b2620(0xa02151,L"Buildings",&local_28,(int *)0x11ac19a);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x11ac19a,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar4 = FUN_006b2620(0xa02151,L"Vehicles",&local_28,(int *)0x11ac19b);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x11ac19b,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar4 = FUN_006b2620(0xa02151,L"Cells",&local_28,(int *)0x90368ea3);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x90368ea3,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar4 = FUN_006b2620(0xa02151,L"UFOs",&local_28,(int *)0x90368ea2);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x90368ea2,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar4 = FUN_006b2620(0xa02151,L"Plants",&local_28,(int *)0x90368ea0);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x90368ea0,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar4 = FUN_006b2620(0xa02151,L"Adventures",&local_28,(int *)0x86ca01c9);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x86ca01c9,local_28,(undefined4 *)0x0);
    }
  }
  else {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar5 = eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::DoCreateNode(0xa02151,L"EditorSaves",&local_28,(int *)0x11ac199,'\x01');
    iVar6 = local_28;
    if ((char)uVar5 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x11ac199,local_28,(undefined4 *)0x0);
      SP::cCultureSet::HasModelTypeKey(0x11ac19a,iVar6,(undefined4 *)0x0);
      SP::cCultureSet::HasModelTypeKey(0x11ac19b,iVar6,(undefined4 *)0x0);
      SP::cCultureSet::HasModelTypeKey(0x90368ea3,iVar6,(undefined4 *)0x0);
      SP::cCultureSet::HasModelTypeKey(0x90368ea2,iVar6,(undefined4 *)0x0);
      SP::cCultureSet::HasModelTypeKey(0x90368ea0,iVar6,(undefined4 *)0x0);
      SP::cCultureSet::HasModelTypeKey(0x86ca01c9,iVar6,(undefined4 *)0x0);
    }
  }
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar4 = FUN_006b2620(0xa02151,L"CityMusic",&local_28,(int *)0x500efc6);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x500efc6,local_28,(undefined4 *)0x0);
    }
  }
  if (DAT_0152fbcc == '\0') {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar4 = FUN_006b2620(0xa02151,L"Cache",&local_28,(int *)0x11ac19c);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x11ac19c,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar4 = FUN_006b2620(0xa02151,L"Server",&local_28,(int *)0x11ac19d);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x11ac19d,local_28,(undefined4 *)0x0);
    }
  }
  else {
    if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
      if (iVar6 != 0) {
        local_28 = 0;
        (**(code **)(*(int *)(iVar6 + 4) + 4))();
      }
      uVar4 = FUN_006b3240(0xa02151,&DAT_013ec468,L"Pollination.package");
      cVar1 = (char)uVar4;
    }
    else {
      if (iVar6 != 0) {
        local_28 = 0;
        (**(code **)(*(int *)(iVar6 + 4) + 4))();
      }
      uVar4 = SP::WriteSTLMapT_eastl::map_enum_SP::eModelType_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_enum_SP::eModelType(0xa02151,&DAT_013ec468,L"ServerCache.package");
      cVar1 = (char)uVar4;
    }
    iVar6 = local_28;
    if (cVar1 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x11ac19c,local_28,(undefined4 *)0x0);
      SP::cCultureSet::HasModelTypeKey(0x11ac19d,iVar6,(undefined4 *)0x0);
    }
  }
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar5 = eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::DoCreateNode(0xa02151,L"Planets",&local_28,(int *)0x31389b5,DAT_0152fbcc);
    iVar6 = local_28;
    if ((char)uVar5 != '\0') {
      SP::cCultureSet::HasModelTypeKey(0x31389b5,local_28,(undefined4 *)0x0);
    }
  }
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))();
  }
  uVar5 = eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::DoCreateNode(0xa02151,L"RigblockInfo",&local_28,(int *)0x49a3d83,DAT_0152fbcc);
  iVar6 = local_28;
  if ((char)uVar5 != '\0') {
    SP::cCultureSet::HasModelTypeKey(0x49a3d83,local_28,(undefined4 *)0x0);
  }
  if (DAT_0152fbcd == '\0') {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))();
    }
    uVar5 = eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::DoCreateNode(0xa02151,L"GraphicsCache",&local_28,(int *)0x11ac1ac,DAT_0152fbcc);
    if ((char)uVar5 == '\0') goto LAB_006b3f7f;
    piVar7 = (int *)0x0;
  }
  else {
    if (DAT_0152fbcc == '\0') {
      if (iVar6 != 0) {
        local_28 = 0;
        (**(code **)(*(int *)(iVar6 + 4) + 4))();
      }
      uVar4 = FUN_006b27f0(0xa02151,L"GraphicsCache",&local_28,&local_24,0xb1e36ca3,(int *)0x11ac1ac
                          );
      cVar1 = (char)uVar4;
    }
    else {
      uVar5 = SP::cSPUISpace::UpdateCargoSlots((byte *)"UseBigPackedDatabases",0x811c9dc5,1);
      bVar2 = FUN_006a25a0(DAT_015fd918,uVar5);
      if (bVar2) {
        if (iVar6 != 0) {
          local_28 = 0;
          (**(code **)(*(int *)(iVar6 + 4) + 4))();
        }
        uVar4 = FUN_006b2dc0(0xa02151,&DAT_013ec468,L"GraphicsCache.package",&local_28,&local_24,
                             0xb1e36ca3);
        cVar1 = (char)uVar4;
      }
      else {
        if (iVar6 != 0) {
          local_28 = 0;
          (**(code **)(*(int *)(iVar6 + 4) + 4))();
        }
        uVar4 = FUN_006b2b30(0xa02151,&DAT_013ec468,L"GraphicsCache.package",&local_28,&local_24,
                             0xb1e36ca3);
        cVar1 = (char)uVar4;
      }
    }
    piVar7 = local_24;
    if (cVar1 == '\0') goto LAB_006b3f7f;
  }
  SP::cCultureSet::HasModelTypeKey(0x11ac1ac,local_28,piVar7);
LAB_006b3f7f:
  local_4._0_1_ = 1;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_28 != 0) {
    (**(code **)(*(int *)(local_28 + 4) + 4))();
  }
  local_4 = 0xffffffff;
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_20);
  ExceptionList = pvStack_c;
  return;
}


// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<EA::AutoRefCount<SP::cTribeHut> *,EA::AutoRefCount<SP::cTribeHut> *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cTribeHut> * (EA::AutoRefCount<SP::cTribeHut> *, EA::AutoRefCount<SP::cTribeHut> *, EA::AutoRefCount<SP::cTribeHut> *)
// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<EA::AutoRefCount<SP::cTribeHut> *,EA::AutoRefCount<SP::cTribeHut> *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cTribeHut> * (EA::AutoRefCount<SP::cTribeHut> *, EA::AutoRefCount<SP::cTribeHut> *, EA::AutoRefCount<SP::cTribeHut> *)
EA::AutoRefCount<SP::cTribeHut> * __cdecl eastl::copy_backward_generic_iterator_0_0_::do_copy_EA::AutoRefCount_SP::cTribeHut_EA::AutoRefCount_SP::cTribeHut(EA::AutoRefCount<SP::cTribeHut> *param_1, EA::AutoRefCount<SP::cTribeHut> *param_2, EA::AutoRefCount<SP::cTribeHut> *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  int *unaff_ESI;
  int *piVar6;
  int *local_230;
  ulong local_22c;
  ulong local_228;
  ulong local_224;
  wchar_t *local_220;
  undefined4 local_21c;
  int local_218;
  int *local_210;
  wchar_t awStack_20c [256];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e5d6;
  local_c = ExceptionList;
  if (param_3 == (int *)0x0) {
    return 0;
  }
  ExceptionList = &local_c;
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_228 = *(ulong *)(param_1 + 0xc);
  local_224 = *(ulong *)(param_1 + 0x10);
  local_22c = *(ulong *)(param_1 + 8);
  local_220 = (wchar_t *)0x0;
  local_21c = 0;
  local_218 = 0;
  local_210 = piVar3;
  cSPBoundingBox::Transform(&local_220,param_2);
  local_4 = 0;
  local_230 = (int *)FUN_0041dfc0(&local_220,0x2e,0xffffffff);
  iVar4 = (**(code **)(*param_3 + 0xc))();
  piVar6 = (int *)0x0;
  if (iVar4 == 0x34728492) {
    local_224 = (**(code **)(*param_3 + 0x6c))();
    piVar6 = param_3;
  }
  if ((local_230 == (int *)0xffffffff) && (piVar6 != (int *)0x0)) {
    psVar5 = (short *)(**(code **)(*piVar6 + 0x60))(local_228);
    if ((psVar5 == (short *)0x0) &&
       (psVar5 = (short *)(**(code **)(*local_210 + 0x8c))(local_228), psVar5 != (short *)0x0)) {
      (**(code **)(*piVar6 + 0x4c))(psVar5,local_228);
    }
    SP::_anonymous_namespace_::sCalculateOrientation(&local_220,0x2e);
    if (psVar5 == (short *)0x0) {
      eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(&local_220,L"0x%08x");
      piVar3 = local_210;
    }
    else {
      FUN_00599bb0(&local_220,psVar5);
      piVar3 = local_210;
    }
  }
  eastl::advance_impl_EA::AutoRefCount_SP::cSPCreatureCitizen_unsigned_int(&local_22c,local_220,local_228,local_224);
  if (piVar6 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar6 + 100))(&local_22c,awStack_20c);
    if (cVar1 == '\0') {
      (**(code **)(*piVar3 + 0x80))(&local_22c,local_220);
    }
    else {
      iVar4 = _wcsicmp(awStack_20c,local_220);
      if (iVar4 != 0) goto LAB_006b4283;
    }
  }
  *(ulong *)(param_1 + 8) = local_22c;
  *(ulong *)(param_1 + 0xc) = local_228;
  *(ulong *)(param_1 + 0x10) = local_224;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x48))(local_228,0xffffffff);
  if (piVar3 != (int *)0x0) {
    local_230 = (int *)0x0;
    local_4._0_1_ = 1;
    cVar1 = (**(code **)(*param_3 + 0x34))(&local_22c,&local_230,2,2,1,0);
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*piVar3 + 0x28))(param_1,local_230,0,local_228);
      (**(code **)(*unaff_ESI + 0x24))();
      local_4 = (uint)local_4._1_3_ << 8;
      if (local_230 != (int *)0x0) {
        (**(code **)(*local_230 + 8))();
      }
      if ((int)(local_218 - (int)local_220 & 0xfffffffeU) < 3) {
        ExceptionList = local_c;
        return uVar2;
      }
      if (local_220 == (wchar_t *)0x0) {
        ExceptionList = local_c;
        return uVar2;
      }
      SP::cMeshSimplifier::Simplify((int)local_220);
      ExceptionList = local_c;
      return uVar2;
    }
    local_4 = (uint)local_4._1_3_ << 8;
    if (local_230 != (int *)0x0) {
      (**(code **)(*local_230 + 8))();
    }
  }
LAB_006b4283:
  if ((2 < (int)(local_218 - (int)local_220 & 0xfffffffeU)) && (local_220 != (wchar_t *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_220);
  }
  ExceptionList = local_c;
  return 0;
}


// [PDB] SP::cCivilization::BuyCities - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::BuyCities - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::BuyCities(SP::cCivilization *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e5e8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 2));
  local_4 = 0xffffffff;
  if (*param_1 != 0) {
    SP::CreateCity(*param_1);
  }
  ExceptionList = local_c;
  return;
}




// [PDB] SP::cCivilization::BuyCities - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::BuyCities - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __cdecl __thiscall SP::cCivilization::BuyCities(SP::cCivilization *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(*param_1 + 4) + 0xc))(0x6492c5f);
    return uVar1;
  }
  return 0;
}







// [PDB] SP::cCivilization::UpdateAlliance - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateAlliance - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall SP::cCivilization::UpdateAlliance(SP::cCivilization * pThis)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  DAT_01604b80 = 1;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_006b43b0(&DAT_01604b48);
  ExceptionList = local_c;
  return;
}




// [PDB] SP::cCivilization::UpdateAlliance - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateAlliance - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall SP::cCivilization::UpdateAlliance(SP::cCivilization * pThis)

{
  SP::cCivilization::BuyCities(&DAT_01604b48);
  DAT_01604b80 = 0;
  return;
}




// [PDB] SP::cCivilization::UpdateAlliance - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateAlliance - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __cdecl __thiscall SP::cCivilization::UpdateAlliance(SP::cCivilization *param_1)

{
  void *pvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  if (DAT_01604b80 == 1) {
    ExceptionList = &local_c;
    FUN_009221b0(&DAT_01604b50,(uint *)&DAT_014099b8);
    local_4 = 0;
    FUN_006913c0(param_1,(int)DAT_01604b48);
    pvVar1 = DAT_01604b48;
    if (param_1 != DAT_01604b48) {
      if (param_1 != (void *)0x0) {
        SP::cCity::ExpandWalls((int)param_1);
      }
      DAT_01604b48 = param_1;
      if (pvVar1 != (void *)0x0) {
        SP::CreateCity((int)pvVar1);
      }
    }
    local_4 = 0xffffffff;
    SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)&DAT_01604b50);
  }
  ExceptionList = local_c;
  return;
}




// [PDB] SP::cCivilization::UpdateAlliance - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateAlliance - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall SP::cCivilization::UpdateAlliance(SP::cCivilization * pThis)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012146b8;
  local_c = ExceptionList;
  if (DAT_01604b80 == 1) {
    ExceptionList = &local_c;
    FUN_009221b0(&DAT_01604b50,(uint *)&DAT_014099b8);
    iVar1 = DAT_01604b48;
    if (DAT_01604b48 != 0) {
      SP::cCity::ExpandWalls(DAT_01604b48);
    }
    local_4 = 0;
    SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)&DAT_01604b50);
    if (iVar1 != 0) {
      eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cLaneInfo_SP::cLaneInfo(iVar1);
    }
    local_4 = 0xffffffff;
    if (iVar1 != 0) {
      SP::CreateCity(iVar1);
    }
  }
  ExceptionList = local_c;
  return;
}




// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cTribeHut>::CreateNew - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cTribeHut_.h
// [PDB] authentic signature: near_c SP::cGameNounManager::tGameDataVector * (void)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cTribeHut>::CreateNew - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cTribeHut_.h
// [PDB] authentic signature: near_c SP::cGameNounManager::tGameDataVector * (void)
void __thiscall __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::CreateNew(void *this,byte param_1)

{
  *(byte *)((int)this + 0x10) = *(byte *)((int)this + 0x10) & param_1;
  return;
}


// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cTribeHut>::CreateNew - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cTribeHut_.h
// [PDB] authentic signature: near_c SP::cGameNounManager::tGameDataVector * (void)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cTribeHut>::CreateNew - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cTribeHut_.h
// [PDB] authentic signature: near_c SP::cGameNounManager::tGameDataVector * (void)
void __thiscall __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::CreateNew(void *this,ushort *param_1)

{
  byte bVar1;
  
  if (*(char *)((int)this + 0x10) != '\0') {
    bVar1 = FUN_00693390(*(int **)((int)this + 8),param_1,*(uint *)((int)this + 0xc));
    *(byte *)((int)this + 0x10) = *(byte *)((int)this + 0x10) & bVar1;
  }
  return;
}


// [PDB] eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1>::insert - see headers/eastl/rbtree_enum_SP__eModelType_eastl__pair_enum_SP__eModelType_const__EA__ResourceMan__Key__ea_d4fbede4.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> &> (this: eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> *; eastl::rbtree_iterator<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> &>, const eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> *)
// [PDB] eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1>::insert - see headers/eastl/rbtree_enum_SP__eModelType_eastl__pair_enum_SP__eModelType_const__EA__ResourceMan__Key__ea_d4fbede4.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> &> (this: eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> *; eastl::rbtree_iterator<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> *,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> &>, const eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> *)
void __cdecl eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::insert(undefined1 param_1)

{
  DAT_01605354 = param_1;
  return;
}


// [PDB] eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator>::erase - see headers/eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::FunctionalMatch::Constraint * (this: eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *; SP::FunctionalMatch::Constraint *, SP::FunctionalMatch::Constraint *)
// [PDB] eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator>::erase - see headers/eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::FunctionalMatch::Constraint * (this: eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *; SP::FunctionalMatch::Constraint *, SP::FunctionalMatch::Constraint *)
int eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::erase(void)

{
  int local_8 [2];
  
  cSPUIRolloverCivCityHall::SetSpecialtyIcon(&DAT_015308a8,local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(PTR_DAT_015308ac + DAT_015308b0 * 4)) {
    return local_8[0] + 4;
  }
  return 0;
}


// [PDB] eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *; SP::FunctionalMatch::Constraint *, unsigned int, const SP::FunctionalMatch::Constraint *)
// [PDB] eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *; SP::FunctionalMatch::Constraint *, unsigned int, const SP::FunctionalMatch::Constraint *)
void __fastcall eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uStack_14;
  int *local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e708;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_10 = param_1;
  iVar1 = FUN_0067de50();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067de50();
    (**(code **)(*piVar2 + 8))(param_1);
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if ((2 < (int)(piVar2[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    SP::cMeshSimplifier::Simplify((int)piVar2);
    param_1[1] = 0;
  }
  if (param_1[3] != 0) {
    uStack_14 = param_1[3];
    FUN_006b5110(&DAT_015308a8,&uStack_14);
    param_1[3] = 0;
  }
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar2 + 4))();
  }
  local_4 = 0xffffffff;
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  ExceptionList = pvStack_c;
  return;
}


// [PDB] eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *; SP::FunctionalMatch::Constraint *, unsigned int, const SP::FunctionalMatch::Constraint *)
// [PDB] eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *; SP::FunctionalMatch::Constraint *, unsigned int, const SP::FunctionalMatch::Constraint *)
void __thiscall eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(void *this,short *param_1,char param_2)

{
  void *pvVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *local_4;
  
  local_4 = *(void **)((int)this + 0xc);
  pvVar1 = this;
  if (local_4 != (void *)0x0) {
    FUN_006b5110(&DAT_015308a8,(uint *)&local_4);
    *(undefined4 *)((int)this + 0xc) = 0;
    pvVar1 = local_4;
  }
  local_4 = pvVar1;
  if (((param_1 != (short *)0x0) && (*param_1 != 0)) && (param_1 != (short *)&DAT_01409b1c)) {
    if (param_2 == '\0') {
      *(short **)((int)this + 8) = param_1;
    }
    else {
      iVar3 = FUN_006b51a0(param_1);
      *(int *)((int)this + 0xc) = iVar3;
      puVar4 = (undefined4 *)eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::erase();
      *(undefined4 *)((int)this + 8) = *puVar4;
    }
    piVar5 = (int *)FUN_0067de50();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
    uVar2 = (**(code **)(*piVar5 + 0x24))(*(undefined4 *)((int)this + 8));
    *(undefined1 *)((int)this + 0x10) = uVar2;
    return;
  }
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined **)((int)this + 8) = &DAT_01409b1c;
  return;
}





// [PDB] SP::cCivilization::~cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::~cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::_cCivilization(SP::cCivilization *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int aiStack_1c [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  uVar3 = *(undefined4 *)(param_1 + 8);
  if (*(char *)(param_1 + 0x11) == '\0') {
    if ((*(char *)(param_1 + 0x10) != '\0') || (DAT_01605354 != '\0')) {
      ExceptionList = &local_c;
      if (*(int *)(param_1 + 4) == 0) {
        ExceptionList = &local_c;
        puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"UI/SP::cString",0);
        if (puVar1 == (undefined4 *)0x0) {
          puVar1 = (undefined4 *)0x0;
        }
        else {
          *puVar1 = &_Src_01667bac;
          puVar1[1] = &_Src_01667bac;
          puVar1[2] = &DAT_01667bae;
        }
        *(undefined4 **)(param_1 + 4) = puVar1;
      }
      piVar2 = (int *)FUN_0067de50();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
      (**(code **)(*piVar2 + 0x2c))(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
      if (((DAT_01605354 != '\0') && (*(undefined **)(param_1 + 8) != &DAT_01409b1c)) &&
         (*(int *)(param_1 + 0xc) == 0)) {
        puVar1 = FUN_006b53a0(aiStack_1c,0xffff,*(int **)(param_1 + 4));
        uStack_4 = 0;
        SP::UpdateFlockTuning(*(void **)(param_1 + 4),puVar1);
        eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData(aiStack_1c);
      }
      uVar3 = **(undefined4 **)(param_1 + 4);
    }
  }
  else if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    return **(undefined4 **)(param_1 + 4);
  }
  ExceptionList = local_c;
  return uVar3;
}







// [PDB] SP::cCivilization::FinishBuyCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; bool8)
// [PDB] SP::cCivilization::FinishBuyCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; bool8)
void __thiscall __thiscall SP::cCivilization::FinishBuyCity(SP::cCivilization *this, bool8 param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0xc);
  piVar2 = *(int **)((int)this + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      if (piVar2 + 1 < *(int **)((int)this + 0xc)) {
        eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire(piVar2 + 1,*(int **)((int)this + 0xc),piVar2);
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -4;
      if ((int *)**(int **)((int)this + 0xc) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0xc) + 8))();
      }
    }
  }
  return;
}










// [PDB] SP::cCivilization::cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::cCivilization(SP::cCivilization *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120e789;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  *param_1 = (int)&PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_EA::Audio::Eapd::StlAllocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_4 = 1;
  uStack_3 = 0;
  _eh_vector_constructor_iterator_(param_1 + 7,0x10,4,(_func_void_void_ptr *)&LAB_005e93a0,eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData);
  _local_4 = CONCAT31(uStack_3,2);
  SP::cCivilization::AddRef(param_1 + 2,10);
  FUN_006b6000(param_1);
  ExceptionList = local_c;
  return param_1;
}




// [PDB] SP::cCivilization::cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall SP::cCivilization::cCivilization(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 4);
        SP::cMeshSimplifier::Simplify(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}




// [PDB] SP::cCivilization::cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::cCivilization(SP::cCivilization *param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != *(int *)(param_1 + 0x10)) {
    uVar2 = *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x14));
    *(int *)(param_1 + 0xc) = iVar4 + 1;
    return uVar2;
  }
  puVar1 = (uint *)(param_1 + 8);
  if (*(int *)(param_1 + 8) != 0) {
    puVar3 = puVar1;
    if (0x1ff < *puVar1) {
      puVar3 = &DAT_01400f2c;
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x30))
                      (*(undefined4 *)(param_1 + 0x14),*puVar3);
    *puVar1 = *puVar1 - iVar4;
    *(int *)(param_1 + 0x10) = iVar4;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (0 < iVar4) {
      uVar2 = **(undefined1 **)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0xc) = 1;
      return uVar2;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *puVar1 = 0;
  }
  return 0;
}




// [PDB] SP::cCivilization::cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall __thiscall SP::cCivilization::cCivilization(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[1];
        puVar1[1] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}




// [PDB] SP::cCivilization::cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
int __thiscall __thiscall SP::cCivilization::cCivilization(void *this,uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 1;
    } while (puVar2[1] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[1];
      SP::cMeshSimplifier::Simplify((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}























































// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
void __cdecl __thiscall SP::cCivilization::UpdateExpansionCity(SP::cCivilization *param_1, SP::eVehiclePurpose param_2)

{
  WCHAR WVar1;
  LPCWSTR pWVar2;
  
  pWVar2 = param_1;
  do {
    WVar1 = *pWVar2;
    pWVar2 = (LPCWSTR)((int)pWVar2 + 1);
  } while ((char)WVar1 != '\0');
  SP::cSPUISpace::CreateToolButtons(param_1,(int)pWVar2 - ((int)param_1 + 1),8,param_2);
  return param_2[1] - *param_2 >> 1;
}







// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
void __thiscall __thiscall SP::cCivilization::UpdateExpansionCity(SP::cCivilization *this, SP::eVehiclePurpose param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  
  fVar5 = (float10)fsin((float10)param_1);
  fVar1 = *(float *)((int)this + 0x2c);
  fVar2 = *(float *)((int)this + 0x30);
  fVar3 = *(float *)((int)this + 0x34);
  fVar6 = (float)fVar5;
  fVar5 = (float10)fcos((float10)param_1);
  fVar4 = (float)fVar5;
  *(float *)((int)this + 0x2c) = fVar1 * fVar4 + *(float *)((int)this + 0x14) * fVar6;
  *(float *)((int)this + 0x30) = fVar2 * fVar4 + *(float *)((int)this + 0x18) * fVar6;
  *(float *)((int)this + 0x34) = fVar3 * fVar4 + *(float *)((int)this + 0x1c) * fVar6;
  fVar6 = -fVar6;
  *(ushort *)this = *(ushort *)this | 2;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  *(float *)((int)this + 0x14) = fVar1 * fVar6 + *(float *)((int)this + 0x14) * fVar4;
  *(float *)((int)this + 0x18) = fVar2 * fVar6 + *(float *)((int)this + 0x18) * fVar4;
  *(float *)((int)this + 0x1c) = fVar3 * fVar6 + *(float *)((int)this + 0x1c) * fVar4;
  return;
}




























// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateNonTradeVehicles(SP::cCivilization *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  ushort local_38 [2];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_34 = DAT_016062b8;
  local_30 = DAT_016062bc;
  local_38[1] = 0;
  local_2c = DAT_016062c0;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_016063f8);
  FUN_004099b0(local_38);
  uVar4 = *param_1;
  if ((uVar4 & 2) == 0) {
    pfVar6 = local_24;
    pfVar7 = (float *)(param_1 + 10);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    *param_1 = uVar4 | 2;
  }
  else {
    SP::cCivilization::UpdateNonTradeVehicles((float *)(param_1 + 10),local_24);
  }
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 2);
  fVar3 = *(float *)(param_1 + 6);
  *(float *)(param_1 + 2) = fVar2 * local_24[0] + fVar1 * local_24[3] + fVar3 * local_c;
  *(float *)(param_1 + 4) = fVar2 * local_24[1] + fVar3 * local_8 + fVar1 * local_14;
  *(float *)(param_1 + 6) = fVar2 * local_24[2] + fVar3 * local_4 + fVar1 * local_10;
  param_1[1] = param_1[1] + 1;
  return;
}







// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cTribeHut>::ClearGameDataVector - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cTribeHut_.h
// [PDB] authentic signature: near_c void (SP::cGameNounManager::tGameDataVector *)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cTribeHut>::ClearGameDataVector - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cTribeHut_.h
// [PDB] authentic signature: near_c void (SP::cGameNounManager::tGameDataVector *)
void __cdecl __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::ClearGameDataVector(LPCWSTR param_1,undefined4 param_2,int param_3,byte *param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  uint *puVar8;
  short *psVar9;
  uint uVar10;
  short *psVar11;
  uint local_d4;
  uint local_d0;
  short *local_cc;
  short *local_c8;
  int local_c4;
  ulong local_bc [2];
  uint local_b4;
  int local_b0 [5];
  int local_9c [2];
  int local_94;
  byte local_8c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e8c1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_4 == (byte *)0x0) ||
     (ExceptionList = &local_c, pcVar1 = strstr((char *)param_4,(char *)&_SubStr_01409fc0),
     pcVar1 == (char *)0x0)) {
    SP::cSPUISpace::cSPUISpace((int)local_8c);
    param_4 = local_8c;
  }
  local_bc[0] = 0;
  local_bc[1] = 0;
  local_b4 = 0;
  FUN_0068d5a0(local_bc,param_4,0,0);
  puVar2 = eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_9c,param_1,0xffffffff);
  local_4 = 0;
  local_cc = (short *)0x0;
  local_c8 = (short *)0x0;
  local_c4 = 0;
  cSPBoundingBox::Transform(&local_cc,(short *)*puVar2);
  local_4 = CONCAT31(local_4._1_3_,2);
  if ((2 < (int)(local_94 - local_9c[0] & 0xfffffffeU)) && (local_9c[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_9c[0]);
  }
  while( true ) {
    psVar9 = local_c8;
    psVar11 = local_cc;
    psVar4 = (short *)&DAT_01409fa8;
    do {
      psVar7 = psVar4;
      psVar4 = psVar7 + 1;
    } while (*psVar4 != 0);
    uVar3 = (int)(psVar7 + -0xa04fd3) >> 1;
    uVar10 = (int)local_c8 - (int)local_cc >> 1;
    if ((uVar10 < uVar3) ||
       (((psVar4 = FUN_005e8ff0(local_cc,local_c8,(short *)&DAT_01409fa8,
                                (short *)(&DAT_01409fa8 + uVar3 * 2)), psVar4 == psVar9 &&
         (uVar3 != 0)) || (iVar5 = (int)psVar4 - (int)psVar11 >> 1, iVar5 == -1)))) break;
    local_d4 = uVar10 - iVar5;
    local_d0 = 2;
    puVar8 = &local_d4;
    if (1 < local_d4) {
      puVar8 = &local_d0;
    }
    psVar9 = (short *)&DAT_01409f9c;
    do {
      psVar4 = psVar9;
      psVar9 = psVar4 + 1;
    } while (*psVar9 != 0);
    FUN_005f8400(&local_cc,psVar11 + iVar5,psVar11 + *puVar8 + iVar5,&DAT_01409f9c,
                 &DAT_01409f9c + ((int)(psVar4 + -0xa04fcd) >> 1) * 2);
  }
  FUN_006b5060(local_b0);
  local_4 = CONCAT31(local_4._1_3_,3);
  uVar6 = SP::cCivilization::_cCivilization(local_b0,local_b4,local_bc[0]);
  if ((char)uVar6 == '\0') {
    while( true ) {
      psVar4 = (short *)&DAT_01409f9c;
      do {
        psVar7 = psVar4;
        psVar4 = psVar7 + 1;
      } while (*psVar4 != 0);
      uVar3 = (int)(psVar7 + -0xa04fcd) >> 1;
      uVar10 = (int)psVar9 - (int)psVar11 >> 1;
      psVar4 = psVar11;
      if (((uVar10 < uVar3) ||
          ((psVar7 = FUN_005e8ff0(psVar11,psVar9,(short *)&DAT_01409f9c,
                                  (short *)(&DAT_01409f9c + uVar3 * 2)), psVar7 == psVar9 &&
           (uVar3 != 0)))) || (iVar5 = (int)psVar7 - (int)psVar11 >> 1, iVar5 == -1)) break;
      local_d0 = uVar10 - iVar5;
      local_d4 = 4;
      puVar8 = &local_d0;
      if (3 < local_d0) {
        puVar8 = &local_d4;
      }
      psVar9 = (short *)&DAT_01409fa8;
      do {
        psVar4 = psVar9;
        psVar9 = psVar4 + 1;
      } while (*psVar9 != 0);
      FUN_005f8400(&local_cc,psVar11 + iVar5,psVar11 + *puVar8 + iVar5,&DAT_01409fa8,
                   &DAT_01409fa8 + ((int)(psVar4 + -0xa04fd3) >> 1) * 2);
      psVar9 = local_c8;
      psVar11 = local_cc;
    }
  }
  else {
    psVar4 = (short *)SP::cCivilization::_cCivilization((int)local_b0);
  }
  FUN_006bb0b0(psVar4,param_2,param_3);
  local_4 = CONCAT31(local_4._1_3_,2);
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_b0);
  if ((2 < (int)(local_c4 - (int)psVar11 & 0xfffffffeU)) && (psVar11 != (short *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)psVar11);
  }
  ExceptionList = local_c;
  return;
}
































// [PDB] SP::cCivilization::ShareContinentWithRivals - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; void)
// [PDB] SP::cCivilization::ShareContinentWithRivals - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; void)
bool8 __fastcall __thiscall SP::cCivilization::ShareContinentWithRivals(const SP::cCivilization *param_1)

{
  if (*(LPSTGMEDIUM *)(param_1 + 0x1c) != (LPSTGMEDIUM)0x0) {
    ReleaseStgMedium(*(LPSTGMEDIUM *)(param_1 + 0x1c));
  }
  return;
}













// [PDB] SP::cCivilization::GetMostPurchasedVehicle - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; EA::ResourceMan::Key *)
// [PDB] SP::cCivilization::GetMostPurchasedVehicle - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; EA::ResourceMan::Key *)
void __thiscall SP::cCivilization::GetMostPurchasedVehicle(SP::cCivilization *param_1, EA::ResourceMan::Key *param_2)

{
  RevokeDragDrop(param_1);
  CoLockObjectExternal(param_2,0,1);
  (*param_2->lpVtbl->Release)(param_2);
                    // WARNING: Could not recover jumptable at 0x006bbb34. Too many branches
                    // WARNING: Treating indirect jump as call
  OleUninitialize();
  return;
}




// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateClaimMineral(SP::cCivilization *param_1)

{
  undefined4 in_EAX;
  
  if ((char)param_1[3] != '\0') {
    if (param_1[5] != 0) {
      (**(code **)(*param_1 + 0x1c))();
    }
    in_EAX = (**(code **)(*param_1 + 0x80))(param_1[0x136]);
    param_1[0x136] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}







// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateClaimMineral(SP::cCivilization *param_1)

{
  char cVar1;
  
  if (param_1[5] == 0) {
    cVar1 = '\0';
    if (param_1[6] != 0) {
      cVar1 = (**(code **)(*param_1 + 0x18))(param_1[6],0,0);
      if ((cVar1 == '\0') && (((byte)param_1[5] & 3) == 3)) {
        cVar1 = (**(code **)(*param_1 + 0x18))(1,0,0);
        return cVar1;
      }
    }
  }
  else {
    cVar1 = '\x01';
  }
  return cVar1;
}




// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateClaimMineral(SP::cCivilization *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x60))();
  if (cVar1 == '\0') {
    if (param_1[0x136] == 0) {
      iVar2 = (**(code **)(*param_1 + 0x7c))(3);
      param_1[0x136] = iVar2;
    }
    return false;
  }
  cVar1 = (**(code **)(*param_1 + 0x70))();
  return cVar1 != '\0';
}




// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateClaimMineral(SP::cCivilization *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e9b9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(0x4c,*(int **)(param_1 + 0x10),"Resource/PFIndexModifiable");
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_006bf370(puVar1,*(undefined4 *)(param_1 + 0x10));
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}




// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateClaimMineral(SP::cCivilization *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  LPCRITICAL_SECTION this;
  undefined4 uVar5;
  undefined4 uStack_18;
  LPCRITICAL_SECTION p_Stack_14;
  LPCRITICAL_SECTION local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  pvStack_c = ExceptionList;
  this = (LPCRITICAL_SECTION)(param_1 + 0x11e);
  ExceptionList = &pvStack_c;
  local_10 = this;
  FUN_009221b0(this,(uint *)&DAT_0140a088);
  local_4 = 0;
  if ((int *)param_1[0x136] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)param_1[0x136] + 4))();
    if (cVar2 != '\0') goto LAB_006bc2a7;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x7c))(3);
  if ((int *)param_1[0x136] != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)param_1[0x136] + 0xc))();
    if (iVar4 != 0) {
      uStack_18 = 0;
      cVar2 = (**(code **)(*(int *)param_1[0x136] + 0x38))(&stack0xffffffe4,&uStack_18,iVar4,0);
      if (cVar2 != '\0') {
        uVar5 = 0;
        (**(code **)(*piVar3 + 0x34))(0,uStack_18,iVar4,0);
        (**(code **)(*(int *)param_1[4] + 0xc))(uVar5,0);
      }
    }
    (**(code **)(*param_1 + 0x80))(param_1[0x136]);
    this = p_Stack_14;
  }
  pcVar1 = *(code **)(*param_1 + 0x88);
  param_1[0x136] = (int)piVar3;
  (*pcVar1)();
LAB_006bc2a7:
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this);
  ExceptionList = pvStack_c;
  return;
}










// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateExpansionMineral(SP::cCivilization *param_1)

{
  char cVar1;
  char cVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e9e0;
  pvStack_c = ExceptionList;
  cVar2 = '\x01';
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x11e),(uint *)&DAT_0140a088);
  local_4 = 0;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x12a),(uint *)&DAT_0140a088);
  local_4._0_1_ = 1;
  if (((param_1[5] != 0) && ((param_1[5] & 2U) != 0)) &&
     (((char)param_1[0x137] != '\0' ||
      (((char)param_1[0x168] != '\0' || ((char)param_1[0x150] != '\0')))))) {
    cVar1 = (**(code **)(*param_1 + 0x74))();
    cVar2 = '\0';
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x68))();
      cVar2 = '\0';
      if (cVar1 != '\0') {
        cVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1 + 0xc);
        if (cVar2 != '\0') {
          FUN_006bff10(param_1 + 0x154,(int)(param_1 + 0x15e));
          (**(code **)(*(int *)param_1[0x136] + 0x3c))();
        }
      }
    }
  }
  local_4 = (uint)local_4._1_3_ << 8;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x12a));
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x11e));
  ExceptionList = pvStack_c;
  return cVar2;
}







// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateExpansionMineral(SP::cCivilization *param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_78 [12];
  int local_6c;
  int local_68;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_40;
  int local_3c;
  
  uVar3 = SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1 + 0xc,0,0,0);
  if ((char)uVar3 != '\0') {
    memset(local_78,0,0x78);
    iVar4 = SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1 + 0xc,(int)local_78,0x78);
    if (iVar4 != 0) {
      param_1[0x144] = local_6c;
      param_1[0x145] = local_68;
      param_1[0x146] = local_60;
      param_1[0x148] = local_5c;
      param_1[0x14a] = local_58;
      param_1[0x14c] = local_40;
      param_1[0x14d] = local_3c;
      pcVar1 = *(code **)(*param_1 + 0x6c);
      param_1[0x14e] = local_54;
      param_1[0x14f] = local_50;
      param_1[0x147] = 0;
      param_1[0x149] = 0;
      cVar2 = (*pcVar1)(local_78);
      return cVar2 != '\0';
    }
  }
  return false;
}




// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateExpansionMineral(SP::cCivilization *param_1)

{
  code *pcVar1;
  char cVar2;
  
  memset(param_1 + 0x144,0,0x30);
  param_1[0x144] = param_1[0x138];
  pcVar1 = *(code **)(*param_1 + 0x68);
  param_1[0x145] = param_1[0x139];
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  param_1[0x14a] = 0;
  param_1[0x14e] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14f] = 0;
  *(undefined1 *)(param_1 + 0x150) = 1;
  cVar2 = (*pcVar1)();
  if (cVar2 != '\0') {
    SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1 + 0xc,0x78,0);
  }
  return;
}




// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateExpansionMineral(SP::cCivilization *param_1)

{
  void *this;
  uint in_EAX;
  uint uVar1;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  if ((*(byte *)(param_1 + 0x14) & 2) == 0) {
    return in_EAX & 0xffffff00;
  }
  this = (void *)(param_1 + 0x30);
  uVar1 = SP::cUFOLocomotion::UpdatePlanetLocomotion((int)this);
  if (uVar1 != 0xfffffffe) {
    if (*(char *)(param_1 + 0x540) == '\0') {
LAB_006bca4b:
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = SP::cUFOLocomotion::UpdatePlanetLocomotion(this,0,0,0);
    if ((char)uVar1 != '\0') {
      memset(&local_78,0,0x78);
      local_6c = *(undefined4 *)(param_1 + 0x4e0);
      local_68 = *(undefined4 *)(param_1 + 0x4e4);
      local_58 = *(undefined4 *)(param_1 + 0x528);
      local_54 = *(undefined4 *)(param_1 + 0x538);
      local_40 = *(undefined4 *)(param_1 + 0x530);
      local_50 = *(undefined4 *)(param_1 + 0x53c);
      local_3c = *(undefined4 *)(param_1 + 0x534);
      local_78 = 0x46424244;
      local_74 = 2;
      local_70 = 0;
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_44 = 3;
      uVar1 = SP::cUFOLocomotion::UpdatePlanetLocomotion(this,(int)&local_78,0x78);
      if ((char)uVar1 != '\0') {
        *(undefined1 *)(param_1 + 0x540) = 0;
        goto LAB_006bca4b;
      }
    }
  }
  return uVar1 & 0xffffff00;
}




// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateExpansionMineral(SP::cCivilization *param_1)

{
  longlong lVar1;
  
  lVar1 = SP::cUFOLocomotion::UpdatePlanetLocomotion((int *)(param_1 + 0x30));
  (**(code **)(**(int **)(param_1 + 0x4d8) + 0x40))(0,0,lVar1);
  return;
}













// [PDB] SP::cCivilization::UpdateDemand - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateDemand - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateDemand(SP::cCivilization *param_1)

{
  void *this;
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  lVar3 = SP::cUFOLocomotion::UpdatePlanetLocomotion((int *)((int)param_1 + 0x30));
  this = (void *)((int)param_1 + 0x550);
  uVar4 = (undefined4)lVar3;
  uVar5 = (undefined4)((ulonglong)lVar3 >> 0x20);
  FUN_006bef70(this,uVar4,uVar5);
  FUN_006bef70((void *)((int)param_1 + 0x578),uVar4,uVar5);
  if ((*(byte *)((int)param_1 + 0x544) & 2) != 0) {
    FUN_006bef70(this,0,0);
    FUN_006bff90(this,0,0,(int *)0x78,0);
    if ((*(byte *)((int)param_1 + 0x544) & 8) != 0) {
      SP::cCivilization::UpdateExpansionMineral(param_1,0x140a08c,0,0,4);
      *(undefined1 *)((int)param_1 + 0x540) = 1;
      *(undefined1 *)((int)param_1 + 0x4dc) = 1;
      return;
    }
    uVar2 = FUN_006bff90(this,*(uint *)((int)param_1 + 0x530),*(uint *)((int)param_1 + 0x534),
                         *(int **)((int)param_1 + 0x53c),0);
    if (((char)uVar2 != '\0') &&
       (cVar1 = (**(code **)(**(int **)((int)param_1 + 0x4d8) + 0x24))(this,0x78,0,lVar3),
       cVar1 != '\0')) {
      return;
    }
    FUN_006bef70(this,uVar4,uVar5);
    FUN_006bef70((void *)((int)param_1 + 0x578),uVar4,uVar5);
    *(uint *)((int)param_1 + 0x544) = *(uint *)((int)param_1 + 0x544) & 0xfffffffd;
  }
  return;
}
















// [PDB] SP::cCivilization::Shutdown - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::Shutdown - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::Shutdown(SP::cCivilization *param_1)

{
  SP::cCivilization::Shutdown(param_1,'\x01');
  return;
}










