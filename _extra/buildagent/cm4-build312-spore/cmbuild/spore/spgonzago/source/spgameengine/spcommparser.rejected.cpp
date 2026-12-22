// [PDB] SP::cCivilization::GetNPCReceivedGiftFromPlayer - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; void)
// [PDB] SP::cCivilization::GetNPCReceivedGiftFromPlayer - see headers/SP/cCivilization.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivilization *; void)
void __thiscall __thiscall SP::cCivilization::GetNPCReceivedGiftFromPlayer(void *this,void *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  uint local_18;
  int *local_10;
  int local_c;
  
  if (param_1 != (void *)0x0) {
    iVar2 = SP::SPCreatureProxy::StepDeltaTime(*(uint *)((int)param_1 + 0x58));
    uVar3 = FUN_004bbe90(iVar2);
    if ((uVar3 & 0xff) == 0) {
      uVar3 = anonymous_namespace_::GetTimeOfDay(iVar2);
      if ((uVar3 & 0xff) != 0) {
        if (param_2 != -1) {
          piVar4 = (int *)SP::cBuildingCityHall::Read();
          (**(code **)(*piVar4 + 0x2c))();
        }
        local_10 = (int *)0x0;
        FUN_004ae250();
        local_18 = 0;
        iVar2 = SP::CommWindowDebugDraw((int)param_1);
        for (; (int)local_18 < iVar2; local_18 = local_18 + 1) {
          piVar4 = local_10;
          pvVar5 = (void *)SP::CommWindowDebugDraw(param_1,local_18);
          FUN_004b3190(this,pvVar5,piVar4);
        }
        FUN_004ae250();
      }
    }
    else {
      for (local_c = 0; local_c < 3; local_c = local_c + 1) {
        if (*(int *)((int)this + local_c * 4 + 0x164) != 0) {
          uVar3 = FUN_0041dd30((float *)((int)this + local_c * 0xc + 0x17c),(float *)&DAT_015d6b98);
          if ((uVar3 & 0xff) != 0) {
            puVar1 = (undefined4 *)((int)this + local_c * 0xc + 0x17c);
            EA::COM::AutoRefCount_EA::COM::IUnknown32_::operator(param_1,local_c,*puVar1,puVar1[1],puVar1[2]);
          }
          EA::AutoRefCount_SP::cSPCommEvent_::AutoRefCount_SP::cSPCommEvent(param_1,local_c,*(undefined4 *)((int)this + local_c * 4 + 0x164));
          FUN_004add10(param_1,local_c,*(undefined4 *)((int)this + local_c * 4 + 0x170));
        }
      }
    }
  }
  return;
}

