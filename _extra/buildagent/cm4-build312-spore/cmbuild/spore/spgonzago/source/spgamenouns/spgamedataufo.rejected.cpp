// [PDB] SP::cCachedEventData::GetColonizedPlanets - see headers/SP/cCachedEventData.h
// [PDB] authentic signature: thiscall const eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> * (this: const SP::cCachedEventData *; void)
// [PDB] SP::cCachedEventData::GetColonizedPlanets - see headers/SP/cCachedEventData.h
// [PDB] authentic signature: thiscall const eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>,eastl::sp_vector_allocator> * (this: const SP::cCachedEventData *; void)
void __cdecl __thiscall SP::cCachedEventData::GetColonizedPlanets(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 != param_2) {
    iVar5 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)(iVar5 + (int)param_3);
        uVar2 = puVar1[1];
        uVar3 = puVar1[2];
        uVar4 = puVar1[3];
        *param_3 = *puVar1;
        param_3[1] = uVar2;
        param_3[2] = uVar3;
        param_3[3] = uVar4;
      }
      param_3 = param_3 + 4;
    } while (iVar5 + (int)param_3 != param_2);
  }
  return;
}

// [PDB] SP::cSPGameDataUFO::GetRadius - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall float (this: const SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::GetRadius - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall float (this: const SP::cSPGameDataUFO *; void)
int * __thiscall __thiscall SP::cSPGameDataUFO::GetRadius(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 << 4,0x10,0,"Graphics",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x10 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// [PDB] SP::cUFOKinestheticsTuning::GetUFODamageToDestScale - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall float (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::GetUFODamageToDestScale - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall float (this: SP::cUFOKinestheticsTuning *; void)
void __thiscall __thiscall SP::cUFOKinestheticsTuning::GetUFODamageToDestScale(void *this,uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_EBX;
  
  iVar7 = (param_1 & 0x7f) * 0xc4;
  iVar5 = (param_1 >> 7) * 4;
  iVar6 = *(int *)(*(int *)((int)this + 0x428) + iVar5);
  iVar1 = iVar6 + 4 + iVar7;
  if (*(char *)(iVar6 + 0x28 + iVar7) != '\0') {
    iVar6 = *(int *)(*(int *)(iVar1 + 0x28) + 4) * 0x20;
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x5d4) + 0x10 + iVar6);
    *puVar2 = *param_2;
    puVar2[1] = puVar2[1];
    puVar2[2] = puVar2[2];
    puVar2[3] = puVar2[3];
    uVar3 = param_2[1];
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x5d4) + 0x10 + iVar6);
    *puVar2 = *puVar2;
    puVar2[1] = uVar3;
    puVar2[2] = puVar2[2];
    puVar2[3] = puVar2[3];
    uVar3 = param_2[2];
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x5d4) + 0x10 + iVar6);
    *puVar2 = *puVar2;
    puVar2[1] = puVar2[1];
    puVar2[2] = uVar3;
    puVar2[3] = puVar2[3];
    *(int *)((int)this + 0x5fc) = *(int *)((int)this + 0x5fc) + 1;
    *(undefined1 *)((int)this + 0x660) = 1;
  }
  puVar4 = *(ushort **)(iVar1 + 0x20);
  if (puVar4 != (ushort *)0x0) {
    if (*(int *)((int)this + 0x448) == 0) {
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(puVar4 + 2) = *param_2;
      *(undefined4 *)(puVar4 + 4) = param_2[1];
      uVar3 = param_2[2];
      *puVar4 = *puVar4 | 4;
      puVar4[1] = puVar4[1] + 1;
      *(undefined4 *)(puVar4 + 6) = uVar3;
      (**(code **)(**(int **)((int)this + 0x448) + 0x14))(*(undefined4 *)(iVar1 + 0x20));
      iVar7 = unaff_EBX;
    }
  }
  puVar2 = (undefined4 *)(*(int *)(*(int *)((int)this + 0x428) + iVar5) + 0x14 + iVar7);
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  puVar2[2] = param_2[2];
  return;
}

