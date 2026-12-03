// [PDB] SP::tGGELerpVector3::Update - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; unsigned int, float)
// [PDB] SP::tGGELerpVector3::Update - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; unsigned int, float)
int __fastcall __thiscall SP::tGGELerpVector3::Update(int param_1)

{
  return param_1 + 0x2c;
}

// [PDB] SP::tGGELerpVector3::Update - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; unsigned int, float)
// [PDB] SP::tGGELerpVector3::Update - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; unsigned int, float)
int __fastcall __thiscall SP::tGGELerpVector3::Update(int param_1)

{
  return param_1 + 0x38;
}

// [PDB] SP::tGGELerpVector3::Update - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; unsigned int, float)
// [PDB] SP::tGGELerpVector3::Update - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; unsigned int, float)
int __fastcall __thiscall SP::tGGELerpVector3::Update(int param_1)

{
  return param_1 + 0x40;
}

// [PDB] SP::tGGELerpVector3::Update - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; unsigned int, float)
// [PDB] SP::tGGELerpVector3::Update - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; unsigned int, float)
int __fastcall __thiscall SP::tGGELerpVector3::Update(int param_1)

{
  return param_1 + 0x48;
}

// [PDB] SP::tGGELerpVector3::Update - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; unsigned int, float)
// [PDB] SP::tGGELerpVector3::Update - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; unsigned int, float)
int __fastcall __thiscall SP::tGGELerpVector3::Update(int param_1)

{
  return param_1 + 0x50;
}

// [PDB] SP::cGGECameraController::LoadFromStream - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; EA::IO::IStream *)
// [PDB] SP::cGGECameraController::LoadFromStream - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; EA::IO::IStream *)
undefined1 __fastcall __thiscall SP::cGGECameraController::LoadFromStream(int param_1)

{
  return *(undefined1 *)(param_1 + 0x74);
}

// [PDB] SP::cGGECameraController::GetAudioAnchorPosition - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall const cSPVector3 (this: SP::cGGECameraController *; void)
// [PDB] SP::cGGECameraController::GetAudioAnchorPosition - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall const cSPVector3 (this: SP::cGGECameraController *; void)
undefined4 __thiscall __thiscall SP::cGGECameraController::GetAudioAnchorPosition(void *this,uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < (uint)(*(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 4)) {
    uVar1 = *(undefined4 *)(param_1 * 0x10 + *(int *)((int)this + 0xac));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// [PDB] SP::cGGECameraController::OnMouseDown - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; unsigned int, float, float, unsigned int)
// [PDB] SP::cGGECameraController::OnMouseDown - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; unsigned int, float, float, unsigned int)
int __fastcall __thiscall SP::cGGECameraController::OnMouseDown(int param_1)

{
  return *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2;
}

// [PDB] SP::cGGECameraController::OnMouseDown - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; unsigned int, float, float, unsigned int)
// [PDB] SP::cGGECameraController::OnMouseDown - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; unsigned int, float, float, unsigned int)
undefined4 __thiscall __thiscall SP::cGGECameraController::OnMouseDown(void *this,uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < (uint)(*(int *)((int)this + 0xc4) - *(int *)((int)this + 0xc0) >> 2)) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0xc0) + param_1 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
undefined1 __thiscall __thiscall SP::cGGECameraController::ConfigUpdated(void *this,byte *param_1)

{
  longlong lVar1;
  undefined1 local_18;
  
  lVar1 = anonymous_namespace_::PreLoad(param_1);
  *(longlong *)((int)this + 0x18) = lVar1;
  if (((*(uint *)((int)this + 0x18) & *(uint *)((int)this + 0x1c)) == 0xffffffff) ||
     (*(int *)((int)this + 0x18) == 0 && *(int *)((int)this + 0x1c) == 0)) {
    local_18 = 0;
  }
  else {
    local_18 = 1;
  }
  return local_18;
}

// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
undefined4 __thiscall __thiscall SP::cGGECameraController::ConfigUpdated(void *this,short *param_1)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *local_6c;
  short *local_28;
  int local_20;
  int local_1c;
  undefined4 local_18;
  short *local_10;
  short *local_c;
  short *local_8;
  
  local_10 = param_1;
  local_6c = param_1;
  do {
    sVar1 = *local_6c;
    local_6c = local_6c + 1;
  } while (sVar1 != 0);
  psVar2 = param_1 + ((int)local_6c - (int)(param_1 + 1) >> 1);
  local_c = psVar2;
  do {
    local_28 = local_10;
    while ((psVar3 = psVar2, local_28 != local_c && (psVar3 = local_28, *local_28 != 0x2c))) {
      psVar2 = local_28 + 1;
      local_28 = psVar2;
    }
    local_8 = local_28;
    if (local_28 != local_10) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_00423820(&local_20,local_10,(int)local_28);
      SP::cGGECameraController::Update(&local_20);
      SP::cGGECameraController::Update(&local_20);
      SP::cCivilization::UpdateExpansionCity(&local_20);
      if (local_20 != local_1c) {
        SP::cGGECameraController::Update((void *)((int)this + 0xac),&local_20);
      }
      psVar3 = (short *)FUN_004237d0(&local_20);
    }
    psVar2 = local_8 + 1;
  } while ((local_8 != local_c) && (psVar3 = psVar2, local_10 = psVar2, psVar2 != local_c));
  return CONCAT31((int3)((uint)psVar3 >> 8),1);
}

// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
void __thiscall __thiscall SP::cGGECameraController::ConfigUpdated(void *this,void *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  short *local_18;
  undefined4 *local_8;
  
  puVar1 = *(undefined4 **)((int)this + 0xb0);
  bVar2 = true;
  for (local_8 = *(undefined4 **)((int)this + 0xac); local_8 != puVar1; local_8 = local_8 + 4) {
    if (!bVar2) {
      for (local_18 = &DAT_013f027c; *local_18 != 0; local_18 = local_18 + 1) {
      }
      FUN_00429580(param_1,&DAT_013f027c,&DAT_013f027c + ((int)(local_18 + -0x9f813e) >> 1));
    }
    FUN_00429580(param_1,(undefined2 *)*local_8,(undefined2 *)local_8[1]);
    bVar2 = false;
  }
  return;
}

// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
undefined1 __thiscall __thiscall SP::cGGECameraController::ConfigUpdated(void *this,undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  undefined8 uVar4;
  char *local_e8;
  undefined1 local_e4;
  uint *local_cc;
  int local_b0 [2];
  uint *local_a8;
  uint *local_a4;
  undefined4 *local_a0;
  undefined4 *local_94;
  int local_90;
  int local_8c;
  int local_88;
  char *local_7c;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  int local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  int local_54;
  byte *local_50;
  int local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_5;
  
  local_5 = 0;
  if (param_2 != (undefined4 *)0x0) {
    local_50 = (byte *)*param_2;
    cVar2 = SP::cGGECameraController::ConfigUpdated(this,local_50);
    if (cVar2 != '\0') {
      *(undefined4 *)((int)this + 0x20) = *param_1;
      *(undefined4 *)((int)this + 0x24) = param_1[1];
      *(undefined4 *)((int)this + 0x28) = param_1[2];
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      *(undefined4 *)((int)this + 0x2c) = 0;
      *(undefined4 *)((int)this + 0x30) = 0;
      *(undefined4 *)((int)this + 0x34) = 0;
      *(undefined4 *)((int)this + 0x38) = param_2[0xe];
      *(undefined4 *)((int)this + 0x3c) = param_2[0xf];
      *(undefined4 *)((int)this + 0x40) = param_2[0x16];
      *(undefined4 *)((int)this + 0x44) = param_2[0x17];
      local_28 = *param_1;
      local_20 = param_1[2];
      local_24 = 0x30bdee3;
      *(undefined4 *)((int)this + 8) = local_28;
      *(undefined4 *)((int)this + 0xc) = 0x30bdee3;
      *(undefined4 *)((int)this + 0x10) = local_20;
      *(undefined4 *)((int)this + 0x48) = param_2[10];
      *(undefined4 *)((int)this + 0x4c) = param_2[0xb];
      SP::cSPUISpace::HideBakeTimeSplash(&local_14,1);
      *(undefined4 *)((int)this + 0x50) = local_14;
      *(undefined4 *)((int)this + 0x54) = local_10;
      local_18 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      local_54 = param_2[0x29];
      local_5c = (undefined4 *)(local_54 + 8);
      local_58 = (undefined4 *)((int)this + 0x58);
      if (local_5c != local_58) {
        FUN_00423650(local_58,(void *)*local_5c,*(undefined2 **)(local_54 + 0xc));
      }
      local_60 = param_2[0x29];
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(local_60 + 0x18);
      *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(local_60 + 0x1c);
      piVar3 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
      uVar4 = (**(code **)(*piVar3 + 0x40))();
      if ((*(int *)((int)this + 0x68) == (int)uVar4) &&
         (*(int *)((int)this + 0x6c) == (int)((ulonglong)uVar4 >> 0x20))) {
        local_e4 = 1;
      }
      else {
        local_e4 = 0;
      }
      *(undefined1 *)((int)this + 0x74) = local_e4;
      *(undefined4 *)((int)this + 0x70) = 0xffffffff;
      local_68 = param_2 + 6;
      local_64 = (undefined4 *)((int)this + 0x78);
      if (local_68 != local_64) {
        FUN_00423650(local_64,(void *)*local_68,(undefined2 *)param_2[7]);
      }
      local_70 = param_2 + 0x34;
      local_6c = (undefined4 *)((int)this + 0x88);
      if (local_70 != local_6c) {
        FUN_00423650(local_6c,(void *)*local_70,(undefined2 *)param_2[0x35]);
      }
      if (*param_3 != param_3[1]) {
        FUN_00553cc0((void *)((int)this + 0x98),param_3);
      }
      if (*(char *)(param_2 + 0x44) != '\0') {
        local_7c = "tag:spore.com,2006:AssembledContent";
        local_48[0] = 0;
        local_48[1] = 0;
        local_48[2] = 0;
        local_e8 = "tag:spore.com,2006:AssembledContent";
        pcVar1 = local_e8;
        do {
          local_e8 = pcVar1;
          pcVar1 = local_e8 + 1;
        } while (*local_e8 != '\0');
        SP::cCastingManager::RecordPersistance(local_48,"tag:spore.com,2006:AssembledContent",(int)local_e8);
        FUN_00553cc0((void *)((int)this + 0x98),local_48);
        if (1 < local_48[2] - local_48[0]) {
          local_90 = local_48[2] - local_48[0];
          local_8c = local_48[0];
          if (local_48[0] != 0) {
            local_88 = local_48[0];
            SP::cMeshSimplifier::Simplify(local_48[0]);
          }
        }
      }
      local_94 = (undefined4 *)((int)this + 0xac);
      SP::LivingUniverse(local_94,(int *)*local_94,*(int **)((int)this + 0xb0));
      local_2c = (int *)param_2[0x39];
      for (local_1c = (int *)param_2[0x38]; local_1c != local_2c; local_1c = local_1c + 4) {
        SP::cGGECameraController::Update((void *)((int)this + 0xac),local_1c);
      }
      local_a0 = (undefined4 *)((int)this + 0xc0);
      FUN_004769b0(local_a0,(void *)*local_a0,*(void **)((int)this + 0xc4));
      local_a4 = (uint *)param_2[0x3f];
      local_cc = (uint *)param_2[0x3e];
      local_a8 = local_cc;
      for (; local_cc != local_a4; local_cc = local_cc + 1) {
        SP::cGGECameraController::Update((void *)((int)this + 0xc0),local_b0,local_cc);
      }
      local_5 = 1;
    }
  }
  return local_5;
}

