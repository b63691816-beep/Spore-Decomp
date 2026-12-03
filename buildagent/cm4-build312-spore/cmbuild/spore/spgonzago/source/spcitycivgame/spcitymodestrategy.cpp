














// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __thiscall SP::cCivModeStrategy::DoCVGCompletionAchievements(SP::cCivModeStrategy * pThis)

{
  return 0x7fffffff;
}













// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __thiscall SP::cCivModeStrategy::DoCVGCompletionAchievements(SP::cCivModeStrategy * pThis)

{
  return DAT_0164b1f8;
}







// [PDB] SP::cCivModeStrategy::EnterBakingMode - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::EnterBakingMode - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::EnterBakingMode(SP::cCivModeStrategy *param_1)

{
  (**(code **)(*param_1 + 0x60))();
  return;
}




// [PDB] EA::AutoRefCount<SP::cSPCivMissionManager>::operator= - see headers/EA/AutoRefCount_SP__cSPCivMissionManager_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPCivMissionManager> * (this: EA::AutoRefCount<SP::cSPCivMissionManager> *; SP::cSPCivMissionManager *)
// [PDB] EA::AutoRefCount<SP::cSPCivMissionManager>::operator= - see headers/EA/AutoRefCount_SP__cSPCivMissionManager_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPCivMissionManager> * (this: EA::AutoRefCount<SP::cSPCivMissionManager> *; SP::cSPCivMissionManager *)
EA::AutoRefCount<SP::cSPCivMissionManager> * __thiscall EA::AutoRefCount_SP::cSPCivMissionManager_::operator(EA::AutoRefCount<SP::cSPCivMissionManager> *this, SP::cSPCivMissionManager *param_1)

{
  if (param_1 < -0x113a7c7d) {
    if (param_1 == -0x113a7c7e) {
      return this;
    }
    if (param_1 == -0x51634f06) {
      return this;
    }
    if (param_1 == -0x11c0ae92) {
      return this;
    }
  }
  else if (param_1 == 0x243a853) {
    return this;
  }
  return 0;
}


// [PDB] EA::COM::interface_cast<SP::cSpatialObject *,SP::cCommodityNode>
// [PDB] authentic signature: near_c SP::cSpatialObject * (const SP::cCommodityNode *)
// [PDB] EA::COM::interface_cast<SP::cSpatialObject *,SP::cCommodityNode>
// [PDB] authentic signature: near_c SP::cSpatialObject * (const SP::cCommodityNode *)
undefined4 __thiscall EA::COM::interface_cast_SP::cSpatialObject_SP::cCommodityNode(void *this,int param_1)

{
  if (param_1 < -0x113a7c7d) {
    if (param_1 == -0x113a7c7e) {
      return this;
    }
    if (param_1 == -0x51634f06) {
      return this;
    }
    if (param_1 == -0x11c0ae92) {
      return this;
    }
  }
  else if (param_1 == 0x243c076) {
    return this;
  }
  return 0;
}





// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::RegisterSimulators(SP::cCivModeStrategy *param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}







// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::RegisterSimulators(SP::cCivModeStrategy *param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}










// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::RegisterSimulators(SP::cCivModeStrategy *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    piVar1 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements(param_1,local_8);
    if (*piVar1 != 0) {
      iVar2 = (**(code **)(*(int *)*piVar1 + 0x2c))();
      if (iVar2 != *(int *)((int)param_1 + 0x38)) {
        (**(code **)(*(int *)*piVar1 + 0x30))(*(undefined4 *)((int)param_1 + 0x38));
      }
    }
  }
  *(undefined4 *)((int)param_1 + 0x34) = 0xffffffff;
  return;
}




// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::RegisterSimulators(SP::cCivModeStrategy *param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}




// [PDB] SP::cCivModeStrategy::UnregisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::UnregisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::UnregisterSimulators(SP::cCivModeStrategy *param_1)

{
  undefined4 local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = param_1 + 0xc;
  }
  return local_c;
}




