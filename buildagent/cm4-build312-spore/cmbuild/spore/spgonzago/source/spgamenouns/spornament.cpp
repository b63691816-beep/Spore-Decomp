// [PDB] SP::cRock::~cRock - see headers/SP/cRock.h
// [PDB] authentic signature: thiscall void (this: SP::cRock *; void)
// [PDB] SP::cRock::~cRock - see headers/SP/cRock.h
// [PDB] authentic signature: thiscall void (this: SP::cRock *; void)
void __fastcall __thiscall SP::cRock::_cRock(SP::cRock *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  *(undefined4 *)(param_1 + 0x138) = 0x8000000;
  piVar4 = *(int **)(param_1 + 0x98);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
    (**(code **)(*piVar4 + 4))();
  }
  piVar4 = *(int **)(param_1 + 0x6c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*piVar4 + 4))();
  }
  piVar4 = (int *)(param_1 + 0xb4);
  iVar3 = 6;
  do {
    puVar1 = (undefined4 *)piVar4[-6];
    if (puVar1 != (undefined4 *)0x0) {
      piVar4[-6] = 0;
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)(1);
      }
    }
    puVar1 = (undefined4 *)*piVar4;
    if (puVar1 != (undefined4 *)0x0) {
      *piVar4 = 0;
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)(1);
      }
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = *(undefined4 **)(param_1 + 0xd8);
  if (puVar1 != (undefined4 *)0x0) {
    piVar4 = puVar1 + 1;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    LOCK();
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      LOCK();
      *piVar4 = 1;
      UNLOCK();
      (**(code **)*puVar1)(1);
    }
  }
  return;
}




// [PDB] SP::cMovableDestructibleOrnament::cMovableDestructibleOrnament - see headers/SP/cMovableDestructibleOrnament.h
// [PDB] authentic signature: thiscall void (this: SP::cMovableDestructibleOrnament *; void)
// [PDB] SP::cMovableDestructibleOrnament::cMovableDestructibleOrnament - see headers/SP/cMovableDestructibleOrnament.h
// [PDB] authentic signature: thiscall void (this: SP::cMovableDestructibleOrnament *; void)
void __fastcall __thiscall SP::cMovableDestructibleOrnament::cMovableDestructibleOrnament(SP::cMovableDestructibleOrnament *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211cf4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 6;
  param_1[0xc] = 0;
  local_4 = 4;
  _eh_vector_constructor_iterator_(param_1 + 0xd,4,6,SP::cCreaturePersonalityData::LikesObjectType,FUN_0073a820);
  ExceptionList = local_c;
  return param_1;
}




// [PDB] SP::cMovableDestructibleOrnament::GetIID - see headers/SP/cMovableDestructibleOrnament.h
// [PDB] authentic signature: thiscall EA::COM::InterfaceId (this: const SP::cMovableDestructibleOrnament *; void)
// [PDB] SP::cMovableDestructibleOrnament::GetIID - see headers/SP/cMovableDestructibleOrnament.h
// [PDB] authentic signature: thiscall EA::COM::InterfaceId (this: const SP::cMovableDestructibleOrnament *; void)
EA::COM::InterfaceId __fastcall __thiscall SP::cMovableDestructibleOrnament::GetIID(const SP::cMovableDestructibleOrnament *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01211cf4;
  local_c = ExceptionList;
  local_4 = 4;
  ExceptionList = &local_c;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x34),4,6,FUN_0073a820);
  local_4._0_1_ = 3;
  if (*(int *)(param_1 + 0x30) != 0) {
    SP::CreateCity(*(int *)(param_1 + 0x30));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  local_4._0_1_ = 2;
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))(puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  local_4._0_1_ = 1;
  if (*(int *)(param_1 + 0x24) != 0) {
    SP::CreateCity(*(int *)(param_1 + 0x24));
  }
  local_4 = (uint)local_4._1_3_ << 8;
  if (*(int *)(param_1 + 0x20) != 0) {
    SP::CreateCity(*(int *)(param_1 + 0x20));
  }
  local_4 = 0xffffffff;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))();
  }
  ExceptionList = local_c;
  return;
}




// [PDB] eastl::VectorBase<SP::cMWObject *,eastl::sp_vector_allocator>::~VectorBase<SP::cMWObject *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cMWObject___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cMWObject *,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::VectorBase<SP::cMWObject *,eastl::sp_vector_allocator>::~VectorBase<SP::cMWObject *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cMWObject___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cMWObject *,eastl::sp_vector_allocator> *; void)
void __fastcall eastl::VectorBase_SP::cMWObject_eastl::sp_vector_allocator_::_VectorBase_SP::cMWObject_eastl::sp_vector_allocator(eastl::VectorBase<SP::cMWObject *,eastl::sp_vector_allocator> *param_1)

