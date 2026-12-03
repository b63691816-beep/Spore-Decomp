


// [PDB] EA::AutoRefCount<SP::cPlanet>::operator SP::cPlanet *
// [PDB] authentic signature: thiscall SP::cPlanet * (this: const EA::AutoRefCount<SP::cPlanet> *; void)
// [PDB] EA::AutoRefCount<SP::cPlanet>::operator SP::cPlanet *
// [PDB] authentic signature: thiscall SP::cPlanet * (this: const EA::AutoRefCount<SP::cPlanet> *; void)
SP::cPlanet * __fastcall EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(const EA::AutoRefCount<SP::cPlanet> *param_1)

{
  return *param_1 == param_1[1];
}


// [PDB] EA::UTFWin::IModalWindowCallback::~IModalWindowCallback - see headers/EA/UTFWin/IModalWindowCallback.h
// [PDB] authentic signature: thiscall void (this: EA::UTFWin::IModalWindowCallback *; void)
// [PDB] EA::UTFWin::IModalWindowCallback::~IModalWindowCallback - see headers/EA/UTFWin/IModalWindowCallback.h
// [PDB] authentic signature: thiscall void (this: EA::UTFWin::IModalWindowCallback *; void)
void __fastcall EA::UTFWin::IModalWindowCallback::_IModalWindowCallback(EA::UTFWin::IModalWindowCallback *param_1)

{
  FUN_005266a0((int *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 4))();
  }
  return;
}




// [PDB] eastl::operator!=<float,float *,float &,64>
// [PDB] authentic signature: near_c bool8 (const eastl::DequeIterator<float,float *,float &,64> *, const eastl::DequeIterator<float,float *,float &,64> *)
// [PDB] eastl::operator!=<float,float *,float &,64>
// [PDB] authentic signature: near_c bool8 (const eastl::DequeIterator<float,float *,float &,64> *, const eastl::DequeIterator<float,float *,float &,64> *)
void * __thiscall eastl::operator_float_float_float_64(void *this,void *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_3c;
  void *local_28;
  undefined4 *local_24;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != puVar1; local_24 = local_24 + 0xe) {
    SP::cNounCOMFactory::RegisterClasses(local_28,local_24);
    local_28 = (void *)((int)local_28 + 0x38);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_3c = local_28; local_3c < pvVar2; local_3c = (void *)((int)local_3c + 0x38)) {
    EA::UTFWin::IModalWindowCallback::_IModalWindowCallback((int)local_3c);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x38) * -0x38
  ;
  return param_1;
}


// [PDB] EA::AutoRefCount<SP::cPlanet>::AsPPTypeParam - see headers/EA/AutoRefCount_SP__cPlanet_.h
// [PDB] authentic signature: thiscall SP::cPlanet * * (this: EA::AutoRefCount<SP::cPlanet> *; void)
// [PDB] EA::AutoRefCount<SP::cPlanet>::AsPPTypeParam - see headers/EA/AutoRefCount_SP__cPlanet_.h
// [PDB] authentic signature: thiscall SP::cPlanet * * (this: EA::AutoRefCount<SP::cPlanet> *; void)
uint * __thiscall EA::AutoRefCount_SP::cPlanet_::AsPPTypeParam(void *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *local_bc;
  uint local_48;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) / 0x1c;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1c) < uVar3) {
      pvVar4 = FUN_00527b10(this,uVar3,(void *)*param_1,param_1[1]);
      for (local_48 = *(uint *)this; local_48 < *(uint *)((int)this + 4); local_48 = local_48 + 0x1c
          ) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = uVar3 * 0x1c + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x1c) < uVar3) {
      memcpy(*(void **)this,(void *)*param_1,
             (((*(int *)((int)this + 4) - *(int *)this) / 0x1c) * 0x1c + *param_1) - (int)*param_1);
      FUN_00527a70((void *)(((*(int *)((int)this + 4) - *(int *)this) / 0x1c) * 0x1c + *param_1),
                   param_1[1],*(void **)((int)this + 4));
    }
    else {
      uVar2 = param_1[1];
      pvVar4 = (void *)*param_1;
      local_bc = memcpy(*(void **)this,pvVar4,uVar2 - (int)pvVar4);
      for (local_bc = (void *)((int)local_bc + ((int)(uVar2 - (int)pvVar4) / 0x1c) * 0x1c);
          local_bc < *(void **)((int)this + 4); local_bc = (void *)((int)local_bc + 0x1c)) {
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x1c + *(int *)this;
  }
  return this;
}


