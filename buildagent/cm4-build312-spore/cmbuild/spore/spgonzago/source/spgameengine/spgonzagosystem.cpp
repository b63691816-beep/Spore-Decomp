// [PDB] EA::AutoRefCount<SP::cPlanetRecord>::operator-> - see headers/EA/AutoRefCount_SP__cPlanetRecord_.h
// [PDB] authentic signature: thiscall SP::cPlanetRecord * (this: const EA::AutoRefCount<SP::cPlanetRecord> *; void)
// [PDB] EA::AutoRefCount<SP::cPlanetRecord>::operator-> - see headers/EA/AutoRefCount_SP__cPlanetRecord_.h
// [PDB] authentic signature: thiscall SP::cPlanetRecord * (this: const EA::AutoRefCount<SP::cPlanetRecord> *; void)
SP::cPlanetRecord * __fastcall EA::AutoRefCount_SP::cPlanetRecord_::operator(const EA::AutoRefCount<SP::cPlanetRecord> *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 8))();
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}











// [PDB] `SP::cGonzagoSystem::InitForGGE'::`36'::cCOMFactory_SP_SimulatorcSPSimulatorSpaceGame0::cCOMFactory_SP_SimulatorcSPSimulatorSpaceGame0
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystem::InitForGGE::__l36::cCOMFactory_SP_SimulatorcSPSimulatorSpaceGame0 *; void)
// [PDB] `SP::cGonzagoSystem::InitForGGE'::`36'::cCOMFactory_SP_SimulatorcSPSimulatorSpaceGame0::cCOMFactory_SP_SimulatorcSPSimulatorSpaceGame0
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystem::InitForGGE::__l36::cCOMFactory_SP_SimulatorcSPSimulatorSpaceGame0 *; void)
void __fastcall __thiscall SP::cGonzagoSystem::InitForGGE_::_36_::cCOMFactory_SP_SimulatorcSPSimulatorSpaceGame0::cCOMFactory_SP_SimulatorcSPSimulatorSpaceGame0(SP::cGonzagoSystem::InitForGGE::__l36::cCOMFactory_SP_SimulatorcSPSimulatorSpaceGame0 *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  void *this;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 local_3c [3];
  undefined1 local_30 [24];
  undefined1 local_18 [24];
  
  iVar2 = SP::cCivModeStrategy::RegisterSimulators(*(int *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(iVar2 + 0x48);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar2 + 0x4c);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar2 + 0x50);
  fVar4 = FUN_0048bca0(*(int *)(param_1 + 0x20));
  FUN_004ad550(*(void **)(*(int *)(param_1 + 0xb8) + 0x28),local_30,'\x01');
  FUN_004ad550(*(void **)(*(int *)(param_1 + 0xb8) + 0x28),local_18,'\x01');
  fVar5 = FUN_004adb40(*(int *)(*(int *)(param_1 + 0xb8) + 0x28));
  if (*(float *)(param_1 + 0x128) < (float)fVar4) {
    *(float *)(param_1 + 0x128) = (float)fVar4;
  }
  if ((float)(fVar5 * (float10)0.95) < *(float *)(param_1 + 0x128)) {
    *(float *)(param_1 + 0x128) = (float)(fVar5 * (float10)0.95);
  }
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  puVar11 = (undefined4 *)0x0;
  puVar10 = (undefined4 *)0x0;
  pfVar9 = &local_48;
  puVar8 = local_3c;
  this = (void *)(**(code **)(*piVar3 + 0x58))();
  FUN_007c3d30(this,puVar8,pfVar9,puVar10,puVar11);
  fVar6 = DAT_015e930c - -fStack_44;
  fVar7 = DAT_015e9310 - -fStack_40;
  fVar1 = ABS(DAT_015e9308 * local_48 + DAT_015e930c * fStack_44 + DAT_015e9310 * fStack_40);
  *(float *)(param_1 + 300) = (DAT_015e9308 - -local_48) * fVar1 + -local_48;
  *(float *)(param_1 + 0x130) = fVar6 * fVar1 + -fStack_44;
  *(float *)(param_1 + 0x134) = fVar7 * fVar1 + -fStack_40;
  return;
}


