// [PDB] SP::cCityWalls::Read - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cCityWalls::Read - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIObjectDatabaseIStream *)
void __fastcall __thiscall SP::cCityWalls::Read(int param_1)

{
  SP::cSPUINewProgressBar::UpdateLevelWindows(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}

// [PDB] SP::cCityWalls::GetRayImpactPoint - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCityWalls *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cCityWalls::GetRayImpactPoint - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCityWalls *; const cSPVector3 *, const cSPVector3 *)
undefined4 * __thiscall __thiscall SP::cCityWalls::GetRayImpactPoint(void *this,byte param_1)

{
  FUN_006aae30(this);
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}

// [PDB] SP::cCityWalls::GetRayImpactPoint - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCityWalls *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cCityWalls::GetRayImpactPoint - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCityWalls *; const cSPVector3 *, const cSPVector3 *)
undefined4 * __thiscall SP::cCityWalls::GetRayImpactPoint(void)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de0a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(0x1ec,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_006ab3d0(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// [PDB] SP::cCityWalls::~cCityWalls - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
// [PDB] SP::cCityWalls::~cCityWalls - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
uint __cdecl __thiscall SP::cCityWalls::_cCityWalls(HKEY param_1,short *param_2,undefined4 *param_3)

{
  LPCWSTR pWVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  LPCWSTR local_2c;
  int local_28;
  int local_24;
  LPCWSTR local_1c [2];
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de30;
  local_c = ExceptionList;
  local_2c = (LPCWSTR)0x0;
  local_28 = 0;
  local_24 = 0;
  ExceptionList = &local_c;
  cSPBoundingBox::Transform(&local_2c,param_2);
  local_4 = 0;
  uVar2 = FUN_0041dfc0(&local_2c,0x5c,0xffffffff);
  uVar4 = local_28 - (int)local_2c >> 1;
  if (uVar2 < uVar4) {
    FUN_0065bce0(local_1c,(int *)&local_2c,uVar2 + 1,(uVar4 - uVar2) - 1);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_004228e0(&local_2c,uVar2,uVar4 - uVar2);
    pWVar1 = local_2c;
    uVar3 = FUN_006ab840(param_1,local_2c,local_1c[0],param_3);
    uVar2 = local_14 - (int)local_1c[0] & 0xfffffffe;
    if ((2 < (int)uVar2) && (local_1c[0] != (LPCWSTR)0x0)) {
      uVar2 = SP::cMeshSimplifier::Simplify((int)local_1c[0]);
    }
    if ((2 < (int)(local_24 - (int)pWVar1 & 0xfffffffeU)) && (pWVar1 != (LPCWSTR)0x0)) {
      uVar2 = SP::cMeshSimplifier::Simplify((int)pWVar1);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)(uVar2 >> 8),(char)uVar3);
  }
  if ((2 < (int)(local_24 - (int)local_2c & 0xfffffffeU)) && (local_2c != (LPCWSTR)0x0)) {
    local_2c = (LPCWSTR)SP::cMeshSimplifier::Simplify((int)local_2c);
  }
  ExceptionList = local_c;
  return (uint)local_2c & 0xffffff00;
}

// [PDB] SP::cCityWalls::OffsetToWorldSpace - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cCityWalls *; const cSPVector3 *)
// [PDB] SP::cCityWalls::OffsetToWorldSpace - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cCityWalls *; const cSPVector3 *)
int __fastcall __thiscall SP::cCityWalls::OffsetToWorldSpace(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -2;
  UNLOCK();
  return iVar1;
}

// [PDB] SP::cCityWalls::OffsetToWorldSpace - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cCityWalls *; const cSPVector3 *)
// [PDB] SP::cCityWalls::OffsetToWorldSpace - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cCityWalls *; const cSPVector3 *)
void __fastcall __thiscall SP::cCityWalls::OffsetToWorldSpace(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  LOCK();
  piVar1[2] = piVar1[2] + 1;
  UNLOCK();
  return;
}

// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
void __fastcall __thiscall SP::cCityWalls::UpdateDome(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 1;
  LOCK();
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  iVar3 = param_1[3];
  iVar2 = param_1[2];
  while (iVar2 != iVar4) {
    if (iVar3 < 1) {
      iVar3 = param_1[3];
      SP::cSPPlaceObjectToolStrategy::DoToolAction((DWORD *)&DAT_014093b0);
    }
    else {
      iVar3 = iVar3 + -1;
    }
    iVar2 = param_1[2];
  }
  LOCK();
  iVar4 = *param_1;
  if (iVar4 == 0) {
    *param_1 = 1;
    iVar4 = 0;
  }
  UNLOCK();
  while (iVar4 != 0) {
    iVar4 = param_1[3];
    iVar3 = *param_1;
    while (iVar3 != 0) {
      if (iVar4 < 1) {
        iVar4 = param_1[3];
        SP::cSPPlaceObjectToolStrategy::DoToolAction((DWORD *)&DAT_014093b0);
      }
      else {
        iVar4 = iVar4 + -1;
      }
      iVar3 = *param_1;
    }
    LOCK();
    iVar4 = *param_1;
    if (iVar4 == 0) {
      *param_1 = 1;
      iVar4 = 0;
    }
    UNLOCK();
  }
  return;
}

// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
int __cdecl __thiscall SP::cCityWalls::UpdateDome(int *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0xc))(0x355d6f5);
    if ((iVar2 != 0) && (ppuVar1 = *(undefined ***)(iVar2 + 0x14), ppuVar1 != (undefined **)0x0)) {
      if (ppuVar1 == &PTR_PTR_0152f7c0) {
        return 1;
      }
      if (ppuVar1 == &PTR_PTR_0152f7bc) {
        return 2;
      }
      if (((undefined **)0x16032a7 < ppuVar1) && (ppuVar1 < &DAT_01604118)) {
        return (int)(ppuVar1 + -0x580caa) / 0x150 + 3;
      }
    }
  }
  return 0;
}

// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
void * __fastcall __thiscall SP::cCityWalls::UpdateDome(void *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00926720(param_1,0,0,0x80,(int *)0x0,-1,0,0,0);
  local_4 = 0;
  FUN_009266b0(param_1,0x14,0,0x200,(int *)0x0,-1,0x6abeb0,0xf47410,(uint)param_1);
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCityWalls::cCityWalls - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
// [PDB] SP::cCityWalls::cCityWalls - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
uint __thiscall __thiscall SP::cCityWalls::cCityWalls(void *this,uint *param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120dec8;
  local_c = ExceptionList;
  puVar1 = (uint *)((int)this + 0x48);
  ExceptionList = &local_c;
  FUN_006abf20(puVar1);
  local_4 = 0;
  SP::cCreatureCamera::CalculateCameraToWorldMatrix((void *)((int)this + 0xc),local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
    local_14[0] = local_14[0] & 0xffffff00;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(local_14[0] + 0xc);
      *param_2 = puVar2;
      local_14[0] = (**(code **)*puVar2)();
    }
    local_14[0] = CONCAT31((int3)(local_14[0] >> 8),1);
  }
  LOCK();
  *puVar1 = *puVar1 - 2;
  UNLOCK();
  ExceptionList = local_c;
  return local_14[0];
}

// [PDB] SP::cCityWalls::SetWallStyle - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; unsigned int)
// [PDB] SP::cCityWalls::SetWallStyle - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; unsigned int)
void __thiscall __thiscall SP::cCityWalls::SetWallStyle(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 8,&DAT_013ebc58,0);
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_2 < param_3) {
      iVar7 = param_2 * 8;
      param_3 = puVar6 + param_2 * -2;
      SP::cSolarSystem::InitTuning(&param_1,param_3,puVar6,puVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      SP::cEgg::Update((int)puVar2,(int)param_3,puVar6);
      FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
      return;
    }
    iVar7 = param_2 - (int)param_3;
    eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::DoInsertValueImpl(puVar6,iVar7,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
    SP::cSolarSystem::InitTuning(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
    FUN_00a52da0(puVar2,puVar6,&local_8);
    return;
  }
  return;
}

// [PDB] SP::cCityWalls::UpdateLotPositions - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
// [PDB] SP::cCityWalls::UpdateLotPositions - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
undefined1 __thiscall __thiscall SP::cCityWalls::UpdateLotPositions(void *this,uint *param_1,int param_2)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  void *this_00;
  undefined1 local_1d;
  undefined4 *local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120df40;
  local_c = ExceptionList;
  piVar4 = (int *)0x0;
  puVar1 = (uint *)((int)this + 0x48);
  local_4 = 0;
  bVar2 = false;
  ExceptionList = &local_c;
  FUN_006abf20(puVar1);
  this_00 = (void *)((int)this + 0xc);
  SP::cCreatureCamera::CalculateCameraToWorldMatrix(this_00,&local_14,param_1);
  if ((local_14 == *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) ||
     ((param_2 != 0 && (local_14[3] != param_2)))) {
    bVar2 = true;
  }
  local_1d = 0;
  LOCK();
  *puVar1 = *puVar1 - 2;
  UNLOCK();
  if (!bVar2) {
    SP::cCityWalls::UpdateDome((int *)puVar1);
    local_4 = CONCAT31(local_4._1_3_,1);
    SP::cCreatureCamera::CalculateCameraToWorldMatrix(this_00,&local_14,param_1);
    if (local_14 == *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
      local_1d = 0;
    }
    else if ((param_2 == 0) || (local_14[3] == param_2)) {
      piVar4 = (int *)local_14[3];
      local_14[3] = 0;
      FUN_006aca20(this_00,(int *)&local_14,local_14,local_10);
      local_1d = 1;
      if (piVar4 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar4 + 0xc))();
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x14) = 0;
        }
      }
    }
    local_4 = local_4 & 0xffffff00;
    LOCK();
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    LOCK();
    *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
    UNLOCK();
    if (piVar4 != (int *)0x0) {
      FUN_006ac630(0,piVar4);
    }
  }
  local_4 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  ExceptionList = local_c;
  return local_1d;
}

