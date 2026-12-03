// [PDB] SP::cCivModeStrategy::Init - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; SP::cIApp *)
// [PDB] SP::cCivModeStrategy::Init - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; SP::cIApp *)
void __fastcall __thiscall SP::cCivModeStrategy::Init(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  piVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_01415430;
  iVar5 = param_1[2] - *piVar1 >> 0x1f;
  uVar4 = 0;
  if ((param_1[2] - *piVar1) / 0x88 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      piVar6 = (int *)(*piVar1 + iVar5);
      if (*piVar6 != 0) {
        (*(code *)piVar6[3])(piVar6 + 2,0,0,1,0);
        piVar2 = (int *)*piVar6;
        if (piVar2 != (int *)0x0) {
          *piVar6 = 0;
          (**(code **)(*piVar2 + 4))();
        }
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x88;
    } while (uVar4 < (uint)((param_1[2] - *piVar1) / 0x88));
  }
  piVar6 = (int *)*piVar1;
  piVar2 = (int *)param_1[2];
  piVar3 = (int *)FUN_007f7b30(piVar2,piVar2,piVar6);
  FUN_007f78c0(piVar3,(int *)param_1[2]);
  iVar5 = (int)((ulonglong)((longlong)((int)piVar2 - (int)piVar6) * -0x78787879) >> 0x20);
  param_1[2] = param_1[2] + ((iVar5 >> 6) - (iVar5 >> 0x1f)) * 0x88;
  FUN_007f78c0((int *)*piVar1,(int *)param_1[2]);
  iVar5 = *piVar1;
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar5);
  }
  return;
}

// [PDB] SP::cCivModeStrategy::ActivateCityCivModeSystems - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::eGameMode)
// [PDB] SP::cCivModeStrategy::ActivateCityCivModeSystems - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::eGameMode)
void __fastcall __thiscall SP::cCivModeStrategy::ActivateCityCivModeSystems(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  piVar1 = (int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8) - *piVar1;
  iVar5 = iVar3 >> 0x1f;
  uVar4 = 0;
  if (iVar3 / 0x88 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      piVar6 = (int *)(*piVar1 + iVar5);
      (**(code **)(*piVar1 + 0xc + iVar5))(piVar6 + 2,0,0,1,0);
      piVar2 = (int *)*piVar6;
      if (piVar2 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar2 + 4))();
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x88;
    } while (uVar4 < (uint)((*(int *)(param_1 + 8) - *piVar1) / 0x88));
  }
  piVar1 = (int *)*piVar1;
  piVar2 = *(int **)(param_1 + 8);
  piVar6 = (int *)FUN_007f7b30(piVar2,piVar2,piVar1);
  FUN_007f78c0(piVar6,*(int **)(param_1 + 8));
  iVar5 = (int)((ulonglong)((longlong)((int)piVar2 - (int)piVar1) * -0x78787879) >> 0x20);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + ((iVar5 >> 6) - (iVar5 >> 0x1f)) * 0x88;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}

// [PDB] SP::cCivModeStrategy::DoMessage - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cCivModeStrategy::DoMessage - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
void __thiscall __thiscall SP::cCivModeStrategy::DoMessage(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  int local_14 [5];
  
  if ((param_1 != 0xffffffff) && ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x8c) < param_1)
     ) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)SP::cMeshSimplifier::Simplify(param_1 * 0x8c,&DAT_013f6b3c,0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    SP::cCityInputStrategy::HandleMessage((int)puVar1,(int)puVar2,pvVar4);
    SP::cCityInputStrategy::HandleMessage(puVar1,puVar2,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 8) = (void *)(param_1 * 0x8c + (int)pvVar4);
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar3) / 0x8c) * 0x8c + (int)pvVar4);
    return;
  }
  if (param_1 < (uint)((*(int *)((int)this + 4) - *(int *)this) / 0x8c)) {
    FUN_007f8b50(this,param_1);
  }
  SP::cCityInputStrategy::Init(local_14,this);
  SP::cCityInputStrategy::cCityInputStrategy(this,local_14);
  SP::cCityInputStrategy::HandleMessage(local_14);
  return;
}

// [PDB] SP::cCivModeStrategy::GetDisplayStrategy - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall SP::cCityDisplayStrategy * (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::GetDisplayStrategy - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall SP::cCityDisplayStrategy * (this: SP::cCivModeStrategy *; void)
undefined4 * __thiscall __thiscall SP::cCivModeStrategy::GetDisplayStrategy(void *this,byte param_1)

{
  SP::cCivModeStrategy::Init(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
undefined4 * __cdecl __thiscall SP::cCivModeStrategy::DoCVGCompletionAchievements(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,"UI/cSPUIAnimationSequence",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_EA::Audio::Eapd::voutlet_free;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  param_1[4] = puVar1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = puVar1;
  }
  param_1[1] = &LAB_007f9230;
  return param_1;
}

// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
undefined4 __thiscall __thiscall SP::cCivModeStrategy::DoCVGCompletionAchievements(void *this,int param_1)

{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x14);
}

// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
undefined4 __thiscall __thiscall SP::cCivModeStrategy::DoCVGCompletionAchievements(void *this,int param_1)

{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x1c);
}

// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoCVGCompletionAchievements - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
undefined4 __thiscall __thiscall SP::cCivModeStrategy::DoCVGCompletionAchievements(void *this,int param_1)

{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x3c);
}

// [PDB] SP::cCivModeStrategy::Write - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivModeStrategy *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cCivModeStrategy::Write - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCivModeStrategy *; SP::cIObjectDatabaseOStream *)
bool __thiscall __thiscall SP::cCivModeStrategy::Write(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x5c))(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    *(undefined1 *)((int)this + 0x3a) = 1;
  }
  return puVar1 != (undefined4 *)0x0;
}

// [PDB] SP::cCityInputStrategy::GetCommunityEditor - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall SP::cCommunityEditor * (this: SP::cCityInputStrategy *; void)
// [PDB] SP::cCityInputStrategy::GetCommunityEditor - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall SP::cCommunityEditor * (this: SP::cCityInputStrategy *; void)
int __thiscall __thiscall SP::cCityInputStrategy::GetCommunityEditor(void *this,int param_1)

{
  if (param_1 < -0x113a7c7d) {
    if (param_1 == -0x113a7c7e) {
      if (this != (void *)0x0) {
        return (int)this + 4;
      }
      return 0;
    }
    if (param_1 == -0x51634f06) {
      if (this != (void *)0x0) {
        return (int)this + 4;
      }
      return 0;
    }
    if (param_1 == -0x11c0ae92) {
      if (this != (void *)0x0) {
        return (int)this + 4;
      }
      return 0;
    }
  }
  else if (param_1 == 0x2f009dd0) {
    return (int)this;
  }
  return 0;
}

// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __thiscall __thiscall SP::cCivModeStrategy::RegisterSimulators(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x10) = param_1;
  return;
}

// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
undefined4 __thiscall __thiscall SP::cCivModeStrategy::RegisterSimulators(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x14) = param_1;
  return CONCAT31((int3)((uint)this >> 8),1);
}

// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::RegisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
undefined4 __thiscall __thiscall SP::cCivModeStrategy::RegisterSimulators(void *this,int param_1)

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
  else if (param_1 == 0x24b5c98) {
    return this;
  }
  return 0;
}

// [PDB] SP::cCivModeStrategy::UnregisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::UnregisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
undefined4 __thiscall __thiscall SP::cCivModeStrategy::UnregisterSimulators(void *this,int param_1)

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
  else if (param_1 == 0x2439c2f) {
    return this;
  }
  return 0;
}

// [PDB] SP::cCivModeStrategy::UnregisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::UnregisterSimulators - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
uint __thiscall __thiscall SP::cCivModeStrategy::UnregisterSimulators(void *this,int param_1)

