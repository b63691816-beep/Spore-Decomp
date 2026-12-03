// [PDB] SP::cUFOKinestheticsTuning::GetSolarMinPlump - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall float (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::GetSolarMinPlump - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall float (this: SP::cUFOKinestheticsTuning *; void)
float __fastcall __thiscall SP::cUFOKinestheticsTuning::GetSolarMinPlump(SP::cUFOKinestheticsTuning *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[2];
  iVar1 = param_1[4];
  iVar3 = param_1[5];
  while (iVar2 != param_1[6]) {
    iVar2 = iVar2 + 0x2c;
    if (iVar2 == iVar1) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      iVar1 = iVar2 + 0xb0;
    }
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar1 + 4); piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        SP::cMeshSimplifier::Simplify(*piVar4);
      }
    }
    if (*param_1 != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}



















// [PDB] EA::COM::interface_cast<SP::cISerializableObject *,SP::cPlanet>
// [PDB] authentic signature: near_c SP::cISerializableObject * (const SP::cPlanet *)
// [PDB] EA::COM::interface_cast<SP::cISerializableObject *,SP::cPlanet>
// [PDB] authentic signature: near_c SP::cISerializableObject * (const SP::cPlanet *)
SP::cISerializableObject * __fastcall EA::COM::interface_cast_SP::cISerializableObject_SP::cPlanet(const SP::cPlanet *param_1)

{
  if (*param_1 != param_1[1]) {
    do {
      if (param_1[5] == 0) {
        SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,*(int *)(param_1[1] + -4));
        param_1[1] = param_1[1] + -4;
        param_1[5] = 0x7f;
      }
      else {
        param_1[5] = param_1[5] + -1;
      }
    } while (*param_1 != param_1[1]);
  }
  return;
}