// [PDB] SP::cGonzagoSimulatorSingletonT<SP::cGameBundleSimulator__DEPRECATED>::`scalar deleting destructor' - see headers/SP/cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_.h
// [PDB] authentic signature: thiscall void * (this: SP::cGonzagoSimulatorSingletonT<SP::cGameBundleSimulator__DEPRECATED> *; unsigned int)
// [PDB] SP::cGonzagoSimulatorSingletonT<SP::cGameBundleSimulator__DEPRECATED>::`scalar deleting destructor' - see headers/SP/cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_.h
// [PDB] authentic signature: thiscall void * (this: SP::cGonzagoSimulatorSingletonT<SP::cGameBundleSimulator__DEPRECATED> *; unsigned int)
void __fastcall __thiscall SP::cGonzagoSimulatorSingletonT_SP::cGameBundleSimulator_DEPRECATED_::_scalar_deleting_destructor(int param_1)

{
  SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(*(int *)(param_1 + 0xc));
  FUN_00515170((void *)(param_1 + 8),(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  return;
}



































// [PDB] SP::cGamePersistenceManager::DeleteGame - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
// [PDB] SP::cGamePersistenceManager::DeleteGame - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
void __thiscall __thiscall SP::cGamePersistenceManager::DeleteGame(SP::cGamePersistenceManager *this, const wchar_t *param_1)

{
  uint *local_24;
  uint local_10;
  void *local_c;
  
  local_c = FUN_005293a0((int)this);
  local_10 = FUN_011fd790((int)local_c);
  local_10 = local_10 / 3;
  if (local_10 < param_1) {
    local_24 = &local_10;
  }
  else {
    local_24 = &param_1;
  }
  param_1 = *local_24;
  FUN_011fd7b0(local_c);
  _DAT_015dec08 = param_1 * 3;
  eastl::get_partition_int_int_CompareSlotDistance(param_1 * 3,(int *)&DAT_015dec08);
  return param_1;
}




// [PDB] `SP::cGamePersistenceManager::InitGonzagoSubsystem'::`3'::cCOMFactory_SP_SimulatorcSavedGameHeader0::CreateInstance
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGamePersistenceManager::InitGonzagoSubsystem::__l3::cCOMFactory_SP_SimulatorcSavedGameHeader0 *; EA::COM::ClassId, void *)
// [PDB] `SP::cGamePersistenceManager::InitGonzagoSubsystem'::`3'::cCOMFactory_SP_SimulatorcSavedGameHeader0::CreateInstance
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGamePersistenceManager::InitGonzagoSubsystem::__l3::cCOMFactory_SP_SimulatorcSavedGameHeader0 *; EA::COM::ClassId, void *)
void __thiscall SP::cGamePersistenceManager::InitGonzagoSubsystem_::_3_::cCOMFactory_SP_SimulatorcSavedGameHeader0::CreateInstance(void)

{
  FUN_011fd820();
  FUN_011fd7d0();
  return;
}


// [PDB] SP::`anonymous namespace'::sUpdatePlanetCivTribeData
// [PDB] authentic signature: near_c void (SP::cPlanet *)
// [PDB] SP::`anonymous namespace'::sUpdatePlanetCivTribeData
// [PDB] authentic signature: near_c void (SP::cPlanet *)
void __fastcall __thiscall SP::_anonymous_namespace_::sUpdatePlanetCivTribeData(SP::cPlanet *param_1)

{
  DAT_016f9238 = DAT_015dea64;
  if (DAT_015dea5c == 0) {
    DAT_016f923c = 8;
  }
  else {
    DAT_016f923c = 4;
  }
  DAT_016fa38c = DAT_016fa38c | 0x18080;
  DAT_016f9218 = DAT_015dea58;
  SP::cGamePersistenceManager::LoadGameSnapshot(0xa8,DAT_015dea68);
  _DAT_016f921c = (uint)(DAT_015dea60 != 8);
  DAT_016fa38c = DAT_016fa38c | 0x40100;
  DAT_016f9244 = DAT_015dea60;
  FUN_011f1280(0,0);
  FUN_011f1280(1,0);
  DAT_016f8b00 = DAT_016f8b00 | 3;
  FUN_011f38e0();
  *(undefined4 *)(*param_1 + 0x40) = 0;
  return;
}


// [PDB] eastl::deque<float,eastl::allocator,64>::DoInsertValues - see headers/eastl/deque_float_eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<float,eastl::allocator,64> *; eastl::DequeIterator<float,float *,float &,64>, unsigned int, const float *)
// [PDB] eastl::deque<float,eastl::allocator,64>::DoInsertValues - see headers/eastl/deque_float_eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<float,eastl::allocator,64> *; eastl::DequeIterator<float,float *,float &,64>, unsigned int, const float *)
void __thiscall eastl::deque_float_eastl::allocator_64_::DoInsertValues(void *this,float param_1)