// [PDB] SP::cCivModeStrategy::UnregisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::UnregisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __thiscall SP::cCivModeStrategy::UnregisterSimulators(SP::cCivModeStrategy * pThis)

{
  return 0;
}




// [PDB] SP::cCivModeStrategy::UnregisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::UnregisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::UnregisterSimulators(SP::cCivModeStrategy *param_1)

{
  return (*(uint *)(param_1 + 0x10) & 1) != 0;
}










// [PDB] SP::cGtnCommand::`scalar deleting destructor' - see headers/SP/cGtnCommand.h
// [PDB] authentic signature: thiscall void * (this: SP::cGtnCommand *; unsigned int)
// [PDB] SP::cGtnCommand::`scalar deleting destructor' - see headers/SP/cGtnCommand.h
// [PDB] authentic signature: thiscall void * (this: SP::cGtnCommand *; unsigned int)



// [PDB] SP::cCivModeStrategy::NotifyDataDestroyed - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::cGameData *)
// [PDB] SP::cCivModeStrategy::NotifyDataDestroyed - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::cGameData *)
void __thiscall __thiscall SP::cCivModeStrategy::NotifyDataDestroyed(SP::cCivModeStrategy *this, SP::cGameData *param_1)

{
  uint in_EAX;
  int *piVar1;
  uint uVar2;
  void *local_14;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    piVar1 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x18),local_8);
    if (*piVar1 == 0) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  *piVar1 = (int)param_1;
  (**(code **)*param_1)();
  local_14 = this;
  if (this == (void *)0x18) {
    local_14 = (void *)0x0;
  }
  uVar2 = (**(code **)(*param_1 + 0x28))(local_14);
  if ((*(char *)((int)this + 0x44) != '\0') &&
     (uVar2 = (**(code **)(*param_1 + 0x18))(), (uVar2 & 0xff) == 0)) {
    uVar2 = (**(code **)(*param_1 + 0x1c))(1);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}




// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
void __thiscall __thiscall SP::cCivModeStrategy::ChooseNeutrals(SP::cCivModeStrategy *this, cSPVector3 *param_1)

{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  uint local_8;
  
  local_8 = 0;
  while ((param_1 != (int *)0x0 && ((int)local_8 < 4))) {
    piVar1 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x18),local_8);
    if ((int *)*piVar1 == param_1) {
      (**(code **)(*param_1 + 0x28))(0);
      uVar2 = (**(code **)(*param_1 + 4))();
      *piVar1 = 0;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return in_EAX & 0xffffff00;
}




























// [PDB] SP::cCivModeStrategy::SetCameraTrackObject - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::cLocomotiveObject *)
// [PDB] SP::cCivModeStrategy::SetCameraTrackObject - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::cLocomotiveObject *)
void __cdecl __thiscall SP::cCivModeStrategy::SetCameraTrackObject(SP::cCivModeStrategy *param_1, SP::cLocomotiveObject *param_2)

{
  param_1[0xc] = param_2;
  param_1[2] = 0;
  (**(code **)(*param_1 + 4))();
  return param_1;
}

























// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::DoNextCivTutorial(SP::cCivModeStrategy *param_1)

{
  (**(code **)(*param_1 + 0x54))();
  return;
}










// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::DoNextCivTutorial(SP::cCivModeStrategy *param_1)

{
  (**(code **)(*param_1 + 0x3c))();
  return;
}










// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::DoNextCivTutorial(SP::cCivModeStrategy *param_1)

{
  (**(code **)(*param_1 + 0x48))();
  return;
}




// [PDB] SP::cCivModeStrategy::BringToMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::BringToMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::BringToMaxLoad(SP::cCivModeStrategy *param_1)

{
  FUN_007faad0(param_1,param_1[0xf]);
  return;
}




// [PDB] SP::cCivModeStrategy::BringToMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::BringToMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::BringToMaxLoad(SP::cCivModeStrategy *param_1)

{
  FUN_007faad0(param_1,param_1[3]);
  return;
}




