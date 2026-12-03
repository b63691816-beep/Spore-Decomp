// [PDB] SP::cMissionRequisite::Write - see headers/SP/cMissionRequisite.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cMissionRequisite *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cMissionRequisite::Write - see headers/SP/cMissionRequisite.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cMissionRequisite *; SP::cIObjectDatabaseOStream *)
int __thiscall __thiscall SP::cMissionRequisite::Write(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 8))
                      (param_1 * 0x14,0,*(undefined4 *)((int)this + 0x10));
  }
  SP::cEmpireLayer::DrawLayer(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// [PDB] SP::cMissionRequisite::Read - see headers/SP/cMissionRequisite.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cMissionRequisite *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cMissionRequisite::Read - see headers/SP/cMissionRequisite.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cMissionRequisite *; SP::cIObjectDatabaseIStream *)
undefined4 * __cdecl __thiscall SP::cMissionRequisite::Read(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_008888b0(param_3,(void *)*param_1,(int *)param_1[1]);
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cSPMissionManager::GetMissionReqConditions - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall eastl::bitset<1> (this: const SP::cSPMissionManager *; void)
// [PDB] SP::cSPMissionManager::GetMissionReqConditions - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall eastl::bitset<1> (this: const SP::cSPMissionManager *; void)
void __thiscall __thiscall SP::cSPMissionManager::GetMissionReqConditions(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *this_00;
  uint uVar6;
  uint unaff_EBP;
  char unaff_SI;
  undefined4 *local_8;
  undefined4 *puStack_4;
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),(undefined1 *)&local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                                  (0x1c,0,*(undefined4 *)((int)this + 0x20));
      if (this_00 != (void *)0x0) {
        FUN_00889400(this_00,puStack_4);
      }
      *(undefined4 *)((int)this_00 + 0x18) = 0;
      if (unaff_SI != '\0') {
        uVar6 = uVar3 % unaff_EBP;
        FUN_00888500(this,unaff_EBP);
      }
      iVar2 = uVar6 * 4;
      *(undefined4 *)((int)this_00 + 0x18) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *local_8 = this_00;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[6];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}

// [PDB] SP::cSPMissionManager::GetNextAvailableTutorialMission - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionID(this: const SP::cSPMissionManager *; void)
// [PDB] SP::cSPMissionManager::GetNextAvailableTutorialMission - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionID(this: const SP::cSPMissionManager *; void)
undefined4 * __thiscall __thiscall SP::cSPMissionManager::GetNextAvailableTutorialMission(void *this,int param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01427eb0;
  if (param_1 == 0) {
    param_1 = eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::resize();
  }
  *(int *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0x40000000;
  *(int *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x14) = 1;
  *(undefined4 **)((int)this + 0x10) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  iVar1 = (int)this + 0x48;
  *(int *)((int)this + 0x40) = iVar1;
  *(int *)((int)this + 0x34) = iVar1;
  *(int *)((int)this + 0x30) = iVar1;
  *(int *)((int)this + 0x38) = (int)this + 0x50;
  *(undefined4 *)((int)this + 0x50) = 2;
  *(undefined4 *)((int)this + 0x54) = 0x200;
  *(undefined4 *)((int)this + 0x58) = 3;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined1 *)((int)this + 0x160) = 0;
  *(undefined1 *)((int)this + 0x161) = 0;
  *(undefined1 *)((int)this + 0x162) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x168));
  LOCK();
  *(undefined4 *)((int)this + 0x188) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 0x68) = 0xc;
  *(undefined4 *)((int)this + 0x6c) = 0xc;
  *(undefined4 *)((int)this + 0x70) = 0x10;
  *(undefined4 *)((int)this + 0x74) = 0x10;
  *(undefined4 *)((int)this + 0x78) = 0x14;
  *(undefined4 *)((int)this + 0x7c) = 0x14;
  *(undefined4 *)((int)this + 0x60) = 4;
  *(undefined4 *)((int)this + 100) = 8;
  *(undefined4 *)((int)this + 0x5c) = 8;
  return this;
}

// [PDB] SP::cSPMissionManager::UpdateRecentMissionsList - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionManager *; void)
// [PDB] SP::cSPMissionManager::UpdateRecentMissionsList - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionManager *; void)
undefined4 __thiscall __thiscall SP::cSPMissionManager::UpdateRecentMissionsList(void *this,wchar_t *param_1)