// [PDB] SP::cCityWalls::UpdateLotPositions - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
// [PDB] SP::cCityWalls::UpdateLotPositions - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
undefined1 __cdecl __thiscall SP::cCityWalls::UpdateLotPositions(uint *param_1,int *param_2)

{
  undefined1 uVar1;
  
  param_2[2] = *param_1;
  param_2[3] = param_1[1];
  param_2[4] = param_1[2];
  if (DAT_01603118 != (void *)0x0) {
    uVar1 = FUN_006acc60(DAT_01603118,param_1,param_2);
    return uVar1;
  }
  return 0;
}

// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
void __fastcall __thiscall SP::cCityWalls::LoadModel(void *param_1)

{
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120df7b;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_006ac5d0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (1 < *(uint *)((int)param_1 + 8)) {
    if (*(uint *)((int)param_1 + 8) * 4 + 4 < 0x15) {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x2c);
      *(undefined4 **)((int)param_1 + 0x2c) = puVar1;
    }
    else {
      SP::cMeshSimplifier::Simplify((int)puVar1);
    }
  }
  local_4 = 0xffffffff;
  FUN_00926640((int)param_1 + 0x1c);
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
void __fastcall __thiscall SP::cCityWalls::LoadModel(void *param_1)

{
  int *piVar1;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c8b8;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      return;
    }
  }
  else {
    local_10 = (int *)0x0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_007c99e0(param_1,piVar1,(int *)&local_10);
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))();
    }
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
void * __thiscall SP::cCityWalls::LoadModel(int param_1,void *param_2,int param_3)

{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 4,&DAT_013ebc58,0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
undefined4 __fastcall __thiscall SP::cCityWalls::LoadModel(int param_1)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int iVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x120),(uint *)&DAT_014093b4);
  iVar5 = 0;
  iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  local_4 = 0;
  if (0 < iVar4) {
    do {
      if (*(int *)(*(int *)(param_1 + 4) + iVar5 * 8) != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(param_1 + 4) + iVar5 * 8) + 4);
        LOCK();
        iVar1 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if ((iVar1 >> 1 == 1) &&
           (iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar5 * 8), DAT_01603118 != (void *)0x0)) {
          SP::cCityWalls::UpdateLotPositions(DAT_01603118,(uint *)(iVar1 + 8),iVar1);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  *(int *)(param_1 + 8) =
       *(int *)(param_1 + 8) + (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3) * -8;
  local_4 = 0xffffffff;
  LVar3 = SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x120));
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)LVar3 >> 8),1);
}

// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
void __fastcall __thiscall SP::cCityWalls::LoadModel(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x120),(uint *)&DAT_014093b4);
  iVar4 = 0;
  iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  local_4 = 0;
  if (0 < iVar3) {
    do {
      if (*(int *)(*(int *)(param_1 + 4) + iVar4 * 8) != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(param_1 + 4) + iVar4 * 8) + 4);
        LOCK();
        iVar1 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if ((iVar1 >> 1 == 1) &&
           (iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 8), DAT_01603118 != (void *)0x0)) {
          SP::cCityWalls::UpdateLotPositions(DAT_01603118,(uint *)(iVar1 + 8),iVar1);
        }
      }
      iVar1 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar1 + iVar4 * 8) = 0;
      *(undefined4 *)(iVar1 + 4 + iVar4 * 8) = 1000;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x120));
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
void __fastcall __thiscall SP::cCityWalls::LoadModel(int param_1)

