// [PDB] SP::cFruitManager::OnGameModeSwitch - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; SP::eGameMode)
// [PDB] SP::cFruitManager::OnGameModeSwitch - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; SP::eGameMode)
void __thiscall __thiscall SP::cFruitManager::OnGameModeSwitch(void *this,int *param_1,int param_2,int param_3,uint param_4)

{
  undefined4 local_8;
  
  *(int **)this = param_1;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 8) = param_3;
  *(uint *)((int)this + 0xc) = param_4;
  *(undefined4 *)((int)this + 0x10) = 0;
  if (((param_1 != (int *)0x0) && (param_2 != 0)) && (*(int *)((int)this + 8) != 0)) {
    for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
      (**(code **)(*param_1 + 0x24))(param_2,*(undefined4 *)(param_3 + local_8 * 4));
    }
  }
  return;
}

// [PDB] SP::cFruitManager::OnGameModeSwitch - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; SP::eGameMode)
// [PDB] SP::cFruitManager::OnGameModeSwitch - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; SP::eGameMode)
char * __thiscall SP::cFruitManager::OnGameModeSwitch(int param_1)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    pcVar1 = "Used to test species queries to the OTDB";
  }
  else {
    pcVar1 = 
    "[-<param> <min> <max> [-<param> <min> <max>]...] | [-dump <param>] | [-dumpFull <param>]\n-cost <min> <max>\n-baseGear <min> <max>\n-height <min> <max>\n-carnivore <min> <max>\n-herbivore <min> <max>\n-numGraspers <min> <max>\n-totalAttack <min> <max>\n-attack <min> <max>\n-cuteness <min> <max>\n-totalSocial <min> <max>\n-social <min> <max>\n-numFeet <min> <max>\n-meanLookingScore <min> <max>\n-biteCapRange <min> <max>\n-strikeCapRange <min> <max>\n-chargeCapRange <min> <max>\n-spitCapRange <min> <max>\n-singCapRange <min> <max>\n-danceCapRange <min> <max>\n-charmCapRange <min> <max>\n-poseCapRange <min> <max>\n-glideCapRange <min> <max>\n-stealthCapRange <min> <max>\n-sprintCapRange <min> <max>\n-senseCapRange <min> <max>\n-healthCapRange <min> <max>\n"
    ;
  }
  return pcVar1;
}

// [PDB] SP::cFruitManager::CleanFruitGroupMultiMapData - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, uint64, bool8)
// [PDB] SP::cFruitManager::CleanFruitGroupMultiMapData - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, uint64, bool8)
undefined4 * __thiscall __thiscall SP::cFruitManager::CleanFruitGroupMultiMapData(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)this = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(this,iVar1,0x380,0x1c,4);
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0xc) = iVar1 + 0x380;
  *(undefined4 *)((int)this + 0x10) = 0x1c;
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}

// [PDB] SP::cFruitManager::RemoveActiveFruit - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cFruitPart> * (this: SP::cFruitManager *; EA::AutoRefCount<SP::cFruitPart> *, bool8)
// [PDB] SP::cFruitManager::RemoveActiveFruit - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cFruitPart> * (this: SP::cFruitManager *; EA::AutoRefCount<SP::cFruitPart> *, bool8)
void __thiscall __thiscall SP::cFruitManager::RemoveActiveFruit(void *this,uint param_1)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = FUN_004e3080(this,param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[6];
      puVar1[6] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
      *(uint **)((int)pvVar3 + (uVar2 % param_1) * 4) = puVar1;
    }
  }
  puVar1 = *(uint **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar1 != (uint *)*(uint *)((int)this + 0x30))) {
    if ((puVar1 < *(uint *)((int)this + 0x24)) || (*(uint *)((int)this + 0x28) <= puVar1)) {
      SP::cMeshSimplifier::Simplify((int)puVar1);
    }
    else {
      *puVar1 = *(uint *)((int)this + 0x1c);
      *(uint *)((int)this + 0x1c) = (uint)puVar1;
    }
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar3;
  return;
}

// [PDB] SP::cFruitManager::RemoveActiveFruit - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cFruitPart> * (this: SP::cFruitManager *; EA::AutoRefCount<SP::cFruitPart> *, bool8)
// [PDB] SP::cFruitManager::RemoveActiveFruit - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cFruitPart> * (this: SP::cFruitManager *; EA::AutoRefCount<SP::cFruitPart> *, bool8)
void __thiscall SP::cFruitManager::RemoveActiveFruit(int *param_1,int *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)*param_1);
    }
  }
  return;
}

