int * __thiscall FUN_0070dc90(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fcee;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  this_00 = (void *)SP::cMeshSimplifier::Simplify(0x670,0x10,0,"Graphics",0);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = SP::cSPGameDataUFO::Init(this_00,this);
  }
  local_4 = 0xffffffff;
  SP::cSPGameDataUFO::OnContextChange(piVar2);
  if (param_3 != 0) {
    (**(code **)(*piVar2 + 0x30))(param_3);
  }
  piVar3 = FUN_0074f200((void *)((int)this + 0x2c),&param_1);
  piVar1 = (int *)*piVar3;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *piVar3 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  ExceptionList = pvStack_c;
  return piVar2;
}


void __thiscall FUN_0070dd50(void *this,int *param_1)

{
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 0x51;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      SP::cSPGameDataUFO::SetupAI(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    SP::cSPGameDataUFO::cSPGameDataUFO(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}


undefined4 __fastcall FUN_0070e280(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  SP::cGamePlant::cGamePlant(param_1);
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 != 0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))(param_1 + 4,0xf62def);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar2 = (**(code **)(*piVar1 + 0x20))(0,0xf62def);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


int * __cdecl SP::cGamePlant::AsInterface(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    iVar2 = *param_3;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        SP::cSPCreatureBase::StartRangedAttack(iVar1);
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        FUN_006fd300(iVar2);
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}


int * __cdecl SP::cGamePlant::Write_1(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_2 + -4);
    iVar2 = param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        SP::cSPCreatureBase::StartRangedAttack(iVar1);
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        SP::cSPCreatureBase::StartRangedAttack(iVar2);
      }
    }
  } while (param_2 != param_1);
  return param_3;
}


void __fastcall FUN_0070e4e0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_c;
  
  SP::cSPCreatureSpeciesMission::RefreshCreatureMissionProps();
  iVar1 = *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 2;
  local_c = 0;
  if (0 < iVar1) {
    do {
      puVar5 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x98) + local_c * 4) + 0x88);
      iVar4 = 0x10;
      do {
        if ((int *)puVar5[-0x10] != (int *)0x0) {
          uVar2 = FUN_00777740((int *)puVar5[-0x10]);
          uVar3 = SP::cMeshSimplifier::Simplify(uVar2,"Graphics",0);
          SP::cTribe::CheckFoodTutorialComplete((int *)puVar5[-0x10],uVar2,uVar3);
          (**(code **)(*(int *)puVar5[-0x10] + 8))((int *)puVar5[-0x10]);
          puVar5[-0x10] = uVar3;
        }
        if ((int *)*puVar5 != (int *)0x0) {
          uVar2 = FUN_00777740((int *)*puVar5);
          uVar3 = SP::cMeshSimplifier::Simplify(uVar2,"Graphics",0);
          SP::cTribe::CheckFoodTutorialComplete((int *)*puVar5,uVar2,uVar3);
          (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5);
          *puVar5 = uVar3;
        }
        puVar5 = puVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      local_c = local_c + 1;
    } while (local_c < iVar1);
  }
  return;
}


void __fastcall FUN_0070e690(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    SP::cSPCreatureBase::StartRangedAttack(*(int *)(param_1 + 4));
    return;
  }
  return;
}


void __fastcall FUN_0070e6a0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_006fd300(*(int *)(param_1 + 4));
    return;
  }
  return;
}


undefined4 * FUN_0070e6b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,"Graphics",0);
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    iVar1 = param_1[1];
    puVar2[1] = iVar1;
    if (iVar1 != 0) {
      SP::cSPCreatureBase::StartRangedAttack(iVar1);
    }
  }
  puVar2[2] = 0;
  ExceptionList = local_c;
  return puVar2;
}


void SP::cGamePlant::Read_1(int *param_1,int *param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (1 < *(int *)(iVar1 + 0x14))) {
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
    }
  }
  return;
}


void __cdecl FUN_0070e950(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_3;
    iVar2 = *param_1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        SP::cSPCreatureBase::StartRangedAttack(iVar1);
      }
      *param_1 = iVar1;
      if (iVar2 != 0) {
        SP::cSPCreatureBase::StartRangedAttack(iVar2);
      }
    }
  }
  return;
}


void __cdecl FUN_0070eb70(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (int *)0x0) {
        iVar1 = *param_2;
        *param_4 = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
        }
      }
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


void __cdecl FUN_0070f570(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      iVar1 = *param_3;
      *param_1 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}


void __thiscall FUN_0070f5a0(void *this,undefined4 *param_1,uint *param_2)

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
      puVar5 = FUN_0070e6b0(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        SP::cGamePlant::Read(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[2];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}


void __fastcall FUN_0070f660(int *param_1)

{
  int iVar1;
  
  SP::cGameplayMarker::InitFromDefinition((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 != param_1[4])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


void FUN_0070fd00(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 8);
        if (*(int *)(iVar2 + 4) != 0) {
          SP::cSPCreatureBase::StartRangedAttack(*(int *)(iVar2 + 4));
        }
        SP::cMeshSimplifier::Simplify(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}


void __thiscall FUN_0070fd50(void *this,int *param_1,void *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fda8;
  local_c = ExceptionList;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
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
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      param_2 = (void *)SP::cMeshSimplifier::Simplify(uVar4 * 4,"Graphics",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    SP::cGameplayMarker::GetFieldValues(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    ExceptionList = &local_c;
    if (param_3 != (int *)0x0) {
      ExceptionList = &local_c;
      SP::cSPCreatureBase::StartRangedAttack((int)param_3);
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    local_4 = 0;
    if (pvVar5 < pvVar7) {
      SP::cGamePlant::GetInteractionVector((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      SP::cGamePlant::Release((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      SP::cGameplayMarker::SetOrientation(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      SP::cGameplayMarker::GetFieldValues(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      SP::cGamePlant::GetInteractionVector((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      SP::cGameplayMarker::SetOrientation(piVar2,piVar1,(int *)&param_3);
    }
    local_4 = 0xffffffff;
    if (param_3 != (int *)0x0) {
      FUN_006fd300((int)param_3);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}


int FUN_00710190(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 4,"Graphics",0);
  }
  spstl::sp_fixed_vector_unsigned_int_8_::InitBuffer(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


int __thiscall SP::cInteractableObject::Write(void *this,uint *param_1)

{
  uint local_20;
  int local_1c;
  int local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fdf0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  eastl::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator_::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator(this,&local_20,param_1);
  if (local_20 != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_20 + 4;
  }
  local_20 = *param_1;
  local_1c = 0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  FUN_0070f5a0(this,local_18,&local_20);
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_1c != 0) {
    FUN_006fd300(local_1c);
  }
  ExceptionList = local_c;
  return local_18[0] + 4;
}


SP::cInterCityRoad::MakePathData(void *this,int *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  LPCRITICAL_SECTION this_00;
  int *local_18c;
  uint local_188;
  LPCRITICAL_SECTION local_184;
  int local_180;
  uint local_17c;
  undefined4 local_178;
  int local_174 [3];
  int *local_168;
  int *local_164;
  undefined4 *puStack_160;
  int iStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int local_124 [4];
  int local_114;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ff09;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 600);
  ExceptionList = &local_c;
  local_184 = this_00;
  local_164 = this;
  SP::cCropCirclesToolStrategy::DoToolAction(this_00,(uint *)&DAT_0140c860);
  local_4 = 0;
  cVar2 = FUN_0093a780(param_1,&local_188,1,0);
  if ((cVar2 == '\0') || (199 < local_188)) {
    local_4 = 0xffffffff;
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    local_180 = -1;
  }
  else if (local_188 == 0) {
    local_4 = 0xffffffff;
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    local_180 = 0;
  }
  else {
    SP::ReadSTLSequenceT_eastl::vector_cSPVector3_eastl::sp_vector_allocator(local_124,local_188);
    uVar5 = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_188 != 0) {
      iVar7 = 0;
      do {
        cVar2 = FUN_0093a780(param_1,(uint *)(iVar7 + local_124[0]),1,0);
        if ((((cVar2 == '\0') ||
             (cVar2 = FUN_0093a700(param_1,(undefined2 *)(iVar7 + 4 + local_124[0]),1,0),
             cVar2 == '\0')) ||
            (cVar2 = FUN_0093a780(param_1,(uint *)(iVar7 + 8 + local_124[0]),1,0), cVar2 == '\0'))
           || (cVar2 = FUN_0093a780(param_1,(uint *)(iVar7 + 0xc + local_124[0]),1,0), cVar2 == '\0'
              )) {
          if ((local_124[0] != 0) && (local_124[0] != local_114)) {
            SP::cMeshSimplifier::Simplify(local_124[0]);
          }
          local_4 = 0xffffffff;
          SP::cGenesisDeviceToolStrategy::DoToolAction(local_184);
          ExceptionList = local_c;
          return -1;
        }
        uVar5 = uVar5 + 1;
        iVar7 = iVar7 + 0x10;
        this_00 = local_184;
      } while (uVar5 < local_188);
    }
    local_180 = 0;
    local_168 = (int *)SP::cBuildingCityHall::UpdateMoney();
    local_17c = 0;
    if (local_188 != 0) {
      iVar7 = 0;
      do {
        local_174[1] = 0x2f4e681b;
        local_174[0] = *(int *)(iVar7 + 0xc + local_124[0]);
        local_174[2] = *(int *)(iVar7 + 8 + local_124[0]);
        if (((param_5 != (int *)0x0) && (local_174[2] == -1)) &&
           (local_174[2] = param_5[2], local_174[0] == -1)) {
          local_174[0] = *param_5;
        }
        local_178 = 0xffffffff;
        local_18c = (int *)0x0;
        local_4._0_1_ = 2;
        cVar2 = (**(code **)(*local_168 + 0xc))(local_174,&local_18c,0,0,0,0);
        uVar6 = 0xffffffff;
        if ((cVar2 != '\0') && (local_18c[6] != 0)) {
          SP::cCityWalls::UpdateDome(2,(int)local_18c);
          uVar1 = *(ushort *)(iVar7 + 4 + local_124[0]);
          iStack_15c = 0;
          iStack_158 = 0;
          uStack_150 = 0;
          uStack_14c = 0;
          uStack_148 = 0;
          uStack_154 = 0;
          _eh_vector_constructor_iterator_(&uStack_144,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
          uStack_144 = 0;
          uStack_140 = 1;
          local_4._0_1_ = 3;
          FUN_011e28e0((void *)local_18c[6],(undefined **)(uVar1 & 0xff),&iStack_15c);
          if ((iStack_15c == 0x2000b) &&
             ((iStack_158 != 0 &&
              (local_178 = (**(code **)(*local_164 + 0x40))(iStack_158,local_18c),
              param_4 != (int *)0x0)))) {
            if (*param_4 == 0) {
              puStack_160 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Graphics",0);
              local_4._0_1_ = 4;
              if (puStack_160 == (undefined4 *)0x0) {
                puVar3 = (undefined4 *)0x0;
              }
              else {
                puVar3 = (undefined4 *)SP::cLocomotiveObject::EvaluateForces(puStack_160);
              }
              *param_4 = (int)puVar3;
              local_4._0_1_ = 3;
              (**(code **)*puVar3)();
            }
            FUN_00714050((void *)*param_4,local_18c);
          }
          local_4._0_1_ = 2;
          _eh_vector_destructor_iterator_(&uStack_144,8,4,anonymous_namespace_::ParsePaintUnsigned);
          uVar6 = local_178;
        }
        iVar4 = 0;
        if (0 < param_2) {
          do {
            if (*(int *)(param_3 + iVar4 * 4) == *(int *)(iVar7 + local_124[0])) {
              local_180 = local_180 + 1;
              *(undefined4 *)(param_3 + iVar4 * 4) = uVar6;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_2);
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        if (local_18c != (int *)0x0) {
          (**(code **)(*local_18c + 4))();
        }
        local_17c = local_17c + 1;
        iVar7 = iVar7 + 0x10;
        this_00 = local_184;
      } while (local_17c < local_188);
    }
    if ((local_124[0] != 0) && (local_124[0] != local_114)) {
      SP::cMeshSimplifier::Simplify(local_124[0]);
    }
    local_4 = 0xffffffff;
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  }
  ExceptionList = local_c;
  return local_180;
}


int * __thiscall FUN_00712760(void *this,undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ffb8;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x28;
  local_4 = 0;
  SP::cInteractableObject::AddedToInventory(this,(int *)*param_1,(int *)param_1[1]);
  ExceptionList = local_c;
  return this;
}


undefined4 * __thiscall FUN_007127d0(void *this,undefined4 *param_1)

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
  FUN_00712760((void *)((int)this + 0x24),param_1 + 9);
  return this;
}


void __thiscall FUN_00712cb0(void *this,int param_1,uint *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  local_4 = 0;
  if (0 < param_1) {
    iVar2 = param_3 - (int)param_2;
    do {
      pcVar1 = (char *)eastl::insertion_sort_simple_EA::AutoRefCount_SP::cSpatialObject((void *)((int)this + 0x174),param_2);
      if (*pcVar1 == '\0') {
        *(uint *)(pcVar1 + 0x18) = *param_2;
        if (*(int *)(pcVar1 + 4) != *(int *)((int)this + 0x1b4)) {
          *(int *)(pcVar1 + 4) = *(int *)((int)this + 0x1b4);
        }
      }
      *(char **)(iVar2 + (int)param_2) = pcVar1;
      param_2 = param_2 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return;
}


SP::FindShortestSegmentBetweenTwoLines(void *this,byte *param_1,int param_2,int param_3,uint param_4,int *param_5)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210040;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  local_4 = 0;
  pbVar4 = (byte *)eastl::insertion_sort_simple_EA::AutoRefCount_SP::cSpatialObject((void *)((int)this + 0x174),(uint *)&param_1);
  SP::cInterCityRoad::MakePathData(pbVar4);
  uVar3 = param_4;
  iVar5 = 0;
  *pbVar4 = (byte)param_2;
  pbVar2 = pbVar4;
  if (0 < param_2) {
    do {
      *(undefined4 *)(pbVar2 + 4) = *(undefined4 *)(param_3 + iVar5 * 4);
      iVar5 = iVar5 + 1;
      pbVar2 = pbVar2 + 4;
    } while (iVar5 < param_2);
  }
  *(byte **)(pbVar4 + 0x18) = param_1;
  SP::cInterCityRoad::MakePathData(pbVar4 + 0x20,param_4);
  SP::cSPCreatureCitizen::Init(param_5,param_5 + uVar3,*(int **)(pbVar4 + 0x20));
  *(int *)(pbVar4 + 0x14) = *(int *)(pbVar4 + 0x14) + 1;
  piVar1 = *(int **)((int)this + 0x248);
  local_4 = CONCAT31(local_4._1_3_,1);
  param_1 = pbVar4;
  if (piVar1 < *(int **)((int)this + 0x24c)) {
    *(int **)((int)this + 0x248) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)pbVar4;
      *(int *)(pbVar4 + 0x14) = *(int *)(pbVar4 + 0x14) + 1;
    }
  }
  else {
    SP::cInteractableObject::InitFromDefinition((void *)((int)this + 0x244),piVar1,(int *)&param_1);
  }
  if ((param_1 != (byte *)0x0) && (1 < *(int *)(param_1 + 0x14))) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return;
}


void __fastcall FUN_00713fd0(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::g_canvas_setup;
  param_1[1] = &PTR_LAB_0140cca0;
  local_4 = 1;
  eastl::vector_EA::AutoRefCount_SP::cSPMissionBase_eastl::sp_vector_allocator_::size(param_1 + 3);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}


undefined4 * __thiscall FUN_00714030(void *this,byte param_1)

{
  FUN_00713fd0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_00714050(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012142b8;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      if ((int *)*piVar3 == param_1) {
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  ExceptionList = &local_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_c;
    (**(code **)*param_1)();
  }
  local_4 = 0;
  FUN_007a6ac0((undefined4 *)((int)this + 0xc),(int *)&param_1);
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  ExceptionList = local_c;
  return;
}


void __cdecl FUN_007140e0(int param_1,void *param_2,undefined *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int *local_c;
  int local_8;
  
  iVar7 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  local_8 = 0;
  if (0 < iVar7) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + local_8 * 4);
      if ((*(short *)(iVar2 + 4) == 0x20d) && (iVar8 = 0, 0 < *(int *)(iVar2 + 0xc))) {
        local_c = (int *)(iVar2 + 0x14);
        do {
          iVar3 = *local_c;
          if ((iVar3 != 0) &&
             ((param_3 == (undefined *)0x0 || (cVar6 = (*(code *)param_3)(iVar3), cVar6 != '\0'))))
          {
            SP::cInterCityRoad::MakePathData(param_2);
            iVar4 = *(int *)((int)param_2 + 4);
            iVar5 = *(int *)(iVar4 + -4);
            if (iVar3 != iVar5) {
              LOCK();
              *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
              UNLOCK();
              *(int *)(iVar4 + -4) = iVar3;
              if (iVar5 != 0) {
                piVar1 = (int *)(iVar5 + 8);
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
            }
          }
          local_c = local_c + 4;
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar2 + 0xc));
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar7);
  }
  return;
}


void __cdecl FUN_007141e0(int param_1,void *param_2,undefined *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0xb8);
  if (piVar3 != *(int **)(param_1 + 0xbc)) {
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        piVar2 = (int *)SP::cBuildingCityHall::Write();
        (**(code **)(*piVar2 + 0x3c))(iVar1,param_2,param_3);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0xbc));
  }
  piVar3 = *(int **)(param_1 + 0xf4);
  if (piVar3 != *(int **)(param_1 + 0xf8)) {
    do {
      if (*piVar3 != 0) {
        FUN_007140e0(*piVar3,param_2,param_3);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0xf8));
  }
  return;
}


void __cdecl FUN_00714260(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_2) {
    do {
      piVar1 = (int *)SP::cBuildingCityHall::Write();
      iVar2 = (**(code **)(*piVar1 + 0x28))(*(undefined4 *)(param_1 + iVar4 * 4));
      piVar1 = *(int **)(iVar2 + 0x1c);
      if (piVar1 != (int *)0x0) {
        if (*param_3 == 0) {
          puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Graphics",0);
          if (puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)0x0;
          }
          else {
            puVar3[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
            puVar3[2] = 0;
            *puVar3 = &PTR_EA::Audio::Eapd::g_canvas_setup;
            puVar3[1] = &PTR_LAB_0140cca0;
            puVar3[3] = 0;
            puVar3[4] = 0;
            puVar3[5] = 0;
          }
          *param_3 = (int)puVar3;
          (**(code **)*puVar3)();
        }
        FUN_00714050((void *)*param_3,piVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  return;
}


void __thiscall FUN_00714310(void *this,wchar_t *param_1)

{
  ulong local_c [3];
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  eastl::advance_impl_EA::AutoRefCount_SP::cSPCreatureCitizen_unsigned_int(local_c,param_1,0,0);
  *(ulong *)((int)this + 0x14c) = local_c[0];
  return;
}


void __thiscall FUN_00714350(void *this,undefined4 param_1,wchar_t *param_2)

{
  ulong local_c [3];
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  eastl::advance_impl_EA::AutoRefCount_SP::cSPCreatureCitizen_unsigned_int(local_c,param_2,0,0);
  (**(code **)(*(int *)this + 0x48))(param_1,local_c[0]);
  return;
}


void __cdecl FUN_00714850(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0xc;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 0xc; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


int * __cdecl FUN_00714880(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  uVar4 = SP::cLocomotiveObject::IsNearGoal_void(&stack0x00000010,iVar2,iVar1);
  if ((char)uVar4 == '\0') {
    iVar3 = *param_3;
    uVar4 = SP::cLocomotiveObject::IsNearGoal_void(&stack0x00000010,iVar2,iVar3);
    if ((char)uVar4 == '\0') {
      uVar4 = SP::cLocomotiveObject::IsNearGoal_void(&stack0x00000010,iVar1,iVar3);
      if ((char)uVar4 == '\0') {
        param_3 = param_2;
      }
      return param_3;
    }
  }
  else {
    iVar3 = *param_3;
    uVar4 = SP::cLocomotiveObject::IsNearGoal_void(&stack0x00000010,iVar1,iVar3);
    if ((char)uVar4 != '\0') {
      return param_2;
    }
    uVar4 = SP::cLocomotiveObject::IsNearGoal_void(&stack0x00000010,iVar2,iVar3);
    if ((char)uVar4 != '\0') {
      return param_3;
    }
  }
  return param_1;
}


void __cdecl FUN_00714910(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      param_1[4] = param_3[4];
      param_1[5] = param_3[5];
    }
    param_1 = param_1 + 6;
  }
  return;
}


void __cdecl FUN_007149a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 6;
    puVar1 = param_1 + 6;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-5] = puVar1[-5];
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
      }
      param_1 = param_1 + 0xc;
      puVar1 = puVar1 + 0xc;
      param_3 = param_3 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}


void __fastcall FUN_00714d70(uint *param_1)

{
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0xd0) {
    SP::cLocomotiveObject::IsNearGoal_void(uVar3);
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  ExceptionList = local_c;
  return;
}


void __cdecl FUN_00714f70(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -0xc;
    param_3 = param_3 + -0xc;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


SP::tSteeringData::tSteeringData(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  void *pvVar1;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    if (*(int *)(*param_6 + *param_3 * 4) < *(int *)(*param_6 + *param_1 * 4)) {
      *param_5 = *param_3;
      param_3 = param_3 + 1;
    }
    else {
      *param_5 = *param_1;
      param_1 = param_1 + 1;
    }
    param_5 = param_5 + 1;
  }
  pvVar1 = memcpy(param_5,param_1,(int)param_2 - (int)param_1);
  pvVar1 = memcpy((void *)((int)pvVar1 + ((int)param_2 - (int)param_1 >> 2) * 4),param_3,
                  (int)param_4 - (int)param_3);
  return (void *)((int)pvVar1 + ((int)param_4 - (int)param_3 >> 2) * 4);
}


void __thiscall FUN_00715350(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar5 = puVar3;
    while (puVar5 + -1 != param_1) {
      puVar3 = puVar3 + -1;
      *puVar3 = puVar5[-2];
      puVar5 = puVar5 + -1;
    }
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar3 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_007153ed;
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 * 4,"Graphics",0);
LAB_007153ed:
  puVar4 = puVar3;
  for (puVar5 = *(undefined4 **)this; puVar5 != param_1; puVar5 = puVar5 + 1) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar5;
    }
    puVar4 = puVar4 + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar5 = puVar4 + 1;
  if (param_1 != puVar1) {
    puVar4 = (undefined4 *)((int)param_1 + (int)puVar5 + (-4 - (int)puVar4));
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar4 != puVar1);
  }
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + local_4;
  return;
}


void __fastcall FUN_00715bb0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121047e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::g_canvas_setup;
  local_4 = 0x10;
  _eh_vector_destructor_iterator_(param_1 + 0x80,0x14,2,SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64);
  local_4 = CONCAT31(local_4._1_3_,0xf);
  _eh_vector_destructor_iterator_(param_1 + 0x6c,0x14,4,SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64);
  iVar2 = param_1[0x67];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x62];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  puVar3 = (undefined4 *)param_1[0x52];
  local_4 = CONCAT31(local_4._1_3_,0xc);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
  }
  eastl::lower_bound_EA::AutoRefCount_SP::cSpatialObject_SP::cSpatialObject((int *)param_1[0x4d],(int *)param_1[0x4e]);
  iVar2 = param_1[0x4d];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  SP::cLocomotiveObject::_cLocomotiveObject((int *)param_1[0x48],(int *)param_1[0x49]);
  iVar2 = param_1[0x48];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x43];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x3e];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x39];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_00714d70(param_1 + 0x34);
  iVar2 = param_1[0x2f];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x2a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  local_4._0_1_ = 3;
  _eh_vector_destructor_iterator_(param_1 + 0x20,0x14,2,FUN_007a41a0);
  local_4 = CONCAT31(local_4._1_3_,2);
  _eh_vector_destructor_iterator_(param_1 + 0xc,0x14,4,eastl::get_partition_int_int_CompareSlotDistance);
  iVar2 = param_1[7];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


void __thiscall FUN_00715ec0(void *this,void *param_1,void *param_2,void *param_3)

