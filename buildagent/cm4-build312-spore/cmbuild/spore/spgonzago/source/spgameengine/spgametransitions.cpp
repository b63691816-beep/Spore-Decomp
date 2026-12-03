// [PDB] `anonymous namespace'::PreAdvanceLevel
// [PDB] authentic signature: near_c void (SP::eGameMode)
// [PDB] `anonymous namespace'::PreAdvanceLevel
// [PDB] authentic signature: near_c void (SP::eGameMode)
void * __cdecl anonymous_namespace_::PreAdvanceLevel(void *param_1,int param_2,void *param_3)

{
  void *pvVar1;
  
  pvVar1 = memcpy(param_3,param_1,param_2 - (int)param_1);
  return (void *)((int)pvVar1 + (param_2 - (int)param_1 >> 2) * 4);
}


// [PDB] `anonymous namespace'::PostStartGameAfterLoad
// [PDB] authentic signature: near_c void (SP::eGameMode)
// [PDB] `anonymous namespace'::PostStartGameAfterLoad
// [PDB] authentic signature: near_c void (SP::eGameMode)
void __cdecl anonymous_namespace_::PostStartGameAfterLoad(int *param_1,uint param_2)

{
  SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,param_1,param_2,0);
  return;
}


// [PDB] `anonymous namespace'::PostStartGameAfterLoad
// [PDB] authentic signature: near_c void (SP::eGameMode)
// [PDB] `anonymous namespace'::PostStartGameAfterLoad
// [PDB] authentic signature: near_c void (SP::eGameMode)
void __cdecl anonymous_namespace_::PostStartGameAfterLoad(SP::eGameMode param_1)

{
  SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,param_1);
  return;
}


// [PDB] `anonymous namespace'::PreLoad
// [PDB] authentic signature: near_c void (SP::eGameMode)
// [PDB] `anonymous namespace'::PreLoad
// [PDB] authentic signature: near_c void (SP::eGameMode)
void __cdecl anonymous_namespace_::PreLoad(SP::eGameMode param_1)

{
  int iVar1;
  longlong lVar2;
  byte *local_10;
  byte *local_c;
  byte *local_8;
  
  local_8 = param_1;
  if (param_1 != (byte *)0x0) {
    local_c = (byte *)0x13f34dc;
    for (; (*local_c != 0 && (*local_8 == *local_c)); local_8 = local_8 + 1) {
      local_c = local_c + 1;
    }
    if (*local_c == 0) {
      iVar1 = isdigit((uint)*local_8);
      if (iVar1 != 0) {
        lVar2 = SP::cSPUIRares::PopulateRight(local_8,(undefined4 *)0x0,10);
        return lVar2;
      }
      local_10 = &DAT_013f34b8;
      for (; (*local_10 != 0 && (*local_8 == *local_10)); local_8 = local_8 + 1) {
        local_10 = local_10 + 1;
      }
      if (*local_10 == 0) {
        lVar2 = SP::cSPUIRares::PopulateRight(local_8,(undefined4 *)0x0,10);
        return lVar2;
      }
    }
  }
  return -1;
}


// [PDB] SP::DoPreGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
// [PDB] SP::DoPreGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
undefined4 * __fastcall __thiscall SP::DoPreGameTransition(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  param_1[2] = &PTR_SP::Audio::Trixie::ReadTrack;
  *param_1 = &PTR_SP::Audio::Trixie::ReadTrack;
  param_1[2] = &PTR_LAB_013f3a1c;
  param_1[3] = 0;
  piVar1 = param_1 + 4;
  *piVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[5] = *piVar1;
  param_1[6] = *piVar1 + 2;
  piVar1 = param_1 + 8;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  }
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  piVar1 = param_1 + 0xb;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  }
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 1;
  param_1[0xf] = 0;
  if (DAT_015e2d9c == '\0') {
    FUN_00543f00();
  }
  return param_1;
}


// [PDB] SP::DoPreGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
// [PDB] SP::DoPreGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
void __thiscall __thiscall SP::DoPreGameTransition(SP::eGameMode this, SP::eGameMode param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::Trixie::ReadTrack;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::DoPreGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
// [PDB] SP::DoPreGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
undefined4 __thiscall SP::DoPreGameTransition(void)

{
  return 0x2fbed71;
}


// [PDB] `anonymous namespace'::PostQuitGameToMainMenu
// [PDB] authentic signature: near_c void (SP::eGameMode)
// [PDB] `anonymous namespace'::PostQuitGameToMainMenu
// [PDB] authentic signature: near_c void (SP::eGameMode)
undefined4 __thiscall anonymous_namespace_::PostQuitGameToMainMenu(void *this,int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)((int)this + 0x20);
  piVar3 = piVar2;
  if (param_1 != *piVar2) {
    puVar1 = (undefined4 *)*piVar2;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      piVar3 = (int *)param_1;
    }
    *piVar2 = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      piVar3 = (int *)eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
    }
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}


// [PDB] SP::DoPostGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
// [PDB] SP::DoPostGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
bool __thiscall __thiscall SP::DoPostGameTransition(void *this,void *param_1,size_t param_2)

{
  undefined4 uVar1;
  bool bVar2;
  
  if ((*(char *)((int)this + 0x2c) == '\0') || (*(int *)((int)this + 0x18) == 0)) {
    bVar2 = false;
  }
  else {
    uVar1 = FUN_00905740(*(int *)((int)this + 4),param_1,param_2,0);
    *(undefined4 *)((int)this + 0x30) = uVar1;
    *(size_t *)((int)this + 0x34) = *(int *)((int)this + 0x34) + param_2;
    bVar2 = *(int *)((int)this + 0x30) == 1;
  }
  return bVar2;
}


// [PDB] SP::DoPostGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
// [PDB] SP::DoPostGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
bool __fastcall __thiscall SP::DoPostGameTransition(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  
  if ((*(char *)(param_1 + 0x2c) == '\0') || (*(int *)(param_1 + 0x18) == 0)) {
    bVar2 = *(int *)(param_1 + 0x18) != 0;
  }
  else {
    uVar1 = FUN_00905740(*(int *)(param_1 + 4),(void *)0x0,0,1);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    bVar2 = *(int *)(param_1 + 0x30) == 1;
  }
  return bVar2;
}


// [PDB] SP::DoPostGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
// [PDB] SP::DoPostGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
undefined4 __fastcall __thiscall SP::DoPostGameTransition(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


// [PDB] SP::DoPostGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
// [PDB] SP::DoPostGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
undefined4 __fastcall __thiscall SP::DoPostGameTransition(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    uVar1 = 0xfffffffe;
  }
  else if (*(int *)(param_1 + 0x30) == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = SP::DebugDraw3DTerraformBullseye(*(int *)(param_1 + 4));
  }
  return uVar1;
}


// [PDB] SP::DoPostGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
// [PDB] SP::DoPostGameTransition
// [PDB] authentic signature: near_c void (SP::eGameMode, SP::eGameMode)
void __thiscall __thiscall SP::DoPostGameTransition(SP::eGameMode this, SP::eGameMode param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)((int)this + 0x34);
  }
  else if (param_1 == 1) {
    uVar1 = 0;
  }
  else if (param_1 == 2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