// [PDB] SP::cSPGameDataUFO::Read - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGameDataUFO *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cSPGameDataUFO::Read - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGameDataUFO *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall __thiscall SP::cSPGameDataUFO::Read(SP::cSPGameDataUFO *this, SP::cIObjectDatabaseIStream *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x594) + (*(uint *)(param_1 + 0x28) >> 7) * 4) + 0x10 +
          (*(uint *)(param_1 + 0x28) & 0x7f) * 0x1f0;
  piVar1 = (int *)(iVar2 + 0x1cc);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar2 = *(int *)(iVar2 + 0x1d0);
    if (-1 < iVar2) {
      *(undefined4 *)(*(int *)((int)this + 0x5b4) + iVar2 * 4) = 0xffffffff;
    }
    FUN_00707540((void *)((int)this + 0x594),*(uint *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  return;
}




// [PDB] SP::cSPGameDataUFO::Read - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGameDataUFO *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cSPGameDataUFO::Read - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGameDataUFO *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall __thiscall SP::cSPGameDataUFO::Read(SP::cSPGameDataUFO *this, SP::cIObjectDatabaseIStream *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 != this) {
    puVar4 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar6 = (int)puVar2 - (int)puVar4 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar6) {
      puVar4 = SP::cTribe::CheckForBuildingRepairs(uVar6,(int)puVar4,(int)puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar4 + uVar6 * 4;
      *(undefined4 **)this = puVar4;
      *(undefined4 **)((int)this + 8) = puVar4 + uVar6 * 4;
      return this;
    }
    uVar5 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar5 < uVar6) {
      FUN_00707660(puVar4,puVar4 + uVar5 * 4,puVar1);
      SP::cCachedEventData::GetColonizedPlanets(((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1,
                   param_1[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar6 * 0x10 + *(int *)this;
      return this;
    }
    FUN_00707660(puVar4,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar6 * 0x10 + *(int *)this;
  }
  return this;
}






















// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __fastcall __thiscall SP::cUFOKinestheticsTuning::ReadProps(SP::cUFOKinestheticsTuning *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0120f8b8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  EA::COM::interface_cast_SP::cISerializableObject_SP::cPlanet(param_1);
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}










// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __fastcall __thiscall SP::cUFOKinestheticsTuning::ReadProps(SP::cUFOKinestheticsTuning *param_1)

{
  void *_Src;
  void *_Dst;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 2;
  if (0 < iVar2) {
    do {
      FUN_007610f0(*(undefined4 **)(*(int *)(param_1 + 0x4c) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  _Src = *(void **)(param_1 + 0x50);
  _Dst = *(void **)(param_1 + 0x4c);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + ((int)_Src - (int)_Dst >> 2) * -4;
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    FUN_007610f0(*(undefined4 **)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}







// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __fastcall __thiscall SP::cUFOKinestheticsTuning::ReadProps(SP::cUFOKinestheticsTuning *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f9c9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_relocate;
  param_1[1] = &PTR_LAB_0140c70c;
  param_1[2] = &PTR_LAB_0140c6fc;
  local_4 = 3;
  eastl::copy_SP::cSPObjectTemplateDB::AssetInfo_SP::cSPObjectTemplateDB::AssetInfo((undefined4 *)param_1[0xe]);
  local_4 = CONCAT31(local_4._1_3_,2);
  SP::cSPGameDataUFO::Read(param_1 + 6);
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}







// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __fastcall __thiscall SP::cUFOKinestheticsTuning::ReadProps(SP::cUFOKinestheticsTuning *param_1)

{
  undefined4 *puVar1;
  uint *local_4;
  
  if (param_1[5] != 0x7f) {
    param_1[5] = param_1[5] + 1;
    return;
  }
  local_4 = param_1;
  local_4 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,0x6200,4,0,0);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (uint)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      param_1[5] = 0;
      return;
    }
  }
  else {
    SP::cEmpire::GetColor(param_1,puVar1,&local_4);
  }
  param_1[5] = 0;
  return;
}




// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __fastcall __thiscall SP::cUFOKinestheticsTuning::ReadProps(SP::cUFOKinestheticsTuning *param_1)

{
  undefined4 *puVar1;
  uint *local_4;
  
  if (param_1[5] != 0x7f) {
    param_1[5] = param_1[5] + 1;
    return;
  }
  local_4 = param_1;
  local_4 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,0xf800,0x10,0,0);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (uint)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      param_1[5] = 0;
      return;
    }
  }
  else {
    SP::cEmpire::GetColor(param_1,puVar1,&local_4);
  }
  param_1[5] = 0;
  return;
}




// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __fastcall __thiscall SP::cUFOKinestheticsTuning::ReadProps(SP::cUFOKinestheticsTuning *param_1)

{
  undefined4 *puVar1;
  uint *local_4;
  
  if (param_1[5] != 0x7f) {
    param_1[5] = param_1[5] + 1;
    return;
  }
  local_4 = param_1;
  local_4 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,0xf000,0x10,0,0);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (uint)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      param_1[5] = 0;
      return;
    }
  }
  else {
    SP::cEmpire::GetColor(param_1,puVar1,&local_4);
  }
  param_1[5] = 0;
  return;
}




// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __fastcall __thiscall SP::cUFOKinestheticsTuning::ReadProps(SP::cUFOKinestheticsTuning *param_1)

{
  undefined4 *puVar1;
  uint *local_4;
  
  if (param_1[5] != 0x7f) {
    param_1[5] = param_1[5] + 1;
    return;
  }
  local_4 = param_1;
  local_4 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,0x1c00,4,0,0);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (uint)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      param_1[5] = 0;
      return;
    }
  }
  else {
    SP::cEmpire::GetColor(param_1,puVar1,&local_4);
  }
  param_1[5] = 0;
  return;
}






















