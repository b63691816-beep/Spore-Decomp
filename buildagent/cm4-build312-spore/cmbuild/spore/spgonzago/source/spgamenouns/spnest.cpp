





// [PDB] eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator>::~vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator> - see headers/eastl/vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator>::~vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator> - see headers/eastl/vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator> *; void)
void * __cdecl eastl::vector_enum_SP::cHerd::eTriState_eastl::sp_vector_allocator_::_vector_enum_SP::cHerd::eTriState_eastl::sp_vector_allocator(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x31;
    param_3 = (void *)((int)param_3 + -0xc4);
    FUN_0073f320(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}


// [PDB] EA::COM::interface_cast<SP::cGameData *,SP::cInteractableObject,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cGameData * (const EA::AutoRefCount<SP::cInteractableObject> *)
// [PDB] EA::COM::interface_cast<SP::cGameData *,SP::cInteractableObject,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cGameData * (const EA::AutoRefCount<SP::cInteractableObject> *)
undefined4 * __cdecl EA::COM::interface_cast_SP::cGameData_SP::cInteractableObject_EA::AutoRefCount(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar6 = param_2 + -8;
    puVar5 = param_3 + -2;
    *puVar5 = *(undefined4 *)(param_2 + -8);
    puVar3 = *(undefined4 **)(param_2 + -4);
    puVar4 = (undefined4 *)param_3[-1];
    if (puVar3 != puVar4) {
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[1] = puVar3[1] + 1;
        UNLOCK();
      }
      param_3[-1] = puVar3;
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          (**(code **)*puVar4)(1);
        }
      }
    }
    param_3 = puVar5;
    param_2 = iVar6;
  } while (iVar6 != param_1);
  return puVar5;
}

















// [PDB] SP::cHerd::SpawnAnimals - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
// [PDB] SP::cHerd::SpawnAnimals - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
void __fastcall __thiscall SP::cHerd::SpawnAnimals(SP::cHerd *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211969;
  local_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &local_c;
  FUN_00421190((uint *)(param_1 + 0x14));
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0041eb80(param_1 + 0xf);
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  ExceptionList = local_c;
  return;
}







// [PDB] SP::cHerd::NearbyLocationWithinTerritory - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cHerd *; int)
// [PDB] SP::cHerd::NearbyLocationWithinTerritory - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cHerd *; int)
cSPVector3 __thiscall __thiscall SP::cHerd::NearbyLocationWithinTerritory(SP::cHerd *this, int param_1)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  int local_3c;
  int local_38 [14];
  
  if ((*(int *)((int)this + 100) == *(int *)((int)this + 0x68)) ||
     (*(int *)((int)this + 0x14) == *(int *)((int)this + 0x18))) {
    return 0;
  }
  if ((*(int *)((int)this + 0x10) != 0) &&
     (piVar12 = (int *)((int)this + 0xc), *(int *)((int)this + 0xc) != 0)) {
    if (*(int *)((int)this + 0x14) == *(int *)((int)this + 0x18)) {
      local_3c = 0;
    }
    else {
      local_3c = (int)*(char *)(*(int *)((int)this + 0x18) + -7) +
                 (int)*(short *)(*(int *)((int)this + 0x18) + -6);
    }
    if (local_3c <= *piVar12) {
      piVar12 = &local_3c;
    }
    SP::cEgg::Update(*(undefined4 **)((int)this + 0x10),
                 *(undefined4 **)((int)this + 0x10) + *piVar12 * 0xc,param_1);
  }
  iVar10 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3;
  local_38[2] = 0x3f800000;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0x3f800000;
  local_38[8] = 0;
  local_38[9] = 0;
  local_38[10] = 0;
  local_38[0xb] = 0;
  local_38[0xc] = 0x3f800000;
  local_38[0xd] = 0;
  local_3c = 0;
  if (0 < iVar10) {
    do {
      iVar13 = 0;
      pcVar1 = (char *)(*(int *)((int)this + 0x14) + local_3c * 8);
      if (*(int *)((int)this + 0x10) == 0) {
do {
        sVar3 = *(short *)(pcVar1 + 2);
        if (*pcVar1 == -1) {
          cVar2 = pcVar1[1];
          piVar12 = param_1 + sVar3 * 0xc + iVar13 * 0xc;
          while (piVar12 != param_1 + sVar3 * 0xc + cVar2 * 0xc) {
            piVar5 = piVar12 + 0xc;
            piVar11 = local_38 + 2;
            piVar14 = piVar12;
            for (iVar13 = 0xc; piVar12 = piVar5, iVar13 != 0; iVar13 = iVar13 + -1) {
              *piVar14 = *piVar11;
              piVar11 = piVar11 + 1;
              piVar14 = piVar14 + 1;
            }
          }
        }
        else {
          piVar12 = (int *)(*pcVar1 * 0xc4 + *(int *)((int)this + 0x28));
          FUN_0073a900(piVar12,0);
          iVar4 = **(int **)(piVar12[2] + 8);
          puVar8 = (undefined4 *)(pcVar1[1] * 0x30 + iVar4);
          puVar6 = (undefined4 *)(iVar13 * 0x30 + iVar4);
          if (puVar6 != puVar8) {
            puVar9 = (undefined4 *)((int)param_1 + (int)puVar6 + (sVar3 * 0x30 - iVar4));
            do {
              puVar7 = puVar6 + 0xc;
              puVar15 = puVar9;
              for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
                *puVar15 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar15 = puVar15 + 1;
              }
              puVar6 = puVar7;
              puVar9 = puVar9 + 0xc;
            } while (puVar7 != puVar8);
          }
        }
      }
      else {
        local_38[0] = *(int *)((int)this + 0xc) - (int)*(short *)(pcVar1 + 2);
        local_38[1] = 0;
        piVar12 = local_38;
        if (local_38[0] < 1) {
          piVar12 = local_38 + 1;
        }
        iVar13 = *piVar12;
} while (iVar13 < pcVar1[1]);
      }
      local_3c = local_3c + 1;
    } while (local_3c < iVar10);
  }
  return (int)*(char *)(*(int *)((int)this + 0x18) + -7) +
         (int)*(short *)(*(int *)((int)this + 0x18) + -6);
}




