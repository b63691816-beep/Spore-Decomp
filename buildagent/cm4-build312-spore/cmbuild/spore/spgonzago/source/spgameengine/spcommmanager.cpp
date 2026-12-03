// [PDB] SP::cPlanetRecord::GetKey - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cPlanetRecord *; void)
// [PDB] SP::cPlanetRecord::GetKey - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cPlanetRecord *; void)
unsigned int __fastcall __thiscall SP::cPlanetRecord::GetKey(const SP::cPlanetRecord *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x18);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_0043ea40(*(void **)(*(int *)(param_1 + 0x18) + local_c * 4),1);
  }
  return;
}










// [PDB] EA::COM::AutoRefCount<SP::cIncomingMsgData>::operator-> - see headers/EA/COM/AutoRefCount_SP__cIncomingMsgData_.h
// [PDB] authentic signature: thiscall SP::cIncomingMsgData * (this: const EA::COM::AutoRefCount<SP::cIncomingMsgData> *; void)
// [PDB] EA::COM::AutoRefCount<SP::cIncomingMsgData>::operator-> - see headers/EA/COM/AutoRefCount_SP__cIncomingMsgData_.h
// [PDB] authentic signature: thiscall SP::cIncomingMsgData * (this: const EA::COM::AutoRefCount<SP::cIncomingMsgData> *; void)
void __thiscall EA::COM::AutoRefCount_SP::cIncomingMsgData_::operator(void *this,undefined4 *param_1)

{
  FUN_004b1cc0((void *)((int)this + 200),(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  return;
}


// [PDB] EA::COM::AutoRefCount<EA::COM::IUnknown32>::AsPPVoidParam - see headers/EA/COM/AutoRefCount_EA__COM__IUnknown32_.h
// [PDB] authentic signature: thiscall void * * (this: EA::COM::AutoRefCount<EA::COM::IUnknown32> *; void)
// [PDB] EA::COM::AutoRefCount<EA::COM::IUnknown32>::AsPPVoidParam - see headers/EA/COM/AutoRefCount_EA__COM__IUnknown32_.h
// [PDB] authentic signature: thiscall void * * (this: EA::COM::AutoRefCount<EA::COM::IUnknown32> *; void)
void __thiscall EA::COM::AutoRefCount_EA::COM::IUnknown32_::AsPPVoidParam(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x38) = param_1;
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCommEvent__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPCommEvent> * (this: eastl::vector<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCommEvent__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPCommEvent> * (this: eastl::vector<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator> *; void)
EA::AutoRefCount<SP::cSPCommEvent> * __fastcall eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(eastl::vector<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator> *param_1)

{
  return (float10)*(float *)(param_1 + 0x38);
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator>::size - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCommEvent__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator>::size - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCommEvent__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::size(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x3c) = param_1;
  return;
}


// [PDB] eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator>::size - see headers/eastl/vector_SP__cSPConversationAction_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator>::size - see headers/eastl/vector_SP__cSPConversationAction_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_SP::cSPConversationAction_eastl::sp_vector_allocator_::size(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x4e) = param_1;
  return;
}


// [PDB] eastl::vector<SP::cString,eastl::sp_vector_allocator>::size - see headers/eastl/vector_SP__cString_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<SP::cString,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cString,eastl::sp_vector_allocator>::size - see headers/eastl/vector_SP__cString_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<SP::cString,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_SP::cString_eastl::sp_vector_allocator_::size(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x4c) = param_1;
  return;
}


// [PDB] EA::COM::interface_cast<SP::cSPIdentity *,SP::cCivilization>
// [PDB] authentic signature: near_c SP::cSPIdentity * (const SP::cCivilization *)
// [PDB] EA::COM::interface_cast<SP::cSPIdentity *,SP::cCivilization>
// [PDB] authentic signature: near_c SP::cSPIdentity * (const SP::cCivilization *)
SP::cSPIdentity * __fastcall EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(const SP::cCivilization *param_1)

{
  return *(undefined1 *)(param_1 + 0x4f);
}


// [PDB] EA::COM::interface_cast<SP::cGameData *,SP::cCity>
// [PDB] authentic signature: near_c SP::cGameData * (const SP::cCity *)
// [PDB] EA::COM::interface_cast<SP::cGameData *,SP::cCity>
// [PDB] authentic signature: near_c SP::cGameData * (const SP::cCity *)
undefined4 __thiscall EA::COM::interface_cast_SP::cGameData_SP::cCity(void *this,int param_1)

{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x8c);
}