{
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0120df7b;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_006ac5d0((void *)param_1,*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  puVar1 = *(undefined4 **)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    if (*(uint *)(param_1 + 8) * 4 + 4 < 0x15) {
      *puVar1 = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 **)(param_1 + 0x2c) = puVar1;
    }
    else {
      SP::cMeshSimplifier::Simplify((int)puVar1);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00926640(param_1 + 0x1c);
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
void __cdecl __thiscall SP::cCityWalls::LoadModel(int param_1)

{
  if ((param_1 == 0) || (param_1 == 1)) {
    (**(code **)(*DAT_01603118 + 0x28))(0);
  }
  else if (param_1 - 3U < 0xb) {
    SP::cCityWalls::LoadModel((int)(&DAT_016032a8 + (param_1 + -3) * 0x150));
    return;
  }
  return;
}

// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
void __cdecl __thiscall SP::cCityWalls::LoadModel(int param_1)

{
  undefined *puVar1;
  
  if (0 < param_1) {
    do {
      (**(code **)(*DAT_01603118 + 0x28))(0);
      puVar1 = &DAT_016032a8;
      do {
        SP::cCityWalls::LoadModel((int)puVar1);
        puVar1 = puVar1 + 0x150;
      } while ((int)puVar1 < 0x1604118);
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
void __cdecl __thiscall SP::cCityWalls::LoadModel(int *param_1)

{
  undefined *puVar1;
  
  (**(code **)(*param_1 + 100))(0,DAT_01603118,0);
  DAT_01603118 = 0;
  puVar1 = &DAT_016032a8;
  do {
    SP::cCityWalls::LoadModel((int)puVar1);
    puVar1 = puVar1 + 0x150;
  } while ((int)puVar1 < 0x1604118);
  return;
}

// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
int __fastcall __thiscall SP::cCityWalls::LoadModel(int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120df7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  *(undefined4 *)(param_1 + 0x18) = 0;
  SP::cCityWalls::UpdateDome((void *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 **)(param_1 + 4) = &DAT_0154df28;
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __cdecl __thiscall SP::cCityWalls::Init(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de0a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(0x58,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    DAT_01603118 = (undefined4 *)0x0;
  }
  else {
    DAT_01603118 = FUN_006adb40(puVar1);
  }
  local_4 = 0xffffffff;
  puVar2 = DAT_01603118;
  (**(code **)(*param_1 + 100))(1,DAT_01603118,0,puVar1);
  FUN_006ada20(&DAT_016032a8,0x10);
  FUN_006ada20(&DAT_016033f8,0x40);
  FUN_006ada20(&DAT_01603548,0x20);
  ExceptionList = puVar2;
  return;
}

// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
undefined4 * __thiscall SP::cCityWalls::Init(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    SP::cCityWalls::Init(puVar1 + 1,param_1 + 1);
  }
  puVar1[0xf] = 0;
  ExceptionList = local_c;
  return puVar1;
}

// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __thiscall __thiscall SP::cCityWalls::Init(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char local_8 [4];
  uint local_4;
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = SP::cCityWalls::Init(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        SP::cCityWalls::UpdateDome(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[0xf] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[0xf];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}

// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __fastcall __thiscall SP::cCityWalls::Init(undefined4 *param_1)

{
                    // WARNING: Could not recover jumptable at 0x006ae027. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)*param_1 + 0x24))();
  return;
}

// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
undefined1 __fastcall __thiscall SP::cCityWalls::Init(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1[2] + 0x20))();
  (**(code **)(*param_1 + 4))();
  return uVar1;
}

// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
undefined1 __fastcall __thiscall SP::cCityWalls::Init(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1[2] + 0x24))();
  (**(code **)(*param_1 + 8))();
  return uVar1;
}

// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __fastcall __thiscall SP::cCityWalls::Init(int *param_1)

{
  if (*param_1 != 0) {
    SP::CreateCity(*param_1);
    return;
  }
  return;
}

// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __fastcall __thiscall SP::cCityWalls::Init(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e03e;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[4] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __fastcall __thiscall SP::cCityWalls::Init(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120e063;
  pvStack_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[3] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 8))();
  }
  *param_1 = &PTR_FUN_013effb8;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __fastcall __thiscall SP::cCityWalls::Init(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_SP::Audio::cEventModifierPrimitiveMouthType::ModifyEvent;
  param_1[1] = &PTR_LAB_014094b0;
  local_4 = 1;
  if (param_1[3] != 0) {
    SP::CreateCity(param_1[3]);
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
undefined4 __thiscall __thiscall SP::cCityWalls::Init(void *this,uint *param_1,undefined4 *param_2)

{
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  LONG LVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x10);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_01409448);
  local_4 = 0;
  cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x40),(int *)&param_1,param_1);
  if (param_1 != (uint *)((int)this + 0x44)) {
    puVar1 = (undefined4 *)param_1[7];
    *param_2 = puVar1;
    (**(code **)*puVar1)();
    local_4 = 0xffffffff;
    LVar2 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)LVar2 >> 8),1);
  }
  local_4 = 0xffffffff;
  uVar3 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}

