// [PDB] EA::Variant::GetElementCount - see headers/EA/Variant.h
// [PDB] authentic signature: thiscall unsigned int (this: const EA::Variant *; void)
// [PDB] EA::Variant::GetElementCount - see headers/EA/Variant.h
// [PDB] authentic signature: thiscall unsigned int (this: const EA::Variant *; void)
undefined1 __cdecl EA::Variant::GetElementCount(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  char *local_10;
  
  local_10 = param_2;
  do {
    cVar1 = *local_10;
    local_10 = local_10 + 1;
  } while (cVar1 != '\0');
  iVar2 = (int)local_10 - (int)(param_2 + 1);
  if (param_1[1] - *param_1 == iVar2) {
    bVar4 = true;
    pcVar3 = (char *)*param_1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar4 = *pcVar3 == *param_2;
      pcVar3 = pcVar3 + 1;
      param_2 = param_2 + 1;
    } while (bVar4);
    if (bVar4) {
      return 1;
    }
  }
  return 0;
}

// [PDB] ATL::CImage::CInitGDIPlus::DecreaseCImageCount - see headers/ATL/CImage/CInitGDIPlus.h
// [PDB] authentic signature: thiscall void (this: ATL::CImage::CInitGDIPlus *; void)
// [PDB] ATL::CImage::CInitGDIPlus::DecreaseCImageCount - see headers/ATL/CImage/CInitGDIPlus.h
// [PDB] authentic signature: thiscall void (this: ATL::CImage::CInitGDIPlus *; void)
uint * __cdecl ATL::CImage::CInitGDIPlus::DecreaseCImageCount(uint *param_1,int param_2,uint *param_3)

{
  int iVar1;
  int local_8;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1] < *param_3) {
      param_1 = param_1 + iVar1 + 1;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// [PDB] SP::cSPDebugFlagsWindow::cSPDebugFlagsWindow - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDebugFlagsWindow *; SP::cDebugFlagsInfo *)
// [PDB] SP::cSPDebugFlagsWindow::cSPDebugFlagsWindow - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDebugFlagsWindow *; SP::cDebugFlagsInfo *)
void __cdecl __thiscall SP::cSPDebugFlagsWindow::cSPDebugFlagsWindow(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      SP::cCastingManager::RecordPersistance(local_8,(void *)*param_3,param_3[1]);
    }
    local_8 = local_8 + 4;
  }
  return;
}

// [PDB] SP::cSPRealTimeWatchWindow::BuildTree - see headers/SP/cSPRealTimeWatchWindow.h
// [PDB] authentic signature: thiscall int (this: SP::cSPRealTimeWatchWindow *; tagTVITEMA *)
// [PDB] SP::cSPRealTimeWatchWindow::BuildTree - see headers/SP/cSPRealTimeWatchWindow.h
// [PDB] authentic signature: thiscall int (this: SP::cSPRealTimeWatchWindow *; tagTVITEMA *)
undefined4 __thiscall __thiscall SP::cSPRealTimeWatchWindow::BuildTree(void *this,undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_cc [20];
  undefined4 local_7c [10];
  undefined1 local_54 [8];
  int local_4c;
  int local_48;
  undefined1 local_44 [8];
  int local_3c;
  int local_38;
  int *local_34;
  void *local_30;
  int local_2c;
  int local_28;
  int *local_24;
  void *local_20;
  int local_1c;
  int local_18;
  uint *local_14;
  char local_d;
  uint *local_c;
  uint *local_8;
  
  bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_2);
  local_d = '\x01' - bVar1;
  local_c = (uint *)param_2[1];
  for (local_8 = (uint *)*param_2; local_8 != local_c; local_8 = local_8 + 3) {
    local_14 = local_8;
    if (local_8[1] == 0x2e1a75d) {
      FUN_00564b50((void *)((int)this + 0xf4),&local_18,local_8);
      SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_38,(int)this + 0xf8);
      if (local_18 == local_38) {
        local_d = '\0';
      }
      else {
        iVar2 = FUN_00564f50(&local_18);
        local_20 = (void *)(iVar2 + 4);
        FUN_00564ab0(local_20,&local_1c,(int *)(local_14 + 2));
        SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_3c,(int)local_20 + 4);
        if (local_1c != local_3c) {
          iVar2 = FUN_00564f50(&local_1c);
          local_24 = (int *)(iVar2 + 4);
          SP::cGGECameraController::Update(local_24,&param_1);
          bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(local_24);
          if (bVar1) {
            FUN_005673e0(local_7c,&local_1c);
            FUN_005673e0(&stack0xffffff28,local_7c);
            FUN_00566570(local_20,local_44);
          }
        }
      }
    }
    else if (local_8[1] == 0x2e1a7ff) {
      FUN_00564b50((void *)((int)this + 0x110),&local_28,local_8);
      SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_48,(int)this + 0x114);
      if (local_28 == local_48) {
        local_d = '\0';
      }
      else {
        iVar2 = FUN_00564f50(&local_28);
        local_30 = (void *)(iVar2 + 4);
        FUN_00564bf0(local_30,&local_2c,(float *)(local_14 + 2));
        SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_4c,(int)local_30 + 4);
        if (local_2c != local_4c) {
          iVar2 = FUN_00564f50(&local_2c);
          local_34 = (int *)(iVar2 + 4);
          SP::cGGECameraController::Update(local_34,&param_1);
          bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(local_34);
          if (bVar1) {
            FUN_005673e0(local_cc,&local_2c);
            FUN_005673e0(&stack0xffffff28,local_cc);
            FUN_00566570(local_30,local_54);
          }
        }
      }
    }
    else {
      local_d = '\0';
    }
  }
  return CONCAT31((int3)((uint)local_8 >> 8),local_d);
}

// [PDB] SP::cSPUIBrowserWindow::WndProc - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPUIBrowserWindow *; unsigned int, int, int)
// [PDB] SP::cSPUIBrowserWindow::WndProc - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPUIBrowserWindow *; unsigned int, int, int)
void __cdecl __thiscall SP::cSPUIBrowserWindow::WndProc(int *param_1)

{
  char cVar1;
  uint local_40;
  uint local_3c;
  uint local_38 [3];
  uint *local_2c;
  uint *local_28;
  char local_21;
  uint local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  local_c = (int *)0x0;
  local_10 = 0x11ac19c;
  local_14 = 0x727e3e7;
  local_18 = 0x727e3e7;
  cVar1 = (**(code **)(*local_8 + 0x34))(&local_18,&local_c,2,2,1,0);
  if (cVar1 != '\0') {
    local_1c = (int *)(**(code **)(*local_c + 0x18))();
    local_38[1] = 0;
    cVar1 = FUN_0093aa70(local_1c,local_38 + 1,1,0);
    if (cVar1 != '\0') {
      local_38[0] = param_1[1] - *param_1 >> 2;
      local_20 = local_38[0];
      cVar1 = FUN_0093aa70(local_1c,local_38,1,0);
      if (cVar1 != '\0') {
        local_21 = '\x01';
        local_2c = (uint *)param_1[1];
        for (local_28 = (uint *)*param_1; (local_21 != '\0' && (local_28 != local_2c));
            local_28 = local_28 + 1) {
          local_3c = *local_28;
          local_21 = FUN_0093aa70(local_1c,&local_3c,1,0);
        }
      }
    }
    local_40 = 4;
    FUN_0093aa70(local_1c,&local_40,1,0);
    (**(code **)(*local_8 + 0x3c))(local_c);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))();
  }
  return;
}