{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    piVar1 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements(this,local_8);
    if (*piVar1 == 0) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  *piVar1 = param_1;
  (*(code *)**(undefined4 **)*piVar1)();
  uVar2 = (**(code **)(*(int *)*piVar1 + 0x30))(*(undefined4 *)((int)this + 0x38));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений SP::cGtnCommand (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void * __thiscall __thiscall SP::cGtnCommand::_scalar_deleting_destructor(SP::cGtnCommand *this, unsigned int param_1)

{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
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
  *piVar1 = param_1;
  (*(code *)**(undefined4 **)*piVar1)();
  local_14 = this;
  if (this == (void *)0x18) {
    local_14 = (void *)0x0;
  }
  uVar2 = (**(code **)(*(int *)*piVar1 + 0x30))(local_14);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
undefined4 __fastcall __thiscall SP::cCivModeStrategy::ChooseNeutrals(int param_1)

{
  int in_EAX;
  int *piVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while (local_8 < 4) {
    piVar1 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)(param_1 + -0x18),local_8);
    if (*piVar1 != 0) {
      (**(code **)(*(int *)*piVar1 + 0x30))(0);
      (**(code **)(*(int *)*piVar1 + 4))();
      *piVar1 = 0;
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
undefined4 __fastcall __thiscall SP::cCivModeStrategy::ChooseNeutrals(int param_1)

{
  int in_EAX;
  int *piVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while (local_8 < 4) {
    piVar1 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)(param_1 + -0x18),local_8);
    if (*piVar1 != 0) {
      (**(code **)(*(int *)*piVar1 + 0x28))(0);
      (**(code **)(*(int *)*piVar1 + 4))();
      *piVar1 = 0;
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
undefined1 __fastcall __thiscall SP::cCivModeStrategy::ChooseNeutrals(int param_1)

{
  return *(undefined1 *)(param_1 + 0x44);
}

// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
undefined4 __fastcall __thiscall SP::cCivModeStrategy::ChooseNeutrals(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}

// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
undefined1 __thiscall SP::cCivModeStrategy::ChooseNeutrals(void)

{
  return 0;
}

// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
// [PDB] SP::cCivModeStrategy::ChooseNeutrals - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; cSPVector3 *)
void __thiscall SP::cCivModeStrategy::ChooseNeutrals(void)

{
  SP::cCivModeStrategy::DoCVGCompletionAchievements();
  return;
}

// [PDB] SP::cCivModeStrategy::ChooseNPCSpecialties - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; int)
// [PDB] SP::cCivModeStrategy::ChooseNPCSpecialties - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; int)
undefined4 __fastcall __thiscall SP::cCivModeStrategy::ChooseNPCSpecialties(undefined4 param_1)

{
  DAT_0164b1f8 = param_1;
  return param_1;
}

// [PDB] SP::cCivModeStrategy::ChooseNPCSpecialties - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; int)
// [PDB] SP::cCivModeStrategy::ChooseNPCSpecialties - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; int)
void __thiscall SP::cCivModeStrategy::ChooseNPCSpecialties(void)

{
  DAT_0164b1f8 = 0;
  return;
}

// [PDB] SP::cCivModeStrategy::SetCameraTrackObject - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::cLocomotiveObject *)
// [PDB] SP::cCivModeStrategy::SetCameraTrackObject - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::cLocomotiveObject *)
void __cdecl __thiscall SP::cCivModeStrategy::SetCameraTrackObject(int *param_1,int param_2,int param_3)

{
  param_1[4] = param_2;
  param_1[6] = param_3;
  SP::cCivModeStrategy::SetCameraTrackObject(param_1,*(int *)(param_3 + 8));
  return;
}

// [PDB] SP::cCivModeStrategy::PlayerOwnedCityPercentage - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall float (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::PlayerOwnedCityPercentage - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall float (this: SP::cCivModeStrategy *; void)
undefined4 __thiscall __thiscall SP::cCivModeStrategy::PlayerOwnedCityPercentage(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (((param_1 < 0) || (3 < param_1)) || (*(char *)((int)this + param_1 + 0x40) == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + param_1 * 8 + 8);
  }
  return uVar1;
}

// [PDB] SP::cCivModeStrategy::CreateCivMissionManager - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::CreateCivMissionManager - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
undefined4 __thiscall __thiscall SP::cCivModeStrategy::CreateCivMissionManager(void *this,int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x2f009dd0,this);
  }
  return uVar1;
}

// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
undefined4 __cdecl __thiscall SP::cCivModeStrategy::DoNextCivTutorial(undefined4 *param_1,void *param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = (undefined4 *)FUN_007f53c0(param_2,param_3);
  local_8 = (undefined4 *)(**(code **)*param_4)(*(int *)(param_3 + 0x14) << 2,4);
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    param_1[1] = local_8;
    param_1[2] = *(undefined4 *)(param_3 + 0x14);
    *param_1 = &DAT_014155b8;
    for (local_10 = 0; local_10 < *(uint *)(param_3 + 0x14); local_10 = local_10 + 1) {
      *local_8 = *local_c;
      local_c = local_c + 1;
      param_1 = local_8 + 1;
      local_8 = param_1;
    }
    uVar1 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return uVar1;
}

// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
undefined4 __cdecl __thiscall SP::cCivModeStrategy::DoNextCivTutorial(undefined4 *param_1,void *param_2,int param_3)

{
  int iVar1;
  
  *param_1 = &DAT_014155b8;
  iVar1 = FUN_007f53c0(param_2,param_3);
  param_1[1] = iVar1;
  param_1[2] = *(undefined4 *)(param_3 + 0x14);
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::DoNextCivTutorial(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x4c))(param_2);
  return;
}

// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::DoNextCivTutorial(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x50))(param_2);
  return;
}

// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::DoNextCivTutorial(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x34))(param_2);
  return;
}

// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::DoNextCivTutorial(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x38))(param_2);
  return;
}

// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::DoNextCivTutorial(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x40))(param_2);
  return;
}

// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::DoNextCivTutorial - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::DoNextCivTutorial(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x44))(param_2);
  return;
}

// [PDB] SP::cCivModeStrategy::Shutdown - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::Shutdown - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; void)
int * __thiscall __thiscall SP::cCivModeStrategy::Shutdown(void *this,undefined4 param_1)

{
  int *local_8;
  
  if (*(char *)((int)this + 0x3a) != '\0') {
    SP::cCivModeStrategy::EnterBakingMode(this);
  }
  local_8 = (int *)0x0;
  switch(param_1) {
  case 0:
    local_8 = (int *)((int)this + 0xc);
    break;
  case 1:
    local_8 = (int *)((int)this + 0x10);
    break;
  case 2:
    local_8 = (int *)((int)this + 0x18);
    break;
  case 3:
    local_8 = (int *)((int)this + 0x1c);
    break;
  case 4:
    local_8 = (int *)((int)this + 0x14);
    break;
  case 5:
    local_8 = (int *)((int)this + 0x20);
    break;
  case 6:
    local_8 = (int *)((int)this + 0x24);
    break;
  case 10:
    local_8 = (int *)((int)this + 0x28);
    break;
  case 0xb:
    local_8 = (int *)((int)this + 0x2c);
    break;
  case 0xc:
    local_8 = (int *)((int)this + 0x30);
    break;
  case 0xd:
    local_8 = (int *)((int)this + 0x34);
  }
  return local_8;
}

// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x20))(param_2);
  return;
}

// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_014157a0;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x24))(param_2);
  return;
}

// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __cdecl __thiscall SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x28))(param_2);
  return;
}

// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __thiscall __thiscall SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress(param_1,(int)this + -4);
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __thiscall __thiscall SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415558;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCivModeStrategy::SignalCivEvent - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int, bool8)
// [PDB] SP::cCivModeStrategy::SignalCivEvent - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int, bool8)
void __thiscall __thiscall SP::cCivModeStrategy::SignalCivEvent(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415598;
  param_1[1] = (int)this + -4;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCivModeStrategy::OnMouseDown - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, float, float, unsigned int)
// [PDB] SP::cCivModeStrategy::OnMouseDown - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, float, float, unsigned int)
void __cdecl __thiscall SP::cCivModeStrategy::OnMouseDown(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = SP::cCivModeStrategy::DoCVGCompletionAchievements();
  if (iVar1 != 0) {
    SP::cCivModeStrategy::ChooseNPCSpecialties();
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if (DAT_0164b1f0 != '\0') {
    piVar2 = (int *)(**(code **)(*param_1 + 4))();
    (**(code **)(*piVar2 + 0x108))(DAT_0164b410);
    piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    FUN_00883870(0);
    (**(code **)(*piVar2 + 8))();
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(1);
    }
  }
  return;
}

// [PDB] SP::cCivModeStrategy::OnMouseUp - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, float, float, unsigned int)
// [PDB] SP::cCivModeStrategy::OnMouseUp - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, float, float, unsigned int)
UMSFreeThreadProxy * __thiscall __thiscall SP::cCivModeStrategy::OnMouseUp(void *this,uint param_1)

{
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCivModeStrategy::OnMouseUp - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, float, float, unsigned int)
// [PDB] SP::cCivModeStrategy::OnMouseUp - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, float, float, unsigned int)
undefined4 * __fastcall __thiscall SP::cCivModeStrategy::OnMouseUp(undefined4 *param_1)

{
  FUN_00606c30(param_1);
  *param_1 = &PTR_purecall_014156a0;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_LAB_014156cc;
  param_1[1] = &PTR_LAB_014156bc;
  return param_1;
}

// [PDB] SP::cCivModeStrategy::OnMouseUp - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, float, float, unsigned int)
// [PDB] SP::cCivModeStrategy::OnMouseUp - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, float, float, unsigned int)
UMSFreeThreadProxy * __thiscall __thiscall SP::cCivModeStrategy::OnMouseUp(void *this,uint param_1)

{
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCivModeStrategy::OnKeyDown - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, unsigned int)
// [PDB] SP::cCivModeStrategy::OnKeyDown - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, unsigned int)
UMSFreeThreadProxy * __thiscall __thiscall SP::cCivModeStrategy::OnKeyDown(void *this,uint param_1)

{
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCivModeStrategy::OnKeyDown - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, unsigned int)
// [PDB] SP::cCivModeStrategy::OnKeyDown - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, unsigned int)
undefined4 * __fastcall __thiscall SP::cCivModeStrategy::OnKeyDown(undefined4 *param_1)

{
  undefined4 *puVar1;
  int local_8;
  
  FUN_00606c30(param_1);
  *param_1 = &PTR_purecall_01415848;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = &PTR_SP::Audio::cListener::Update;
  param_1[3] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_LAB_014158a8;
  param_1[1] = &PTR_LAB_01415894;
  param_1[3] = &PTR_LAB_01415884;
  param_1[4] = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0;
  param_1[5] = param_1 + 9;
  param_1[6] = param_1 + 10;
  param_1[7] = param_1 + 0xb;
  param_1[8] = param_1 + 0xc;
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    puVar1 = (undefined4 *)SP::cCivModeStrategy::DoCVGCompletionAchievements(param_1,local_8);
    *puVar1 = 0;
  }
  return param_1;
}

// [PDB] SP::cCivModeStrategy::PreGameModeTransition - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cCivModeStrategy::PreGameModeTransition - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::eGameMode, SP::eGameMode)
void __fastcall __thiscall SP::cCivModeStrategy::PreGameModeTransition(int param_1)

{
  SP::cGameViewManager::Activate(param_1 + 8);
  return;
}

// [PDB] SP::cCivModeStrategy::PreGameModeTransition - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cCivModeStrategy::PreGameModeTransition - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::eGameMode, SP::eGameMode)
void __fastcall __thiscall SP::cCivModeStrategy::PreGameModeTransition(undefined4 *param_1)