// [PDB] SP::cHerd::NearbyLocationWithinTerritory - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cHerd *; int)
// [PDB] SP::cHerd::NearbyLocationWithinTerritory - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cHerd *; int)
cSPVector3 __thiscall __thiscall SP::cHerd::NearbyLocationWithinTerritory(SP::cHerd *this, int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  void *_Dst;
  void **ppvVar4;
  undefined4 *puVar5;
  void *pvVar6;
  
  _Dst = param_1;
  if ((*(int *)((int)this + 100) != *(int *)((int)this + 0x68)) &&
     (pcVar2 = *(char **)((int)this + 0x14), pcVar2 != *(char **)((int)this + 0x18))) {
    pvVar6 = (void *)0x0;
    if (*pcVar2 != -1) {
      iVar3 = *(int *)(*(int *)(*pcVar2 * 0xc4 + *(int *)((int)this + 0x28) + 8) + 0xc);
      ppvVar4 = (void **)(iVar3 + 0xc);
      param_1 = (void *)(int)pcVar2[1];
      if ((void *)(int)pcVar2[1] <= *ppvVar4) {
        ppvVar4 = &param_1;
      }
      pvVar6 = *ppvVar4;
      memcpy(_Dst,*(void **)(iVar3 + 8),(int)pvVar6 * 4);
    }
    cVar1 = pcVar2[1];
    for (puVar5 = (undefined4 *)((int)_Dst + (int)pvVar6 * 4);
        puVar5 != (undefined4 *)((int)_Dst + cVar1 * 4); puVar5 = puVar5 + 1) {
      *puVar5 = 0;
    }
    return (int)pcVar2[1];
  }
  return 0;
}










// [PDB] SP::cHerd::GuardLocation - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cHerd *; int)
// [PDB] SP::cHerd::GuardLocation - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cHerd *; int)
cSPVector3 __thiscall __thiscall SP::cHerd::GuardLocation(SP::cHerd *this, int param_1)