// [PDB] SP::cSPDialogText::~cSPDialogText - see headers/SP/cSPDialogText.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDialogText *; void)
// [PDB] SP::cSPDialogText::~cSPDialogText - see headers/SP/cSPDialogText.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDialogText *; void)
uint __thiscall __thiscall SP::cSPDialogText::_cSPDialogText(void *this,int *param_1)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_48 [7];
  uint local_2c;
  uint local_28;
  int local_24 [7];
  int local_8;
  
  if (param_1 != (int *)0x0) {
    local_8 = 0;
    FUN_00440f60(local_24);
    SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_28,*(undefined4 *)((int)this + 0x130));
    SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_2c,(int)this + 300);
    while (local_28 != local_2c) {
      iVar1 = FUN_00564f50((int *)&local_28);
      FUN_00440f60(local_48);
      iVar1 = SP_cSPEditorPaintThemeRetail_GetMostFrequentPaintFromMapList(local_48,(int *)(iVar1 + 4));
      if (local_8 < iVar1) {
        piVar3 = local_48;
        piVar4 = local_24;
        /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
      }
      FUN_00422c50(&local_28);
    }
    in_EAX = local_28;
    if (0 < local_8) {
      piVar3 = local_24;
      /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
      return CONCAT31((int3)(local_28 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cSPConversationFactory::GetFactoryType - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cSPConversationFactory *; void)
// [PDB] SP::cSPConversationFactory::GetFactoryType - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cSPConversationFactory *; void)
bool __thiscall __thiscall SP::cSPConversationFactory::GetFactoryType(void *this,float *param_1)

{
  bool local_14;
  bool local_10;
  bool local_c;
  
  if (*(float *)this == *param_1) {
    if (*(float *)((int)this + 4) == param_1[1]) {
      if (*(float *)((int)this + 8) == param_1[2]) {
        local_c = false;
      }
      else {
        local_14 = *(float *)((int)this + 8) <= param_1[2] &&
                   param_1[2] != *(float *)((int)this + 8);
        local_c = local_14;
      }
    }
    else {
      local_10 = *(float *)((int)this + 4) <= param_1[1] && param_1[1] != *(float *)((int)this + 4);
      local_c = local_10;
    }
  }
  else {
    local_c = *(float *)this <= *param_1 && *param_1 != *(float *)this;
  }
  return local_c;
}

// [PDB] SP::cSPCommParser::IsResponseAvailable - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCommParser *; const SP::cSPDialogResponse *, const eastl::bitset<144> *)
// [PDB] SP::cSPCommParser::IsResponseAvailable - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCommParser *; const SP::cSPDialogResponse *, const eastl::bitset<144> *)
int __thiscall __thiscall SP::cSPCommParser::IsResponseAvailable(void *this,float *param_1)

{
  bool bVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_28 [8];
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  FUN_004b5f40(this,&local_8,param_1);
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_c,(int)this + 4);
  if (local_8 != local_c) {
    pfVar2 = (float *)FUN_00564f50(&local_8);
    bVar1 = SP::cSPConversationFactory::GetFactoryType(param_1,pfVar2);
    if (!bVar1) goto LAB_004b5426;
  }
  local_20 = 0;
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = param_1[2];
  local_10 = 0;
  pfVar2 = &local_1c;
  FUN_005673e0(&stack0xffffffc8,&local_8);
  piVar3 = FUN_004b5f00(this,local_28,param_1,pfVar2);
  local_8 = *piVar3;
LAB_004b5426:
  iVar4 = FUN_00564f50(&local_8);
  return iVar4 + 0xc;
}

// [PDB] SP::cSPCommParser::IsResponseAvailable - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCommParser *; const SP::cSPDialogResponse *, const eastl::bitset<144> *)
// [PDB] SP::cSPCommParser::IsResponseAvailable - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCommParser *; const SP::cSPDialogResponse *, const eastl::bitset<144> *)
void __fastcall __thiscall SP::cSPCommParser::IsResponseAvailable(int *param_1)

{
  int *piVar1;
  int *local_8;
  
  piVar1 = (int *)param_1[1];
  for (local_8 = (int *)*param_1; local_8 < piVar1; local_8 = local_8 + 1) {
    if (*local_8 != 0) {
      (**(code **)(*(int *)*local_8 + 4))();
    }
  }
  FUN_00425990(param_1);
  return;
}

// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
void __fastcall __thiscall SP::cSPCommParser::GetConditions(int *param_1)

{
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 1;
  return;
}

// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
undefined4 * __thiscall __thiscall SP::cSPCommParser::GetConditions(void *this,undefined4 *param_1,undefined4 *param_2)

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
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 8) {
    puVar3 = local_10;
    puVar4 = local_14;
    /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
    local_14 = local_14 + 8;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 8) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 5) * -0x20;
  return param_1;
}

// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
void __fastcall __thiscall SP::cSPCommParser::GetConditions(int *param_1)

{
  uint *puVar1;
  uint *local_18;
  uint local_8;
  
  puVar1 = (uint *)param_1[1];
  for (local_18 = (uint *)*param_1; local_18 < puVar1; local_18 = local_18 + 0x47) {
    for (local_8 = *local_18; local_8 < local_18[1]; local_8 = local_8 + 0x20) {
    }
    FUN_00455290((int *)local_18);
  }
  FUN_004b6450(param_1);
  return;
}

// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
void __thiscall __thiscall SP::cSPCommParser::GetConditions(void *this,uint *param_1,uint *param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_a8;
  int local_a4;
  void *local_30;
  uint *local_2c;
  uint *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a4 = (*(int *)((int)this + 4) - *(int *)this) / 0x11c;
    if (local_a4 == 0) {
      local_a4 = 1;
    }
    else {
      local_a4 = local_a4 << 1;
    }
    if (local_a4 == 0) {
      local_a8 = (void *)0x0;
    }
    else {
      local_a8 = (void *)FUN_0042dee0((int)this + 0xc,local_a4 * 0x11c,4,0);
    }
    pvVar2 = FUN_004b64b0(*(uint **)this,param_1,local_a8);
    if (pvVar2 != (void *)0x0) {
      FUN_004b62a0(pvVar2,param_2);
      *(char *)((int)pvVar2 + 0x118) = (char)param_2[0x46];
    }
    pvVar2 = FUN_004b64b0(param_1,*(uint **)((int)this + 4),(void *)((int)pvVar2 + 0x11c));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_a8;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_a4 * 0x11c + (int)local_a8);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(uint **)((int)this + 4))) {
      local_8 = param_2 + 0x47;
    }
    pvVar2 = *(void **)((int)this + 4);
    if (pvVar2 != (void *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      FUN_004b62a0(pvVar2,(undefined4 *)(iVar1 + -0x11c));
      *(undefined1 *)((int)pvVar2 + 0x118) = *(undefined1 *)(iVar1 + -4);
    }
    local_30 = *(void **)((int)this + 4);
    local_2c = (uint *)(*(int *)((int)this + 4) + -0x11c);
    while (local_2c != param_1) {
      local_2c = local_2c + -0x47;
      local_30 = (void *)((int)local_30 + -0x11c);
      SP::cSPDialogResponse::cSPDialogResponse(local_30,local_2c);
    }
    SP::cSPTextGroup::cSPTextGroup(param_1,local_8);
    *(char *)(param_1 + 0x46) = (char)local_8[0x46];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x11c;
  }
  return;
}

// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
int __fastcall __thiscall SP::cSPCommParser::GetConditions(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return param_1;
}

// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
void __fastcall __thiscall SP::cSPCommParser::GetConditions(int param_1)

{
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
void __thiscall SP::cSPCommParser::GetConditions(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    SP::cSPCommParser::GetConditions((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    SP::cSPCommParser::GetConditions(param_1 + 5);
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// [PDB] SP::cSPCommParser::GetDialogResponses - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
// [PDB] SP::cSPCommParser::GetDialogResponses - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
undefined4 * __cdecl __thiscall SP::cSPCommParser::GetDialogResponses(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_3c;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_3c = param_1; local_3c != param_2; local_3c = local_3c + 8) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_3c;
      FUN_00440ff0(local_1c + 1,local_3c + 1);
    }
    local_1c = local_1c + 8;
  }
  return local_1c;
}

// [PDB] SP::cSPCommParser::GetDialogResponses - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
// [PDB] SP::cSPCommParser::GetDialogResponses - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
float10 __cdecl __thiscall SP::cSPCommParser::GetDialogResponses(float param_1)

{
  float10 fVar1;
  
  FUN_004537f0((param_1 - 0.5) * 1.5,2);
  fVar1 = (float10)_CIpow();
  return (float10)(float)fVar1 - (float10)0.15;
}

// [PDB] SP::cSPCommParser::GetDialogResponses - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
// [PDB] SP::cSPCommParser::GetDialogResponses - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *, const eastl::bitset<144> *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
void __cdecl __thiscall SP::cSPCommParser::GetDialogResponses(void *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 local_c;
  
  FUN_004ae250();
  local_c = 0;
  iVar1 = SP::CommWindowDebugDraw((int)param_1);
  for (; (int)local_c < iVar1; local_c = local_c + 1) {
    pvVar2 = (void *)SP::CommWindowDebugDraw(param_1,local_c);
    if (pvVar2 != (void *)0x0) {
      FUN_00441080(pvVar2);
    }
  }
  FUN_004ae250();
  return;
}

// UNVERIFIED: имя 'GetConditions_cCivilization_cCity_cCity' не найдено среди распарсенных объявлений SP::cSPCommParser (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
eastl::bitset<144> __cdecl __thiscall SP::cSPCommParser::GetConditions_cCivilization_cCity_cCity(SP::cSPCommParser *param_1, const SP::cCivilization *param_2, const SP::cCity *param_3, const SP::cCity *param_4)

{
  bool bVar1;
  undefined4 local_8;
  
  if (param_3 != (int *)0x0) {
    if (param_4 == -1) {
      if ((param_2 != (int *)0x0) && (param_1 != 0)) {
        (**(code **)(*param_2 + 0x54))(param_1,param_3);
        bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_3);
        if (bVar1) {
          local_8 = 0xffffffff;
          FUN_00454860(param_3,&local_8);
        }
      }
    }
    else {
      FUN_00454860(param_3,&param_4);
    }
  }
  return;
}

// UNVERIFIED: имя 'GetConditions_cCivilization_cCity_cCity' не найдено среди распарсенных объявлений SP::cSPCommParser (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
undefined4 * __fastcall __thiscall SP::cSPCommParser::GetConditions_cCivilization_cCity_cCity(undefined4 *param_1)

{
  undefined4 *local_18;
  int local_c;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined2 *)(param_1 + 1) = 0x212;
  *(undefined2 *)((int)param_1 + 6) = 0x20;
  param_1[2] = 0;
  local_c = 2;
  do {
    local_c = local_c + -1;
  } while (-1 < local_c);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if (param_1 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_18 = param_1 + 3;
  }
  param_1[2] = local_18;
  return param_1;
}

// [PDB] SP::cSPCommParser::TextQuery - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; int, int, const eastl::bitset<144> *, SP::cString *)
// [PDB] SP::cSPCommParser::TextQuery - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; int, int, const eastl::bitset<144> *, SP::cString *)
undefined4 * __thiscall __thiscall SP::cSPCommParser::TextQuery(void *this,uint param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cEAPDVoiceManager::_scalar_deleting_destructor;
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))(this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}

