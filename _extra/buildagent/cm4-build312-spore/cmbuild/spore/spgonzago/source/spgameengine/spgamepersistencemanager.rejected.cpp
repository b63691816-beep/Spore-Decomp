// [PDB] SP::tGameSnapshot::~tGameSnapshot - see headers/SP/tGameSnapshot.h
// [PDB] authentic signature: thiscall void (this: SP::tGameSnapshot *; void)
// [PDB] SP::tGameSnapshot::~tGameSnapshot - see headers/SP/tGameSnapshot.h
// [PDB] authentic signature: thiscall void (this: SP::tGameSnapshot *; void)
void __thiscall __thiscall SP::tGameSnapshot::_tGameSnapshot(void *this,uint *param_1)

{
  uint uVar1;
  uint local_98;
  uint local_18;
  uint local_14;
  
  if (((*(int *)this == 0) || (*(int *)(*(int *)this + -4) != 0)) &&
     ((*param_1 == 0 || (*(int *)(*param_1 - 4) != 0)))) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    FUN_00526a90(&local_18,this);
    EA::AutoRefCount_SP::cPlanet_::AsPPTypeParam(this,param_1);
    EA::AutoRefCount_SP::cPlanet_::AsPPTypeParam(param_1,&local_18);
    for (local_98 = local_18; local_98 < local_14; local_98 = local_98 + 0x1c) {
    }
    FUN_005141b0((int *)&local_18);
  }
  return;
}

// [PDB] SP::cGamePersistenceManager::StartNewGame - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const SP::cGameInfo *)
// [PDB] SP::cGamePersistenceManager::StartNewGame - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const SP::cGameInfo *)
void * __cdecl __thiscall SP::cGamePersistenceManager::StartNewGame(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_48;
  void *local_34;
  undefined4 *local_30;
  
  local_34 = param_3;
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 0xe) {
    if (local_34 != (void *)0x0) {
      FUN_00527440(local_34,local_30);
    }
    local_34 = (void *)((int)local_34 + 0x38);
  }
  for (local_48 = param_1; local_48 != param_2; local_48 = local_48 + 0xe) {
    EA::UTFWin::IModalWindowCallback::_IModalWindowCallback((int)local_48);
  }
  return local_34;
}

// [PDB] SP::cGamePersistenceManager::SaveTestGame - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
// [PDB] SP::cGamePersistenceManager::SaveTestGame - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
void * __cdecl __thiscall SP::cGamePersistenceManager::SaveTestGame(void *param_1,int param_2,void *param_3)

{
  void *pvVar1;
  
  pvVar1 = memcpy(param_3,param_1,param_2 - (int)param_1);
  return (void *)((int)pvVar1 + ((param_2 - (int)param_1) / 0x18) * 0x18);
}

// [PDB] SP::cGamePersistenceManager::InitGonzagoSubsystem - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; void)
// [PDB] SP::cGamePersistenceManager::InitGonzagoSubsystem - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; void)
uint * __thiscall __thiscall SP::cGamePersistenceManager::InitGonzagoSubsystem(void *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *local_a8;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) >> 6;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 6) < uVar3) {
      pvVar4 = SP::cGamePersistenceManager::LoadGameNouns(this,uVar3,(undefined1 *)*param_1,(undefined1 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x40
          ) {
      }
      iVar6 = *(int *)this;
      if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar6);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = uVar3 * 0x40 + *(int *)this;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 6) < uVar3) {
      local_50 = *(undefined4 **)this;
      iVar6 = *(int *)((int)this + 4);
      iVar1 = *(int *)this;
      uVar2 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)((iVar6 - iVar1 >> 6) * 0x40 + uVar2);
          local_4c = local_4c + 0x10) {
        puVar7 = local_4c;
        puVar8 = local_50;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        local_50 = local_50 + 0x10;
      }
      SP::cGamePersistenceManager::CheckFileVersion((undefined1 *)((*(int *)((int)this + 4) - *(int *)this >> 6) * 0x40 + *param_1),
                   (undefined1 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar7 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar7; local_94 = local_94 + 0x10) {
        puVar8 = local_94;
        puVar9 = local_98;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        local_98 = local_98 + 0x10;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4);
          local_a8 = local_a8 + 0x10) {
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x40 + *(int *)this;
  }
  return this;
}