{
  *param_1 = &PTR_EA::Audio::Eapd::g_toggle_setup;
  param_1[1] = &PTR_LAB_01415a84;
  param_1[2] = &PTR_LAB_01415a74;
  param_1[4] = &PTR_LAB_01415a64;
  param_1[6] = &PTR_LAB_01415a08;
  SP::cCivModeStrategy::ChooseNeutrals((int)(param_1 + 6));
  SP::cCivModeStrategy::ChooseNeutrals((int)(param_1 + 6));
  if (param_1[0x1e] != 0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  FUN_004237d0(param_1 + 0x1a);
  GonzagoHintConditions(param_1 + 6);
  SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress(param_1);
  return;
}

// [PDB] SP::cCivModeStrategy::PreGameModeTransition - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cCivModeStrategy::PreGameModeTransition - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::eGameMode, SP::eGameMode)
undefined4 * __fastcall __thiscall SP::cCivModeStrategy::PreGameModeTransition(undefined4 *param_1)

{
  param_1[0xc] = 0;
  FUN_0040fd50(param_1);
  *param_1 = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_01415954;
  param_1[0x10] = 0;
  return param_1;
}

// [PDB] SP::cCivModeStrategy::PreGameModeTransition - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cCivModeStrategy::PreGameModeTransition - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; SP::eGameMode, SP::eGameMode)
undefined4 * __thiscall __thiscall SP::cCivModeStrategy::PreGameModeTransition(void *this,uint param_1)

{
  FUN_007fbce0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(void *this,int param_1,int param_2)

{
  FUN_007fc600(this,param_1,param_2);
  return;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
uint __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(void *this,int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int local_4c;
  int local_44;
  int local_28;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  FUN_007fc4b0(this,param_1,param_2);
  piVar4 = param_1 + -3;
  switch(param_1) {
  case (int *)0xc:
    piVar4 = this;
    if (*(char *)((int)this + 0x4c) != '\0') {
      local_18 = 0;
      for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
        piVar2 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x10),local_1c);
        piVar4 = piVar2;
        if ((*piVar2 != 0) &&
           (piVar4 = (int *)(**(code **)(*(int *)*piVar2 + 0x18))(), ((uint)piVar4 & 0xff) != 0)) {
          local_18 = local_18 + 1;
          piVar4 = (int *)(**(code **)(*(int *)*piVar2 + 0x18))();
          if (((uint)piVar4 & 0xff) != 0) {
            uVar3 = (**(code **)(*(int *)*piVar2 + 0x20))();
            piVar4 = (int *)0x0;
            if ((uVar3 & 0x80) != 0) {
              piVar2 = (int *)(**(code **)(*(int *)*piVar2 + 0x2c))();
              piVar4 = (int *)0x0;
              if (piVar2 != (int *)0x0) {
                piVar4 = (int *)(**(code **)(*piVar2 + 4))(param_1,param_2);
              }
            }
          }
        }
      }
      if (local_18 == 0) {
        piVar4 = (int *)(**(code **)(*(int *)((int)this + 8) + 0x3c))(0);
      }
    }
    break;
  case (int *)0x11:
    local_8 = (int *)0x0;
    while ((int)local_8 < 4) {
      piVar4 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x10),(int)local_8);
      if (*piVar4 != 0) {
        if (this == (void *)0x10) {
          local_44 = 0;
        }
        else {
          local_44 = (int)this + 8;
        }
        puVar1 = (undefined4 *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x10),(int)local_8);
        (**(code **)(*(int *)*puVar1 + 0x30))(local_44);
      }
      piVar4 = (int *)((int)local_8 + 1);
      local_8 = piVar4;
    }
    for (local_c = 0; local_c < 4; local_c = local_c + 1) {
      piVar4 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x10),local_c);
      if (*piVar4 != 0) {
        if (this == (void *)0x10) {
          local_4c = 0;
        }
        else {
          local_4c = (int)this + 8;
        }
        puVar1 = (undefined4 *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x10),local_c);
        piVar4 = (int *)(**(code **)(*(int *)*puVar1 + 0x28))(local_4c);
      }
    }
    break;
  case (int *)0x12:
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      piVar4 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x10),local_10);
      if (*piVar4 != 0) {
        puVar1 = (undefined4 *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x10),local_10);
        (**(code **)(*(int *)*puVar1 + 0x30))(0);
      }
    }
    for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
      piVar4 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x10),local_14);
      if (*piVar4 != 0) {
        puVar1 = (undefined4 *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x10),local_14);
        (**(code **)(*(int *)*puVar1 + 0x28))(0);
      }
    }
    piVar4 = (int *)((int)this + 0x68);
    if (*piVar4 != 0) {
      piVar2 = (int *)*piVar4;
      *piVar4 = 0;
      piVar4 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    break;
  case (int *)0x15:
    piVar4 = this;
    if (*(char *)((int)this + 0x4c) != '\0') {
      for (local_28 = 0; local_28 < 4; local_28 = local_28 + 1) {
        piVar2 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x10),local_28);
        piVar4 = piVar2;
        if (*piVar2 != 0) {
          uVar3 = (**(code **)(*(int *)*piVar2 + 0x20))();
          piVar4 = (int *)0x0;
          if ((uVar3 & 0x100) != 0) {
            piVar2 = (int *)(**(code **)(*(int *)*piVar2 + 0x2c))();
            piVar4 = (int *)0x0;
            if (piVar2 != (int *)0x0) {
              piVar4 = (int *)(**(code **)(*piVar2 + 4))(param_1,param_2);
            }
          }
        }
      }
    }
  }
  return (uint)piVar4 & 0xffffff00;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_90;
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
      local_90 = 0;
    }
    else {
      local_90 = FUN_0042dee0((int)this + 0xc,local_8c << 3,4,0);
    }
    iVar3 = FUN_007fbdb0(*(undefined4 **)this,param_1,local_90);
    puVar2 = (undefined4 *)SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs(8,iVar3);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar1;
    }
    iVar3 = FUN_007fbdb0(param_1,*(undefined4 **)((int)this + 4),iVar3 + 8);
    if (*(int *)this != 0) {
      FUN_00571d10(*(int *)this);
    }
    *(int *)this = local_90;
    *(int *)((int)this + 4) = iVar3;
    *(int *)((int)this + 8) = local_90 + local_8c * 8;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar2 = (undefined4 *)SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs(8,*(undefined4 *)((int)this + 4));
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

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
uint __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(void *this,int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_007fc4b0(this,param_1,param_2);
  if (param_1 == (int *)&DAT_0000000c) {
    piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    uVar1 = (**(code **)(*piVar2 + 0x38))();
  }
  return uVar1 & 0xffffff00;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
int __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    uVar2 = *(undefined4 *)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    puVar3 = (undefined4 *)SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs(8,uVar2);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      *puVar3 = *param_2;
      puVar3[1] = uVar2;
    }
  }
  else {
    SP::cCivModeStrategy::ContinueLoading(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 3) * 8;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCivModeStrategy::ContinueLoading(int *param_1)

{
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if (param_1 != (int *)0x0) {
    SP::cSPArchetypesDebugWindow::WndProc(&DAT_0164b414,&local_10,(uint *)&param_1);
    if (local_10 == local_c) {
      local_8 = DAT_0164b418;
    }
    else {
      local_8 = local_10;
    }
    if ((local_8 != DAT_0164b418) && (local_8[1] = local_8[1] + -1, local_8[1] == 0)) {
      (**(code **)(*param_1 + 0xa0))();
      FUN_0050e200(&DAT_0164b414,local_8);
      (**(code **)(*param_1 + 4))();
    }
  }
  return;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
int * __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(void *this,int *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = ATL::CImage::CreateFromGdiplusBitmap(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    iVar2 = SP::cCivModeStrategy::ContinueLoading(this,puVar1,param_2);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    *param_1 = (int)puVar1;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCivModeStrategy::ContinueLoading(int *param_1)

{
  int local_24;
  int local_20;
  int local_1c [2];
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1 != (int *)0x0) {
    local_8 = 1;
    SP::cSPArchetypesDebugWindow::WndProc(&DAT_0164b414,&local_24,(uint *)&param_1);
    if (local_24 == local_20) {
      local_c = DAT_0164b418;
    }
    else {
      local_c = local_24;
    }
    if (local_c == DAT_0164b418) {
      local_14 = param_1;
      local_10 = local_8;
      SP::cCivModeStrategy::ContinueLoading(&DAT_0164b414,local_1c,(uint *)&local_14);
      (**(code **)*param_1)();
    }
    else {
      *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
      local_8 = *(int *)(local_c + 4);
    }
    if (local_8 == 1) {
      (**(code **)(*param_1 + 0x9c))();
    }
  }
  return;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(void *this,uint param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  int *local_18;
  uint local_c;
  
  uVar1 = *(uint *)((int)this + 0x10);
  local_c = ~param_1 & *(uint *)((int)this + 0x10);
  if (param_2 != '\0') {
    local_c = local_c | param_1;
  }
  if (uVar1 != local_c) {
    *(uint *)((int)this + 0x10) = local_c;
    if (*(int *)((int)this + 0x38) == 0) {
      local_18 = (int *)0x0;
    }
    else {
      local_18 = (int *)(**(code **)(**(int **)((int)this + 0x38) + 0x1c))();
    }
    if (((local_18 != (int *)0x0) && (((uVar1 ^ local_c) & 1) != 0)) &&
       (cVar2 = (**(code **)(**(int **)((int)this + 0x38) + 0x54))(), cVar2 != '\0')) {
      if ((*(uint *)((int)this + 0x10) & 1) == 0) {
        SP::cCivModeStrategy::ContinueLoading(local_18);
      }
      else {
        SP::cCivModeStrategy::ContinueLoading(local_18);
      }
    }
  }
  return;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
undefined4 __cdecl __thiscall SP::cCivModeStrategy::ContinueLoading(void *param_1,int param_2,int param_3)

{
  undefined4 *local_18;
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_c = *(int **)(param_2 + 4);
  local_8 = (int *)FUN_007f53c0(param_1,param_3);
  for (local_10 = 0; local_10 < *(uint *)(param_3 + 0x14); local_10 = local_10 + 1) {
    local_18 = (undefined4 *)0x0;
    if ((int *)*local_8 != (int *)0x0) {
      (**(code **)(*(int *)*local_8 + 4))();
    }
    if ((int *)*local_c != (int *)0x0) {
      local_18 = (undefined4 *)(**(code **)(*(int *)*local_c + 0xc))(0x2439c2f);
      if (local_18 != (undefined4 *)0x0) {
        (**(code **)*local_18)();
      }
    }
    *local_8 = (int)local_18;
    local_8 = local_8 + 1;
    local_c = local_c + 1;
  }
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
undefined4 __cdecl __thiscall SP::cCivModeStrategy::ContinueLoading(undefined4 *param_1,void *param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = (undefined4 *)FUN_007f53c0(param_2,param_3);
  local_8 = (undefined4 *)(**(code **)*param_4)(*(int *)(param_3 + 0x14) << 2,4);
  if (local_8 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    param_1[1] = local_8;
    param_1[2] = *(undefined4 *)(param_3 + 0x14);
    *param_1 = &DAT_01415b14;
    for (local_10 = 0; local_10 < *(uint *)(param_3 + 0x14); local_10 = local_10 + 1) {
      *local_8 = *local_c;
      local_c = local_c + 1;
      param_1 = local_8 + 1;
      local_8 = param_1;
    }
    uVar1 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return uVar1;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
undefined4 __cdecl __thiscall SP::cCivModeStrategy::ContinueLoading(undefined4 *param_1,void *param_2,int param_3)

{
  int iVar1;
  
  *param_1 = &DAT_01415b14;
  iVar1 = FUN_007f53c0(param_2,param_3);
  param_1[1] = iVar1;
  param_1[2] = *(undefined4 *)(param_3 + 0x14);
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
undefined4 * __fastcall __thiscall SP::cCivModeStrategy::ContinueLoading(undefined4 *param_1)

{
  FUN_007fb880(param_1);
  *param_1 = &PTR_LAB_01415c80;
  param_1[1] = &PTR_LAB_01415ce4;
  param_1[3] = 0x3f800000;
  return param_1;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
void __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(void *this,int param_1,int param_2,int param_3)

{
  code *pcVar1;
  
  (**(code **)(*(int *)this + 0x24))();
  pcVar1 = *(code **)(*(int *)this + 0x60);
  *(int *)((int)this + 0x20) = param_2;
  *(int *)((int)this + 0x24) = param_3;
  *(int *)((int)this + 0xc) = param_1;
  (*pcVar1)();
  return;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
undefined4 * __thiscall __thiscall SP::cCivModeStrategy::ContinueLoading(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_007fb880(this);
  *(undefined4 *)((int)this + 0xc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined ***)this = &PTR_LAB_01415cf8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01415ce4;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  return this;
}

// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
// [PDB] SP::cCivModeStrategy::ContinueLoading - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; unsigned int)
bool __fastcall __thiscall SP::cCivModeStrategy::ContinueLoading(int *param_1)

{
  float fVar1;
  bool bVar2;
  float10 fVar3;
  float10 fVar4;
  
  if ((float)param_1[5] < 0.0) {
    bVar2 = SP::cCivModeStrategy::Shutdown(param_1);
    return bVar2;
  }
  fVar1 = (float)param_1[0xf];
  if ((float)param_1[0x10] < fVar1) {
    fVar4 = (float10)1.4426950408889634 *
            -(((float10)fVar1 - (float10)(float)param_1[0x10]) * (float10)(float)param_1[5]);
    fVar3 = ROUND(fVar4);
    fVar4 = (float10)f2xm1(fVar4 - fVar3);
    fVar3 = (float10)fscale((float10)1 + fVar4,fVar3);
    if (fVar3 < (float10)0.001) {
      if ((float)param_1[3] <= fVar1 && fVar1 != (float)param_1[3]) {
        return true;
      }
      return false;
    }
  }
  return false;
}

// [PDB] SP::cCivModeStrategy::FinishMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::FinishMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __thiscall __thiscall SP::cCivModeStrategy::FinishMaxLoad(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_007fddb0(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCivModeStrategy::FinishMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
// [PDB] SP::cCivModeStrategy::FinishMaxLoad - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; void)
void __thiscall __thiscall SP::cCivModeStrategy::FinishMaxLoad(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415f84;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCivModeStrategy::HandleMessage - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, void *)
// [PDB] SP::cCivModeStrategy::HandleMessage - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cCivModeStrategy::HandleMessage(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_LAB_01415f18;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01415f08;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01415ef8;
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 4))();
    *(undefined4 *)((int)this + 0x3c) = 0;
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 4))();
    *(undefined4 *)((int)this + 0x40) = 0;
  }
  FUN_007fb320(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCivModeStrategy::HandleMessage - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, void *)
// [PDB] SP::cCivModeStrategy::HandleMessage - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cCivModeStrategy::HandleMessage(void *this,byte param_1)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_LAB_01415fe8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01415fd4;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01415fc4;
  piVar1 = *(int **)((int)this + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x40) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 4))();
  }
  FUN_007fb320(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCivModeStrategy::HandleMessage - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, void *)
// [PDB] SP::cCivModeStrategy::HandleMessage - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivModeStrategy *; unsigned int, void *)
void * __thiscall __thiscall SP::cCivModeStrategy::HandleMessage(void *this,int param_1)

{
  void *pvVar1;
  
  if (param_1 != 0x255e38d) {
    pvVar1 = (void *)FUN_007fa180(this,param_1);
    return pvVar1;
  }
  return this;
}

// [PDB] SP::cCivModeStrategy::HandleSimulationUpdate - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; float, float)
// [PDB] SP::cCivModeStrategy::HandleSimulationUpdate - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; float, float)
undefined4 __thiscall __thiscall SP::cCivModeStrategy::HandleSimulationUpdate(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x84);
  if (iVar1 != 0x7fffffff) {
    return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == param_1);
  }
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))();
    if (iVar1 == param_1) {
      return 1;
    }
  }
  return 0;
}