// [PDB] SP::cSPUIBrowserWindow::WndProc - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPUIBrowserWindow *; unsigned int, int, int)
// [PDB] SP::cSPUIBrowserWindow::WndProc - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPUIBrowserWindow *; unsigned int, int, int)
undefined4 __thiscall SP::cSPUIBrowserWindow::WndProc(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *local_94;
  int *local_90;
  int *local_88;
  int *local_84;
  int local_50 [2];
  uint local_48;
  undefined4 *local_44;
  int *local_40;
  int *local_3c;
  int *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  undefined4 *local_8;
  
  uVar2 = SP::cBuildingIndustry::AsInterface();
  local_28 = (int *)FUN_00572590(uVar2);
  local_24 = local_28[1] - *local_28 >> 2;
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_20);
  local_8 = (undefined4 *)local_28[1];
  for (local_44 = (undefined4 *)*local_28; local_44 != local_8; local_44 = local_44 + 1) {
    local_48 = *(uint *)*local_44;
    SP::cGGECameraController::Update(&local_20,local_50,&local_48);
  }
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_40);
  FUN_0055dce0(&local_40);
  if ((int)local_3c - (int)local_40 >> 2 == (int)local_1c - (int)local_20 >> 2) {
    local_88 = local_20;
    for (local_84 = local_40; local_84 != local_3c; local_84 = local_84 + 1) {
      if (*local_84 != *local_88) {
        bVar1 = false;
        goto LAB_0055e0f1;
      }
      local_88 = local_88 + 1;
    }
    bVar1 = true;
LAB_0055e0f1:
    if (bVar1) {
      SP::cGGECameraController::Update((uint *)&local_40);
      uVar3 = SP::cGGECameraController::Update((uint *)&local_20);
      return uVar3 & 0xffffff00;
    }
  }
  SP::cSPUIBrowserWindow::WndProc((int *)&local_20);
  for (local_90 = local_40; local_90 < local_3c; local_90 = local_90 + 1) {
  }
  FUN_00548400((int *)&local_40);
  for (local_94 = local_20; local_94 < local_1c; local_94 = local_94 + 1) {
  }
  uVar2 = FUN_00548400((int *)&local_20);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// [PDB] SP::cSPUIBrowserWindow::Create - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; const char *, int, int)
// [PDB] SP::cSPUIBrowserWindow::Create - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; const char *, int, int)
void __cdecl __thiscall SP::cSPUIBrowserWindow::Create(int *param_1,uint *param_2,undefined1 param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *local_38;
  int *local_2c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  piVar2 = (int *)FUN_0068f4d0();
  piVar3 = FUN_0041d940((int *)&local_8);
  cVar1 = (**(code **)(*piVar2 + 0x10))(piVar3);
  if (cVar1 == '\0') {
    if (local_8 != (undefined4 *)0x0) {
      SP::CreateCity((int)local_8);
    }
  }
  else {
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,&DAT_013f4680,0);
    if (puVar4 == (undefined4 *)0x0) {
      local_2c = (int *)0x0;
    }
    else {
      local_2c = FUN_00561090(puVar4);
    }
    if (local_2c != (int *)0x0) {
      (**(code **)*local_2c)();
    }
    local_8[6] = 4;
    if (local_2c == (int *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = local_2c + 1;
    }
    *local_8 = &LAB_0068f5a0;
    local_8[1] = local_38;
    SP::cCity::ExpandWalls(local_8,local_2c);
    local_2c[4] = *param_1;
    local_2c[5] = param_1[1];
    local_2c[6] = param_1[2];
    FUN_005641a0(local_2c + 7,param_2);
    *(undefined1 *)(local_2c + 0xc) = param_3;
    SP::cCity::GetSuperweaponTargetPoint((int)local_8);
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 4))();
    }
    if (local_8 != (undefined4 *)0x0) {
      SP::CreateCity((int)local_8);
    }
  }
  return;
}

// [PDB] SP::cSPUIBrowserWindow::OnTick - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; void)
// [PDB] SP::cSPUIBrowserWindow::OnTick - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; void)
undefined4 * __thiscall __thiscall SP::cSPUIBrowserWindow::OnTick(void *this,uint param_1)

{
  SP::cSPUIBrowserWindow::OnTick(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPUIBrowserWindow::OnTick - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; void)
// [PDB] SP::cSPUIBrowserWindow::OnTick - see headers/SP/cSPUIBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUIBrowserWindow *; void)
void __thiscall __thiscall SP::cSPUIBrowserWindow::OnTick(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint local_38;
  undefined1 local_2c [16];
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_8;
  
  local_8 = anonymous_namespace_::GetVariantValueDescription(this,param_1 + 2);
  if (local_8 != 0xffffffff) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    puVar1 = eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(local_2c,0x3cc89b1,*param_1);
    FUN_004e19a0(&local_1c,puVar1);
    if ((int)param_1[1] < 1) {
      SP::cSPRealTimeWatchWindow::BuildTree(this,local_8,(int *)&local_1c);
      SP::cSPUIBrowserWindow::Create(param_1 + 2,&local_1c,0);
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar2 + 0x14))(0x64e5bda,param_1,0);
    }
    else {
      FUN_0055d230(this,local_8,&local_1c);
      SP::cSPUIBrowserWindow::Create(param_1 + 2,&local_1c,1);
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar2 + 0x14))(0x64e5bda,param_1,0);
    }
    for (local_38 = local_1c; local_38 < local_18; local_38 = local_38 + 0xc) {
    }
    eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_1c);
  }
  return;
}

// [PDB] SP::cSPDebugFlagsWindow::WndProc - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDebugFlagsWindow *; unsigned int, int, int)
// [PDB] SP::cSPDebugFlagsWindow::WndProc - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDebugFlagsWindow *; unsigned int, int, int)
void __thiscall __thiscall SP::cSPDebugFlagsWindow::WndProc(void *this,void *param_1)

{
  SP::GonzagoDebugUpdate(param_1,*(undefined4 **)((int)this + 0x23c),*(undefined4 **)((int)this + 0x240));
  return;
}

// [PDB] SP::cSPDebugFlagsWindow::WndProc - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDebugFlagsWindow *; unsigned int, int, int)
// [PDB] SP::cSPDebugFlagsWindow::WndProc - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDebugFlagsWindow *; unsigned int, int, int)
void __thiscall __thiscall SP::cSPDebugFlagsWindow::WndProc(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x1c0) = param_1;
  return;
}

// [PDB] SP::cSPDebugFlagsWindow::WndProc - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDebugFlagsWindow *; unsigned int, int, int)
// [PDB] SP::cSPDebugFlagsWindow::WndProc - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDebugFlagsWindow *; unsigned int, int, int)
undefined1 __fastcall __thiscall SP::cSPDebugFlagsWindow::WndProc(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1c0);
}

// [PDB] SP::cSPDebugFlagsWindow::WndProc - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDebugFlagsWindow *; unsigned int, int, int)
// [PDB] SP::cSPDebugFlagsWindow::WndProc - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDebugFlagsWindow *; unsigned int, int, int)
void __thiscall SP::cSPDebugFlagsWindow::WndProc(void)

{
  return;
}