// [PDB] SP::cGGECameraController::cGGECameraController - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; SP::cPropertyList *)
// [PDB] SP::cGGECameraController::cGGECameraController - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; SP::cPropertyList *)
void __thiscall __thiscall SP::cGGECameraController::cGGECameraController(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x38) = param_1;
  *(undefined4 *)((int)this + 0x3c) = param_2;
  return;
}

// [PDB] SP::cGGECameraController::cGGECameraController - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; SP::cPropertyList *)
// [PDB] SP::cGGECameraController::cGGECameraController - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; SP::cPropertyList *)
void __thiscall __thiscall SP::cGGECameraController::cGGECameraController(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x40) = param_1;
  *(undefined4 *)((int)this + 0x44) = param_2;
  return;
}

// [PDB] SP::cGGECameraController::UpdateCamera - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; SP::cGGECameraController::tCameraMode, float, float)
// [PDB] SP::cGGECameraController::UpdateCamera - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; SP::cGGECameraController::tCameraMode, float, float)
undefined1 __cdecl __thiscall SP::cGGECameraController::UpdateCamera(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined1 in_stack_ffffffe6;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = param_1[2];
  local_14 = *param_1;
  local_10 = 0x30bdee3;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar3 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar3 + 4))();
  }
  cVar1 = (**(code **)(*piVar2 + 0xc))(&local_14,&local_8,0,0,0,0);
  if ((cVar1 == '\0') || (piVar3 = (int *)FUN_00421f60((int *)&local_8), piVar3 == (int *)0x0)) {
    in_stack_ffffffe6 = 0;
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  else {
    (**(code **)*piVar3)();
    local_18 = piVar3;
    if (param_2 != (undefined4 *)0x0) {
      local_18 = (int *)0x0;
      *param_2 = piVar3;
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))();
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  return in_stack_ffffffe6;
}

