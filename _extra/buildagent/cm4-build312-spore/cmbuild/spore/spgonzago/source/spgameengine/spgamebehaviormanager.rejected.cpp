// [PDB] SP::cGameBehaviorManager::InitGonzagoSubsystem - see headers/SP/cGameBehaviorManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBehaviorManager *; void)
// [PDB] SP::cGameBehaviorManager::InitGonzagoSubsystem - see headers/SP/cGameBehaviorManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBehaviorManager *; void)
void __cdecl __thiscall SP::cGameBehaviorManager::InitGonzagoSubsystem(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x2196ad5;
  local_14 = 0xbd110a25;
  local_c = 0xdee3d8a8;
  local_10 = 0xb0e066a7;
  piVar1 = (int *)FUN_00401010();
  uVar3 = param_1;
  uVar4 = param_3;
  local_18 = (int *)(**(code **)(*piVar1 + 0x58))();
  if (local_18 != (int *)0x0) {
    local_1c = 0;
    uVar2 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_18,0x2196ad5,&local_1c,uVar3,uVar4);
    if ((uVar2 & 0xff) != 0) {
      if (local_1c == -0x42eef5db) {
        FUN_004e19a0(param_4,&param_1);
      }
      else if (local_1c == -0x211c2758) {
        local_24 = 0;
        uVar2 = SP::cCity::RunCitizenSimulation(local_18,(int *)0xb0e066a7,(int)&local_24,&local_20,uVar3);
        if ((uVar2 & 0xff) != 0) {
          for (local_28 = 0; local_28 < local_24; local_28 = local_28 + 1) {
            if (*(int *)(local_20 + local_28 * 0xc) != 0) {
              FUN_004e19a0(param_4,(undefined4 *)(local_28 * 0xc + local_20));
            }
          }
        }
      }
    }
  }
  return;
}

// [PDB] SP::cGameBehaviorManager::CallInteraction - see headers/SP/cGameBehaviorManager.h
// [PDB] authentic signature: thiscall SP::cInteraction * (this: SP::cGameBehaviorManager *; const SP::cInteraction *, SP::cInteractionAgent *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType)
// [PDB] SP::cGameBehaviorManager::CallInteraction - see headers/SP/cGameBehaviorManager.h
// [PDB] authentic signature: thiscall SP::cInteraction * (this: SP::cGameBehaviorManager *; const SP::cInteraction *, SP::cInteractionAgent *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType)
void __thiscall SP::cGameBehaviorManager::CallInteraction(void)

{
  int local_c;
  
  for (local_c = 0; local_c < 0x1b; local_c = local_c + 1) {
    FUN_004ea920(*(int *)(&DAT_0150ca00 + local_c * 4),1,0);
  }
  FUN_004ea920(-0x615cfce6,1,0x5bf8f774);
  FUN_004ea920(-0x615cfce6,1,-0x1b93c7e2);
  return;
}

// [PDB] SP::cSPBehaviorControllerDebugWindow::DrawBehaviors - see headers/SP/cSPBehaviorControllerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPBehaviorControllerDebugWindow *; void)
// [PDB] SP::cSPBehaviorControllerDebugWindow::DrawBehaviors - see headers/SP/cSPBehaviorControllerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPBehaviorControllerDebugWindow *; void)
uint __cdecl __thiscall SP::cSPBehaviorControllerDebugWindow::DrawBehaviors(int param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint local_10;
  
  piVar2 = (int *)(param_1 + 0x98);
  local_10 = 0;
  do {
    if ((*(int *)(param_1 + 0x9c) - *piVar2) / 0x1d8 <= (int)local_10) {
      if (param_2 != (uint *)0x0) {
        local_10 = *param_2 & 0xffff7fff;
        *param_2 = local_10;
      }
      return CONCAT31((int3)(local_10 >> 8),1);
    }
    uVar1 = *(uint *)(*piVar2 + 0xc + local_10 * 0x1d8);
    uVar3 = (*(int *)(param_1 + 0x9c) - *piVar2) / 0x1d8;
    if (uVar1 < uVar3) {
      if (*(uint *)(*piVar2 + 0xc + uVar1 * 0x1d8) != local_10) {
        if (param_2 != (uint *)0x0) {
          piVar2 = (int *)(*param_2 | 0x8000);
          *param_2 = (uint)piVar2;
        }
        return (uint)piVar2 & 0xffffff00;
      }
    }
    else if (uVar1 != 0xffffffff) {
      if (param_2 != (uint *)0x0) {
        uVar3 = *param_2 | 0x8000;
        *param_2 = uVar3;
      }
      return uVar3 & 0xffffff00;
    }
    local_10 = local_10 + 1;
  } while( true );
}