{
  void *pvVar1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t _Size;
  
  if (param_2 != param_3) {
    iVar7 = *(int *)((int)this + 4);
    sVar3 = (int)param_3 - (int)param_2;
    uVar4 = (int)sVar3 >> 2;
    if (uVar4 <= (uint)(*(int *)((int)this + 8) - iVar7 >> 2)) {
      pvVar1 = *(void **)((int)this + 4);
      uVar5 = iVar7 - (int)param_1 >> 2;
      if (uVar5 <= uVar4) {
        pvVar6 = (void *)((int)param_2 + uVar5 * 4);
        memcpy(pvVar1,pvVar6,(int)param_3 - (int)pvVar6);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar5) * 4;
        memcpy(*(void **)((int)this + 4),param_1,(int)pvVar1 - (int)param_1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 4;
        memmove((void *)((int)param_1 + (uVar5 - ((int)pvVar6 - (int)param_2 >> 2)) * 4),param_2,
                (int)pvVar6 - (int)param_2);
        return;
      }
      pvVar6 = (void *)((int)pvVar1 + uVar4 * -4);
      memcpy(pvVar1,pvVar6,(int)pvVar1 - (int)pvVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 4;
      memmove((void *)((int)pvVar1 + ((int)pvVar6 - (int)param_1 >> 2) * -4),param_1,
              (int)pvVar6 - (int)param_1);
      memcpy(param_1,param_2,sVar3);
      return;
    }
    iVar7 = iVar7 - *(int *)this >> 2;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    uVar2 = uVar4 + iVar7;
    if (uVar2 < uVar5) {
      uVar2 = uVar5;
    }
    if (uVar2 == 0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)SP::cMeshSimplifier::Simplify(uVar2 * 4,"Graphics",0);
    }
    _Size = (int)param_1 - (int)*(void **)this;
    pvVar1 = memcpy(param_3,*(void **)this,_Size);
    pvVar1 = memcpy((void *)((int)pvVar1 + ((int)_Size >> 2) * 4),param_2,sVar3);
    sVar3 = *(int *)((int)this + 4) - (int)param_1;
    pvVar1 = memcpy((void *)((int)pvVar1 + uVar4 * 4),param_1,sVar3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
    *(void **)this = param_3;
    *(void **)((int)this + 8) = (void *)((int)param_3 + uVar2 * 4);
  }
  return;
}


void __cdecl FUN_00716080(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    piVar2 = FUN_00714880(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = SP::tSteeringData::tSteeringData(param_1,param_2,*piVar2);
    param_3 = param_3 + -1;
    FUN_00716080(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    SP::cLocomotiveObject::cLocomotiveObject(param_1,param_2,param_2,param_4);
  }
  return;
}


undefined4 * __thiscall FUN_00716110(void *this,undefined4 *param_1)

{
  void *pvVar1;
  size_t sVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012104b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  SP::cGameNounManager::tGameDataVectorT_SP::cCombatant_::CreateNew((undefined4 *)((int)this + 8),(int)(param_1[3] - param_1[2]) >> 2);
  sVar2 = param_1[3] - (int)param_1[2];
  pvVar1 = memcpy(*(void **)((int)this + 8),(void *)param_1[2],sVar2);
  *(void **)((int)this + 0xc) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = 0;
  SP::cGameNounManager::tGameDataVectorT_SP::cCombatant_::CreateNew((undefined4 *)((int)this + 0x1c),(int)(param_1[8] - param_1[7]) >> 2);
  sVar2 = param_1[8] - (int)param_1[7];
  pvVar1 = memcpy(*(void **)((int)this + 0x1c),(void *)param_1[7],sVar2);
  *(void **)((int)this + 0x20) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4._0_1_ = 1;
  _eh_vector_copy_constructor_iterator_
            ((void *)((int)this + 0x30),param_1 + 0xc,0x14,4,SP::_anonymous_namespace_::StateIDFromGameMode,SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64);
  _eh_vector_copy_constructor_iterator_
            ((void *)((int)this + 0x80),param_1 + 0x20,0x14,2,SP::_anonymous_namespace_::StateIDFromGameMode,SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64);
  SP::cGameNounManager::tGameDataVectorT_SP::cCombatant_::CreateNew((undefined4 *)((int)this + 0xa8),(int)(param_1[0x2b] - param_1[0x2a]) >> 2);
  sVar2 = param_1[0x2b] - (int)param_1[0x2a];
  pvVar1 = memcpy(*(void **)((int)this + 0xa8),(void *)param_1[0x2a],sVar2);
  *(void **)((int)this + 0xac) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = CONCAT31(local_4._1_3_,2);
  SP::cGameNounManager::tGameDataVectorT_SP::cCombatant_::CreateNew((undefined4 *)((int)this + 0xbc),(int)(param_1[0x30] - param_1[0x2f]) >> 2);
  sVar2 = param_1[0x30] - (int)param_1[0x2f];
  pvVar1 = memcpy(*(void **)((int)this + 0xbc),(void *)param_1[0x2f],sVar2);
  *(void **)((int)this + 0xc0) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  ExceptionList = local_c;
  return this;
}


undefined4 * __thiscall FUN_007166e0(void *this,byte param_1)

{
  FUN_00715bb0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_00716fc0(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_c;
  float local_8;
  float local_4;
  
  if (0 < param_2) {
    iVar6 = param_1 * 0x50;
    pfVar7 = (float *)(param_3 + 8);
    iVar5 = 0;
    do {
      iVar1 = *(int *)((int)this + 8);
      param_3 = *(int *)((int)this + 0x168) + iVar5;
      fVar8 = pfVar7[-2] - *(float *)(iVar1 + param_3 * 0xc);
      fVar9 = pfVar7[-1] - *(float *)(iVar1 + 4 + param_3 * 0xc);
      fVar10 = *pfVar7 - *(float *)(iVar1 + 8 + param_3 * 0xc);
      piVar2 = *(int **)(*(int *)((int)this + 0x134) + 4 + iVar6);
      pvVar4 = (void *)(*(int *)((int)this + 0x134) + iVar6);
      local_c = fVar8;
      local_8 = fVar9;
      local_4 = fVar10;
      if (piVar2 < *(int **)((int)pvVar4 + 8)) {
        *(int **)((int)pvVar4 + 4) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = param_3;
        }
      }
      else {
        SP::cInteractionTarget::RemoveInteraction(pvVar4,piVar2,&param_3);
      }
      iVar1 = *(int *)((int)this + 0x134);
      pfVar3 = *(float **)(iVar1 + 0x18 + iVar6);
      pvVar4 = (void *)(iVar1 + 0x14 + iVar6);
      if (pfVar3 < *(float **)(iVar1 + 0x1c + iVar6)) {
        *(float **)((int)pvVar4 + 4) = pfVar3 + 3;
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = fVar8;
          pfVar3[1] = fVar9;
          pfVar3[2] = fVar10;
        }
      }
      else {
        SP::cSPCommParser::GetConditions(pvVar4,pfVar3,&local_c);
      }
      iVar5 = iVar5 + 1;
      pfVar7 = pfVar7 + 3;
    } while (iVar5 < param_2);
  }
  return;
}


void __thiscall FUN_007170e0(void *this,int param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_c;
  float local_8;
  float local_4;
  
  if (0 < param_2) {
    iVar6 = param_1 * 0x50;
    pfVar7 = (float *)(param_3 + 8);
    iVar5 = 0;
    do {
      iVar2 = *(int *)((int)this + 0x1c);
      param_3 = *(int *)((int)this + 0x16c) + iVar5;
      fVar8 = pfVar7[-2] - *(float *)(iVar2 + param_3 * 0xc);
      fVar9 = pfVar7[-1] - *(float *)(iVar2 + 4 + param_3 * 0xc);
      fVar10 = *pfVar7 - *(float *)(iVar2 + 8 + param_3 * 0xc);
      piVar3 = *(int **)(*(int *)((int)this + 0x134) + 0x2c + iVar6);
      pvVar1 = (void *)(*(int *)((int)this + 0x134) + 0x28 + iVar6);
      local_c = fVar8;
      local_8 = fVar9;
      local_4 = fVar10;
      if (piVar3 < *(int **)((int)pvVar1 + 8)) {
        *(int **)((int)pvVar1 + 4) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = param_3;
        }
      }
      else {
        SP::cInteractionTarget::RemoveInteraction(pvVar1,piVar3,&param_3);
      }
      iVar2 = *(int *)((int)this + 0x134);
      pfVar4 = *(float **)(iVar2 + 0x40 + iVar6);
      pvVar1 = (void *)(iVar2 + 0x3c + iVar6);
      if (pfVar4 < *(float **)(iVar2 + 0x44 + iVar6)) {
        *(float **)((int)pvVar1 + 4) = pfVar4 + 3;
        if (pfVar4 != (float *)0x0) {
          *pfVar4 = fVar8;
          pfVar4[1] = fVar9;
          pfVar4[2] = fVar10;
        }
      }
      else {
        SP::cSPCommParser::GetConditions(pvVar1,pfVar4,&local_c);
      }
      iVar5 = iVar5 + 1;
      pfVar7 = pfVar7 + 3;
    } while (iVar5 < param_2);
  }
  return;
}


void __cdecl FUN_00717bd0(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211718;
  local_c = ExceptionList;
  iVar2 = param_1[1] - *param_1 >> 2;
  if (iVar2 == 0) {
    local_20 = (undefined4 *)0x0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    local_20 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar2 * 4,"Graphics",0);
  }
  local_1c = local_20 + iVar2;
  puVar3 = local_20;
  if (iVar2 != 0) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  iVar2 = *param_1;
  uVar1 = 0;
  local_4 = 0;
  if (param_1[1] - iVar2 >> 2 != 0) {
    do {
      local_20[uVar1] = *(undefined4 *)(*param_2 + *(int *)(iVar2 + uVar1 * 4) * 4);
      iVar2 = *param_1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(param_1[1] - iVar2 >> 2));
  }
  local_18 = local_1c;
  FUN_0052c730(param_2,(uint *)&local_20);
  if ((local_20 != (undefined4 *)0x0) && (local_20[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)local_20);
  }
  ExceptionList = local_c;
  return;
}


void __cdecl FUN_00718520(void *param_1,void *param_2,uint *param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_0050d4e0(param_1,param_3);
      SP::GetPropertyT_float((void *)((int)param_1 + 0x14),param_3 + 5);
      FUN_0050d4e0((void *)((int)param_1 + 0x28),param_3 + 10);
      SP::GetPropertyT_float((void *)((int)param_1 + 0x3c),param_3 + 0xf);
      param_1 = (void *)((int)param_1 + 0x50);
    } while (param_1 != param_2);
  }
  return;
}


int * __thiscall FUN_00719170(void *this,int *param_1)

{
  if (this != param_1) {
    *(int *)((int)this + 4) =
         *(int *)((int)this + 4) + (*(int *)((int)this + 4) - *(int *)this >> 2) * -4;
    FUN_0042cd50(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  return this;
}


void * __cdecl FUN_007192a0(undefined4 *param_1,undefined4 *param_2,void *param_3)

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
      FUN_0042cba0(param_3,param_1);
    }
    param_1 = param_1 + 0x23;
    param_3 = (void *)((int)param_3 + 0x8c);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}


void * __thiscall FUN_00719390(void *this,void *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = SP::cLocomotiveObject::UpdateNeighborCache(param_2,*(uint **)((int)this + 4),param_1);
  eastl::lower_bound_EA::AutoRefCount_SP::cSpatialObject_SP::cSpatialObject(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x50;
  return param_1;
}


void __thiscall FUN_00719a00(void *this,uint *param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  uint local_34 [5];
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210618;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x28) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x28;
    uVar7 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar3 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      pvVar6 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar6 = (void *)SP::cMeshSimplifier::Simplify(param_2 * 0x28,"Graphics",0);
    }
    puVar4 = param_1;
    piVar2 = *(int **)this;
    param_1 = EA::AutoRefCount_SP::cSPSpaceInventoryItem_::operator_SP::cSPSpaceInventoryItem(piVar2,(int *)param_1,pvVar6);
    eastl::copy_backward_generic_iterator_0_0_::do_copy_void_cdecl_SP::tSteeringData_void_cdecl_SP::tSteeringData(piVar2,(int *)puVar4,(int)pvVar6);
    SP::cPlanetClue::Write(param_1,uVar5,param_3);
    puVar1 = param_1 + uVar5 * 10;
    param_1 = *(uint **)((int)this + 4);
    param_3 = EA::AutoRefCount_SP::cSPSpaceInventoryItem_::operator_SP::cSPSpaceInventoryItem((int *)puVar4,(int *)param_1,puVar1);
    eastl::copy_backward_generic_iterator_0_0_::do_copy_void_cdecl_SP::tSteeringData_void_cdecl_SP::tSteeringData((int *)puVar4,(int *)param_1,(int)puVar1);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    *(void **)this = pvVar6;
    *(int **)((int)this + 4) = param_3;
    *(void **)((int)this + 8) = (void *)((int)pvVar6 + param_2 * 0x28);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    SP::cSPMission::CacheLocalizedStrings(local_34,param_3);
    piVar2 = *(int **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x28;
    local_4 = 0;
    if (uVar5 < uVar7) {
      SP::cSPMission::CacheLocalizedStrings((int *)&param_3,piVar2 + uVar5 * -10,piVar2,(int)piVar2);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x28;
      SP::WriteSTLSequenceT_eastl::vector_int_eastl::sp_vector_allocator(param_1,(uint *)(piVar2 + uVar5 * -10),piVar2);
      SP::cSPMission::PickRewardTool(puVar1,puVar1 + uVar5 * 10,local_34);
    }
    else {
      SP::cPlanetClue::Write(piVar2,uVar5 - uVar7,(int *)local_34);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar5 - uVar7) * 0x28;
      SP::cSPMission::CacheLocalizedStrings((int *)&param_1,(int *)param_1,piVar2,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x28;
      SP::cSPMission::PickRewardTool(puVar1,piVar2,local_34);
    }
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_20);
    }
    if ((local_34[0] != 0) && (*(int *)(local_34[0] - 4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_34[0]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_0071ab60(void *this,uint param_1)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  SP::cSPMission::ExportPlanet((void *)((int)this + 0x120),param_1);
  local_30 = 0x3f800000;
  local_2c = 0;
  local_24 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_1c = 0x3f800000;
  local_14 = 0;
  local_c = 0;
  local_10 = 0;
  local_8 = 0x3f800000;
  local_4 = 0;
  eastl::quick_sort_EA::AutoRefCount_SP::cSpatialObject((void *)((int)this + 0x10c),param_1,&local_30);
  return;
}


void FUN_0071d960(int *param_1,float param_2,char param_3,int param_4)

{
  float unaff_EBP;
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  int iStack_2c;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  undefined4 uStack_8;
  
  (**(code **)(*param_1 + 0xc))();
  (**(code **)(*param_1 + 0x4c))(0);
  iVar1 = 0;
  fVar5 = 0.0;
  if (0 < param_4) {
    iVar1 = param_4 * param_4;
    iStack_2c = param_4;
    do {
      iVar2 = 0;
      fVar3 = (float10)fcos((float10)fVar5);
      fVar4 = (float10)fsin((float10)fVar5);
      do {
        fStack_14 = (float)iVar2 / (float)(param_4 + -1);
        fStack_18 = fStack_14 * (float)param_1;
        fStack_14 = fStack_14 * param_2;
        fStack_1c = (float)fVar3 * fStack_18;
        fStack_18 = (float)fVar4 * fStack_18;
        (**(code **)(*param_1 + 0x18))(&fStack_1c);
        fStack_14 = unaff_EBP;
        fStack_10 = (float)fVar3;
        fStack_c = (float)(param_4 + -1);
        (**(code **)(*param_1 + 0x1c))(&fStack_14);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_4);
      iStack_2c = iStack_2c + -1;
      fVar5 = (DAT_015366f0 * 2.0) / (float)param_4 + fVar5;
    } while (iStack_2c != 0);
  }
  if (param_3 != '\0') {
    fStack_10 = 0.0;
    fStack_c = 0.0;
    uStack_8 = 0xbf800000;
    (**(code **)(*param_1 + 0x1c))(&fStack_10);
    (**(code **)(*param_1 + 0x50))(9);
    (**(code **)(*param_1 + 0x58))(iVar1);
    if (0 < param_4) {
      iVar2 = param_4 * param_4 + -1;
      iVar1 = param_4;
      do {
        (**(code **)(*param_1 + 0x54))(iVar2);
        iVar2 = iVar2 - param_4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    (**(code **)(*param_1 + 0x7c))();
  }
  _param_3 = 0;
  if (0 < param_4) {
    param_2 = 1.4013e-45;
    do {
      iVar1 = param_4 + -1;
      if (_param_3 == iVar1) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int)param_2 + iVar1;
      }
      fVar5 = param_2;
      if (0 < iVar1) {
        do {
          (**(code **)(*param_1 + 0x50))(9);
          (**(code **)(*param_1 + 100))(3,(int)fVar5 + -1);
          (**(code **)(*param_1 + 100))(3,fVar5);
          (**(code **)(*param_1 + 100))(3,(int)fStack_14 + (int)fVar5);
          (**(code **)(*param_1 + 100))(3,iVar2);
          (**(code **)(*param_1 + 0x7c))();
          iVar2 = iVar2 + 1;
          iVar1 = iVar1 + -1;
          fVar5 = (float)((int)fVar5 + 1);
        } while (iVar1 != 0);
      }
      _param_3 = _param_3 + 1;
      param_2 = (float)((int)param_2 + param_4);
    } while (_param_3 < param_4);
  }
                    // WARNING: Could not recover jumptable at 0x0071dbe1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}


undefined4 __thiscall FUN_0071dc90(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x8c + 0x44 + *(int *)((int)this + 0x1c);
  return CONCAT31((int3)((uint)iVar1 >> 8),
                  *(int *)(param_1 * 0x8c + 0x44 + *(int *)((int)this + 0x1c)) !=
                  *(int *)(iVar1 + 4));
}


int __fastcall FUN_0071dcc0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  iVar1 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  local_8 = 0;
  local_4 = 0;
  if (0 < iVar1) {
    do {
      iVar4 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
      if (0 < iVar4) {
        piVar3 = *(int **)(param_1 + 0x30);
        do {
          if (piVar3[1] == local_4) {
            iVar2 = *piVar3;
            if ((iVar2 < 1) || (9 < iVar2)) {
              iVar2 = 0;
            }
            else if (iVar2 == 9) {
              iVar2 = 1;
            }
            else {
              iVar2 = (((int)(char)(&DAT_0140cf84)[iVar2] - piVar3[2]) + piVar3[3]) /
                      (int)(char)(&DAT_0140cf90)[iVar2];
            }
            local_8 = local_8 + iVar2;
          }
          piVar3 = piVar3 + 5;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar1);
    return local_8;
  }
  return 0;
}


int __cdecl FUN_0071ddc0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      if ((((param_2 == 0) || (*(int *)(iVar2 + *(int *)(param_1 + 8)) == param_2)) &&
          ((param_3 == -1 || (*(int *)(iVar2 + 4 + *(int *)(param_1 + 8)) == param_3)))) &&
         ((param_4 == 0 || (*(int *)(iVar2 + 8 + *(int *)(param_1 + 8)) == param_4)))) {
        if (param_5 == 0xe) {
          return iVar1;
        }
        if (*(int *)(iVar2 + 0xc + *(int *)(param_1 + 8)) == param_5) {
          return iVar1;
        }
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x20;
    } while (iVar1 < iVar3);
  }
  return -1;
}


int __cdecl FUN_0071e040(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  
  puVar1 = (undefined4 *)(param_2 * 0x8c + 0x14 + *(int *)(param_1 + 0x1c));
  psVar4 = (short *)*puVar1;
  iVar3 = puVar1[1] - (int)psVar4 >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      if (*psVar4 == param_3) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      psVar4 = psVar4 + 2;
    } while (iVar2 < iVar3);
  }
  return -1;
}


eastl::vector_enum_SP::eLandmarkType_eastl::sp_vector_allocator_::push_back(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_10;
  
  piVar1 = (int *)(param_2 * 0x8c + 0x14 + *(int *)(param_1 + 0x1c));
  iVar7 = 0;
  iVar4 = piVar1[1] - *piVar1 >> 2;
  local_10 = 0;
  if (0 < param_3) {
    do {
      iVar8 = 0;
      bVar3 = false;
      if (iVar4 < 1) {
LAB_0071e1f9:
        *(undefined4 *)(param_7 + iVar7 * 4) = 0xffffffff;
        iVar7 = iVar7 + 1;
      }
      else {
        piVar5 = (int *)(param_6 + iVar7 * 4);
        do {
          piVar6 = (int *)(*(short *)(*piVar1 + iVar8 * 4) * 0x20 + *(int *)(param_1 + 8));
          if (((((param_4 == 0) || (iVar2 = *(int *)((param_4 - param_6) + (int)piVar5), iVar2 == 0)
                ) || (*piVar6 == iVar2)) &&
              (((param_6 == 0 || (*piVar5 == 0)) || (piVar6[2] == *piVar5)))) &&
             (((param_5 == 0 || (iVar2 = *(int *)((param_5 - param_6) + (int)piVar5), iVar2 == -1))
              || (piVar6[1] == iVar2)))) {
            local_10 = local_10 + 1;
            *(int *)((int)piVar5 + (param_7 - param_6)) = iVar8;
            iVar7 = iVar7 + 1;
            piVar5 = piVar5 + 1;
            bVar3 = true;
            if (iVar7 == param_3) goto LAB_0071e20b;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar4);
        if (!bVar3) goto LAB_0071e1f9;
      }
LAB_0071e20b:
    } while (iVar7 < param_3);
  }
  return local_10 == param_3;
}


void __cdecl FUN_0071ecc0(int param_1,void *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  local_4 = 0;
  if (0 < iVar2) {
    do {
      if (*(int *)(local_4 * 0x20 + 0xc + *(int *)(param_1 + 8)) == param_3) {
        piVar1 = *(int **)((int)param_2 + 4);
        if (piVar1 < *(int **)((int)param_2 + 8)) {
          *(int **)((int)param_2 + 4) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_4;
          }
        }
        else {
          SP::cInteractionTarget::RemoveInteraction(param_2,piVar1,&local_4);
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar2);
  }
  return;
}


void __cdecl FUN_0071ed30(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *this;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  this = param_1;
  iVar6 = 0;
  iVar8 = param_1[1] - *param_1 >> 2;
  iVar7 = 0;
  if (0 < iVar8) {
    do {
      if (param_2 <= iVar6) {
        return;
      }
      iVar5 = (int)*(short *)(*this + iVar7 * 4);
      puVar1 = (undefined4 *)(*this + iVar7 * 4);
      iVar2 = *(int *)(param_3 + iVar6 * 4);
      if (iVar2 <= iVar5) {
        if (iVar5 != iVar2) {
          puVar3 = (undefined4 *)this[1];
          param_1 = (int *)CONCAT22(0xffff,(short)iVar2);
          if ((puVar1 == puVar3) && (puVar3 != (undefined4 *)this[2])) {
            this[1] = (int)(puVar3 + 1);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = param_1;
            }
          }
          else {
            eastl::adjust_heap_EA::AutoRefCount_SP::cTribe_int_EA::AutoRefCount_SP::cTribe_SP::CompareDistance(this,puVar1,&param_1);
          }
        }
        iVar6 = iVar6 + 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  for (; iVar7 = param_2, iVar6 < param_2; iVar6 = iVar6 + 1) {
    piVar4 = (int *)this[1];
    param_2 = CONCAT22(0xffff,*(undefined2 *)(param_3 + iVar6 * 4));
    if (piVar4 < (int *)this[2]) {
      this[1] = (int)(piVar4 + 1);
      if (piVar4 != (int *)0x0) {
        *piVar4 = param_2;
      }
    }
    else {
      eastl::adjust_heap_EA::AutoRefCount_SP::cTribe_int_EA::AutoRefCount_SP::cTribe_SP::CompareDistance(this,piVar4,&param_2);
    }
    param_2 = iVar7;
  }
  return;
}


int * __cdecl FUN_0071ee10(int param_1,void *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  this = param_2;
  iVar1 = param_1;
  eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(param_2,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14);
  piVar2 = param_3;
  if ((param_4 == (int *)0x0) && ((int)param_5 < 0)) {
    iVar4 = *(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30);
    piVar3 = (int *)(iVar4 * 0x66666667);
    iVar4 = iVar4 / 0x14;
    param_4 = (int *)0x0;
    if (0 < iVar4) {
      do {
        piVar3 = *(int **)(iVar1 + 0x30);
        if ((int *)piVar3[(int)param_4 * 5 + 1] == piVar2) {
          piVar3 = *(int **)((int)this + 4);
          if (piVar3 < *(int **)((int)this + 8)) {
            *(int **)((int)this + 4) = piVar3 + 1;
            if (piVar3 != (int *)0x0) {
              *piVar3 = (int)param_4;
            }
          }
          else {
            piVar3 = (int *)SP::cInteractionTarget::RemoveInteraction(this,piVar3,&param_4);
          }
        }
        param_4 = (int *)((int)param_4 + 1);
      } while ((int)param_4 < iVar4);
      return piVar3;
    }
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30);
    piVar3 = (int *)(iVar4 * 0x66666667);
    iVar4 = iVar4 / 0x14;
    param_1 = 0;
    if (0 < iVar4) {
      do {
        if ((((param_3 == (int *)0xffffffff) ||
             (piVar3 = param_3, *(int **)(*(int *)(iVar1 + 0x30) + 4 + param_1 * 0x14) == param_3))
            && ((param_4 == (int *)0x0 ||
                (piVar3 = param_4, *(int **)(*(int *)(iVar1 + 0x30) + param_1 * 0x14) == param_4))))
           && ((param_5 == (int *)0xffffffff ||
               (piVar3 = param_5,
               *(int **)(*(int *)(iVar1 + 0x30) + 0x10 + param_1 * 0x14) == param_5)))) {
          piVar3 = *(int **)((int)this + 4);
          if (piVar3 < *(int **)((int)this + 8)) {
            *(int **)((int)this + 4) = piVar3 + 1;
            if (piVar3 != (int *)0x0) {
              *piVar3 = param_1;
            }
          }
          else {
            piVar3 = (int *)SP::cInteractionTarget::RemoveInteraction(this,piVar3,&param_1);
          }
        }
        param_1 = param_1 + 1;
      } while (param_1 < iVar4);
    }
  }
  return piVar3;
}


SP::cSPMission::PickGiveOnAcceptItems(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_4c [28];
  int *local_30;
  undefined1 local_2c [28];
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210910;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_0071ddc0(param_1,param_2,param_3,param_4,0xe);
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
    puVar2 = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(local_4c,param_2,param_3,param_4,param_5,param_6);
    local_4 = 0;
    FUN_0041f7d0((void *)(param_1 + 8),puVar2);
    local_4 = 0xffffffff;
    if (local_30 != (int *)0x0) {
      (**(code **)(*local_30 + 4))();
      ExceptionList = local_c;
      return iVar1;
    }
  }
  else {
    puVar2 = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(local_2c,param_2,param_3,param_4,param_5,param_6);
    puVar3 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 8));
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    puVar3[3] = puVar2[3];
    local_4 = 1;
    FUN_00424f70(puVar3 + 4,puVar2 + 4);
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))();
    }
  }
  ExceptionList = local_c;
  return iVar1;
}