// [PDB] SP::cSPGameDataUFO::AddRef - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall int (this: SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::AddRef - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall int (this: SP::cSPGameDataUFO *; void)
int __fastcall __thiscall SP::cSPGameDataUFO::AddRef(SP::cSPGameDataUFO *param_1)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f8b8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  ppvVar1 = &local_c;
  if (*param_1 != param_1[1]) {
    do {
      ExceptionList = ppvVar1;
      FUN_00707f40((int)param_1);
      ppvVar1 = ExceptionList;
    } while (*param_1 != param_1[1]);
  }
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  ExceptionList = local_c;
  return;
}













// [PDB] SP::cSPGameDataUFO::SetDestination - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; SP::cStarRecord *)
// [PDB] SP::cSPGameDataUFO::SetDestination - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; SP::cStarRecord *)









// [PDB] SP::cSPGameDataUFO::StartPlayerDeathSequence - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::StartPlayerDeathSequence - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
void __fastcall __thiscall SP::cSPGameDataUFO::StartPlayerDeathSequence(SP::cSPGameDataUFO *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0120f8b8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  SP::cSPGameDataUFO::OnContextChange(param_1);
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}




// [PDB] SP::cSPGameDataUFO::cSPGameDataUFO - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::cSPGameDataUFO - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
uint __thiscall __thiscall SP::cSPGameDataUFO::cSPGameDataUFO(void *this,undefined4 *param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 local_cc [10];
  int local_a4;
  int local_94;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fb49;
  local_c = ExceptionList;
  uVar7 = *(uint *)((int)this + 0x1c);
  if (uVar7 == 0x3fffffff) {
    ExceptionList = &local_c;
    SP::cSPGameDataUFO::StartPlayerDeathSequence(local_cc,param_1);
    uVar7 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
    local_4 = 1;
    SP::cUFOKinestheticsTuning::ReadProps(this);
    puVar5 = (undefined4 *)
             (*(int *)((int)this + 0x14) * 0xc4 + *(int *)(*(int *)((int)this + 4) + -4));
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0x80000000;
    }
    if (uVar7 != 0) {
      puVar6 = (uint *)((uVar7 - 1 & 0x7f) * 0xc4 + *(int *)(*(int *)this + (uVar7 - 1 >> 7) * 4));
      *puVar6 = *puVar6 & 0xbfffffff;
    }
    iVar4 = (uVar7 & 0x7f) * 0xc4;
    iVar3 = (uVar7 >> 7) * 4;
    puVar6 = (uint *)(*(int *)(iVar3 + *(int *)this) + iVar4);
    *puVar6 = *puVar6 | 0x40000000;
    puVar6 = (uint *)(*(int *)(iVar3 + *(int *)this) + iVar4);
    *puVar6 = *puVar6 & 0x7fffffff;
    pvVar2 = (void *)(*(int *)(iVar3 + *(int *)this) + 4 + iVar4);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (pvVar2 != (void *)0x0) {
      SP::cSPGameDataUFO::StartPlayerDeathSequence(pvVar2,local_cc);
    }
    if ((local_a4 != 0) && (local_a4 != local_94)) {
      SP::cMeshSimplifier::Simplify(local_a4);
    }
  }
  else {
    iVar3 = (uVar7 >> 7) * 4;
    piVar1 = (int *)(iVar3 + *(int *)this);
    iVar4 = (uVar7 & 0x7f) * 0xc4;
    ExceptionList = &local_c;
    *(uint *)((int)this + 0x1c) = *(uint *)(iVar4 + *piVar1) & 0x3fffffff;
    puVar6 = (uint *)(*piVar1 + iVar4);
    *puVar6 = *puVar6 & 0x7fffffff;
    pvVar2 = (void *)(*(int *)(iVar3 + *(int *)this) + 4 + iVar4);
    local_4 = 0;
    if (pvVar2 != (void *)0x0) {
      SP::cSPGameDataUFO::StartPlayerDeathSequence(pvVar2,param_1);
    }
  }
  if (uVar7 < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = uVar7;
  }
  ExceptionList = local_c;
  return uVar7;
}
















