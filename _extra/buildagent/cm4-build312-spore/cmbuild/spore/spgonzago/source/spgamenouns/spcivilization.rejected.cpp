// [PDB] SP::cCity::ClearBuyPercent - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::ClearBuyPercent - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 * __thiscall __thiscall SP::cCity::ClearBuyPercent(void *this,byte param_1)

{
  SP::cCityWalls::PreloadWallsFromAppearanceInfo(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCivilization::IsPlayerOwned - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; void)
// [PDB] SP::cCivilization::IsPlayerOwned - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; void)
uint __thiscall __thiscall SP::cCivilization::IsPlayerOwned(void *this,void *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_14;
  undefined4 *puStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120e0dc;
  pvStack_c = ExceptionList;
  local_14 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x10) + 8) + 0x18))();
  iVar4 = (**(code **)(*piVar3 + 0x1c))();
  iVar5 = (**(code **)(*piVar3 + 0xc))();
  iVar6 = 0;
  if (iVar5 == 0x347223d2) {
    SP::cCityWalls::Init(&local_14,piVar3[1]);
    iVar6 = local_14;
    if (!(local_14 == 0)) {
  }
  else {
    }
    iVar5 = (**(code **)(*piVar3 + 0xc))();
    if (iVar5 == 0x12e4a891) {
      iVar6 = SP::nSpaceCheats::cCommandSpace::Execute((int)(piVar3 + -8));
      SP::cCityWalls::Init(&local_14,iVar6);
      iVar6 = local_14;
      if (local_14 != 0) goto LAB_006aef7b;
    }
    iVar5 = (**(code **)(*piVar3 + 0x14))();
    if (iVar5 != 0) goto LAB_006af012;
    puStack_10 = SP::cUFOLocomotion::UpdateIdleHover(0x18,"App/AsyncRequest/SharedPointer",0);
    local_4._0_1_ = 1;
    if (puStack_10 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = SP::cSPUISpace::DoFocusChange(puStack_10,iVar4,"App/AsyncRequest/SharedPointer");
    }
    local_4 = (uint)local_4._1_3_ << 8;
    SP::cCityWalls::Init(&local_14,(int)puVar7);
    iVar6 = local_14;
    if (iVar4 != 0) {
      iVar5 = (**(code **)(*piVar3 + 0x30))(*(undefined4 *)(local_14 + 0x10),iVar4);
      if (iVar5 != iVar4) {
        SP::cCityWalls::Init(&local_14,0);
        iVar6 = local_14;
      }
    }
    if (iVar6 == 0) goto LAB_006af012;
  }
LAB_006aef7b:
  puStack_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x24,"App/AsyncRequest/MemoryStream",0);
  local_4._0_1_ = 2;
  if (puStack_10 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0093c270(puStack_10,iVar6,iVar4);
  }
  puStack_10 = *(undefined4 **)((int)this + 0x10);
  piVar1 = (int *)puStack_10[3];
  local_4 = (uint)local_4._1_3_ << 8;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    puStack_10[3] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  FUN_0093bb40(*(void **)(*(int *)((int)this + 0x10) + 0xc),1,0.0);
  FUN_0093bb40(*(void **)(*(int *)((int)this + 0x10) + 0xc),4,1.0);
LAB_006af012:
  *(undefined4 *)((int)param_1 + 0x18) = 1;
  piVar3 = (int *)SP::cCity::ExpandWalls(param_1,&LAB_006aec50,this);
  uVar2 = SUB41(piVar3,0);
  local_4 = 0xffffffff;
  if (iVar6 != 0) {
    piVar3 = (int *)(iVar6 + 8);
    LOCK();
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 == 1) {
      LOCK();
      *piVar3 = 1;
      UNLOCK();
      if ((undefined4 *)(iVar6 + 4) != (undefined4 *)0x0) {
        piVar3 = (int *)(*(code *)**(undefined4 **)(iVar6 + 4))(1);
      }
    }
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)piVar3 >> 8),uVar2);
}

// [PDB] SP::cCivilization::AddWealth - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; float, bool8)
// [PDB] SP::cCivilization::AddWealth - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; float, bool8)
undefined4 * __thiscall SP::cCivilization::AddWealth(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x128,"App/Resource/LRUCache",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = puVar1 + 10;
    puVar1[5] = puVar1 + 10;
    puVar1[9] = 0;
    puVar1[6] = puVar1 + 0x4a;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// [PDB] SP::cCivilization::ShareOceanWith - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; const cSPVector3 *, SP::eVehiclePurpose)
// [PDB] SP::cCivilization::ShareOceanWith - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; const cSPVector3 *, SP::eVehiclePurpose)
undefined8 __thiscall __thiscall SP::cCivilization::ShareOceanWith(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)((int)this + 0x10);
  if (piVar3 != *(int **)((int)this + 0x14)) {
    do {
      if (((*piVar3 == *param_1) && (piVar3[1] == param_1[1])) && (piVar3[2] == param_1[2])) {
        iVar1 = piVar3[3];
        piVar2 = *(int **)((int)this + 0x14);
        piVar4 = piVar3 + 4;
        if (piVar4 < piVar2) {
          do {
            *piVar3 = *piVar4;
            piVar3[1] = piVar4[1];
            piVar3[2] = piVar4[2];
            piVar3[3] = piVar4[3];
            piVar4 = piVar4 + 4;
            piVar3 = piVar3 + 4;
          } while (piVar4 != piVar2);
        }
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -0x10;
        return CONCAT44(-(uint)(iVar1 != 0),-iVar1);
      }
      piVar3 = piVar3 + 4;
    } while (piVar3 != *(int **)((int)this + 0x14));
  }
  return 0;
}

// [PDB] SP::cCivilization::NoteCitySpecialtyChange - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::NoteCitySpecialtyChange - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
void __cdecl __thiscall SP::cCivilization::NoteCitySpecialtyChange(int *param_1,int param_2,char param_3)

{
  int *piVar1;
  
  if ((undefined *)param_1[3] == &DAT_00b1b104) {
    piVar1 = (int *)SP::cBuildingCityHall::Read();
    (**(code **)(*piVar1 + 0x34))(param_1,param_1[2],param_1[4]);
  }
  else {
    SP::cCityWalls::UpdateLotPositions((uint *)(param_1 + 2),param_1);
  }
  if (param_3 != '\0') {
    FUN_006b4b60(param_1,param_2,(int *)0x0,(undefined4 *)0x0);
    return;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x20))(param_1,0,param_2,0,0);
  return;
}