// [PDB] SP::cCivModeStrategy::HandleSimulationUpdate - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; float, float)
// [PDB] SP::cCivModeStrategy::HandleSimulationUpdate - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; float, float)
void __thiscall __thiscall SP::cCivModeStrategy::HandleSimulationUpdate(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01416214;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCivModeStrategy::HandleSimulationUpdate - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; float, float)
// [PDB] SP::cCivModeStrategy::HandleSimulationUpdate - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; float, float)
void __fastcall __thiscall SP::cCivModeStrategy::HandleSimulationUpdate(void *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_007fa1d0(param_1);
  uVar1 = *(undefined4 *)((int)param_1 + 0x80);
  piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  if ((piVar2 != (int *)0x0) && (*(char *)((int)param_1 + 0x7c) != '\0')) {
    (**(code **)(*piVar2 + 0x2c))((int)param_1 + 0x10,uVar1,0xffffd8f1);
    *(undefined1 *)((int)param_1 + 0x7c) = 0;
  }
  uVar1 = *(undefined4 *)((int)param_1 + 0x80);
  piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  if (((piVar2 != (int *)0x0) && (*(char *)((int)param_1 + 0x7c) == '\0')) &&
     (*(int **)((int)param_1 + 0x14) != (int *)0x0)) {
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x14) + 0x1c))();
    uVar4 = SP::cCivModeStrategy::HandleSimulationUpdate(param_1,iVar3);
    if ((char)uVar4 == '\0') {
      (**(code **)(*piVar2 + 0x20))((int)param_1 + 0x10,uVar1);
      *(undefined1 *)((int)param_1 + 0x7c) = 1;
    }
  }
  (**(code **)(*(int *)((int)param_1 + 0x18) + 0x3c))(0);
  return;
}