// [PDB] SP::cSPDebugFlagsWindow::WndProc - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDebugFlagsWindow *; unsigned int, int, int)
// [PDB] SP::cSPDebugFlagsWindow::WndProc - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDebugFlagsWindow *; unsigned int, int, int)
void __thiscall SP::cSPDebugFlagsWindow::WndProc(void)

{
  SP::cSPDebugFlagsWindow::WndProc();
  return;
}

// [PDB] SP::cSPDebugFlagsWindow::UpdateList - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDebugFlagsWindow *; void)
// [PDB] SP::cSPDebugFlagsWindow::UpdateList - see headers/SP/cSPDebugFlagsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDebugFlagsWindow *; void)
int * __thiscall __thiscall SP::cSPDebugFlagsWindow::UpdateList(void *this,int *param_1)

{
  int local_c;
  int *local_8;
  
  local_8 = *(int **)((int)this + 4);
  local_c = *local_8;
  if (local_c == 0) {
    FUN_00552750(&local_c);
  }
  *param_1 = local_c;
  param_1[1] = (int)local_8;
  return param_1;
}

// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
int __fastcall __thiscall SP::cSPEffectsWindow::WndProc(int param_1)

{
  SP::cSPCommParser::GetConditions(param_1);
  return param_1;
}

// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
void __fastcall __thiscall SP::cSPEffectsWindow::WndProc(void *param_1)

{
  FUN_00566ce0(param_1,*(undefined4 **)((int)param_1 + 0xc));
  *(int *)((int)param_1 + 4) = (int)param_1 + 4;
  *(int *)((int)param_1 + 8) = (int)param_1 + 4;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  return;
}

// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
void * __thiscall __thiscall SP::cSPEffectsWindow::WndProc(void *this,void *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  puVar1 = FUN_00566c70(this,local_8,param_2);
  puVar2 = FUN_004b5e90(this,local_c,param_2);
  FUN_005673e0(param_1,puVar2);
  FUN_005673e0((void *)((int)param_1 + 4),puVar1);
  return param_1;
}

// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
void __thiscall __thiscall SP::cSPEffectsWindow::WndProc(void *this,undefined4 *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
    if (this_00 != (void *)0x0) {
      SP::cSPEffectsWindow::UpdateList(this_00,param_1);
    }
  }
  else {
    FUN_00566df0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
undefined4 * __thiscall __thiscall SP::cSPEffectsWindow::WndProc(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_18;
  undefined4 *local_14;
  
  if (param_1 + 10 < *(undefined4 **)((int)this + 4)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    local_18 = param_1;
    local_14 = param_1;
    while (local_14 = local_14 + 10, local_14 != puVar1) {
      SP::cSPResourceDebugWindow::DrawStats(local_18,local_14);
      local_18 = local_18 + 10;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x28;
  FUN_004e1780((uint *)(*(int *)((int)this + 4) + 0x14));
  return param_1;
}

// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
// [PDB] SP::cSPEffectsWindow::WndProc - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPEffectsWindow *; unsigned int, int, int)
undefined4 __thiscall __thiscall SP::cSPEffectsWindow::WndProc(void *this,int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x3a212ac,this);
  }
  return uVar1;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
int * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,int *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00568840(*(uint **)this,*(int *)((int)this + 4),param_2);
  iVar2 = FUN_00548860(this,puVar1,param_2);
  *param_1 = iVar2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,int *param_1,uint *param_2,int param_3)

{
  char cVar1;
  
  if (param_3 != 0) {
    cVar1 = FUN_00558b20((int)param_2);
    if (cVar1 == '\0') {
      FUN_00562280(this,param_1,param_2);
      param_2 = param_2 + 9;
      param_3 = param_3 + -1;
    }
  }
  SP::cSPResourceDebugWindow::WndProc(this,param_1,param_2,param_3);
  return;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,int *param_1,uint *param_2,uint *param_3,int param_4)

{
  char cVar1;
  
  if (param_4 != 0) {
    cVar1 = FUN_00558b20((int)param_3);
    if (cVar1 == '\0') {
      FUN_00562280(this,param_1,param_3);
      param_3 = param_2;
      param_4 = param_4 + -1;
      param_2 = param_2 + 9;
    }
  }
  SP::cSPResourceDebugWindow::WndProc(this,param_1,param_2,param_3,param_4);
  return;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,int *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  undefined1 local_4c [16];
  uint local_3c [5];
  undefined1 local_28 [16];
  uint local_18 [5];
  
  puVar1 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_28,0x54a32960,0,1);
  FUN_00562280(this,param_1,puVar1);
  FUN_004e1780(local_18);
  SP::cSPResourceDebugWindow::WndProc(this,param_1,param_2,param_3);
  puVar1 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_4c,0xcd6e902c,0,0);
  FUN_005623f0(this,param_1,puVar1);
  FUN_004e1780(local_3c);
  return;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,int *param_1,uint *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  undefined1 local_50 [16];
  uint local_40 [6];
  undefined1 local_28 [16];
  uint local_18 [5];
  
  puVar1 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_28,0x54a32960,0,1);
  FUN_00562280(this,param_1,puVar1);
  FUN_004e1780(local_18);
  SP::cSPResourceDebugWindow::WndProc(this,param_1,param_2,param_3,param_4);
  puVar1 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_50,0xcd6e902c,0,0);
  FUN_005623f0(this,param_1,puVar1);
  FUN_004e1780(local_40);
  return;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,void *param_1)

{
  FUN_00420050(param_1,(undefined4 *)((int)this + 8));
  return param_1;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,void *param_1)

{
  FUN_00420050(param_1,(undefined4 *)((int)this + 0x18));
  return param_1;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,void *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_stack_ffffffb0;
  undefined1 local_2c [23];
  undefined1 local_15;
  undefined4 local_14 [4];
  
  SP::cSPResourceDebugWindow::DrawStats(this,local_14,param_2);
  local_15 = 1;
  FUN_00420050(&stack0xffffffb0,local_14);
  puVar1 = SP::cSPResourceDebugWindow::WndProc(this,local_2c,in_stack_ffffffb0);
  FUN_00420050(param_1,puVar1);
  *(undefined1 *)((int)param_1 + 0x10) = local_15;
  return param_1;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
undefined4 * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  uVar1 = param_1[4];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = uVar1;
  uVar1 = param_1[4];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = uVar1;
  FUN_004e38d0((void *)((int)this + 0x14),param_1 + 5);
  return this;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,int param_1)

{
  SP::cSPResourceDebugWindow::DrawStats(this,param_1);
  return this;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,int param_1)

{
  SP::cSPResourceDebugWindow::DrawStats(this,param_1);
  return this;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,void *param_1)

{
  undefined4 local_14;
  undefined4 local_10 [3];
  
  FUN_004e89c0(this,local_10,(int *)&stack0x0000000c);
  FUN_004e89c0(this,&local_14,(int *)&stack0x00000008);
  FUN_005673e0(param_1,&local_14);
  FUN_005673e0((void *)((int)param_1 + 4),local_10);
  return param_1;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,void *param_1)