// [PDB] `SP::cGonzagoSystem::InitForGGE'::`11'::cCOMFactory_SP_SimulatorcNpcTribeController0::~cCOMFactory_SP_SimulatorcNpcTribeController0
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystem::InitForGGE::__l11::cCOMFactory_SP_SimulatorcNpcTribeController0 *; void)
// [PDB] `SP::cGonzagoSystem::InitForGGE'::`11'::cCOMFactory_SP_SimulatorcNpcTribeController0::~cCOMFactory_SP_SimulatorcNpcTribeController0
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystem::InitForGGE::__l11::cCOMFactory_SP_SimulatorcNpcTribeController0 *; void)
undefined4 * __thiscall __thiscall SP::cGonzagoSystem::InitForGGE_::_11_::cCOMFactory_SP_SimulatorcNpcTribeController0::_cCOMFactory_SP_SimulatorcNpcTribeController0(void *this,byte param_1)

{
  FUN_005ae1b0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] `SP::cGonzagoSystem::InitForGGE'::`21'::cCOMFactory_SP_SimulatorcCitySimulator0::~cCOMFactory_SP_SimulatorcCitySimulator0
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystem::InitForGGE::__l21::cCOMFactory_SP_SimulatorcCitySimulator0 *; void)
// [PDB] `SP::cGonzagoSystem::InitForGGE'::`21'::cCOMFactory_SP_SimulatorcCitySimulator0::~cCOMFactory_SP_SimulatorcCitySimulator0
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystem::InitForGGE::__l21::cCOMFactory_SP_SimulatorcCitySimulator0 *; void)
undefined4 * __cdecl __thiscall SP::cGonzagoSystem::InitForGGE_::_21_::cCOMFactory_SP_SimulatorcCitySimulator0::_cCOMFactory_SP_SimulatorcCitySimulator0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    SP::cGamePlantManager::InitForGame(param_3 + 1,(ushort *)(param_1 + 1));
    param_1 = param_1 + 0xf;
    param_3 = param_3 + 0xf;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] `SP::cGonzagoSystem::InitForGGE'::`41'::cCOMFactory_SP_SimulatorcSPSimPlanetHighLOD0::~cCOMFactory_SP_SimulatorcSPSimPlanetHighLOD0
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystem::InitForGGE::__l41::cCOMFactory_SP_SimulatorcSPSimPlanetHighLOD0 *; void)
// [PDB] `SP::cGonzagoSystem::InitForGGE'::`41'::cCOMFactory_SP_SimulatorcSPSimPlanetHighLOD0::~cCOMFactory_SP_SimulatorcSPSimPlanetHighLOD0
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystem::InitForGGE::__l41::cCOMFactory_SP_SimulatorcSPSimPlanetHighLOD0 *; void)
void __fastcall __thiscall SP::cGonzagoSystem::InitForGGE_::_41_::cCOMFactory_SP_SimulatorcSPSimPlanetHighLOD0::_cCOMFactory_SP_SimulatorcSPSimPlanetHighLOD0(SP::cGonzagoSystem::InitForGGE::__l41::cCOMFactory_SP_SimulatorcSPSimPlanetHighLOD0 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f7358;
  param_1[5] = &PTR_LAB_013f7348;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x41] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  iVar2 = 399;
  puVar1 = param_1 + 0x67;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}