undefined4 * __thiscall FUN_0071f520(void *this,undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = SP::cSPMission::PickGiveOnAcceptItems(param_2,*(undefined4 **)((int)this + 4),param_1);
  uVar1 = *(uint *)((int)this + 4);
  for (; uVar2 < uVar1; uVar2 = uVar2 + 0x8c) {
    FUN_0041f940(uVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x15f15f15) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 7) - (iVar3 >> 0x1f)) * 0x8c;
  return param_1;
}


void __thiscall FUN_0071f590(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *local_a4;
  void *local_a0;
  uint local_9c;
  undefined4 local_98 [35];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121092b;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x8c) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x8c;
    uVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    local_9c = iVar2 + param_2;
    if (local_9c < uVar4) {
      local_9c = uVar4;
    }
    if (local_9c == 0) {
      pvVar3 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar3 = (void *)SP::cMeshSimplifier::Simplify(local_9c * 0x8c,"Graphics",0);
    }
    local_a4 = *(undefined4 **)this;
    local_a0 = FUN_007192a0(local_a4,param_1,pvVar3);
    eastl::vector_void_cdecl_SP::tSteeringData_eastl::sp_vector_allocator_::clear((int)local_a4,(int)param_1,(int)pvVar3);
    SP::cSPMission::PickGiveOnAcceptItems(local_a0,param_2,param_3);
    pvVar5 = (void *)(param_2 * 0x8c + (int)local_a0);
    local_a4 = *(undefined4 **)((int)this + 4);
    local_a0 = FUN_007192a0(param_1,local_a4,pvVar5);
    eastl::vector_void_cdecl_SP::tSteeringData_eastl::sp_vector_allocator_::clear((int)param_1,(int)local_a4,(int)pvVar5);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)((int)this + 4) = local_a0;
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = (void *)(local_9c * 0x8c + (int)pvVar3);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_0042cba0(local_98,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0x8c;
    local_4 = 0;
    if (param_2 < uVar4) {
      SP::cSPMission::PickGiveOnAcceptItems((int *)&local_a4,puVar1 + param_2 * -0x23,puVar1,(int)puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x8c;
      SP::cSPMission::DebugDraw((int)param_1,(int)(puVar1 + param_2 * -0x23),puVar1);
      SP::cSPMission::PickGiveOnAcceptItems(param_1,param_1 + param_2 * 0x23,local_98);
    }
    else {
      SP::cSPMission::PickGiveOnAcceptItems(puVar1,param_2 - uVar4,local_98);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar4) * 0x8c;
      SP::cSPMission::PickGiveOnAcceptItems((int *)&local_a4,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x8c;
      SP::cSPMission::PickGiveOnAcceptItems(param_1,puVar1,local_98);
    }
    local_4 = 0xffffffff;
    FUN_0041f940((int)local_98);
  }
  ExceptionList = local_c;
  return;
}


void __cdecl FUN_0071fce0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Src;
  int iVar2;
  void *_Dst;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    _Src = (void *)param_1[1];
    _Dst = (void *)((uint)*(ushort *)(param_2 + 10) * param_3 + *(int *)(param_2 + 4));
    if ((*(ushort *)(param_1 + 2) == *(ushort *)((int)param_1 + 10)) &&
       (*(ushort *)(param_2 + 8) == *(ushort *)(param_2 + 10))) {
      memcpy(_Dst,_Src,(uint)*(ushort *)(param_1 + 2) * iVar1);
      return;
    }
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        memcpy(_Dst,_Src,(uint)*(ushort *)(param_1 + 2));
        iVar2 = iVar2 + 1;
        _Dst = (void *)((int)_Dst + (uint)*(ushort *)(param_2 + 10));
        _Src = (void *)((int)_Src + (uint)*(ushort *)((int)param_1 + 10));
      } while (iVar2 < *param_1);
    }
  }
  return;
}


void __cdecl FUN_00720190(int param_1,undefined2 param_2,int *param_3)

{
  *param_3 = param_1;
  *(undefined2 *)(param_3 + 2) = param_2;
  SP::cMissionBalance::OnAccept(param_3);
  return;
}


void __cdecl FUN_007201b0(int *param_1,int *param_2)

{
  *param_2 = *param_1;
  *(short *)(param_2 + 2) = (short)param_1[2];
  SP::cMissionBalance::OnAccept(param_2);
  return;
}


void __cdecl FUN_007201d0(int *param_1,int *param_2)

{
  *param_2 = *param_1;
  *(short *)(param_2 + 2) = (short)param_1[2];
  SP::cMissionBalance::OnAccept(param_2);
  FUN_0071fce0(param_1,(int)param_2,0);
  return;
}


void __cdecl FUN_00720200(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_3 = param_3 + 6;
  }
  return;
}


void __fastcall FUN_007204c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *extraout_ECX;
  int iVar6;
  int local_10;
  
  local_10 = 0;
  if (0 < param_1[10]) {
    do {
      iVar3 = *(int *)(*param_1 + local_10 * 8);
      iVar5 = *(int *)(*param_1 + 4 + local_10 * 8);
      while (-1 < iVar3) {
        iVar3 = iVar3 * 0x18;
        iVar1 = param_1[5] + iVar3;
        if (*(int *)(param_1[5] + 8 + iVar3) != 0) {
          iVar4 = param_1[0xb];
          param_1[0xb] = iVar4 + 1;
          iVar6 = iVar5 + 1;
          if (iVar6 % *(int *)(iVar1 + 0x14) == 0) {
            iVar6 = iVar6 - *(int *)(iVar1 + 0x14);
          }
          *(int *)(*(int *)(iVar1 + 8) + iVar6 * 4) = iVar4;
          piVar2 = (int *)(*(int *)(iVar1 + 4) + iVar6 * 8);
          if (-1 < *(int *)(*(int *)(iVar1 + 4) + iVar6 * 8)) {
            SP::cSPMissionBiosphere::PickAnimal(param_1,*piVar2,piVar2[1],iVar4);
            param_1 = extraout_ECX;
          }
        }
        iVar3 = *(int *)(param_1[5] + 4 + iVar3);
        iVar1 = *(int *)(iVar3 + 4 + iVar5 * 8);
        piVar2 = (int *)(iVar3 + iVar5 * 8);
        iVar3 = *piVar2;
        *piVar2 = -1;
        piVar2[1] = -1;
        iVar5 = iVar1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_1[10]);
  }
  return;
}


void __thiscall FUN_00720620(void *this,int param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = *(int *)this;
  iVar6 = param_1 * 2 + 1;
  iVar5 = *(int *)((int)this + 4) - iVar8 >> 2;
  if (iVar6 < iVar5) {
    do {
      iVar7 = iVar6;
      if ((iVar6 + 1 < iVar5) &&
         (pfVar2 = *(float **)(iVar8 + 4 + iVar6 * 4), fVar1 = **(float **)(iVar8 + iVar6 * 4),
         *pfVar2 <= fVar1 && fVar1 != *pfVar2)) {
        iVar7 = iVar6 + 1;
      }
      pfVar2 = *(float **)(iVar8 + iVar7 * 4);
      iVar6 = param_1 * 4;
      pfVar3 = *(float **)(iVar6 + iVar8);
      if (*pfVar3 < *pfVar2 || *pfVar3 == *pfVar2) {
        return;
      }
      fVar1 = pfVar2[1];
      pfVar2[1] = pfVar3[1];
      pfVar3[1] = fVar1;
      iVar8 = *(int *)this;
      uVar4 = *(undefined4 *)(iVar8 + iVar7 * 4);
      *(undefined4 *)(iVar8 + iVar7 * 4) = *(undefined4 *)(iVar6 + iVar8);
      *(undefined4 *)(iVar6 + iVar8) = uVar4;
      iVar8 = *(int *)this;
      iVar6 = iVar7 * 2 + 1;
      iVar5 = *(int *)((int)this + 4) - iVar8 >> 2;
      param_1 = iVar7;
    } while (iVar6 < iVar5);
  }
  return;
}


void __thiscall FUN_00720b60(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ puVar1[1] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


SP::cSPMissionBiosphere::OnAbduction(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 5;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-4] = param_2[1];
        puVar1[-3] = param_2[2];
        puVar1[-2] = param_2[3];
        puVar1[-1] = param_2[4];
        *puVar1 = param_2[5];
        puVar1[1] = param_2[6];
        puVar1[2] = param_2[7];
        puVar1[3] = param_2[8];
        puVar1[4] = param_2[9];
      }
      param_2 = param_2 + 10;
      param_4 = param_4 + 10;
      puVar1 = puVar1 + 10;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


void __cdecl FUN_00720d10(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x14);
    do {
      if (puVar1 != (undefined4 *)0x14) {
        puVar1[-5] = *param_3;
        puVar1[-4] = param_3[1];
        puVar1[-3] = param_3[2];
        puVar1[-2] = param_3[3];
        puVar1[-1] = param_3[4];
        *puVar1 = param_3[5];
        puVar1[1] = param_3[6];
        puVar1[2] = param_3[7];
        puVar1[3] = param_3[8];
        puVar1[4] = param_3[9];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 10;
    } while (param_2 != 0);
  }
  return;
}


SP::cSPMissionBiosphere::UpdateEventLog(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
        param_4[4] = param_2[4];
        param_4[5] = param_2[5];
      }
      param_2 = param_2 + 6;
      param_4 = param_4 + 6;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


SP::cSPMissionBiosphere::OnAccept(int param_1,int param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int *piVar1;
  int **ppiVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  int local_30 [4];
  float local_20 [8];
  
  *param_5 = 0x3f800000;
  param_5[1] = 0;
  local_30[0] = *param_3;
  local_30[1] = *param_4;
  local_30[3] = param_4[1];
  iVar3 = (local_30[0] + 1) % param_2;
  local_30[2] = param_3[1];
  iVar4 = (local_30[1] + 1) % param_2;
  local_20[0] = *(float *)(param_1 + iVar3 * 8) - *(float *)(param_1 + local_30[0] * 8);
  local_20[1] = *(float *)(param_1 + 4 + iVar3 * 8) - *(float *)(param_1 + 4 + local_30[0] * 8);
  local_20[2] = *(float *)(param_1 + iVar4 * 8) - *(float *)(param_1 + local_30[1] * 8);
  local_20[3] = *(float *)(param_1 + 4 + iVar4 * 8) - *(float *)(param_1 + 4 + local_30[1] * 8);
  iVar3 = (local_30[2] + 1) % param_2;
  local_20[4] = *(float *)(param_1 + iVar3 * 8) - *(float *)(param_1 + local_30[2] * 8);
  local_20[5] = *(float *)(param_1 + 4 + iVar3 * 8) - *(float *)(param_1 + 4 + local_30[2] * 8);
  iVar3 = (local_30[3] + 1) % param_2;
  local_20[6] = *(float *)(param_1 + iVar3 * 8) - *(float *)(param_1 + local_30[3] * 8);
  param_3 = (int *)(*(float *)(param_1 + 4 + local_30[3] * 8) -
                   *(float *)(param_1 + 4 + local_30[2] * 8));
  local_20[7] = *(float *)(param_1 + 4 + iVar3 * 8) - *(float *)(param_1 + 4 + local_30[3] * 8);
  param_4 = (int *)(*(float *)(param_1 + local_30[1] * 8) - *(float *)(param_1 + local_30[0] * 8));
  ppiVar2 = &param_3;
  if ((float)param_3 <= (float)param_4) {
    ppiVar2 = &param_4;
  }
  piVar1 = *ppiVar2;
  param_4 = piVar1;
  param_3 = (int *)0x7f7fffff;
  do {
    iVar3 = 0;
    do {
      param_4 = (int *)SQRT(local_20[iVar3 * 2] * local_20[iVar3 * 2] +
                            local_20[iVar3 * 2 + 1] * local_20[iVar3 * 2 + 1]);
      if ((float)param_4 <= (float)piVar1 * 0.0001) break;
      local_20[iVar3 * 2] = local_20[iVar3 * 2] * (1.0 / (float)param_4);
      local_20[iVar3 * 2 + 1] = local_20[iVar3 * 2 + 1] * (1.0 / (float)param_4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    if (iVar3 == 4) break;
    iVar4 = (local_30[iVar3] + 1) % param_2;
    iVar5 = (iVar4 + 1) % param_2;
    fVar6 = *(float *)(param_1 + iVar5 * 8);
    fVar7 = *(float *)(param_1 + iVar4 * 8);
    local_20[iVar3 * 2 + 1] =
         *(float *)(param_1 + 4 + iVar5 * 8) - *(float *)(param_1 + 4 + iVar4 * 8);
    local_30[iVar3] = iVar4;
    local_20[iVar3 * 2] = fVar6 - fVar7;
  } while( true );
  fVar8 = local_20[2] * 0.0 + local_20[3] * 1.0;
  fVar9 = local_20[4] * 1.0 + local_20[5] * 0.0;
  fVar6 = -(local_20[0] * 0.0 + local_20[1] * 1.0);
  fVar7 = -(local_20[6] * 1.0 + local_20[7] * 0.0);
  if (fVar6 <= fVar8) {
    if (fVar8 <= fVar9) goto LAB_007215d5;
    if (fVar7 < fVar8) {
      iVar3 = 1;
      goto LAB_007215e4;
    }
  }
  else if (fVar6 <= fVar9) {
LAB_007215d5:
    iVar3 = 2;
    if (fVar7 < fVar9) goto LAB_007215e4;
  }
  else if (fVar7 < fVar6) {
    iVar3 = 0;
    goto LAB_007215e4;
  }
  iVar3 = 3;
LAB_007215e4:
                    // WARNING: Could not recover jumptable at 0x007215e4. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar10 = (*(code *)(&PTR_LAB_007217b0)[iVar3])();
  return uVar10;
}


int * __thiscall FUN_007217c0(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  *param_1 = (*(int *)((int)this + 0x10) - iVar1) / 0xc;
  *(undefined2 *)((int)param_1 + 10) = 0xc;
  param_1[1] = iVar1;
  *(undefined2 *)(param_1 + 2) = 0xc;
  param_1[3] = (int)this;
  (*(code *)**(undefined4 **)this)();
  return param_1;
}


void __cdecl FUN_00721ed0(void *param_1,int param_2,undefined4 *param_3)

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
      SP::cSPMissionBiosphere::FailCurrentPhase(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 100);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}


void * __cdecl FUN_00721f50(undefined4 *param_1,undefined4 *param_2,void *param_3)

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
      SP::cSPMissionBiosphere::FailCurrentPhase(param_3,param_1);
    }
    param_1 = param_1 + 0x19;
    param_3 = (void *)((int)param_3 + 100);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}


void __thiscall FUN_00722770(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x28) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x28;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 0x28,"Graphics",0);
    }
    iVar7 = SP::cSPMissionBiosphere::UpdateEventLog(*(undefined4 **)this,param_1,puVar4);
    FUN_00720d10(iVar7,uVar3,param_3);
    uVar5 = SP::cSPMissionBiosphere::UpdateEventLog(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(iVar7 + uVar3 * 0x28));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 10;
  }
  else if (param_2 != 0) {
    local_28 = *param_3;
    local_c = param_3[7];
    local_24 = param_3[1];
    local_20 = param_3[2];
    local_1c = param_3[3];
    local_18 = param_3[4];
    puVar4 = *(undefined4 **)((int)this + 4);
    local_14 = param_3[5];
    local_8 = param_3[8];
    local_10 = param_3[6];
    local_4 = param_3[9];
    uVar6 = (iVar7 - (int)param_1) / 0x28;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x28;
      iVar1 = param_2 * -10;
      SP::cSPMissionBiosphere::OnAbduction(&param_3,puVar4 + iVar1,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      cSPUILayoutObjectCollection::_scalar_deleting_destructor(param_1,puVar4 + iVar1,puVar4);
      eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureCitizen_int_EA::AutoRefCount_SP::cSPCreatureCitizen_SP::CompareDistance(puVar2,puVar2 + uVar3 * 10,&local_28);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_00720d10((int)puVar4,iVar7,&local_28);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x28;
    SP::cSPMissionBiosphere::OnAbduction(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x28;
    eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureCitizen_int_EA::AutoRefCount_SP::cSPCreatureCitizen_SP::CompareDistance(puVar2,puVar4,&local_28);
    return;
  }
  return;
}


undefined4 * __thiscall FUN_007229f0(void *this,undefined4 *param_1)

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
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  FUN_00473b00((void *)((int)this + 0x50),param_1 + 0x14);
  return this;
}


void * __cdecl FUN_00722a80(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007229f0(param_3,param_1);
    param_1 = param_1 + 0x19;
    param_3 = (void *)((int)param_3 + 100);
  } while (param_1 != param_2);
  return param_3;
}


undefined4 * __thiscall FUN_00722b00(void *this,byte param_1)

{
  SP::cSPMissionBiosphere::OnPlanetDeactivate(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __cdecl FUN_00722d00(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *this;
  int iVar9;
  int iVar10;
  int local_70 [2];
  int local_68;
  int local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  int *piStack_54;
  int local_50;
  int iStack_4c;
  undefined2 uStack_48;
  ushort uStack_46;
  int *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined1 local_2c [4];
  undefined4 *local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210a88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cSPRaidEvent::HandleMessage(param_1);
  this = (void *)0x0;
  local_64 = FUN_0071ddc0(param_1,1,0,3,0xe);
  if (-1 < local_64) {
    local_68 = local_64 * 0x20;
    iVar9 = local_68 + *(int *)(param_1 + 8);
    if (*(int *)(iVar9 + 0xc) == 0) {
      local_1c = 0x3f800000;
      local_18 = 0x40000000;
      local_24 = 1;
      local_28 = &DAT_0154df28;
      local_20 = 0;
      local_14 = 0;
      iVar6 = *(int *)(iVar9 + 0x10);
      local_4 = 0;
      if (iVar6 == 0) {
        local_40 = (undefined4 *)0x0;
      }
      else {
        local_40 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar6 * 4,"Graphics",0);
      }
      local_3c = local_40 + iVar6;
      puVar2 = local_40;
      if (iVar6 != 0) {
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
      }
      local_4 = CONCAT31(local_4._1_3_,1);
      local_38 = local_3c;
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x24,"Graphics",0);
      if (puVar2 != (undefined4 *)0x0) {
        this = (void *)eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::copy(puVar2);
      }
      iVar6 = 0;
      iVar10 = 0;
      if (0 < *(int *)(iVar9 + 0x10)) {
        do {
          pfVar3 = (float *)((uint)*(ushort *)(iVar9 + 0x1a) * iVar6 + *(int *)(iVar9 + 0x14));
          local_60 = *pfVar3;
          local_5c = pfVar3[1];
          local_58 = pfVar3[2];
          SP::cSPMissionBiosphere::GetTagString(local_2c,local_70,&local_60);
          if (local_70[0] == local_28[local_24]) {
            local_40[iVar6] = iVar10;
            piVar4 = (int *)SP::cSPMissionCivTransition::Read(local_2c,&local_60);
            *piVar4 = iVar10;
            pfVar3 = *(float **)((int)this + 0x10);
            iVar10 = iVar10 + 1;
            if (pfVar3 < *(float **)((int)this + 0x14)) {
              *(float **)((int)this + 0x10) = pfVar3 + 3;
              if (pfVar3 != (float *)0x0) {
                *pfVar3 = local_60;
                pfVar3[1] = local_5c;
                pfVar3[2] = local_58;
              }
            }
            else {
              SP::cSPCommParser::GetConditions((void *)((int)this + 0xc),pfVar3,&local_60);
            }
          }
          else {
            local_40[iVar6] = *(undefined4 *)(local_70[0] + 0xc);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(iVar9 + 0x10));
      }
      piVar5 = FUN_007217c0(this,&local_50);
      piVar4 = (int *)(local_68 + 0x10 + *(int *)(param_1 + 8));
      *piVar4 = *piVar5;
      piVar4[1] = piVar5[1];
      *(short *)(piVar4 + 2) = (short)piVar5[2];
      *(undefined2 *)((int)piVar4 + 10) = *(undefined2 *)((int)piVar5 + 10);
      piVar5 = (int *)piVar5[3];
      piVar1 = (int *)piVar4[3];
      local_4._0_1_ = 2;
      if (piVar5 != piVar1) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)();
        }
        piVar4[3] = (int)piVar5;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      local_4 = CONCAT31(local_4._1_3_,1);
      if (local_44 != (int *)0x0) {
        (**(code **)(*local_44 + 4))();
      }
      iVar9 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
      iVar6 = 0;
      local_68 = iVar9;
      if (0 < iVar9) {
        local_70[0] = 0;
        do {
          iVar10 = FUN_0071e040(param_1,iVar6,local_64);
          if (-1 < iVar10) {
            iVar7 = *(int *)(param_1 + 0x1c) + local_70[0];
            pfVar3 = (float *)(*(short *)(*(int *)(iVar7 + 0x14) + 2 + iVar10 * 4) * 0x10 +
                              *(int *)(iVar7 + 0x44));
            local_60 = *pfVar3;
            local_5c = pfVar3[1];
            local_58 = pfVar3[2];
            piStack_54 = (int *)pfVar3[3];
            if (piStack_54 != (int *)0x0) {
              (**(code **)*piStack_54)();
            }
            local_50 = 0;
            iStack_4c = 0;
            uStack_48 = 0;
            uStack_46 = 0;
            local_44 = (int *)0x0;
            local_4._0_1_ = 4;
            FUN_007201b0((int *)&local_60,&local_50);
            if ((short)local_58 == 4) {
              iVar7 = 0;
              if (0 < (int)local_60) {
                do {
                  iVar9 = (uint)local_58._2_2_ * iVar7;
                  iVar8 = (uint)uStack_46 * iVar7;
                  iVar7 = iVar7 + 1;
                  *(undefined4 *)(iVar8 + iStack_4c) = local_40[*(int *)(iVar9 + (int)local_5c)];
                  iVar9 = local_68;
                } while (iVar7 < (int)local_60);
              }
            }
            else if (((short)local_58 == 2) && (iVar7 = 0, 0 < (int)local_60)) {
              do {
                iVar8 = (uint)local_58._2_2_ * iVar7;
                iVar9 = (uint)uStack_46 * iVar7;
                iVar7 = iVar7 + 1;
                *(undefined2 *)(iVar9 + iStack_4c) =
                     *(undefined2 *)(local_40 + *(ushort *)(iVar8 + (int)local_5c));
                iVar9 = local_68;
              } while (iVar7 < (int)local_60);
            }
            SP::cStarClue::Read(param_1,iVar6,iVar10,&local_50);
            local_4._0_1_ = 3;
            if (local_44 != (int *)0x0) {
              (**(code **)(*local_44 + 4))();
            }
            local_4 = CONCAT31(local_4._1_3_,1);
            if (piStack_54 != (int *)0x0) {
              (**(code **)(*piStack_54 + 4))();
            }
          }
          local_70[0] = local_70[0] + 0x8c;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar9);
      }
      if ((local_40 != (undefined4 *)0x0) && (local_40[-1] != 0)) {
        SP::cMeshSimplifier::Simplify((int)local_40);
      }
      eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_::insert((int)local_28,local_24);
      local_20 = 0;
      if (1 < local_24) {
        SP::cMeshSimplifier::Simplify((int)local_28);
      }
    }
  }
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_007238b0(void *this,uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x18;
  if (uVar3 < param_1) {
    SP::cSPMissionBiosphere::Update(this,puVar2,param_1 - uVar3,param_2);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x18);
  anonymous_namespace_::sHighestRowThatHasAnimals(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}


undefined4 * __thiscall FUN_00723930(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  size_t sVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210ae6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  SP::ImmediatelyStopWeaponsAndProjectiles((undefined4 *)((int)this + 0x14),(int)(param_1[6] - param_1[5]) >> 3);
  eastl::partial_sort_EA::AutoRefCount_SP::cTribe_SP::CompareDistance(&param_1,(undefined4 *)puVar1[5],(undefined4 *)puVar1[6],
               *(undefined4 **)((int)this + 0x14));
  *(undefined4 **)((int)this + 0x18) = param_1;
  *(undefined4 *)((int)this + 0x28) = puVar1[10];
  *(undefined4 *)((int)this + 0x2c) = puVar1[0xb];
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(puVar1 + 0xc);
  local_4 = 0;
  SP::cGameNounManager::tGameDataVectorT_SP::cCombatant_::CreateNew((undefined4 *)((int)this + 0x34),(int)(puVar1[0xe] - puVar1[0xd]) >> 2);
  sVar3 = puVar1[0xe] - (int)puVar1[0xd];
  pvVar2 = memcpy(*(void **)((int)this + 0x34),(void *)puVar1[0xd],sVar3);
  *(void **)((int)this + 0x38) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::cGameNounManager::tGameDataVectorT_SP::cCombatant_::CreateNew((undefined4 *)((int)this + 0x48),(int)(puVar1[0x13] - puVar1[0x12]) >> 2);
  sVar3 = puVar1[0x13] - (int)puVar1[0x12];
  pvVar2 = memcpy(*(void **)((int)this + 0x48),(void *)puVar1[0x12],sVar3);
  *(void **)((int)this + 0x4c) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x5c) = puVar1[0x17];
  *(undefined4 *)((int)this + 0x60) = puVar1[0x18];
  *(undefined4 *)((int)this + 100) = puVar1[0x19];
  ExceptionList = local_c;
  return this;
}


