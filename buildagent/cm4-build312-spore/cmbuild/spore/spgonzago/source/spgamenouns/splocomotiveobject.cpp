void eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_void_cdecl_SP::tSteeringData(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0x4c);
        FUN_0070f520(*(int **)(iVar3 + 0x24),*(int **)(iVar3 + 0x28));
        iVar2 = *(int *)(iVar3 + 0x24);
        if ((iVar2 != 0) && (iVar2 != *(int *)(iVar3 + 0x34))) {
          SP::cMeshSimplifier::Simplify(iVar2);
        }
        SP::cMeshSimplifier::Simplify(iVar3);
        iVar3 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}


undefined4 __fastcall eastl::copy_impl_1_std::random_access_iterator_tag_::do_copy_void_cdecl_SP::tSteeringData(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_00711d10(param_1);
  SP::cInterCityRoad::MakePathData((byte *)(param_1 + 0x1b8));
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0xc))();
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x14) + 8);
    *(undefined4 *)(param_1 + 0x14) = 0;
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar3 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
  SP::cSPCreatureSpeciesMission::RefreshCreatureMissionProps();
  iVar3 = 1;
  do {
    SP::cEmpire::AsInterface(iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  iVar3 = 1;
  do {
    uVar2 = FUN_006fc6a0(iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


// [PDB] SP::tNavigationGoal::GetFinalDestination - see headers/SP/tNavigationGoal.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: const SP::tNavigationGoal *; void)
// [PDB] SP::tNavigationGoal::GetFinalDestination - see headers/SP/tNavigationGoal.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: const SP::tNavigationGoal *; void)
const cSPVector3 * __fastcall __thiscall SP::tNavigationGoal::GetFinalDestination(const SP::tNavigationGoal *param_1)

{
  bool bVar1;
  void *this;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int local_c [3];
  
  this = DAT_015fd918;
  iVar4 = FUN_006a2660(DAT_015fd918,0x1a34e253);
  iVar5 = FUN_006a2660(this,0xe1408308);
  if ((iVar5 < 0) || (iVar4 <= iVar5)) {
    param_1[0x80] = iVar4;
  }
  else {
    param_1[0x80] = iVar5;
  }
  if (param_1[0x60] != 0) {
    FUN_00711d10((int)param_1);
    FUN_006fd7b0();
  }
  local_c[0] = param_1[0x80];
  local_c[1] = 0x469a3f7;
  local_c[2] = DAT_01535f60;
  piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
  iVar4 = (**(code **)(*piVar6 + 0x58))(local_c);
  if (iVar4 != 0) {
    cVar2 = (**(code **)(*param_1 + 0x80))(iVar4);
    cVar3 = (**(code **)(*param_1 + 0x78))(iVar4);
    if ((cVar3 == '\0') || (cVar2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    uVar7 = (**(code **)(*param_1 + 0x7c))(iVar4);
    if (((char)uVar7 != '\0') && (bVar1)) {
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  }
  uVar8 = SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::ClearGameDataVector((LPCWSTR)
                       "Could not find a needed package.\n\nThe data directory is missing or corrupt."
                       ,0x3ec,1,(byte *)0x0);
  return uVar8 & 0xffffff00;
}




// [PDB] eastl::insertion_sort<EA::AutoRefCount<SP::cSpatialObject> *>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *)
// [PDB] eastl::insertion_sort<EA::AutoRefCount<SP::cSpatialObject> *>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *)
void * eastl::insertion_sort_EA::AutoRefCount_SP::cSpatialObject(undefined4 *param_1)

{
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x50,"Graphics",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_007127d0(this,param_1);
  }
  *(undefined4 *)((int)this + 0x4c) = 0;
  ExceptionList = local_c;
  return this;
}


// [PDB] SP::FindShortestSegmentBetweenTwoLines
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *)
// [PDB] SP::FindShortestSegmentBetweenTwoLines
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *, cSPVector3 *)
uint __thiscall __thiscall SP::FindShortestSegmentBetweenTwoLines(void *this,uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint **ppuVar3;
  undefined1 *puVar4;
  uint *puVar5;
  LPCRITICAL_SECTION this_00;
  uint uVar6;
  uint local_34;
  void *local_30;
  LPCRITICAL_SECTION local_2c;
  uint *local_28;
  undefined4 *local_24;
  uint *local_20;
  int *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_01210018;
  local_14 = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 600);
  ExceptionList = &local_14;
  local_2c = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_0140c860);
  local_30 = (void *)((int)this + 0x194);
  local_c = 0;
  FUN_00645ed0(local_30,&local_20,&param_1);
  if (local_20 == *(uint **)(*(int *)((int)this + 0x198) + *(int *)((int)this + 0x19c) * 4)) {
    do {
      uVar6 = *(uint *)((int)this + 0x240);
      *(uint *)((int)this + 0x240) = uVar6 + 1;
      uVar2 = *(uint *)((int)this + 0x17c);
      puVar1 = (undefined4 *)(*(int *)((int)this + 0x178) + (uVar6 % uVar2) * 4);
      for (puVar5 = (uint *)*puVar1; puVar5 != (uint *)0x0; puVar5 = (uint *)puVar5[0x13]) {
        if (uVar6 == *puVar5) {
          local_28 = puVar5;
          local_24 = puVar1;
          ppuVar3 = &local_28;
          goto LAB_00712edc;
        }
      }
      local_1c = (int *)(*(int *)((int)this + 0x178) + uVar2 * 4);
      local_20 = (uint *)*local_1c;
      ppuVar3 = &local_20;
LAB_00712edc:
    } while (*ppuVar3 != *(uint **)(*(int *)((int)this + 0x178) + uVar2 * 4));
    local_34 = uVar6;
    puVar4 = (undefined1 *)FUN_007129e0((void *)((int)this + 0x174),&local_34);
    *(undefined4 *)(puVar4 + 0x1c) = param_2;
    *puVar4 = 1;
    *(uint *)(puVar4 + 4) = param_1;
    *(uint *)(puVar4 + 0x18) = uVar6;
    puVar5 = (uint *)SP::cGameplayMarker::AddDebugInfo(local_30,&param_1);
    *puVar5 = uVar6;
    this_00 = local_2c;
  }
  else {
    uVar6 = local_20[1];
  }
  local_c = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_14;
  return uVar6;
}


// [PDB] SP::FindLineIntersection
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *)
// [PDB] SP::FindLineIntersection
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *)
uint __thiscall __thiscall SP::FindLineIntersection(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined **ppuVar4;
  char cVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  LONG LVar9;
  uint uVar10;
  LPCRITICAL_SECTION unaff_EBX;
  int unaff_EBP;
  int iVar11;
  undefined4 uStack_ac;
  int *piVar12;
  void *pvStack_94;
  undefined **local_90;
  int *piStack_8c;
  uint uStack_88;
  uint uStack_84;
  void *local_80;
  void *local_7c;
  int *piStack_78;
  int local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  void *pvStack_24;
  int iStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210081;
  pvStack_c = ExceptionList;
  local_80 = (void *)((int)this + 600);
  uStack_ac = 0x7130a9;
  ExceptionList = &pvStack_c;
  local_7c = this;
  FUN_009221b0(local_80,(uint *)&DAT_0140c860);
  piVar6 = *(int **)((int)this + 0x204);
  local_4 = 0;
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x204) = 0;
    (**(code **)(*piVar6 + 4))();
  }
  local_5c = *(int *)((int)this + 0x200);
  local_68 = local_5c >> 0x1f;
  local_58 = 0x2f4e681b;
  local_54 = DAT_01535f64;
  local_90 = (undefined **)0x0;
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
  ppuVar4 = local_90;
  if (local_90 != (undefined **)0x0) {
    local_90 = (undefined **)0x0;
    (**(code **)(*ppuVar4 + 4))();
  }
  piVar12 = (int *)0x0;
  uStack_ac = 0;
  cVar5 = (**(code **)(*piVar6 + 0x1c))(&local_5c,&local_90,0,param_1);
  if (cVar5 != '\0') {
    if (piVar12 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar12 + 0xc))(0x2f4e681b);
    }
    piVar1 = *(int **)((int)this + 0x204);
    if (piVar6 != piVar1) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)();
      }
      *(int **)((int)this + 0x204) = piVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  if (*(int *)((int)this + 0x204) == 0) {
    iStack_1c = (uint)iStack_1c._1_3_ << 8;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))();
    }
  }
  else {
    local_68 = *(int *)((int)this + 0x200);
    local_80 = (void *)(local_68 >> 0x1f);
    uStack_64 = 0x469a3f7;
    uStack_60 = DAT_01535f60;
    iStack_1c._0_1_ = 2;
    cVar5 = (**(code **)(*param_1 + 0x34))(&local_68,&stack0xffffff5c,1,6,1,0);
    if (cVar5 == '\0') {
      iStack_1c = (uint)iStack_1c._1_3_ << 8;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))();
      }
    }
    else {
      piVar6 = (int *)(**(code **)(_DAT_00000000 + 0x18))();
      piStack_8c = piVar6;
      FUN_0093a780(piVar6,(uint *)&local_7c,1,0);
      if (local_7c == (void *)0x0) {
        local_90 = (undefined **)0x0;
        piStack_78 = (int *)FUN_0067dd60();
        FUN_0093a780(piVar6,(uint *)&stack0xffffff64,1,0);
        while (unaff_EBP != -1) {
          pbVar7 = (byte *)FUN_007129e0((void *)((int)this + 0x174),(uint *)&stack0xffffff64);
          *(int *)(pbVar7 + 0x18) = unaff_EBP;
          FUN_0093a6c0(piVar6,pbVar7,1);
          FUN_0093a6c0(piVar6,(int)&uStack_ac + 3,1);
          SP::cInterCityRoad::MakePathData(pbVar7 + 0x20,uStack_ac >> 0x18);
          uVar10 = uStack_ac >> 0x18;
          iVar11 = 0;
          if (uVar10 != 0) {
            do {
              FUN_0093a780(piVar6,&uStack_84,1,0);
              FUN_0093a780(piVar6,&uStack_88,1,0);
              iVar2 = *(int *)(pbVar7 + 0x20);
              iVar8 = (**(code **)(*piStack_78 + 0x20))(uStack_84,uStack_88,0);
              FUN_00576650((void *)(iVar2 + iVar11 * 4),iVar8);
              iVar11 = iVar11 + 1;
              piVar6 = piStack_8c;
            } while (iVar11 < (int)uVar10);
          }
          iVar11 = 0;
          pbVar3 = pbVar7;
          if (*pbVar7 != 0) {
            do {
              local_5c = 0;
              local_58 = 0;
              uStack_50 = 0;
              uStack_4c = 0;
              uStack_48 = 0;
              local_54 = 0;
              _eh_vector_constructor_iterator_(&uStack_44,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
              uStack_44 = 0;
              uStack_40 = 1;
              iStack_1c._0_1_ = 3;
              FUN_011e28e0(*(void **)(*(int *)((int)pvStack_94 + 0x204) + 0x18),local_90,&local_5c);
              if (local_5c == 0x2000b) {
                *(undefined4 *)(pbVar3 + 4) = local_58;
              }
              local_90 = (undefined **)((int)local_90 + 1);
              iStack_1c._0_1_ = 2;
              _eh_vector_destructor_iterator_(&uStack_44,8,4,anonymous_namespace_::ParsePaintUnsigned);
              iVar11 = iVar11 + 1;
              pbVar3 = pbVar3 + 4;
            } while (iVar11 < (int)(uint)*pbVar7);
          }
          if (*(int *)(pbVar7 + 0x20) != *(int *)(pbVar7 + 0x24)) {
            *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
            piVar1 = *(int **)((int)pvStack_94 + 0x248);
            iStack_1c._0_1_ = 4;
            if (piVar1 < *(int **)((int)pvStack_94 + 0x24c)) {
              *(int **)((int)pvStack_94 + 0x248) = piVar1 + 1;
              if (piVar1 != (int *)0x0) {
                *piVar1 = (int)pbVar7;
                *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
              }
            }
            else {
              FUN_007103e0((void *)((int)pvStack_94 + 0x244),piVar1,(int *)&stack0xffffff60);
            }
            iStack_1c._0_1_ = 2;
            if ((pbVar7 != (byte *)0x0) && (1 < *(int *)(pbVar7 + 0x14))) {
              *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + -1;
            }
          }
          FUN_0093a780(piVar6,(uint *)&stack0xffffff64,1,0);
          this = pvStack_94;
        }
        (**(code **)(_DAT_00000000 + 0x24))();
        iStack_1c = (uint)iStack_1c._1_3_ << 8;
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 4))();
        }
        iStack_1c = 0xffffffff;
        LVar9 = SP::cGenesisDeviceToolStrategy::DoToolAction(unaff_EBX);
        ExceptionList = pvStack_24;
        return CONCAT31((int3)((uint)LVar9 >> 8),1);
      }
      iStack_1c = (uint)iStack_1c._1_3_ << 8;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))();
      }
    }
  }
  iStack_1c = 0xffffffff;
  uVar10 = SP::cGenesisDeviceToolStrategy::DoToolAction(unaff_EBX);
  ExceptionList = pvStack_24;
  return uVar10 & 0xffffff00;
}

















// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
// [PDB] SP::cLocomotiveObject::EvaluateForces - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cLocomotiveObject *; SP::tSteeringData *)
cSPVector3 __thiscall __thiscall SP::cLocomotiveObject::EvaluateForces(SP::cLocomotiveObject *this, SP::tSteeringData *param_1)

{
  SP::cLocomotiveObject::EvaluateForces(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

























// [PDB] SP::cLocomotiveObject::IsNearGoal - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::IsNearGoal - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cLocomotiveObject *; void)
bool8 __fastcall __thiscall SP::cLocomotiveObject::IsNearGoal(const SP::cLocomotiveObject *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121025c;
  local_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0xbc);
  local_4 = 2;
  ExceptionList = &local_c;
  if ((iVar1 != 0) && (ExceptionList = &local_c, *(int *)(iVar1 + -4) != 0)) {
    ExceptionList = &local_c;
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xa8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x80),0x14,2,SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64);
  local_4 = CONCAT31(local_4._1_3_,1);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x30),0x14,4,SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64);
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  ExceptionList = local_c;
  return;
}




// [PDB] SP::cLocomotiveObject::IsNearGoal - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::IsNearGoal - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cLocomotiveObject *; void)
void __cdecl __thiscall SP::cLocomotiveObject::IsNearGoal(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar3 = piVar3 + 1, piVar3 != param_2) {
      iVar1 = *piVar3;
      for (piVar5 = piVar3; piVar5 != param_1; piVar5 = piVar5 + -1) {
        iVar2 = piVar5[-1];
        uVar4 = SP::cLocomotiveObject::IsNearGoal(&stack0x0000000c,iVar1,iVar2);
        if ((char)uVar4 == '\0') break;
        *piVar5 = iVar2;
      }
      *piVar5 = iVar1;
    }
  }
  return;
}