{
  int iVar1;
  
  if ((((*(float *)((int)this + 0x40) == *(float *)(param_1 + 0x20)) &&
       (*(int *)((int)this + 0x44) == *(int *)(param_1 + 0x22))) &&
      (*(float *)((int)this + 0x48) == *(float *)(param_1 + 0x24))) &&
     (*(int *)((int)this + 0x58) == *(int *)(param_1 + 0x2c))) {
    iVar1 = _wcsicmp(this,param_1);
    if ((iVar1 == 0) && (*(int *)((int)this + 0x5c) == *(int *)(param_1 + 0x2e))) {
      return 1;
    }
  }
  return 0;
}

// [PDB] SP::cSPMissionManager::ConsiderTracking - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionManager *; SP::cSPMission *)
// [PDB] SP::cSPMissionManager::ConsiderTracking - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionManager *; SP::cSPMission *)
int __fastcall __thiscall SP::cSPMissionManager::ConsiderTracking(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x20);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// [PDB] SP::cSPMissionManager::InitForGame - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionManager *; void)
// [PDB] SP::cSPMissionManager::InitForGame - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionManager *; void)
undefined4 * __thiscall __thiscall SP::cSPMissionManager::InitForGame(void *this,int param_1)

{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x4cc) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),"EASTL",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// [PDB] SP::cSPMissionManager::GetMissionWeightForEmpire - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall int (this: SP::cSPMissionManager *; SP::eMissionID, SP::cEmpire *)
// [PDB] SP::cSPMissionManager::GetMissionWeightForEmpire - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall int (this: SP::cSPMissionManager *; SP::eMissionID, SP::cEmpire *)
void __thiscall __thiscall SP::cSPMissionManager::GetMissionWeightForEmpire(void *this,uint param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  
  puVar3 = FUN_0088bc90(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar6 = (ushort *)*puVar2;
        uVar4 = 0x811c9dc5;
        uVar1 = *puVar6;
        while (uVar1 != 0) {
          puVar6 = puVar6 + 1;
          uVar4 = uVar4 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar6;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar2[8];
        puVar2[8] = puVar3[uVar4 % param_1];
        puVar3[uVar4 % param_1] = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    SP::cMeshSimplifier::Simplify((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// [PDB] SP::cSPMissionManager::GetMissionWeightForEmpire - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall int (this: SP::cSPMissionManager *; SP::eMissionID, SP::cEmpire *)
// [PDB] SP::cSPMissionManager::GetMissionWeightForEmpire - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall int (this: SP::cSPMissionManager *; SP::eMissionID, SP::cEmpire *)
undefined4 * __thiscall SP::cSPMissionManager::GetMissionWeightForEmpire(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = (int *)*param_2;
    do {
      uVar2 = FUN_006ab760(param_1,piVar1);
      if ((char)uVar2 != '\0') {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[0x133];
    } while (param_1 != (undefined4 *)0x0);
  }
  return (undefined4 *)0x0;
}

// [PDB] SP::cSPMissionManager::GetMissionWeightForEmpire - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall int (this: SP::cSPMissionManager *; SP::eMissionID, SP::cEmpire *)
// [PDB] SP::cSPMissionManager::GetMissionWeightForEmpire - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall int (this: SP::cSPMissionManager *; SP::eMissionID, SP::cEmpire *)
undefined4 * __fastcall __thiscall SP::cSPMissionManager::GetMissionWeightForEmpire(undefined4 *param_1)

{
  int iVar1;
  int local_14 [2];
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_14[0] = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(local_14,(int)(param_1 + 7),0x30,0xc,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0x13;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0xc;
  param_1[2] = 0;
  local_c = param_1 + 7;
  SP::cSPDefaultProjectileWeapon::DoToolAction(param_1 + 2,local_14[0],0x30,0xc,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x30;
  param_1[6] = 0xc;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}

// [PDB] SP::cSPMissionManager::GetNumNonEventMissions - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall int (this: const SP::cSPMissionManager *; bool8)
// [PDB] SP::cSPMissionManager::GetNumNonEventMissions - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall int (this: const SP::cSPMissionManager *; bool8)
undefined4 * __fastcall __thiscall SP::cSPMissionManager::GetNumNonEventMissions(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x12] = 0;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1e] = 0xffffffff;
  param_1[0x14] = 0x43c80000;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1d] = 0xff000000;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  SP::cSPMissionManager::GetMissionWeightForEmpire(param_1 + 0x20);
  return param_1;
}