void __thiscall FUN_00723af0(void *this,ushort *param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x38;
  if ((uint)((*(int *)((int)this + 8) - (int)pvVar5) / 0x38) < uVar2) {
    puVar4 = SP::cSPMissionBiosphere::HandleMessage(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined2 **)this = puVar4;
    *(undefined2 **)((int)this + 4) = puVar4 + uVar2 * 0x1c;
    *(undefined2 **)((int)this + 8) = puVar4 + uVar2 * 0x1c;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)pvVar5) / 0x38;
  if (uVar2 <= uVar3) {
    pvVar5 = SP::_anonymous_namespace_::cMorphDrawImpl::cMorphDrawImpl(param_1,param_2,pvVar5);
    *(void **)((int)this + 4) = pvVar5;
    return;
  }
  SP::_anonymous_namespace_::cMorphDrawImpl::cMorphDrawImpl(param_1,param_1 + uVar3 * 0x1c,pvVar5);
  SP::CreateCPUBlendModel(&param_2,param_1 + uVar3 * 0x1c,param_2,*(undefined2 **)((int)this + 4));
  *(ushort **)((int)this + 4) = param_2;
  return;
}


SP::cSPMissionEradicate::AddMessageHandlers(void *this,uint param_1,uint param_2,int param_3,int param_4,undefined1 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 local_8 [2];
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar2 = (int)puVar1 - *(int *)this >> 3;
  if (uVar2 < param_2) {
    FUN_00740b00(this,puVar1,param_2 - uVar2,local_8);
  }
  else {
    SP::cSPObjectTemplateDB::PriorityConstraint::operator(this,(undefined4 *)(*(int *)this + param_2 * 8),puVar1);
  }
  SP::cSPMissionColonize::Init((void *)((int)this + 0x14),param_1);
  *(uint *)((int)this + 0x28) = param_2;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(int *)((int)this + 0x34) = param_3;
  *(int *)((int)this + 0x38) = param_4;
  *(undefined1 *)((int)this + 0x3c) = param_5;
  return;
}


void __thiscall FUN_00725e40(void *this,int param_1,char param_2,char param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  undefined2 local_d4;
  ushort local_d2;
  int *local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  int local_b8;
  float local_b4;
  float local_b0;
  int local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  float local_40;
  float local_3c;
  float local_38;
  int local_34 [2];
  float local_2c [2];
  float local_24;
  float local_18;
  int local_14 [2];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210c13;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  SP::cSPMissionColonize::cSPMissionColonize((int)this);
  iVar3 = SP::cSPMission::GetStarClueStrDistanceRangeMin(*(int *)((int)this + 8),*(int *)((int)this + 0x44),1,0,0);
  iVar10 = *(int *)((int)this + 8);
  iVar7 = *(int *)((int)this + 0x44) * 0x8c;
  local_ac = *(short *)(*(int *)(*(int *)(iVar10 + 0x1c) + 0x14 + iVar7) + iVar3 * 4) * 0x20 + 0x10
             + *(int *)(iVar10 + 8);
  iVar8 = *(int *)((int)this + 0x30);
  iVar7 = *(int *)(iVar10 + 0x1c) + iVar7;
  iVar10 = *(short *)(*(int *)(iVar7 + 0x14) + 2 + iVar3 * 4) * 0x10 + *(int *)(iVar7 + 0x44);
  if (iVar8 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar8 * 4,"Graphics",0);
  }
  local_50 = puVar4 + iVar8;
  puVar11 = puVar4;
  if (iVar8 != 0) {
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  local_e4 = 0;
  if (0 < *(int *)((int)this + 0x88)) {
    local_e8 = 0;
    do {
      iVar3 = *(int *)((int)this + 0xc) + local_e8;
      iVar8 = *(int *)(iVar3 + 0x38);
      if (iVar8 < *(int *)(iVar3 + 0x3c)) {
        do {
          iVar7 = *(int *)((uint)*(ushort *)((int)this + 0x3e) * iVar8 + *(int *)((int)this + 0x38))
                  * 3;
          puVar4[*(int *)((uint)*(ushort *)((int)this + 0x2a) * iVar7 + *(int *)((int)this + 0x24))]
               = *(uint *)((uint)*(ushort *)(iVar10 + 10) * iVar7 + *(int *)(iVar10 + 4)) &
                 *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(iVar10 + 8) * 4);
          puVar4[*(int *)((uint)*(ushort *)((int)this + 0x2a) * (iVar7 + 1) +
                         *(int *)((int)this + 0x24))] =
               *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(iVar10 + 8) * 4) &
               *(uint *)((uint)*(ushort *)(iVar10 + 10) * (iVar7 + 1) + *(int *)(iVar10 + 4));
          puVar4[*(int *)((uint)*(ushort *)((int)this + 0x2a) * (iVar7 + 2) +
                         *(int *)((int)this + 0x24))] =
               *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(iVar10 + 8) * 4) &
               *(uint *)((uint)*(ushort *)(iVar10 + 10) * (iVar7 + 2) + *(int *)(iVar10 + 4));
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar3 + 0x3c));
      }
      local_e8 = local_e8 + 100;
      local_e4 = local_e4 + 1;
    } while (local_e4 < *(int *)((int)this + 0x88));
  }
  local_dc = *(int *)((int)this + 0x30);
  local_d8 = 0;
  local_d4 = 8;
  local_d2 = 8;
  local_d0 = (int *)0x0;
  local_4 = 1;
  local_54 = puVar4;
  local_4c = local_50;
  SP::cMissionBalance::OnAccept(&local_dc);
  local_e0 = 0;
  if (0 < *(int *)((int)this + 0x88)) {
    local_6c = 0x7f7fffff;
    local_68 = 0x7f7fffff;
    local_80 = 0xff7fffff;
    local_7c = 0xff7fffff;
    local_e4 = 0;
    do {
      iVar10 = *(int *)((int)this + 0xc) + local_e4;
      pfVar5 = (float *)eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tCultureTargetInfo_SP::cCity::tCultureTargetInfo(local_2c,(float *)(iVar10 + 4));
      local_c4 = *pfVar5;
      local_78 = local_c4 * local_c4 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2];
      local_b4 = 1.0 / SQRT(local_78);
      local_c4 = local_c4 * local_b4;
      local_cc = local_b4 * pfVar5[2];
      local_b4 = local_b4 * pfVar5[1];
      uVar6 = *(int *)(iVar10 + 0x4c) - *(int *)(iVar10 + 0x48);
      fVar16 = *(float *)(iVar10 + 8) * local_cc - *(float *)(iVar10 + 0xc) * local_b4;
      fVar13 = *(float *)(iVar10 + 4);
      fVar12 = *(float *)(iVar10 + 0xc) * local_c4 - fVar13 * local_cc;
      local_c0 = fVar13 * local_b4 - *(float *)(iVar10 + 8) * local_c4;
      local_c8 = fVar16;
      local_bc = fVar12;
      local_a8 = local_c4;
      local_a4 = local_b4;
      local_a0 = local_cc;
      local_18 = local_c0;
      if ((param_3 != '\0') && (4 < (int)uVar6)) {
        puVar4 = *(undefined4 **)(iVar10 + 0x54);
        piVar1 = (int *)(iVar10 + 0x50);
        uVar9 = (int)puVar4 - *(int *)(iVar10 + 0x50) >> 3;
        if (uVar9 < uVar6) {
          eastl::fixed_set_unsigned_int_16_1_eastl::less_unsigned_int_::fixed_set_unsigned_int_16_1_eastl::less_unsigned_int(piVar1,puVar4,uVar6 - uVar9,local_34);
        }
        else {
          local_b8 = *(int *)(iVar10 + 0x50) + uVar6 * 8;
          *(int *)(iVar10 + 0x54) = *(int *)(iVar10 + 0x54) + ((int)puVar4 - local_b8 >> 3) * -8;
        }
        iVar8 = *(int *)(iVar10 + 0x48);
        if (iVar8 < *(int *)(iVar10 + 0x4c)) {
          do {
            pfVar5 = (float *)((uint)*(ushort *)(local_ac + 10) * local_54[iVar8] +
                              *(int *)(local_ac + 4));
            iVar3 = *piVar1;
            fVar13 = *pfVar5 - *(float *)(iVar10 + 0x10);
            fVar16 = pfVar5[2] - *(float *)(iVar10 + 0x18);
            fVar12 = pfVar5[1] - *(float *)(iVar10 + 0x14);
            iVar7 = iVar8 - *(int *)(iVar10 + 0x48);
            local_60 = fVar13 * local_c4 + fVar16 * local_cc + fVar12 * local_b4;
            *(float *)(iVar3 + iVar7 * 8) = local_60;
            local_5c = fVar13 * local_c8 + fVar12 * local_bc + fVar16 * local_c0;
            iVar8 = iVar8 + 1;
            *(float *)(iVar3 + 4 + iVar7 * 8) = local_5c;
          } while (iVar8 < *(int *)(iVar10 + 0x4c));
        }
        SP::cSPMissionBiosphere::OnAccept(piVar1);
        SP::cSPMissionEradicate::ValidateHerds((float *)*piVar1,*(int *)(iVar10 + 0x54) - *piVar1 >> 3,piVar1);
        SP::RandomDirection3(piVar1,local_34,local_14);
        SP::cSPMissionBiosphere::OnAccept(*piVar1,*(int *)(iVar10 + 0x54) - *piVar1 >> 3,local_34,local_14,&local_3c);
        local_74 = local_bc * local_38;
        local_58 = local_c0 * local_38;
        local_a0 = local_cc * local_3c + local_58;
        fVar13 = -local_38;
        local_a4 = local_b4 * local_3c + local_74;
        local_a8 = local_c4 * local_3c + local_c8 * local_38;
        local_18 = local_cc * fVar13 + local_c0 * local_3c;
        fVar12 = local_b4 * fVar13 + local_bc * local_3c;
        fVar16 = local_c4 * fVar13 + local_c8 * local_3c;
        puVar4 = local_54;
      }
      *(undefined4 *)(iVar10 + 0x30) = local_80;
      iVar8 = *(int *)(iVar10 + 0x40);
      *(undefined4 *)(iVar10 + 0x28) = local_6c;
      *(undefined4 *)(iVar10 + 0x2c) = local_68;
      *(undefined4 *)(iVar10 + 0x34) = local_7c;
      if (iVar8 < *(int *)(iVar10 + 0x44)) {
        do {
          pfVar5 = (float *)((uint)*(ushort *)(local_ac + 10) * puVar4[iVar8] +
                            *(int *)(local_ac + 4));
          fVar13 = *pfVar5 - *(float *)(iVar10 + 0x10);
          fVar15 = pfVar5[2] - *(float *)(iVar10 + 0x18);
          fVar14 = pfVar5[1] - *(float *)(iVar10 + 0x14);
          local_98 = fVar13 * local_a8 + fVar15 * local_a0 + fVar14 * local_a4;
          local_94 = -(fVar13 * fVar16 + fVar15 * local_18 + fVar14 * fVar12);
          *(float *)((uint)local_d2 * iVar8 + local_d8) = local_98;
          *(float *)((uint)local_d2 * iVar8 + 4 + local_d8) = local_94;
          if (local_98 < *(float *)(iVar10 + 0x28)) {
            *(float *)(iVar10 + 0x28) = local_98;
          }
          if (*(float *)(iVar10 + 0x30) <= local_98 && local_98 != *(float *)(iVar10 + 0x30)) {
            *(float *)(iVar10 + 0x30) = local_98;
          }
          if (local_94 < *(float *)(iVar10 + 0x2c)) {
            *(float *)(iVar10 + 0x2c) = local_94;
          }
          if (*(float *)(iVar10 + 0x34) <= local_94 && local_94 != *(float *)(iVar10 + 0x34)) {
            *(float *)(iVar10 + 0x34) = local_94;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar10 + 0x44));
      }
      if (param_2 != '\0') {
        local_8c = *(float *)(iVar10 + 0x30) - *(float *)(iVar10 + 0x28);
        local_88 = *(float *)(iVar10 + 0x34) - *(float *)(iVar10 + 0x2c);
        pfVar5 = &local_88;
        if (local_88 <= local_8c) {
          pfVar5 = &local_8c;
        }
        fVar13 = 1.0;
        if (0.0001 < *pfVar5) {
          fVar13 = 1.0 / *pfVar5;
        }
        iVar8 = *(int *)(iVar10 + 0x40);
        if (iVar8 < *(int *)(iVar10 + 0x44)) {
          do {
            pfVar5 = (float *)((uint)local_d2 * iVar8 + local_d8);
            fVar12 = *(float *)(iVar10 + 0x2c);
            *pfVar5 = *pfVar5 - *(float *)(iVar10 + 0x28);
            pfVar5[1] = pfVar5[1] - fVar12;
            pfVar5 = (float *)((uint)local_d2 * iVar8 + local_d8);
            iVar8 = iVar8 + 1;
            *pfVar5 = *pfVar5 * fVar13;
            pfVar5[1] = pfVar5[1] * fVar13;
          } while (iVar8 < *(int *)(iVar10 + 0x44));
        }
        *(float *)(iVar10 + 0x30) = *(float *)(iVar10 + 0x30) - *(float *)(iVar10 + 0x28);
        *(float *)(iVar10 + 0x34) = *(float *)(iVar10 + 0x34) - *(float *)(iVar10 + 0x2c);
        fVar12 = *(float *)(iVar10 + 0x28) - *(float *)(iVar10 + 0x28);
        *(float *)(iVar10 + 0x28) = fVar12;
        fVar16 = *(float *)(iVar10 + 0x2c) - *(float *)(iVar10 + 0x2c);
        *(float *)(iVar10 + 0x2c) = fVar16;
        *(float *)(iVar10 + 0x28) = fVar12 * fVar13;
        *(float *)(iVar10 + 0x2c) = fVar16 * fVar13;
        *(float *)(iVar10 + 0x30) = *(float *)(iVar10 + 0x30) * fVar13;
        *(float *)(iVar10 + 0x34) = *(float *)(iVar10 + 0x34) * fVar13;
      }
      local_b8 = *(int *)(iVar10 + 0x50);
      piVar1 = (int *)(iVar10 + 0x50);
      *(int *)(iVar10 + 0x54) =
           *(int *)(iVar10 + 0x54) + (*(int *)(iVar10 + 0x54) - local_b8 >> 3) * -8;
      if (uVar6 != 0) {
        eastl::VectorBase_SP::cMovingFormation_eastl::sp_vector_allocator_::_VectorBase_SP::cMovingFormation_eastl::sp_vector_allocator(piVar1,(undefined4 *)*piVar1,
                     (undefined4 *)(local_d8 + *(int *)(iVar10 + 0x48) * 8),
                     (undefined4 *)(local_d8 + *(int *)(iVar10 + 0x4c) * 8));
        SP::cSPMissionBiosphere::OnAccept(piVar1);
        SP::cSPMissionEradicate::ValidateHerds((float *)*piVar1,*(int *)(iVar10 + 0x54) - *piVar1 >> 3,piVar1);
      }
      iVar8 = *(int *)(iVar10 + 0x38);
      *(undefined4 *)(iVar10 + 0x24) = 0;
      if (iVar8 < *(int *)(iVar10 + 0x3c)) {
        local_9c = local_24 + local_24;
        local_90 = local_24 + local_24;
        local_64 = local_24 - local_24;
        local_70 = local_24 - local_24;
        local_40 = local_24 + local_24;
        local_84 = local_24 - local_24;
        do {
          uVar6 = (uint)local_d2;
          iVar3 = *(int *)((uint)*(ushort *)((int)this + 0x3e) * iVar8 + *(int *)((int)this + 0x38))
                  * 3;
          pfVar5 = (float *)(*(int *)((uint)*(ushort *)((int)this + 0x2a) * iVar3 +
                                     *(int *)((int)this + 0x24)) * uVar6 + local_d8);
          fVar13 = pfVar5[1];
          fVar12 = *pfVar5;
          iVar7 = *(int *)((uint)*(ushort *)((int)this + 0x2a) * (iVar3 + 1) +
                          *(int *)((int)this + 0x24)) * uVar6;
          fVar16 = *(float *)(iVar7 + local_d8);
          fVar14 = *(float *)(iVar7 + 4 + local_d8);
          iVar3 = *(int *)((iVar3 + 2) * (uint)*(ushort *)((int)this + 0x2a) +
                          *(int *)((int)this + 0x24)) * uVar6;
          fVar15 = *(float *)(iVar3 + 4 + local_d8);
          fVar2 = *(float *)(iVar3 + local_d8);
          fVar13 = ((fVar13 - fVar14) * local_40 + (fVar15 - fVar13) * local_90 +
                   (fVar14 - fVar15) * local_9c) * 0.5;
          fVar12 = ((fVar16 + fVar12) * local_84 + (fVar2 + fVar12) * local_70 +
                   (fVar2 + fVar16) * local_64) * 0.5;
          local_b0 = fVar13 * fVar13 + fVar12 * fVar12;
          iVar8 = iVar8 + 1;
          *(float *)(iVar10 + 0x24) = SQRT(local_b0) + *(float *)(iVar10 + 0x24);
        } while (iVar8 < *(int *)(iVar10 + 0x3c));
      }
      local_e4 = local_e4 + 100;
      local_e0 = local_e0 + 1;
      puVar4 = local_54;
    } while (local_e0 < *(int *)((int)this + 0x88));
  }
  iVar10 = SP::cSPMission::PickGiveOnAcceptItems(*(int *)((int)this + 8),8,param_1,2,2,&local_dc);
  SP::cStarClue::Read(*(int *)((int)this + 8),*(int *)((int)this + 0x44),iVar10,
               (undefined4 *)((int)this + 0x20));
  local_4 = local_4 & 0xffffff00;
  if (local_d0 != (int *)0x0) {
    (**(code **)(*local_d0 + 4))();
  }
  if ((puVar4 != (undefined4 *)0x0) && (puVar4[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)puVar4);
  }
  ExceptionList = pvStack_c;
  return;
}


void __cdecl FUN_00728020(uint param_1,float param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1;
  iVar3 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c);
  iVar1 = iVar3 >> 0x1f;
  if (iVar3 / 0x8c + iVar1 != iVar1) {
    operator_cIObjectDatabaseIStream_tCityInfo(param_1,param_2,1,param_4);
    param_1 = 0;
    SP::cSPPlaceObjectToolStrategy::DoToolAction(&param_1);
    SP::cSPMissionEradicate::OnCombatantKilled(uVar2);
    param_1 = 0;
    SP::cSPPlaceObjectToolStrategy::DoToolAction(&param_1);
    SP::cMissionMultiStep::Init(uVar2);
    param_1 = 0;
    SP::cSPPlaceObjectToolStrategy::DoToolAction(&param_1);
    SP::cSPRaidEvent::Update(uVar2);
    param_1 = 0;
    SP::cSPPlaceObjectToolStrategy::DoToolAction(&param_1);
  }
  return;
}


void __cdecl FUN_007296e0(undefined4 *param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  iVar5 = *(int *)(param_2 + 4);
  puVar6 = (undefined4 *)*param_1;
  uVar2 = param_1[1];
  uVar1 = *(ushort *)(param_2 + 10);
  uVar7 = (uint)(*(ushort *)(param_2 + 8) >> 2);
  if (0 < param_3) {
    param_1 = (undefined4 *)param_3;
    do {
      if (uVar7 != 0) {
        puVar3 = puVar6;
        uVar4 = uVar7;
        do {
          *puVar3 = *(undefined4 *)((iVar5 - (int)puVar6) + (int)puVar3);
          puVar3 = puVar3 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      iVar5 = iVar5 + (uint)(uVar1 >> 2) * 4;
      puVar6 = (undefined4 *)((int)puVar6 + (uVar2 & 0xfffffffc));
      param_1 = (undefined4 *)((int)param_1 + -1);
    } while (param_1 != (undefined4 *)0x0);
  }
  return;
}


float10 __cdecl FUN_007298b0(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  
  fVar3 = (float10)*(float *)(param_2 + 0x1c) - (float10)*(float *)(param_2 + 0x10);
  fVar4 = (float10)*(float *)(param_2 + 0x20) - (float10)*(float *)(param_2 + 0x14);
  fVar5 = (float10)*(float *)(param_2 + 0x24) - (float10)*(float *)(param_2 + 0x18);
  fVar6 = (float10)*(float *)(param_2 + 0x34) - (float10)*(float *)(param_2 + 0x28);
  fVar7 = (float10)*(float *)(param_2 + 0x38) - (float10)*(float *)(param_2 + 0x2c);
  fVar8 = (float10)*(float *)(param_2 + 0x3c) - (float10)*(float *)(param_2 + 0x30);
  iVar1 = *(int *)(param_2 + 0xc);
  iVar2 = *(int *)(param_2 + 8);
  fVar9 = (float10)2.0;
  fVar10 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar10 = fVar10 + (float10)4.2949673e+09;
  }
  fVar11 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar11 = fVar11 + (float10)4.2949673e+09;
  }
  fVar12 = (float10)(iVar2 + iVar1);
  if (iVar2 + iVar1 < 0) {
    fVar12 = fVar12 + (float10)4.2949673e+09;
  }
  return (fVar11 * (fVar5 * fVar3 + fVar5 * fVar4 + fVar4 * fVar3) * fVar9 +
         fVar10 * (fVar8 * fVar6 + fVar8 * fVar7 + fVar7 * fVar6) * fVar9) /
         (fVar12 * ((float10)(param_1[5] - param_1[2]) * ((float10)param_1[3] - (float10)*param_1) +
                    (float10)(param_1[5] - param_1[2]) * (float10)(param_1[4] - param_1[1]) +
                   (float10)(param_1[4] - param_1[1]) * ((float10)param_1[3] - (float10)*param_1)) *
                   fVar9);
}


