// [PDB] SP::cRelationshipManager::CalculateRelationshipCities - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
// [PDB] SP::cRelationshipManager::CalculateRelationshipCities - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
undefined4 __fastcall __thiscall SP::cRelationshipManager::CalculateRelationshipCities(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 in_EAX;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      piVar1 = *(int **)(param_1 + 0x14);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      FUN_00921580(piVar1);
      FUN_00921880(piVar1,(int *)(param_1 + 0x10));
      iVar2 = piVar1[5];
      if ((2 < (int)(piVar1[7] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      in_EAX = SP::cMeshSimplifier::Simplify((int)piVar1);
    } while (*(int *)(param_1 + 0x20) != 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cRelationshipManager::CalculateRelationshipCities - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
// [PDB] SP::cRelationshipManager::CalculateRelationshipCities - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
undefined4 * __fastcall __thiscall SP::cRelationshipManager::CalculateRelationshipCities(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_01416fe8;
  param_1[2] = &PTR_LAB_01416fd4;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)((int)param_1 + 0x41) = 1;
  *(undefined1 *)((int)param_1 + 0x42) = 1;
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  SP::cCivTokenTranslator::TranslateToken();
  return param_1;
}

// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
undefined4 * __thiscall __thiscall SP::cRelationshipManager::DumpRelationshipMap(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_01417694;
  FUN_00803bd0(this,'\0');
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 4))();
  }
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x38) + 4))();
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))();
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))();
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
uint __thiscall __thiscall SP::cRelationshipManager::DumpRelationshipMap(void *this,int *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 local_10;
  
  local_10 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)();
    local_10 = param_1;
  }
  uVar2 = FUN_008040e0(this);
  uVar1 = (undefined1)uVar2;
  if (local_10 != (int *)0x0) {
    uVar2 = (**(code **)(*local_10 + 4))();
  }
  return CONCAT31((int3)(uVar2 >> 8),uVar1);
}

// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
void __thiscall __thiscall SP::cRelationshipManager::DumpRelationshipMap(void *this,int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)((int)this + 0x48) == 0) {
    return;
  }
  iVar1 = *(int *)((int)this + 0x28);
  iVar2 = *(int *)((int)this + 0x34);
  iVar4 = (**(code **)(**(int **)((int)this + 0x44) + 0x10))();
  iVar5 = iVar4 + -1;
  if (param_3 != '\0') {
    param_1 = param_1 + (uint)(param_2 == 0) * 2 + -1;
  }
  pcVar3 = *(code **)(**(int **)((int)this + 0x44) + 0x20);
  if (iVar1 == param_2) {
    if (iVar1 == 0) {
      if (param_1 <= iVar2) {
LAB_008047a7:
        (*pcVar3)(*(undefined4 *)((int)this + 0x48),(int)this + 0x4c,param_1,iVar2);
        return;
      }
      (*pcVar3)(*(undefined4 *)((int)this + 0x48),(int)this + 0x4c,param_1,iVar5);
      iVar5 = 0;
    }
    else {
      if (iVar2 <= param_1) goto LAB_008047a7;
      (*pcVar3)(*(undefined4 *)((int)this + 0x48),(int)this + 0x4c,param_1,0);
    }
  }
  else if (iVar1 == 0) {
    (*pcVar3)(*(undefined4 *)((int)this + 0x48),(int)this + 0x4c,param_1,0);
    if (iVar2 < 1) {
      return;
    }
    iVar5 = 1;
  }
  else {
    (*pcVar3)(*(undefined4 *)((int)this + 0x48),(int)this + 0x4c,param_1,iVar5);
    if (iVar5 <= iVar2) {
      return;
    }
    iVar5 = iVar4 + -2;
  }
  (**(code **)(**(int **)((int)this + 0x44) + 0x20))
            (*(undefined4 *)((int)this + 0x48),(int)this + 0x4c,iVar5,iVar2);
  return;
}

// [PDB] SP::cRelationshipManager::ReloadTuning - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
// [PDB] SP::cRelationshipManager::ReloadTuning - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
undefined4 __cdecl __thiscall SP::cRelationshipManager::ReloadTuning(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0xa8))();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x103c1908);
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xa8))();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(0xef3c47cf);
  }
  if (piVar1 != (int *)0x0) {
    if ((param_2 < 0) || (7 < param_2)) {
      param_2 = 0;
    }
    uVar3 = (**(code **)(*piVar1 + 0x10))(param_2);
    return uVar3;
  }
  if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00806871. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar3 = (**(code **)(*piVar2 + 0x18))();
    return uVar3;
  }
  return 0;
}

// [PDB] SP::cRelationshipManager::~cRelationshipManager - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
// [PDB] SP::cRelationshipManager::~cRelationshipManager - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
uint __cdecl __thiscall SP::cRelationshipManager::_cRelationshipManager(int *param_1,uint param_2)