// [PDB] eastl::lower_bound<EA::AutoRefCount<SP::cSpatialObject> *,SP::cSpatialObject *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSpatialObject> * (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, SP::cSpatialObject * *)
// [PDB] eastl::lower_bound<EA::AutoRefCount<SP::cSpatialObject> *,SP::cSpatialObject *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSpatialObject> * (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, SP::cSpatialObject * *)
void eastl::lower_bound_EA::AutoRefCount_SP::cSpatialObject_SP::cSpatialObject(int *param_1,int *param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x14) {
    iVar1 = param_1[0xf];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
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
  }
  return;
}


// [PDB] eastl::pop_heap<EA::AutoRefCount<SP::cSpatialObject> *>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *)
// [PDB] eastl::pop_heap<EA::AutoRefCount<SP::cSpatialObject> *>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *)
void __fastcall eastl::pop_heap_EA::AutoRefCount_SP::cSpatialObject(int *param_1)

{
  int iVar1;
  
  eastl::lower_bound_EA::AutoRefCount_SP::cSpatialObject_SP::cSpatialObject((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}























// [PDB] eastl::quick_sort_impl<EA::AutoRefCount<SP::cSpatialObject> *,int>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, int)
// [PDB] eastl::quick_sort_impl<EA::AutoRefCount<SP::cSpatialObject> *,int>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, int)
int * __cdecl eastl::quick_sort_impl_EA::AutoRefCount_SP::cSpatialObject_int(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x34) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00716110((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0xd0;
  }
  ExceptionList = local_c;
  return param_1;
}


int * __cdecl eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_::DoInsertFromIterator_EA::AutoRefCount_SP::cSpatialObject(int *param_1,int *param_2,int *param_3,int param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x14) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_007162b0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x50;
  }
  ExceptionList = local_c;
  return param_1;
}