// [PDB] EA::COM::interface_cast<SP::cGameData *,SP::cCivilization>
// [PDB] authentic signature: near_c SP::cGameData * (const SP::cCivilization *)
// [PDB] EA::COM::interface_cast<SP::cGameData *,SP::cCivilization>
// [PDB] authentic signature: near_c SP::cGameData * (const SP::cCivilization *)
undefined4 __thiscall EA::COM::interface_cast_SP::cGameData_SP::cCivilization(void *this,int param_1)

{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x98);
}


// [PDB] EA::AutoRefCount<SP::cSPCommEvent>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cSPCommEvent_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cSPCommEvent> *; unsigned int)
// [PDB] EA::AutoRefCount<SP::cSPCommEvent>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cSPCommEvent_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cSPCommEvent> *; unsigned int)
undefined4 * __thiscall EA::AutoRefCount_SP::cSPCommEvent_::_scalar_deleting_destructor(void *this,undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + param_2 * 0xc + 0xa4);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}


// [PDB] EA::AutoRefCount<SP::cSPCommEvent>::AutoRefCount<SP::cSPCommEvent> - see headers/EA/AutoRefCount_SP__cSPCommEvent_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPCommEvent> *; void)
// [PDB] EA::AutoRefCount<SP::cSPCommEvent>::AutoRefCount<SP::cSPCommEvent> - see headers/EA/AutoRefCount_SP__cSPCommEvent_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPCommEvent> *; void)
void __thiscall EA::AutoRefCount_SP::cSPCommEvent_::AutoRefCount_SP::cSPCommEvent(void *this,int param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + param_1 * 4 + 0x8c) = param_2;
  return;
}


// [PDB] EA::AutoRefCount<SP::cSPMission>::AutoRefCount<SP::cSPMission> - see headers/EA/AutoRefCount_SP__cSPMission_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPMission> *; const EA::AutoRefCount<SP::cSPMission> *)
// [PDB] EA::AutoRefCount<SP::cSPMission>::AutoRefCount<SP::cSPMission> - see headers/EA/AutoRefCount_SP__cSPMission_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPMission> *; const EA::AutoRefCount<SP::cSPMission> *)
void __thiscall EA::AutoRefCount_SP::cSPMission_::AutoRefCount_SP::cSPMission(EA::AutoRefCount<SP::cSPMission> *this, const EA::AutoRefCount<SP::cSPMission> *param_1)

{
  int *piVar1;
  short *local_20;
  void *local_1c [2];
  undefined4 uStack_14;
  undefined4 local_c;
  
  for (local_20 = param_1; *local_20 != 0; local_20 = local_20 + 1) {
  }
  FUN_00423650((void *)((int)this + 0x6c),param_1,param_1 + ((int)local_20 - (int)param_1 >> 1));
  local_c = 0;
  uStack_14 = *(undefined4 *)((int)this + 0x6c);
  local_1c[0] = this;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0x14418c3f,local_1c,0);
  return;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cSPCommEvent__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cSPCommEvent__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator> *; unsigned int)
unsigned int __thiscall eastl::VectorBase_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::GetNewCapacity(eastl::VectorBase<EA::AutoRefCount<SP::cSPCommEvent>,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  *(undefined1 *)((int)this + 0x51) = param_1;
  return;
}


// [PDB] eastl::VectorBase<SP::cSPConversationAction,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_SP__cSPConversationAction_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cSPConversationAction,eastl::sp_vector_allocator> *; SP::cSPConversationAction *, unsigned int)
// [PDB] eastl::VectorBase<SP::cSPConversationAction,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_SP__cSPConversationAction_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cSPConversationAction,eastl::sp_vector_allocator> *; SP::cSPConversationAction *, unsigned int)
undefined4 __fastcall eastl::VectorBase_SP::cSPConversationAction_eastl::sp_vector_allocator_::DoFree(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}





// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<SP::cSPConversationAction *,SP::cSPConversationAction *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cSPConversationAction * (SP::cSPConversationAction *, SP::cSPConversationAction *, SP::cSPConversationAction *)
// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<SP::cSPConversationAction *,SP::cSPConversationAction *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cSPConversationAction * (SP::cSPConversationAction *, SP::cSPConversationAction *, SP::cSPConversationAction *)
void __thiscall eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cSPConversationAction_SP::cSPConversationAction(void *this,uint param_1)