{
  uint in_EAX;
  int *piVar1;
  void *this;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0xa8))();
  if (piVar1 != (int *)0x0) {
    this = (void *)(**(code **)(*piVar1 + 0xc))(0x53eb526);
    if (this != (void *)0x0) {
      if (((int)param_2 < 0) || (7 < (int)param_2)) {
        param_2 = 0;
      }
      piVar1 = (int *)SP::cCreatureCamera::ReloadTuning(this,param_2);
      if (piVar1 != param_1) {
        FUN_00831760(this,param_2,param_1);
        piVar1 = (int *)(**(code **)(*param_1 + 0x90))();
      }
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  return 0;
}

// [PDB] SP::cRelationshipManager::CalculateRelationshipCityProximity - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
// [PDB] SP::cRelationshipManager::CalculateRelationshipCityProximity - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
void __cdecl __thiscall SP::cRelationshipManager::CalculateRelationshipCityProximity(int *param_1)

{
  int iVar1;
  int **ppiVar2;
  undefined4 uVar3;
  int **ppiStack_28;
  float afStack_1c [3];
  int *apiStack_10 [4];
  
  ppiStack_28 = (int **)0x807351;
  iVar1 = (**(code **)(*param_1 + 0x38))();
  uVar3 = 0;
  ppiStack_28 = (int **)0x0;
  ppiVar2 = apiStack_10;
  afStack_1c[0] = *(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4);
  (**(code **)(*param_1 + 0xc0))(ppiVar2,0);
  iVar1 = (**(code **)(*param_1 + 0xc0))(afStack_1c,uVar3,ppiStack_28);
  afStack_1c[0] = *(float *)(iVar1 + 4);
  ppiStack_28 = ppiVar2;
  FUN_008070d0((int)&ppiStack_28,apiStack_10[0]);
  return;
}

// [PDB] SP::cRelationshipManager::Read - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipManager *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cRelationshipManager::Read - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipManager *; SP::cIObjectDatabaseIStream *)
undefined4 __cdecl __thiscall SP::cRelationshipManager::Read(int *param_1,void *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_008061c0(param_2,param_3);
  if (uVar1 == 0) {
    return 0;
  }
  uVar2 = SP::cRelationshipManager::_cRelationshipManager(param_1,uVar1);
  return uVar2;
}

// [PDB] SP::cRelationshipManager::Read - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipManager *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cRelationshipManager::Read - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipManager *; SP::cIObjectDatabaseIStream *)
undefined1 __cdecl __thiscall SP::cRelationshipManager::Read(int *param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_1;
  param_1 = (int *)0x0;
  (**(code **)(iVar1 + 0x34))();
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar3 + 4))();
  }
  cVar4 = FUN_00806230(param_2,(int *)&param_1,'\0',-NAN,-NAN);
  uVar5 = 0;
  if (cVar4 != '\0') {
    uVar6 = SP::cRelationshipManager::_cRelationshipManager(piVar2,(uint)param_1);
    uVar5 = (undefined1)uVar6;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  return uVar5;
}

// [PDB] SP::cRelationshipManager::Read - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipManager *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cRelationshipManager::Read - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipManager *; SP::cIObjectDatabaseIStream *)
uint __cdecl __thiscall SP::cRelationshipManager::Read(int *param_1,undefined *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *unaff_retaddr;
  
  uVar3 = param_3;
  puVar2 = param_2;
  uVar4 = (*(code *)param_2)(param_1,param_3);
  if ((char)uVar4 != '\0') {
    (**(code **)(*param_1 + 0xcc))(&param_2);
    piVar5 = (int *)(**(code **)(*param_1 + 0xd0))(&stack0xfffffff8);
    if (unaff_retaddr != (int *)*piVar5) {
      do {
        piVar1 = (int *)*unaff_retaddr;
        uVar4 = SP::cRelationshipManager::Read(unaff_retaddr + -1,puVar2,uVar3);
        if ((char)uVar4 == '\0') goto LAB_00807d4b;
        piVar5 = (int *)(**(code **)(*param_1 + 0xd0))(&stack0xfffffff4);
        unaff_retaddr = piVar1;
      } while (piVar1 != (int *)*piVar5);
    }
    return CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
LAB_00807d4b:
  return uVar4 & 0xffffff00;
}

// [PDB] SP::cRelationshipManager::Read - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipManager *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cRelationshipManager::Read - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipManager *; SP::cIObjectDatabaseIStream *)
int * __cdecl __thiscall SP::cRelationshipManager::Read(int *param_1,undefined1 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *local_8;
  undefined1 local_4;
  
  local_8 = (int *)0x0;
  local_4 = param_2;
  if (param_3 == (int *)0x0) {
    piVar2 = (int *)SP::cCreatureCamera::RotateAvatarToFaceCamDir();
    piVar1 = local_8;
    if (piVar2 != local_8) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      local_8 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  else {
    (**(code **)*param_3)();
    local_8 = param_3;
  }
  SP::cRelationshipManager::Read(param_1,FUN_00806db0,&local_8);
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return piVar1;
}

// [PDB] SP::cRelationshipManager::Read - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipManager *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cRelationshipManager::Read - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipManager *; SP::cIObjectDatabaseIStream *)
void __fastcall __thiscall SP::cRelationshipManager::Read(undefined4 *param_1)

{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014179b8;
  param_1[1] = &PTR_LAB_0141799c;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x3f800000;
  param_1[7] = DAT_01544384;
  param_1[8] = DAT_01544388;
  param_1[9] = DAT_0154438c;
  param_1[10] = DAT_01544390;
  return;
}

// [PDB] SP::cRelationshipManager::StartWar - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; SP::cEmpire *, SP::cEmpire *)
// [PDB] SP::cRelationshipManager::StartWar - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; SP::cEmpire *, SP::cEmpire *)
undefined4 * __thiscall __thiscall SP::cRelationshipManager::StartWar(void *this,byte param_1)

{
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cRelationshipManager::EndAlliance - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; SP::cEmpire *, SP::cEmpire *)
// [PDB] SP::cRelationshipManager::EndAlliance - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; SP::cEmpire *, SP::cEmpire *)
void __cdecl __thiscall SP::cRelationshipManager::EndAlliance(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int *piVar1;
  uint *puVar2;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    piVar1 = (int *)SP::SetUpCitizenBodyScaleRanges();
    puVar2 = FUN_009512d0(0x1c,4,"UI/cCallbackWinProc ",piVar1);
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2[1] = (uint)&PTR_purecall_013fa72c;
      puVar2[2] = 0;
      *puVar2 = (uint)&PTR_FUN_01417a68;
      puVar2[1] = (uint)&PTR_LAB_01417a4c;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0xffffffff;
    }
    puVar2[5] = param_4;
    puVar2[4] = param_5;
    puVar2[6] = param_3;
    puVar2[3] = param_2;
    (**(code **)(*param_1 + 0x104))(puVar2);
  }
  return;
}