void __cdecl eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_::DoInsertFromIterator_EA::AutoRefCount_SP::cSpatialObject(void *param_1,int param_2,int *param_3)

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
      FUN_007162b0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x50);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}


void * __cdecl eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_::DoInsertFromIterator_EA::AutoRefCount_SP::cSpatialObject(undefined4 *param_1,undefined4 *param_2,void *param_3)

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
      FUN_00716110(param_3,param_1);
    }
    param_1 = param_1 + 0x34;
    param_3 = (void *)((int)param_3 + 0xd0);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}





// [PDB] eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>::insert<EA::AutoRefCount<SP::cSpatialObject> *> - see headers/eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator>::insert<EA::AutoRefCount<SP::cSpatialObject> *> - see headers/eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_::insert_EA::AutoRefCount_SP::cSpatialObject(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x18;
  if (uVar3 < param_1) {
    local_18 = 0xffffffff;
    local_14 = 0xffffffff;
    local_10 = 0xffffffff;
    local_c = 0xffffffff;
    local_8 = 0xffffffff;
    local_4 = 0xffffffff;
    FUN_00722580(this,puVar2,param_1 - uVar3,&local_18);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x18);
  anonymous_namespace_::sHighestRowThatHasAnimals(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}


// [PDB] SP::ReadSTLSequenceT<spstl::sp_fixed_vector<EA::AutoRefCount<SP::cSpatialObject>,128> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<spstl::sp_fixed_vector<EA::AutoRefCount<SP::cSpatialObject>,128> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __thiscall SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cSpatialObject_128(SP::cIObjectDatabaseIStream *param_1, void *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 0x8c) {
    FUN_0041f940(param_1);
  }
  return;
}