// [PDB] SP::cCityWalls::SetPosition - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; const cSPVector3 *)
// [PDB] SP::cCityWalls::SetPosition - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; const cSPVector3 *)
undefined4 * __thiscall __thiscall SP::cCityWalls::SetPosition(void *this,undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar6 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar6 = *param_2 < (uint)piVar3[4];
      if ((*param_2 == piVar3[4]) && (bVar6 = param_2[2] < (uint)piVar3[6], param_2[2] == piVar3[6])
         ) {
        bVar6 = param_2[1] < (uint)piVar3[5];
      }
      if (bVar6) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar6) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_006ae700(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = FUN_009215c0(piVar3);
  }
  uVar1 = *puVar2;
  bVar6 = (uint)piVar4[4] < uVar1;
  if ((piVar4[4] == uVar1) && (bVar6 = (uint)piVar4[6] < puVar2[2], piVar4[6] == puVar2[2])) {
    bVar6 = (uint)piVar4[5] < puVar2[1];
  }
  if (!bVar6) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  if (piVar3 != (int *)((int)this + 4)) {
    bVar6 = uVar1 < (uint)piVar3[4];
    if ((uVar1 == piVar3[4]) && (bVar6 = puVar2[2] < (uint)piVar3[6], puVar2[2] == piVar3[6])) {
      bVar6 = puVar2[1] < (uint)piVar3[5];
    }
    if (!bVar6) {
      iVar5 = 1;
      goto LAB_006ae83e;
    }
  }
  iVar5 = 0;
LAB_006ae83e:
  piVar4 = FUN_006ae660(this,puVar2);
  FUN_009216a0(piVar4,piVar3,(undefined4 *)((int)this + 4),iVar5);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// [PDB] SP::cCityWalls::PreloadWallsFromAppearanceInfo - see headers/SP/cCityWalls.h
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::cCityWalls::PreloadWallsFromAppearanceInfo - see headers/SP/cCityWalls.h
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::cCityWalls::PreloadWallsFromAppearanceInfo(void *this,uint *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012144b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    param_2[2] = *param_1;
    param_2[3] = param_1[1];
    param_2[4] = param_1[2];
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x6c))(piVar1,1);
  }
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x10),(uint *)&DAT_01409448);
  uStack_4 = 0;
  cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x40),(int *)&param_2,param_1);
  if (param_2 != (int *)((int)this + 0x44)) {
    FUN_006ae590((void *)((int)this + 0x40),&param_2,param_2);
  }
  uStack_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x10));
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCityWalls::PreloadWallsFromAppearanceInfo - see headers/SP/cCityWalls.h
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::cCityWalls::PreloadWallsFromAppearanceInfo - see headers/SP/cCityWalls.h
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::cCityWalls::PreloadWallsFromAppearanceInfo(int param_1)

{
  void *pvVar1;
  int *piVar2;
  void *this;
  bool bVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012146b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  do {
    this = (void *)0x0;
    local_4 = 0;
    FUN_009221b0((void *)(param_1 + 0x10),(uint *)&DAT_01409448);
    bVar3 = *(int *)(param_1 + 0x54) != 0;
    if (bVar3) {
      pvVar1 = *(void **)(*(int *)(*(int *)(param_1 + 0x48) + 0x1c) + 0xc);
      if (pvVar1 != (void *)0x0) {
        SP::cCity::ExpandWalls((int)pvVar1);
        this = pvVar1;
      }
      piVar2 = *(int **)(param_1 + 0x48);
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
      FUN_00921580(piVar2);
      FUN_00921880(piVar2,(int *)(param_1 + 0x44));
      if ((int *)piVar2[7] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[7] + 4))();
      }
      if ((piVar2 < *(int **)(param_1 + 0x60)) || (*(int **)(param_1 + 100) <= piVar2)) {
        SP::cMeshSimplifier::Simplify((int)piVar2);
      }
      else {
        *piVar2 = *(int *)(param_1 + 0x58);
        *(int **)(param_1 + 0x58) = piVar2;
      }
    }
    SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x10));
    if (this != (void *)0x0) {
      FUN_00692400(this,'\x01');
    }
    local_4 = 0xffffffff;
    if (this != (void *)0x0) {
      SP::CreateCity((int)this);
    }
  } while (bVar3);
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCityWalls::PreloadWallsFromAppearanceInfo - see headers/SP/cCityWalls.h
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::cCityWalls::PreloadWallsFromAppearanceInfo - see headers/SP/cCityWalls.h
// [PDB] authentic signature: near_c void (void)
void * __fastcall __thiscall SP::cCityWalls::PreloadWallsFromAppearanceInfo(void *param_1)