// [PDB] `SP::cGonzagoSystem::InitForGGE'::`6'::cCOMFactory_SP_SimulatorcTimeOfDay0::`scalar deleting destructor'
// [PDB] authentic signature: thiscall void * (this: SP::cGonzagoSystem::InitForGGE::__l6::cCOMFactory_SP_SimulatorcTimeOfDay0 *; unsigned int)
// [PDB] `SP::cGonzagoSystem::InitForGGE'::`6'::cCOMFactory_SP_SimulatorcTimeOfDay0::`scalar deleting destructor'
// [PDB] authentic signature: thiscall void * (this: SP::cGonzagoSystem::InitForGGE::__l6::cCOMFactory_SP_SimulatorcTimeOfDay0 *; unsigned int)
void __fastcall __thiscall SP::cGonzagoSystem::InitForGGE_::_6_::cCOMFactory_SP_SimulatorcTimeOfDay0::_scalar_deleting_destructor(int param_1)

{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  pvVar2 = *(void **)(param_1 + 0x94);
  pvVar3 = *(void **)(param_1 + 0x90);
  piVar1 = (int *)(param_1 + 0x90);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  SP::cVignetteContext::_cVignetteContext(*(void **)(param_1 + 0x20),piVar1);
  if (*(int *)(param_1 + 0x24) != 0) {
    pvVar2 = *(void **)(param_1 + 0xa8);
    pvVar3 = *(void **)(param_1 + 0xa4);
    memcpy(pvVar3,pvVar2,0);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
    SP::cVignetteContext::_cVignetteContext(*(void **)(param_1 + 0x24),(void *)(param_1 + 0xa4));
  }
  iVar5 = 0;
  iVar6 = *(int *)(param_1 + 0x94) - *piVar1 >> 2;
  if (0 < iVar6) {
    do {
      iVar4 = *(int *)(*piVar1 + iVar5 * 4);
      pvVar2 = *(void **)(iVar4 + 4);
      if (pvVar2 != (void *)0x0) {
        FUN_00487140(pvVar2,iVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  iVar5 = 0;
  iVar6 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4) >> 2;
  if (0 < iVar6) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0xa4) + iVar5 * 4);
      pvVar2 = *(void **)(iVar4 + 4);
      if (pvVar2 != (void *)0x0) {
        FUN_00487140(pvVar2,iVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return;
}


// [PDB] `SP::cGonzagoSystem::InitForGGE'::`31'::cCOMFactory_SP_SimulatorcPosseSimulator0::`scalar deleting destructor'
// [PDB] authentic signature: thiscall void * (this: SP::cGonzagoSystem::InitForGGE::__l31::cCOMFactory_SP_SimulatorcPosseSimulator0 *; unsigned int)
// [PDB] `SP::cGonzagoSystem::InitForGGE'::`31'::cCOMFactory_SP_SimulatorcPosseSimulator0::`scalar deleting destructor'
// [PDB] authentic signature: thiscall void * (this: SP::cGonzagoSystem::InitForGGE::__l31::cCOMFactory_SP_SimulatorcPosseSimulator0 *; unsigned int)
void * __thiscall __thiscall SP::cGonzagoSystem::InitForGGE_::_31_::cCOMFactory_SP_SimulatorcPosseSimulator0::_scalar_deleting_destructor(SP::cGonzagoSystem::InitForGGE::__l31::cCOMFactory_SP_SimulatorcPosseSimulator0 *this, unsigned int param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_0050d4e0((void *)((int)this + 0x10),param_1 + 4);
  return this;
}


// [PDB] eastl::list<EA::AutoRefCount<cSPUICursorStrategy>,eastl::allocator>::end - see headers/eastl/list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_.h
// [PDB] authentic signature: thiscall eastl::ListIterator<EA::AutoRefCount<cSPUICursorStrategy>,EA::AutoRefCount<cSPUICursorStrategy> *,EA::AutoRefCount<cSPUICursorStrategy> &> (this: eastl::list<EA::AutoRefCount<cSPUICursorStrategy>,eastl::allocator> *; void)
// [PDB] eastl::list<EA::AutoRefCount<cSPUICursorStrategy>,eastl::allocator>::end - see headers/eastl/list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_.h
// [PDB] authentic signature: thiscall eastl::ListIterator<EA::AutoRefCount<cSPUICursorStrategy>,EA::AutoRefCount<cSPUICursorStrategy> *,EA::AutoRefCount<cSPUICursorStrategy> &> (this: eastl::list<EA::AutoRefCount<cSPUICursorStrategy>,eastl::allocator> *; void)
eastl::ListIterator<EA::AutoRefCount<cSPUICursorStrategy>,EA::AutoRefCount<cSPUICursorStrategy> *,EA::AutoRefCount<cSPUICursorStrategy> &> __fastcall eastl::list_EA::AutoRefCount_cSPUICursorStrategy_eastl::allocator_::end(eastl::list<EA::AutoRefCount<cSPUICursorStrategy>,eastl::allocator> *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  SP::cGonzagoSystem::InitForGGE_::_21_::cCOMFactory_SP_SimulatorcCitySimulator0::_cCOMFactory_SP_SimulatorcCitySimulator0(puVar2,puVar2,puVar1);
  iVar3 = (int)puVar2 - (int)puVar1;
  iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x77777777) >> 0x20) - iVar3;
  param_1[1] = param_1[1] + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x3c;
  return;
}





// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::cGonzagoSystemCommand::Execute(SP::cGonzagoSystemCommand *param_1, EA::ArgScript::cArguments *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 0;
  }
  return 1;
}

























// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::cGonzagoSystemCommand::Execute(SP::cGonzagoSystemCommand *this, EA::ArgScript::cArguments *param_1)

{
  SP::cGonzagoSystemCommand::Execute(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *this, void *param_1)

{
  *(undefined ***)this = &PTR_LAB_013f757c;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_013f756c;
  SP::DrawBehaviorInfo((int *)((int)this + 0x24));
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 8))();
  }
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}













// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *this, void *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar8 = *(ushort *)this;
  pfVar11 = (float *)((int)this + 0x14);
  if ((uVar8 & 2) != 0) {
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = *(float *)((int)this + 0x20);
    fVar4 = param_1[2];
    fVar5 = *(float *)((int)this + 0x2c);
    local_24[0] = fVar1 * *pfVar11 + fVar2 * fVar3 + fVar4 * fVar5;
    local_24[1] = fVar1 * *(float *)((int)this + 0x18) + fVar2 * *(float *)((int)this + 0x24) +
                  fVar4 * *(float *)((int)this + 0x30);
    fVar6 = param_1[4];
    fVar7 = param_1[5];
    local_24[2] = fVar1 * *(float *)((int)this + 0x1c) + fVar2 * *(float *)((int)this + 0x28) +
                  fVar4 * *(float *)((int)this + 0x34);
    fVar1 = param_1[3];
    local_24[3] = fVar1 * *pfVar11 + fVar6 * fVar3 + fVar7 * fVar5;
    local_14 = fVar1 * *(float *)((int)this + 0x18) + fVar6 * *(float *)((int)this + 0x24) +
               fVar7 * *(float *)((int)this + 0x30);
    fVar2 = param_1[7];
    fVar4 = param_1[8];
    local_10 = fVar1 * *(float *)((int)this + 0x1c) + fVar6 * *(float *)((int)this + 0x28) +
               fVar7 * *(float *)((int)this + 0x34);
    fVar1 = param_1[6];
    local_c = fVar1 * *pfVar11 + fVar2 * fVar3 + fVar4 * fVar5;
    local_8 = fVar1 * *(float *)((int)this + 0x18) + fVar2 * *(float *)((int)this + 0x24) +
              fVar4 * *(float *)((int)this + 0x30);
    local_4 = fVar1 * *(float *)((int)this + 0x1c) + fVar2 * *(float *)((int)this + 0x28) +
              fVar4 * *(float *)((int)this + 0x34);
    pfVar10 = local_24;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
    return;
  }
  /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  *(ushort *)this = uVar8 | 2;
  return;
}










// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *this, void *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  FUN_0066aec0(param_1,*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2);
  SP::cSPCommManager::ShowCommEvent(&param_1,*(int **)((int)this + 0x24),*(int **)((int)this + 0x28),(int *)*puVar1);
  puVar1[1] = param_1;
  return puVar1;
}




// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *this, void *param_1)

{
  *(undefined ***)this = &PTR_LAB_013f7634;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_013f7624;
  SP::DrawBehaviorInfo((int *)((int)this + 0x24));
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 8))();
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))();
  }
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}
















// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __cdecl __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *param_1, void *param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar2 = param_1;
  if (param_1 != param_2) {
    while (pfVar2 = pfVar2 + 1, pfVar2 != param_2) {
      fVar1 = *pfVar2;
      for (pfVar3 = pfVar2; (pfVar3 != param_1 && (fVar1 < pfVar3[-1])); pfVar3 = pfVar3 + -1) {
        *pfVar3 = pfVar3[-1];
      }
      *pfVar3 = fVar1;
    }
  }
  return;
}




// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __cdecl __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *param_1, void *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    fVar1 = *param_1;
    fVar2 = param_1[-1];
    pfVar3 = param_1;
    while (fVar1 < fVar2) {
      *pfVar3 = fVar2;
      fVar2 = pfVar3[-2];
      pfVar3 = pfVar3 + -1;
    }
    *pfVar3 = fVar1;
  }
  return;
}






















// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __cdecl __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *param_1, void *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      SP::cGonzagoSystem::HandleArgscriptMessage(param_1,iVar2,iVar3,iVar2,*(float *)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}




// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __cdecl __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *param_1, void *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    pfVar3 = (float *)(param_2 + -4);
    do {
      fVar1 = *pfVar3;
      *pfVar3 = *param_1;
      SP::cGonzagoSystem::HandleArgscriptMessage((int)param_1,0,iVar2 + -1,0,fVar1);
      pfVar3 = pfVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)pfVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}






















// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __cdecl __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *param_1, void *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    SP::cGonzagoSystem::HandleArgscriptMessage(param_1,param_2,iVar2 * 2 + -2);
    if (0x1c < iVar3) {
      SP::cGonzagoSystem::HandleArgscriptMessage(param_1,param_1 + 0x1c);
      SP::cGonzagoSystem::HandleArgscriptMessage(param_1 + 0x1c,param_2);
      return;
    }
    SP::cGonzagoSystem::HandleArgscriptMessage(param_1,param_2);
  }
  return;
}







// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *this, void *param_1)

{
  SP::cGonzagoSystem::HandleArgscriptMessage(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *this, void *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  float unaff_retaddr;
  uint local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_1c = *(uint *)((int)this + 0x1c);
  if ((local_1c != 0) && (*(int *)((int)this + 0x40) != 0)) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_004a0020(local_1c,&local_14,'\0');
    iVar5 = local_10 - local_14 >> 2;
    local_1c = 0;
    if (0 < iVar5) {
      do {
        puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x54,"Editor",0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPGameDataUFO_EA::AutoRefCount_SP::cSPGameDataUFO(puVar3);
        }
        local_18 = puVar3;
        FUN_004891a0(puVar3,*(int *)(local_14 + local_1c * 4),'\0','\0');
        puVar1 = *(undefined4 **)((int)this + 0x30);
        if (puVar1 < *(undefined4 **)((int)this + 0x34)) {
          *(undefined4 **)((int)this + 0x30) = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = puVar3;
          }
        }
        else {
          eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size((void *)((int)this + 0x2c),puVar1,&local_18);
        }
        local_1c = local_1c + 1;
      } while ((int)local_1c < iVar5);
    }
    bVar2 = FUN_005d4970(*(void **)((int)this + 0x40));
    if (bVar2 != 0) {
      *(undefined1 *)((int)this + 0x4c) = 1;
      FUN_005d1640(*(void **)((int)this + 0x40));
      *(undefined4 *)((int)this + 0x50) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 0xe8) + 0xdc0);
      *(undefined4 *)((int)this + 0x54) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 0xec) + 0xdc0);
    }
    anonymous_namespace_::compareVerts(*(void **)((int)this + 0x40),'\x01');
    piVar4 = (int *)FUN_005ce270(*(void **)((int)this + 0x40),*(int *)((int)this + 0x1c));
    (**(code **)(*piVar4 + 0x30))(2,1);
    SP::cGonzagoSystem::HandleArgscriptMessage(this,unaff_retaddr,param_1);
    if ((local_1c != 0) && (*(int *)(local_1c - 4) != 0)) {
      local_1c = SP::cMeshSimplifier::Simplify(local_1c);
    }
  }
  return local_1c & 0xffffff00;
}




// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *this, void *param_1)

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
  SP::cGonzagoSystem::HandleArgscriptMessage(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}







// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *this, void *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *this_00;
  int *piVar6;
  int *piVar7;
  int local_24;
  int *local_20;
  void *local_1c;
  int *piStack_18;
  int *local_14;
  int *local_10;
  int *local_c;
  
  piVar1 = *(int **)((int)param_1 + 0x344);
  piVar6 = *(int **)((int)param_1 + 0x340);
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  piVar4 = (int *)0x0;
  local_1c = this;
  for (; piVar6 != piVar1; piVar6 = piVar6 + 1) {
    piVar2 = (int *)*piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    piVar7 = piVar4;
    if ((((uint)piVar2[0x372] >> 0xb & 1) != 0) && (iVar5 = FUN_004a9840((int)piVar2), iVar5 != 0))
    {
      local_20 = piVar2;
      if (piVar4 < local_c) {
        local_10 = piVar4 + 1;
        piVar7 = local_10;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)piVar2;
        }
      }
      else {
        FUN_004558a0(&local_14,piVar4,&local_20);
        piVar7 = local_10;
      }
    }
    (**(code **)(*piVar2 + 8))();
    piVar4 = piVar7;
  }
  local_20 = local_14;
  if (local_14 != piVar4) {
    local_24 = 0x20000000;
    do {
      piVar1 = (int *)*local_20;
      piStack_18 = piVar1;
      FUN_00438a40(param_1,piVar1);
      this_00 = FUN_004c44c0(*(void **)((int)this + 0x44),(int)piVar1,local_24);
      FUN_004cd020(this_00,0xa76db9a6);
      *(undefined1 *)(this_00 + 0x4b) = 1;
      piVar6 = SP::cGonzagoSystem::HandleArgscriptMessage((void *)((int)this + 0x58),(uint *)&piStack_18);
      puVar3 = (undefined4 *)*piVar6;
      if (this_00 != puVar3) {
        (**(code **)this_00[0x2f])();
        *piVar6 = (int)this_00;
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)(puVar3[0x2f] + 4))();
        }
      }
      FUN_00438700(param_1,piVar1);
      local_24 = local_24 + 1;
      local_20 = local_20 + 1;
      this = local_1c;
    } while (local_20 != local_10);
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)local_14);
  }
  return;
}




// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
bool8 __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(SP::cGonzagoSystem *this, void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  
  puVar1 = *(undefined4 **)(param_1 + 0x344);
  uVar4 = 1;
  for (puVar5 = *(undefined4 **)(param_1 + 0x340); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    piVar2 = (int *)*puVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    if ((((uint)piVar2[0x372] >> 0xb & 1) != 0) && (iVar3 = FUN_004a9840((int)piVar2), iVar3 != 0))
    {
      if (*(int *)((int)this + 0x6c) == 0) {
        SP::cGonzagoSystem::HandleArgscriptMessage(this,*(void **)((int)this + 0x1c));
      }
      SP::cGonzagoSystem::HandleArgscriptMessage(this,piVar2,1);
      uVar4 = 0;
    }
    (**(code **)(*piVar2 + 8))();
  }
  return uVar4;
}













// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
bool8 __fastcall __thiscall SP::cGonzagoSystem::InitForGGE(SP::cGonzagoSystem *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *this;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (*(char *)(param_1 + 4) != '\0') {
    if (*(int *)(param_1 + 0x24) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x1c) + 0x33c) == 0) goto LAB_005bc786;
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)FUN_0059d960(puVar2);
        if (this != (int *)0x0) {
          (**(code **)(*this + 4))();
        }
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar5 + 0x28);
      }
      uVar7 = 0x8e04ce1a;
    }
    else if (*(int *)(*(int *)(param_1 + 0x1c) + 0x33c) == 0) {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)FUN_0059d960(puVar2);
        if (this != (int *)0x0) {
          (**(code **)(*this + 4))();
        }
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar5 + 0x28);
      }
      uVar7 = 0x428e920;
    }
    else {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)FUN_0059d960(puVar2);
        if (this != (int *)0x0) {
          (**(code **)(*this + 4))();
        }
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar5 + 0x28);
      }
      uVar7 = 0xda95baa5;
    }
    FUN_0059d840(this,uVar7,iVar5,uVar4,0,0,0,0,0xffffffff,0x3f800000);
    if (this != (int *)0x0) {
      (**(code **)(*this + 8))();
    }
  }
LAB_005bc786:
  if (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x40)) {
    iVar6 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x3c) + iVar5 * 4) + 0xc))(0);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
  }
  eastl::ListNode_SP::cCityIntroAnimInfo_::_scalar_deleting_destructor(*(int *)(param_1 + 0x1c));
  cVar1 = FUN_00435c80(*(int *)(param_1 + 0x1c));
  uVar3 = extraout_var;
  if (cVar1 != '\0') {
    FUN_0049cfd0(*(int *)(param_1 + 0x1c));
    uVar3 = extraout_var_00;
  }
  return CONCAT31(uVar3,1);
}




// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
bool8 __fastcall __thiscall SP::cGonzagoSystem::InitForGGE(SP::cGonzagoSystem *param_1)

{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f78d0;
  param_1[5] = &PTR_LAB_013f78c0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}







// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
bool8 __fastcall __thiscall SP::cGonzagoSystem::InitForGGE(SP::cGonzagoSystem *param_1)

{
  void *_Src;
  void *_Dst;
  int iVar1;
  
  *param_1 = &PTR_LAB_013f78d0;
  param_1[5] = &PTR_LAB_013f78c0;
  _Src = (void *)param_1[0x10];
  _Dst = (void *)param_1[0xf];
  memcpy(_Dst,_Src,0);
  param_1[0x10] = param_1[0x10] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar1 = param_1[0xf];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::DrawBehaviorInfo(param_1 + 10);
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[5] = &PTR_FUN_013ec458;
  return;
}



















// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
bool8 __fastcall __thiscall SP::cGonzagoSystem::InitForGGE(SP::cGonzagoSystem *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_013f796c;
  param_1[5] = &PTR_LAB_013f795c;
  FUN_009a9600((undefined4 *)param_1[0x15]);
  iVar1 = param_1[9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8) + -1;
    *(int *)(iVar1 + 8) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 8) = 1;
      (*(code *)**(undefined4 **)(iVar1 + 4))(1);
    }
  }
  param_1[5] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}







// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
bool8 __fastcall __thiscall SP::cGonzagoSystem::InitForGGE(SP::cGonzagoSystem *param_1)

{
  undefined4 *puVar1;
  
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f796c;
  param_1[5] = &PTR_LAB_013f795c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  puVar1 = param_1 + 0x13;
  param_1[0x14] = puVar1;
  *puVar1 = puVar1;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0x7f7fffff;
  param_1[0x1a] = 0x7f7fffff;
  param_1[0x1b] = 0x7f7fffff;
  param_1[0x1c] = 0xff7fffff;
  param_1[0x1d] = 0xff7fffff;
  param_1[0x1e] = 0xff7fffff;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}










// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
bool8 __fastcall __thiscall SP::cGonzagoSystem::InitForGGE(SP::cGonzagoSystem *param_1)