// [PDB] SP::cGGECameraController::UpdateCamera - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; SP::cGGECameraController::tCameraMode, float, float)
// [PDB] SP::cGGECameraController::UpdateCamera - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; SP::cGGECameraController::tCameraMode, float, float)
undefined4 __cdecl __thiscall SP::cGGECameraController::UpdateCamera(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *this;
  undefined4 local_34;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_1[2];
  local_10 = *param_1;
  local_c = 0x30bdee3;
  local_14 = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  (**(code **)(*piVar2 + 0xc))(&local_10,&local_14,0,0,0,0);
  iVar3 = SP::cGGECameraController::Update(this,local_14);
  if (iVar3 == 0) {
    local_34 = 0;
  }
  else {
    local_34 = FUN_00414e10(iVar3);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
  }
  return local_34;
}

// [PDB] SP::cGGECameraController::UpdateCamera - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; SP::cGGECameraController::tCameraMode, float, float)
// [PDB] SP::cGGECameraController::UpdateCamera - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; SP::cGGECameraController::tCameraMode, float, float)
void * __fastcall __thiscall SP::cGGECameraController::UpdateCamera(void *param_1)

{
  SP::cGGECameraController::GetCameraToWorldTransform(param_1,0);
  return param_1;
}

// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
void __thiscall __thiscall SP::cGGECameraController::GetCameraToWorldTransform(void *this,uint param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_1 < uVar1) {
    FUN_0042e2f0(this,(void *)(*(int *)this + param_1 * 2),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    FUN_0042d2e0(this,param_1 - uVar1,param_2);
  }
  return;
}

// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
void __fastcall __thiscall SP::cGGECameraController::GetCameraToWorldTransform(int param_1)

{
  FUN_005543a0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}

// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
undefined4 * __thiscall __thiscall SP::cGGECameraController::GetCameraToWorldTransform(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 *local_48;
  uint *local_28;
  undefined4 local_24 [2];
  undefined4 local_1c [4];
  uint *local_c;
  
  local_28 = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0055294e:
      if (local_c == (uint *)0x0) {
        local_48 = local_24;
      }
      else {
        local_48 = local_1c;
      }
      uVar1 = local_48[1];
      *param_1 = *local_48;
      param_1[1] = uVar1;
      return param_1;
    }
    if ((*param_2 == *local_28) && (param_2[1] == local_28[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_0055294e;
    }
    local_28 = (uint *)local_28[6];
  } while( true );
}

// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
undefined4 * __thiscall __thiscall SP::cGGECameraController::GetCameraToWorldTransform(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 *local_50;
  uint *local_28;
  undefined4 local_24 [2];
  undefined4 local_1c [4];
  uint *local_c;
  
  local_28 = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_00552a5e:
      if (local_c == (uint *)0x0) {
        local_50 = local_24;
      }
      else {
        local_50 = local_1c;
      }
      uVar1 = local_50[1];
      *param_1 = *local_50;
      param_1[1] = uVar1;
      return param_1;
    }
    if ((*param_2 == *local_28) && (param_2[1] == local_28[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_00552a5e;
    }
    local_28 = (uint *)local_28[6];
  } while( true );
}

// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
int * __thiscall __thiscall SP::cGGECameraController::GetCameraToWorldTransform(void *this,int *param_1,int param_2,int *param_3)