// [PDB] SP::cGamePersistenceManager::CheckFileVersion - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePersistenceManager *; const wchar_t *, unsigned int *, unsigned int *)
// [PDB] SP::cGamePersistenceManager::CheckFileVersion - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePersistenceManager *; const wchar_t *, unsigned int *, unsigned int *)
void * __cdecl __thiscall SP::cGamePersistenceManager::CheckFileVersion(undefined1 *param_1,undefined1 *param_2,void *param_3)

{
  undefined1 *local_60;
  void *local_1c;
  
  local_1c = param_3;
  for (local_60 = param_1; local_60 != param_2; local_60 = local_60 + 0x40) {
    if (local_1c != (void *)0x0) {
      FUN_00528610(local_1c,local_60);
    }
    local_1c = (void *)((int)local_1c + 0x40);
  }
  return local_1c;
}

// [PDB] SP::cGamePersistenceManager::LoadGameNouns - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
// [PDB] SP::cGamePersistenceManager::LoadGameNouns - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
void * __thiscall __thiscall SP::cGamePersistenceManager::LoadGameNouns(void *this,int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 local_70;
  
  if (param_1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    local_70 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 6,4,0);
  }
  SP::cGamePersistenceManager::CheckFileVersion(param_2,param_3,local_70);
  return local_70;
}

// [PDB] SP::cGamePersistenceManager::LoadGameNouns - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
// [PDB] SP::cGamePersistenceManager::LoadGameNouns - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
void __cdecl __thiscall SP::cGamePersistenceManager::LoadGameNouns(void *param_1,int param_2,undefined4 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00527440(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  return;
}

// [PDB] SP::cGamePersistenceManager::LoadGameNouns - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
// [PDB] SP::cGamePersistenceManager::LoadGameNouns - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
void __cdecl __thiscall SP::cGamePersistenceManager::LoadGameNouns(void *param_1,int param_2,undefined1 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00528610(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x40);
  }
  return;
}

// [PDB] SP::cGamePersistenceManager::LoadGame - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
// [PDB] SP::cGamePersistenceManager::LoadGame - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePersistenceManager *; const wchar_t *)
void __fastcall __thiscall SP::cGamePersistenceManager::LoadGame(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)SP::cBuildingCityHall::Write();
  (**(code **)(*piVar1 + 0x14))(param_1[0x14],param_1[0x15]);
  SP::cMeshSimplifier::Simplify(*param_1);
  return;
}

// [PDB] SP::cGamePersistenceManager::LoadGameSnapshot - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePersistenceManager *; void)
// [PDB] SP::cGamePersistenceManager::LoadGameSnapshot - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePersistenceManager *; void)
void __thiscall __thiscall SP::cGamePersistenceManager::LoadGameSnapshot(void *this,char param_1,char param_2,char param_3,char param_4)

{
  *(uint *)((int)this + 8) =
       (uint)(param_1 != '\0') | -(uint)(param_2 != '\0') & 2 | -(uint)(param_3 != '\0') & 4 |
       -(uint)(param_4 != '\0') & 8;
  return;
}

// [PDB] SP::cGamePersistenceManager::LoadGameSnapshot - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePersistenceManager *; void)
// [PDB] SP::cGamePersistenceManager::LoadGameSnapshot - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePersistenceManager *; void)
void __thiscall __thiscall SP::cGamePersistenceManager::LoadGameSnapshot(void *this,undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  SP::cGamePersistenceManager::LoadGameSnapshot(0xa8,*(uint *)((int)this + 8) & DAT_015dea68);
  local_14 = *param_1;
  local_10 = param_1[1];
  local_c = param_1[2];
  local_8 = param_2;
  FUN_011f3d40(*(void **)this,&local_14,1);
  return;
}

// [PDB] SP::cGamePersistenceManager::LoadGameSnapshot - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePersistenceManager *; void)
// [PDB] SP::cGamePersistenceManager::LoadGameSnapshot - see headers/SP/cGamePersistenceManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGamePersistenceManager *; void)
void __cdecl __thiscall SP::cGamePersistenceManager::LoadGameSnapshot(int param_1,undefined4 param_2)

{
  (&DAT_016fa38c)[param_1 + -7 >> 5] =
       1 << ((char)param_1 - 7U & 0x1f) | (&DAT_016fa38c)[param_1 + -7 >> 5];
  *(undefined4 *)(&DAT_016f91e0 + param_1 * 4) = param_2;
  return;
}