// [PDB] SP::cUFOKinestheticsTuning::GetKeyboardMovementSpeedZoomedIn - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall float (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::GetKeyboardMovementSpeedZoomedIn - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall float (this: SP::cUFOKinestheticsTuning *; void)
void __thiscall __thiscall SP::cUFOKinestheticsTuning::GetKeyboardMovementSpeedZoomedIn(void *this,uint param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x428) + (param_1 >> 7) * 4) + 4 + (param_1 & 0x7f) * 0xc4;
  uVar4 = *(uint *)(param_3[6] + -4);
  if (uVar4 != param_1) {
    piVar1 = (int *)(*(int *)(iVar2 + 0x28) + param_2 * 8);
    iVar5 = *piVar1;
    iVar6 = piVar1[1];
    iVar3 = *(int *)(*(int *)((int)this + 0x428) + (uVar4 >> 7) * 4) + 4 + (uVar4 & 0x7f) * 0xc4;
    iVar12 = 0;
    iVar10 = *(int *)(iVar3 + 0x2c) - *(int *)(iVar3 + 0x28) >> 3;
    if (0 < iVar10) {
      do {
        if (*(int *)(*(int *)(iVar3 + 0x28) + iVar12 * 8) == iVar5) {
          *(int *)(*(int *)(iVar3 + 0x28) + iVar12 * 8 + 4) = iVar6;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar10);
    }
    iVar3 = param_3[1];
    uVar7 = *(undefined4 *)(iVar3 + -0x1c);
    uVar8 = *(undefined4 *)(iVar3 + -0x18);
    uVar9 = *(undefined4 *)(iVar3 + -0x14);
    puVar11 = (undefined4 *)(iVar6 * 0x20 + *param_3);
    *puVar11 = *(undefined4 *)(iVar3 + -0x20);
    puVar11[1] = uVar7;
    puVar11[2] = uVar8;
    puVar11[3] = uVar9;
    uVar7 = *(undefined4 *)(iVar3 + -0xc);
    uVar8 = *(undefined4 *)(iVar3 + -8);
    uVar9 = *(undefined4 *)(iVar3 + -4);
    puVar11[4] = *(undefined4 *)(iVar3 + -0x10);
    puVar11[5] = uVar7;
    puVar11[6] = uVar8;
    puVar11[7] = uVar9;
    *(undefined4 *)(param_3[5] + iVar6 * 4) = *(undefined4 *)(param_3[6] + -4);
  }
  param_3[1] = param_3[1] + -0x20;
  param_3[6] = param_3[6] + -4;
  param_3[10] = param_3[10] + 1;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + param_2 * 8) = 0xffffffff;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 4 + param_2 * 8) = 0xffffffff;
  return;
}

// [PDB] SP::cUFOKinestheticsTuning::GetMaxVerticalTilt - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall float (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::GetMaxVerticalTilt - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall float (this: SP::cUFOKinestheticsTuning *; void)
void __thiscall __thiscall SP::cUFOKinestheticsTuning::GetMaxVerticalTilt(void *this,int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  
  puVar1 = (undefined4 *)
           (*(int *)(*(int *)((int)this + 0x608) + ((uint)param_1[9] >> 7) * 4) + 0x10 +
           (param_1[9] & 0x7fU) * 0x1e0);
  uVar3 = param_1[10];
  if ((int)uVar3 < 0) {
    puVar5 = (undefined4 *)((int)this + 0x260);
  }
  else {
    puVar5 = (undefined4 *)
             (*(int *)(*(int *)((int)this + 0x594) + (uVar3 >> 7) * 4) + 0x10 +
             (uVar3 & 0x7f) * 0x1f0);
  }
  puVar6 = puVar1;
  for (iVar4 = 0x70; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)((int)this + 0x38);
  if (*(char *)((int)this + 0x424) == '\0') {
    fVar7 = 1.0;
  }
  else {
    fVar7 = (float)puVar1[0xb];
  }
  fVar7 = (float)param_1[7] * fVar7;
  if (0.0 < fVar7) {
    iVar4 = *(int *)((int)this + 0x5d4);
    if (iVar4 != *(int *)((int)this + 0x5d8)) {
      AddSphereLighting((float)param_1[3],(float)param_1[4],(float)param_1[5],fVar7,
                   *(int *)((int)this + 0x5d8) - iVar4 >> 5,iVar4,(float *)(puVar1 + 0xc));
    }
    uVar3 = param_1[8];
    if (-1 < (int)uVar3) {
      piVar2 = (int *)(*(int *)(*(int *)((int)this + 0x63c) + (uVar3 >> 7) * 4) + 4 +
                      (uVar3 & 0x7f) * 0x38);
      iVar4 = *piVar2;
      AddSphereLighting((float)param_1[3],(float)param_1[4],(float)param_1[5],fVar7,
                   piVar2[1] - iVar4 >> 5,iVar4,(float *)(puVar1 + 0xc));
    }
  }
  *param_1 = (int)puVar1;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::Transitioning - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::Transitioning - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; void)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::Transitioning(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 9;
    puVar1 = param_3 + 9;
    puVar4 = param_1;
    puVar5 = param_3;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  }
  return;
}