// [PDB] SP::cFruitManager::GetGroundFruitInRadius - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; const cSPVector3 *, float, spstl::sp_fixed_vector<EA::AutoRefCount<SP::cFruitPart>,8> *)
// [PDB] SP::cFruitManager::GetGroundFruitInRadius - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; const cSPVector3 *, float, spstl::sp_fixed_vector<EA::AutoRefCount<SP::cFruitPart>,8> *)
undefined4 * __thiscall __thiscall SP::cFruitManager::GetGroundFruitInRadius(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x14,4,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
  }
  puVar1[4] = 0;
  return puVar1;
}

// [PDB] SP::cFruitManager::GetGroundFruitInRadius - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; const cSPVector3 *, float, spstl::sp_fixed_vector<EA::AutoRefCount<SP::cFruitPart>,8> *)
// [PDB] SP::cFruitManager::GetGroundFruitInRadius - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; const cSPVector3 *, float, spstl::sp_fixed_vector<EA::AutoRefCount<SP::cFruitPart>,8> *)
void __thiscall SP::cFruitManager::GetGroundFruitInRadius(int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 0x10);
      SP::cMeshSimplifier::Simplify(local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// [PDB] SP::cFruitManager::ShutdownForPlanet - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; void)
// [PDB] SP::cFruitManager::ShutdownForPlanet - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; void)
int * __thiscall __thiscall SP::cFruitManager::ShutdownForPlanet(void *this,int param_1)

{
  undefined4 local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_0042dee0((int)this + 0xc,param_1 * 0x24,0,0);
  }
  *(undefined4 *)this = local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = param_1 * 0x24 + *(int *)this;
  return this;
}

// [PDB] SP::cFruitManager::ShutdownForPlanet - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; void)
// [PDB] SP::cFruitManager::ShutdownForPlanet - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; void)
void __cdecl __thiscall SP::cFruitManager::ShutdownForPlanet(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  FUN_004e4700(param_1,param_2,param_3);
  return;
}

// [PDB] SP::cFruitManager::ShutdownForPlanet - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; void)
// [PDB] SP::cFruitManager::ShutdownForPlanet - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; void)
undefined4 * __cdecl __thiscall SP::cFruitManager::ShutdownForPlanet(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *local_50;
  
  puVar1 = SP::cFruitManager::LoadFruitDistribute(param_1,param_2,param_3);
  for (local_50 = param_1; local_50 != param_2; local_50 = local_50 + 9) {
    FUN_004e1780(local_50 + 4);
  }
  return puVar1;
}

// [PDB] SP::cFruitManager::InitFruitPickMethod - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; void)
// [PDB] SP::cFruitManager::InitFruitPickMethod - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; void)
void * __thiscall __thiscall SP::cFruitManager::InitFruitPickMethod(void *this,void *param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)0x0;
  puVar2 = param_3;
  FUN_005673e0(&stack0xffffffe4,&param_2);
  FUN_004e47a0(this,param_1,piVar1,puVar2);
  return param_1;
}

// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
undefined4 * __fastcall __thiscall SP::cFruitManager::BuildFruitGroup(undefined4 *param_1)

{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 0xd) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = &DAT_015d9c6c;
  }
  return local_8;
}

// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
undefined4 * __fastcall __thiscall SP::cFruitManager::BuildFruitGroup(undefined4 *param_1)

{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 1) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = (undefined4 *)&DAT_015d9c70;
  }
  return local_8;
}

// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
int __thiscall __thiscall SP::cFruitManager::BuildFruitGroup(void *this,uint param_1)

{
  FUN_004e1780((uint *)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return (int)this;
}

// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
int * __thiscall __thiscall SP::cFruitManager::BuildFruitGroup(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_1;
  if (iVar1 != *(int *)this) {
    puVar2 = *(undefined4 **)this;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(int *)this = iVar1;
    if (puVar2 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar2);
    }
  }
  return this;
}

// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
int __cdecl __thiscall SP::cFruitManager::BuildFruitGroup(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 < 9) {
    if (param_2 == 0x1c) {
      iVar1 = eastl::adjust_heap_int_int_int_CompareSlotDistance(param_1);
    }
    else {
      iVar1 = param_1[5];
    }
  }
  else if (param_2 == 0x1c) {
    iVar1 = eastl::adjust_heap_int_int_int_CompareSlotDistance(param_1);
  }
  else {
    iVar1 = param_1[5];
  }
  return iVar1;
}

// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
uint * __thiscall __thiscall SP::cFruitManager::BuildFruitGroup(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_ac;
  uint local_38;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) / 0x24;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x24) < uVar3) {
      puVar4 = SP::cFruitManager::LoadFruitDistribute(this,uVar3,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      uVar1 = *(uint *)((int)this + 4);
      for (local_38 = *(uint *)this; local_38 < uVar1; local_38 = local_38 + 0x24) {
        FUN_004e1780((uint *)(local_38 + 0x10));
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(undefined4 **)this = puVar4;
      *(uint *)((int)this + 8) = uVar3 * 0x24 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x24) < uVar3) {
      FUN_004e4fd0((undefined4 *)*param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x24) * 0x24 + *param_1),
                   *(undefined4 **)this);
      SP::cFruitManager::BuildFruitGroup((undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x24) * 0x24 + *param_1),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_ac = FUN_004e4fd0((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
      puVar4 = *(undefined4 **)((int)this + 4);
      for (; local_ac < puVar4; local_ac = local_ac + 9) {
        SP::cFruitManager::BuildFruitGroup(local_ac,0);
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x24 + *(int *)this;
  }
  return this;
}

// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
// [PDB] SP::cFruitManager::BuildFruitGroup - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; SP::cFruitGroup *, const SP::cSPPlantCargoInfo *, const EA::Swarm::cTransform *, bool8, bool8, int *, EA::Swarm::cIVisualEffect *)
undefined4 __cdecl __thiscall SP::cFruitManager::BuildFruitGroup(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_8;
  
  SP::cFruitManager::LoadFruitDistribute(&local_8,param_1,param_2,param_3);
  return local_8;
}

// [PDB] SP::cFruitManager::LoadFruitDistribute - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; EA::Messaging::MessageBasic<7> *, bool8, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *)
// [PDB] SP::cFruitManager::LoadFruitDistribute - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; EA::Messaging::MessageBasic<7> *, bool8, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *)
int __thiscall __thiscall SP::cFruitManager::LoadFruitDistribute(void *this,uint param_1)

{
  undefined4 local_8;
  
  for (local_8 = *(uint *)((int)this + 0x1c); local_8 < *(uint *)((int)this + 0x20);
      local_8 = local_8 + 4) {
  }
  FUN_00425990((int *)((int)this + 0x1c));
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return (int)this;
}

// [PDB] SP::cFruitManager::LoadFruitDistribute - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; EA::Messaging::MessageBasic<7> *, bool8, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *)
// [PDB] SP::cFruitManager::LoadFruitDistribute - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; EA::Messaging::MessageBasic<7> *, bool8, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *)
undefined4 * __thiscall __thiscall SP::cFruitManager::LoadFruitDistribute(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_44;
  undefined4 local_c;
  undefined4 *local_8;
  
  if (param_1 == 0) {
    local_44 = (undefined4 *)0x0;
  }
  else {
    local_44 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0x24,0,0);
  }
  local_8 = local_44;
  SP::cFruitManager::LoadFruitDistribute(&local_c,param_2,param_3,local_44);
  return local_8;
}

// [PDB] SP::cFruitManager::LoadFruitDistribute - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; EA::Messaging::MessageBasic<7> *, bool8, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *)
// [PDB] SP::cFruitManager::LoadFruitDistribute - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; EA::Messaging::MessageBasic<7> *, bool8, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *)
undefined4 * __cdecl __thiscall SP::cFruitManager::LoadFruitDistribute(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      uVar1 = param_1[3];
      param_3[2] = param_1[2];
      param_3[3] = uVar1;
      uVar1 = param_1[3];
      param_3[2] = param_1[2];
      param_3[3] = uVar1;
      FUN_004e38d0(param_3 + 4,param_1 + 4);
    }
    param_3 = param_3 + 9;
  }
  return param_3;
}