undefined4 * __cdecl FUN_00729bd0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *_Dst;
  void *local_c [3];
  
  _Dst = (undefined4 *)param_1[6];
  if (_Dst == (undefined4 *)0x0) {
    uVar2 = EA::XHTML::Layout::Border::DrawBeveledEdges(param_1,1,local_c);
    if (uVar2 != 0) {
      iVar1 = param_1[2];
      puVar3 = SP::cMissionBalance::OnAccept(iVar1 * 2);
      if (puVar3 != (undefined4 *)0x0) {
        _Dst = puVar3 + 3;
        memcpy(_Dst,local_c[0],iVar1 * 2);
        *param_3 = puVar3;
        (**(code **)*puVar3)();
      }
      EA::XHTML::Layout::Border::DrawBeveledEdges(param_1);
    }
  }
  else if (param_2 != (undefined4 *)0x0) {
    *param_3 = param_2;
    (**(code **)*param_2)();
    return _Dst;
  }
  return _Dst;
}


int __thiscall FUN_0072a8c0(void *this,int *param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40 [2];
  int local_38;
  undefined4 local_34;
  float afStack_24 [9];
  
  eastl::VectorBase_SP::cFetchSample_eastl::sp_vector_allocator_::DoAllocate((int)local_40);
  if ((param_4 != 0) && (param_3 < *(uint *)((int)this + 0x24))) {
    pfVar1 = (float *)((int)this + 8);
    uVar3 = SP::cSPMissionFetch::ReturnForRewards(local_40,pfVar1,param_1,(int *)(param_2 + *(int *)((int)this + 0x20) * 4),
                         *(uint *)((int)this + 0x24));
    if ((char)uVar3 != '\0') {
      fVar2 = afStack_24[local_40[0]];
      *(uint *)((int)this + 0x28) = local_40[0];
      local_70 = *pfVar1;
      local_6c = *(undefined4 *)((int)this + 0xc);
      local_68 = *(undefined4 *)((int)this + 0x10);
      local_64[0] = *(float *)((int)this + 0x14);
      local_64[1] = *(float *)((int)this + 0x18);
      local_64[2] = *(float *)((int)this + 0x1c);
      local_64[local_40[0]] = fVar2;
      local_64[3] = *pfVar1;
      local_54 = *(undefined4 *)((int)this + 0xc);
      local_50 = *(undefined4 *)((int)this + 0x10);
      local_4c = *(undefined4 *)((int)this + 0x14);
      local_48 = *(undefined4 *)((int)this + 0x18);
      local_44 = *(undefined4 *)((int)this + 0x1c);
      local_64[local_40[0] + 3] = afStack_24[local_40[0] + 3];
      puVar4 = SP::GameCameraUtilities::GetNearClipRectangle(&DAT_0162b1e0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00729820(puVar4,this,&local_70,*(undefined4 *)((int)this + 0x20),local_38);
      }
      *(undefined4 *)((int)this + 0x2c) = uVar3;
      puVar4 = SP::GameCameraUtilities::GetNearClipRectangle(&DAT_0162b1e0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00729820(puVar4,this,local_64 + 3,*(int *)((int)this + 0x20) + local_38,local_34
                            );
      }
      *(undefined4 *)((int)this + 0x30) = uVar3;
      *(int *)(*(int *)((int)this + 0x2c) + 4) = *(int *)((int)this + 4) + 1;
      iVar5 = FUN_0072a8c0(*(void **)((int)this + 0x2c),param_1,param_2,param_3,param_4 + -1);
      *(int *)(*(int *)((int)this + 0x30) + 4) =
           *(int *)(*(int *)((int)this + 0x2c) + 4) + 1 + iVar5;
      iVar6 = FUN_0072a8c0(*(void **)((int)this + 0x30),param_1,param_2,param_3,param_4 + -1);
      return iVar6 + 2 + iVar5;
    }
  }
  return 0;
}


SP::cSPMissionFetch::GetFetchItemName(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5,void *param_6)

{
  ushort uVar1;
  int *piVar2;
  undefined4 **ppuVar3;
  void **ppvVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *this;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int local_164;
  int *piStack_160;
  undefined4 *local_15c;
  int *piStack_158;
  void *local_154;
  void *local_150;
  int iStack_14c;
  int local_148;
  uint uStack_144;
  uint uStack_140;
  int iStack_13c;
  int local_138;
  undefined4 local_134;
  int local_130;
  undefined2 local_12c;
  ushort local_12a;
  int *local_128;
  int local_124;
  undefined4 *local_120;
  int iStack_11c;
  undefined4 **local_118;
  undefined4 **local_114;
  undefined4 **local_110;
  undefined4 **local_108;
  undefined4 *local_100 [16];
  undefined4 *local_c0;
  undefined4 *local_bc;
  undefined4 *local_b8;
  undefined4 *local_b0;
  undefined4 local_a8 [16];
  undefined4 local_68;
  void **local_64;
  void **local_60;
  void **local_5c;
  void **local_54;
  void *local_4c [16];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210e89;
  local_c = ExceptionList;
  local_154 = (void *)0x0;
  local_134 = 0;
  local_130 = 0;
  local_12c = 4;
  local_12a = 4;
  local_128 = (int *)0x0;
  local_4 = 0;
  if (param_6 == (void *)0x0) {
    if (param_5 == 0) {
      ExceptionList = &local_c;
      iVar13 = FUN_0071ddc0(param_1,0x15,0,6,0xe);
      if (-1 < iVar13) {
        iVar14 = *(int *)(param_1 + 8);
        iVar13 = iVar13 * 0x20;
        local_134 = *(undefined4 *)(iVar13 + 0x10 + iVar14);
        piVar7 = *(int **)(iVar13 + 0x1c + iVar14);
        iVar11 = *(int *)(iVar13 + 0x14 + iVar14);
        iVar14 = iVar13 + 0x10 + iVar14;
        local_12c = *(undefined2 *)(iVar14 + 8);
        local_12a = *(ushort *)(iVar14 + 10);
        local_130 = iVar11;
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)();
          local_128 = piVar7;
        }
        if (iVar11 != 0) goto LAB_0072adc9;
      }
      piVar7 = (int *)SP::cBuildingCityHall::Write();
      param_5 = -0x607b5a9b;
    }
    else {
      ExceptionList = &local_c;
      piVar7 = (int *)SP::cBuildingCityHall::Write();
    }
    iVar13 = (**(code **)(*piVar7 + 0x28))(param_5);
    local_154 = *(void **)(iVar13 + 4);
  }
  else {
    local_154 = param_6;
    ExceptionList = &local_c;
  }
LAB_0072adc9:
  local_124 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  local_138 = 0;
  if (0 < local_124) {
    do {
      iVar14 = local_138 * 0x8c;
      local_118 = local_100;
      local_148 = iVar14 + *(int *)(param_1 + 0x1c);
      local_110 = &local_c0;
      local_64 = local_4c;
      local_5c = &local_c;
      local_c0 = local_a8;
      local_b8 = &local_68;
      local_4 = CONCAT31(local_4._1_3_,3);
      iVar13 = *(int *)(local_148 + 0x18) - *(int *)(local_148 + 0x14) >> 2;
      local_164 = 0;
      local_114 = local_118;
      local_108 = local_118;
      local_bc = local_c0;
      local_b0 = local_c0;
      local_60 = local_64;
      local_54 = local_64;
      if (iVar13 < 1) {
LAB_0072afe2:
        if ((local_c0 != (undefined4 *)0x0) && (local_c0 != local_b0)) {
          SP::cMeshSimplifier::Simplify((int)local_c0);
        }
        if ((local_64 != (void **)0x0) && (local_64 != local_54)) {
          SP::cMeshSimplifier::Simplify((int)local_64);
        }
        if ((local_118 != (undefined4 **)0x0) && (local_118 != local_108)) {
LAB_0072b50f:
          SP::cMeshSimplifier::Simplify((int)local_118);
        }
      }
      else {
        do {
          pvVar5 = (void *)SP::cSPMissionFetch::OnComplete(*(undefined4 *)
                                         (*(short *)(*(int *)(iVar14 + 0x14 +
                                                             *(int *)(param_1 + 0x1c)) +
                                                    local_164 * 4) * 0x20 + *(int *)(param_1 + 8) +
                                         8));
          local_150 = pvVar5;
          local_15c = (undefined4 *)SP::cSPMissionFetch::OnComplete(*extraout_ECX,extraout_ECX[1]);
          iVar11 = extraout_EDX;
          puVar10 = local_bc;
          if (((local_15c != (undefined4 *)0xffffffff) &&
              (iVar11 = extraout_EDX, pvVar5 != (void *)0xffffffff)) &&
             (iVar11 = extraout_EDX, *(int *)(extraout_ECX_00 + 0xc) < 4)) {
            if (local_114 < local_110) {
              ppuVar3 = local_114 + 1;
              if (local_114 != (undefined4 **)0x0) {
                *local_114 = local_15c;
              }
            }
            else {
              eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::operator(&local_118,local_114,&local_15c);
              ppuVar3 = local_114;
            }
            local_114 = ppuVar3;
            if (local_60 < local_5c) {
              ppvVar4 = local_60 + 1;
              if (local_60 != (void **)0x0) {
                *local_60 = pvVar5;
              }
            }
            else {
              eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::operator(&local_64,local_60,&local_150);
              ppvVar4 = local_60;
            }
            local_60 = ppvVar4;
            puVar6 = (undefined4 *)
                     (*(int *)(iVar14 + 0x14 + *(int *)(param_1 + 0x1c)) + local_164 * 4);
            iVar11 = local_164;
            if (local_bc < local_b8) {
              puVar10 = local_bc + 1;
              if (local_bc != (undefined4 *)0x0) {
                *local_bc = *puVar6;
              }
            }
            else {
              SP::cSPMissionFetch::GetFetchItemName(&local_c0,local_bc,puVar6);
              puVar10 = local_bc;
            }
          }
          local_bc = puVar10;
          local_164 = iVar11 + 1;
        } while (local_164 < iVar13);
        if (local_118 == local_114) goto LAB_0072afe2;
        piVar7 = SP::ReadSTLMapT_eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_unsigned_int((int)local_114 - (int)local_118 >> 2);
        *(byte *)((int)piVar7 + 0xe) = *(byte *)((int)piVar7 + 0xe) | 2;
        iVar14 = (int)local_114 - (int)local_118 >> 2;
        iVar13 = 0;
        if (0 < iVar14) {
          piVar12 = piVar7 + 7;
          do {
            piVar12[1] = (int)local_118[iVar13];
            *(undefined1 *)piVar12 = *(undefined1 *)(local_64 + iVar13);
            iVar13 = iVar13 + 1;
            piVar12 = piVar12 + 3;
          } while (iVar13 < iVar14);
        }
        FUN_011f3220(piVar7);
        this = SP::ReadSTLMapT_eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_unsigned_int(0x80000002,0);
        FUN_011f9c10(this,4);
        FUN_011f9e20(this,(uint)piVar7,0);
        puVar6 = FUN_007617a0(this);
        local_120 = puVar6;
        eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize((int)this);
        puVar10 = (undefined4 *)((*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14);
        if (0 < (int)puVar10) {
          local_150 = (void *)0x0;
          iVar13 = local_130;
          local_15c = puVar10;
          do {
            piVar12 = (int *)((int)local_150 + *(int *)(param_1 + 0x30));
            if (*(int *)((int)local_150 + *(int *)(param_1 + 0x30) + 4) == local_138) {
              pvVar5 = local_154;
              if (iVar13 != 0) {
                piVar8 = (int *)SP::cBuildingCityHall::Write();
                iVar13 = (**(code **)(*piVar8 + 0x28))
                                   (*(undefined4 *)((uint)local_12a * piVar12[4] + iVar13));
                pvVar5 = *(void **)(iVar13 + 4);
              }
              iStack_14c = *(int *)(&DAT_01536f0c + *piVar12 * 4);
              FUN_011fd7b0(puVar6);
              SP::cTribe::GetPlayerRelationship();
              SP::cTribe::GetLowLODRep((int)pvVar5);
              FUN_011ee580(pvVar5);
              if ((((param_4 != (undefined4 *)0x0) && (pvVar5 != (void *)0x0)) &&
                  ((*(byte *)((int)pvVar5 + 8) & 8) != 0)) &&
                 (piStack_158 = (int *)FUN_011edcf0(pvVar5,0x20f), piStack_158 != (int *)0x0)) {
                piVar2 = (int *)param_4[1];
                piVar8 = (int *)*param_4;
                iVar13 = (int)piVar2 - (int)piVar8 >> 3;
                if (0 < iVar13) {
                  do {
                    iVar14 = iVar13 >> 1;
                    if (piVar8[iVar14 * 2] < *piStack_158) {
                      piVar8 = piVar8 + iVar14 * 2 + 2;
                      iVar14 = iVar13 + (-1 - iVar14);
                    }
                    iVar13 = iVar14;
                  } while (0 < iVar14);
                }
                if (((piVar8 == piVar2) || (*piStack_158 < *piVar8)) || (piVar8 == piVar8 + 2)) {
                  piVar8 = piVar2;
                }
                if ((piVar8 != piVar2) && (piVar8[1] != 0)) {
                  eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeChatArea_SP::cTribeChatArea(piVar8[1]);
                }
              }
              if (param_3 != 0) {
                eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeChatArea_SP::cTribeChatArea(param_3);
              }
              DAT_016f85a8 = iStack_14c;
              if ((DAT_016f65a0 == (int *)0x0) ||
                 (iVar13 = FUN_011f2e70((int)DAT_016f65a0,(int)piVar7), iVar13 == 0)) {
                DAT_016f9110 = DAT_016f9110 | 0x100000;
              }
              DAT_016f65a0 = piVar7;
              FUN_011f2bc0((int)piVar7);
              eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize((int)piVar7);
              FUN_011f21a0();
              piStack_160 = (int *)piVar12[2];
              iVar13 = piVar12[3] - (int)piStack_160;
              iStack_13c = iVar13;
              iStack_14c = (int)(0x8000 / (ulonglong)
                                          (longlong)(int)(uint)*(byte *)((int)piVar7 + 0xf));
              while (piStack_158 = piStack_160, iStack_13c = iVar13, 0 < iVar13) {
                piVar12 = &iStack_13c;
                if (iStack_14c <= iVar13) {
                  piVar12 = &iStack_14c;
                }
                iVar14 = (*piVar12 / 3) * 3;
                iStack_11c = iVar14;
                pvVar5 = (void *)FUN_011fd7e0(iVar14);
                if (pvVar5 != (void *)0x0) {
                  uVar15 = iVar14 + (int)piStack_160;
                  if (*(int *)(local_148 + 0x44) == *(int *)(local_148 + 0x48)) {
                    uStack_140 = uVar15;
                    if ((int)piStack_160 < (int)uVar15) {
                      do {
                        uStack_144 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(local_148 + 8) * 4)
                                     & *(uint *)((uint)*(ushort *)(local_148 + 10) *
                                                 (int)piStack_160 + *(int *)(local_148 + 4));
                        iVar13 = (int)local_bc - (int)local_c0 >> 2;
                        iVar14 = 0;
                        if (0 < iVar13) {
                          do {
                            uVar15 = (uint)*(ushort *)
                                            (*(short *)(local_c0 + iVar14) * 0x20 + 0x18 +
                                            *(int *)(param_1 + 8));
                            iVar11 = *(short *)(local_c0 + iVar14) * 0x20 + 0x10 +
                                     *(int *)(param_1 + 8);
                            memcpy(pvVar5,(void *)(*(ushort *)(iVar11 + 10) * uStack_144 +
                                                  *(int *)(iVar11 + 4)),uVar15);
                            iVar14 = iVar14 + 1;
                            pvVar5 = (void *)((int)pvVar5 + uVar15);
                          } while (iVar14 < iVar13);
                        }
                        piStack_160 = (int *)((int)piStack_160 + 1);
                      } while ((int)piStack_160 < (int)uStack_140);
                    }
                  }
                  else {
                    puVar10 = local_c0;
                    uStack_144 = uVar15;
                    if ((int)piStack_160 < (int)uVar15) {
                      do {
                        uStack_140 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(local_148 + 8) * 4)
                                     & *(uint *)((uint)*(ushort *)(local_148 + 10) *
                                                 (int)piStack_160 + *(int *)(local_148 + 4));
                        iVar13 = (int)local_bc - (int)puVar10 >> 2;
                        iVar14 = 0;
                        if (0 < iVar13) {
                          do {
                            iVar11 = *(short *)(puVar10 + iVar14) * 0x20 + 0x10 +
                                     *(int *)(param_1 + 8);
                            iVar9 = *(short *)((int)puVar10 + iVar14 * 4 + 2) * 0x10 +
                                    *(int *)(local_148 + 0x44);
                            uVar1 = *(ushort *)(iVar11 + 8);
                            memcpy(pvVar5,(void *)((uint)*(ushort *)(iVar11 + 10) *
                                                   (*(uint *)(*(ushort *)(iVar9 + 10) * uStack_140 +
                                                             *(int *)(iVar9 + 4)) &
                                                   *(uint *)(&DAT_0140d15c +
                                                            (uint)*(ushort *)(iVar9 + 8) * 4)) +
                                                  *(int *)(iVar11 + 4)),(uint)uVar1);
                            iVar14 = iVar14 + 1;
                            pvVar5 = (void *)((int)pvVar5 + (uint)uVar1);
                            puVar10 = local_c0;
                          } while (iVar14 < iVar13);
                        }
                        piStack_160 = (int *)((int)piStack_160 + 1);
                      } while ((int)piStack_160 < (int)uStack_144);
                    }
                  }
                  FUN_011fd820();
                  iVar13 = iStack_13c;
                  iVar14 = iStack_11c;
                  piStack_160 = piStack_158;
                }
                *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + iVar14;
                *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
                iVar13 = iVar13 - iVar14;
                piStack_160 = (int *)((int)piStack_160 + iVar14);
                iStack_13c = iVar13;
              }
              SP::cTribe::GetMaxPopulation();
              FUN_011fd7d0();
              puVar6 = local_120;
              iVar13 = local_130;
            }
            local_150 = (void *)((int)local_150 + 0x14);
            local_15c = (undefined4 *)((int)local_15c + -1);
          } while (local_15c != (undefined4 *)0x0);
          local_15c = (undefined4 *)0x0;
        }
        eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize(piVar7);
        eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize((int)puVar6);
        if ((local_c0 != (undefined4 *)0x0) && (local_c0 != local_b0)) {
          SP::cMeshSimplifier::Simplify((int)local_c0);
        }
        if ((local_64 != (void **)0x0) && (local_64 != local_54)) {
          SP::cMeshSimplifier::Simplify((int)local_64);
        }
        if ((local_118 != (undefined4 **)0x0) && (local_118 != local_108)) goto LAB_0072b50f;
      }
      local_138 = local_138 + 1;
    } while (local_138 < local_124);
  }
  local_4 = 0xffffffff;
  if (local_128 != (int *)0x0) {
    (**(code **)(*local_128 + 4))();
  }
  ExceptionList = local_c;
  return;
}