{
  float *pfVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0.0;
  for (local_c = 0; local_c < *(int *)((int)this + 0x14); local_c = local_c + 1) {
    local_8 = local_8 + *(float *)(*(int *)this + 4 + local_c * 8);
  }
  if (0.0 < local_8) {
    for (local_10 = 0; local_10 < *(int *)((int)this + 0x14); local_10 = local_10 + 1) {
      pfVar1 = (float *)(*(int *)this + 4 + local_10 * 8);
      *pfVar1 = (param_1 / local_8) * *pfVar1;
    }
  }
  return;
}


// [PDB] eastl::deque<float,eastl::allocator,64>::DoInsertValues - see headers/eastl/deque_float_eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<float,eastl::allocator,64> *; eastl::DequeIterator<float,float *,float &,64>, unsigned int, const float *)
// [PDB] eastl::deque<float,eastl::allocator,64>::DoInsertValues - see headers/eastl/deque_float_eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<float,eastl::allocator,64> *; eastl::DequeIterator<float,float *,float &,64>, unsigned int, const float *)
void __thiscall eastl::deque_float_eastl::allocator_64_::DoInsertValues(void *this,int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined1 local_19;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00533680(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_19);
  local_c = 0.0;
  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    if (local_10 < *(int *)((int)this + 0x14)) {
      *(undefined1 *)(param_1 + local_10) = *(undefined1 *)(*(int *)this + local_10 * 8);
      fVar2 = *(float *)(*(int *)this + 4 + local_10 * 8);
      *(float *)(param_1 + 4 + local_10 * 4) = fVar2;
      local_c = local_c + fVar2;
    }
    else {
      *(undefined4 *)(param_1 + 4 + local_10 * 4) = 0;
    }
  }
  if (0.0 < local_c) {
    for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
      pfVar1 = (float *)(param_1 + 4 + local_18 * 4);
      *pfVar1 = *pfVar1 / local_c;
    }
  }
  return;
}


// [PDB] eastl::copy_backward<eastl::DequeIterator<float,float *,float &,64>,eastl::DequeIterator<float,float *,float &,64> >
// [PDB] authentic signature: near_c eastl::DequeIterator<float,float *,float &,64> (eastl::DequeIterator<float,float *,float &,64>, eastl::DequeIterator<float,float *,float &,64>, eastl::DequeIterator<float,float *,float &,64>)
// [PDB] eastl::copy_backward<eastl::DequeIterator<float,float *,float &,64>,eastl::DequeIterator<float,float *,float &,64> >
// [PDB] authentic signature: near_c eastl::DequeIterator<float,float *,float &,64> (eastl::DequeIterator<float,float *,float &,64>, eastl::DequeIterator<float,float *,float &,64>, eastl::DequeIterator<float,float *,float &,64>)
void __fastcall eastl::copy_backward_eastl::DequeIterator_float_float_float_64_eastl::DequeIterator_float_float_float_64(int *param_1)

{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x104;
  return;
}


// [PDB] eastl::DequeIterator<float,float *,float &,64>::copy_backward - see headers/eastl/DequeIterator_float_float___float___64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeIterator<float,float *,float &,64> *; const eastl::DequeIterator<float,float *,float &,64> *, const eastl::DequeIterator<float,float *,float &,64> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::DequeIterator<float,float *,float &,64>::copy_backward - see headers/eastl/DequeIterator_float_float___float___64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeIterator<float,float *,float &,64> *; const eastl::DequeIterator<float,float *,float &,64> *, const eastl::DequeIterator<float,float *,float &,64> *, eastl::integral_constant<bool,1>)
void __cdecl eastl::DequeIterator_float_float_float_64_::copy_backward(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      uVar1 = param_3[1];
      *local_8 = *param_3;
      local_8[1] = uVar1;
    }
    local_8 = local_8 + 2;
  }
  return;
}


