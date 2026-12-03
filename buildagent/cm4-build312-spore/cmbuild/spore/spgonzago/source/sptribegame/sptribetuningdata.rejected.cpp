// [PDB] SP::cTribeTuningData::Init - see headers/SP/cTribeTuningData.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeTuningData *; void)
// [PDB] SP::cTribeTuningData::Init - see headers/SP/cTribeTuningData.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeTuningData *; void)
void __thiscall __thiscall SP::cTribeTuningData::Init(void *this,int *param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  
  cVar3 = (**(code **)(*param_1 + 0x24))(*(undefined4 *)((int)this + 8),&param_1);
  if (cVar3 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 9) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar4 = (undefined4 *)*unaff_ESI;
      }
    }
    else {
      puVar4 = &DAT_015d9c68;
    }
    *(undefined4 *)this = *puVar4;
  }
  iVar2 = *(int *)((int)this + 4);
  if (*(int *)(iVar2 + 0x30) != 0) {
    iVar5 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(*(int *)(iVar2 + 0x30));
    *(int *)((int)this + 0xc) = *(int *)(iVar2 + 0x34) + iVar5;
    return;
  }
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(iVar2 + 0x34);
  return;
}

// [PDB] SP::cTribeTuningData::Init - see headers/SP/cTribeTuningData.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeTuningData *; void)
// [PDB] SP::cTribeTuningData::Init - see headers/SP/cTribeTuningData.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeTuningData *; void)
uint __thiscall __thiscall SP::cTribeTuningData::Init(void *this,undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  IDropTargetVtbl *pIVar11;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar12;
  undefined **ppuVar13;
  int *piVar14;
  void *pvStack_3c;
  int *piStack_38;
  undefined4 *puStack_34;
  undefined4 *local_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  byte bStack_24;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216a62;
  pvStack_c = ExceptionList;
  piVar12 = (int *)0x0;
  ExceptionList = &pvStack_c;
  local_30 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  local_4 = 0;
  if (local_30 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0068db70(local_30);
  }
  local_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x28) = puVar2;
  FUN_0067e080(puVar2);
  local_30 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x70,&DAT_013ebc58,0);
  local_4 = 1;
  if (local_30 != (undefined4 *)0x0) {
    piVar12 = SP::cCity::_cCity(local_30);
  }
  piVar5 = *(int **)((int)this + 0x24);
  local_4 = 0xffffffff;
  if (piVar12 != piVar5) {
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))();
    }
    *(int **)((int)this + 0x24) = piVar12;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
  }
  FUN_006964c0(*(void **)((int)this + 0x24),param_1);
  SP::cBuildingHouse::GetIID(*(undefined4 *)((int)this + 0x24));
  uVar3 = FUN_0068c0d0();
  *(undefined4 *)((int)this + 0x38) = uVar3;
  FUN_006895c0(uVar3);
  (**(code **)(**(int **)((int)this + 0x38) + 0x10))();
  uVar4 = FUN_0092b300(param_1,(ushort *)L"dumptelemetry",'\0',(undefined4 *)0x0,(undefined *)0x0);
  local_30 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  local_4 = 2;
  if (local_30 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = SP::cCityDisplayStrategy::DrawLayer(local_30);
  }
  puVar6 = *(undefined4 **)((int)this + 0x48);
  local_4 = 0xffffffff;
  if (puVar2 != puVar6) {
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)puVar2[2])();
    }
    *(undefined4 **)((int)this + 0x48) = puVar2;
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)(puVar6[2] + 4))();
    }
  }
  (**(code **)(**(int **)((int)this + 0x48) + 4))();
  FUN_0067e0b0(*(undefined4 *)((int)this + 0x48));
  FUN_007eaf20(*(void **)((int)this + 0x48),uVar4 != 0xffffffff);
  (**(code **)*DAT_015fd918)();
  FUN_006bae50();
  piVar5 = SP::cCityWalls::GetRayImpactPoint();
  piVar12 = *(int **)((int)this + 0x2c);
  if (piVar5 != piVar12) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
    *(int **)((int)this + 0x2c) = piVar5;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))();
    }
  }
  SP::cBuildingIndustry::SetContextualCursor(*(undefined4 *)((int)this + 0x2c));
  puVar2 = (undefined4 *)(uint)*(byte *)((int)this + 0x159);
  (**(code **)(**(int **)((int)this + 0x2c) + 8))();
  (**(code **)(**(int **)((int)this + 0x2c) + 0xc))();
  SP::cTribeModeStrategy::HandleMessage();
  puStack_34 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1cc,&DAT_013ebc58,0);
  puStack_8 = (undefined1 *)0x3;
  if (puStack_34 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = FUN_0094c260(puStack_34);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  SetStarPattern(puVar6);
  piVar12 = (int *)SetStarPattern();
  (**(code **)(*piVar12 + 4))();
  puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(400,&DAT_013ebc58,0);
  puStack_8 = (undefined1 *)0x4;
  puStack_34 = puVar6;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    uVar3 = SP::cUFOLocomotion::UpdateIdleHover();
    puVar6 = SP::InitCitizenForGate(puVar6,uVar3);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  eastl::vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::back(puVar6);
  cVar1 = '\x01';
  ppuVar13 = &PTR_PTR_0153fb2c;
  pvVar7 = (void *)eastl::vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::empty();
  eastl::fixed_vector_allocator_12_100_4_0_1_::fixed_vector_allocator_12_100_4_0_1(pvVar7,(int)ppuVar13,cVar1);
  iVar8 = eastl::vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::empty();
  SP::cCityVisualizer::SetupCultureStages(iVar8);
  pcVar9 = SP::cTribeInputStrategy::HandleMessage();
  pvVar7 = (void *)eastl::vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::empty();
  eastl::vector_SP::cActionCircle_eastl::sp_vector_allocator_::back(pvVar7,(int)pcVar9);
  FUN_006b1d40(*(char *)((int)this + 0x159) == '\0');
  eastl::vector_cSPVector3_eastl::sp_vector_allocator_::vector_cSPVector3_eastl::sp_vector_allocator();
  piVar12 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  local_30 = (undefined4 *)0xd9bd3ca1;
  puStack_2c = &DAT_00b1b104;
  uStack_28 = 0x11ac192;
  piVar14 = (int *)&DAT_00b1b104;
  piStack_38 = piVar12;
  piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x48))(&DAT_00b1b104,0xffffffff);
  uVar4 = FUN_0092b300(param_1,(ushort *)L"safe",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (((uVar4 == 0xffffffff) && (piVar12 != (int *)0x0)) && (piVar5 != (int *)0x0)) {
    unaff_ESI = (int *)0x0;
    puStack_10 = (undefined4 *)0x5;
    cVar1 = (**(code **)(*piVar12 + 0x34))(&piStack_38,&stack0xffffffb8,1,3,1,0);
    if (cVar1 != '\0') {
      piVar12 = *(int **)((int)this + 0xcc);
      if (piVar12 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xcc) = 0;
        (**(code **)(*piVar12 + 4))();
      }
      (**(code **)(*piVar5 + 0x1c))(0,(undefined4 *)((int)this + 0xcc),0,puStack_34);
      (**(code **)(*piVar14 + 0x24))();
    }
    puStack_10 = (undefined4 *)0xffffffff;
  }
  piVar12 = (int *)0x0;
  if ((*(int **)((int)this + 0xcc) != (int *)0x0) &&
     ((((cVar1 = (**(code **)(**(int **)((int)this + 0xcc) + 0x24))(0x4754439,&stack0xffffffb8),
        cVar1 == '\0' || (*(short *)((int)unaff_ESI + 0x12) != 10)) ||
       (piVar5 = FUN_0041ea00(unaff_ESI), *piVar5 != 9)) &&
      (piVar5 = *(int **)((int)this + 0xcc), piVar5 != (int *)0x0)))) {
    *(undefined4 *)((int)this + 0xcc) = 0;
    (**(code **)(*piVar5 + 4))();
  }
  piVar5 = *(int **)((int)this + 0xcc);
  pvStack_3c = (void *)CONCAT31(pvStack_3c._1_3_,piVar5 == (int *)0x0);
  if (piVar5 == (int *)0x0) {
    unaff_ESI = (int *)SP::cMeshSimplifier::Simplify(0x38,&DAT_013ebc58,0);
    puStack_10 = (undefined4 *)0x6;
    if (unaff_ESI != (int *)0x0) {
      piVar12 = (int *)FUN_006a1c40(unaff_ESI);
    }
    piVar5 = *(int **)((int)this + 0xcc);
    puStack_10 = (undefined4 *)0xffffffff;
    if (piVar12 != piVar5) {
      if (piVar12 != (int *)0x0) {
        (**(code **)*piVar12)();
      }
      *(int **)((int)this + 0xcc) = piVar12;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    iVar8 = *(int *)((int)this + 0xcc);
    *(int **)(iVar8 + 8) = piStack_38;
    *(undefined4 **)(iVar8 + 0xc) = puStack_34;
    *(undefined4 **)(iVar8 + 0x10) = local_30;
    puStack_10 = (undefined4 *)&DAT_00000007;
    cVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x2c))(0x4483e856,0,&stack0xffffffbc);
    if (cVar1 == '\0') {
      SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::ClearGameDataVector((LPCWSTR)
                   "Could not find the default preferences.\n\nThe data directory is missing or corrupt."
                   ,0x3ec,0,(byte *)0x0);
    }
    else {
      (**(code **)(**(int **)((int)this + 0xcc) + 0x2c))(puVar2);
    }
    uStack_28 = 0;
    FUN_00427fd0(&piStack_38,(undefined4 *)&DAT_0141390c);
    uStack_1c = 8;
    (**(code **)(**(int **)((int)this + 0xcc) + 0x14))(0x4754439,&piStack_38);
    uStack_18 = CONCAT31(uStack_18._1_3_,7);
    if ((bStack_24 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&puStack_34,'\0');
    }
    uStack_18 = 0xffffffff;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))();
    }
  }
  else {
    cVar1 = (**(code **)(*piVar5 + 0x24))(0x43f2ae3,&stack0xffffffb8);
    if (((cVar1 == '\0') || (*(short *)((int)puVar2 + 0x12) != 1)) ||
       (pcVar9 = (char *)FUN_0041e920(puVar2), *pcVar9 == '\0')) goto LAB_007e6d96;
    FUN_006b2400(0x11ac1ac);
    (**(code **)(**(int **)((int)this + 0xcc) + 0x18))(0x43f2ae3);
  }
  param_1 = puStack_10;
  if (unaff_ESI != (int *)0x0) {
    eastl::copy_backward_generic_iterator_0_0_::do_copy_EA::AutoRefCount_SP::cTribeHut_EA::AutoRefCount_SP::cTribeHut(*(int *)((int)this + 0xcc),L"Preferences",unaff_ESI);
    param_1 = puStack_10;
  }