// [PDB] SP::cCivModeStrategy::Shutdown - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::Shutdown - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; void)
bool8 __fastcall __thiscall SP::cCivModeStrategy::Shutdown(SP::cCivModeStrategy *param_1)

{
  bool local_c;
  
  if (*(char *)((int)param_1 + 0x3a) != '\0') {
    SP::cCivModeStrategy::EnterBakingMode(param_1);
  }
  local_c = (float)param_1[3] <= (float)param_1[0xf] && (float)param_1[0xf] != (float)param_1[3];
  return local_c;
}










// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress(SP::cCivModeStrategy *param_1)

{
  (**(code **)(*param_1 + 0x24))();
  return;
}




// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress(SP::cCivModeStrategy *param_1)

{
  *param_1 = &PTR_FUN_01415770;
  param_1[1] = &PTR_LAB_01415758;
  param_1[2] = &PTR_LAB_01415748;
  param_1[4] = &PTR_LAB_01415738;
  if (param_1[5] != 0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  FUN_007c6190(param_1 + 4);
  param_1[2] = &PTR_FUN_013ec458;
  GonzagoHintConditions(param_1 + 1);
  GonzagoHintConditions(param_1);
  return;
}






















// [PDB] SP::cCivModeStrategy::InitCityCivModeFromLaunchScreen - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::InitCityCivModeFromLaunchScreen - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::InitCityCivModeFromLaunchScreen(SP::cCivModeStrategy *param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}




// [PDB] SP::cCivModeStrategy::InitCityCivModeFromLaunchScreen - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::InitCityCivModeFromLaunchScreen - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::InitCityCivModeFromLaunchScreen(SP::cCivModeStrategy *param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}






















// [PDB] SP::cCivModeStrategy::cCivModeStrategy - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::cCivModeStrategy - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::cCivModeStrategy(SP::cCivModeStrategy *param_1)

{
  undefined1 local_5;
  
  SP::cMaterialInfo::Dispatch(&local_5);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  SP::cMaterialInfo::Dispatch(param_1 + 3);
  pfnAPC_010829f0();
  return param_1;
}
















// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(SP::cCivModeStrategy *this, unsigned int param_1)

{
  SP::cCivModeStrategy::PreGameModeTransition(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}




// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(SP::cCivModeStrategy *this, unsigned int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_64;
  int local_5c [4];
  undefined4 local_4c;
  int local_44;
  undefined4 local_2c;
  int local_14 [4];
  
  FUN_0056e2d0(local_14,(undefined4 *)((int)this + 0x50));
  iVar1 = FUN_00571e00(param_1);
  FUN_00423650((void *)((int)this + 0x50),param_1,param_1 + iVar1);
  SP::cCivModeStrategy::PreGameModeTransition(local_5c);
  piVar2 = SP::cCivModeStrategy::SetCameraTrackObject(local_5c,0x24f6efb);
  local_4c = *(undefined4 *)((int)this + 0x50);
  local_44 = local_14[0];
  for (local_64 = 0; local_64 < 4; local_64 = local_64 + 1) {
    piVar3 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x18),local_64);
    if (*piVar3 != 0) {
      puVar4 = (undefined4 *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x18),local_64);
      piVar3 = (int *)(**(code **)(*(int *)*puVar4 + 0x2c))();
      (**(code **)(*piVar3 + 4))(local_2c,piVar2);
    }
  }
  FUN_007fbce0(local_5c);
  uVar5 = FUN_004237d0(local_14);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}




// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(SP::cCivModeStrategy *this, unsigned int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_58;
  int local_4c [4];
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_1c;
  
  uVar4 = *(undefined4 *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x4c) = param_1;
  SP::cCivModeStrategy::PreGameModeTransition(local_4c);
  piVar1 = SP::cCivModeStrategy::SetCameraTrackObject(local_4c,0x24f6efa);
  local_3c = *(undefined4 *)((int)this + 0x4c);
  local_34 = uVar4;
  for (local_58 = 0; local_58 < 4; local_58 = local_58 + 1) {
    piVar2 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x18),local_58);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x18),local_58);
      piVar2 = (int *)(**(code **)(*(int *)*puVar3 + 0x2c))();
      (**(code **)(*piVar2 + 4))(local_1c,piVar1);
    }
  }
  uVar4 = FUN_007fbce0(local_4c);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}










// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCivModeStrategy::ContinueLoading(SP::cCivModeStrategy *param_1, unsigned int param_2)

{
  undefined4 *puVar1;
  undefined4 *local_c;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x48,"UI/BehaviorMessage",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = SP::cCivModeStrategy::PreGameModeTransition(puVar1);
  }
  *param_1 = local_c;
  SP::cCivModeStrategy::SetCameraTrackObject((int *)*param_1,param_2);
  return;
}











































// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(SP::cCivModeStrategy *this, unsigned int param_1)

{
  FUN_007fb880(this);
  *(undefined1 *)((int)this + 0x48) = param_1;
  *(undefined ***)this = &PTR_LAB_01415d60;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01415ce4;
  *(undefined1 *)((int)this + 0x49) = 0;
  *(undefined4 *)((int)this + 0x4c) = 1;
  return this;
}




// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(SP::cCivModeStrategy *this, unsigned int param_1)

{
  char cVar1;
  
  if ((*(float *)((int)this + 0x14) <= 0.0) &&
     (cVar1 = (**(code **)(*(int *)this + 0x38))(), cVar1 == '\0')) {
    return;
  }
  FUN_007fab80(this,param_1);
  (**(code **)(*(int *)this + 0x24))();
  return;
}







// [PDB] SP::cCivModeStrategy::Update - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::Update - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cCivModeStrategy::Update(SP::cCivModeStrategy *this, unsigned int param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  
  cVar2 = (**(code **)(*(int *)this + 0x18))();
  bVar3 = FUN_007fb3b0(this,param_1);
  if (bVar3) {
    if ((*(int **)((int)this + 0x3c) != (int *)0x0) && (*(int **)((int)this + 0x38) != (int *)0x0))
    {
      iVar1 = **(int **)((int)this + 0x3c);
      iVar4 = (**(code **)(**(int **)((int)this + 0x38) + 0x44))();
      (**(code **)(iVar1 + 0x30))(iVar4 == 0);
    }
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(int *)this + 0x18))();
      if (cVar2 != '\0') {
        if (*(int **)((int)this + 0x3c) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x3c) + 0x24))();
        }
        lVar5 = SP::cSPUISpace::UpdateStarRollover((uint *)((int)this + 0x48));
        *(float *)((int)this + 0x44) = (float)lVar5 * *(float *)((int)this + 0x5c);
      }
    }
    return 1;
  }
  return 0;
}







// [PDB] SP::cCivModeStrategy::FinishMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::FinishMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::FinishMaxLoad(SP::cCivModeStrategy *param_1)

{
  void *this;
  undefined4 uVar1;
  
  if (((*(int **)(param_1 + 0x40) != (int *)0x0) &&
      (this = (void *)(**(code **)(**(int **)(param_1 + 0x40) + 0xc))(0x254a4bb),
      this != (void *)0x0)) && (*(int *)(param_1 + 0x38) != 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))();
    FUN_00985db0(this,uVar1);
  }
  return;
}







// [PDB] SP::cCivModeStrategy::FinishMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::FinishMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __fastcall __thiscall SP::cCivModeStrategy::FinishMaxLoad(SP::cCivModeStrategy *param_1)

{
  SP::cCivModeStrategy::OnKeyDown(param_1);
  param_1[0xf] = 0;
  *param_1 = &PTR_LAB_01415fe8;
  param_1[1] = &PTR_LAB_01415fd4;
  param_1[3] = &PTR_LAB_01415fc4;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x11] = 0x7fffffff;
  param_1[0x12] = 0x7fffffff;
  return param_1;
}




