{
  undefined4 local_14;
  undefined4 local_10 [3];
  
  SP::cGonzagoWebController::DumpCreatureUsage(this,local_10,(float *)&stack0x0000000c);
  SP::cGonzagoWebController::DumpCreatureUsage(this,&local_14,(float *)&stack0x00000008);
  FUN_005673e0(param_1,&local_14);
  FUN_005673e0((void *)((int)param_1 + 4),local_10);
  return param_1;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
undefined4 * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00566060(*(void **)this,*(uint **)((int)this + 4),param_1);
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  return this;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
int __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
    }
  }
  else {
    SP::cInteractionTarget::GetNumberOfRunningInteractions(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 2) * 4;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
undefined4 * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *local_24;
  
  local_24 = FUN_004e4fd0(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; local_24 < puVar1; local_24 = local_24 + 9) {
    SP::cFruitManager::BuildFruitGroup(local_24,0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x24) * -0x24
  ;
  return param_1;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
int * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_3c;
  
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_0042dee0((int)this + 0xc,iVar1 * 0xc,4,0);
  }
  *(undefined4 *)this = local_3c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0xc + *(int *)this;
  puVar2 = FUN_0050eb40((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
int __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar3;
    }
  }
  else {
    SP::cSPResourceDebugWindow::DrawStats(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 3) * 8;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
uint * __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,uint *param_1,uint *param_2)

{
  undefined4 local_8;
  
  if ((param_1 == *(uint **)((int)this + 4)) || (*param_1 <= *param_2)) {
    local_8 = ATL::CImage::CreateFromGdiplusBitmap(param_1,*(int *)((int)this + 4),param_2);
  }
  else {
    local_8 = ATL::CImage::CreateFromGdiplusBitmap(*(uint **)this,(int)param_1,param_2);
  }
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_2 < *local_8)) {
    local_8 = (uint *)SP::cSPEffectsWindow::UpdateList(this,local_8,param_2);
  }
  return local_8;
}

// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
// [PDB] SP::cSPEffectsWindow::UpdateList - see headers/SP/cSPEffectsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPEffectsWindow *; void)
void __thiscall __thiscall SP::cSPEffectsWindow::UpdateList(void *this,uint *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)this;
  *(uint *)this = *param_1;
  *param_1 = uVar1;
  uVar1 = *(uint *)((int)this + 4);
  *(uint *)((int)this + 4) = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(uint *)((int)this + 8);
  *(uint *)((int)this + 8) = param_1[2];
  param_1[2] = uVar1;
  return;
}

// [PDB] SP::cGonzagoWebController::DumpCreatureUsage - see headers/SP/cGonzagoWebController.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoWebController *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cGonzagoWebController::DumpCreatureUsage - see headers/SP/cGonzagoWebController.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoWebController *; eastl::basic_string<char,eastl::allocator> *)
void * __thiscall __thiscall SP::cGonzagoWebController::DumpCreatureUsage(void *this,void *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined1 local_28 [5];
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  int *local_c;
  bool local_5;
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    local_5 = *param_2 < (uint)local_14[4];
    local_c = local_14;
    if (local_5) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      SP::cSPResourceDebugWindow::DrawStats(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      FUN_005673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = FUN_009215c0(local_c);
  }
  if ((uint)local_c[4] < *param_2) {
    SP::cSPResourceDebugWindow::DrawStats(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    FUN_005673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar1 = SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(local_28,local_c);
    FUN_005673e0(param_1,puVar1);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}

// [PDB] SP::cGonzagoWebController::DumpCreatureUsage - see headers/SP/cGonzagoWebController.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoWebController *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cGonzagoWebController::DumpCreatureUsage - see headers/SP/cGonzagoWebController.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoWebController *; eastl::basic_string<char,eastl::allocator> *)
void * __thiscall __thiscall SP::cGonzagoWebController::DumpCreatureUsage(void *this,void *param_1,float *param_2)

{
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    if (*param_2 < (float)local_10[4] || *param_2 == (float)local_10[4]) {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
    else {
      local_10 = (undefined4 *)*local_10;
    }
  }
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,local_8);
  return param_1;
}

// [PDB] SP::cGonzagoWebController::DumpCreatureUsage - see headers/SP/cGonzagoWebController.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoWebController *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cGonzagoWebController::DumpCreatureUsage - see headers/SP/cGonzagoWebController.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoWebController *; eastl::basic_string<char,eastl::allocator> *)
void __thiscall SP::cGonzagoWebController::DumpCreatureUsage(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    SP::cGonzagoWebController::DumpCreatureUsage((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    SP::cGGECameraController::Update(param_1 + 5);
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// [PDB] SP::cSPArchetypesDebugWindow::Create - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; const char *, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::Create - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; const char *, int, int)
void * __thiscall __thiscall SP::cSPArchetypesDebugWindow::Create(void *this,void *param_1,uint *param_2)

{
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    local_8 = local_10;
    if (*param_2 < (uint)local_10[4]) {
      local_10 = (undefined4 *)local_10[1];
    }
    else {
      local_10 = (undefined4 *)*local_10;
    }
  }
  FUN_005685f0(this,param_1,local_8,param_2,'\0');
  return param_1;
}

// [PDB] SP::cSPArchetypesDebugWindow::Create - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; const char *, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::Create - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; const char *, int, int)
void __thiscall SP::cSPArchetypesDebugWindow::Create(uint param_1,uint param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 0x28) {
    FUN_004e1780((uint *)(param_1 + 0x14));
  }
  return;
}

// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
void __fastcall __thiscall SP::cSPArchetypesDebugWindow::AddArchetypeColumns(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}

// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
undefined4 * __thiscall __thiscall SP::cSPArchetypesDebugWindow::AddArchetypeColumns(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0xc,4,0);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = param_1[1];
    *puVar2 = *param_1;
    puVar2[1] = uVar1;
  }
  puVar2[2] = 0;
  return puVar2;
}

// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
void * __thiscall SP::cSPArchetypesDebugWindow::AddArchetypeColumns(int param_1)

{
  void *_Dst;
  
  _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 4 + 4,"Editor",0);
  memset(_Dst,0,param_1 << 2);
  *(undefined4 *)((int)_Dst + param_1 * 4) = 0xffffffff;
  return _Dst;
}

// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
// [PDB] SP::cSPArchetypesDebugWindow::AddArchetypeColumns - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; HWND__ *, int)
void __cdecl __thiscall SP::cSPArchetypesDebugWindow::AddArchetypeColumns(void *param_1,void *param_2)

{
  SP::cSPRealTimeWatchWindow::ButtonClicked(param_2,param_1);
  return;
}

// [PDB] SP::cSPResourceDebugWindow::WndProc - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPResourceDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPResourceDebugWindow::WndProc - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPResourceDebugWindow *; unsigned int, int, int)
void __thiscall __thiscall SP::cSPResourceDebugWindow::WndProc(void *this,int *param_1,uint *param_2,uint *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  
  for (; (bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_1), !bVar1 && (param_4 != 0)); param_4 = param_4 + -1) {
    cVar2 = FUN_00558b20((int)param_3);
    if (cVar2 != '\0') {
      return;
    }
    FUN_005623f0(this,param_1,param_3);
    param_3 = param_2;
    param_2 = param_2 + 9;
  }
  return;
}

// [PDB] SP::cSPResourceDebugWindow::WndProc - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPResourceDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPResourceDebugWindow::WndProc - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPResourceDebugWindow *; unsigned int, int, int)
void * __fastcall __thiscall SP::cSPResourceDebugWindow::WndProc(void *param_1)

{
  SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(param_1,0);
  return param_1;
}

// [PDB] SP::cSPResourceDebugWindow::WndProc - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPResourceDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPResourceDebugWindow::WndProc - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPResourceDebugWindow *; unsigned int, int, int)
void * __thiscall __thiscall SP::cSPResourceDebugWindow::WndProc(void *this,void *param_1,int param_2)