// [PDB] SP::cSPBehaviorControllerDebugWindow::DrawBehaviors - see headers/SP/cSPBehaviorControllerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPBehaviorControllerDebugWindow *; void)
// [PDB] SP::cSPBehaviorControllerDebugWindow::DrawBehaviors - see headers/SP/cSPBehaviorControllerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPBehaviorControllerDebugWindow *; void)
uint __cdecl __thiscall SP::cSPBehaviorControllerDebugWindow::DrawBehaviors(int param_1,int param_2,uint *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_1fc;
  undefined4 local_1f8;
  int *local_24;
  char local_1d;
  uint local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  char local_5;
  
  local_c = *(int *)(param_1 + 0x18);
  local_5 = '\0';
  if (local_c < 0x372e2c05) {
    if ((local_c != 0x372e2c04) &&
       (((local_c != -0x615cfce6 && (local_c != -0x333ca3ba)) && (local_c != -0x205260af))))
    goto LAB_004edaab;
  }
  else if ((local_c != 0x4178b8e8) && (local_c != 0x65672ade)) goto LAB_004edaab;
  local_5 = '\x01';
LAB_004edaab:
  if (local_5 == '\0') {
    local_1c = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8;
    if ((int)local_1c < param_2) {
      if (param_3 != (uint *)0x0) {
        local_1c = *param_3 | 4;
        *param_3 = local_1c;
      }
      local_1c = local_1c & 0xffffff00;
    }
    else {
      if (param_3 != (uint *)0x0) {
        local_1c = *param_3 & 0xfffffffb;
        *param_3 = local_1c;
      }
      local_1c = CONCAT31((int3)(local_1c >> 8),1);
    }
  }
  else {
    local_14 = 0;
    local_10 = (int *)(param_1 + 0x98);
    local_1c = 0;
    local_18 = (*(int *)(param_1 + 0x9c) - *local_10) / 0x1d8;
    for (; (int)local_1c < local_18; local_1c = local_1c + 1) {
      FUN_004721e0(&local_1fc,(undefined4 *)(local_1c * 0x1d8 + *local_10));
      local_24 = (int *)0x0;
      piVar1 = (int *)SP::cBuildingCityHall::Read();
      piVar2 = FUN_0041d870((int *)&local_24);
      uVar3 = (**(code **)(*piVar1 + 0x2c))(local_1f8,local_1fc,piVar2);
      if (local_24 == (int *)0x0) {
        if (param_3 != (uint *)0x0) {
          uVar3 = *param_3 | 4;
          *param_3 = uVar3;
        }
        return uVar3 & 0xffffff00;
      }
      local_1d = '\0';
      if (local_24 != (int *)0x0) {
        FUN_00407190(local_24,0xafff3a14,&local_1d);
      }
      if (local_1d != '\0') {
        local_14 = local_14 + 1;
      }
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 4))();
      }
    }
    if (local_14 < 2) {
      if (param_3 != (uint *)0x0) {
        local_1c = *param_3 | 4;
        *param_3 = local_1c;
      }
      local_1c = local_1c & 0xffffff00;
    }
    else {
      local_1c = CONCAT31((int3)(local_1c >> 8),1);
    }
  }
  return local_1c;
}