LAB_007e6d96:
  SP::cBuildingIndustry::GetIID(*(undefined4 *)((int)this + 0xcc));
  puStack_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013ebc58,0);
  uStack_18 = 9;
  if (puStack_10 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)hkBvAgent::warpTime(puStack_10);
  }
  uStack_18 = 0xffffffff;
  *(undefined4 **)((int)this + 0x4c) = puVar6;
  FUN_007db650(puVar6);
  FUN_0067e0d0(*(undefined4 *)((int)this + 0x4c));
  puStack_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x37c,&DAT_013ebc58,0);
  uStack_18 = 10;
  if (puStack_10 == (undefined4 *)0x0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = SP::nSpaceCheats::cCommandMission::Execute(puStack_10);
  }
  *(int **)((int)this + 0x18) = piVar12;
  uStack_18 = 0xffffffff;
  (**(code **)(*piVar12 + 4))();
  SP::nSpaceCheats::cCommandMission::Execute(*(undefined4 *)((int)this + 0x18));
  SP::cBuildingIndustry::GetPlaceConfirmedIconEffect(*(undefined4 *)((int)this + 0x18));
  puStack_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x98,&DAT_013ebc58,0);
  uStack_18 = 0xb;
  if (puStack_10 == (undefined4 *)0x0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = (int *)FUN_00849a40(puStack_10);
  }
  *(int **)((int)this + 0x10) = piVar12;
  uStack_18 = 0xffffffff;
  (**(code **)(*piVar12 + 0x68))(*(undefined4 *)((int)this + 0x14));
  (**(code **)(**(int **)((int)this + 0x10) + 4))();
  uVar4 = 0x2a;
  if (DAT_0153fb34 != '\0') {
    uVar4 = 0x6a;
  }
  uVar10 = FUN_0092b300(param_1,(ushort *)L"flock",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar10 != 0xffffffff) {
    uVar4 = uVar4 | 0x80;
  }
  (**(code **)(**(int **)((int)this + 0x10) + 0x28))(uVar4);
  (**(code **)(**(int **)((int)this + 0x10) + 0x20))(0xe);
  FUN_0067dee0(*(undefined4 *)((int)this + 0x10));
  pIVar11 = (IDropTargetVtbl *)(**(code **)(**(int **)((int)this + 0x10) + 0x94))((int)this + 0x54);
  FUN_006bbb60(pIVar11);
  piVar5 = SP::cSpaceDefenseMissile::Explode();
  piVar12 = *(int **)((int)this + 0x5c);
  if (piVar5 != piVar12) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
    *(int **)((int)this + 0x5c) = piVar5;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))();
    }
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0x5c) + 8))();
  if (cVar1 != '\0') {
    *(undefined4 *)((int)this + 0xb8) = 0;
    *(undefined4 *)((int)this + 0xbc) = 0;
    SP::cCheatObjectManager::InitGonzagoSubsystem();
    FUN_00689510(0);
    piVar5 = (int *)FUN_007e57c0();
    piVar12 = *(int **)((int)this + 0x34);
    if (piVar5 != piVar12) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)();
      }
      *(int **)((int)this + 0x34) = piVar5;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))();
      }
    }
    if (*(int **)((int)this + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x34) + 0x10))(0);
      SP::cBuildingIndustry::Write(*(undefined4 *)((int)this + 0x34));
    }
    piVar5 = FUN_007cc390();
    piVar12 = *(int **)((int)this + 0x3c);
    if (piVar5 != piVar12) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)();
      }
      *(int **)((int)this + 0x3c) = piVar5;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))();
      }
    }
    (**(code **)(**(int **)((int)this + 0x3c) + 0xc))(param_1,puVar2);
    SP::cBuildingIndustry::Write(*(undefined4 *)((int)this + 0x3c));
    (**(code **)(**(int **)((int)this + 0x3c) + 0x1c))(0x9a06678c,0);
    uVar4 = FUN_0092b300(param_1,(ushort *)L"vSync",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar4 != 0xffffffff) {
      FUN_006a17e0(DAT_015fd918,0xd77e97,1);
    }
    uVar4 = FUN_0092b300(param_1,(ushort *)L"noVSync",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar4 != 0xffffffff) {
      FUN_006a17e0(DAT_015fd918,0xd77e97,0);
    }
    SP::cCivilization::UpdateAlliance();
    uVar3 = SP::cBuildingIndustry::GetDeletedIconEffect(this);
    ExceptionList = pvStack_3c;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar4 = SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::ClearGameDataVector((LPCWSTR)
                       "Could not start the renderer.\nPlease ensure your display is set to 32 bits."
                       ,0x3e9,2,(byte *)0x0);
  ExceptionList = puStack_2c;
  return uVar4 & 0xffffff00;
}

// [PDB] SP::cTribeTuningData::Init - see headers/SP/cTribeTuningData.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeTuningData *; void)
// [PDB] SP::cTribeTuningData::Init - see headers/SP/cTribeTuningData.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeTuningData *; void)
undefined4 * __thiscall __thiscall SP::cTribeTuningData::Init(void *this,int *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216a7b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)this = param_3;
  *(int **)((int)this + 4) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)();
  }
  local_4 = 0;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = 0;
  if (param_1 != (int *)0x0) {
    SP::cTribeTuningData::Init(this,param_1);
  }
  ExceptionList = pvStack_c;
  return this;
}