// [PDB] SP::cFruitManager::LoadFruitDistribute - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; EA::Messaging::MessageBasic<7> *, bool8, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *)
// [PDB] SP::cFruitManager::LoadFruitDistribute - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFruitManager *; EA::Messaging::MessageBasic<7> *, bool8, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *, eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> > *)
int __thiscall __thiscall SP::cFruitManager::LoadFruitDistribute(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x30,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_1[1];
    *(undefined4 *)(iVar1 + 0x18) = param_1[2];
    FUN_0050d440((void *)(iVar1 + 0x1c),param_1 + 3);
  }
  return iVar1;
}

// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
undefined4 __cdecl __thiscall SP::cFruitManager::PreUpdateTick(uint param_1)

{
  if (param_1 < 0x9052db46) {
    if (param_1 == 0x9052db45) {
      return 0x4d18efd;
    }
    if (param_1 < 0x2d94dcd8) {
      if (param_1 == 0x2d94dcd7) {
        return 0x32f92e6;
      }
      if (param_1 == 0x2b2d090b) {
        return 0x11b79a77;
      }
      if (param_1 == 0x2bfee57a) {
        return 0xb3e30313;
      }
    }
    else {
      if (param_1 == 0x6701d2bb) {
        return 0x11b79a76;
      }
      if (param_1 == 0x8a30ddc4) {
        return 0x11b79a71;
      }
    }
  }
  else if (param_1 < 0xb40fb63c) {
    if (param_1 == 0xb40fb63b) {
      return 0x11b79a75;
    }
    if (param_1 == 0x91c3bf70) {
      return 0x11b79302;
    }
    if (param_1 == 0xab97cd36) {
      return 0x66783b4;
    }
  }
  else if (param_1 == 0xefd1720c) {
    return 0x11b79a72;
  }
  return 0;
}

// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cFruitManager::PreUpdateTick(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *local_60;
  int *local_44;
  undefined4 local_34 [2];
  int *local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;
  undefined1 local_10 [8];
  uint local_8;
  
  if (param_1 != 0) {
    local_8 = 0;
    local_1c = (int *)0x0;
    local_18 = (int *)0x0;
    local_14 = 0;
    FUN_00429360(local_10);
    local_24 = 0;
    local_20 = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8;
    for (; local_24 < local_20; local_24 = local_24 + 1) {
      for (local_44 = local_1c; (local_44 != local_18 && (*local_44 != local_24));
          local_44 = local_44 + 1) {
      }
      if (local_44 == local_18) {
        local_28 = (undefined4 *)(local_24 * 0x1d8 + *(int *)(param_1 + 0x98));
        local_2c = (int *)0x0;
        piVar2 = (int *)SP::cBuildingCityHall::Read();
        piVar1 = local_2c;
        if (local_2c != (int *)0x0) {
          local_2c = (int *)0x0;
          (**(code **)(*piVar1 + 4))();
        }
        (**(code **)(*piVar2 + 0x2c))(local_28[1],*local_28,&local_2c);
        FUN_004e5960(local_2c,param_2,&local_8);
        FUN_00454860(&local_1c,&local_24);
        if (local_28[3] != -1) {
          local_34[0] = local_28[3];
          FUN_00454860(&local_1c,local_34);
        }
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))();
        }
      }
    }
    FUN_004e5d00(param_2,&local_8);
    for (local_60 = local_1c; local_60 < local_18; local_60 = local_60 + 1) {
    }
    FUN_00425990((int *)&local_1c);
  }
  return;
}

// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cFruitManager::PreUpdateTick(void *param_1,int *param_2)

{
  int local_18 [5];
  
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  FUN_004e6720(param_1,local_18);
  (**(code **)(*param_2 + 0x14))(local_18);
  SP::cSPCommParser::IsResponseAvailable(local_18);
  return;
}

// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cFruitManager::PreUpdateTick(int param_1,int *param_2)

{
  int local_18 [5];
  
  if (param_1 != 0) {
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    SP::cFruitManager::PreUpdateTick(param_1,local_18);
    (**(code **)(*param_2 + 0x14))(local_18);
    SP::cSPCommParser::IsResponseAvailable(local_18);
  }
  return;
}

// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cFruitManager::PreUpdateTick(void *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *local_30;
  int *local_18;
  undefined4 *local_14;
  int *local_10;
  int *local_c;
  uint local_8;
  
  local_8 = 0;
  if (param_2 < 0x1f2a25b7) {
    if (param_2 == 0x1f2a25b6) {
      local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_ReligiousSea",0x811c9dc5,1);
    }
    else if (param_2 < -0x43efbe19) {
      if (param_2 == -0x43efbe1a) {
        local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_ColonyLand",0x811c9dc5,1);
      }
      else if (param_2 < -0x6616d0fa) {
        if (param_2 == -0x6616d0fb) {
          local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Building_CityHall",0x811c9dc5,1);
        }
        else if (param_2 == -0x7069c235) {
          local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_MilitarySea",0x811c9dc5,1);
        }
        else if (param_2 == -0x671fc3f3) {
          local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_UFO",0x811c9dc5,1);
        }
      }
      else if (param_2 == -0x65282b56) {
        local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_ReligiousLand",0x811c9dc5,1);
      }
    }
    else if (param_2 == -0x3ea96a26) {
      local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_ColonySea",0x811c9dc5,1);
    }
    else if (param_2 == -0x98f55bd) {
      local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_EconomicLand",0x811c9dc5,1);
    }
    else if (param_2 == 0x1a4e0708) {
      local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_EconomicAir",0x811c9dc5,1);
    }
  }
  else if (param_2 < 0x47c10954) {
    if (param_2 == 0x47c10953) {
      local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Building_Factory",0x811c9dc5,1);
    }
    else if (param_2 < 0x441cd3e7) {
      if (param_2 == 0x441cd3e6) {
        local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_MilitaryAir",0x811c9dc5,1);
      }
      else if (param_2 == 0x2090a11b) {
        local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_ColonyAir",0x811c9dc5,1);
      }
      else if (param_2 == 0x2a5147a9) {
        local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_EconomicSea",0x811c9dc5,1);
      }
    }
    else if (param_2 == 0x449c040f) {
      local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_ReligiousAir",0x811c9dc5,1);
    }
  }
  else if (param_2 == 0x4e3f7777) {
    local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Building_House",0x811c9dc5,1);
  }
  else if (param_2 == 0x72c49181) {
    local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)0x13f0e88,0x811c9dc5,1);
  }
  else if (param_2 == 0x7d433fad) {
    local_8 = SP::cSPUISpace::UpdateCargoSlots((byte *)"Vehicle_MilitaryLand",0x811c9dc5,1);
  }
  if (local_8 != 0) {
    local_c = (int *)0x0;
    piVar2 = (int *)SP::cBuildingCityHall::Read();
    piVar1 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar1 + 4))();
    }
    (**(code **)(*piVar2 + 0x2c))(local_8,0x1b68db4,&local_c);
    local_14 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc4,"Editor",0);
    if (local_14 == (undefined4 *)0x0) {
      local_30 = (int *)0x0;
    }
    else {
      local_30 = SP::cObstacleManager::GetGameModelFootprint(local_14);
    }
    local_10 = local_30;
    (**(code **)(*local_30 + 0x10))(local_c);
    local_18 = local_10;
    if (local_10 != (int *)0x0) {
      (**(code **)*local_10)();
    }
    FUN_004b54b0(param_1,(int *)&local_18);
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))();
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))();
    }
  }
  return;
}

// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cFruitManager::PreUpdateTick(int param_1,int *param_2)

{
  uint local_4c;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  int local_18 [5];
  
  if (param_1 != 0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    FUN_00433210(param_1,(int *)&local_2c);
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    SP::cFruitManager::PreUpdateTick((int *)&local_2c,local_18,*(int *)(param_1 + 0x18));
    (**(code **)(*param_2 + 0x14))(local_18);
    SP::cSPCommParser::IsResponseAvailable(local_18);
    for (local_4c = local_2c; local_4c < local_28; local_4c = local_4c + 8) {
    }
    SP::cAStar::DrawSearchRecord((int *)&local_2c);
  }
  return;
}

// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cFruitManager::PreUpdateTick(int param_1,int *param_2)

{
  int local_18 [5];
  
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  SP::cFruitManager::PreUpdateTick(local_18,*(int *)(param_1 + 0x18));
  (**(code **)(*param_2 + 0x14))(local_18);
  SP::cSPCommParser::IsResponseAvailable(local_18);
  return;
}