// [PDB] SP::cCultureSet::HasModelTypeKey - see headers/SP/cCultureSet.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCultureSet *; SP::eModelType)
// [PDB] SP::cCultureSet::HasModelTypeKey - see headers/SP/cCultureSet.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCultureSet *; SP::eModelType)
void __cdecl __thiscall SP::cCultureSet::HasModelTypeKey(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int *this;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e578;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::find(local_14,param_2,param_3);
  local_4 = 0;
  this = eastl::uninitialized_fill_n_ptr_SP::FunctionalMatch::Constraint_unsigned_int(&DAT_0152fdc4,&param_1);
  FUN_006b1ef0(this,piVar1);
  local_4 = 0xffffffff;
  eastl::rbtree_EA::AutoRefCount_SP::cCity_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_eastl::less_EA::AutoRefCount_SP::cCity_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cCity_const_float_1_1_::end(local_14);
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCivilization::UpdateEmbargo - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateEmbargo - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
undefined4 __thiscall __thiscall SP::cCivilization::UpdateEmbargo(void *this,void *param_1)

{
  int *this_00;
  undefined2 *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uStack_4;
  
  this_00 = (int *)((int)this + 0x20);
  puVar7 = (undefined1 *)eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue((int)this_00);
  uVar8 = (**(code **)(*this_00 + 0x1c))();
  *(undefined4 *)((int)this + 0x50) = uVar8;
  puVar1 = (undefined2 *)((int)this + 0x54);
  *puVar1 = 0;
  iVar4 = *(int *)((int)this + 0x14);
  piVar2 = (int *)((int)this + 0x48);
  puVar3 = (uint *)((int)this + 0x4c);
  *piVar2 = 0;
  *puVar3 = 0;
  if (((iVar4 != 0x2f7d0002) && (iVar4 != 0x2f7d0004)) && (iVar4 != 0x2f7d0007)) {
    if (*(int *)((int)this + 0x1c) == 0) {
LAB_006b453f:
      if (*(int *)((int)this + 0x1c) != 0) {
        uStack_4 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x1c) + 4) + 0xc))(0x6492c5f);
        if (uStack_4 != (int *)0x0) {
          uVar8 = FUN_006bc3e0(uStack_4,(int)this + 0x10,*(int *)((int)this + 0x50));
          if ((char)uVar8 != '\0') {
            uVar8 = SP::cCivilization::Shutdown(uStack_4,puVar7,*(uint *)((int)this + 0x50),piVar2,puVar3,puVar1);
            cVar6 = (char)uVar8;
            goto LAB_006b458d;
          }
          goto LAB_006b4596;
        }
      }
    }
    else {
      uStack_4 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x1c) + 4) + 0xc))(0x226a25b);
      if (uStack_4 == (int *)0x0) goto LAB_006b453f;
      uVar8 = SP::nSpaceCheats::cCommandSpace::Execute(uStack_4,(int)this + 0x10,*(int *)((int)this + 0x50));
      if ((char)uVar8 == '\0') {
LAB_006b4596:
        bVar5 = false;
      }
      else {
        uVar8 = SP::nSpaceCheats::cCommandSpace::Execute(uStack_4,puVar7,*(uint *)((int)this + 0x50),piVar2,puVar3,puVar1);
        cVar6 = (char)uVar8;
LAB_006b458d:
        bVar5 = true;
        if (cVar6 == '\0') goto LAB_006b4596;
      }
      piVar9 = (int *)(**(code **)(*uStack_4 + 0x48))();
      if (bVar5) {
        SP::cSPUISpace::DoFocusChange(this_00,0,0);
        SP::cSPUISpace::DoFocusChange(this_00,(void *)*piVar2,*puVar3,'\x01',1,piVar9);
        goto LAB_006b45ea;
      }
    }
  }
  *piVar2 = (int)puVar7;
  *puVar3 = *(uint *)((int)this + 0x50);
  *puVar1 = 0;
LAB_006b45ea:
  uVar8 = SP::cCity::ExpandWalls(param_1,(int *)0x0);
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}

// [PDB] SP::cCivilization::~cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::~cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
undefined4 __thiscall __thiscall SP::cCivilization::_cCivilization(void *this,uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  short *psVar5;
  uint local_c [3];
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined1 *)((int)this + 0x11) = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if ((2 < (int)(piVar1[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    SP::cMeshSimplifier::Simplify((int)piVar1);
  }
  uVar3 = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  if (*(int *)this == 0) {
    if ((param_1 == 0xffffffff) || (param_2 == -1)) goto LAB_006b5543;
  }
  else if (*(uint *)(*(int *)this + 8) == param_1) goto LAB_006b5543;
  piVar4 = (int *)FUN_0067de40();
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)this = 0;
    (**(code **)(*piVar1 + 4))();
  }
  local_c[0] = uVar3;
  local_c[1] = 0x2fac0b6;
  local_c[2] = 0x2fabf01;
  (**(code **)(*piVar4 + 0x24))(local_c,this);
LAB_006b5543:
  if (*(uint *)((int)this + 0xc) != 0) {
    param_1 = *(uint *)((int)this + 0xc);
    FUN_006b5110(&DAT_015308a8,&param_1);
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined **)((int)this + 8) = &DAT_01409b1c;
  if (*(int **)this != (int *)0x0) {
    psVar5 = (short *)(**(code **)(**(int **)this + 0x14))(param_2);
    if (*psVar5 == 0) {
      psVar5 = (short *)0x0;
    }
    else {
      eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(this,psVar5,'\0');
    }
    if ((*(int *)this != 0) && (psVar5 != (short *)0x0)) {
      return 1;
    }
  }
  return 0;
}

// [PDB] SP::cCivilization::~cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::~cCivilization - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __cdecl __thiscall SP::cCivilization::_cCivilization(uint *param_1,void *param_2)

{
  SP::cCivilization::_cCivilization(param_2,*param_1,param_1[1]);
  return;
}

// [PDB] SP::cCivilization::FinishBuyCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; bool8)
// [PDB] SP::cCivilization::FinishBuyCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; bool8)
void __thiscall __thiscall SP::cCivilization::FinishBuyCity(void *this,short *param_1,undefined4 *param_2)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  undefined4 *this_00;
  short **ppsVar4;
  undefined2 *puVar5;
  
  this_00 = param_2;
  psVar3 = param_1;
  puVar5 = (undefined2 *)*param_2;
  if (puVar5 != (undefined2 *)param_2[1]) {
    *puVar5 = 0;
    puVar5 = (undefined2 *)*param_2;
    param_2[1] = puVar5;
  }
  psVar1 = param_1 + 1;
  do {
    sVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (sVar2 != 0);
  param_1 = (short *)((int)param_1 - (int)psVar1 >> 1);
  param_2 = (undefined4 *)(param_2[1] - (int)puVar5 >> 1);
  ppsVar4 = (short **)&param_2;
  if (param_2 <= param_1) {
    ppsVar4 = &param_1;
  }
  if ((uint)(this_00[2] - (int)puVar5 >> 1) < (int)*ppsVar4 + 1U) {
    FUN_0042f360(this_00,(int)*ppsVar4 + 1U);
  }
  (**(code **)(*(int *)this + 0x38))(psVar3,this_00,0,0);
  return;
}

// [PDB] SP::cCivilization::FinishBuyCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; bool8)
// [PDB] SP::cCivilization::FinishBuyCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; bool8)
uint __thiscall __thiscall SP::cCivilization::FinishBuyCity(void *this,int param_1,int param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  uint in_EAX;
  undefined4 *puVar3;
  short *psVar4;
  uint uVar5;
  
  if ((((param_1 != 0) && (*(char *)(param_1 + 0x10) != '\0')) && (param_2 != 0)) && (param_3 != 0))
  {
    if (*(int *)(param_1 + 4) == 0) {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"UI/SP::cString",0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = &_Src_01667bac;
        puVar3[1] = &_Src_01667bac;
        puVar3[2] = &DAT_01667bae;
      }
      *(undefined4 **)(param_1 + 4) = puVar3;
    }
    puVar3 = *(undefined4 **)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x11) = 1;
    if ((undefined2 *)*puVar3 != (undefined2 *)puVar3[1]) {
      *(undefined2 *)*puVar3 = 0;
      puVar3[1] = *puVar3;
    }
    psVar4 = *(short **)(param_1 + 8);
    psVar1 = psVar4 + 1;
    do {
      sVar2 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    FUN_0042e610(*(void **)(param_1 + 4),(int)psVar4 - (int)psVar1 >> 1);
    uVar5 = (**(code **)(*(int *)this + 0x38))
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),param_2,param_3);
    return uVar5;
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cCivilization::RemoveCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *, bool8)
// [PDB] SP::cCivilization::RemoveCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *, bool8)
void __fastcall __thiscall SP::cCivilization::RemoveCity(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 8);
  puVar6 = (undefined4 *)*piVar7;
  bVar4 = true;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = piVar7 + 1;
    iVar2 = *piVar7;
    while (iVar2 == 0) {
      piVar7 = piVar7 + 1;
      iVar2 = *piVar7;
    }
    puVar6 = (undefined4 *)*piVar7;
  }
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4);
  while (puVar6 != puVar3) {
    if ((bVar4) && (uVar5 = SP::cCivilization::_cCivilization((void *)*puVar6,0xffffffff,-1), (char)uVar5 != '\0')) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    puVar6 = (undefined4 *)puVar6[1];
    while (puVar6 == (undefined4 *)0x0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      puVar6 = (undefined4 *)*piVar1;
    }
  }
  return;
}

// [PDB] SP::cCivilization::RemoveCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *, bool8)
// [PDB] SP::cCivilization::RemoveCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *, bool8)
void __thiscall __thiscall SP::cCivilization::RemoveCity(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 8,&DAT_013ebc58,0);
    }
    eastl::allocate_memory_eastl::sp_vector_allocator(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 2;
  }
  return;
}