{
  undefined4 *in_stack_00000018;
  int in_stack_ffffffdc;
  int in_stack_ffffffe0;
  int in_stack_ffffffe4;
  int in_stack_ffffffe8;
  
  if (param_2 == *(int *)((int)this + 0x18)) {
    SP::cSPGonzagoDebugToolbarWindow::ButtonClicked(this,in_stack_00000018);
    FUN_005677a0(param_1,(int *)((int)this + 0x18));
  }
  else if (param_2 == *(int *)((int)this + 8)) {
    SP::cSPGonzagoDebugToolbarWindow::ButtonClicked(this,in_stack_00000018);
    FUN_00420050(param_1,(undefined4 *)((int)this + 8));
  }
  else {
    FUN_00420050(&stack0xffffffdc,&param_2);
    FUN_00568ff0(this,param_1,in_stack_ffffffdc,in_stack_ffffffe0,in_stack_ffffffe4,
                 in_stack_ffffffe8,in_stack_00000018);
  }
  return param_1;
}

// [PDB] SP::cSPResourceDebugWindow::WndProc - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPResourceDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPResourceDebugWindow::WndProc - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPResourceDebugWindow *; unsigned int, int, int)
void __fastcall __thiscall SP::cSPResourceDebugWindow::WndProc(int param_1)

{
  SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(*(int *)(param_1 + 0x1c));
  FUN_00569340((void *)(param_1 + 0x18),(undefined4 *)(*(int *)(param_1 + 0x24) + -4));
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x20) + -8;
  return;
}

// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
void * __thiscall __thiscall SP::cSPResourceDebugWindow::DrawStats(void *this,void *param_1,undefined4 param_2)

{
  int in_stack_ffffffc8;
  int in_stack_ffffffcc;
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  uint uStack_14;
  void *local_10;
  
  uStack_14 = (uint)*(byte *)((int)this + 0x2c);
  uStack_18 = param_2;
  puVar2 = auStack_28;
  iVar1 = 0x567881;
  local_10 = this;
  SP::cSPEffectsWindow::UpdateList(this,auStack_28);
  SP::cSPEffectsWindow::UpdateList(local_10,&stack0xffffffc8);
  SP::ProcessWebRequests(param_1,in_stack_ffffffc8,in_stack_ffffffcc,iVar1,(int)puVar2);
  return param_1;
}

// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
undefined4 * __thiscall __thiscall SP::cSPResourceDebugWindow::DrawStats(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  SP::cSPEffectsWindow::UpdateList((void *)((int)this + 0x10),param_1 + 4);
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  FUN_0050d440((void *)((int)this + 0x2c),param_1 + 0xb);
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  return this;
}

// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
undefined4 * __thiscall __thiscall SP::cSPResourceDebugWindow::DrawStats(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  SP::GonzagoDebugUpdate((void *)((int)this + 0x10),param_1 + 4);
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  FUN_0054afe0((void *)((int)this + 0x2c),param_1 + 0xb);
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  return this;
}

// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
undefined4 * __thiscall __thiscall SP::cSPResourceDebugWindow::DrawStats(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  uVar1 = param_1[4];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = uVar1;
  uVar1 = param_1[4];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = uVar1;
  SP::cFruitManager::BuildFruitGroup((void *)((int)this + 0x14),param_1 + 5);
  return this;
}

// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
void __thiscall __thiscall SP::cSPResourceDebugWindow::DrawStats(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *local_100;
  uint local_fc;
  uint local_f8;
  undefined4 *local_98;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 local_30;
  uint local_2c;
  undefined4 *local_28;
  int local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xc) < param_2) {
    local_24 = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
    if (local_24 == 0) {
      local_f8 = 1;
    }
    else {
      local_f8 = local_24 << 1;
    }
    local_2c = local_f8;
    if (local_24 + param_2 < local_f8) {
      local_fc = local_f8;
    }
    else {
      local_fc = local_24 + param_2;
    }
    local_1c = local_fc;
    if (local_fc == 0) {
      local_100 = (undefined4 *)0x0;
    }
    else {
      local_100 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_fc * 0xc,4,0);
    }
    local_28 = local_100;
    local_20 = FUN_0050f8b0(*(undefined4 **)this,param_1,local_100);
    FUN_00457450(local_20,param_2,param_3);
    local_20 = FUN_0050f8b0(param_1,*(undefined4 **)((int)this + 4),local_20 + param_2 * 3);
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    *(undefined4 **)this = local_28;
    *(undefined4 **)((int)this + 4) = local_20;
    *(undefined4 **)((int)this + 8) = local_28 + local_1c * 3;
  }
  else if (param_2 != 0) {
    local_14 = *param_3;
    local_10 = param_3[1];
    local_c = param_3[2];
    local_18 = (*(int *)((int)this + 4) - (int)param_1) / 0xc;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_18) {
      FUN_00512050(&local_30,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0xc),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0xc + *(int *)((int)this + 4);
      local_58 = local_8;
      local_54 = local_8 + param_2 * -3;
      while (local_54 != param_1) {
        local_58[-3] = local_54[-3];
        local_58[-2] = local_54[-2];
        local_58[-1] = local_54[-1];
        local_58 = local_58 + -3;
        local_54 = local_54 + -3;
      }
      for (local_5c = param_1; local_5c != param_1 + param_2 * 3; local_5c = local_5c + 3) {
        *local_5c = local_14;
        local_5c[1] = local_10;
        local_5c[2] = local_c;
      }
    }
    else {
      FUN_00457450(*(undefined4 **)((int)this + 4),param_2 - local_18,&local_14);
      *(uint *)((int)this + 4) = (param_2 - local_18) * 0xc + *(int *)((int)this + 4);
      FUN_0050eb40(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_18 * 0xc + *(int *)((int)this + 4);
      for (local_98 = param_1; local_98 != local_8; local_98 = local_98 + 3) {
        *local_98 = local_14;
        local_98[1] = local_10;
        local_98[2] = local_c;
      }
    }
  }
  return;
}

// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
void __thiscall __thiscall SP::cSPResourceDebugWindow::DrawStats(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c << 3,4,0);
    }
    puVar2 = eastl::allocate_memory_eastl::sp_vector_allocator(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar1;
    }
    puVar2 = eastl::allocate_memory_eastl::sp_vector_allocator(param_1,*(undefined4 **)((int)this + 4),puVar2 + 2);
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 2;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(*(int *)((int)this + 4) + -4);
      *puVar2 = *(undefined4 *)(*(int *)((int)this + 4) + -8);
      puVar2[1] = uVar1;
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -8);
    while (local_28 != param_1) {
      uVar1 = local_28[-1];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = uVar1;
      local_2c = local_2c + -2;
      local_28 = local_28 + -2;
    }
    uVar1 = local_8[1];
    *param_1 = *local_8;
    param_1[1] = uVar1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}

// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
int __cdecl __thiscall SP::cSPResourceDebugWindow::DrawStats(int param_1,int param_2,int param_3)

{
  undefined4 local_30;
  undefined4 local_2c;
  
  local_30 = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 0x50) {
    SP::cGGECameraController::Update((uint *)(local_2c + 0x2c));
    FUN_00564470((uint *)(local_2c + 0x10));
    local_30 = local_30 + 0x50;
  }
  return local_30;
}

// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
void * __thiscall __thiscall SP::cSPResourceDebugWindow::DrawStats(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(int *)((int)this + 4) = (int)this + 4;
  *(int *)((int)this + 8) = (int)this + 4;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    puVar1 = SP::GonzagoDebugUpdate(this,*(int **)(param_1 + 0xc),(undefined4 *)((int)this + 4));
    *(undefined4 **)((int)this + 0xc) = puVar1;
    for (local_8 = *(int **)((int)this + 0xc); *local_8 != 0; local_8 = (int *)*local_8) {
    }
    *(int **)((int)this + 4) = local_8;
    for (local_c = *(int *)((int)this + 0xc); *(int *)(local_c + 4) != 0;
        local_c = *(int *)(local_c + 4)) {
    }
    *(int *)((int)this + 8) = local_c;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return this;
}

// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
// [PDB] SP::cSPResourceDebugWindow::DrawStats - see headers/SP/cSPResourceDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPResourceDebugWindow *; void)
void * __thiscall __thiscall SP::cSPResourceDebugWindow::DrawStats(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(int *)((int)this + 4) = (int)this + 4;
  *(int *)((int)this + 8) = (int)this + 4;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    puVar1 = SP::GonzagoDebugUpdate(this,*(int **)(param_1 + 0xc),(undefined4 *)((int)this + 4));
    *(undefined4 **)((int)this + 0xc) = puVar1;
    for (local_8 = *(int **)((int)this + 0xc); *local_8 != 0; local_8 = (int *)*local_8) {
    }
    *(int **)((int)this + 4) = local_8;
    for (local_c = *(int *)((int)this + 0xc); *(int *)(local_c + 4) != 0;
        local_c = *(int *)(local_c + 4)) {
    }
    *(int *)((int)this + 8) = local_c;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return this;
}

// [PDB] SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; void)
// [PDB] SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; void)
undefined4 * __thiscall __thiscall SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(void *this,uint param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::lower_bound((undefined4 *)((int)this + 8));
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::lower_bound((undefined4 *)((int)this + 0x18));
  SP::GonzagoDebugUpdate(this,param_1);
  return this;
}

// [PDB] SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; void)
// [PDB] SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar - see headers/SP/cSPGonzagoDebugToolbarWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoDebugToolbarWindow *; void)
void __thiscall SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(int *param_1,int *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(*param_1);
  }
  return;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return 0x518af1d;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
wchar_t * __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return L"Creator";
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 * __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_10 = &PTR_FUN_013f4e68;
  }
  return local_10;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return 0x68375d7;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
wchar_t * __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return L"ACP Set";
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 * __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_10 = &PTR_FUN_013f4e9c;
  }
  return local_10;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return 0x518b883;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
wchar_t * __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return L"Feed";
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 * __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_10 = &PTR_FUN_013f4ecc;
  }
  return local_10;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return 0x52b27b5;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
wchar_t * __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return L"Region Color";
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 * __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_10 = &PTR_FUN_013f4f0c;
  }
  return local_10;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return 0x52c812a;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return 0;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
wchar_t * __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return L"Base Color";
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 * __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_EA::GameTalk::GameTalkMessage::Create;
    *local_10 = &PTR_FUN_013f4f48;
  }
  return local_10;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return 0x52c8ca5;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
wchar_t * __thiscall SP::cSPArchetypesDebugWindow::WndProc(void)