SP::cSPMissionFetch::HandleMessage(void *this,int *param_1,float *param_2,int *param_3,uint param_4,undefined4 *param_5)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  void *this_00;
  undefined4 uVar5;
  undefined4 uVar6;
  void **ppvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint *puVar18;
  int iVar19;
  float *pfVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  float *pfVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  float *local_1190;
  int *local_118c;
  int local_1188;
  int local_1184;
  int local_1180;
  int local_117c;
  uint local_1174;
  int local_1170;
  int local_116c;
  float *local_1168;
  int local_1164;
  float local_1160;
  float local_115c;
  float local_1158;
  float local_1154;
  float local_1150;
  float local_114c;
  int local_1148;
  int local_1144;
  uint local_1140;
  int local_113c;
  float local_1138;
  float local_1134;
  float local_1130;
  int *piStack_112c;
  int local_1124;
  int local_1120;
  int local_111c;
  int local_1118;
  int *local_1110;
  float local_110c;
  float local_1108;
  float local_1104;
  float local_1100;
  float local_10fc;
  float local_10f8;
  float local_10f4;
  float local_10f0;
  float local_10ec;
  float local_10e8;
  float local_10e4;
  float local_10e0;
  float local_10dc;
  float local_10d8;
  float local_10d4;
  float local_10d0;
  float local_10cc;
  float local_10c8;
  float local_10c4;
  float local_10c0;
  float local_10bc;
  float *local_10b8 [5];
  undefined4 local_10a4;
  undefined4 local_10a0;
  float local_109c;
  float local_1098;
  float local_1094;
  float local_1090;
  float local_108c;
  float local_1088;
  undefined4 local_1084;
  uint local_1080;
  undefined4 local_107c;
  undefined4 *local_1078;
  undefined4 *local_1074;
  float local_1070;
  float fStack_106c;
  float fStack_1068;
  float fStack_1064;
  float local_1060;
  float fStack_105c;
  float fStack_1058;
  float fStack_1054;
  undefined4 *local_1050;
  undefined4 *local_104c;
  undefined1 **local_1048;
  undefined4 *local_1040;
  undefined4 local_1038 [512];
  undefined1 *local_838;
  undefined1 *local_834;
  void **local_830;
  undefined1 *local_828;
  undefined1 local_820 [2044];
  undefined4 uStack_24;
  void *local_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_01210f6e;
  local_1c = ExceptionList;
  uStack_24 = 0x72c296;
  local_113c = param_1[1] - *param_1 >> 2;
  local_1140 = 0;
  local_1148 = 0;
  local_1184 = 0;
  ExceptionList = &local_1c;
  ppvVar7 = &local_1c;
  local_20 = this;
  if (0 < local_113c) {
    do {
      ExceptionList = ppvVar7;
      local_1138 = 0.0;
      local_1134 = 0.0;
      local_1130 = 0.0;
      iVar9 = *(int *)(*param_1 + local_1184 * 4);
      local_14 = 0;
      iVar8 = FUN_0071ddc0(iVar9,1,-1,3,0xe);
      if (iVar8 < 0) {
        local_14 = 0xffffffff;
        if (local_1138 != 0.0) {
          iVar9 = *(int *)((int)local_1138 + -4);
joined_r0x0072c3bc:
          local_14 = 0xffffffff;
          if (iVar9 != 0) {
            local_14 = 0xffffffff;
            SP::cMeshSimplifier::Simplify((int)local_1138);
          }
        }
      }
      else {
        local_1148 = local_1148 + *(int *)(iVar8 * 0x20 + *(int *)(iVar9 + 8) + 0x10);
        FUN_0071ee10(iVar9,&local_1138,(int *)0xffffffff,(int *)&DAT_00000004,(int *)0xffffffff);
        iVar8 = (int)local_1134 - (int)local_1138 >> 2;
        iVar27 = 0;
        if (0 < iVar8) {
          do {
            piVar17 = (int *)(*(int *)(iVar9 + 0x30) + *(int *)((int)local_1138 + iVar27 * 4) * 0x14
                             );
            iVar26 = *piVar17;
            if ((iVar26 < 1) || (9 < iVar26)) {
              iVar26 = 0;
            }
            else if (iVar26 == 9) {
              iVar26 = 1;
            }
            else {
              iVar26 = ((int)(char)(&DAT_0140cf84)[iVar26] + (piVar17[3] - piVar17[2])) /
                       (int)(char)(&DAT_0140cf90)[iVar26];
            }
            local_1140 = local_1140 + iVar26;
            iVar27 = iVar27 + 1;
          } while (iVar27 < iVar8);
        }
        local_14 = 0xffffffff;
        if (local_1138 != 0.0) {
          iVar9 = *(int *)((int)local_1138 + -4);
          goto joined_r0x0072c3bc;
        }
      }
      local_1184 = local_1184 + 1;
      ppvVar7 = ExceptionList;
    } while (local_1184 < local_113c);
  }
  iVar9 = local_113c;
  SP::cCity::Shutdown(local_10b8,local_1140);
  local_14 = 1;
  local_1164 = 0;
  local_1184 = 0;
  if (0 < iVar9) {
    do {
      iVar9 = *(int *)(*param_1 + local_1184 * 4);
      local_1144 = iVar9;
      local_111c = FUN_0071ddc0(iVar9,1,-1,3,0xe);
      if (-1 < local_111c) {
        iVar8 = local_111c * 0x20 + 0x10 + *(int *)(iVar9 + 8);
        local_1170 = (*(int *)(iVar9 + 0x20) - *(int *)(iVar9 + 0x1c)) / 0x8c;
        local_118c = (int *)0x0;
        if (0 < local_1170) {
          do {
            iVar27 = (int)local_118c * 0x8c + *(int *)(iVar9 + 0x1c);
            local_1124 = iVar27;
            local_1118 = FUN_0071e040(iVar9,(int)local_118c,local_111c);
            if (-1 < local_1118) {
              local_1160 = 0.0;
              local_115c = 0.0;
              local_1158 = 0.0;
              local_14._0_1_ = 2;
              FUN_0071ee10(iVar9,&local_1160,local_118c,(int *)&DAT_00000004,(int *)0xffffffff);
              iVar9 = (int)local_115c - (int)local_1160 >> 2;
              local_1180 = 0;
              if (0 < iVar9) {
                do {
                  iVar26 = *(int *)((int)local_1160 + local_1180 * 4);
                  iVar10 = *(int *)(*(int *)(local_1144 + 0x30) + iVar26 * 0x14);
                  iVar26 = *(int *)(local_1144 + 0x30) + iVar26 * 0x14;
                  if ((iVar10 < 1) || (9 < iVar10)) {
                    iVar10 = 0;
                  }
                  else if (iVar10 == 9) {
                    iVar10 = 1;
                  }
                  else {
                    iVar10 = ((int)(char)(&DAT_0140cf84)[iVar10] +
                             (*(int *)(iVar26 + 0xc) - *(int *)(iVar26 + 8))) /
                             (int)(char)(&DAT_0140cf90)[iVar10];
                  }
                  iVar26 = *(int *)(iVar26 + 8);
                  if (*(int *)(iVar27 + 0x44) == *(int *)(iVar27 + 0x48)) {
                    if (0 < iVar10) {
                      local_1188 = local_1164 * 0x18;
                      local_1164 = local_1164 + iVar10;
                      local_1120 = iVar10;
                      do {
                        uVar11 = (uint)*(ushort *)(iVar27 + 10);
                        iVar10 = *(int *)(iVar27 + 4);
                        uVar25 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar27 + 8) * 4);
                        iVar23 = uVar11 * iVar26;
                        uVar12 = *(uint *)(uVar11 * (iVar26 + 2) + iVar10) & uVar25;
                        uVar11 = *(uint *)(uVar11 * (iVar26 + 1) + iVar10) & uVar25;
                        iVar3 = *(int *)(iVar8 + 4);
                        iVar19 = *(ushort *)(iVar8 + 10) * uVar11;
                        fVar1 = *(float *)(iVar19 + 8 + iVar3);
                        pfVar13 = (float *)(*(ushort *)(iVar8 + 10) * uVar12 + iVar3);
                        pfVar20 = (float *)(iVar19 + iVar3);
                        pfVar14 = pfVar13 + 2;
                        iVar26 = iVar26 + 3;
                        if (fVar1 < *pfVar14 || fVar1 == *pfVar14) {
                          pfVar14 = pfVar20 + 2;
                        }
                        pfVar15 = pfVar13;
                        if (pfVar20[1] < pfVar13[1] || pfVar20[1] == pfVar13[1]) {
                          pfVar15 = pfVar20;
                        }
                        if (*pfVar20 < *pfVar13 || *pfVar20 == *pfVar13) {
                          pfVar13 = pfVar20;
                        }
                        local_1168 = (float *)(*(int *)(iVar8 + 4) +
                                              (uint)*(ushort *)(iVar8 + 10) *
                                              (*(uint *)(iVar23 + iVar10) & uVar25));
                        pfVar20 = local_1168 + 2;
                        local_10f4 = *pfVar13;
                        local_10f0 = pfVar15[1];
                        local_10ec = *pfVar14;
                        if (*pfVar14 < local_1168[2]) {
                          pfVar20 = &local_10ec;
                        }
                        pfVar14 = local_1168 + 1;
                        if (pfVar15[1] < local_1168[1]) {
                          pfVar14 = &local_10f0;
                        }
                        pfVar15 = local_1168;
                        if (*pfVar13 < *local_1168) {
                          pfVar15 = &local_10f4;
                        }
                        local_10cc = *pfVar14;
                        local_116c = *(int *)(iVar8 + 4);
                        local_10c8 = *pfVar20;
                        pfVar14 = (float *)(*(ushort *)(iVar8 + 10) * uVar12 + local_116c);
                        pfVar13 = (float *)(*(ushort *)(iVar8 + 10) * uVar11 + local_116c);
                        local_10d0 = *pfVar15;
                        fVar1 = pfVar14[2];
                        local_1190 = pfVar14 + 2;
                        if (fVar1 < pfVar13[2] || fVar1 == pfVar13[2]) {
                          local_1190 = pfVar13 + 2;
                        }
                        pfVar20 = pfVar14;
                        if (pfVar14[1] < pfVar13[1] || pfVar14[1] == pfVar13[1]) {
                          pfVar20 = pfVar13;
                        }
                        if (*pfVar14 < *pfVar13 || *pfVar14 == *pfVar13) {
                          pfVar14 = pfVar13;
                        }
                        local_10dc = *pfVar14;
                        local_10d4 = *local_1190;
                        local_10d8 = pfVar20[1];
                        pfVar14 = &local_10d4;
                        if (local_10d4 < local_1168[2] || local_10d4 == local_1168[2]) {
                          pfVar14 = local_1168 + 2;
                        }
                        pfVar13 = local_1168 + 1;
                        if (local_1168[1] <= local_10d8 && local_10d8 != local_1168[1]) {
                          pfVar13 = &local_10d8;
                        }
                        pfVar20 = local_1168;
                        if (*local_1168 <= local_10dc && local_10dc != *local_1168) {
                          pfVar20 = &local_10dc;
                        }
                        local_10bc = *pfVar14;
                        local_10c0 = *pfVar13;
                        local_10c4 = *pfVar20;
                        pfVar14 = (float *)((int)local_10b8[0] + local_1188);
                        *pfVar14 = *pfVar15;
                        pfVar14[1] = local_10cc;
                        pfVar14[2] = local_10c8;
                        pfVar14 = (float *)((int)local_10b8[0] + local_1188 + 0xc);
                        *pfVar14 = local_10c4;
                        pfVar14[1] = local_10c0;
                        local_1188 = local_1188 + 0x18;
                        local_1120 = local_1120 + -1;
                        pfVar14[2] = local_10bc;
                      } while (local_1120 != 0);
                      local_1120 = 0;
                    }
                  }
                  else {
                    local_1120 = *(short *)(*(int *)(iVar27 + 0x14) + 2 + local_1118 * 4) * 0x10 +
                                 *(int *)(iVar27 + 0x44);
                    if (0 < iVar10) {
                      local_1168 = (float *)(local_1164 * 0x18);
                      local_1164 = local_1164 + iVar10;
                      local_116c = iVar10;
                      do {
                        uVar12 = (uint)*(ushort *)(iVar27 + 10);
                        iVar10 = *(int *)(iVar27 + 4);
                        uVar25 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar27 + 8) * 4);
                        uVar21 = (uint)*(ushort *)(local_1120 + 10);
                        iVar27 = *(int *)(local_1120 + 4);
                        uVar11 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(local_1120 + 8) * 4);
                        local_1110 = (int *)(*(uint *)(uVar21 * (*(uint *)(uVar12 * iVar26 + iVar10)
                                                                & uVar25) + iVar27) & uVar11);
                        uVar28 = *(uint *)(uVar21 * (*(uint *)(uVar12 * (iVar26 + 1) + iVar10) &
                                                    uVar25) + iVar27) & uVar11;
                        uVar11 = *(uint *)(uVar21 * (*(uint *)(uVar12 * (iVar26 + 2) + iVar10) &
                                                    uVar25) + iVar27) & uVar11;
                        iVar27 = *(int *)(iVar8 + 4);
                        iVar10 = *(ushort *)(iVar8 + 10) * uVar28;
                        fVar1 = *(float *)(iVar10 + 8 + iVar27);
                        pfVar13 = (float *)(*(ushort *)(iVar8 + 10) * uVar11 + iVar27);
                        pfVar20 = (float *)(iVar10 + iVar27);
                        pfVar14 = pfVar13 + 2;
                        iVar26 = iVar26 + 3;
                        if (fVar1 < *pfVar14 || fVar1 == *pfVar14) {
                          pfVar14 = pfVar20 + 2;
                        }
                        pfVar15 = pfVar13;
                        if (pfVar20[1] < pfVar13[1] || pfVar20[1] == pfVar13[1]) {
                          pfVar15 = pfVar20;
                        }
                        if (*pfVar20 < *pfVar13 || *pfVar20 == *pfVar13) {
                          pfVar13 = pfVar20;
                        }
                        pfVar24 = (float *)(*(int *)(iVar8 + 4) +
                                           (uint)*(ushort *)(iVar8 + 10) * (int)local_1110);
                        pfVar20 = pfVar24 + 2;
                        local_10e8 = *pfVar13;
                        local_10e4 = pfVar15[1];
                        local_10e0 = *pfVar14;
                        if (*pfVar14 < pfVar24[2]) {
                          pfVar20 = &local_10e0;
                        }
                        pfVar14 = pfVar24 + 1;
                        if (pfVar15[1] < pfVar24[1]) {
                          pfVar14 = &local_10e4;
                        }
                        pfVar15 = pfVar24;
                        if (*pfVar13 < *pfVar24) {
                          pfVar15 = &local_10e8;
                        }
                        local_110c = *pfVar15;
                        local_1104 = *pfVar20;
                        local_1108 = *pfVar14;
                        pfVar14 = (float *)(uVar11 * *(ushort *)(iVar8 + 10) + *(int *)(iVar8 + 4));
                        pfVar20 = (float *)(uVar28 * *(ushort *)(iVar8 + 10) + *(int *)(iVar8 + 4));
                        fVar1 = pfVar14[2];
                        pfVar13 = pfVar20 + 2;
                        if (pfVar20[2] <= fVar1 && fVar1 != pfVar20[2]) {
                          pfVar13 = pfVar14 + 2;
                        }
                        pfVar15 = pfVar20;
                        if (pfVar20[1] <= pfVar14[1] && pfVar14[1] != pfVar20[1]) {
                          pfVar15 = pfVar14;
                        }
                        if (*pfVar14 < *pfVar20 || *pfVar14 == *pfVar20) {
                          pfVar14 = pfVar20;
                        }
                        local_10fc = pfVar15[1];
                        local_1100 = *pfVar14;
                        local_10f8 = *pfVar13;
                        pfVar14 = &local_10f8;
                        if (local_10f8 < pfVar24[2] || local_10f8 == pfVar24[2]) {
                          pfVar14 = pfVar24 + 2;
                        }
                        pfVar13 = pfVar24 + 1;
                        if (pfVar24[1] <= local_10fc && local_10fc != pfVar24[1]) {
                          pfVar13 = &local_10fc;
                        }
                        if (*pfVar24 <= local_1100 && local_1100 != *pfVar24) {
                          pfVar24 = &local_1100;
                        }
                        local_1130 = *pfVar14;
                        local_1134 = *pfVar13;
                        local_1138 = *pfVar24;
                        pfVar14 = (float *)((int)local_10b8[0] + (int)local_1168);
                        *pfVar14 = local_110c;
                        pfVar14[1] = local_1108;
                        pfVar14[2] = local_1104;
                        pfVar14 = (float *)((int)(local_10b8[0] + 3) + (int)local_1168);
                        *pfVar14 = local_1138;
                        pfVar14[1] = local_1134;
                        local_1168 = local_1168 + 6;
                        local_116c = local_116c + -1;
                        pfVar14[2] = local_1130;
                        iVar27 = local_1124;
                      } while (local_116c != 0);
                    }
                  }
                  local_1180 = local_1180 + 1;
                } while (local_1180 < iVar9);
              }
              local_14 = CONCAT31(local_14._1_3_,1);
              if ((local_1160 != 0.0) && (*(int *)((int)local_1160 + -4) != 0)) {
                SP::cMeshSimplifier::Simplify((int)local_1160);
              }
            }
            local_118c = (int *)((int)local_118c + 1);
            iVar9 = local_1144;
          } while ((int)local_118c < local_1170);
        }
      }
      local_1184 = local_1184 + 1;
    } while (local_1184 < local_113c);
  }
  uVar25 = local_1140;
  if (local_1140 != 0) {
    local_1050 = local_1038;
    local_1048 = &local_838;
    local_14 = CONCAT31(local_14._1_3_,3);
    local_104c = local_1050;
    local_1040 = local_1050;
    if (local_1140 == 0) {
      memcpy(local_1038,local_1038,0);
      local_104c = local_104c + -((int)local_1038 - (int)local_1038 >> 2);
    }
    else {
      local_1170 = 0;
      FUN_00766950(&local_1050,local_1050,local_1140,&local_1170);
    }
    local_838 = local_820;
    local_830 = &local_20;
    local_14._0_1_ = 5;
    local_1170 = -1;
    local_834 = local_838;
    local_828 = local_838;
    SP::cSPRaidPlunderEvent::OnAccept(&local_838,uVar25,&local_1170);
    iVar9 = 0;
    if (0 < (int)uVar25) {
      do {
        local_1050[iVar9] = iVar9;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar25);
    }
    local_109c = *local_10b8[0];
    local_1098 = local_10b8[0][1];
    local_1094 = local_10b8[0][2];
    local_1090 = local_10b8[0][3];
    local_108c = local_10b8[0][4];
    local_1088 = local_10b8[0][5];
    local_1160 = local_109c;
    local_115c = local_1098;
    local_1158 = local_1094;
    local_1154 = local_1090;
    local_1150 = local_108c;
    local_114c = local_1088;
    if (1 < (int)uVar25) {
      pfVar14 = local_10b8[0] + 9;
      iVar9 = uVar25 - 1;
      do {
        if (local_109c <= local_1090) {
          fVar1 = pfVar14[-3];
          if (fVar1 < local_109c) {
            local_109c = fVar1;
            local_1160 = fVar1;
          }
          fVar1 = *pfVar14;
          if (local_1090 < fVar1) {
            local_1090 = fVar1;
            local_1154 = fVar1;
          }
          fVar1 = pfVar14[-2];
          if (fVar1 < local_1098) {
            local_1098 = fVar1;
            local_115c = fVar1;
          }
          fVar1 = pfVar14[1];
          if (local_108c < fVar1) {
            local_108c = fVar1;
            local_1150 = fVar1;
          }
          fVar1 = pfVar14[-1];
          if (fVar1 < local_1094) {
            local_1094 = fVar1;
            local_1158 = fVar1;
          }
          fVar1 = pfVar14[2];
          if (local_1088 < fVar1) {
            local_1088 = fVar1;
            local_114c = fVar1;
          }
        }
        else {
          local_109c = pfVar14[-3];
          local_1098 = pfVar14[-2];
          local_1094 = pfVar14[-1];
          local_1090 = *pfVar14;
          local_108c = pfVar14[1];
          local_1088 = pfVar14[2];
          local_1160 = local_109c;
          local_115c = local_1098;
          local_1158 = local_1094;
          local_1154 = local_1090;
          local_1150 = local_108c;
          local_114c = pfVar14[2];
        }
        pfVar14 = pfVar14 + 6;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (param_2 != (float *)0x0) {
      param_2[3] = local_1154;
      param_2[4] = local_1150;
      *param_2 = local_1160;
      param_2[5] = local_114c;
      param_2[1] = local_115c;
      param_2[2] = local_1158;
    }
    local_10a4 = 0;
    local_10a0 = 0;
    local_1084 = 0;
    local_1080 = uVar25;
    local_107c = 0;
    local_1078 = (undefined4 *)0x0;
    local_1074 = (undefined4 *)0x0;
    local_14 = CONCAT31(local_14._1_3_,7);
    uVar11 = FUN_0072a8c0(&local_10a4,(int *)local_10b8,(int)local_1050,param_4,0x20);
    iVar9 = 0;
    if (0 < (int)uVar25) {
      do {
        if ((uint)local_1050[iVar9] < uVar25) {
          *(int *)(local_838 + local_1050[iVar9] * 4) = iVar9;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar25);
    }
    local_1070 = local_1160;
    fStack_106c = local_115c;
    fStack_1068 = local_1158;
    fStack_1064 = local_1160;
    local_1060 = local_1154;
    fStack_105c = local_1150;
    fStack_1058 = local_114c;
    fStack_1054 = local_1154;
    local_116c = SP::ReadSTLMapT_eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_unsigned_int(local_1148,uVar25,uVar11 >> 1,(uint *)&local_1070,param_5);
    local_1170 = *(int *)(local_116c + 0x38);
    local_118c = (int *)0x0;
    local_1184 = 0;
    if (0 < local_113c) {
      do {
        iVar9 = *(int *)(*param_1 + local_1184 * 4);
        iVar8 = FUN_0071ddc0(iVar9,1,-1,3,0xe);
        if (-1 < iVar8) {
          iVar9 = *(int *)(iVar9 + 8);
          iVar27 = *(int *)(iVar8 * 0x20 + 0x10 + iVar9);
          iVar9 = iVar8 * 0x20 + 0x10 + iVar9;
          iVar8 = 0;
          if (0 < iVar27) {
            iVar26 = (int)local_118c * 0x10;
            local_118c = (int *)((int)local_118c + iVar27);
            puVar22 = (undefined4 *)(iVar26 + local_1170);
            do {
              puVar16 = (undefined4 *)((uint)*(ushort *)(iVar9 + 10) * iVar8 + *(int *)(iVar9 + 4));
              uVar2 = *puVar16;
              uVar5 = puVar16[1];
              uVar6 = puVar16[2];
              iVar8 = iVar8 + 1;
              *puVar22 = *puVar16;
              puVar22[1] = uVar5;
              puVar22[2] = uVar6;
              puVar22[3] = uVar2;
              puVar22 = puVar22 + 4;
            } while (iVar8 < iVar27);
          }
        }
        local_1184 = local_1184 + 1;
      } while (local_1184 < local_113c);
    }
    iVar9 = local_116c;
    SP::cSPMissionFetch::GetUILongDescription(&local_10a4,*(int **)(local_116c + 0x3c));
    (**(code **)(*(int *)(iVar9 + 0x20) + 0x10))();
    local_1124 = *(int *)(iVar9 + 0x34);
    if (param_3 != (int *)0x0) {
      iVar9 = (int)((ulonglong)((longlong)(param_3[1] - *param_3) * -0x2aaaaaab) >> 0x20);
      param_3[1] = param_3[1] + ((iVar9 >> 1) - (iVar9 >> 0x1f)) * 0xc;
    }
    local_1110 = (int *)SP::cBuildingCityHall::Write();
    uVar25 = 0;
    local_1174 = 0;
    local_1184 = 0;
    if (0 < local_113c) {
      do {
        iVar9 = *(int *)(*param_1 + local_1184 * 4);
        local_1138 = 0.0;
        local_1134 = 0.0;
        local_1130 = 3.67348e-40;
        piStack_112c = (int *)0x0;
        local_14 = CONCAT31(local_14._1_3_,8);
        local_1148 = iVar9;
        iVar8 = FUN_0071ddc0(iVar9,0x15,0,6,0xe);
        piVar17 = (int *)0x0;
        if (-1 < iVar8) {
          iVar27 = *(int *)(iVar9 + 8);
          iVar8 = iVar8 * 0x20;
          local_1138 = *(float *)(iVar8 + 0x10 + iVar27);
          piVar4 = *(int **)(iVar8 + 0x1c + iVar27);
          iVar27 = iVar8 + 0x10 + iVar27;
          local_1134 = *(float *)(iVar27 + 4);
          local_1130 = *(float *)(iVar27 + 8);
          piVar17 = piStack_112c;
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)();
            piVar17 = piVar4;
            piStack_112c = piVar4;
          }
        }
        local_1170 = FUN_0071ddc0(iVar9,1,-1,3,0xe);
        if (-1 < local_1170) {
          local_1168 = (float *)((*(int *)(iVar9 + 0x20) - *(int *)(iVar9 + 0x1c)) / 0x8c);
          local_1190 = (float *)0x0;
          if (0 < (int)local_1168) {
            local_1144 = 0;
            do {
              iVar9 = *(int *)(local_1148 + 0x1c) + local_1144;
              local_1118 = FUN_0071e040(local_1148,(int)local_1190,local_1170);
              if (-1 < local_1118) {
                local_1160 = 0.0;
                local_115c = 0.0;
                local_1158 = 0.0;
                local_14 = CONCAT31(local_14._1_3_,9);
                FUN_0071ee10(local_1148,&local_1160,(int *)local_1190,(int *)&DAT_00000004,
                             (int *)0xffffffff);
                local_111c = (int)local_115c - (int)local_1160 >> 2;
                local_1164 = 0;
                if (0 < local_111c) {
                  do {
                    piVar17 = (int *)(*(int *)(local_1148 + 0x30) +
                                     *(int *)((int)local_1160 + local_1164 * 4) * 0x14);
                    iVar8 = *piVar17;
                    if ((iVar8 < 1) || (9 < iVar8)) {
                      local_117c = 0;
                    }
                    else if (iVar8 == 9) {
                      local_117c = 1;
                    }
                    else {
                      local_117c = ((int)(char)(&DAT_0140cf84)[iVar8] + (piVar17[3] - piVar17[2])) /
                                   (int)(char)(&DAT_0140cf90)[iVar8];
                    }
                    iVar8 = piVar17[2];
                    local_118c = (int *)0xffffffff;
                    if (local_1134 != 0.0) {
                      iVar27 = (**(code **)(*local_1110 + 0x28))
                                         (*(undefined4 *)
                                           (((uint)local_1130 >> 0x10) * piVar17[4] +
                                           (int)local_1134));
                      this_00 = *(void **)(iVar27 + 4);
                      if (((this_00 != (void *)0x0) && ((*(byte *)((int)this_00 + 8) & 8) != 0)) &&
                         (piVar17 = (int *)FUN_011edcf0(this_00,0x20f), piVar17 != (int *)0x0)) {
                        local_118c = (int *)*piVar17;
                      }
                    }
                    if (param_3 != (int *)0x0) {
                      SP::cSPMissionFetch::PickFetchItem(param_3,uVar25,local_117c + uVar25,(int)local_118c);
                    }
                    if (*(int *)(iVar9 + 0x44) == *(int *)(iVar9 + 0x48)) {
                      if (0 < local_117c) {
                        local_118c = (int *)local_117c;
                        do {
                          if (*(uint *)(local_838 + uVar25 * 4) < local_1140) {
                            puVar18 = (uint *)(*(uint *)(local_838 + uVar25 * 4) * 0x10 + local_1124
                                              );
                            *puVar18 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar9 + 8) * 4) &
                                       *(uint *)((uint)*(ushort *)(iVar9 + 10) * iVar8 +
                                                *(int *)(iVar9 + 4));
                            puVar18[1] = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar9 + 8) * 4)
                                         & *(uint *)((uint)*(ushort *)(iVar9 + 10) * (iVar8 + 1) +
                                                    *(int *)(iVar9 + 4));
                            iVar27 = iVar8 + 2;
                            iVar8 = iVar8 + 3;
                            puVar18[2] = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar9 + 8) * 4)
                                         & *(uint *)((uint)*(ushort *)(iVar9 + 10) * iVar27 +
                                                    *(int *)(iVar9 + 4));
                            puVar18[3] = uVar25;
                          }
                          uVar25 = uVar25 + 1;
                          local_118c = (int *)((int)local_118c + -1);
                          local_1174 = uVar25;
                        } while (local_118c != (int *)0x0);
                      }
                    }
                    else {
                      iVar27 = *(short *)(*(int *)(iVar9 + 0x14) + 2 + local_1118 * 4) * 0x10 +
                               *(int *)(iVar9 + 0x44);
                      if (0 < local_117c) {
                        local_118c = (int *)local_117c;
                        do {
                          if (*(uint *)(local_838 + uVar25 * 4) < local_1140) {
                            puVar18 = (uint *)(*(uint *)(local_838 + uVar25 * 4) * 0x10 + local_1124
                                              );
                            *puVar18 = *(uint *)((uint)*(ushort *)(iVar27 + 10) *
                                                 (*(uint *)(&DAT_0140d15c +
                                                           (uint)*(ushort *)(iVar9 + 8) * 4) &
                                                 *(uint *)((uint)*(ushort *)(iVar9 + 10) * iVar8 +
                                                          *(int *)(iVar9 + 4))) +
                                                *(int *)(iVar27 + 4)) &
                                       *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar27 + 8) * 4);
                            puVar18[1] = *(uint *)((uint)*(ushort *)(iVar27 + 10) *
                                                   (*(uint *)(&DAT_0140d15c +
                                                             (uint)*(ushort *)(iVar9 + 8) * 4) &
                                                   *(uint *)((uint)*(ushort *)(iVar9 + 10) *
                                                             (iVar8 + 1) + *(int *)(iVar9 + 4))) +
                                                  *(int *)(iVar27 + 4)) &
                                         *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar27 + 8) * 4
                                                  );
                            puVar18[2] = *(uint *)((uint)*(ushort *)(iVar27 + 10) *
                                                   (*(uint *)(&DAT_0140d15c +
                                                             (uint)*(ushort *)(iVar9 + 8) * 4) &
                                                   *(uint *)((uint)*(ushort *)(iVar9 + 10) *
                                                             (iVar8 + 2) + *(int *)(iVar9 + 4))) +
                                                  *(int *)(iVar27 + 4)) &
                                         *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar27 + 8) * 4
                                                  );
                            iVar8 = iVar8 + 3;
                            puVar18[3] = local_1174;
                            uVar25 = local_1174;
                          }
                          uVar25 = uVar25 + 1;
                          local_118c = (int *)((int)local_118c + -1);
                          local_1174 = uVar25;
                        } while (local_118c != (int *)0x0);
                      }
                    }
                    local_1164 = local_1164 + 1;
                  } while (local_1164 < local_111c);
                }
                local_14 = CONCAT31(local_14._1_3_,8);
                if ((local_1160 != 0.0) && (*(int *)((int)local_1160 + -4) != 0)) {
                  SP::cMeshSimplifier::Simplify((int)local_1160);
                }
              }
              local_1144 = local_1144 + 0x8c;
              local_1190 = (float *)((int)local_1190 + 1);
              piVar17 = piStack_112c;
            } while ((int)local_1190 < (int)local_1168);
          }
        }
        local_14 = CONCAT31(local_14._1_3_,7);
        if (piVar17 != (int *)0x0) {
          (**(code **)(*piVar17 + 4))();
        }
        local_1184 = local_1184 + 1;
      } while (local_1184 < local_113c);
    }
    local_14 = CONCAT31(local_14._1_3_,6);
    if (local_1078 != (undefined4 *)0x0) {
      SP::cSPMissionFetch::GetStatusText((int)local_1078);
      *local_1078 = DAT_0162b1f0;
      DAT_0162b1f0 = local_1078;
    }
    if (local_1074 != (undefined4 *)0x0) {
      SP::cSPMissionFetch::GetStatusText((int)local_1074);
      *local_1074 = DAT_0162b1f0;
      DAT_0162b1f0 = local_1074;
    }
    if ((local_838 != (undefined1 *)0x0) && (local_838 != local_828)) {
      SP::cMeshSimplifier::Simplify((int)local_838);
    }
    if ((local_1050 != (undefined4 *)0x0) && (local_1050 != local_1040)) {
      SP::cMeshSimplifier::Simplify((int)local_1050);
    }
    if ((local_10b8[0] != (float *)0x0) && (local_10b8[0][-1] != 0.0)) {
      SP::cMeshSimplifier::Simplify((int)local_10b8[0]);
    }
    ExceptionList = local_1c;
    return local_116c;
  }
  if ((local_10b8[0] != (float *)0x0) && (local_10b8[0][-1] != 0.0)) {
    SP::cMeshSimplifier::Simplify((int)local_10b8[0]);
  }
  ExceptionList = local_1c;
  return 0;
}