{
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      FUN_00488980(*(undefined4 **)(*(int *)(param_1 + 0x24) + iVar3 * 4));
      piVar1 = *(int **)(*(int *)(param_1 + 0x24) + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        FUN_00488900(piVar1);
        SP::cMeshSimplifier::Simplify((int)piVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  _Src = *(void **)(param_1 + 0x28);
  _Dst = *(void **)(param_1 + 0x24);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}










// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
bool8 __fastcall __thiscall SP::cGonzagoSystem::InitForGGE(SP::cGonzagoSystem *param_1)

{
  SP::DoCivCommAction(param_1);
  *param_1 = &PTR_thunk_eastl::remove_EA::AutoRefCount_SP::cSPEditorModel_SP::cSPEditorModel_013f7a20;
  param_1[1] = &PTR_LAB_013f7a10;
  param_1[0x1e] = &PTR_LAB_013f79f4;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_00827fc0(param_1,L"RolloverEditorMessage",0x40464100);
  return param_1;
}



















// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cGonzagoSystem::HandleMessage(SP::cGonzagoSystem *this, unsigned int param_1, void *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  void *this_00;
  int *piVar3;
  short **ppsVar4;
  int iVar5;
  short *apsStack_10 [2];
  int iStack_8;
  
  iVar5 = *(int *)(param_2 + 8);
  if (iVar5 == 1) {
    iVar5 = *(int *)(param_2 + 0x10);
    if ((iVar5 == 0xd) || (iVar5 == 0x1b)) {
      if (((*(byte *)(param_2 + 0x14) & 0x47) == 0) && (*(char *)((int)this + 0x10) != '\0')) {
        (**(code **)(*(int *)this + 0x1c))(0);
        piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        uVar2 = (**(code **)(*piVar1 + 0x4c))(0,*(undefined4 *)((int)this + 0x34));
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    else if ((iVar5 == 9) && (*(int *)(param_2 + 4) != 0)) {
      param_2 = (**(code **)(**(int **)(param_2 + 4) + 0x1c))();
      if (param_2 == 0xc7ceb1bd) {
        piVar1 = FUN_008105b0(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
        param_2 = 0;
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          uVar2 = (**(code **)(*piVar3 + 0x4c))(0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else if (param_2 == 0xaddc11ef) {
        piVar1 = FUN_008105b0(*(void **)((int)this + 0x18),0x5415e48,'\x01');
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          uVar2 = (**(code **)(*piVar3 + 0x4c))(0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        piVar1 = FUN_008105b0(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
        param_2 = 0;
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          uVar2 = (**(code **)(*piVar3 + 0x4c))(0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else if (param_2 == 0x5415e48) {
        piVar1 = FUN_008105b0(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
        param_2 = 0;
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          uVar2 = (**(code **)(*piVar3 + 0x4c))(0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
    }
  }
  else if (iVar5 == 0x18) {
    if (*(int *)(param_2 + 0xc) == 1) {
      uVar2 = (**(code **)(*(int *)this + 0x1c))(*(int *)(param_2 + 0x14) == 1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if ((iVar5 == 0x287259f6) && (*(int *)(param_2 + 0xc) == 2)) {
    piVar1 = (int *)cSPUIMinimapWin::DoMessage();
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x20))();
    }
    FUN_00435ed0(0xa03e74b2,uVar2);
    iVar5 = *(int *)((int)this + 0x20);
    ppsVar4 = apsStack_10;
    this_00 = (void *)FUN_004010a0();
    FUN_005ecf80(this_00,(int *)ppsVar4,iVar5);
    FUN_005bf950(this,apsStack_10[0]);
    if ((2 < (int)(iStack_8 - (int)apsStack_10[0] & 0xfffffffeU)) &&
       (apsStack_10[0] != (short *)0x0)) {
      apsStack_10[0] = (short *)SP::cMeshSimplifier::Simplify((int)apsStack_10[0]);
    }
    return CONCAT31((int3)((uint)apsStack_10[0] >> 8),1);
  }
  return param_2 & 0xffffff00;
}
