// [PDB] SP::cCivModeStrategy::HandleSimulationUpdate - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; float, float)
// [PDB] SP::cCivModeStrategy::HandleSimulationUpdate - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; float, float)
void __thiscall __thiscall SP::cCivModeStrategy::HandleSimulationUpdate(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)((int)this + 0x80);
  if (param_1 != iVar2) {
    piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    if ((piVar1 != (int *)0x0) && (*(char *)((int)this + 0x7c) != '\0')) {
      (**(code **)(*piVar1 + 0x2c))((int)this + 0x10,iVar2,0xffffd8f1);
      *(undefined1 *)((int)this + 0x7c) = 0;
    }
    *(int *)((int)this + 0x80) = param_1;
    piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    if (((piVar1 != (int *)0x0) && (*(char *)((int)this + 0x7c) == '\0')) &&
       (*(int **)((int)this + 0x14) != (int *)0x0)) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))();
      uVar3 = SP::cCivModeStrategy::HandleSimulationUpdate(this,iVar2);
      if ((char)uVar3 == '\0') {
        (**(code **)(*piVar1 + 0x20))((int)this + 0x10,param_1);
        *(undefined1 *)((int)this + 0x7c) = 1;
      }
    }
  }
  return;
}

// [PDB] SP::cCivModeStrategy::HandleSimulationUpdate - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; float, float)
// [PDB] SP::cCivModeStrategy::HandleSimulationUpdate - see headers/SP/cCivModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCivModeStrategy *; float, float)
void __thiscall __thiscall SP::cCivModeStrategy::HandleSimulationUpdate(void *this,int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 != *(int *)((int)this + 0x84)) {
    uVar1 = *(undefined4 *)((int)this + 0x80);
    piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    if ((piVar2 != (int *)0x0) && (*(char *)((int)this + 0x7c) != '\0')) {
      (**(code **)(*piVar2 + 0x2c))((int)this + 0x10,uVar1,0xffffd8f1);
      *(undefined1 *)((int)this + 0x7c) = 0;
    }
    *(int *)((int)this + 0x84) = param_1;
    uVar1 = *(undefined4 *)((int)this + 0x80);
    piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    if (((piVar2 != (int *)0x0) && (*(char *)((int)this + 0x7c) == '\0')) &&
       (*(int **)((int)this + 0x14) != (int *)0x0)) {
      iVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))();
      uVar4 = SP::cCivModeStrategy::HandleSimulationUpdate(this,iVar3);
      if ((char)uVar4 == '\0') {
        (**(code **)(*piVar2 + 0x20))((int)this + 0x10,uVar1);
        *(undefined1 *)((int)this + 0x7c) = 1;
      }
    }
  }
  return;
}