// [PDB] SP::cCivilization::RemoveCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *, bool8)
// [PDB] SP::cCivilization::RemoveCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *, bool8)
void __thiscall __thiscall SP::cCivilization::RemoveCity(void *this,uint param_1)

{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 1) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 2,&DAT_013ebc58,0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 1) * 2);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 2);
  }
  return;
}

// [PDB] SP::cCivilization::RemoveCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *, bool8)
// [PDB] SP::cCivilization::RemoveCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *, bool8)
void __thiscall __thiscall SP::cCivilization::RemoveCity(void *this,uint param_1)

{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1,&DAT_013ebc58,0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
    *(int *)((int)this + 4) = (*(int *)((int)this + 4) - iVar1) + (int)_Dst;
  }
  return;
}

// [PDB] SP::cCultureSet::GetSpaceVehicle - see headers/SP/cCultureSet.h
// [PDB] authentic signature: thiscall void (this: SP::cCultureSet *; eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *, const unsigned int, EA::ResourceMan::Key *)
// [PDB] SP::cCultureSet::GetSpaceVehicle - see headers/SP/cCultureSet.h
// [PDB] authentic signature: thiscall void (this: SP::cCultureSet *; eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *, const unsigned int, EA::ResourceMan::Key *)
undefined4 __fastcall __thiscall SP::cCultureSet::GetSpaceVehicle(int param_1)

{
  undefined4 uVar1;
  undefined4 local_c [3];
  
  uVar1 = FUN_006b67b0((void *)(param_1 + 4),local_c,(uint *)&stack0x00000004);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// [PDB] SP::cCultureSet::GetSpaceVehicle - see headers/SP/cCultureSet.h
// [PDB] authentic signature: thiscall void (this: SP::cCultureSet *; eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *, const unsigned int, EA::ResourceMan::Key *)
// [PDB] SP::cCultureSet::GetSpaceVehicle - see headers/SP/cCultureSet.h
// [PDB] authentic signature: thiscall void (this: SP::cCultureSet *; eastl::vector<SP::FunctionalMatch::Constraint,eastl::sp_vector_allocator> *, const unsigned int, EA::ResourceMan::Key *)
void __thiscall __thiscall SP::cCultureSet::GetSpaceVehicle(void *this,undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  undefined1 *puVar3;
  size_t sVar4;
  uint local_4;
  
  puVar3 = *(undefined1 **)((int)this + 4);
  if (puVar3 != *(undefined1 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    iVar1 = *(int *)((int)this + 4) + -1;
    memmove(param_1 + (*(int *)((int)this + 4) - iVar1),param_1,iVar1 - (int)param_1);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    return;
  }
  if ((int)puVar3 - *(int *)this == 0) {
    local_4 = 1;
  }
  else {
    local_4 = ((int)puVar3 - *(int *)this) * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_006b6f13;
    }
  }
  _Dst = (void *)SP::cMeshSimplifier::Simplify(local_4,&DAT_013ebc58,0);
LAB_006b6f13:
  sVar4 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(_Dst,*(void **)this,sVar4);
  puVar3 = (undefined1 *)((int)pvVar2 + sVar4);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = *param_2;
  }
  sVar4 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy(puVar3 + 1,param_1,sVar4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(void **)this = _Dst;
  *(uint *)((int)this + 8) = (int)_Dst + local_4;
  *(size_t *)((int)this + 4) = (int)pvVar2 + sVar4;
  return;
}

// [PDB] SP::cCivilization::SetModelTypeKey - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; const SP::eModelType, const EA::ResourceMan::Key *)
// [PDB] SP::cCivilization::SetModelTypeKey - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; const SP::eModelType, const EA::ResourceMan::Key *)
void __thiscall __thiscall SP::cCivilization::SetModelTypeKey(void *this,void *param_1,void *param_2,byte *param_3)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  
  pvVar5 = param_2;
  iVar3 = *(int *)((int)this + 4);
  if ((void *)(*(int *)((int)this + 8) - iVar3) < param_2) {
    iVar3 = iVar3 - *(int *)this;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)SP::cMeshSimplifier::Simplify(uVar4,&DAT_013ebc58,0);
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar2 = memcpy(param_2,*(void **)this,sVar7);
    pvVar2 = (void *)((int)pvVar2 + sVar7);
    param_3 = (byte *)CONCAT31(param_3._1_3_,*param_3);
    if (pvVar5 != (void *)0x0) {
      memset(pvVar2,(int)param_3,(size_t)pvVar5);
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((void *)((int)pvVar2 + (int)pvVar5),param_1,sVar7);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    *(void **)this = param_2;
    *(size_t *)((int)this + 4) = (int)pvVar5 + sVar7;
    *(uint *)((int)this + 8) = (int)param_2 + uVar4;
  }
  else if (param_2 != (void *)0x0) {
    bVar1 = *param_3;
    pvVar5 = *(void **)((int)this + 4);
    pvVar2 = (void *)(iVar3 - (int)param_1);
    param_3 = (byte *)CONCAT31(param_3._1_3_,bVar1);
    if (pvVar2 <= param_2) {
      if ((int)param_2 - (int)pvVar2 != 0) {
        memset(pvVar5,(int)param_3,(int)param_2 - (int)pvVar2);
      }
      *(int *)((int)this + 4) = (int)param_2 + (*(int *)((int)this + 4) - (int)pvVar2);
      memcpy(*(void **)((int)this + 4),param_1,(int)pvVar5 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar2;
      memset(param_1,(uint)bVar1,(int)pvVar5 - (int)param_1);
      return;
    }
    pvVar2 = (void *)((int)pvVar5 - (int)param_2);
    memcpy(pvVar5,pvVar2,(int)pvVar5 - (int)pvVar2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2;
    memmove((void *)(((int)pvVar5 - (int)pvVar2) + (int)param_1),param_1,(int)pvVar2 - (int)param_1)
    ;
    memset(param_1,(uint)bVar1,(size_t)param_2);
    return;
  }
  return;
}

// [PDB] SP::cCivilization::SetModelTypeKey - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; const SP::eModelType, const EA::ResourceMan::Key *)
// [PDB] SP::cCivilization::SetModelTypeKey - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; const SP::eModelType, const EA::ResourceMan::Key *)
undefined * __thiscall __thiscall SP::cCivilization::SetModelTypeKey(void *this,uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x30);
  puVar2 = (uint *)SP::BlockGetAbilities(*(int *)((int)this + 0x2c),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if ((puVar2 != puVar1) &&
     (puVar2[1] < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 1))) {
    return (undefined *)(*(int *)((int)this + 0x18) + puVar2[1] * 2);
  }
  return &DAT_01409be8;
}

// [PDB] SP::cCivilization::CreateVehicle - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCivilization *; SP::eVehiclePurpose, SP::eVehicleLocomotion, EA::ResourceMan::Key, const cSPVector3 *, bool8)
// [PDB] SP::cCivilization::CreateVehicle - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCivilization *; SP::eVehiclePurpose, SP::eVehicleLocomotion, EA::ResourceMan::Key, const cSPVector3 *, bool8)
longlong __fastcall __thiscall SP::cCivilization::CreateVehicle(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)cpuid_Version_info(1);
  if (((*puVar1 & 0xf00) == 0xf00) && (((int)*puVar1 >> 4 & 0xfU) < 7)) {
    return CONCAT44(param_2,1);
  }
  return (ulonglong)param_2 << 0x20;
}

// [PDB] SP::cCivilization::UpdateDistanceToCityMap - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateDistanceToCityMap - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __fastcall __thiscall SP::cCivilization::UpdateDistanceToCityMap(char *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((*param_1 == '\0') && (uVar2 = FUN_011e1726(param_1,param_2), (int)uVar2 == 0)) {
    param_1[4] = '\x01';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    iVar1 = thunk_FUN_011e1720();
    if (iVar1 == 0) {
      thunk_FUN_011e1720();
    }
    *param_1 = '\x01';
  }
  return;
}

// [PDB] SP::cCivilization::UpdateDistanceToCityMap - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateDistanceToCityMap - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
undefined4 __fastcall __thiscall SP::cCivilization::UpdateDistanceToCityMap(undefined4 param_1,undefined4 param_2)