{
  FUN_00740160(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cHerd::SetPosition - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
// [PDB] SP::cHerd::SetPosition - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
void __thiscall __thiscall SP::cHerd::SetPosition(SP::cHerd *this, const cSPVector3 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if ((*(int *)((int)this + 0x44) != *(int *)((int)this + 0x48)) &&
     (*(int *)((int)this + 0x30) != *(int *)((int)this + 0x34))) {
    piVar1 = *(int **)((int)this + 0x5c);
    piVar2 = FUN_0042dd00(*(int **)((int)this + 0x58),(int)piVar1,&param_1);
    if ((piVar2 == piVar1) || ((param_1 < *piVar2 || (piVar2 == piVar2 + 2)))) {
      piVar2 = piVar1;
    }
    if (piVar2 != piVar1) {
      return piVar2[1];
    }
  }
  return 0;
}




// [PDB] SP::cHerd::SetPosition - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
// [PDB] SP::cHerd::SetPosition - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
void __thiscall __thiscall SP::cHerd::SetPosition(SP::cHerd *this, const cSPVector3 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_007409d0(this,puVar1,param_1);
  }
  return;
}




// [PDB] SP::cHerd::SetPosition - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
// [PDB] SP::cHerd::SetPosition - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
void __thiscall __thiscall SP::cHerd::SetPosition(SP::cHerd *this, const cSPVector3 *param_1)

{
  FUN_00741040(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




void __thiscall eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_::DoRealloc_EA::AutoRefCount_SP::cSpatialObject(void *this,undefined4 *param_1)

{
  void *pvVar1;
  void *_Dst;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  pvVar1 = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,pvVar1,0);
  param_1[1] = param_1[1] + ((int)pvVar1 - (int)_Dst >> 2) * -4;
  iVar5 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      pvVar1 = *(void **)(*(int *)(*(int *)((int)this + 0x30) + iVar4 * 4) + 4);
      if (((pvVar1 != (void *)0x0) && ((*(byte *)((int)pvVar1 + 8) & 8) != 0)) &&
         (puVar3 = (undefined4 *)FUN_011edcf0(pvVar1,0x20f), puVar3 != (undefined4 *)0x0)) {
        puVar2 = (undefined4 *)param_1[1];
        if (puVar2 < (undefined4 *)param_1[2]) {
          param_1[1] = puVar2 + 1;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *puVar3;
          }
        }
        else {
          FUN_004558a0(param_1,puVar2,puVar3);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return;
}


// [PDB] eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator> *; SP::cHerd::eTriState *, unsigned int, const SP::cHerd::eTriState *)
// [PDB] eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator> *; SP::cHerd::eTriState *, unsigned int, const SP::cHerd::eTriState *)
void __thiscall eastl::vector_enum_SP::cHerd::eTriState_eastl::sp_vector_allocator_::DoInsertValues(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0xc4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0xc4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(int *)((int)this + 0xb4) = param_1[0x4a];
  *(int *)((int)this + 0xb8) = param_1[0x4b];
  *(int *)((int)this + 0xbc) = param_1[0x4c];
  *(int *)((int)this + 0xa8) = param_1[0x47];
  *(int *)((int)this + 0xac) = param_1[0x48];
  *(int *)((int)this + 0xb0) = param_1[0x49];
  *(int *)((int)this + 0xc0) = param_1[0x4d];
  if ((int *)param_1[0x4e] != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1[0x4e] + 8))();
    piVar1 = *(int **)((int)this + 0xec);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0xec) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    (**(code **)(**(int **)((int)this + 0xec) + 0x10))((int)this + 0x30);
  }
  FUN_0041ebe0((void *)((int)this + 0x44),param_1 + 0x3d);
  if (param_1[6] != param_1[7]) {
    FUN_00715ec0((void *)((int)this + 8),*(void **)((int)this + 8),(void *)param_1[6],
                 (void *)param_1[7]);
    FUN_00715ec0((void *)((int)this + 0x30),*(void **)((int)this + 0x30),(void *)param_1[0x2e],
                 (void *)param_1[0x2f]);
  }
  if (param_1[0x38] != param_1[0x39]) {
    SP::cHerd::GuardLocation((void *)((int)this + 0x1c),*(undefined4 **)((int)this + 0x1c),
                 (undefined4 *)param_1[0x38],(undefined4 *)param_1[0x39]);
  }
  if ((undefined4 *)param_1[0x4f] != (undefined4 *)0x0) {
    SP::cHerd::FindWateringHole(this,(undefined4 *)param_1[0x4f]);
  }
  return;
}