// [PDB] SP::cSPCommParser::TextQuery - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; int, int, const eastl::bitset<144> *, SP::cString *)
// [PDB] SP::cSPCommParser::TextQuery - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; int, int, const eastl::bitset<144> *, SP::cString *)
undefined4 * __thiscall __thiscall SP::cSPCommParser::TextQuery(void *this,uint param_1)

{
  *(undefined ***)this = &PTR_FUN_013ef7fc;
  *(undefined ***)this = &PTR_SP::Audio::cEAPDVoiceManager::_scalar_deleting_destructor;
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))(this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}

// [PDB] SP::cSPCommParser::DialogQuery - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall __thiscall SP::cSPConversationAction(this: SP::cSPCommParser *; int, int, const eastl::bitset<144> *, unsigned int *, unsigned int *, SP::cString *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
// [PDB] SP::cSPCommParser::DialogQuery - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall __thiscall SP::cSPConversationAction(this: SP::cSPCommParser *; int, int, const eastl::bitset<144> *, unsigned int *, unsigned int *, SP::cString *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
void __thiscall __thiscall SP::cSPCommParser::DialogQuery(void *this,uint param_1)

{
  bool bVar1;
  float *local_2c;
  float local_10;
  float local_c;
  float local_8;
  
  bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)this + 0x18));
  if (!bVar1) {
    FUN_004ad4e0(**(int **)((int)this + 0x18));
  }
  local_c = 0.016;
  local_10 = 0.2;
  if ((float)param_1 * 0.001 <= 0.2) {
    local_2c = &local_8;
  }
  else {
    local_2c = &local_10;
  }
  local_8 = *local_2c;
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) + local_8;
  if ((0.016 <= *(float *)((int)this + 0x14)) && (*(char *)((int)this + 0x2c) != '\0')) {
    while (local_c <= *(float *)((int)this + 0x14)) {
      if (*(int *)((int)this + 8) != 0) {
        FUN_01082a90(*(void **)((int)this + 8),local_c);
        *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) - local_c;
      }
    }
  }
  return;
}

// [PDB] SP::cSPCommParser::DialogQuery - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall __thiscall SP::cSPConversationAction(this: SP::cSPCommParser *; int, int, const eastl::bitset<144> *, unsigned int *, unsigned int *, SP::cString *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
// [PDB] SP::cSPCommParser::DialogQuery - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall __thiscall SP::cSPConversationAction(this: SP::cSPCommParser *; int, int, const eastl::bitset<144> *, unsigned int *, unsigned int *, SP::cString *, eastl::vector<SP::cString,eastl::sp_vector_allocator> *, eastl::vector<SP::cSPConversationAction,eastl::sp_vector_allocator> *, eastl::vector<bool,eastl::sp_vector_allocator> *, SP::cEmpire *)
void __fastcall __thiscall SP::cSPCommParser::DialogQuery(int *param_1)

{
  int *piVar1;
  int *local_14;
  
  piVar1 = (int *)param_1[1];
  for (local_14 = (int *)*param_1; local_14 < piVar1; local_14 = local_14 + 1) {
    if (*local_14 != 0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(*local_14 + 4));
    }
  }
  FUN_00425990(param_1);
  return;
}

// [PDB] SP::cSPCommParser::GetNumResponses - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall int (this: SP::cSPCommParser *; int, int, const eastl::bitset<144> *)
// [PDB] SP::cSPCommParser::GetNumResponses - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall int (this: SP::cSPCommParser *; int, int, const eastl::bitset<144> *)
int * __cdecl __thiscall SP::cSPCommParser::GetNumResponses(int *param_1,int *param_2,int *param_3)

{
  int *local_30;
  int *local_2c;
  int *local_10;
  
  for (local_10 = param_1; (local_10 != param_2 && (*local_10 != *param_3)); local_10 = local_10 + 1
      ) {
  }
  if (local_10 != param_2) {
    local_30 = local_10;
    while (local_2c = local_10 + 1, local_10 = local_30, local_2c != param_2) {
      local_10 = local_2c;
      if (*local_2c != *param_3) {
        FUN_0041d980(local_30,*local_2c);
        local_30 = local_30 + 1;
      }
    }
  }
  return local_10;
}

// [PDB] SP::cSPCommParser::GetAnimFileID - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; unsigned int, unsigned int, unsigned int *, unsigned int *)
// [PDB] SP::cSPCommParser::GetAnimFileID - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; unsigned int, unsigned int, unsigned int *, unsigned int *)
void __fastcall __thiscall SP::cSPCommParser::GetAnimFileID(undefined4 *param_1)

{
  uint local_8;
  
  *param_1 = &PTR_FUN_013ef8d4;
  for (local_8 = param_1[0x26]; local_8 < (uint)param_1[0x27]; local_8 = local_8 + 0x1d8) {
  }
  FUN_004b1700(param_1 + 0x26);
  *param_1 = &PTR_Reference_013ebcdc;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