{
  SP::cCivilization::UpdateDistanceToCityMap(&DAT_01530ff4,param_2);
  DAT_01605ab0 = '\x01';
  _DAT_01605aa8 = FUN_011e1fa0();
  if (_DAT_01605aa8 == 0) {
    _DAT_01605aa8 = 1;
  }
  if ((DAT_01530ffc != '\0') && (DAT_01605ab0 != '\0')) {
    return 1;
  }
  return 0;
}

// [PDB] SP::cCivilization::UpdateDistanceToCityMap - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateDistanceToCityMap - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
undefined1 __cdecl __thiscall SP::cCivilization::UpdateDistanceToCityMap(char param_1,uint *param_2)

{
  UINT UVar1;
  BOOL BVar2;
  uint uVar3;
  HANDLE hDevice;
  uint uVar4;
  byte *pbVar5;
  undefined1 local_729;
  char local_728;
  undefined3 uStack_727;
  DWORD local_724;
  DWORD local_720;
  DWORD local_71c;
  DWORD local_718;
  char local_714 [260];
  CHAR local_610 [264];
  CHAR local_508 [264];
  uint local_400 [4];
  byte local_3f0 [1008];
  
  local_729 = 0;
  _local_728 = CONCAT31(0x5c3a,param_1);
  UVar1 = GetDriveTypeA(&local_728);
  if (UVar1 != 3) {
    return 0;
  }
  sprintf(local_714,(char *)&_Format_01409ccc,(int)param_1);
  BVar2 = GetVolumeInformationA
                    (local_714,local_610,0x104,&local_724,&local_720,&local_71c,local_508,0x104);
  if (BVar2 != 0) {
    uVar3 = SP::cSPUISpace::UpdateCargoSlots((byte *)&local_724,4,*param_2);
    *param_2 = uVar3;
    sprintf(local_714,"\\\\.\\%c:",(int)param_1);
    hDevice = CreateFileA(local_714,0,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
    if (hDevice != (HANDLE)0xffffffff) {
      BVar2 = DeviceIoControl(hDevice,0x560000,(LPVOID)0x0,0,local_400,0x400,&local_718,
                              (LPOVERLAPPED)0x0);
      if (BVar2 != 0) {
        uVar3 = 0;
        if (local_400[0] != 0) {
          pbVar5 = local_3f0;
          do {
            uVar4 = SP::cSPUISpace::UpdateCargoSlots(pbVar5 + -8,4,*param_2);
            *param_2 = uVar4;
            uVar4 = SP::cSPUISpace::UpdateCargoSlots(pbVar5,8,uVar4);
            *param_2 = uVar4;
            uVar4 = SP::cSPUISpace::UpdateCargoSlots(pbVar5 + 8,8,uVar4);
            uVar3 = uVar3 + 1;
            pbVar5 = pbVar5 + 0x18;
            *param_2 = uVar4;
          } while (uVar3 < local_400[0]);
        }
        local_729 = 1;
      }
      CloseHandle(hDevice);
      return local_729;
    }
  }
  return 0;
}

// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
uint __cdecl __thiscall SP::cCivilization::UpdateExpansionCity(char param_1)

{
  char cVar1;
  uint local_c0;
  int local_bc [44];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e82b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01605ab4 == '\0') {
    ExceptionList = &local_c;
    FUN_006b8460(local_bc);
    local_4 = 0;
    FUN_006b8680(local_bc);
    local_4 = 0xffffffff;
    FUN_005f8910(local_bc);
  }
  if (DAT_01605d34 != '\0') {
    ExceptionList = local_c;
    return 0x64e4c607;
  }
  local_c0 = 0x811c9dc5;
  cVar1 = SP::cCivilization::UpdateDistanceToCityMap(param_1,&local_c0);
  ExceptionList = local_c;
  return -(uint)(cVar1 != '\0') & local_c0;
}

// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
int __cdecl __thiscall SP::cCivilization::UpdateExpansionCity(LPCWSTR param_1,LPWSTR param_2,uint param_3)

{
  WCHAR WVar1;
  LPCWSTR pWVar2;
  
  if (param_3 == 0) {
    return 0;
  }
  pWVar2 = param_1;
  do {
    WVar1 = *pWVar2;
    pWVar2 = (LPCWSTR)((int)pWVar2 + 1);
  } while ((char)WVar1 != '\0');
  param_3 = param_3 - 1;
  FUN_0093c950(param_1,(int)pWVar2 - ((int)param_1 + 1),8,param_2,&param_3,0x10);
  param_2[param_3] = L'\0';
  return param_3;
}

// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
int __cdecl __thiscall SP::cCivilization::UpdateExpansionCity(LPCWSTR param_1,LPWSTR param_2,uint param_3)

{
  WCHAR WVar1;
  LPCWSTR pWVar2;
  
  if (param_3 == 0) {
    return 0;
  }
  pWVar2 = param_1;
  do {
    WVar1 = *pWVar2;
    pWVar2 = pWVar2 + 1;
  } while (WVar1 != L'\0');
  param_3 = param_3 - 1;
  FUN_0093c950(param_1,(int)pWVar2 - (int)(param_1 + 1) >> 1,0x10,param_2,&param_3,8);
  *(undefined1 *)(param_3 + (int)param_2) = 0;
  return param_3;
}

// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
int __cdecl __thiscall SP::cCivilization::UpdateExpansionCity(PCNZWCH param_1,int param_2,PCNZWCH param_3,int param_4,byte param_5)

{
  uint uVar1;
  int iVar2;
  DWORD dwCmpFlags;
  LCID Locale;
  LCID local_8 [2];
  
  uVar1 = FUN_0087da90(local_8,&PTR_DAT_015311fc);
  Locale = 0x400;
  if ((char)uVar1 != '\0') {
    Locale = local_8[0];
  }
  if ((param_5 & 0x20) != 0) {
    Locale = 0x7f;
  }
  dwCmpFlags = (DWORD)((param_5 & 1) != 0);
  if ((param_5 & 2) != 0) {
    dwCmpFlags = dwCmpFlags | 0x10000;
  }
  if ((param_5 & 4) != 0) {
    dwCmpFlags = dwCmpFlags | 2;
  }
  if ((param_5 & 8) != 0) {
    dwCmpFlags = dwCmpFlags | 4;
  }
  if ((param_5 & 0x10) != 0) {
    dwCmpFlags = dwCmpFlags | 0x20000;
  }
  if ((param_5 & 0x40) != 0) {
    dwCmpFlags = dwCmpFlags | 0x1000;
  }
  iVar2 = CompareStringW(Locale,dwCmpFlags,param_1,param_2,param_3,param_4);
  return iVar2 + -2;
}

// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
void __cdecl __thiscall SP::cCivilization::UpdateExpansionCity(PCNZWCH param_1,PCNZWCH param_2,byte param_3)

{
  WCHAR WVar1;
  PCNZWCH pWVar2;
  PCNZWCH pWVar3;
  
  pWVar2 = param_2;
  do {
    WVar1 = *pWVar2;
    pWVar2 = pWVar2 + 1;
  } while (WVar1 != L'\0');
  pWVar3 = param_1;
  do {
    WVar1 = *pWVar3;
    pWVar3 = pWVar3 + 1;
  } while (WVar1 != L'\0');
  SP::cCivilization::UpdateExpansionCity(param_1,(int)pWVar3 - (int)(param_1 + 1) >> 1,param_2,
               (int)pWVar2 - (int)(param_2 + 1) >> 1,param_3 | 1);
  return;
}

// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
// [PDB] SP::cCivilization::UpdateExpansionCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::eVehiclePurpose)
void __cdecl __thiscall SP::cCivilization::UpdateExpansionCity(undefined4 *param_1)