// [PDB] eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator> *; SP::cHerd::eTriState *, unsigned int, const SP::cHerd::eTriState *)
// [PDB] eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::cHerd::eTriState,eastl::sp_vector_allocator> *; SP::cHerd::eTriState *, unsigned int, const SP::cHerd::eTriState *)
void __thiscall eastl::vector_enum_SP::cHerd::eTriState_eastl::sp_vector_allocator_::DoInsertValues(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = param_1;
  piVar3 = piVar1;
  if ((param_1 != piVar1) && (*param_2 < *param_1)) {
    piVar2 = *(int **)this;
    piVar3 = param_1;
  }
  piVar2 = (int *)FUN_00b41ea0((int)piVar2,(int)piVar3,param_2);
  if ((piVar2 == piVar1) || (*param_2 < *piVar2)) {
    FUN_00741aa0(this,piVar2,param_2);
  }
  return;
}



































// [PDB] SP::cHerd::AddAvatarEggsInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
// [PDB] SP::cHerd::AddAvatarEggsInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
void __thiscall __thiscall SP::cHerd::AddAvatarEggsInNest(SP::cHerd *param_1, const cSPVector3 *param_2)

{
  if ((*(uint *)(param_2 + 4) >> 0x11 & 1) == 0) {
    (**(code **)(*param_1 + 0x58))(param_2);
  }
  return (float10)*(float *)(param_2 + 0x6c);
}




// [PDB] SP::cHerd::AddAvatarEggsInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
// [PDB] SP::cHerd::AddAvatarEggsInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
void __thiscall __thiscall SP::cHerd::AddAvatarEggsInNest(SP::cHerd *this, const cSPVector3 *param_1)

{
  if ((*(byte *)(param_1 + 6) & 1) == 0) {
    (**(code **)(*(int *)this + 0x58))(param_1);
  }
  return param_1 + 0x70;
}




// [PDB] SP::cHerd::Update - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; int)
// [PDB] SP::cHerd::Update - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; int)
void __thiscall __thiscall SP::cHerd::Update(SP::cHerd *this, int param_1)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(*param_1) {
  case 0:
    param_1[1] = 0x3f800000;
    param_1[2] = 0x3f800000;
    param_1[3] = 0x3f800000;
    param_1[4] = 0x3f800000;
    return;
  case 1:
  case 0xc:
    local_c = 0;
    local_8 = 0;
    goto LAB_00745297;
  case 2:
  case 3:
    param_1[1] = *(undefined4 *)((int)this + 0x850);
    param_1[2] = *(undefined4 *)((int)this + 0x854);
    param_1[3] = *(undefined4 *)((int)this + 0x858);
    param_1[4] = *(undefined4 *)((int)this + 0x85c);
    return;
  case 4:
    local_10 = 0;
    local_c = 0x3f000000;
    uVar1 = 0x3f800000;
    local_8 = 0x3f800000;
    break;
  case 5:
  case 8:
    local_10 = 0x3f4ccccd;
    local_c = 0x3f4ccccd;
    local_8 = 0x3f8ccccd;
    uVar1 = 0x3f800000;
    break;
  default:
    local_8 = 0x3f800000;
    local_c = 0x3f800000;
LAB_00745297:
    uVar1 = 0x3f800000;
    local_10 = 0x3f800000;
    break;
  case 9:
    local_10 = 0x3f666666;
    local_c = 0x3f666666;
    uVar1 = 0x3f800000;
    local_8 = 0x3f800000;
    break;
  case 0xb:
    local_10 = 0x3f800000;
    local_c = 0x3f000000;
    local_8 = 0;
    uVar1 = 0x3f400000;
  }
  param_1[1] = local_10;
  param_1[2] = local_c;
  param_1[3] = local_8;
  param_1[4] = uVar1;
  return;
}







// [PDB] eastl::vector<EA::AutoRefCount<SP::cEgg>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_EA__AutoRefCount_SP__cEgg__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cEgg>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cEgg>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_EA__AutoRefCount_SP__cEgg__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cEgg>,eastl::sp_vector_allocator> *; unsigned int)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cEgg_eastl::sp_vector_allocator_::resize(eastl::vector<EA::AutoRefCount<SP::cEgg>,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint local_8;
  uint local_4;
  
  iVar6 = (param_1 >> 3) + 1;
  local_8 = (param_1 >> 3) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = SP::cMeshSimplifier::Simplify(uVar3 * 4,"Graphics",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = SP::cMeshSimplifier::Simplify(0xe0,"Graphics",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0xe0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0xe0;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 7) * 0x1c;
  return;
}