{
  int local_18;
  int local_10;
  int *local_c;
  int local_8;
  
  local_c = param_3;
  local_10 = *(int *)(param_2 + 0x18);
  while (local_10 == 0) {
    local_c = local_c + 1;
    local_10 = *local_c;
  }
  local_8 = *param_3;
  if (local_8 == param_2) {
    *param_3 = *(int *)(local_8 + 0x18);
  }
  else {
    for (local_18 = *(int *)(local_8 + 0x18); local_18 != param_2;
        local_18 = *(int *)(local_18 + 0x18)) {
      local_8 = local_18;
    }
    *(undefined4 *)(local_8 + 0x18) = *(undefined4 *)(local_18 + 0x18);
  }
  SP::cMeshSimplifier::Simplify(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  *param_1 = local_10;
  param_1[1] = (int)local_c;
  return param_1;
}

// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
undefined4 * __thiscall __thiscall SP::cGGECameraController::GetCameraToWorldTransform(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  bool bVar2;
  uint *local_3c;
  char local_20 [4];
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  uint local_8;
  
  local_10 = param_2;
  local_14 = *param_2;
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_00552d94:
      if (local_c == (uint *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = SP::cGGECameraController::Update(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_005542d0(this,local_1c);
        }
        local_18[6] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if ((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_00552d94;
    }
    local_3c = (uint *)local_3c[6];
  } while( true );
}

// [PDB] SP::cGGECameraController::OnMouseMove - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; float, float, unsigned int)
// [PDB] SP::cGGECameraController::OnMouseMove - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; float, float, unsigned int)
void __fastcall __thiscall SP::cGGECameraController::OnMouseMove(int *param_1)

{
  void *pvVar1;
  void *local_14;
  
  pvVar1 = (void *)param_1[1];
  for (local_14 = (void *)*param_1; local_14 < pvVar1; local_14 = (void *)((int)local_14 + 0x10)) {
    FUN_00429410(local_14,0);
  }
  SP::Adjectives(param_1);
  return;
}

// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
void __thiscall __thiscall SP::cGGECameraController::Update(void *this,uint param_1)

{
  undefined *local_14;
  undefined *local_10;
  undefined2 *local_c;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    local_14 = &_Src_01667bac;
    local_10 = &_Src_01667bac;
    local_c = &DAT_01667bae;
    FUN_00555540(this,*(void ***)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),&local_14);
    FUN_004237d0((int *)&local_14);
  }
  else {
    SP::LivingUniverse(this,(int *)(param_1 * 0x10 + *(int *)this),*(int **)((int)this + 4));
  }
  return;
}

// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
void __thiscall __thiscall SP::cGGECameraController::Update(void *this,int *param_1)

{
  undefined4 *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    if (this_00 != (undefined4 *)0x0) {
      *this_00 = 0;
      this_00[1] = 0;
      this_00[2] = 0;
      FUN_00423820(this_00,(void *)*param_1,param_1[1]);
    }
  }
  else {
    FUN_00554c30(this,*(int **)((int)this + 4),param_1);
  }
  return;
}

// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
void __fastcall __thiscall SP::cGGECameraController::Update(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 4) {
  }
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}

// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
bool __thiscall __thiscall SP::cGGECameraController::Update(void *this,uint *param_1)

{
  bool bVar1;
  void *local_10;
  void *local_c;
  void *local_8;
  
  ATL::CharUpperWThunk(this,&local_10,param_1);
  if (local_10 == local_c) {
    local_8 = *(void **)((int)this + 4);
  }
  else {
    local_8 = local_10;
  }
  bVar1 = local_8 != *(void **)((int)this + 4);
  if (bVar1) {
    eastl::vector_EA::AutoRefCount_SP::cSPGameDataUFO_eastl::sp_vector_allocator_::push_back(this,local_8);
  }
  return bVar1;
}

// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
undefined4 __thiscall __thiscall SP::cGGECameraController::Update(void *this,int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x30bdee3,this);
  }
  return uVar1;
}

// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
void __fastcall __thiscall SP::cGGECameraController::Update(void *param_1)

{
  uint uVar1;
  short *local_10;
  short local_c [4];
  
  local_c[0] = 0x20;
  local_c[1] = 9;
  local_c[2] = 0;
  for (local_10 = local_c; *local_10 != 0; local_10 = local_10 + 1) {
  }
  uVar1 = eastl::copy_backward_generic_iterator_0_0_::do_copy_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(param_1,local_c,0,(int)local_10 - (int)local_c >> 1);
  FUN_004228e0(param_1,0,uVar1);
  return;
}

// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
void __fastcall __thiscall SP::cGGECameraController::Update(void *param_1)

{
  int iVar1;
  uint uVar2;
  short *local_10;
  short local_c [4];
  
  local_c[0] = 0x20;
  local_c[1] = 9;
  local_c[2] = 0;
  for (local_10 = local_c; *local_10 != 0; local_10 = local_10 + 1) {
  }
  uVar2 = 0xffffffff;
  iVar1 = SP::cGameViewManager::HandleMessage(param_1,local_c,0xffffffff,(int)local_10 - (int)local_c >> 1);
  FUN_004228e0(param_1,iVar1 + 1,uVar2);
  return;
}

// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
undefined4 * __thiscall __thiscall SP::cGGECameraController::Update(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x20,8,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
  }
  puVar1[6] = 0;
  return puVar1;
}