SP::cSPMissionFlight101::Shutdown(undefined4 *param_1,float *param_2,int *param_3,uint param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int local_20 [5];
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01210f90;
  pvStack_c = ExceptionList;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  ExceptionList = &pvStack_c;
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    ExceptionList = &pvStack_c;
    param_1[1] = param_1[1] + 1;
    UNLOCK();
  }
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  FUN_00424430(local_20,(int *)0x0,(int *)&param_1);
  local_4 = (uint)local_4._1_3_ << 8;
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      (**(code **)*param_1)(1);
    }
  }
  iVar2 = SP::cSPMissionFetch::HandleMessage(local_20,local_20,param_2,param_3,param_4,param_5);
  local_4 = 0xffffffff;
  FUN_0041eb80(local_20);
  ExceptionList = pvStack_c;
  return iVar2;
}


int __cdecl FUN_00731fa0(int param_1,undefined4 *param_2)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  psVar1 = (short *)*param_2;
  iVar2 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  iVar4 = param_2[1] - (int)psVar1 >> 2;
  param_2 = (undefined4 *)0x0;
  if (0 < iVar2) {
    piVar6 = (int *)(*(int *)(param_1 + 0x1c) + 0x14);
    do {
      if (piVar6[1] - *piVar6 >> 2 == iVar4) {
        iVar5 = 0;
        if (0 < iVar4) {
          psVar3 = psVar1;
          do {
            if (*psVar3 != *(short *)((*piVar6 - (int)psVar1) + (int)psVar3)) break;
            iVar5 = iVar5 + 1;
            psVar3 = psVar3 + 2;
          } while (iVar5 < iVar4);
        }
        if (iVar5 == iVar4) {
          return (int)param_2;
        }
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
      piVar6 = piVar6 + 0x23;
    } while ((int)param_2 < iVar2);
  }
  return -1;
}


void __cdecl FUN_007320f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  iVar1 = param_1;
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      SP::cMissionBalance::OnAccept((int *)(iVar3 + 0x10 + *(int *)(param_1 + 8)));
      iVar3 = iVar3 + 0x20;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  local_4 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  if (0 < local_4) {
    param_1 = 0;
    do {
      piVar4 = (int *)(*(int *)(iVar1 + 0x1c) + param_1);
      SP::cMissionBalance::OnAccept(piVar4);
      iVar2 = piVar4[0x12] - piVar4[0x11] >> 4;
      if (0 < iVar2) {
        iVar3 = 0;
        do {
          SP::cMissionBalance::OnAccept((int *)(piVar4[0x11] + iVar3));
          iVar3 = iVar3 + 0x10;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      param_1 = param_1 + 0x8c;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


int * __thiscall FUN_00732fb0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  param_1[1] = iVar1;
  *param_1 = iVar2 - iVar1 >> 4;
  *(undefined2 *)((int)param_1 + 10) = 0x10;
  *(undefined2 *)(param_1 + 2) = 0x10;
  param_1[3] = (int)this;
  (*(code *)**(undefined4 **)this)();
  return param_1;
}


void __cdecl FUN_00733230(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      uVar1 = param_3[1];
      uVar2 = param_3[2];
      *param_1 = *param_3;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      uVar1 = param_3[4];
      uVar2 = param_3[5];
      param_1[3] = param_3[3];
      param_1[4] = uVar1;
      param_1[5] = uVar2;
      uVar1 = param_3[7];
      uVar2 = param_3[8];
      param_1[6] = param_3[6];
      param_1[7] = uVar1;
      param_1[8] = uVar2;
    }
    param_1 = param_1 + 9;
  }
  return;
}


SP::cSPMissionMultiDelivery::PickItemPlanets(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int param_6)

{
  int iVar1;
  void *pvVar2;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    if ((*(uint *)(*param_3 * (uint)*(ushort *)(param_6 + 10) + *(int *)(param_6 + 4)) &
        *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(param_6 + 8) * 4)) <
        (*(uint *)(*(int *)(param_6 + 4) + *param_1 * (uint)*(ushort *)(param_6 + 10)) &
        *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(param_6 + 8) * 4))) {
      iVar1 = *param_3;
      param_3 = param_3 + 1;
      *param_5 = iVar1;
    }
    else {
      *param_5 = *param_1;
      param_1 = param_1 + 1;
    }
    param_5 = param_5 + 1;
  }
  pvVar2 = memcpy(param_5,param_1,(int)param_2 - (int)param_1);
  pvVar2 = memcpy((void *)((int)pvVar2 + ((int)param_2 - (int)param_1 >> 2) * 4),param_3,
                  (int)param_4 - (int)param_3);
  return (void *)((int)pvVar2 + ((int)param_4 - (int)param_3 >> 2) * 4);
}


undefined4 * __thiscall FUN_007335c0(void *this,int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  local_4 = 1;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::outlet_float;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d178;
  SP::cCity::Shutdown((void *)((int)this + 0xc),param_1);
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}


void __cdecl FUN_00733a50(int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float local_54;
  int local_4c [3];
  int *local_40;
  int local_3c [3];
  int *local_30;
  int local_2c [3];
  int *local_20;
  int local_1c [3];
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012113e8;
  local_c = ExceptionList;
  switch(param_1[2]) {
  case 7:
  case 10:
    piVar1 = param_1 + 4;
    if (*param_1 - 2U < 3) {
      iVar7 = 0;
      ExceptionList = &local_c;
      pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0x24,"Graphics",0);
      local_4 = 0;
      if (pvVar5 == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_007335c0(pvVar5,*piVar1);
      }
      iVar10 = 0;
      local_4 = 0xffffffff;
      if (0 < *piVar1) {
        do {
          SP::cCommodityNode::InitFirstTime(*(uint *)((uint)*(ushort *)((int)param_1 + 0x1a) * iVar10 + param_1[5]),
                       (float *)(puVar6[3] + iVar7));
          iVar10 = iVar10 + 1;
          iVar7 = iVar7 + 0xc;
        } while (iVar10 < *piVar1);
      }
      param_1[2] = 3;
      piVar8 = FUN_007217c0(puVar6,local_4c);
      local_4 = 1;
      FUN_00424f70(piVar1,piVar8);
      local_4 = 0xffffffff;
      if (local_40 != (int *)0x0) {
        (**(code **)(*local_40 + 4))();
        ExceptionList = local_c;
        return;
      }
    }
    else {
      local_54 = 1.0;
      if (param_1[2] == 10) {
        local_54 = 0.003921569;
      }
      ExceptionList = &local_c;
      pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0x24,"Graphics",0);
      local_4 = 2;
      if (pvVar5 == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = SP::cSPMissionMultiDelivery::PickBuyerPlanets(pvVar5,*piVar1);
      }
      iVar7 = 0;
      local_4 = 0xffffffff;
      if (0 < *piVar1) {
        pfVar9 = (float *)puVar6[3];
        do {
          uVar2 = *(uint *)((uint)*(ushort *)((int)param_1 + 0x1a) * iVar7 + param_1[5]);
          *pfVar9 = (float)(uVar2 & 0xff) * local_54;
          pfVar9[1] = (float)(uVar2 >> 8 & 0xff) * local_54;
          pfVar9[2] = (float)(uVar2 >> 0x10 & 0xff) * local_54;
          pfVar9[3] = (float)(uVar2 >> 0x18) * local_54;
          iVar7 = iVar7 + 1;
          pfVar9 = pfVar9 + 4;
        } while (iVar7 < *piVar1);
      }
      param_1[2] = 4;
      piVar8 = FUN_00732fb0(puVar6,local_3c);
      local_4 = 3;
      FUN_00424f70(piVar1,piVar8);
      local_4 = 0xffffffff;
      if (local_30 != (int *)0x0) {
        (**(code **)(*local_30 + 4))();
        ExceptionList = local_c;
        return;
      }
    }
    break;
  case 8:
  case 0xb:
    piVar1 = param_1 + 4;
    ExceptionList = &local_c;
    pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0x24,"Graphics",0);
    local_4 = 4;
    if (pvVar5 == (void *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = SP::cSPMissionMultiDelivery::PickBuyerPlanets(pvVar5,*piVar1);
    }
    fVar11 = 1.0;
    local_4 = 0xffffffff;
    if (param_1[2] == 0xb) {
      fVar11 = 3.051851e-05;
    }
    iVar7 = 0;
    if (0 < *piVar1) {
      pfVar9 = (float *)puVar6[3];
      do {
        uVar3 = *(undefined4 *)((uint)*(ushort *)((int)param_1 + 0x1a) * iVar7 + param_1[5]);
        *pfVar9 = (float)(int)(short)uVar3 * fVar11;
        pfVar9[1] = (float)(int)(short)((uint)uVar3 >> 0x10) * fVar11;
        iVar7 = iVar7 + 1;
        pfVar9 = pfVar9 + 2;
      } while (iVar7 < *piVar1);
    }
    piVar8 = eastl::copy_backward_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64(puVar6,local_2c);
    local_4 = 5;
    FUN_00424f70(piVar1,piVar8);
    local_4 = 0xffffffff;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))();
    }
    param_1[2] = 2;
    ExceptionList = local_c;
    return;
  case 9:
  case 0xc:
    piVar1 = param_1 + 4;
    ExceptionList = &local_c;
    pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0x24,"Graphics",0);
    local_4 = 6;
    if (pvVar5 == (void *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = SP::cSPMissionMultiDelivery::PickBuyerPlanets(pvVar5,*piVar1);
    }
    fVar11 = 1.0;
    local_4 = 0xffffffff;
    if (param_1[2] == 0xc) {
      fVar11 = 3.051851e-05;
    }
    iVar7 = 0;
    if (0 < *piVar1) {
      pfVar9 = (float *)puVar6[3];
      do {
        iVar10 = (uint)*(ushort *)((int)param_1 + 0x1a) * iVar7;
        uVar3 = *(undefined4 *)(iVar10 + param_1[5]);
        uVar4 = *(undefined4 *)(iVar10 + 4 + param_1[5]);
        *pfVar9 = (float)(int)(short)uVar3 * fVar11;
        pfVar9[1] = (float)(int)(short)((uint)uVar3 >> 0x10) * fVar11;
        pfVar9[2] = (float)(int)(short)uVar4 * fVar11;
        pfVar9[3] = (float)(int)(short)((uint)uVar4 >> 0x10) * fVar11;
        iVar7 = iVar7 + 1;
        pfVar9 = pfVar9 + 4;
      } while (iVar7 < *piVar1);
    }
    piVar8 = FUN_00732fb0(puVar6,local_1c);
    local_4 = 7;
    FUN_00424f70(piVar1,piVar8);
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))();
    }
    param_1[2] = 4;
  }
  ExceptionList = local_c;
  return;
}


void __cdecl FUN_00733f20(int param_1)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *local_5c;
  int *local_58;
  float fStack_54;
  float fStack_50;
  void *local_4c;
  uint local_48;
  int local_44;
  int *local_40;
  int iStack_3c;
  float local_38;
  float local_34;
  int *local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  int *piStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211464;
  pvStack_c = ExceptionList;
  piVar11 = (int *)0x4;
  ExceptionList = &pvStack_c;
  iVar5 = FUN_0071ddc0(param_1,10,-1,0,0xe);
  if (-1 < iVar5) {
    local_44 = iVar5 * 0x20;
    iVar5 = *(int *)(param_1 + 8) + local_44;
    if ((0 < *(int *)(iVar5 + 8)) && (*(int *)(iVar5 + 8) < 5)) {
      uVar9 = *(uint *)(iVar5 + 0x10);
      local_48 = uVar9;
      local_4c = (void *)SP::cMeshSimplifier::Simplify(0x24,"Graphics",0);
      local_4 = 0;
      if (local_4c == (void *)0x0) {
        local_5c = (int *)0x0;
      }
      else {
        local_5c = SP::cSPMissionMultiDelivery::PickBuyerPlanets(local_4c,uVar9);
      }
      piVar8 = local_5c;
      local_4 = 0xffffffff;
      local_40 = local_5c;
      if (local_5c != (int *)0x0) {
        (**(code **)*local_5c)();
      }
      local_58 = *(int **)(iVar5 + 8);
      uVar10 = 0;
      local_4 = 1;
      local_38 = 0.0;
      local_34 = 0.0;
      local_30 = (int *)0x0;
      if (uVar9 != 0) {
        do {
          if (local_58 != (int *)0x0) {
            piVar11 = (int *)(*(ushort *)(iVar5 + 0x1a) * uVar10 + *(int *)(iVar5 + 0x14));
            piVar6 = &iStack_3c;
            for (uVar9 = (uint)local_58; uVar9 != 0; uVar9 = uVar9 - 1) {
              *piVar6 = *piVar11;
              piVar11 = piVar11 + 1;
              piVar6 = piVar6 + 1;
            }
          }
          fStack_54 = local_38 * 255.0;
          iVar1 = uVar10 * 4;
          fStack_50 = local_34 * 255.0;
          local_4c = (void *)((float)local_30 * 255.0);
          uVar10 = uVar10 + 1;
          *(int *)(piVar8[3] + iVar1) =
               (((int)(float)local_4c << 8 | (int)fStack_50) << 8 | (int)fStack_54) << 8 |
               ((0xff - (int)(float)local_4c) - (int)fStack_50) - (int)fStack_54;
          piVar8 = local_5c;
        } while (uVar10 < local_48);
      }
      piVar6 = SP::ReadSTLSequenceT_eastl::vector_SP::cSPMissionMultiDelivery::tItemInfo_eastl::sp_vector_allocator(piVar8,&iStack_3c);
      iStack_1c = *piVar6;
      uVar3 = *(undefined4 *)(iVar5 + 0xc);
      piVar11 = (int *)piVar6[3];
      uVar4 = *(undefined4 *)(iVar5 + 4);
      uStack_2c = 10;
      uStack_24 = 10;
      iStack_18 = piVar6[1];
      uStack_14 = (undefined2)piVar6[2];
      uStack_12 = *(undefined2 *)((int)piVar6 + 10);
      local_4._0_1_ = 2;
      uStack_28 = uVar4;
      uStack_20 = uVar3;
      piStack_10 = piVar11;
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)();
      }
      puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + local_44);
      local_4._0_1_ = 3;
      *puVar7 = 10;
      puVar7[1] = uVar4;
      puVar7[2] = 10;
      puVar7[3] = uVar3;
      FUN_00424f70(puVar7 + 4,&iStack_1c);
      local_4._0_1_ = 2;
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))();
      }
      local_4 = CONCAT31(local_4._1_3_,1);
      if (local_30 != (int *)0x0) {
        (**(code **)(*local_30 + 4))();
      }
      local_4 = 0xffffffff;
      piVar11 = local_58;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))();
        piVar11 = local_58;
      }
    }
  }
  local_44 = FUN_0071ddc0(param_1,9,-1,0,0xe);
  if (-1 < local_44) {
    local_44 = local_44 * 0x20;
    iVar5 = *(int *)(param_1 + 8) + local_44;
    if ((*(int *)(iVar5 + 8) == 8) || (*(int *)(iVar5 + 8) == 9)) {
      uVar9 = *(uint *)(iVar5 + 0x10);
      fStack_54 = (float)uVar9;
      local_40 = (int *)SP::cMeshSimplifier::Simplify(0x24,"Graphics",0);
      local_4 = 4;
      if (local_40 == (void *)0x0) {
        local_58 = (int *)0x0;
      }
      else {
        local_58 = SP::cSPMissionMultiDelivery::PickBuyerPlanets(local_40,uVar9);
      }
      piVar8 = local_58;
      local_4 = 0xffffffff;
      local_40 = local_58;
      if (local_58 != (int *)0x0) {
        (**(code **)*local_58)();
      }
      uVar9 = 0;
      local_4 = 5;
      local_5c = (int *)0x0;
      if (fStack_54 != 0.0) {
        do {
          uVar2 = *(ushort *)(iVar5 + 0x1a);
          iVar1 = *(int *)(iVar5 + 0x14);
          uVar10 = 0;
          if (piVar11 != (int *)0x0) {
            do {
              *(undefined1 *)((int)&local_5c + uVar10) =
                   *(undefined1 *)(uVar2 * uVar9 + iVar1 + uVar10 * 2);
              uVar10 = uVar10 + 1;
            } while (uVar10 < piVar11);
          }
          *(int **)(piVar8[3] + uVar9 * 4) = local_5c;
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)fStack_54);
      }
      piVar8 = SP::ReadSTLSequenceT_eastl::vector_SP::cSPMissionMultiDelivery::tItemInfo_eastl::sp_vector_allocator(piVar8,&iStack_3c);
      iStack_1c = *piVar8;
      iStack_18 = piVar8[1];
      piVar11 = (int *)piVar8[3];
      uVar3 = *(undefined4 *)(iVar5 + 0xc);
      uVar4 = *(undefined4 *)(iVar5 + 4);
      uStack_14 = (undefined2)piVar8[2];
      uStack_12 = *(undefined2 *)((int)piVar8 + 10);
      local_4._0_1_ = 6;
      uStack_2c = 9;
      uStack_24 = 7;
      uStack_28 = uVar4;
      uStack_20 = uVar3;
      piStack_10 = piVar11;
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)();
      }
      puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + local_44);
      *puVar7 = 9;
      puVar7[1] = uVar4;
      puVar7[2] = 7;
      puVar7[3] = uVar3;
      puVar7[4] = iStack_1c;
      puVar7[5] = iStack_18;
      *(undefined2 *)(puVar7 + 6) = uStack_14;
      *(undefined2 *)((int)puVar7 + 0x1a) = uStack_12;
      piVar8 = (int *)puVar7[7];
      local_4._0_1_ = 7;
      if (piVar11 != piVar8) {
        if (piVar11 != (int *)0x0) {
          (**(code **)*piVar11)();
        }
        puVar7[7] = piVar11;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))();
        }
      }
      local_4._0_1_ = 6;
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))();
      }
      local_4 = CONCAT31(local_4._1_3_,5);
      if (local_30 != (int *)0x0) {
        (**(code **)(*local_30 + 4))();
      }
      local_4 = 0xffffffff;
      if (local_58 != (int *)0x0) {
        (**(code **)(*local_58 + 4))();
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}