{
  int local_14 [2];
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_14[0] = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(local_14,(int)param_1 + 0x2c,0x800,0x20,4);
  local_8 = (int)param_1 + 0x82c;
  local_4 = 0x20;
  local_c = (int)param_1 + 0x2c;
  SP::cCityWalls::Init(param_1,local_14);
  return param_1;
}

// [PDB] SP::cCityWalls::PreloadWallsFromAppearanceInfo - see headers/SP/cCityWalls.h
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::cCityWalls::PreloadWallsFromAppearanceInfo - see headers/SP/cCityWalls.h
// [PDB] authentic signature: near_c void (void)
uint __thiscall __thiscall SP::cCityWalls::PreloadWallsFromAppearanceInfo(void *this,int param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
  int *local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  cVar2 = '\0';
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(int *)(*(int *)((int)this + 0x10) + 0xc) != 0) {
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))
                      (*(int *)((int)this + 0x10),&local_10,*(undefined4 *)((int)this + 0x14),
                       *(undefined4 *)((int)this + 0x1c));
  }
  (**(code **)(**(int **)(*(int *)((int)this + 0x10) + 8) + 0x24))();
  uVar3 = *(uint *)((int)this + 0x10);
  piVar7 = *(int **)(uVar3 + 8);
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)(uVar3 + 8) = 0;
    uVar3 = (**(code **)(*piVar7 + 8))();
  }
  piVar7 = *(int **)((int)this + 0x10);
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    uVar3 = (**(code **)(*piVar7 + 8))();
  }
  if (cVar2 != '\0') {
    if (*(char *)((int)this + 0x24) == '\0') {
      local_10[2] = *(int *)((int)this + 0x18);
      local_10[3] = *(int *)((int)this + 0x1c);
      local_10[4] = *(int *)((int)this + 0x20);
    }
    else {
      puVar6 = (uint *)((int)this + 0x18);
      piVar7 = local_10;
      pvVar4 = (void *)SP::cBuildingCityHall::GetClassId();
      SP::cCityWalls::PreloadWallsFromAppearanceInfo(pvVar4,puVar6,piVar7);
    }
    uVar5 = SP::cCityWalls::Init(param_1,local_10);
    uVar1 = (undefined1)uVar5;
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      uVar5 = (**(code **)(*local_10 + 4))();
    }
    ExceptionList = pvStack_c;
    return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
  }
  if (*(char *)((int)this + 0x24) != '\0') {
    piVar7 = (int *)0x0;
    puVar6 = (uint *)((int)this + 0x18);
    pvVar4 = (void *)SP::cBuildingCityHall::GetClassId();
    uVar3 = SP::cCityWalls::PreloadWallsFromAppearanceInfo(pvVar4,puVar6,piVar7);
  }
  local_4 = 0xffffffff;
  if (local_10 != (int *)0x0) {
    uVar3 = (**(code **)(*local_10 + 4))();
  }
  ExceptionList = pvStack_c;
  return uVar3 & 0xffffff00;
}

// [PDB] SP::cCityWalls::PreloadWallsFromAppearanceInfo - see headers/SP/cCityWalls.h
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::cCityWalls::PreloadWallsFromAppearanceInfo - see headers/SP/cCityWalls.h
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::cCityWalls::PreloadWallsFromAppearanceInfo(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e08e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_SP::Audio::cEventModifierPrimitiveMouthType::ModifyEvent;
  param_1[1] = &PTR_LAB_014094cc;
  local_4 = 2;
  FUN_006ae600(param_1 + 0x10,(undefined4 *)param_1[0x13]);
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 4));
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