{
  undefined4 local_8;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = 0;
    FUN_004b0a10(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),&local_8);
  }
  else {
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}





// [PDB] eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPConversationAction_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *; SP::cSPConversationAction *, const SP::cSPConversationAction *)
// [PDB] eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPConversationAction_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *; SP::cSPConversationAction *, const SP::cSPConversationAction *)
int * __thiscall eastl::vector_SP::cSPConversationAction_eastl::sp_vector_allocator_::DoInsertValue(void *this,int *param_1)

{
  int *piVar1;
  
  if (param_1 != *(int **)this) {
    piVar1 = *(int **)this;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return this;
}




















// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __thiscall __thiscall SP::cSPCommManager::ShowCommEvent(SP::cSPCommManager *this, SP::cSPCommEvent *param_1)

{
  FUN_004aba00(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __thiscall __thiscall SP::cSPCommManager::ShowCommEvent(SP::cSPCommManager *this, SP::cSPCommEvent *param_1)

{
  SP::cSPCommManager::ShowCommEvent(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __thiscall __thiscall SP::cSPCommManager::ShowCommEvent(SP::cSPCommManager *this, SP::cSPCommEvent *param_1)

{
  if ((param_1 != -0x11c0ae92) && (param_1 != 0x31ec923)) {
    this = (void *)0x0;
  }
  return this;
}




// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __thiscall __thiscall SP::cSPCommManager::ShowCommEvent(SP::cSPCommManager *this, SP::cSPCommEvent *param_1)

{
  *(undefined4 *)((int)this + 0x148) = param_1;
  SP::cSPCommManager::ShowCommEvent((int)this);
  return;
}










// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __thiscall __thiscall SP::cSPCommManager::ShowCommEvent(SP::cSPCommManager *this, SP::cSPCommEvent *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_20 [3];
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  uVar2 = SP::cSPCommManager::ShowCommEvent((int)this);
  if (param_1 != (void *)0x0) {
    local_8 = SP::SPCreatureProxy::StepDeltaTime(*(uint *)((int)param_1 + 0x58));
    uVar2 = FUN_004bbe90(local_8);
    if ((uVar2 & 0xff) != 0) {
      uVar2 = FUN_004bbe90(*(int *)((int)this + 0x148));
      if ((uVar2 & 0xff) == 0) {
        return uVar2 & 0xffffff00;
      }
      *(int *)((int)this + 0x14c) = local_8;
      iVar5 = local_8;
      for (local_c = 0; local_c < 3; local_c = local_c + 1) {
        puVar3 = EA::AutoRefCount_SP::cSPCommEvent_::_scalar_deleting_destructor(param_1,local_20,local_c);
        puVar1 = (undefined4 *)((int)this + local_c * 0xc + 0x17c);
        *puVar1 = *puVar3;
        puVar1[1] = puVar3[1];
        puVar1[2] = puVar3[2];
        uVar4 = EA::COM::interface_cast_SP::cGameData_SP::cCity(param_1,local_c);
        *(undefined4 *)((int)this + local_c * 4 + 0x164) = uVar4;
        iVar5 = EA::COM::interface_cast_SP::cGameData_SP::cCivilization(param_1,local_c);
        *(int *)((int)this + local_c * 4 + 0x170) = iVar5;
      }
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    uVar2 = anonymous_namespace_::GetTimeOfDay(local_8);
    if ((uVar2 & 0xff) != 0) {
      uVar2 = anonymous_namespace_::GetTimeOfDay(*(int *)((int)this + 0x148));
      if ((uVar2 & 0xff) == 0) {
      }
      *(int *)((int)this + 0x14c) = local_8;
      local_14 = 0;
      local_10 = SP::CommWindowDebugDraw((int)param_1);
      for (; (int)local_14 < local_10; local_14 = local_14 + 1) {
        iVar5 = SP::CommWindowDebugDraw(param_1,local_14);
        eastl::pair_eastl::rbtree_iterator_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_bool_::pair_eastl::rbtree_iterator_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_bool(this,iVar5);
      }
      uVar4 = FUN_004b3730(this,*(int *)((int)this + 0x14c),*(int *)((int)this + 0x148));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}




