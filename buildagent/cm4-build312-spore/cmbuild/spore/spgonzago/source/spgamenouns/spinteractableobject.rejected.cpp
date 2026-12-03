// [PDB] SP::cInteractableObject::InitType - see headers/SP/cInteractableObject.h
// [PDB] authentic signature: thiscall void (this: SP::cInteractableObject *; SP::eInteractableObjectType)
// [PDB] SP::cInteractableObject::InitType - see headers/SP/cInteractableObject.h
// [PDB] authentic signature: thiscall void (this: SP::cInteractableObject *; SP::eInteractableObjectType)
void __thiscall __thiscall SP::cInteractableObject::InitType(void *this,int *param_1,void *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  size_t sVar9;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar7 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar7 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)SP::cMeshSimplifier::Simplify(uVar4 * 4,"Graphics",0);
    }
    piVar2 = param_1;
    sVar9 = (int)param_1 - (int)*(void **)this;
    pvVar8 = memcpy(param_2,*(void **)this,sVar9);
    piVar3 = (int *)((int)pvVar8 + ((int)sVar9 >> 2) * 4);
    FUN_0070eb30(piVar3,(int)pvVar5,param_3);
    sVar9 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar3 + (int)pvVar5,piVar2,sVar9);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar9 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      LOCK();
      param_3[2] = param_3[2] + 1;
      UNLOCK();
    }
    piVar3 = *(int **)((int)this + 4);
    pvVar8 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (param_2 < pvVar8) {
      iVar7 = (int)param_2 * 4;
      iVar1 = -(int)param_2;
      spstl::sp_fixed_vector_unsigned_int_8_::InitBuffer((int *)&param_2,piVar3 + iVar1,piVar3,(int)piVar3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      SP::cSPCreatureCitizen::Init((int)param_1,(int)(piVar3 + iVar1),piVar3);
      FUN_0070eac0(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      iVar7 = (int)param_2 - (int)pvVar8;
      FUN_0070eb30(piVar3,iVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      spstl::sp_fixed_vector_unsigned_int_8_::InitBuffer((int *)&param_1,param_1,piVar3,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar8 * 4;
      FUN_0070eac0(piVar2,piVar3,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      piVar3 = param_3 + 2;
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar7 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (0 < iVar7) {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
        return;
      }
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
      return;
    }
  }
  return;
}

// [PDB] SP::cInteractableObject::InitFromDefinition - see headers/SP/cInteractableObject.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cInteractableObject *; SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *)
// [PDB] SP::cInteractableObject::InitFromDefinition - see headers/SP/cInteractableObject.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cInteractableObject *; SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *)
void __thiscall __thiscall SP::cInteractableObject::InitFromDefinition(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    SP::cGameplayMarker::AddDebugInfo(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  SP::cEmpire::PickRandomPersonality(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}

// [PDB] SP::cInteractableObject::AddedToInventory - see headers/SP/cInteractableObject.h
// [PDB] authentic signature: thiscall void (this: SP::cInteractableObject *; SP::cSPCreatureAnimal *)
// [PDB] SP::cInteractableObject::AddedToInventory - see headers/SP/cInteractableObject.h
// [PDB] authentic signature: thiscall void (this: SP::cInteractableObject *; SP::cSPCreatureAnimal *)
void __thiscall __thiscall SP::cInteractableObject::AddedToInventory(void *this,int *param_1,void *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  size_t sVar7;
  int *piVar8;
  int *piVar9;
  
  pvVar3 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar5 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar4 = iVar5 * 2;
    if (iVar5 == 0) {
      uVar4 = 1;
    }
    uVar2 = iVar5 + (int)param_2;
    if (uVar2 < uVar4) {
      uVar2 = uVar4;
    }
    if (uVar2 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)SP::cMeshSimplifier::Simplify(uVar2 * 4,"Graphics",0);
    }
    piVar8 = param_1;
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(param_2,*(void **)this,sVar7);
    piVar9 = (int *)((int)pvVar6 + ((int)sVar7 >> 2) * 4);
    FUN_0070f570(piVar9,(int)pvVar3,param_3);
    sVar7 = *(int *)((int)this + 4) - (int)piVar8;
    pvVar3 = memcpy(piVar9 + (int)pvVar3,piVar8,sVar7);
    iVar5 = *(int *)this;
    if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar5);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar7 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar2 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      param_3[5] = param_3[5] + 1;
    }
    piVar9 = *(int **)((int)this + 4);
    pvVar6 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (param_2 < pvVar6) {
      iVar5 = (int)param_2 * 4;
      iVar1 = -(int)param_2;
      FUN_0070eb70(&param_2,piVar9 + iVar1,piVar9,piVar9);
      piVar8 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar5;
      FUN_0070ec30((int)param_1,(int)(piVar9 + iVar1),piVar9);
      piVar9 = piVar8 + (int)pvVar3;
    }
    else {
      iVar5 = (int)param_2 - (int)pvVar6;
      FUN_0070f570(piVar9,iVar5,(int *)&param_3);
      piVar8 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar5 * 4;
      FUN_0070eb70(&param_1,param_1,piVar9,*(int **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6 * 4;
    }
    SP::cGameplayMarker::Release(piVar8,piVar9,(int *)&param_3);
    if ((param_3 != (int *)0x0) && (1 < param_3[5])) {
      param_3[5] = param_3[5] + -1;
      return;
    }
  }
  return;
}