uint * __thiscall FUN_00735dd0(void *this,uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    puVar2 = *(undefined4 **)this;
    puVar3 = (undefined4 *)param_1[1];
    uVar8 = (int)puVar3 - (int)puVar1 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar2 >> 5) < uVar8) {
      pvVar6 = SP::cSPMissionMultiDelivery::PickItemPlanets(uVar8,puVar1,puVar3);
      eastl::uninitialized_copy_ptr_SP::tForceData_SP::tForceData_SP::tForceData(*(uint *)this,*(uint *)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      *(void **)((int)this + 4) = (void *)(uVar8 * 0x20 + (int)pvVar6);
      *(void **)((int)this + 8) = (void *)(uVar8 * 0x20 + (int)pvVar6);
      *(void **)this = pvVar6;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)puVar2 >> 5;
    if (uVar7 < uVar8) {
      SP::cSPMission::PickStarClue(puVar1,puVar1 + uVar7 * 8,puVar2);
      SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cSPCreatureAnimal_eastl::sp_vector_allocator(&param_1,(undefined4 *)
                            (((int)*(void **)((int)this + 4) - *(int *)this >> 5) * 0x20 + *puVar5),
                   (undefined4 *)puVar5[1],*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
      return this;
    }
    uVar7 = SP::cSPMission::PickStarClue(puVar1,puVar3,puVar2);
    eastl::uninitialized_copy_ptr_SP::tForceData_SP::tForceData_SP::tForceData(uVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
  }
  return this;
}


int __cdecl FUN_007361e0(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  void **ppvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iStack_190;
  int iStack_18c;
  int local_188;
  int iStack_184;
  int iStack_180;
  undefined2 uStack_17c;
  ushort uStack_17a;
  int *piStack_178;
  undefined4 local_174;
  int local_170;
  undefined2 local_16c;
  ushort local_16a;
  int *local_168;
  undefined4 uStack_164;
  int iStack_160;
  ushort uStack_15c;
  ushort uStack_15a;
  int *piStack_158;
  int local_154;
  uint uStack_150;
  undefined4 local_14c;
  int local_148;
  undefined2 local_144;
  ushort local_142;
  int *local_140;
  int iStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  void **ppvStack_124;
  void **ppvStack_120;
  void **ppvStack_11c;
  void **ppvStack_114;
  void *apvStack_10c [64];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012115d2;
  local_c = ExceptionList;
  local_188 = 0;
  ExceptionList = &local_c;
  iVar5 = FUN_0071ddc0(param_1,0x15,0,6,0xe);
  iVar6 = FUN_0071ddc0(param_1,0x14,0,6,0xe);
  if (iVar5 < 0) {
    ExceptionList = local_c;
    return -1;
  }
  iVar7 = *(int *)(param_1 + 8);
  iVar5 = iVar5 * 0x20;
  local_14c = *(undefined4 *)(iVar5 + 0x10 + iVar7);
  local_148 = *(int *)(iVar5 + 0x14 + iVar7);
  iVar7 = iVar5 + 0x10 + iVar7;
  uVar1 = *(ushort *)(iVar7 + 10);
  local_144 = *(undefined2 *)(iVar7 + 8);
  local_140 = *(int **)(iVar7 + 0xc);
  local_154 = iVar6;
  local_142 = uVar1;
  if (local_140 != (int *)0x0) {
    (**(code **)*local_140)();
  }
  local_174 = 0;
  local_170 = 0;
  local_16c = 4;
  local_16a = 4;
  local_168 = (int *)0x0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  if (-1 < iVar6) {
    iVar5 = *(int *)(param_1 + 8);
    iVar7 = iVar6 * 0x20;
    local_174 = *(undefined4 *)(iVar7 + 0x10 + iVar5);
    piVar9 = *(int **)(iVar7 + 0x1c + iVar5);
    iVar5 = iVar7 + 0x10 + iVar5;
    local_170 = *(int *)(iVar5 + 4);
    local_16c = *(undefined2 *)(iVar5 + 8);
    local_16a = *(ushort *)(iVar5 + 10);
    if (piVar9 != (int *)0x0) {
      (**(code **)*piVar9)();
      local_168 = piVar9;
    }
  }
  iStack_13c = 0;
  piStack_138 = (int *)0x0;
  uStack_134 = 0;
  ppvStack_124 = apvStack_10c;
  ppvStack_11c = &local_c;
  iStack_18c = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
  local_4 = CONCAT31(local_4._1_3_,3);
  ppvStack_120 = ppvStack_124;
  ppvStack_114 = ppvStack_124;
  if (0 < iStack_18c) {
    uStack_150 = (uint)uVar1;
    iStack_190 = 0;
    do {
      piVar9 = (int *)(*(int *)(param_1 + 0x30) + iStack_190 + 0x10);
      iVar5 = *(int *)(uStack_150 * *piVar9 + local_148);
      if (iVar6 < 0) {
        iVar6 = -1;
      }
      else {
        iVar6 = *(int *)((uint)local_16a * *piVar9 + local_170);
      }
      iStack_184 = iVar5;
      iStack_180 = iVar6;
      piVar8 = (int *)SP::ReadSTLSequenceT_eastl::vector_SP::cSPMissionMultiDelivery::tItemInfo_eastl::sp_vector_allocator(iStack_13c,(int)piStack_138,&iStack_184);
      if ((((piVar8 == piStack_138) || (iVar5 < *piVar8)) ||
          ((iVar5 <= *piVar8 && (iVar6 < piVar8[1])))) || (piVar8 == piVar8 + 3)) {
        if (ppvStack_120 < ppvStack_11c) {
          ppvVar4 = ppvStack_120 + 1;
          if (ppvStack_120 != (void **)0x0) {
            *ppvStack_120 = (void *)*piVar9;
          }
        }
        else {
          FUN_004281d0(&ppvStack_124,ppvStack_120,piVar9);
          ppvVar4 = ppvStack_120;
        }
        ppvStack_120 = ppvVar4;
        *piVar9 = local_188;
        piVar9 = SP::cMissionMultiStep::cMissionMultiStep(&iStack_13c,&iStack_184);
        *piVar9 = local_188;
        local_188 = local_188 + 1;
      }
      else {
        *piVar9 = piVar8[2];
      }
      iStack_190 = iStack_190 + 0x14;
      iStack_18c = iStack_18c + -1;
      iVar6 = local_154;
    } while (iStack_18c != 0);
  }
  iStack_18c = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  if (0 < iStack_18c) {
    iStack_190 = 0;
    do {
      iVar6 = iStack_190 + *(int *)(param_1 + 8);
      if (*(int *)(iStack_190 + 0xc + *(int *)(param_1 + 8)) == 8) {
        uStack_164 = *(undefined4 *)(iVar6 + 0x10);
        piVar9 = *(int **)(iVar6 + 0x1c);
        iStack_160 = *(int *)(iVar6 + 0x14);
        uVar1 = *(ushort *)(iVar6 + 0x18);
        uStack_15a = *(ushort *)(iVar6 + 0x1a);
        uStack_15c = uVar1;
        piStack_158 = piVar9;
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)();
        }
        iStack_184 = 0;
        iStack_180 = 0;
        uStack_17c = 0;
        uStack_17a = 0;
        piStack_178 = (int *)0x0;
        local_4 = CONCAT31(local_4._1_3_,5);
        FUN_00720190(local_188,uVar1,&iStack_184);
        iVar5 = (int)ppvStack_120 - (int)ppvStack_124 >> 2;
        iVar6 = 0;
        if (0 < iVar5) {
          uVar10 = (uint)uStack_15a;
          do {
            memcpy((void *)((uint)uStack_17a * iVar6 + iStack_180),
                   (void *)((int)ppvStack_124[iVar6] * uVar10 + iStack_160),(uint)uVar1);
            iVar6 = iVar6 + 1;
            piVar9 = piStack_158;
          } while (iVar6 < iVar5);
        }
        piVar3 = piStack_178;
        piVar8 = (int *)(iStack_190 + 0x10 + *(int *)(param_1 + 8));
        *piVar8 = iStack_184;
        piVar8[1] = iStack_180;
        *(undefined2 *)(piVar8 + 2) = uStack_17c;
        *(ushort *)((int)piVar8 + 10) = uStack_17a;
        piVar2 = (int *)piVar8[3];
        if (piStack_178 != piVar2) {
          if (piStack_178 != (int *)0x0) {
            (**(code **)*piStack_178)();
          }
          piVar8[3] = (int)piVar3;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        local_4._0_1_ = 4;
        if (piStack_178 != (int *)0x0) {
          (**(code **)(*piStack_178 + 4))();
        }
        local_4 = CONCAT31(local_4._1_3_,3);
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))();
        }
      }
      iStack_190 = iStack_190 + 0x20;
      iStack_18c = iStack_18c + -1;
    } while (iStack_18c != 0);
  }
  if ((ppvStack_124 != (void **)0x0) && (ppvStack_124 != ppvStack_114)) {
    SP::cMeshSimplifier::Simplify((int)ppvStack_124);
  }
  if (iStack_13c != 0) {
    SP::cMeshSimplifier::Simplify(iStack_13c);
  }
  local_4 = local_4 & 0xffffff00;
  if (local_168 != (int *)0x0) {
    (**(code **)(*local_168 + 4))();
  }
  local_4 = 0xffffffff;
  if (local_140 != (int *)0x0) {
    (**(code **)(*local_140 + 4))();
  }
  ExceptionList = local_c;
  return local_188;
}


int __thiscall FUN_00738e50(void *this,int param_1)

{
  FUN_00735dd0((void *)((int)this + 8),(uint *)(param_1 + 8));
  SP::cSPMissionStory201::GetUILongDescription((void *)((int)this + 0x1c),(uint *)(param_1 + 0x1c));
  SP::cLocomotiveObject::ExecuteLocomotion((void *)((int)this + 0x30),(int *)(param_1 + 0x30));
  SP::WriteSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cSPMission_eastl::sp_vector_allocator((void *)((int)this + 0x44),(int *)(param_1 + 0x44));
  return (int)this;
}


undefined4 __cdecl FUN_0073a110(int param_1,int param_2,void *param_3)

{
  int *piVar1;
  int iVar2;
  uint3 extraout_var;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c [2];
  undefined2 local_84;
  undefined2 local_82;
  int *local_80;
  int local_7c [2];
  undefined2 local_74;
  undefined2 local_72;
  int *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined2 local_64;
  undefined2 local_62;
  int *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined2 local_54;
  undefined2 local_52;
  int *local_50;
  int *local_4c;
  int local_48;
  int local_44 [2];
  undefined2 local_3c;
  undefined2 local_3a;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012117eb;
  local_c = ExceptionList;
  local_18 = 3;
  local_34 = 3;
  local_20 = 1;
  local_1c = 2;
  local_14 = 9;
  local_10 = 10;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  ExceptionList = &local_c;
  FUN_0071ded0(param_2,5,(int)&local_a0,(int)&local_20,0,(int)&local_34,0);
  if ((-1 < local_a0) && (-1 < local_94)) {
    piVar1 = (int *)(local_a0 * 0x20 + 0x10 + *(int *)(param_2 + 8));
    local_8c[0] = 0;
    local_8c[1] = 0;
    local_84 = 0;
    local_82 = 0;
    local_80 = (int *)0x0;
    local_7c[0] = 0;
    local_7c[1] = 0;
    local_74 = 0;
    local_72 = 0;
    local_70 = (int *)0x0;
    bVar6 = -1 < local_9c;
    bVar7 = -1 < local_98;
    local_4 = 1;
    local_4c = piVar1;
    if (bVar6) {
      FUN_00424f70(local_8c,(undefined4 *)(local_9c * 0x20 + 0x10 + *(int *)(param_2 + 8)));
    }
    if (bVar7) {
      FUN_00424f70(local_7c,(undefined4 *)(local_98 * 0x20 + 0x10 + *(int *)(param_2 + 8)));
    }
    if (*(int *)((int)param_3 + 8) == *(int *)((int)param_3 + 0xc)) {
      FUN_00738e50(param_3,param_2);
      FUN_007201d0(piVar1,(int *)(local_a0 * 0x20 + 0x10 + *(int *)((int)param_3 + 8)));
      if (bVar6) {
        FUN_007201d0(local_8c,(int *)(local_9c * 0x20 + 0x10 + *(int *)((int)param_3 + 8)));
      }
      if (bVar7) {
        FUN_007201d0(local_7c,(int *)(local_98 * 0x20 + 0x10 + *(int *)((int)param_3 + 8)));
      }
    }
    local_48 = local_a0 * 0x20 + 0x10 + *(int *)((int)param_3 + 8);
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_52 = 0;
    local_50 = (int *)0x0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_62 = 0;
    local_60 = (int *)0x0;
    local_4 = CONCAT31(local_4._1_3_,3);
    if (bVar6) {
      FUN_00424f70(&local_5c,(undefined4 *)(local_9c * 0x20 + 0x10 + *(int *)((int)param_3 + 8)));
    }
    if (bVar7) {
      FUN_00424f70(&local_6c,(undefined4 *)(local_98 * 0x20 + 0x10 + *(int *)((int)param_3 + 8)));
    }
    iVar3 = *(int *)(param_2 + 8);
    iVar2 = local_94 * 0x20 + 0x10 + iVar3;
    local_44[0] = 0;
    local_44[1] = 0;
    local_3c = 0;
    local_3a = 0;
    local_38 = (int *)0x0;
    local_4._0_1_ = 4;
    uVar5 = 1;
    if (-1 < local_90) {
      FUN_00424f70(local_44,(undefined4 *)(local_90 * 0x20 + 0x10 + iVar3));
      iVar3 = *(int *)(param_2 + 8);
      uVar5 = *(uint *)(local_90 * 0x20 + 8 + iVar3);
      if ((3 < uVar5 - 1) && (bVar6 = uVar5 == 10, uVar5 = 1, bVar6)) {
        uVar5 = 4;
      }
    }
    uVar4 = SP::cSPMissionMultiDelivery::OnDelivery(uVar5,*(int *)(local_94 * 0x20 + 8 + iVar3),iVar2,local_44,local_4c,
                         local_48,(int)local_8c,(int)&local_5c,(int)local_7c,(int)&local_6c,param_1)
    ;
    local_4._0_1_ = 3;
    if (local_38 != (int *)0x0) {
      uVar4 = (**(code **)(*local_38 + 4))();
    }
    local_4._0_1_ = 2;
    if (local_60 != (int *)0x0) {
      uVar4 = (**(code **)(*local_60 + 4))();
    }
    local_4._0_1_ = 1;
    if (local_50 != (int *)0x0) {
      uVar4 = (**(code **)(*local_50 + 4))();
    }
    local_4 = (uint)local_4._1_3_ << 8;
    if (local_70 != (int *)0x0) {
      uVar4 = (**(code **)(*local_70 + 4))();
    }
    local_4 = 0xffffffff;
    if (local_80 != (int *)0x0) {
      uVar4 = (**(code **)(*local_80 + 4))();
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  ExceptionList = local_c;
  return (uint)extraout_var << 8;
}


void __cdecl FUN_0073a4b0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint local_74;
  int local_70;
  int local_64;
  int local_60;
  int local_54;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211688;
  local_c = ExceptionList;
  uVar8 = 0;
  iVar9 = 0;
  local_74 = 0;
  ExceptionList = &local_c;
  SP::cSPRaidEvent::Update(&local_64,(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c,0xffffffff);
  iVar4 = local_60 - local_64 >> 2;
  local_4 = 0;
  local_70 = 0;
  if (0 < iVar4) {
    iVar7 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x1c);
      if (*(int *)(iVar9 + iVar1) != 0) {
        if ((int)uVar8 < local_70) {
          *(undefined4 *)(iVar7 + iVar1) = *(undefined4 *)(iVar9 + iVar1);
          *(undefined4 *)(iVar7 + 4 + iVar1) = *(undefined4 *)(iVar9 + 4 + iVar1);
          *(undefined2 *)(iVar7 + 8 + iVar1) = *(undefined2 *)(iVar9 + 8 + iVar1);
          *(undefined2 *)(iVar7 + 10 + iVar1) = *(undefined2 *)(iVar9 + 10 + iVar1);
          piVar2 = *(int **)(iVar7 + 0xc + iVar1);
          piVar3 = *(int **)(iVar9 + 0xc + iVar1);
          if (piVar3 != piVar2) {
            if (piVar3 != (int *)0x0) {
              (**(code **)*piVar3)();
            }
            *(int **)(iVar7 + 0xc + iVar1) = piVar3;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))();
            }
          }
          *(undefined4 *)(iVar7 + 0x10 + iVar1) = *(undefined4 *)(iVar9 + 0x10 + iVar1);
          FUN_00719170((void *)(iVar7 + 0x14 + iVar1),(int *)(iVar9 + 0x14 + iVar1));
          puVar5 = (undefined4 *)(iVar9 + 0x44 + iVar1);
          puVar6 = (undefined4 *)(iVar7 + 0x44 + iVar1);
          uVar8 = local_74;
          if (puVar6 != puVar5) {
            eastl::vector_EA::AutoRefCount_SP::cCity_eastl::sp_vector_allocator_::_vector_EA::AutoRefCount_SP::cCity_eastl::sp_vector_allocator(puVar6,(void *)*puVar6,(undefined4 *)puVar6[1]);
            FUN_0042d020(puVar6,(undefined4 *)*puVar5,(undefined4 *)puVar5[1]);
          }
        }
        *(uint *)(local_64 + local_70 * 4) = uVar8;
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 0x8c;
        local_74 = uVar8;
      }
      local_70 = local_70 + 1;
      iVar9 = iVar9 + 0x8c;
    } while (local_70 < iVar4);
  }
  SP::cMissionBalance::Write((void *)(param_1 + 0x1c),uVar8);
  piVar2 = (int *)(param_1 + 0x30);
  iVar4 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
  iVar7 = 0;
  iVar9 = 0;
  param_1 = 0;
  if (0 < iVar4) {
    local_70 = 0;
    do {
      iVar1 = *(int *)(local_64 + *(int *)(*piVar2 + 4 + iVar9) * 4);
      puVar5 = (undefined4 *)(*piVar2 + iVar9);
      puVar5[1] = iVar1;
      if ((iVar1 != -1) && ((int)puVar5[2] < (int)puVar5[3])) {
        if ((int)param_1 < iVar7) {
          puVar6 = (undefined4 *)(*piVar2 + local_70);
          *puVar6 = *puVar5;
          puVar6[1] = puVar5[1];
          puVar6[2] = puVar5[2];
          puVar6[3] = puVar5[3];
          puVar6[4] = puVar5[4];
        }
        param_1 = param_1 + 1;
        local_70 = local_70 + 0x14;
      }
      iVar7 = iVar7 + 1;
      iVar9 = iVar9 + 0x14;
    } while (iVar7 < iVar4);
  }
  SP::cStarClue::Read(piVar2,param_1);
  if ((local_64 != 0) && (local_64 != local_54)) {
    SP::cMeshSimplifier::Simplify(local_64);
  }
  ExceptionList = local_c;
  return;
}


void __fastcall FUN_0073a820(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  return;
}


void __cdecl FUN_0073a900(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    if (*param_1 == 0) {
      FUN_007966a0((int)piVar1);
      return;
    }
    (**(code **)(*(int *)(*param_1 + 4) + 0xc))();
    eastl::vector_SP::tVehicleOrders_eastl::sp_vector_allocator_::DoInsertValue((void *)param_1[3]);
    if (((float)param_1[0x24] != 1.0) || ((*(byte *)(param_1 + 0x20) & 6) != 0)) {
      eastl::vector_SP::tWeaponInfo_eastl::sp_vector_allocator_::erase((int)(param_1 + 0x20));
    }
    if (((float)param_1[8] != 1.0) || ((*(byte *)(param_1 + 4) & 6) != 0)) {
      eastl::vector_SP::tWeaponInfo_eastl::sp_vector_allocator_::DoInsertValue((int)(param_1 + 4));
    }
    if (param_1[0x2e] != 0) {
      FUN_00796680(param_1[0x2e],param_1[0x30],param_1[0x2f]);
    }
    *piVar1 = *param_1;
    if (param_2 == 0) {
      FUN_01200940(piVar1);
      return;
    }
    iVar2 = piVar1[2];
    piVar1[2] = param_2;
    FUN_01200940(piVar1);
    piVar1[2] = iVar2;
  }
  return;
}


SP::cSPMissionTrade::Init(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140d5d8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d5d4;
  *(int *)((int)this + 0xc) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::message_addcomma;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d61c;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = param_4;
  return;
}


void __thiscall FUN_0073ab40(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0xf0);
  if (param_1 != puVar1) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    *(undefined4 **)((int)this + 0xf0) = param_1;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
  }
  iVar2 = param_1[0x24];
  iVar3 = param_1[0x25];
  *(int *)((int)this + 0xf8) = iVar2 + -1;
  *(uint *)((int)this + 0xfc) = iVar3 - (uint)(iVar2 == 0);
  return;
}


int __fastcall FUN_0073aba0(int param_1)

{
  return *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3;
}


int __thiscall FUN_0073abb0(void *this,int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3)) {
    iVar3 = (int)*(short *)(*(int *)((int)this + 0x14) + 6 + param_1 * 8);
    iVar2 = *(int *)((int)this + 0x14) + param_1 * 8;
    iVar1 = (int)*(char *)(iVar2 + 4);
    if (param_3 != '\0') {
      iVar2 = (int)*(char *)(iVar2 + 5);
      iVar3 = iVar3 + iVar2;
      iVar1 = iVar1 - iVar2;
    }
    if ((param_2 != 0) && (iVar2 = 0, 0 < iVar1)) {
      iVar3 = iVar3 * 8;
      do {
        *(undefined4 *)(param_2 + iVar2 * 4) = *(undefined4 *)(iVar3 + *(int *)((int)this + 0x78));
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 8;
      } while (iVar2 < iVar1);
    }
    return iVar1;
  }
  return 0;
}


SP::cSPMissionTrade::ReturnForRewards(void *this,int param_1,uint param_2,char param_3,undefined4 param_4,char param_5)

{
  char *pcVar1;
  char cVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_1c;
  int local_18;
  int local_c;
  
  if (((int)param_2 < 0) ||
     (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3 <= (int)param_2)) {
    return param_2 & 0xffffff00;
  }
  iVar6 = (int)*(short *)(*(int *)((int)this + 0x14) + 6 + param_2 * 8);
  pcVar1 = (char *)(*(int *)((int)this + 0x14) + param_2 * 8);
  cVar2 = *pcVar1;
  iVar9 = (int)cVar2;
  iVar7 = pcVar1[4] + iVar6;
  if (cVar2 == -1) {
    local_18 = -1;
  }
  else {
    local_18 = iVar9 + 1;
  }
  param_2 = 0;
  param_2._0_1_ = 0;
  do {
    if (iVar7 <= iVar6) {
      return CONCAT31((int3)((uint)iVar6 >> 8),(undefined1)param_2);
    }
    if (*(int *)(*(int *)((int)this + 0x78) + iVar6 * 8) == param_1) {
      pvVar3 = *(void **)(*(int *)((int)this + 0x78) + iVar6 * 8 + 4);
      local_c = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
      if (0 < local_c) {
        local_1c = 0;
        do {
          puVar10 = (undefined4 *)(*(int *)((int)this + 0x3c) + local_1c);
          *(char *)((int)puVar10 + 5) = param_5;
          if (*(int *)(*(int *)(puVar10[2] + 0x10) + 0x10) == *(int *)((int)pvVar3 + 8)) {
            if ((*(byte *)((int)this + 8) & 0x20) == 0) {
              pvVar4 = (void *)*puVar10;
              if (param_3 == '\0') {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  *(undefined1 *)(puVar10 + 1) = 0;
                }
              }
              else {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  if (*(char *)(puVar10 + 1) != '\0') goto LAB_0073ad52;
                  if (pvVar3 != *(void **)((int)pvVar4 + 0x1c)) goto LAB_0073ad35;
                }
                else {
LAB_0073ad35:
                  FUN_011fdba0(pvVar4,pvVar3,param_4);
                }
                *(undefined1 *)(puVar10 + 1) = 1;
              }
            }
            else {
              pvVar4 = (void *)*puVar10;
              eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_unsigned_int_eastl::fixed_hashtable_allocator_34_24_32_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_unsigned_int_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFindNode(pvVar4,pvVar3,param_3);
              FUN_0075a770(pvVar4,param_5 == '\0');
              *(undefined1 *)(puVar10 + 1) = 1;
            }
LAB_0073ad52:
            param_2 = 1;
          }
          local_1c = local_1c + 0xc;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      if (iVar9 < local_18) {
        iVar8 = iVar9 * 0xc4;
        local_c = local_18 - iVar9;
        do {
          iVar5 = *(int *)(*(int *)((int)this + 0x28) + 8 + iVar8);
          puVar10 = (undefined4 *)(*(int *)((int)this + 0x28) + iVar8);
          *(char *)((int)puVar10 + 5) = param_5;
          if (*(int *)(*(int *)(iVar5 + 0xc) + 0x10) == *(int *)((int)pvVar3 + 8)) {
            if ((*(byte *)((int)this + 8) & 0x20) == 0) {
              pvVar4 = (void *)*puVar10;
              if (param_3 == '\0') {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  *(undefined1 *)(puVar10 + 1) = 0;
                }
              }
              else {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  if (*(char *)(puVar10 + 1) != '\0') goto LAB_0073ae14;
                  if (pvVar3 != *(void **)((int)pvVar4 + 0x1c)) goto LAB_0073adf7;
                }
                else {
LAB_0073adf7:
                  FUN_011fdba0(pvVar4,pvVar3,param_4);
                }
                *(undefined1 *)(puVar10 + 1) = 1;
              }
            }
            else {
              pvVar4 = (void *)*puVar10;
              eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_unsigned_int_eastl::fixed_hashtable_allocator_34_24_32_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_unsigned_int_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFindNode(pvVar4,pvVar3,param_3);
              FUN_0075a770(pvVar4,param_5 == '\0');
              *(undefined1 *)(puVar10 + 1) = 1;
            }
LAB_0073ae14:
            param_2 = 1;
          }
          iVar8 = iVar8 + 0xc4;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      local_c = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
      if (0 < local_c) {
        local_1c = 0;
        do {
          puVar10 = (undefined4 *)(*(int *)((int)this + 0x50) + local_1c);
          *(char *)((int)puVar10 + 5) = param_5;
          if (*(int *)(puVar10[2] + 0x18) == *(int *)((int)pvVar3 + 8)) {
            if ((*(byte *)((int)this + 8) & 0x20) == 0) {
              pvVar4 = (void *)*puVar10;
              if (param_3 == '\0') {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  *(undefined1 *)(puVar10 + 1) = 0;
                }
              }
              else {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  if (*(char *)(puVar10 + 1) != '\0') goto LAB_0073aedf;
                  if (pvVar3 != *(void **)((int)pvVar4 + 0x1c)) goto LAB_0073aec2;
                }
                else {
LAB_0073aec2:
                  FUN_011fdba0(pvVar4,pvVar3,param_4);
                }
                *(undefined1 *)(puVar10 + 1) = 1;
              }
            }
            else {
              pvVar4 = (void *)*puVar10;
              eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_unsigned_int_eastl::fixed_hashtable_allocator_34_24_32_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_unsigned_int_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFindNode(pvVar4,pvVar3,param_3);
              FUN_0075a770(pvVar4,param_5 == '\0');
              *(undefined1 *)(puVar10 + 1) = 1;
            }
LAB_0073aedf:
            param_2 = 1;
          }
          local_1c = local_1c + 0xc;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}