{
  return L"Texture";
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 * __thiscall __thiscall SP::cSPArchetypesDebugWindow::WndProc(void *this,uint param_1)

{
  SP::cSPArchetypesDebugWindow::WndProc((int)this + 8);
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 * __thiscall __thiscall SP::cSPArchetypesDebugWindow::WndProc(void *this,uint param_1)

{
  SP::cSPArchetypesDebugWindow::WndProc((uint *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 * __thiscall __thiscall SP::cSPArchetypesDebugWindow::WndProc(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  
  puVar1 = ATL::CImage::CreateFromGdiplusBitmap(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    *param_1 = puVar1;
    param_1[1] = puVar1;
  }
  else {
    *param_1 = puVar1;
    param_1[1] = puVar1 + 2;
  }
  return param_1;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
void __fastcall __thiscall SP::cSPArchetypesDebugWindow::WndProc(int param_1)

{
  ATL::CImage::CreateFromGdiplusBitmap(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
undefined4 * __thiscall __thiscall SP::cSPArchetypesDebugWindow::WndProc(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x24,4,0);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = param_1[1];
    *puVar2 = *param_1;
    puVar2[1] = uVar1;
    FUN_0050d440(puVar2 + 2,param_1 + 2);
  }
  puVar2[8] = 0;
  return puVar2;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
void __thiscall __thiscall SP::cSPArchetypesDebugWindow::WndProc(void *this,uint param_1)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  uint local_10;
  
  pvVar2 = SP::cSPArchetypesDebugWindow::AddArchetypeColumns(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar3 = (*puVar1 ^ puVar1[1]) % param_1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[8];
      puVar1[8] = *(uint *)((int)pvVar2 + uVar3 * 4);
      *(uint **)((int)pvVar2 + uVar3 * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar2;
  return;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
void __fastcall __thiscall SP::cSPArchetypesDebugWindow::WndProc(uint *param_1)

{
  uint uVar1;
  uint local_18;
  
  uVar1 = param_1[1];
  for (local_18 = *param_1; local_18 < uVar1; local_18 = local_18 + 0x1c) {
    SP::cGGECameraController::Update((uint *)(local_18 + 4));
  }
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
int __thiscall __thiscall SP::cSPArchetypesDebugWindow::WndProc(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      FUN_0050d440(puVar2 + 1,param_2 + 1);
    }
  }
  else {
    FUN_0056f830(this,param_1,param_2);
  }
  return (((int)param_1 - iVar1) / 0x1c) * 0x1c + *(int *)this;
}

// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPArchetypesDebugWindow::WndProc - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPArchetypesDebugWindow *; unsigned int, int, int)
int __thiscall __thiscall SP::cSPArchetypesDebugWindow::WndProc(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar3;
      SP::GonzagoDebugUpdate(puVar2 + 2,param_2 + 2);
    }
  }
  else {
    ATL::CImage::StretchBlt(this,param_1,param_2);
  }
  return (((int)param_1 - iVar1) / 0x1c) * 0x1c + *(int *)this;
}

// [PDB] ATL::CImage::StretchBlt - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall int (this: const ATL::CImage *; HDC__ *, int, int, int, int, int, int, int, int, unsigned long)
// [PDB] ATL::CImage::StretchBlt - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall int (this: const ATL::CImage *; HDC__ *, int, int, int, int, int, int, int, int, unsigned long)
void __thiscall ATL::CImage::StretchBlt(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_dc;
  int local_d8;
  void *local_48;
  undefined4 *local_44;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_d8 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    if (local_d8 == 0) {
      local_d8 = 1;
    }
    else {
      local_d8 = local_d8 << 1;
    }
    if (local_d8 == 0) {
      local_dc = (undefined4 *)0x0;
    }
    else {
      local_dc = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_d8 * 0x1c,4,0);
    }
    puVar3 = FUN_00570330(*(undefined4 **)this,param_1,local_dc);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      *puVar3 = *param_2;
      puVar3[1] = uVar2;
      SP::GonzagoDebugUpdate(puVar3 + 2,param_2 + 2);
    }
    puVar3 = FUN_00570330(param_1,*(undefined4 **)((int)this + 4),puVar3 + 7);
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    *(undefined4 **)this = local_dc;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_dc + local_d8 * 7;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 7;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      uVar2 = *(undefined4 *)(iVar1 + -0x18);
      *puVar3 = *(undefined4 *)(iVar1 + -0x1c);
      puVar3[1] = uVar2;
      puVar3[2] = *(undefined4 *)(iVar1 + -0x14);
      FUN_0056e2d0(puVar3 + 3,(undefined4 *)(iVar1 + -0x10));
    }
    local_48 = *(void **)((int)this + 4);
    local_44 = (undefined4 *)(*(int *)((int)this + 4) + -0x1c);
    while (local_44 != param_1) {
      local_44 = local_44 + -7;
      local_48 = (void *)((int)local_48 + -0x1c);
      ATL::CImage::CreateFromGdiplusBitmap(local_48,local_44);
    }
    ATL::CImage::CreateFromGdiplusBitmap(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
  }
  return;
}

// [PDB] ATL::CImage::CreateFromGdiplusBitmap - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall HRESULT (this: ATL::CImage *; Gdiplus::Bitmap *)
// [PDB] ATL::CImage::CreateFromGdiplusBitmap - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall HRESULT (this: ATL::CImage *; Gdiplus::Bitmap *)
uint * __cdecl ATL::CImage::CreateFromGdiplusBitmap(uint *param_1,int param_2,uint *param_3)

{
  int iVar1;
  int local_8;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 2] < *param_3) {
      param_1 = param_1 + iVar1 * 2 + 2;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// [PDB] ATL::CImage::CreateFromGdiplusBitmap - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall HRESULT (this: ATL::CImage *; Gdiplus::Bitmap *)
// [PDB] ATL::CImage::CreateFromGdiplusBitmap - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall HRESULT (this: ATL::CImage *; Gdiplus::Bitmap *)
undefined4 * __cdecl ATL::CImage::CreateFromGdiplusBitmap(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *local_68;
  
  puVar1 = FUN_00570400(param_1,param_2,param_3);
  for (local_68 = param_1; local_68 != param_2; local_68 = local_68 + 7) {
    SP::cGGECameraController::Update(local_68 + 1);
  }
  return puVar1;
}

// [PDB] ATL::CImage::CreateEx - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall int (this: ATL::CImage *; int, int, int, unsigned long, const unsigned long *, unsigned long)
// [PDB] ATL::CImage::CreateEx - see headers/ATL/CImage.h
// [PDB] authentic signature: thiscall int (this: ATL::CImage *; int, int, int, unsigned long, const unsigned long *, unsigned long)
void __cdecl ATL::CImage::CreateEx(undefined4 param_1,char param_2)

{
  int local_c [2];
  
  if (param_2 == '\0') {
    SP::cGGECameraController::Update(&DAT_015e4a1c,&param_1);
  }
  else {
    SP::cGGECameraController::Update(&DAT_015e4a1c,local_c,&param_1);
  }
  return;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
undefined4 * __fastcall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(undefined4 *param_1)

{
  SP::cSPArchetypesDebugWindow::UpdateList(param_1);
  SP::cSPArchetypesDebugWindow::UpdateList(param_1 + 7);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  return param_1;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
void __thiscall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(void *this,char param_1,undefined4 *param_2,uint param_3)

{
  uint *puVar1;
  float local_18;
  uint *local_10;
  uint *local_8;
  
  local_18 = 1.0;
  if (param_1 == '\0') {
    local_18 = -1.0;
  }
  local_8 = (uint *)SP::cSPArchetypesDebugWindow::UpdateList(param_2);
  puVar1 = (uint *)SP::cSPArchetypesDebugWindow::UpdateList((int)param_2);
  for (; local_8 != puVar1; local_8 = local_8 + 3) {
    SP::cSPArchetypesDebugWindow::UpdateList(this,local_8,local_18);
  }
  SP::cSPArchetypesDebugWindow::UpdateList((undefined4 *)((int)this + 0x1c));
  local_10 = (uint *)SP::cSPArchetypesDebugWindow::UpdateList(this);
  puVar1 = (uint *)SP::cSPArchetypesDebugWindow::UpdateList((int)this);
  for (; local_10 != puVar1; local_10 = local_10 + 3) {
    SP::cSPArchetypesDebugWindow::UpdateList((void *)((int)this + 0x1c),local_10,(float)param_3 / (float)local_10[2]);
  }
  return;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
float10 __thiscall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  float10 fVar1;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_3c;
  uint local_38;
  uint local_20;
  uint local_1c;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    switch(*(undefined4 *)(param_1 + 0x54)) {
    case 0:
      fVar1 = FUN_005704c0(param_2,param_3);
      break;
    case 1:
      fVar1 = SP::cSPArchetypesDebugWindow::UpdateList(param_1,param_2,param_3);
      break;
    case 2:
      fVar1 = SP::cSPArchetypesDebugWindow::UpdateList(param_2,param_3);
      break;
    case 3:
      fVar1 = SP::cSPArchetypesDebugWindow::UpdateList(param_2,param_3);
      break;
    default:
switchD_005709ef_default:
      fVar1 = (float10)4.2949673e+09;
    }
  }
  else {
    SP::cSPArchetypesDebugWindow::UpdateList(&local_20);
    SP::cSPArchetypesDebugWindow::UpdateList(&local_3c);
    SP::cSPArchetypesDebugWindow::UpdateList(&local_20,param_2);
    SP::cSPArchetypesDebugWindow::UpdateList(&local_3c,param_3);
    SP::cSPArchetypesDebugWindow::UpdateList(&local_20,(undefined4 *)(param_1 + 0x38));
    SP::cSPArchetypesDebugWindow::UpdateList(&local_3c,(undefined4 *)(param_1 + 0x38));
    switch(*(undefined4 *)(param_1 + 0x54)) {
    case 0:
      fVar1 = FUN_005704c0(&local_20,&local_3c);
      for (local_58 = local_3c; local_58 < local_38; local_58 = local_58 + 0xc) {
      }
      SP::cSPArchetypesDebugWindow::UpdateList((int *)&local_3c);
      for (local_5c = local_20; local_5c < local_1c; local_5c = local_5c + 0xc) {
      }
      SP::cSPArchetypesDebugWindow::UpdateList((int *)&local_20);
      fVar1 = (float10)(float)fVar1;
      break;
    case 1:
      fVar1 = SP::cSPArchetypesDebugWindow::UpdateList(param_1,&local_20,&local_3c);
      for (local_60 = local_3c; local_60 < local_38; local_60 = local_60 + 0xc) {
      }
      SP::cSPArchetypesDebugWindow::UpdateList((int *)&local_3c);
      for (local_64 = local_20; local_64 < local_1c; local_64 = local_64 + 0xc) {
      }
      SP::cSPArchetypesDebugWindow::UpdateList((int *)&local_20);
      fVar1 = (float10)(float)fVar1;
      break;
    case 2:
      fVar1 = SP::cSPArchetypesDebugWindow::UpdateList(&local_20,&local_3c);
      FUN_00564470(&local_3c);
      FUN_00564470(&local_20);
      fVar1 = (float10)(float)fVar1;
      break;
    case 3:
      fVar1 = SP::cSPArchetypesDebugWindow::UpdateList(&local_20,&local_3c);
      FUN_00564470(&local_3c);
      FUN_00564470(&local_20);
      fVar1 = (float10)(float)fVar1;
      break;
    default:
      FUN_00564470(&local_3c);
      FUN_00564470(&local_20);
      goto switchD_005709ef_default;
    }
  }
  return fVar1;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
float10 __thiscall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  uint uVar2;
  int local_50;
  int local_34;
  int local_30;
  undefined4 local_2c;
  float local_28;
  uint *local_24;
  void *local_20;
  uint *local_1c;
  float local_18;
  void *local_14;
  uint *local_10;
  void *local_c;
  void *local_8;
  
  local_8 = (void *)SP::cSPArchetypesDebugWindow::UpdateList(param_2);
  local_20 = (void *)SP::cSPArchetypesDebugWindow::UpdateList(param_3);
  local_c = (void *)SP::cSPArchetypesDebugWindow::UpdateList((int)param_2);
  local_14 = (void *)SP::cSPArchetypesDebugWindow::UpdateList((int)param_3);
  local_18 = 0.0;
  local_10 = (uint *)SP::cSPArchetypesDebugWindow::UpdateList((undefined4 *)(param_1 + 0x1c));
  local_1c = (uint *)SP::cSPArchetypesDebugWindow::UpdateList(param_1 + 0x1c);
  for (; local_10 != local_1c; local_10 = local_10 + 3) {
    local_24 = local_10;
    local_28 = 0.0;
    local_2c = 0;
    if ((local_8 != local_c) && (bVar1 = SP::cSPArchetypesDebugWindow::UpdateList(local_8,local_10), bVar1)) {
      local_8 = (void *)((int)local_8 + 0xc);
    }
    if ((local_20 != local_14) && (bVar1 = SP::cSPArchetypesDebugWindow::UpdateList(local_20,local_24), bVar1)) {
      local_20 = (void *)((int)local_20 + 0xc);
    }
    ATL::CharUpperWThunk(&DAT_015e4a1c,&local_34,local_24);
    if (local_34 == local_30) {
      local_50 = DAT_015e4a20;
    }
    else {
      local_50 = local_34;
    }
    if (local_50 != DAT_015e4a20) {
      if ((local_8 == local_c) ||
         (uVar2 = SP::cSPArchetypesDebugWindow::UpdateList(local_8,(int *)local_24), (uVar2 & 0xff) == 0)) {
        if ((local_20 != local_14) &&
           (uVar2 = SP::cSPArchetypesDebugWindow::UpdateList(local_20,(int *)local_24), (uVar2 & 0xff) != 0)) {
          local_18 = *(float *)((int)local_20 + 8) * (float)local_24[2] + local_18;
        }
      }
      else {
        local_28 = *(float *)((int)local_8 + 8);
        if ((local_20 == local_14) ||
           (uVar2 = SP::cSPArchetypesDebugWindow::UpdateList(local_20,(int *)local_24), (uVar2 & 0xff) == 0)) {
          local_18 = local_28 * (float)local_24[2] + local_18;
        }
        else {
          local_18 = ABS(local_28 - *(float *)((int)local_20 + 8)) * (float)local_24[2] + local_18;
        }
      }
    }
  }
  return (float10)local_18;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
undefined4 * __fastcall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  return param_1;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
void __fastcall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(undefined4 *param_1)

{
  FUN_0050f740(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  param_1[6] = 0;
  return;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
undefined4 __fastcall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(undefined4 *param_1)

{
  return *param_1;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
undefined4 __fastcall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
void __fastcall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(int *param_1)

{
  EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_1);
  return;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
float10 __thiscall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(void *param_1,uint *param_2,float param_3)

{
  float *pfVar1;
  float10 fVar2;
  uint local_1c;
  uint local_18;
  float local_14;
  int local_10;
  char local_c;
  
  if (ABS(param_3) <= 1.5258789e-05) {
    fVar2 = (float10)0;
  }
  else {
    local_1c = *param_2;
    local_18 = param_2[1];
    local_14 = param_3;
    SP::cSPArchetypesDebugWindow::UpdateList(param_1,&local_10,&local_1c);
    pfVar1 = (float *)(local_10 + 8);
    if (local_c == '\0') {
      *pfVar1 = *pfVar1 + param_3;
    }
    *(float *)((int)param_1 + 0x18) = *(float *)((int)param_1 + 0x18) + param_3;
    fVar2 = (float10)*pfVar1;
  }
  return fVar2;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
int * __thiscall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(void *this,int *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = (uint *)FUN_00571c40(*(int *)this,*(int *)((int)this + 4),param_2);
  if ((puVar2 != *(uint **)((int)this + 4)) && (bVar1 = SP::cSPArchetypesDebugWindow::UpdateList(param_2,puVar2), !bVar1)) {
    *param_1 = (int)puVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  iVar3 = SP::cSPArchetypesDebugWindow::UpdateList(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
int __thiscall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
    }
  }
  else {
    FUN_005719f0(this,param_1,param_2);
  }
  return (((int)param_1 - iVar1) / 0xc) * 0xc + *(int *)this;
}

// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
// [PDB] SP::cSPArchetypesDebugWindow::UpdateList - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; bool8)
void __fastcall __thiscall SP::cSPArchetypesDebugWindow::UpdateList(int *param_1)

{
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}

// UNVERIFIED: имя 'cSpeciesQueryInfo_cSpeciesQueryInfo' не найдено среди распарсенных объявлений cSPArchetypesDebugWindow::cSpeciesQueryInfo (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
undefined4 __cdecl __thiscall SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo_cSpeciesQueryInfo(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x29da727);
    return uVar1;
  }
  return 0;
}

// UNVERIFIED: имя 'cSpeciesQueryInfo_cSpeciesQueryInfo' не найдено среди распарсенных объявлений cSPArchetypesDebugWindow::cSpeciesQueryInfo (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
undefined4 * __fastcall __thiscall SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo_cSpeciesQueryInfo(undefined4 *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 10) && (sVar1 != 0x10)) {
    return &DAT_015d1164;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined4 *)*param_1;
  }
  return (undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// [PDB] SP::cSPArchetypesDebugWindow::ExportData - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
// [PDB] SP::cSPArchetypesDebugWindow::ExportData - see headers/SP/cSPArchetypesDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPArchetypesDebugWindow *; void)
void __thiscall __thiscall SP::cSPArchetypesDebugWindow::ExportData(void *this,int param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x3c4) != 0) {
    uVar1 = SP::GetDefaultValue_unsigned_int_89736960(*(int *)((int)this + 0x3c4));
    if ((char)uVar1 != '\0') {
      if ((*(int *)((int)this + 0x78) != 0) && (param_1 != *(int *)((int)this + 0x44))) {
        *(int *)((int)this + 0x44) = param_1;
      }
      if (param_1 == 0) {
        iVar3 = 0x2671afcc;
        pvVar2 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(pvVar2,iVar3);
        *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) + 0x60;
      }
      else {
        if (param_1 == 1) {
          iVar3 = 0x7f4de3ba;
          pvVar2 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(pvVar2,iVar3);
          *(uint *)((int)this + 0x3c) = (*(uint *)((int)this + 0x3c) & 0xffffffbf) + 0x20;
          return;
        }
        if (param_1 == 2) {
          iVar3 = 0x33c35a06;
          pvVar2 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(pvVar2,iVar3);
          *(uint *)((int)this + 0x3c) = (*(uint *)((int)this + 0x3c) & 0xffffffdf) + 0x40;
          return;
        }
      }
    }
  }
  return;
}