// [PDB] SP::cHerd::UpdateFromArchetype - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const SP::cSpeciesArchetype *, bool8)
// [PDB] SP::cHerd::UpdateFromArchetype - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const SP::cSpeciesArchetype *, bool8)
void __cdecl __thiscall SP::cHerd::UpdateFromArchetype(SP::cHerd *param_1, const SP::cSpeciesArchetype *param_2, bool8 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 6, puVar3 != param_2) {
      local_18 = *puVar3;
      local_14 = puVar3[1];
      local_10 = puVar3[2];
      local_c = puVar3[3];
      local_8 = puVar3[4];
      local_4 = puVar3[5];
      puVar2 = puVar3;
      while (puVar2 != param_1) {
        puVar1 = puVar2 + -6;
        cVar4 = (*(code *)param_3)(&local_18,puVar1);
        if (cVar4 == '\0') break;
        *puVar2 = *puVar1;
        puVar2[1] = puVar2[-5];
        puVar2[2] = puVar2[-4];
        puVar2[3] = puVar2[-3];
        puVar2[4] = puVar2[-2];
        puVar2[5] = puVar2[-1];
        puVar2 = puVar1;
      }
      *puVar2 = local_18;
      puVar2[1] = local_14;
      puVar2[2] = local_10;
      puVar2[3] = local_c;
      puVar2[4] = local_8;
      puVar2[5] = local_4;
    }
  }
  return;
}




// [PDB] SP::cHerd::UpdateFromArchetype - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const SP::cSpeciesArchetype *, bool8)
// [PDB] SP::cHerd::UpdateFromArchetype - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const SP::cSpeciesArchetype *, bool8)
void __cdecl __thiscall SP::cHerd::UpdateFromArchetype(SP::cHerd *param_1, const SP::cSpeciesArchetype *param_2, bool8 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 != param_2) {
    puVar3 = param_1 + 2;
    do {
      local_18 = puVar3[-2];
      local_14 = puVar3[-1];
      puVar4 = puVar3 + -2;
      local_10 = *puVar3;
      local_c = puVar3[1];
      local_8 = puVar3[2];
      puVar5 = puVar3 + -8;
      local_4 = puVar3[3];
      cVar2 = (*(code *)param_3)(&local_18,puVar5);
      while (cVar2 != '\0') {
        *puVar4 = *puVar5;
        puVar4[1] = puVar5[1];
        puVar4[2] = puVar5[2];
        puVar4[3] = puVar5[3];
        puVar4[4] = puVar5[4];
        puVar1 = puVar5 + 5;
        puVar5 = puVar5 + -6;
        puVar4[5] = *puVar1;
        puVar4 = puVar4 + -6;
        cVar2 = (*(code *)param_3)(&local_18,puVar5);
      }
      *puVar4 = local_18;
      puVar4[1] = local_14;
      puVar4[2] = local_10;
      puVar4[3] = local_c;
      puVar5 = puVar3 + 4;
      puVar4[4] = local_8;
      puVar4[5] = local_4;
      puVar3 = puVar3 + 6;
    } while (puVar5 != param_2);
  }
  return;
}




// [PDB] SP::cHerd::UpdateFromArchetype - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const SP::cSpeciesArchetype *, bool8)
// [PDB] SP::cHerd::UpdateFromArchetype - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const SP::cSpeciesArchetype *, bool8)
void __cdecl __thiscall SP::cHerd::UpdateFromArchetype(SP::cHerd *param_1, const SP::cSpeciesArchetype *param_2, bool8 param_3)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != param_2) {
    piVar1 = param_3 + 3;
    piVar2 = param_1 + 3;
    do {
      if (((param_3 != (int *)0x0) && (*param_3 = *param_1, -1 < *param_1)) &&
         (piVar1 != (int *)&DAT_00000008)) {
        piVar1[-2] = piVar2[-2];
        piVar1[-1] = piVar2[-1];
        *piVar1 = *piVar2;
        piVar1[1] = piVar2[1];
      }
      param_1 = param_1 + 5;
      piVar2 = piVar2 + 5;
      param_3 = param_3 + 5;
      piVar1 = piVar1 + 5;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}
















