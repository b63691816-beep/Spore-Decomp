// [PDB] SP::cSPCommManager::GetOpeningConversation - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cEmpire *, unsigned int, SP::eConversationID *, SP::eConversationGroupID *, SP::cSPMission * *)
// [PDB] SP::cSPCommManager::GetOpeningConversation - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cEmpire *, unsigned int, SP::eConversationID *, SP::eConversationGroupID *, SP::cSPMission * *)
void __fastcall __thiscall SP::cSPCommManager::GetOpeningConversation(int *param_1)

{
  FUN_004ad280(param_1);
  if (param_1[0xc] != 0) {
    FUN_004b9570(param_1[0xc]);
  }
  return;
}

// [PDB] SP::cSPCommManager::GetOpeningConversation - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cEmpire *, unsigned int, SP::eConversationID *, SP::eConversationGroupID *, SP::cSPMission * *)
// [PDB] SP::cSPCommManager::GetOpeningConversation - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cEmpire *, unsigned int, SP::eConversationID *, SP::eConversationGroupID *, SP::cSPMission * *)
void __thiscall __thiscall SP::cSPCommManager::GetOpeningConversation(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_10;
  
  piVar4 = (int *)((int)this + 0x30);
  if (param_1 != *piVar4) {
    puVar1 = (undefined4 *)*piVar4;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *piVar4 = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
    }
  }
  uVar5 = eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationAnimationGroup_1_1_::DoInsertValue_cSPConversationAnimationGroup_cSPConversationAnimationGroup_1(param_1);
  local_10 = 0;
  iVar2 = *(int *)((int)this + 0x1c);
  iVar3 = *(int *)((int)this + 0x18);
  for (; local_10 < iVar2 - iVar3 >> 2; local_10 = local_10 + 1) {
    FUN_00451e20(*(void **)(*(int *)((int)this + 0x18) + local_10 * 4),uVar5);
  }
  FUN_004b94a0(*(void **)((int)this + 0x30),(int)this);
  return;
}

// [PDB] SP::cSPCommManager::~cSPCommManager - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; void)
// [PDB] SP::cSPCommManager::~cSPCommManager - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; void)
uint __cdecl __thiscall SP::cSPCommManager::_cSPCommManager(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  uint in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *local_8;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_2,&local_8);
    in_EAX = uVar1 & 0xff;
    if ((in_EAX != 0) && (*(short *)((int)local_8 + 0x12) == 10)) {
      puVar2 = FUN_0041ea00(local_8);
      *param_3 = *puVar2;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cSPCommManager::HideCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; void)
// [PDB] SP::cSPCommManager::HideCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; void)
undefined4 * __thiscall __thiscall SP::cSPCommManager::HideCommEvent(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 0x76) {
    puVar3 = local_10;
    puVar4 = local_14;
    for (iVar2 = 0x76; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_14 = local_14 + 0x76;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 0x76)
  {
  }
  *(int *)((int)this + 4) =
       *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x1d8) * -0x1d8;
  return param_1;
}

// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void * __thiscall __thiscall SP::cSPCommManager::ShowCommEvent(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_48;
  
  if (param_1 == 0) {
    local_48 = (void *)0x0;
  }
  else {
    local_48 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x1d8,4,0);
  }
  FUN_004b1760(param_2,param_3,local_48);
  return local_48;
}

// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __thiscall __thiscall SP::cSPCommManager::ShowCommEvent(void *this,uint param_1,undefined4 *param_2)

{
  undefined4 local_9c;
  undefined4 *local_98;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    FUN_004aa350(&local_18,param_1);
    local_2c = local_18;
    local_20 = local_18;
    local_28 = local_18;
    SP::cCombatSimulator::OnTick(&local_24,local_18,param_1,param_2);
    local_14 = local_18 + param_1;
    FUN_0052c730(this,(uint *)&local_18);
    SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64((uint *)&local_18);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_90 = *(undefined4 **)((int)this + 4);
    local_84 = *param_2;
    local_8c = *(undefined4 **)this;
    for (local_88 = local_8c; local_88 != local_90; local_88 = local_88 + 1) {
      *local_88 = local_84;
    }
    local_98 = *(undefined4 **)((int)this + 4);
    SP::cCombatSimulator::OnTick(&local_9c,local_98,param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),param_2)
    ;
    *(uint *)((int)this + 4) =
         *(int *)((int)this + 4) + (param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2)) * 4;
  }
  else {
    FUN_0042e240(*(undefined4 **)this,param_1,param_2);
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}

// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
undefined4 * __cdecl __thiscall SP::cSPCommManager::ShowCommEvent(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  int *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_2, *local_8 != 0)) {
      (**(code **)(*(int *)*local_8 + 4))();
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}

// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __cdecl __thiscall SP::cSPCommManager::ShowCommEvent(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_3;
    if (piVar1 != (int *)*param_1) {
      piVar2 = (int *)*param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
    }
  }
  return;
}

// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __cdecl __thiscall SP::cSPCommManager::ShowCommEvent(int *param_1,int param_2,int *param_3)

{
  int *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_3, *local_8 != 0)) {
      (**(code **)(*(int *)*local_8 + 4))();
    }
    local_8 = local_8 + 1;
  }
  return;
}

// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __cdecl __thiscall SP::cSPCommManager::ShowCommEvent(void *param_1,int param_2,undefined4 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_004721e0(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x1d8);
  }
  return;
}

// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
undefined4 * __fastcall __thiscall SP::cSPCommManager::ShowCommEvent(undefined4 *param_1)

{
  int local_24;
  
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013ef6b4;
  param_1[1] = &PTR_LAB_013ef6a4;
  FUN_0041d050(param_1 + 3);
  SP::cSPCommParser::GetConditions((int)(param_1 + 0x4a));
  param_1[0x51] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  local_24 = 3;
  do {
    local_24 = local_24 + -1;
  } while (-1 < local_24);
  return param_1;
}

// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __fastcall __thiscall SP::cSPCommManager::ShowCommEvent(undefined4 *param_1)

{
  uint local_20;
  uint local_8;
  
  *param_1 = &PTR_FUN_013ef6b4;
  param_1[1] = &PTR_LAB_013ef6a4;
  for (local_8 = param_1[0x54]; local_8 < (uint)param_1[0x55]; local_8 = local_8 + 4) {
  }
  FUN_00425990(param_1 + 0x54);
  SP::cSPCommParser::GetConditions((undefined4 *)param_1[0x4d]);
  for (local_20 = param_1[3]; local_20 < (uint)param_1[4]; local_20 = local_20 + 0x20) {
  }
  FUN_00455290(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __fastcall __thiscall SP::cSPCommManager::ShowCommEvent(int param_1)

{
  undefined4 *puVar1;
  int local_8;
  
  FUN_004b5030(param_1 + 0x128);
  SP::cSPCommParser::GetConditions((undefined4 *)(param_1 + 0xc),*(undefined4 **)(param_1 + 0xc),
               *(undefined4 **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x144) = 0;
  for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
    puVar1 = (undefined4 *)(param_1 + 0x17c + local_8 * 0xc);
    *puVar1 = DAT_015d6e2c;
    puVar1[1] = DAT_015d6e30;
    puVar1[2] = DAT_015d6e34;
    *(undefined4 *)(param_1 + 0x164 + local_8 * 4) = 0;
    *(undefined4 *)(param_1 + 0x170 + local_8 * 4) = 0x4d2;
  }
  return;
}

// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
// [PDB] SP::cSPCommManager::ShowCommEvent - see headers/SP/cSPCommManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommManager *; SP::cSPCommEvent *)
void __fastcall __thiscall SP::cSPCommManager::ShowCommEvent(int param_1)

{
  FUN_004b5030(param_1 + 0x128);
  SP::cSPCommParser::GetConditions((undefined4 *)(param_1 + 0xc),*(undefined4 **)(param_1 + 0xc),
               *(undefined4 **)(param_1 + 0x10));
  return;
}