// [PDB] SP::cSPGameDataUFO::ClearLastAttacker - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::ClearLastAttacker - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
void __cdecl __thiscall SP::cSPGameDataUFO::ClearLastAttacker(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_2 != param_1; param_2 = param_2 + -0x10) {
    uVar1 = *(undefined4 *)(param_2 + -0xc);
    uVar2 = *(undefined4 *)(param_2 + -8);
    uVar3 = *(undefined4 *)(param_2 + -4);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = uVar1;
    param_3[-2] = uVar2;
    param_3[-1] = uVar3;
    param_3 = param_3 + -4;
  }
  return;
}

// [PDB] SP::cSPGameDataUFO::SetPosition - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; const cSPVector3 *)
// [PDB] SP::cSPGameDataUFO::SetPosition - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; const cSPVector3 *)
void __fastcall __thiscall SP::cSPGameDataUFO::SetPosition(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x38))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cSPGameDataUFO::Read - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGameDataUFO *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cSPGameDataUFO::Read - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGameDataUFO *; SP::cIObjectDatabaseIStream *)
void __fastcall __thiscall SP::cSPGameDataUFO::Read(int *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00707690((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSPGameDataUFO::CheckAndReplaceData - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::CheckAndReplaceData - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGameDataUFO *; void)
void __thiscall __thiscall SP::cSPGameDataUFO::CheckAndReplaceData(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar6 = param_1;
  for (puVar5 = param_2; puVar5 != puVar1; puVar5 = puVar5 + 4) {
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar6 = *puVar5;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6 = puVar6 + 4;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return;
}

// [PDB] SP::cSPGameDataUFO::UpdatePlayerDeathSequence - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::UpdatePlayerDeathSequence - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
void __thiscall __thiscall SP::cSPGameDataUFO::UpdatePlayerDeathSequence(void *this,uint param_1)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)((param_1 & 0x7f) * 0xc4 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  uVar1 = puVar2[0xb];
  if ((uVar1 != 0) && (uVar1 != puVar2[0xf])) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  *puVar2 = *puVar2 & 0xc0000000 | *(uint *)((int)this + 0x1c) & 0x3fffffff | 0x80000000;
  *(uint *)((int)this + 0x1c) = param_1;
  if (*(uint *)((int)this + 0x18) == param_1) {
    uVar1 = SP::cGameBundleGroundContainer::OnAddItem(this,param_1);
    *(uint *)((int)this + 0x18) = uVar1;
  }
  return;
}

// [PDB] SP::cSPGameDataUFO::IsPlayerDeathSequenceRunning - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::IsPlayerDeathSequenceRunning - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPGameDataUFO *; void)
int * __thiscall __thiscall SP::cSPGameDataUFO::IsPlayerDeathSequenceRunning(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0x24;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x24) < uVar3) {
      puVar6 = FUN_007079a0(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 9;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 9;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x24;
    if (uVar4 < uVar3) {
      SP::cSPSimulatorSpaceGame::Transitioning(puVar6,puVar6 + uVar4 * 9,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00706c80(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x24) * 0x24),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x24;
      return this;
    }
    SP::cSPSimulatorSpaceGame::Transitioning(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x24;
  }
  return this;
}

// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __cdecl __thiscall SP::cUFOKinestheticsTuning::ReadProps(void *param_1,int param_2,int *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_00708100(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x144);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void * __cdecl __thiscall SP::cUFOKinestheticsTuning::ReadProps(int *param_1,int *param_2,void *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_00708100(param_3,param_1);
    }
    param_1 = param_1 + 0x51;
    param_3 = (void *)((int)param_3 + 0x144);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __thiscall __thiscall SP::cUFOKinestheticsTuning::ReadProps(void *this,uint param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = (param_1 & 0x7f) * 0xc4;
  iVar1 = *(int *)(*(int *)((int)this + 0x428) + (param_1 >> 7) * 4);
  if (*(char *)(iVar1 + 0x28 + iVar5) != '\0') {
    SP::cUFOKinestheticsTuning::GetKeyboardMovementSpeedZoomedIn(this,param_1,0,(int *)((int)this + 0x5d4));
    if (*(int *)((int)this + 0x5d4) == *(int *)((int)this + 0x5d8)) {
      if (*(int *)((int)this + 0x600) == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(*(int *)((int)this + 0x600) + -4);
      }
      if (this == (void *)0xfffffa00) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)((int)this + 0x5fc);
      }
      if (piVar6 != piVar2) {
        do {
          uVar4 = piVar6[10];
          if ((int)uVar4 < 0) {
            *piVar6 = (int)this + 0x260;
          }
          else {
            *piVar6 = *(int *)(*(int *)((int)this + 0x594) + (uVar4 >> 7) * 4) + 0x10 +
                      (uVar4 & 0x7f) * 0x1f0;
          }
          uVar4 = piVar6[9];
          puVar3 = (uint *)((uVar4 & 0x7f) * 0x1e0 +
                           *(int *)(*(int *)((int)this + 0x608) + (uVar4 >> 7) * 4));
          *puVar3 = *(uint *)((int)this + 0x624) & 0x3fffffff | *puVar3 & 0xc0000000 | 0x80000000;
          *(uint *)((int)this + 0x624) = uVar4;
          if (*(uint *)((int)this + 0x620) == uVar4) {
            uVar4 = FUN_007069e0((int *)((int)this + 0x608),uVar4);
            *(uint *)((int)this + 0x620) = uVar4;
          }
          piVar6[9] = -1;
          if (piVar6[1] == 0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(piVar6[1] + -4);
          }
        } while (piVar6 != piVar2);
      }
    }
    *(undefined1 *)((int)this + 0x660) = 1;
  }
  *(int *)((int)this + 0x5d0) = *(int *)((int)this + 0x5d0) + -1;
  if ((*(int **)((int)this + 0x448) != (int *)0x0) &&
     (iVar1 = *(int *)(iVar1 + iVar5 + 0x24), iVar1 != 0)) {
    (**(code **)(**(int **)((int)this + 0x448) + 0x18))(iVar1);
  }
  SP::cSPGameDataUFO::UpdatePlayerDeathSequence((void *)((int)this + 0x428),param_1);
  return;
}

// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __thiscall __thiscall SP::cUFOKinestheticsTuning::ReadProps(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (param_1 != (int)this + 0x420) {
    if (-1 < *(int *)(param_1 + 0x28)) {
      SP::cSPGameDataUFO::Read(this,param_1);
    }
    if (-1 < (int)*(uint *)(iVar3 + 0x24)) {
      FUN_00707590((void *)((int)this + 0x608),*(uint *)(iVar3 + 0x24));
      *(undefined4 *)(iVar3 + 0x24) = 0xffffffff;
    }
    *(undefined4 *)(iVar3 + 0x20) = 0xffffffff;
    piVar1 = *(int **)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    piVar1 = *(int **)((int)this + 0x47c);
    if (piVar1 < *(int **)((int)this + 0x480)) {
      *(int **)((int)this + 0x47c) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar3;
        return;
      }
    }
    else {
      FUN_006c1570((void *)((int)this + 0x478),piVar1,&param_1);
    }
  }
  return;
}

// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __thiscall __thiscall SP::cUFOKinestheticsTuning::ReadProps(void *this,uint param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint local_34;
  undefined4 local_30 [11];
  
  puVar1 = (undefined4 *)
           (*(int *)(*(int *)((int)this + 0x428) + (param_1 >> 7) * 4) + 4 + (param_1 & 0x7f) * 0xc4
           );
  *(int *)(puVar1[10] + 4 + param_2 * 8) = param_3[1] - *param_3 >> 5;
  puVar3 = (undefined4 *)param_3[1];
  if (puVar3 < (undefined4 *)param_3[2]) {
    param_3[1] = (int)(puVar3 + 8);
  }
  else {
    FUN_00707a50(param_3,puVar3,local_30);
  }
  uVar2 = puVar1[7];
  uVar6 = puVar1[1];
  uVar7 = puVar1[2];
  iVar4 = param_3[1];
  local_34 = param_1;
  *(undefined4 *)(iVar4 + -0x20) = *puVar1;
  *(undefined4 *)(iVar4 + -0x1c) = uVar6;
  *(undefined4 *)(iVar4 + -0x18) = uVar7;
  *(undefined4 *)(iVar4 + -0x14) = uVar2;
  uVar2 = puVar1[3];
  uVar6 = puVar1[5];
  uVar7 = puVar1[6];
  iVar4 = param_3[1];
  *(undefined4 *)(iVar4 + -0x10) = puVar1[4];
  *(undefined4 *)(iVar4 + -0xc) = uVar6;
  *(undefined4 *)(iVar4 + -8) = uVar7;
  *(undefined4 *)(iVar4 + -4) = uVar2;
  puVar5 = (uint *)param_3[6];
  if (puVar5 < (uint *)param_3[7]) {
    param_3[6] = (int)(puVar5 + 1);
    if (puVar5 != (uint *)0x0) {
      *puVar5 = param_1;
      param_3[10] = param_3[10] + 1;
      return;
    }
  }
  else {
    FUN_004558a0(param_3 + 5,puVar5,&local_34);
  }
  param_3[10] = param_3[10] + 1;
  return;
}

// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
int * __thiscall __thiscall SP::cUFOKinestheticsTuning::ReadProps(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_1;
  piVar3 = *(int **)this;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)this = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  piVar2 = param_1 + 2;
  piVar3 = (int *)((int)this + 8);
  /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
  piVar2 = param_1 + 9;
  piVar3 = (int *)((int)this + 0x24);
  /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
  piVar2 = param_1 + 0x10;
  piVar3 = (int *)((int)this + 0x40);
  /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
  piVar2 = param_1 + 0x17;
  piVar3 = (int *)((int)this + 0x5c);
  /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
  piVar2 = param_1 + 0x1e;
  piVar3 = (int *)((int)this + 0x78);
  /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
  *(int *)((int)this + 0x98) = param_1[0x26];
  *(int *)((int)this + 0x9c) = param_1[0x27];
  *(int *)((int)this + 0xa0) = param_1[0x28];
  *(char *)((int)this + 0xa4) = (char)param_1[0x29];
  SP::cSPGameDataUFO::IsPlayerDeathSequenceRunning((void *)((int)this + 0xa8),param_1 + 0x2a);
  SP::cSPGameDataUFO::Read((void *)((int)this + 0xbc),param_1 + 0x2f);
  *(int *)((int)this + 0xd0) = param_1[0x34];
  *(int *)((int)this + 0xd4) = param_1[0x35];
  *(int *)((int)this + 0xd8) = param_1[0x36];
  *(int *)((int)this + 0xdc) = param_1[0x37];
  *(int *)((int)this + 0xe0) = param_1[0x38];
  *(int *)((int)this + 0xe4) = param_1[0x39];
  *(int *)((int)this + 0xe8) = param_1[0x3a];
  *(int *)((int)this + 0xec) = param_1[0x3b];
  *(int *)((int)this + 0xf0) = param_1[0x3c];
  *(int *)((int)this + 0xf4) = param_1[0x3d];
  *(int *)((int)this + 0xf8) = param_1[0x3e];
  *(int *)((int)this + 0xfc) = param_1[0x3f];
  *(int *)((int)this + 0x100) = param_1[0x40];
  *(int *)((int)this + 0x104) = param_1[0x41];
  *(int *)((int)this + 0x108) = param_1[0x42];
  *(int *)((int)this + 0x10c) = param_1[0x43];
  *(int *)((int)this + 0x110) = param_1[0x44];
  *(int *)((int)this + 0x114) = param_1[0x45];
  *(int *)((int)this + 0x118) = param_1[0x46];
  *(int *)((int)this + 0x11c) = param_1[0x47];
  *(int *)((int)this + 0x120) = param_1[0x48];
  *(int *)((int)this + 0x124) = param_1[0x49];
  *(int *)((int)this + 0x128) = param_1[0x4a];
  *(int *)((int)this + 300) = param_1[0x4b];
  *(int *)((int)this + 0x130) = param_1[0x4c];
  *(char *)((int)this + 0x134) = (char)param_1[0x4d];
  *(int *)((int)this + 0x138) = param_1[0x4e];
  *(int *)((int)this + 0x13c) = param_1[0x4f];
  *(int *)((int)this + 0x140) = param_1[0x50];
  return this;
}

// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __thiscall __thiscall SP::cUFOKinestheticsTuning::ReadProps(void *this,uint param_1)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3) < param_1) {
    local_8 = 0;
    local_4 = 0;
    FUN_00707d10(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3),&local_8);
    return;
  }
  FUN_00d018d0(this,(undefined4 *)(iVar1 + param_1 * 8),*(undefined4 **)((int)this + 4));
  return;
}

// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
int * __thiscall __thiscall SP::cUFOKinestheticsTuning::ReadProps(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x20;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x420;
  local_4 = 0;
  FUN_0077d800(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void __thiscall __thiscall SP::cUFOKinestheticsTuning::ReadProps(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_10 [4];
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    FUN_0077d510(this,puVar1,param_1 - uVar3,local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  SP::cEmpire::PickRandomPersonality(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}

// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void * __cdecl __thiscall SP::cUFOKinestheticsTuning::ReadProps(int *param_1,int *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SP::cUFOKinestheticsTuning::ReadProps(param_3,param_1);
    param_1 = param_1 + 0x51;
    param_3 = (void *)((int)param_3 + 0x144);
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
// [PDB] SP::cUFOKinestheticsTuning::ReadProps - see headers/SP/cUFOKinestheticsTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOKinestheticsTuning *; void)
void * __cdecl __thiscall SP::cUFOKinestheticsTuning::ReadProps(int *param_1,int *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x51;
    param_3 = (void *)((int)param_3 + -0x144);
    SP::cUFOKinestheticsTuning::ReadProps(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// [PDB] SP::cSPGameDataUFO::~cSPGameDataUFO - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::~cSPGameDataUFO - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
undefined4 * __thiscall __thiscall SP::cSPGameDataUFO::_cSPGameDataUFO(void *this,byte param_1)

{
  SP::cUFOKinestheticsTuning::ReadProps(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPGameDataUFO::OnContextChange - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; SP::eUniverseContext)
// [PDB] SP::cSPGameDataUFO::OnContextChange - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; SP::eUniverseContext)
void __fastcall __thiscall SP::cSPGameDataUFO::OnContextChange(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != param_1[1]) {
    do {
      piVar2 = (int *)(param_1[5] * 0xc4 + *(int *)(param_1[1] + -4));
      if (((-1 < *piVar2) && (iVar1 = piVar2[0xb], iVar1 != 0)) && (iVar1 != piVar2[0xf])) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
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

// [PDB] SP::cSPGameDataUFO::OnContextChange - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; SP::eUniverseContext)
// [PDB] SP::cSPGameDataUFO::OnContextChange - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; SP::eUniverseContext)
void __cdecl __thiscall SP::cSPGameDataUFO::OnContextChange(void *param_1,void *param_2,int *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x144)) {
    SP::cUFOKinestheticsTuning::ReadProps(param_1,param_3);
  }
  return;
}

// [PDB] SP::cSPGameDataUFO::SetDestination - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; const cSPVector3 *)
// [PDB] SP::cSPGameDataUFO::SetDestination - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; const cSPVector3 *)
void __fastcall __thiscall SP::cSPGameDataUFO::SetDestination(int *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f8b8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  SP::cSPGameDataUFO::OnContextChange(param_1);
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  ExceptionList = local_c;
  return;
}

// UNVERIFIED: имя 'SetDestination_cStarRecord' не найдено среди распарсенных объявлений SP::cSPGameDataUFO (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall __thiscall SP::cSPGameDataUFO::SetDestination_cStarRecord(SP::cSPGameDataUFO *this, SP::cStarRecord *param_1)

{
  uint uVar1;
  undefined1 local_1e0;
  undefined1 local_1df;
  undefined2 local_1de;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  
  local_1dc = 0;
  local_1d8 = 0;
  local_1d4 = 0;
  local_1d0 = 0;
  local_1e0 = 0;
  local_1df = 0;
  local_1de = 0;
  local_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1b4 = 0;
  uVar1 = FUN_0070c200((int *)((int)this + 0x608),&local_1e0);
  param_1[9] = uVar1;
  *(int **)(*(int *)(*(int *)((int)this + 0x608) + (uVar1 >> 7) * 4) + 0x1d0 +
           (uVar1 & 0x7f) * 0x1e0) = param_1;
  SP::cUFOKinestheticsTuning::GetMaxVerticalTilt(this,param_1);
  return;
}

// [PDB] SP::cSPGameDataUFO::StartPlayerDeathSequence - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::StartPlayerDeathSequence - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
uint __thiscall __thiscall SP::cSPGameDataUFO::StartPlayerDeathSequence(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int local_40 [5];
  int local_2c;
  undefined4 **local_14;
  undefined4 **local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fafa;
  local_c = ExceptionList;
  uVar7 = *(uint *)((int)this + 0x1c);
  if (uVar7 == 0x3fffffff) {
    ExceptionList = &local_c;
    FUN_0070a130(local_40,param_1);
    local_14 = &local_14;
    uVar7 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
    local_4 = 1;
    local_10 = local_14;
    SP::cUFOKinestheticsTuning::ReadProps(this);
    puVar4 = (undefined4 *)
             (*(int *)(*(int *)((int)this + 4) + -4) + *(int *)((int)this + 0x14) * 0x38);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0x80000000;
    }
    if (uVar7 != 0) {
      puVar3 = (uint *)(*(int *)(*(int *)this + (uVar7 - 1 >> 7) * 4) + (uVar7 - 1 & 0x7f) * 0x38);
      *puVar3 = *puVar3 & 0xbfffffff;
    }
    iVar1 = (uVar7 >> 7) * 4;
    iVar6 = (uVar7 & 0x7f) * 0x38;
    puVar3 = (uint *)(*(int *)(iVar1 + *(int *)this) + iVar6);
    *puVar3 = *puVar3 | 0x40000000;
    puVar3 = (uint *)(*(int *)(iVar1 + *(int *)this) + iVar6);
    *puVar3 = *puVar3 & 0x7fffffff;
    pvVar5 = (void *)(*(int *)(iVar1 + *(int *)this) + 4 + iVar6);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (pvVar5 != (void *)0x0) {
      FUN_0070a130(pvVar5,local_40);
      iVar1 = (int)pvVar5 + 0x2c;
      *(int *)((int)pvVar5 + 0x30) = iVar1;
      *(int *)iVar1 = iVar1;
    }
    SP::nProcLevelGen::GenerateNouns(&local_14);
    if ((local_2c != 0) && (*(int *)(local_2c + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_2c);
    }
    if ((local_40[0] != 0) && (*(int *)(local_40[0] + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_40[0]);
    }
  }
  else {
    iVar1 = (uVar7 >> 7) * 4;
    piVar2 = (int *)(iVar1 + *(int *)this);
    iVar6 = (uVar7 & 0x7f) * 0x38;
    ExceptionList = &local_c;
    *(uint *)((int)this + 0x1c) = *(uint *)(iVar6 + *piVar2) & 0x3fffffff;
    puVar3 = (uint *)(*piVar2 + iVar6);
    *puVar3 = *puVar3 & 0x7fffffff;
    pvVar5 = (void *)(*(int *)(iVar1 + *(int *)this) + 4 + iVar6);
    local_4 = 0;
    if (pvVar5 != (void *)0x0) {
      FUN_0070a130(pvVar5,param_1);
      iVar1 = (int)pvVar5 + 0x2c;
      *(int *)((int)pvVar5 + 0x30) = iVar1;
      *(int *)iVar1 = iVar1;
    }
  }
  if (uVar7 < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = uVar7;
  }
  ExceptionList = local_c;
  return uVar7;
}

// [PDB] SP::cSPGameDataUFO::StartPlayerDeathSequence - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::StartPlayerDeathSequence - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
undefined4 * __thiscall __thiscall SP::cSPGameDataUFO::StartPlayerDeathSequence(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  FUN_0070c3a0((void *)((int)this + 0x28),param_1 + 10);
  return this;
}

// [PDB] SP::cSPGameDataUFO::cSPGameDataUFO - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::cSPGameDataUFO - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
void * __thiscall __thiscall SP::cSPGameDataUFO::cSPGameDataUFO(void *this,void *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = SP::cUFOKinestheticsTuning::ReadProps(param_2,*(int **)((int)this + 4),param_1);
  FUN_00707690(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x1948b0fd) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x144;
  return param_1;
}

// [PDB] SP::cSPGameDataUFO::cSPGameDataUFO - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::cSPGameDataUFO - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; void)
void __thiscall __thiscall SP::cSPGameDataUFO::cSPGameDataUFO(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x51;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_00708100(piVar1,piVar1 + -0x51);
    }
    local_4 = 0xffffffff;
    SP::cUFOKinestheticsTuning::ReadProps(param_1,(int *)((int)*(void **)((int)this + 4) + -0x144),*(void **)((int)this + 4))
    ;
    SP::cUFOKinestheticsTuning::ReadProps(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x144;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x144;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_0070cfcc;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 0x144,"Graphics",0);
LAB_0070cfcc:
  piVar1 = *(int **)this;
  this_00 = SP::cUFOKinestheticsTuning::ReadProps(piVar1,param_1,local_18);
  FUN_00706d60(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00708100(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = SP::cUFOKinestheticsTuning::ReadProps(param_1,piVar1,(void *)((int)this_00 + 0x144));
  FUN_00706d60(param_1,piVar1,(int)this_00 + 0x144);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0x144 + (int)local_18);
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSPGameDataUFO::TakeHit - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cSPGameDataUFO::TakeHit - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
void __fastcall __thiscall SP::cSPGameDataUFO::TakeHit(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120fc98;
  pvStack_c = ExceptionList;
  local_4 = 0xd;
  ExceptionList = &pvStack_c;
  SP::cSPGameDataUFO::AddRef(param_1 + 399);
  iVar1 = param_1[0x18a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4 = CONCAT31(local_4._1_3_,0xb);
  SP::cEmpire::GetColor(param_1 + 0x182);
  SP::nProcLevelGen::GenerateNouns(param_1 + 0x180);
  iVar1 = param_1[0x17a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x175];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x16d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4 = CONCAT31(local_4._1_3_,7);
  SP::cEmpire::GetColor(param_1 + 0x165);
  iVar1 = param_1[0x11e];
  if ((iVar1 != 0) && (iVar1 != param_1[0x122])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cUFOKinestheticsTuning::GetSolarMinPlump(param_1 + 0x113);
  local_4._0_1_ = 4;
  if ((int *)param_1[0x112] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x112] + 0xc))();
  }
  local_4._0_1_ = 3;
  SP::cSPGameDataUFO::SetDestination(param_1 + 0x10a);
  local_4 = CONCAT31(local_4._1_3_,2);
  if ((int *)param_1[0x93] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x93] + 4))();
  }
  iVar1 = param_1[0x13];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cSPGameDataUFO::TakeHit - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cSPGameDataUFO::TakeHit - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGameDataUFO *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
undefined4 * __thiscall __thiscall SP::cSPGameDataUFO::TakeHit(void *this,byte param_1)

{
  SP::cSPGameDataUFO::TakeHit(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