{
  void **ppvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211d48;
  pvStack_c = ExceptionList;
  iVar4 = param_1[2];
  iVar3 = param_1[4];
  iVar2 = param_1[5];
  local_4 = 0;
  ExceptionList = &pvStack_c;
  ppvVar1 = &pvStack_c;
  if (iVar4 != param_1[6]) {
    do {
      if (*(int **)(iVar4 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + 4) + 4))();
      }
      iVar4 = iVar4 + 0x1c;
      if (iVar4 == iVar3) {
        iVar4 = *(int *)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        iVar3 = iVar4 + 0xe0;
      }
      ppvVar1 = ExceptionList;
    } while (iVar4 != param_1[6]);
  }
  ExceptionList = ppvVar1;
  if (*param_1 != 0) {
    iVar3 = param_1[9];
    for (piVar5 = (int *)param_1[5]; piVar5 < (int *)(iVar3 + 4); piVar5 = piVar5 + 1) {
      if (*piVar5 != 0) {
        SP::cMeshSimplifier::Simplify(*piVar5);
      }
    }
    if (*param_1 != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  ExceptionList = pvStack_c;
  return;
}


// [PDB] eastl::generic_iterator<SP::cMWObject * *,void>::operator++ - see headers/eastl/generic_iterator_SP__cMWObject_____void_.h
// [PDB] authentic signature: thiscall eastl::generic_iterator<SP::cMWObject * *,void> * (this: eastl::generic_iterator<SP::cMWObject * *,void> *; void)
// [PDB] eastl::generic_iterator<SP::cMWObject * *,void>::operator++ - see headers/eastl/generic_iterator_SP__cMWObject_____void_.h
// [PDB] authentic signature: thiscall eastl::generic_iterator<SP::cMWObject * *,void> * (this: eastl::generic_iterator<SP::cMWObject * *,void> *; void)
eastl::generic_iterator<SP::cMWObject * *,void> * __fastcall eastl::generic_iterator_SP::cMWObject_void_::operator(eastl::generic_iterator<SP::cMWObject * *,void> *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar1 == iVar2) {
    if (iVar2 != 0) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    piVar3 = (int *)(*(int *)(param_1 + 0x24) + -4);
    *(int **)(param_1 + 0x24) = piVar3;
    iVar1 = *piVar3;
    *(int *)(param_1 + 0x1c) = iVar1;
    *(int *)(param_1 + 0x20) = iVar1 + 0xe0;
    *(int *)(param_1 + 0x18) = iVar1 + 0xc4;
    if (*(int **)(iVar1 + 200) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0074797c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)(iVar1 + 200) + 4))();
      return;
    }
  }
  else {
    *(int *)(param_1 + 0x18) = iVar1 + -0x1c;
    if (*(int **)(iVar1 + -0x18) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00747942. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)(iVar1 + -0x18) + 4))();
      return;
    }
  }
  return;
}


// [PDB] SP::cHitSphere::Read - see headers/SP/cHitSphere.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cHitSphere *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cHitSphere::Read - see headers/SP/cHitSphere.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cHitSphere *; SP::cIObjectDatabaseIStream *)
bool8 __cdecl __thiscall SP::cHitSphere::Read(SP::cHitSphere *param_1, SP::cIObjectDatabaseIStream *param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2 - param_1 >> 3;
  if (1 < iVar3) {
    iVar4 = (iVar3 + -2 >> 1) + 1;
    iVar5 = param_1 + iVar4 * 8;
    do {
      pfVar1 = (float *)(iVar5 + -4);
      puVar2 = (undefined4 *)(iVar5 + -8);
      iVar5 = iVar5 + -8;
      iVar4 = iVar4 + -1;
      SP::cHerd::Init(param_1,iVar4,iVar3,iVar4,*puVar2,*pfVar1);
    } while (iVar4 != 0);
  }
  return;
}










// [PDB] SP::cTotemPole::UnloadModel - see headers/SP/cTotemPole.h
// [PDB] authentic signature: thiscall void (this: SP::cTotemPole *; void)
// [PDB] SP::cTotemPole::UnloadModel - see headers/SP/cTotemPole.h
// [PDB] authentic signature: thiscall void (this: SP::cTotemPole *; void)
void __fastcall __thiscall SP::cTotemPole::UnloadModel(SP::cTotemPole *param_1)

{
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_01212a18;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  uStack_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x1c) {
    if (*(int **)(uVar3 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 4) + 4))();
    }
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (uVar1 != param_1[4])) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  ExceptionList = pvStack_c;
  return;
}