// [PDB] eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessEvent *,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessEvent *,eastl::sp_vector_allocator> *; SP::cHappinessManager__DEPRECATED::cHappinessEvent * *, unsigned int, SP::cHappinessManager__DEPRECATED::cHappinessEvent * *)
// [PDB] eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessEvent *,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessEvent *,eastl::sp_vector_allocator> *; SP::cHappinessManager__DEPRECATED::cHappinessEvent * *, unsigned int, SP::cHappinessManager__DEPRECATED::cHappinessEvent * *)
void __cdecl eastl::vector_SP::cHappinessManager_DEPRECATED::cHappinessEvent_eastl::sp_vector_allocator_::DoInsertValues(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *local_1c;
  undefined4 *local_8;
  
  eastl::VectorBase_SP::cHappinessManager_DEPRECATED::cHappinessEvent_eastl::sp_vector_allocator_::DoAllocate((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 2) {
    if ((float)param_1[1] <= (float)local_8[1] && (float)local_8[1] != (float)param_1[1]) {
      uVar1 = *local_8;
      fVar2 = (float)local_8[1];
      uVar3 = param_1[1];
      *local_8 = *param_1;
      local_8[1] = uVar3;
      FUN_0052cf80((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,uVar1,fVar2);
    }
  }
  for (local_1c = param_2; 1 < (int)local_1c - (int)param_1 >> 3; local_1c = local_1c + -2) {
    uVar1 = local_1c[-2];
    fVar2 = (float)local_1c[-1];
    uVar3 = param_1[1];
    local_1c[-2] = *param_1;
    local_1c[-1] = uVar3;
    FUN_0052cf80((int)param_1,0,((int)local_1c - (int)param_1 >> 3) + -1,0,uVar1,fVar2);
  }
  return;
}


// [PDB] eastl::VectorBase<SP::cHappinessManager__DEPRECATED::cHappinessEvent *,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cHappinessManager__DEPRECATED::cHappinessEvent * * (this: eastl::VectorBase<SP::cHappinessManager__DEPRECATED::cHappinessEvent *,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<SP::cHappinessManager__DEPRECATED::cHappinessEvent *,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cHappinessManager__DEPRECATED::cHappinessEvent * * (this: eastl::VectorBase<SP::cHappinessManager__DEPRECATED::cHappinessEvent *,eastl::sp_vector_allocator> *; unsigned int)
SP::cHappinessManager__DEPRECATED::cHappinessEvent * * __cdecl eastl::VectorBase_SP::cHappinessManager_DEPRECATED::cHappinessEvent_eastl::sp_vector_allocator_::DoAllocate(eastl::VectorBase<SP::cHappinessManager__DEPRECATED::cHappinessEvent *,eastl::sp_vector_allocator> *param_1, unsigned int param_2)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = param_2 - param_1 >> 3;
  if (1 < iVar1) {
    local_c = (iVar1 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      FUN_0052cf80(param_1,local_c,iVar1,local_c,*(undefined4 *)(param_1 + local_c * 8),
                   *(float *)(param_1 + 4 + local_c * 8));
    } while (local_c != 0);
  }
  return;
}


// [PDB] eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessMod,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessMod,eastl::sp_vector_allocator> *; SP::cHappinessManager__DEPRECATED::cHappinessMod *, unsigned int, const SP::cHappinessManager__DEPRECATED::cHappinessMod *)
// [PDB] eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessMod,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessMod,eastl::sp_vector_allocator> *; SP::cHappinessManager__DEPRECATED::cHappinessMod *, unsigned int, const SP::cHappinessManager__DEPRECATED::cHappinessMod *)
void __cdecl eastl::vector_SP::cHappinessManager_DEPRECATED::cHappinessMod_eastl::sp_vector_allocator_::DoInsertValues(int param_1,int *param_2)

{
  EA::AutoRefCount_SP::cPlanetEffectsMapBase_::operator(param_2,param_1);
  return;
}


// [PDB] eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessMod,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessMod,eastl::sp_vector_allocator> *; SP::cHappinessManager__DEPRECATED::cHappinessMod *, unsigned int, const SP::cHappinessManager__DEPRECATED::cHappinessMod *)
// [PDB] eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessMod,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cHappinessManager__DEPRECATED::cHappinessMod,eastl::sp_vector_allocator> *; SP::cHappinessManager__DEPRECATED::cHappinessMod *, unsigned int, const SP::cHappinessManager__DEPRECATED::cHappinessMod *)
void __cdecl eastl::vector_SP::cHappinessManager_DEPRECATED::cHappinessMod_eastl::sp_vector_allocator_::DoInsertValues(int *param_1)

{
  undefined4 *local_28;
  undefined4 *local_24;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bca4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintClear",0);
  local_8 = 0;
  if (local_24 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_24);
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_FUN_013f1fe4;
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0x18))("spSkinPaintClear",local_24);
  local_28 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintClear",0);
  local_8 = 1;
  if (local_28 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_28);
    *local_28 = &PTR_purecall_013f1ffc;
    *local_28 = &PTR_purecall_013f1ffc;
    *local_28 = &PTR_FUN_013f1fe4;
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0x18))("spSkinPaintSettings",local_28);
  ExceptionList = local_10;
  return;
}


