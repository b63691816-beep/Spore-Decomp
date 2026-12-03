


// [PDB] SP::ReadSTLSequenceT<eastl::vector<cSPVector3,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<eastl::vector<cSPVector3,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __thiscall __thiscall SP::ReadSTLSequenceT_eastl::vector_cSPVector3_eastl::sp_vector_allocator(SP::cIObjectDatabaseIStream *this, void *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x118;
  local_4 = 0;
  SP::cInteractableObject::InitFromDefinition(this,param_1);
  ExceptionList = local_c;
  return this;
}


// [PDB] SP::ReadSTLSequenceT<eastl::vector<cSPVector3,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<eastl::vector<cSPVector3,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __thiscall __thiscall SP::ReadSTLSequenceT_eastl::vector_cSPVector3_eastl::sp_vector_allocator(SP::cIObjectDatabaseIStream *this, void *param_1)

{
  int iVar1;
  uint uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fe68;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if ((uint)((int)*(int **)((int)this + 4) - iVar1 >> 2) < param_1) {
    param_1 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_0070fb00(this,*(int **)((int)this + 4),
                 (void *)(uVar2 - ((int)*(int **)((int)this + 4) - iVar1 >> 2)),(int *)&param_1);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  SP::cGameplayMarker::AddDebugInfo(this,(int *)(iVar1 + param_1 * 4),*(int **)((int)this + 4));
  ExceptionList = local_c;
  return;
}


// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
void __fastcall __thiscall SP::cInterCityRoad::MakePathData(SP::cInterCityRoad *param_1)

{
  int iVar1;
  int *piVar2;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012146d8;
  local_c = ExceptionList;
  piVar2 = *(int **)((int)param_1 + 4);
  if (piVar2 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = 0;
      return;
    }
  }
  else {
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00425a80(param_1,piVar2,&local_10);
    if (local_10 != 0) {
      piVar2 = (int *)(local_10 + 8);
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
        ExceptionList = local_c;
        return;
      }
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  ExceptionList = local_c;
  return;
}










// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
void __fastcall __thiscall SP::cInterCityRoad::MakePathData(SP::cInterCityRoad *param_1)

{
  FUN_0070fd00(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}




// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
void __fastcall __thiscall SP::cInterCityRoad::MakePathData(SP::cInterCityRoad *param_1)

{
  FUN_0070ff50(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}




// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
void __fastcall __thiscall SP::cInterCityRoad::MakePathData(SP::cInterCityRoad *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar5 = 0;
    pbVar4 = param_1;
    if (*param_1 != 0) {
      do {
        pbVar4 = pbVar4 + 4;
        eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize(*(int *)pbVar4);
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*param_1);
    }
  }
  else {
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x24);
  piVar3 = (int *)SP::cSPCreatureCitizen::Init(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar3,*(int **)(param_1 + 0x24));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  *param_1 = 0;
  return;
}