// [PDB] SP::cRelationshipManager::CalculateRelationshipPersonality - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
// [PDB] SP::cRelationshipManager::CalculateRelationshipPersonality - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
int * __thiscall __thiscall SP::cRelationshipManager::CalculateRelationshipPersonality(void *this,byte param_1)

{
  SP::ReadSTLMapT_eastl::map_eastl::pair_unsigned_int_unsigned_int_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::pair_unsigned_int_unsigned_int(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cRelationshipManager::CalculateRelationshipPersonality - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
// [PDB] SP::cRelationshipManager::CalculateRelationshipPersonality - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
void __thiscall SP::cRelationshipManager::CalculateRelationshipPersonality(void)

{
  SP::ReadSTLMapT_eastl::map_eastl::pair_unsigned_int_unsigned_int_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::pair_unsigned_int_unsigned_int((int *)&DAT_0164c598);
  DAT_0164c4b8 = 0;
  return;
}

// [PDB] SP::cRelationshipManager::CalculateRelationshipPersonality - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
// [PDB] SP::cRelationshipManager::CalculateRelationshipPersonality - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall float (this: SP::cRelationshipManager *; SP::cCivilization *, SP::cCivilization *)
undefined4 * __thiscall __thiscall SP::cRelationshipManager::CalculateRelationshipPersonality(void *this,byte param_1)

{
  FUN_00811fe0((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cRelationshipManager::SetFlag - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; const SP::cGameData *, const SP::cGameData *, SP::eFlags, bool8)
// [PDB] SP::cRelationshipManager::SetFlag - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; const SP::cGameData *, const SP::cGameData *, SP::eFlags, bool8)
undefined4 * __cdecl __thiscall SP::cRelationshipManager::SetFlag(undefined4 *param_1,int *param_2,char param_3)

{
  FUN_008087f0(param_1,param_2,param_3);
  return param_1;
}

// [PDB] SP::cRelationshipManager::UpdateEventDecay - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; unsigned int)
// [PDB] SP::cRelationshipManager::UpdateEventDecay - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; unsigned int)
void __cdecl __thiscall SP::cRelationshipManager::UpdateEventDecay(int *param_1)

{
  FUN_00808d40(param_1);
  return;
}

// [PDB] SP::cRelationshipManager::GetDebugString - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::allocator> (this: SP::cRelationshipManager *; unsigned int, unsigned int)
// [PDB] SP::cRelationshipManager::GetDebugString - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::allocator> (this: SP::cRelationshipManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cRelationshipManager::GetDebugString(undefined1 param_1)

{
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    DAT_0164c894 = param_1;
  }
  return;
}

// [PDB] SP::cRelationshipManager::GetDebugString - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::allocator> (this: SP::cRelationshipManager *; unsigned int, unsigned int)
// [PDB] SP::cRelationshipManager::GetDebugString - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::allocator> (this: SP::cRelationshipManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cRelationshipManager::GetDebugString(undefined4 param_1)

{
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    DAT_0164c898 = param_1;
  }
  return;
}

// [PDB] SP::cRelationshipManager::GetDebugString - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::allocator> (this: SP::cRelationshipManager *; unsigned int, unsigned int)
// [PDB] SP::cRelationshipManager::GetDebugString - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::allocator> (this: SP::cRelationshipManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cRelationshipManager::GetDebugString(undefined1 param_1)

{
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    DAT_0164c895 = param_1;
  }
  return;
}