{
  WCHAR WVar1;
  undefined4 *this;
  uint uVar2;
  int cchDest;
  WCHAR *pWVar3;
  LCID Locale;
  LPWSTR lpDestStr;
  LCID local_28 [2];
  LPWSTR local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  lpDestStr = (LPWSTR)0x0;
  local_20 = (LPWSTR)0x0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar2 = FUN_0087da90(local_28,&PTR_DAT_015311fc);
  this = param_1;
  Locale = 0x400;
  if ((char)uVar2 != '\0') {
    Locale = local_28[0];
  }
  cchDest = LCMapStringW(Locale,0x100,(LPCWSTR)*param_1,param_1[1] - (int)*param_1 >> 1,(LPWSTR)0x0,
                         0);
  param_1 = (undefined4 *)0x0;
  if (cchDest + 1U == 0) {
    memcpy((void *)0x0,(void *)0x0,0);
    local_1c = 0;
  }
  else {
    FUN_006b6f80(&local_20,(undefined4 *)0x0,cchDest + 1U,(undefined2 *)&param_1);
    lpDestStr = local_20;
  }
  LCMapStringW(local_28[0],0x100,(LPCWSTR)*this,this[1] - (int)*this >> 1,lpDestStr,cchDest);
  WVar1 = *lpDestStr;
  pWVar3 = lpDestStr;
  while (WVar1 != L'\0') {
    pWVar3 = pWVar3 + 1;
    WVar1 = *pWVar3;
  }
  FUN_00423650(this,lpDestStr,lpDestStr + ((int)pWVar3 - (int)lpDestStr >> 1));
  if (*(int *)(lpDestStr + -2) != 0) {
    SP::cMeshSimplifier::Simplify((int)lpDestStr);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCivilization::UpdateTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall __thiscall SP::cCivilization::UpdateTradeVehicles(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *(float *)((int)this + 0x18);
  fVar3 = *(float *)((int)this + 0x1c);
  *param_1 = *(float *)((int)this + 0x14) * fVar1;
  param_1[1] = fVar2 * fVar1;
  param_1[2] = fVar3 * fVar1;
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *(float *)((int)this + 0x24);
  fVar3 = *(float *)((int)this + 0x28);
  param_1[4] = fVar1 * *(float *)((int)this + 0x20);
  param_1[5] = fVar2 * fVar1;
  param_1[6] = fVar3 * fVar1;
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *(float *)((int)this + 0x30);
  fVar3 = *(float *)((int)this + 0x34);
  param_1[8] = fVar1 * *(float *)((int)this + 0x2c);
  param_1[9] = fVar2 * fVar1;
  param_1[10] = fVar3 * fVar1;
  param_1[0xc] = *(float *)((int)this + 4);
  param_1[0xd] = *(float *)((int)this + 8);
  param_1[0xe] = *(float *)((int)this + 0xc);
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xf] = 1.0;
  return;
}

// [PDB] SP::cCivilization::UpdateTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __cdecl __thiscall SP::cCivilization::UpdateTradeVehicles(byte *param_1,int param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  
  bVar12 = (byte)*(undefined2 *)param_1;
  if ((bVar12 >> 1 & 1) == 0) {
    fVar1 = *(float *)(param_1 + 0x10);
    if ((fVar1 == 1.0) || ((bVar12 >> 2 & 1) == 0)) {
      if (fVar1 == 1.0) {
        if ((bVar12 >> 2 & 1) != 0) {
          fVar1 = *(float *)(param_1 + 4);
          fVar2 = *(float *)(param_1 + 8);
          fVar3 = *(float *)(param_1 + 0xc);
          iVar13 = 0;
          if (3 < param_2) {
            iVar14 = (param_2 - 4U >> 2) + 1;
            iVar13 = iVar14 * 4;
            do {
              *param_3 = *param_3 + fVar1;
              param_3[1] = param_3[1] + fVar2;
              param_3[2] = fVar3 + param_3[2];
              *(float *)((int)param_3 + param_4) = *(float *)((int)param_3 + param_4) + fVar1;
              *(float *)((int)param_3 + param_4 + 4) =
                   *(float *)((int)param_3 + param_4 + 4) + fVar2;
              *(float *)((int)param_3 + param_4 + 8) =
                   fVar3 + *(float *)((int)param_3 + param_4 + 8);
              pfVar10 = (float *)((int)param_3 + param_4 * 2);
              *pfVar10 = *(float *)((int)param_3 + param_4 * 2) + fVar1;
              pfVar10[1] = pfVar10[1] + fVar2;
              pfVar10[2] = fVar3 + pfVar10[2];
              pfVar11 = (float *)((int)pfVar10 + param_4);
              *pfVar11 = *(float *)((int)pfVar10 + param_4) + fVar1;
              pfVar11[1] = pfVar11[1] + fVar2;
              pfVar11[2] = fVar3 + pfVar11[2];
              param_3 = (float *)((int)pfVar11 + param_4);
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
          if (iVar13 < param_2) {
            iVar13 = param_2 - iVar13;
            do {
              *param_3 = *param_3 + fVar1;
              param_3[1] = param_3[1] + fVar2;
              param_3[2] = fVar3 + param_3[2];
              param_3 = (float *)((int)param_3 + param_4);
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
          }
        }
      }
      else {
        iVar13 = 0;
        if (3 < param_2) {
          iVar14 = (param_2 - 4U >> 2) + 1;
          iVar13 = iVar14 * 4;
          do {
            *param_3 = *param_3 * fVar1;
            param_3[1] = param_3[1] * fVar1;
            param_3[2] = fVar1 * param_3[2];
            *(float *)((int)param_3 + param_4) = *(float *)((int)param_3 + param_4) * fVar1;
            *(float *)((int)param_3 + param_4 + 4) = *(float *)((int)param_3 + param_4 + 4) * fVar1;
            *(float *)((int)param_3 + param_4 + 8) = fVar1 * *(float *)((int)param_3 + param_4 + 8);
            pfVar10 = (float *)((int)param_3 + param_4 * 2);
            *pfVar10 = *(float *)((int)param_3 + param_4 * 2) * fVar1;
            pfVar10[1] = pfVar10[1] * fVar1;
            pfVar10[2] = fVar1 * pfVar10[2];
            pfVar11 = (float *)((int)pfVar10 + param_4);
            *pfVar11 = *(float *)((int)pfVar10 + param_4) * fVar1;
            pfVar11[1] = pfVar11[1] * fVar1;
            pfVar11[2] = fVar1 * pfVar11[2];
            param_3 = (float *)((int)pfVar11 + param_4);
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        if (iVar13 < param_2) {
          iVar13 = param_2 - iVar13;
          do {
            *param_3 = *param_3 * fVar1;
            param_3[1] = param_3[1] * fVar1;
            param_3[2] = fVar1 * param_3[2];
            param_3 = (float *)((int)param_3 + param_4);
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
          return;
        }
      }
    }
    else {
      fVar2 = *(float *)(param_1 + 4);
      fVar3 = *(float *)(param_1 + 8);
      fVar4 = *(float *)(param_1 + 0xc);
      iVar13 = 0;
      if (3 < param_2) {
        iVar14 = (param_2 - 4U >> 2) + 1;
        iVar13 = iVar14 * 4;
        do {
          *param_3 = *param_3 * fVar1 + fVar2;
          param_3[1] = param_3[1] * fVar1 + fVar3;
          param_3[2] = fVar1 * param_3[2] + fVar4;
          pfVar10 = (float *)((int)param_3 + param_4);
          *pfVar10 = *(float *)((int)param_3 + param_4) * fVar1 + fVar2;
          pfVar10[1] = *(float *)((int)param_3 + param_4 + 4) * fVar1 + fVar3;
          pfVar10[2] = fVar1 * pfVar10[2] + fVar4;
          pfVar11 = (float *)((int)pfVar10 + param_4);
          *pfVar11 = *(float *)((int)pfVar10 + param_4) * fVar1 + fVar2;
          pfVar11[1] = *(float *)((int)pfVar10 + param_4 + 4) * fVar1 + fVar3;
          pfVar11[2] = fVar1 * pfVar11[2] + fVar4;
          pfVar10 = (float *)((int)pfVar11 + param_4);
          *pfVar10 = *(float *)((int)pfVar11 + param_4) * fVar1 + fVar2;
          pfVar10[1] = *(float *)((int)pfVar11 + param_4 + 4) * fVar1 + fVar3;
          pfVar10[2] = fVar1 * pfVar10[2] + fVar4;
          param_3 = (float *)((int)pfVar10 + param_4);
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      if (iVar13 < param_2) {
        iVar13 = param_2 - iVar13;
        do {
          *param_3 = *param_3 * fVar1 + fVar2;
          param_3[1] = param_3[1] * fVar1 + fVar3;
          param_3[2] = fVar1 * param_3[2] + fVar4;
          param_3 = (float *)((int)param_3 + param_4);
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        return;
      }
    }
  }
  else {
    iVar13 = 0;
    if (3 < param_2) {
      iVar14 = (param_2 - 4U >> 2) + 1;
      iVar13 = iVar14 * 4;
      do {
        if ((*param_1 & 2) != 0) {
          fVar1 = param_3[1];
          fVar2 = param_3[2];
          fVar3 = *param_3;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *param_3 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          param_3[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          param_3[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        fVar2 = param_3[2];
        *param_3 = fVar1 * *param_3;
        param_3[1] = fVar1 * param_3[1];
        param_3[2] = fVar1 * fVar2;
        fVar3 = *(float *)(param_1 + 0xc);
        fVar4 = *(float *)(param_1 + 8);
        *param_3 = *(float *)(param_1 + 4) + *param_3;
        param_3[1] = param_3[1] + fVar4;
        param_3[2] = fVar3 + fVar1 * fVar2;
        pfVar10 = (float *)((int)param_3 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        fVar2 = pfVar10[2];
        *pfVar10 = fVar1 * *pfVar10;
        pfVar10[1] = fVar1 * pfVar10[1];
        pfVar10[2] = fVar1 * fVar2;
        fVar3 = *(float *)(param_1 + 0xc);
        fVar4 = *(float *)(param_1 + 8);
        *pfVar10 = *(float *)(param_1 + 4) + *pfVar10;
        pfVar10[1] = pfVar10[1] + fVar4;
        pfVar10[2] = fVar3 + fVar1 * fVar2;
        pfVar10 = (float *)((int)pfVar10 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        fVar2 = pfVar10[2];
        *pfVar10 = fVar1 * *pfVar10;
        pfVar10[1] = fVar1 * pfVar10[1];
        pfVar10[2] = fVar1 * fVar2;
        fVar3 = *(float *)(param_1 + 0xc);
        fVar4 = *(float *)(param_1 + 8);
        *pfVar10 = *(float *)(param_1 + 4) + *pfVar10;
        pfVar10[1] = pfVar10[1] + fVar4;
        pfVar10[2] = fVar3 + fVar1 * fVar2;
        pfVar10 = (float *)((int)pfVar10 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        fVar2 = pfVar10[2];
        *pfVar10 = fVar1 * *pfVar10;
        pfVar10[1] = fVar1 * pfVar10[1];
        pfVar10[2] = fVar1 * fVar2;
        fVar3 = *(float *)(param_1 + 0xc);
        fVar4 = *(float *)(param_1 + 8);
        *pfVar10 = *(float *)(param_1 + 4) + *pfVar10;
        pfVar10[1] = pfVar10[1] + fVar4;
        pfVar10[2] = fVar3 + fVar1 * fVar2;
        param_3 = (float *)((int)pfVar10 + param_4);
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    if (iVar13 < param_2) {
      iVar13 = param_2 - iVar13;
      do {
        if ((*param_1 & 2) != 0) {
          fVar1 = param_3[1];
          fVar2 = param_3[2];
          fVar3 = *param_3;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *param_3 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          param_3[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          param_3[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        fVar1 = *(float *)(param_1 + 0x10);
        fVar2 = param_3[1];
        fVar3 = param_3[2];
        *param_3 = fVar1 * *param_3;
        param_3[1] = fVar1 * fVar2;
        param_3[2] = fVar1 * fVar3;
        fVar4 = *(float *)(param_1 + 8);
        fVar5 = *(float *)(param_1 + 0xc);
        *param_3 = *(float *)(param_1 + 4) + *param_3;
        param_3[1] = fVar4 + fVar1 * fVar2;
        param_3[2] = fVar5 + fVar1 * fVar3;
        param_3 = (float *)((int)param_3 + param_4);
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      return;
    }
  }
  return;
}

// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __cdecl __thiscall SP::cCivilization::UpdateNonTradeVehicles(byte *param_1,int param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  
  if ((*param_1 >> 1 & 1) != 0) {
    iVar11 = 0;
    if (3 < param_2) {
      iVar12 = (param_2 - 4U >> 2) + 1;
      iVar11 = iVar12 * 4;
      do {
        if ((*param_1 & 2) != 0) {
          fVar1 = param_3[1];
          fVar2 = param_3[2];
          fVar3 = *param_3;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *param_3 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          param_3[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          param_3[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        pfVar10 = (float *)((int)param_3 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        pfVar10 = (float *)((int)pfVar10 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        pfVar10 = (float *)((int)pfVar10 + param_4);
        if ((*param_1 & 2) != 0) {
          fVar1 = pfVar10[1];
          fVar2 = pfVar10[2];
          fVar3 = *pfVar10;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *pfVar10 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          pfVar10[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          pfVar10[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        param_3 = (float *)((int)pfVar10 + param_4);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    if (iVar11 < param_2) {
      iVar11 = param_2 - iVar11;
      do {
        if ((*param_1 & 2) != 0) {
          fVar1 = param_3[1];
          fVar2 = param_3[2];
          fVar3 = *param_3;
          fVar4 = *(float *)(param_1 + 0x24);
          fVar5 = *(float *)(param_1 + 0x18);
          fVar6 = *(float *)(param_1 + 0x30);
          fVar7 = *(float *)(param_1 + 0x1c);
          fVar8 = *(float *)(param_1 + 0x28);
          fVar9 = *(float *)(param_1 + 0x34);
          *param_3 = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(param_1 + 0x2c) * fVar2 +
                     fVar3 * *(float *)(param_1 + 0x14);
          param_3[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
          param_3[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
        }
        param_3 = (float *)((int)param_3 + param_4);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  return;
}

// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __cdecl __thiscall SP::cCivilization::UpdateNonTradeVehicles(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_2[3];
  fVar4 = param_1[2];
  fVar5 = param_2[6];
  local_24[0] = fVar1 * *param_2 + fVar2 * fVar3 + fVar4 * fVar5;
  local_24[1] = fVar1 * param_2[1] + fVar2 * param_2[4] + fVar4 * param_2[7];
  fVar6 = param_1[4];
  fVar7 = param_1[5];
  local_24[2] = fVar1 * param_2[2] + fVar2 * param_2[5] + fVar4 * param_2[8];
  fVar1 = param_1[3];
  local_24[3] = fVar1 * *param_2 + fVar6 * fVar3 + fVar7 * fVar5;
  local_14 = fVar1 * param_2[1] + fVar6 * param_2[4] + fVar7 * param_2[7];
  fVar2 = param_1[8];
  local_10 = fVar1 * param_2[2] + fVar6 * param_2[5] + fVar7 * param_2[8];
  fVar1 = param_1[6];
  fVar4 = param_1[7];
  local_c = fVar1 * *param_2 + fVar4 * fVar3 + fVar2 * fVar5;
  local_8 = fVar1 * param_2[1] + fVar4 * param_2[4] + fVar2 * param_2[7];
  local_4 = fVar1 * param_2[2] + fVar4 * param_2[5] + fVar2 * param_2[8];
  pfVar9 = local_24;
  /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  return;
}

// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall __thiscall SP::cCivilization::UpdateNonTradeVehicles(void *this,float *param_1)

{
  float *pfVar1;
  float local_48 [9];
  float local_24 [9];
  
  pfVar1 = FUN_00453b20(local_24,param_1);
  FUN_0041cb40(local_48,pfVar1);
  SP::cGonzagoSystem::HandleArgscriptMessage(this,local_48);
  return;
}

// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall __thiscall SP::cCivilization::UpdateNonTradeVehicles(void *this,float *param_1,float *param_2)

{
  float *pfVar1;
  float local_24 [9];
  
  pfVar1 = (float *)FUN_0069b1c0(local_24,param_1,param_2);
  SP::cGonzagoSystem::HandleArgscriptMessage(this,pfVar1);
  return;
}

// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall __thiscall SP::cCivilization::UpdateNonTradeVehicles(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ushort uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  
  uVar10 = *(ushort *)this;
  if ((uVar10 & 2) == 0) {
    pfVar12 = param_1;
    pfVar13 = (float *)((int)this + 0x14);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    *(ushort *)this = uVar10 | 2;
  }
  else {
    SP::cCivilization::UpdateNonTradeVehicles((float *)((int)this + 0x14),param_1);
  }
  fVar1 = *(float *)((int)this + 8);
  fVar2 = *(float *)((int)this + 0xc);
  fVar3 = *(float *)((int)this + 4);
  fVar4 = param_1[4];
  fVar5 = param_1[1];
  fVar6 = param_1[7];
  fVar7 = param_1[2];
  fVar8 = param_1[5];
  fVar9 = param_1[8];
  *(float *)((int)this + 4) = param_1[3] * fVar1 + param_1[6] * fVar2 + *param_1 * fVar3;
  *(float *)((int)this + 8) = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
  *(float *)((int)this + 0xc) = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}

// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall __thiscall SP::cCivilization::UpdateNonTradeVehicles(void *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_34 = DAT_016062b8;
  local_30 = DAT_016062bc;
  local_36 = 0;
  local_2c = DAT_016062c0;
  local_38 = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_016063f8);
  FUN_005a2d90(&local_38,param_1);
  uVar4 = *(ushort *)this;
  if ((uVar4 & 2) == 0) {
    pfVar6 = local_24;
    pfVar7 = (float *)((int)this + 0x14);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    *(ushort *)this = uVar4 | 2;
  }
  else {
    SP::cCivilization::UpdateNonTradeVehicles((float *)((int)this + 0x14),local_24);
  }
  fVar1 = *(float *)((int)this + 8);
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)((int)this + 0xc);
  *(float *)((int)this + 4) = fVar2 * local_24[0] + fVar1 * local_24[3] + fVar3 * local_c;
  *(float *)((int)this + 8) = fVar2 * local_24[1] + fVar3 * local_8 + fVar1 * local_14;
  *(float *)((int)this + 0xc) = fVar2 * local_24[2] + fVar3 * local_4 + fVar1 * local_10;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}

// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateNonTradeVehicles - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall __thiscall SP::cCivilization::UpdateNonTradeVehicles(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float local_48 [4];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [9];
  
  pfVar5 = FUN_00453b20(local_24,param_1);
  FUN_0041cb40(local_48,pfVar5);
  uVar4 = *(ushort *)this;
  if ((uVar4 & 2) == 0) {
    pfVar5 = local_48;
    pfVar7 = (float *)((int)this + 0x14);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    *(ushort *)this = uVar4 | 2;
  }
  else {
    SP::cCivilization::UpdateNonTradeVehicles((float *)((int)this + 0x14),local_48);
  }
  fVar1 = *(float *)((int)this + 8);
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)((int)this + 0xc);
  *(float *)((int)this + 4) = fVar2 * local_48[0] + fVar1 * local_48[3] + fVar3 * local_30;
  *(float *)((int)this + 8) = fVar2 * local_48[1] + fVar1 * local_38 + fVar3 * local_2c;
  *(float *)((int)this + 0xc) = fVar2 * local_48[2] + fVar1 * local_34 + fVar3 * local_28;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}

// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
undefined * __thiscall SP::cCivilization::AddCity(void)

{
  return &DAT_01606b48;
}

// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
undefined * __thiscall SP::cCivilization::AddCity(void)

{
  return &DAT_01606b50;
}

// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
undefined * __thiscall SP::cCivilization::AddCity(void)

{
  return &DAT_01606d34;
}

// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
undefined * __thiscall SP::cCivilization::AddCity(void)

{
  return &DAT_01606bd8;
}

// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
undefined * __thiscall SP::cCivilization::AddCity(void)

{
  return &DAT_01606d44;
}

// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
undefined * __thiscall SP::cCivilization::AddCity(void)

{
  return &DAT_01531ca4;
}

// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
undefined * __thiscall SP::cCivilization::AddCity(void)

{
  return &DAT_01606ae0;
}

// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
undefined * __thiscall SP::cCivilization::AddCity(void)

{
  return &DAT_01531cdc;
}

// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
undefined * __thiscall SP::cCivilization::AddCity(void)

{
  return &DAT_01606c5c;
}

// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
// [PDB] SP::cCivilization::AddCity - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; SP::cCity *)
undefined * __thiscall SP::cCivilization::AddCity(void)

{
  return &DAT_01531ce8;
}

// [PDB] SP::cCivilization::ContinentHasRivalMinerals - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; const cSPVector3 *)
// [PDB] SP::cCivilization::ContinentHasRivalMinerals - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; const cSPVector3 *)
void __thiscall SP::cCivilization::ContinentHasRivalMinerals(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x006bb89b. Too many branches
                    // WARNING: Treating indirect jump as call
  InterlockedIncrement((LONG *)(param_1 + 4));
  return;
}

// [PDB] SP::cCivilization::ContinentHasRivalMinerals - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; const cSPVector3 *)
// [PDB] SP::cCivilization::ContinentHasRivalMinerals - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; const cSPVector3 *)
LONG __thiscall SP::cCivilization::ContinentHasRivalMinerals(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if (LVar1 == 0) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x1c))(1);
    }
    LVar1 = 0;
  }
  return LVar1;
}

// [PDB] SP::cCivilization::GetMostPurchasedVehicle - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; EA::ResourceMan::Key *)
// [PDB] SP::cCivilization::GetMostPurchasedVehicle - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; EA::ResourceMan::Key *)
undefined4 __thiscall SP::cCivilization::GetMostPurchasedVehicle(int param_1)

{
  if (*(char *)(param_1 + 0xc) != '\0') {
    SP::cCheatObject::GetClassId(param_1 + 0x24);
    ReleaseStgMedium((LPSTGMEDIUM)(param_1 + 0x24));
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return 0;
}

// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
undefined4 * __thiscall __thiscall SP::cCivilization::UpdateClaimMineral(void *this,undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e989;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(0x78,*(int **)((int)this + 0x10),"Resource/PFRecordRead");
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_006c09c0(puVar1,param_2,param_3,this);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
uint __thiscall __thiscall SP::cCivilization::UpdateClaimMineral(void *this,undefined8 *param_1,uint param_2,uint param_3)

{
  uint in_EAX;
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = in_EAX & 0xffffff00;
  if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
    uVar2 = SP::cCombatant::TakeHit((void *)((int)this + 0x550),param_2,param_3);
    *param_1 = uVar2;
    uVar1 = CONCAT31((int3)((ulonglong)uVar2 >> 8),1);
  }
  return uVar1;
}

// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateClaimMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
undefined4 __thiscall __thiscall SP::cCivilization::UpdateClaimMineral(void *this,undefined8 *param_1)

{
  uint in_EAX;
  undefined8 uVar1;
  
  if (*(int *)((int)this + 0x4d8) != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x4d8) + 0x14))();
    *param_1 = uVar1;
    return CONCAT31((int3)((ulonglong)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
undefined4 __thiscall __thiscall SP::cCivilization::UpdateExpansionMineral(void *this,undefined4 param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION this_00;
  char cVar1;
  undefined4 uVar2;
  void *unaff_ESI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x478);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140a088);
  local_4 = 0;
  if (*(int *)((int)this + 0x14) == 0) {
    cVar1 = SP::cCivilization::UpdateClaimMineral(this);
    if (cVar1 == '\0') {
      local_4 = 0xffffffff;
      SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      ExceptionList = local_c;
      return 0;
    }
  }
  uVar2 = (**(code **)(**(int **)((int)this + 0x4d8) + 0x1c))(param_1,param_2);
  local_c = (void *)0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = unaff_ESI;
  return uVar2;
}

// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
bool __thiscall __thiscall SP::cCivilization::UpdateExpansionMineral(void *this,int param_1,uint param_2,int param_3,uint param_4)

{
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x4a8);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140a088);
  local_4 = 0;
  if (*(int *)((int)this + 0x14) != 0) {
    uVar1 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x30),param_2,param_3,0);
    if ((char)uVar1 != '\0') {
      iVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x30),param_1,param_4);
      local_4 = 0xffffffff;
      SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      ExceptionList = local_c;
      return iVar2 != -1;
    }
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return false;
}

// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
uint __thiscall __thiscall SP::cCivilization::UpdateExpansionMineral(void *this,int param_1,uint param_2,int param_3,uint param_4)

{
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  LONG LVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x4a8);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140a088);
  local_4 = 0;
  if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
    uVar1 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x30),param_2,param_3,0);
    if ((char)uVar1 != '\0') {
      uVar1 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x30),param_1,param_4);
      local_4 = 0xffffffff;
      LVar2 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)LVar2 >> 8),(char)uVar1);
    }
  }
  local_4 = 0xffffffff;
  uVar3 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}

// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::UpdateExpansionMineral - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
undefined4 __thiscall SP::cCivilization::UpdateExpansionMineral(undefined4 param_1,ushort *param_2,int param_3,uint param_4,byte *param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e9f8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  bVar1 = SP::cSPUIRares::Deactivate(param_2);
  uVar2 = CONCAT31(extraout_var,bVar1);
  if (bVar1) {
    uVar2 = FUN_0092ca60(param_2,param_3,(byte *)0x0,0);
    if (uVar2 == param_4) {
      uVar3 = uVar2;
      if ((param_3 != 0) && (uVar2 != 0)) {
        uVar3 = FUN_0092ca60(param_2,param_3,param_5,param_4);
        uVar2 = 0;
        if (uVar3 == 0) goto LAB_006bcc9a;
      }
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
LAB_006bcc9a:
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cCivilization::CanAffordSuperWeapon - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; SP::cCity::eSuperWeapon)
// [PDB] SP::cCivilization::CanAffordSuperWeapon - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; SP::cCity::eSuperWeapon)
void __fastcall __thiscall SP::cCivilization::CanAffordSuperWeapon(void *param_1)

{
  FUN_008de4f0(param_1,*(undefined4 **)((int)param_1 + 0xc));
  return;
}

// [PDB] SP::cCivilization::Shutdown - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::Shutdown - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
char __thiscall __thiscall SP::cCivilization::Shutdown(void *this,char param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  if (*(uint *)((int)this + 0x14) == 0) {
    cVar2 = '\x01';
  }
  else {
    if ((*(uint *)((int)this + 0x14) & 2) == 0) {
      cVar2 = '\x01';
    }
    else {
      uVar1 = FUN_006bcd30(this);
      cVar2 = (char)uVar1;
      if ((param_1 != '\0') && (cVar2 != '\0')) {
        (**(code **)(*(int *)this + 0x24))();
        SP::cUFOLocomotion::UpdatePlanetLocomotion((int *)((int)this + 0x30));
        *(undefined4 *)((int)this + 0x14) = 0;
        goto LAB_006bd480;
      }
    }
    SP::cUFOLocomotion::UpdatePlanetLocomotion((int *)((int)this + 0x30));
    *(undefined4 *)((int)this + 0x14) = 0;
  }
LAB_006bd480:
  (**(code **)(*(int *)this + 0x80))(*(undefined4 *)((int)this + 0x4d8));
  *(undefined4 *)((int)this + 0x4d8) = 0;
  FUN_006bef70((void *)((int)this + 0x550),0,0);
  FUN_006bef70((void *)((int)this + 0x578),0,0);
  return cVar2;
}

// [PDB] SP::cCivilization::Shutdown - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::Shutdown - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
int __thiscall __thiscall SP::cCivilization::Shutdown(void *this,uint *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x478),(uint *)&DAT_0140a088);
  puVar1 = param_1;
  iVar4 = 0;
  local_4 = 0;
  if (*(int *)((int)this + 0x14) != 0) {
    puVar2 = (undefined4 *)cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x4f0),(int *)&param_1,param_1);
    for (piVar3 = (int *)*puVar2;
        (((piVar3 != (int *)((int)this + 0x4f4) && (piVar3[4] == *puVar1)) &&
         (piVar3[5] == puVar1[1])) && (piVar3[6] == puVar1[2])); piVar3 = FUN_00921580(piVar3)) {
      iVar4 = iVar4 + 1;
    }
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x478));
  ExceptionList = local_c;
  return iVar4;
}

// [PDB] SP::cCivilization::Shutdown - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::Shutdown - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
int * __thiscall __thiscall SP::cCivilization::Shutdown(void *this,byte param_1)

{
  FUN_006bd300(this);
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}

// [PDB] SP::cCivilization::Update - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::Update - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
undefined1 __thiscall __thiscall SP::cCivilization::Update(void *this,uint *param_1)

{
  void *this_00;
  uint *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  LPCRITICAL_SECTION unaff_EBP;
  int unaff_ESI;
  uint unaff_EDI;
  LPCRITICAL_SECTION p_Var6;
  uint *puVar7;
  void *this_01;
  void *pvStack_28;
  uint uStack_10;
  int *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120eb20;
  local_c = ExceptionList;
  p_Var6 = (LPCRITICAL_SECTION)((int)this + 0x478);
  ExceptionList = &local_c;
  FUN_009221b0(p_Var6,(uint *)&DAT_0140a088);
  local_4 = 0;
  if (((*(uint *)((int)this + 0x14) & 2) == 0) ||
     ((*(uint *)((int)this + 0x14) == 0 && (cVar2 = SP::cCivilization::UpdateClaimMineral(this), cVar2 == '\0')))) {
    local_4 = 0xffffffff;
    SP::cGenesisDeviceToolStrategy::DoToolAction(p_Var6);
    ExceptionList = local_c;
    return 0;
  }
  puVar1 = param_1;
  this_00 = (void *)((int)this + 0x4f0);
  piVar3 = (int *)cSPUIMinimapWin::HandleMessage(this_00,(int *)&param_1,param_1);
  if (*piVar3 != (int)this + 0x4f4) {
    local_4 = 0xffffffff;
    SP::cGenesisDeviceToolStrategy::DoToolAction(p_Var6);
    ExceptionList = local_c;
    return 0;
  }
  p_Var6 = (LPCRITICAL_SECTION)0x0;
  puVar7 = puVar1;
  piVar3 = (int *)(**(code **)(*(int *)this + 0x58))(2,0);
  (**(code **)(*piVar3 + 4))();
  uStack_10 = uStack_10 & 0xffffff00;
  SP::nSpaceCheats::cCommandSpace::Execute(this_00,(int)&uStack_10,(uint *)&stack0xffffffb0);
  (**(code **)(*(int *)this + 0x84))();
  if (puStack_8 == (undefined1 *)0x0) {
do {
    uStack_10 = CONCAT31(uStack_10._1_3_,1);
  }
  else {
    uVar4 = SP::cCivilization::UpdateClaimMineral(this,(undefined8 *)&stack0xffffffa8,(uint)puStack_8,0);
    uStack_10 = uStack_10 & 0xffffff00;
} while ((char)uVar4 !=);
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction(unaff_EBP);
  if ((char)uStack_10 != '\0') {
    if (puStack_8 != (undefined1 *)0x0) {
      uVar5 = SP::cCivilization::UpdateExpansionMineral(this,(int)local_c,unaff_EDI,unaff_ESI,(uint)puStack_8);
      puVar7 = (uint *)((uint)puVar7 & 0xffffff);
      if ((char)uVar5 == '\0') goto LAB_006be4e2;
    }
    puVar7 = (uint *)CONCAT13(1,(int3)puVar7);
  }
LAB_006be4e2:
  this_01 = (void *)((int)this + 0x478);
  FUN_009221b0(this_01,(uint *)&DAT_0140a088);
  cSPUIMinimapWin::HandleMessage(this_00,(int *)&local_c,puVar1);
  *(int *)((int)this + 0x504) = *(int *)((int)this + 0x504) + -1;
  FUN_00921580(local_c);
  FUN_00921880(local_c,(int *)((int)this + 0x4f4));
  (**(code **)(**(int **)((int)this + 0x508) + 0xc))(local_c,0x20);
  (**(code **)(*piVar3 + 8))();
  if (uStack_10 != 0) {
    SP::cCivilization::UpdateClaimMineral(this,(uint)puVar7,(int)this_01,uStack_10,0,'\x01');
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction(p_Var6);
  ExceptionList = pvStack_28;
  return 0;
}

// [PDB] SP::cCivilization::Update - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
// [PDB] SP::cCivilization::Update - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall void (this: SP::cCivilization *; void)
void __thiscall __thiscall SP::cCivilization::Update(void *this,int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x28);
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))(iVar2,0x30);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

