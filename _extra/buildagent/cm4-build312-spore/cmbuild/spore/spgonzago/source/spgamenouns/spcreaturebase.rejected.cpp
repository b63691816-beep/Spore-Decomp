// [PDB] SP::cSPCreatureBase::SetGroupedStimulus - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall nSPBehaviorTree::behavior_stimuli::stimulus * (this: SP::cSPCreatureBase *; uint64, uint64, float, uint64, unsigned int, void *, EA::COM::IUnknown32 *, bool8)
// [PDB] SP::cSPCreatureBase::SetGroupedStimulus - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall nSPBehaviorTree::behavior_stimuli::stimulus * (this: SP::cSPCreatureBase *; uint64, uint64, float, uint64, unsigned int, void *, EA::COM::IUnknown32 *, bool8)
void __fastcall __thiscall SP::cSPCreatureBase::SetGroupedStimulus(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    FUN_00762a30(*(int **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  piVar1 = (int *)(param_1 + 0x100);
  iVar2 = 0xc;
  do {
    piVar1[-0x33] = 0;
    eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(piVar1[-0x40]);
    piVar1[-0x40] = 0;
    SP::cMeshSimplifier::Simplify(*piVar1);
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_006de350();
  return;
}

// [PDB] SP::cSPCreatureBase::GetAbilityOfType - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPCreatureBase *; int)
// [PDB] SP::cSPCreatureBase::GetAbilityOfType - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPCreatureBase *; int)
void __cdecl __thiscall SP::cSPCreatureBase::GetAbilityOfType(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int unaff_retaddr;
  
  FUN_006dd8b0((int)DAT_01607728);
  FUN_011ee580(*(void **)(param_2 + 4));
  FUN_011f1280(0,*param_3);
  DAT_016f8b00 = DAT_016f8b00 | 1;
  FUN_011f21a0();
  *(undefined4 *)((int)DAT_01607728 + 0x1a4) = param_1;
  FUN_006dd540(DAT_01607728,param_4,unaff_retaddr);
  return;
}

// [PDB] SP::cSPCreatureBase::GetSocialGoal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall __thiscall SP::eSocialGoals(this: const SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::GetSocialGoal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall __thiscall SP::eSocialGoals(this: const SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::GetSocialGoal(undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)(DAT_01607728 + 0x1a4) = param_1;
  *(undefined4 *)(DAT_01607728 + 0x1a0) = param_2;
  *(undefined4 *)(DAT_01607728 + 0x1a8) = 0;
  *(undefined4 *)(DAT_01607728 + 0x1ac) = 0;
  FUN_011f21a0();
  *(undefined1 *)(DAT_01607728 + 0x1b0) = 1;
  return;
}

// [PDB] SP::cSPCreatureBase::GetSocialGoal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall __thiscall SP::eSocialGoals(this: const SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::GetSocialGoal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall __thiscall SP::eSocialGoals(this: const SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::GetSocialGoal(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(DAT_01607728 + 0x1a4) = param_1;
  *(undefined4 *)(DAT_01607728 + 0x1a0) = param_2;
  *(int *)(DAT_01607728 + 0x1a8) = param_3;
  *(undefined4 *)(DAT_01607728 + 0x1ac) = 0;
  FUN_011ee580(*(void **)(param_3 + 4));
  FUN_011f21a0();
  *(undefined1 *)(DAT_01607728 + 0x1b0) = 1;
  return;
}

// [PDB] SP::cSPCreatureBase::GetSocialGoal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall __thiscall SP::eSocialGoals(this: const SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::GetSocialGoal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall __thiscall SP::eSocialGoals(this: const SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::GetSocialGoal(int param_1,int *param_2,uint *param_3,undefined4 param_4)

{
  FUN_006dd9b0(DAT_01607728,param_1,param_2,param_3,param_4);
  return;
}

// [PDB] SP::cSPCreatureBase::GetTargetAsAnimal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall SP::cSPCreatureAnimal * (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::GetTargetAsAnimal - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall SP::cSPCreatureAnimal * (this: SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::GetTargetAsAnimal(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != param_2) {
    while (piVar2 = piVar2 + 1, piVar2 != param_2) {
      iVar1 = *piVar2;
      piVar3 = piVar2;
      while ((piVar3 != param_1 && (*(uint *)(piVar3[-1] + 4) < *(uint *)(iVar1 + 4)))) {
        *piVar3 = piVar3[-1];
        piVar3 = piVar3 + -1;
      }
      *piVar3 = iVar1;
    }
  }
  return;
}

// [PDB] SP::cSPCreatureBase::Jump - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::Jump - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::Jump(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar4 = param_1[-1];
    piVar2 = param_1;
    piVar3 = param_1;
    if (*(uint *)(iVar4 + 4) < *(uint *)(iVar1 + 4)) {
      do {
        piVar3 = piVar2 + -1;
        *piVar2 = iVar4;
        iVar4 = piVar2[-2];
        piVar2 = piVar3;
      } while (*(uint *)(iVar4 + 4) < *(uint *)(iVar1 + 4));
    }
    *piVar3 = iVar1;
  }
  return;
}

// [PDB] SP::cSPCreatureBase::Jump - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::Jump - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::Jump(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != param_2) {
    while (piVar2 = piVar2 + 1, piVar2 != param_2) {
      iVar1 = *piVar2;
      piVar3 = piVar2;
      while ((piVar3 != param_1 && (*(uint *)(iVar1 + 4) < *(uint *)(piVar3[-1] + 4)))) {
        *piVar3 = piVar3[-1];
        piVar3 = piVar3 + -1;
      }
      *piVar3 = iVar1;
    }
  }
  return;
}

// [PDB] SP::cSPCreatureBase::Jump - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::Jump - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::Jump(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar4 = param_1[-1];
    piVar2 = param_1;
    piVar3 = param_1;
    if (*(uint *)(iVar1 + 4) < *(uint *)(iVar4 + 4)) {
      do {
        piVar3 = piVar2 + -1;
        *piVar2 = iVar4;
        iVar4 = piVar2[-2];
        piVar2 = piVar3;
      } while (*(uint *)(iVar1 + 4) < *(uint *)(iVar4 + 4));
    }
    *piVar3 = iVar1;
  }
  return;
}

// [PDB] SP::cSPCreatureBase::Jump - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::Jump - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::Jump(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar2 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(iVar1 + 4) <= *(uint *)(param_4 + 4)) break;
    *(int *)(param_1 + param_3 * 4) = iVar1;
    param_3 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// [PDB] SP::cSPCreatureBase::Jump - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::Jump - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::Jump(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar2 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(param_4 + 4) <= *(uint *)(iVar1 + 4)) break;
    *(int *)(param_1 + param_3 * 4) = iVar1;
    param_3 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// [PDB] SP::cSPCreatureBase::Hover - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
// [PDB] SP::cSPCreatureBase::Hover - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
int * __cdecl __thiscall SP::cSPCreatureBase::Hover(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_2 + 2);
      *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)((int)param_2 + 10);
      puVar2 = (undefined4 *)param_2[3];
      puVar1[3] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
    }
    *param_1 = *param_1 + 0x10;
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cSPCreatureBase::Hover - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
// [PDB] SP::cSPCreatureBase::Hover - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
void __cdecl __thiscall SP::cSPCreatureBase::Hover(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void **ppvVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_3 + 2);
      *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)((int)param_3 + 10);
      puVar1 = (undefined4 *)param_3[3];
      param_1[3] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    param_1 = param_1 + 4;
    ppvVar2 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSPCreatureBase::Hover - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
// [PDB] SP::cSPCreatureBase::Hover - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
void __cdecl __thiscall SP::cSPCreatureBase::Hover(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(uint *)(*(int *)(param_1 + -4 + iVar2 * 4) + 4) <
        *(uint *)(*(int *)(param_1 + iVar2 * 4) + 4)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    param_4 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar2 * 4);
    param_4 = iVar1 + 1;
  }
  SP::cSPCreatureBase::Jump(param_1,param_2,param_4,param_5);
  return;
}

// [PDB] SP::cSPCreatureBase::Hover - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
// [PDB] SP::cSPCreatureBase::Hover - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
void __cdecl __thiscall SP::cSPCreatureBase::Hover(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(uint *)(*(int *)(param_1 + iVar2 * 4) + 4) <
        *(uint *)(*(int *)(param_1 + -4 + iVar2 * 4) + 4)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    param_4 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar2 * 4);
    param_4 = iVar1 + 1;
  }
  SP::cSPCreatureBase::Jump(param_1,param_2,param_4,param_5);
  return;
}

// [PDB] SP::cSPCreatureBase::UseAbility - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPCreatureBase *; unsigned int, bool8, bool8)
// [PDB] SP::cSPCreatureBase::UseAbility - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPCreatureBase *; unsigned int, bool8, bool8)
void __cdecl __thiscall SP::cSPCreatureBase::UseAbility(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar2 = *(undefined4 *)(param_2 + -0x30);
  uVar1 = *(uint *)(param_2 + -0x2c);
  uVar3 = *(undefined4 *)(param_2 + -0x34);
  puVar5 = param_1;
  puVar6 = (undefined4 *)(param_2 + -0x34);
  for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  AdjustHeapCR_Body((int)param_1,0,(param_2 - (int)param_1) / 0x34 + -1,0,uVar3,uVar2,uVar1);
  return;
}

// [PDB] SP::cSPCreatureBase::SetDesiredSpeed - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float, bool8)
// [PDB] SP::cSPCreatureBase::SetDesiredSpeed - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float, bool8)
void __fastcall __thiscall SP::cSPCreatureBase::SetDesiredSpeed(undefined1 *param_1)

{
  undefined1 *puVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  puVar1 = param_1 + 0x30;
  *(undefined1 **)(param_1 + 0x28) = puVar1;
  *(undefined1 **)(param_1 + 0x1c) = puVar1;
  *(undefined1 **)(param_1 + 0x18) = puVar1;
  *(undefined1 **)(param_1 + 0x20) = param_1 + 0x230;
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  return;
}

// [PDB] SP::cSPCreatureBase::GetBodyPartPositionAndOrientation - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; cSPVector3 *, cSPQuaternion *, unsigned int, bool8)
// [PDB] SP::cSPCreatureBase::GetBodyPartPositionAndOrientation - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; cSPVector3 *, cSPQuaternion *, unsigned int, bool8)
void __thiscall __thiscall SP::cSPCreatureBase::GetBodyPartPositionAndOrientation(void *this,uint param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 4) < param_1) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 8;
    local_12 = 8;
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_006dfd90(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 4),&local_1c);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  SP::SetSpatialObjectPosRotCallback(this,(undefined4 *)(param_1 * 0x10 + iVar1),*(undefined4 **)((int)this + 4));
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSPCreatureBase::GetBodyPartPositionAndOrientation - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; cSPVector3 *, cSPQuaternion *, unsigned int, bool8)
// [PDB] SP::cSPCreatureBase::GetBodyPartPositionAndOrientation - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; cSPVector3 *, cSPQuaternion *, unsigned int, bool8)
void __thiscall __thiscall SP::cSPCreatureBase::GetBodyPartPositionAndOrientation(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  
  piVar5 = param_1;
  *(undefined1 *)this = 1;
  *(undefined4 *)((int)this + 0x230) = 0;
  FUN_0041ebe0((void *)((int)this + 4),param_1);
  SP::cSPCreatureBase::GetBodyPartPositionAndOrientation((int *)((int)this + 0x18),param_1[1] - *param_1 >> 2);
  iVar7 = 0;
  iVar8 = param_1[1] - *param_1 >> 2;
  if (0 < iVar8) {
    param_1 = (int *)0x0;
    do {
      iVar6 = FUN_0071ddc0(*(int *)(*piVar5 + iVar7 * 4),8,1,2,0xe);
      if (-1 < iVar6) {
        iVar2 = *(int *)(*(int *)(*piVar5 + iVar7 * 4) + 8);
        puVar9 = (undefined4 *)(*(int *)((int)this + 0x18) + (int)param_1);
        iVar1 = iVar2 + 0x10 + iVar6 * 0x20;
        *puVar9 = *(undefined4 *)(iVar2 + 0x10 + iVar6 * 0x20);
        puVar9[1] = *(undefined4 *)(iVar1 + 4);
        *(undefined2 *)(puVar9 + 2) = *(undefined2 *)(iVar1 + 8);
        *(undefined2 *)((int)puVar9 + 10) = *(undefined2 *)(iVar1 + 10);
        piVar3 = (int *)puVar9[3];
        piVar4 = *(int **)(iVar1 + 0xc);
        if (piVar4 != piVar3) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)();
          }
          puVar9[3] = piVar4;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))();
          }
        }
      }
      param_1 = param_1 + 4;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  return;
}

// [PDB] SP::cSPCreatureBase::GetBodyPartPositionAndOrientation - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; cSPVector3 *, cSPQuaternion *, unsigned int, bool8)
// [PDB] SP::cSPCreatureBase::GetBodyPartPositionAndOrientation - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; cSPVector3 *, cSPQuaternion *, unsigned int, bool8)
void __thiscall SP::cSPCreatureBase::GetBodyPartPositionAndOrientation(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_18 [24];
  
  for (iVar2 = DAT_0170a6b4; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    for (puVar1 = *(undefined4 **)(iVar2 + 8); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,local_18);
    }
  }
  return;
}

// [PDB] SP::cSPCreatureBase::GetBodyPartPositionAndOrientation - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; cSPVector3 *, cSPQuaternion *, unsigned int, bool8)
// [PDB] SP::cSPCreatureBase::GetBodyPartPositionAndOrientation - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; cSPVector3 *, cSPQuaternion *, unsigned int, bool8)
void __thiscall SP::cSPCreatureBase::GetBodyPartPositionAndOrientation(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_14 [20];
  
  for (iVar2 = DAT_0170a798; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    for (puVar1 = *(undefined4 **)(iVar2 + 8); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,local_14);
    }
  }
  return;
}

// [PDB] SP::cSPCreatureBase::CreateBodyEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; unsigned int, EA::Swarm::cIVisualEffect *, SP::cSpatialObject *, unsigned int)
// [PDB] SP::cSPCreatureBase::CreateBodyEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; unsigned int, EA::Swarm::cIVisualEffect *, SP::cSpatialObject *, unsigned int)
void __cdecl __thiscall SP::cSPCreatureBase::CreateBodyEffect(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_408;
  int aiStack_400 [256];
  
  iVar3 = 0;
  do {
    aiStack_400[iVar3] = iVar3 * iVar3;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  local_408 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      pbVar4 = (byte *)(*(int *)(param_1 + 0x20) * local_408 + *(int *)(param_1 + 0x14));
      for (iVar3 = *(int *)(param_1 + 0x18); iVar3 != 0; iVar3 = iVar3 + -1) {
        uVar6 = (uint)pbVar4[2];
        uVar7 = (uint)pbVar4[1];
        uVar5 = (uint)*pbVar4;
        iVar2 = (((int)uVar6 >> 2) * 0x41 + ((int)uVar7 >> 2)) * 0x41 + 0x10c3 + ((int)uVar5 >> 2);
        piVar1 = (int *)(param_2 + iVar2 * 4);
        *piVar1 = *piVar1 + 1;
        piVar1 = (int *)(param_3 + iVar2 * 4);
        *piVar1 = *piVar1 + uVar6;
        piVar1 = (int *)(param_4 + iVar2 * 4);
        *piVar1 = *piVar1 + uVar7;
        piVar1 = (int *)(param_5 + iVar2 * 4);
        *piVar1 = *piVar1 + uVar5;
        pbVar4 = pbVar4 + 4;
        *(float *)(param_6 + iVar2 * 4) =
             (float)(aiStack_400[uVar5] + aiStack_400[uVar7] + aiStack_400[uVar6]) +
             *(float *)(param_6 + iVar2 * 4);
      }
      local_408 = local_408 + 1;
    } while (local_408 < *(int *)(param_1 + 0x1c));
  }
  return;
}

// [PDB] SP::cSPCreatureBase::Attack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPCreatureBase *; unsigned int)
// [PDB] SP::cSPCreatureBase::Attack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPCreatureBase *; unsigned int)
int __cdecl __thiscall SP::cSPCreatureBase::Attack(int *param_1,char param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    return ((*(int *)(param_4 + ((param_1[3] + param_1[1] * 0x41) * 0x41 + param_3) * 4) -
            *(int *)(param_4 + ((param_1[3] + *param_1 * 0x41) * 0x41 + param_3) * 4)) -
           *(int *)(param_4 + ((param_1[1] * 0x41 + param_1[2]) * 0x41 + param_3) * 4)) +
           *(int *)(param_4 + ((param_1[2] + *param_1 * 0x41) * 0x41 + param_3) * 4);
  }
  if (param_2 != '\x01') {
    if (param_2 != '\x02') {
      return 0;
    }
    iVar1 = (param_1[3] + param_3 * 0x41) * 0x41;
    iVar2 = (param_1[2] + param_3 * 0x41) * 0x41;
    return ((*(int *)(param_4 + (iVar2 + param_1[4]) * 4) -
            *(int *)(param_4 + (iVar2 + param_1[5]) * 4)) -
           *(int *)(param_4 + (param_1[4] + iVar1) * 4)) +
           *(int *)(param_4 + (param_1[5] + iVar1) * 4);
  }
  iVar1 = (param_1[1] * 0x41 + param_3) * 0x41;
  iVar2 = (*param_1 * 0x41 + param_3) * 0x41;
  return ((*(int *)(param_4 + (iVar2 + param_1[4]) * 4) -
          *(int *)(param_4 + (iVar2 + param_1[5]) * 4)) -
         *(int *)(param_4 + (param_1[4] + iVar1) * 4)) +
         *(int *)(param_4 + (param_1[5] + iVar1) * 4);
}

// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
undefined4 __cdecl __thiscall SP::cSPCreatureBase::UpdateRangedAttacks(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 extraout_ST1;
  float10 in_ST2;
  int local_10;
  float local_c;
  float local_8;
  int local_4;
  
  piVar1 = param_2;
  iVar2 = FUN_006e1480(param_2,*(int *)(param_1 + 8));
  iVar3 = FUN_006e1480(piVar1,*(int *)(param_1 + 0xc));
  iVar4 = FUN_006e1480(piVar1,*(int *)(param_1 + 0x10));
  param_2 = (int *)FUN_006e1480(piVar1,*(int *)(param_1 + 4));
  fVar5 = SP::cSPCreatureBase::UpdateRangedAttacks(param_1,piVar1,'\x02',*piVar1 + 1,piVar1[1],&local_10,iVar2,iVar3,iVar4,
                       (int)param_2);
  local_c = (float)fVar5;
  fVar5 = SP::cSPCreatureBase::UpdateRangedAttacks(param_1,piVar1,'\x01',piVar1[2] + 1,piVar1[3],&local_4,iVar2,iVar3,iVar4,
                       (int)param_2);
  local_8 = (float)fVar5;
  fVar5 = SP::cSPCreatureBase::UpdateRangedAttacks(param_1,piVar1,'\0',piVar1[4] + 1,piVar1[5],(int *)&param_2,iVar2,iVar3,iVar4
                       ,(int)param_2);
  if ((in_ST2 < extraout_ST1) || (local_c < (float)fVar5)) {
    if ((local_8 < local_c) || (local_8 < (float)fVar5)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 2;
    if (local_10 < 0) {
      return 0;
    }
  }
  param_3[1] = piVar1[1];
  param_3[3] = piVar1[3];
  param_3[5] = piVar1[5];
  if (iVar2 == 0) {
    piVar1[5] = (int)param_2;
    param_3[4] = (int)param_2;
    *param_3 = *piVar1;
    param_3[2] = piVar1[2];
  }
  else if (iVar2 == 1) {
    piVar1[3] = local_4;
    param_3[2] = local_4;
    *param_3 = *piVar1;
    param_3[4] = piVar1[4];
  }
  else if (iVar2 == 2) {
    piVar1[1] = local_10;
    *param_3 = local_10;
    param_3[2] = piVar1[2];
    param_3[4] = piVar1[4];
  }
  piVar1[6] = (piVar1[1] - *piVar1) * (piVar1[5] - piVar1[4]) * (piVar1[3] - piVar1[2]);
  param_3[6] = (param_3[3] - param_3[2]) * (param_3[5] - param_3[4]) * (param_3[1] - *param_3);
  return 1;
}

// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
void __cdecl __thiscall SP::cSPCreatureBase::UpdateRangedAttacks(int *param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *param_1;
  if (iVar2 < param_1[1]) {
    iVar4 = iVar2 << 6;
    do {
      iVar5 = param_1[2];
      if (iVar5 < param_1[3]) {
        iVar3 = param_1[5];
        do {
          iVar1 = param_1[4];
          if (iVar1 < iVar3) {
            do {
              *(undefined1 *)((iVar5 + iVar4) * 0x40 + 0x10 + param_3 + iVar1) = param_2;
              iVar3 = param_1[5];
              iVar1 = iVar1 + 1;
            } while (iVar1 < iVar3);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_1[3]);
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x40;
    } while (iVar2 < param_1[1]);
  }
  return;
}

// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
int * __thiscall SP::cSPCreatureBase::UpdateRangedAttacks(void)

{
  void *_Dst;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)anonymous_namespace_::GetUFOSoundIDByColor(0x28);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    iVar2 = anonymous_namespace_::GetUFOSoundIDByColor(0x430c10);
    piVar1[9] = iVar2;
    iVar2 = anonymous_namespace_::GetUFOSoundIDByColor(0x10c304);
    _Dst = (void *)piVar1[9];
    *piVar1 = iVar2;
    if (_Dst != (void *)0x0) {
      if (iVar2 != 0) {
        memset(_Dst,0,0x430c10);
        memset((void *)*piVar1,0,0x10c304);
        iVar2 = piVar1[9];
        piVar1[1] = iVar2;
        piVar1[2] = iVar2 + 0x10c304;
        piVar1[3] = iVar2 + 0x218608;
        piVar1[4] = iVar2 + 0x32490c;
        return piVar1;
      }
      if (_Dst != (void *)0x0) {
        anonymous_namespace_::GetUFOSoundIDByColor((int)_Dst);
      }
    }
    if (*piVar1 != 0) {
      anonymous_namespace_::GetUFOSoundIDByColor(*piVar1);
    }
    anonymous_namespace_::GetUFOSoundIDByColor((int)piVar1);
  }
  return (int *)0x0;
}

// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
undefined4 * __thiscall SP::cSPCreatureBase::UpdateRangedAttacks(void)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)anonymous_namespace_::GetUFOSoundIDByColor(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = SP::cSPCreatureBase::UpdateRangedAttacks();
    if (piVar2 != (int *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = piVar2;
      *puVar1 = 0x57554352;
      puVar1[1] = 4;
      return puVar1;
    }
    anonymous_namespace_::GetUFOSoundIDByColor((int)puVar1);
  }
  return (undefined4 *)0x0;
}

// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
undefined4 __thiscall SP::cSPCreatureBase::UpdateRangedAttacks(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (*(int *)(param_2 + 0x18) != 0x20) {
    return 0;
  }
  piVar1[6] = *(int *)(param_2 + 0x10);
  piVar1[7] = *(int *)(param_2 + 0x14);
  piVar1[8] = param_4;
  piVar1[5] = param_3;
  SP::cSPCreatureBase::CreateBodyEffect((int)piVar1,piVar1[1],piVar1[2],piVar1[3],piVar1[4],*piVar1);
  return 1;
}

// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::UpdateRangedAttacks - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
void * __thiscall SP::cSPCreatureBase::UpdateRangedAttacks(int param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  void *_Dst;
  undefined4 *puVar6;
  float *pfVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint _Size;
  int *piVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  int *local_18;
  int local_c;
  
  piVar2 = *(int **)(param_1 + 0xc);
  piVar3 = (int *)anonymous_namespace_::GetUFOSoundIDByColor(param_2 * 0x1c);
  pfVar4 = (float *)anonymous_namespace_::GetUFOSoundIDByColor(param_2 * 4);
  FUN_006e1260(piVar2[1],piVar2[2],piVar2[3],piVar2[4],*piVar2);
  iVar10 = 0;
  local_c = param_2;
  iVar9 = 1;
  piVar3[4] = 0;
  piVar3[2] = 0;
  *piVar3 = 0;
  piVar3[1] = 0x40;
  piVar3[3] = 0x40;
  piVar3[5] = 0x40;
  iVar5 = local_c;
  if (1 < param_2) {
    fVar14 = 0.0;
    piVar11 = piVar3;
    do {
      local_18 = piVar11 + 7;
      piVar1 = piVar3 + iVar10 * 7;
      iVar5 = SP::cSPCreatureBase::UpdateRangedAttacks((int)piVar2,piVar1,local_18);
      if (iVar5 == 0) {
        iVar9 = iVar9 + -1;
        pfVar4[iVar10] = fVar14;
        local_18 = piVar11;
      }
      else {
        fVar13 = fVar14;
        if (1 < piVar1[6]) {
          fVar12 = FUN_006e1780((int)piVar2,piVar1);
          fVar14 = (float)fVar12;
        }
        pfVar4[iVar10] = fVar14;
        if (piVar11[0xd] < 2) {
          pfVar4[iVar9] = fVar13;
          fVar14 = fVar13;
        }
        else {
          fVar12 = FUN_006e1780((int)piVar2,local_18);
          pfVar4[iVar9] = (float)fVar12;
          fVar14 = fVar13;
        }
      }
      fVar13 = *pfVar4;
      iVar10 = 0;
      iVar5 = 1;
      if (3 < iVar9) {
        pfVar7 = pfVar4 + 3;
        do {
          if (fVar13 < pfVar7[-2]) {
            iVar10 = iVar5;
            fVar13 = pfVar7[-2];
          }
          if (fVar13 < pfVar7[-1]) {
            iVar10 = iVar5 + 1;
            fVar13 = pfVar7[-1];
          }
          if (fVar13 < *pfVar7) {
            iVar10 = iVar5 + 2;
            fVar13 = *pfVar7;
          }
          if (fVar13 < pfVar7[1]) {
            iVar10 = iVar5 + 3;
            fVar13 = pfVar7[1];
          }
          iVar5 = iVar5 + 4;
          pfVar7 = pfVar7 + 4;
        } while (iVar5 <= iVar9 + -3);
      }
      for (; iVar5 <= iVar9; iVar5 = iVar5 + 1) {
        if (fVar13 < pfVar4[iVar5]) {
          iVar10 = iVar5;
          fVar13 = pfVar4[iVar5];
        }
      }
      iVar9 = iVar9 + 1;
      iVar5 = iVar9;
    } while ((fVar14 < fVar13) && (iVar5 = local_c, piVar11 = local_18, iVar9 < param_2));
  }
  local_c = iVar5;
  anonymous_namespace_::GetUFOSoundIDByColor(*piVar2);
  _Size = param_2 * 4 + 4;
  *piVar2 = 0;
  _Dst = (void *)anonymous_namespace_::GetUFOSoundIDByColor(_Size);
  if (param_3 != (int *)0x0) {
    puVar6 = (undefined4 *)anonymous_namespace_::GetUFOSoundIDByColor(0x40010);
    *param_3 = (int)puVar6;
    *puVar6 = 0x494e5657;
    *(undefined4 *)(*param_3 + 4) = 0x40010;
    *(undefined1 *)(*param_3 + 8) = 0;
    *(undefined1 *)(*param_3 + 9) = 6;
    *(undefined1 *)(*param_3 + 10) = 6;
    *(undefined1 *)(*param_3 + 0xb) = 6;
  }
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
    if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
      memset((void *)(*param_3 + 0x10),0,0x40000);
    }
    local_18 = (int *)0x0;
    if (0 < local_c) {
      puVar8 = (undefined1 *)((int)_Dst + 2);
      piVar11 = piVar3;
      do {
        if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
          SP::cSPCreatureBase::UpdateRangedAttacks(piVar11,(char)local_18,*param_3);
        }
        iVar10 = FUN_006e1480(piVar11,piVar2[1]);
        if (iVar10 != 0) {
          puVar8[1] = 0xff;
          iVar5 = FUN_006e1480(piVar11,piVar2[2]);
          *puVar8 = (char)(iVar5 / iVar10);
          iVar5 = FUN_006e1480(piVar11,piVar2[3]);
          puVar8[-1] = (char)(iVar5 / iVar10);
          iVar5 = FUN_006e1480(piVar11,piVar2[4]);
          puVar8[-2] = (char)(iVar5 / iVar10);
        }
        local_18 = (int *)((int)local_18 + 1);
        piVar11 = piVar11 + 7;
        puVar8 = puVar8 + 4;
      } while ((int)local_18 < local_c);
    }
  }
  anonymous_namespace_::GetUFOSoundIDByColor((int)piVar3);
  if (pfVar4 != (float *)0x0) {
    anonymous_namespace_::GetUFOSoundIDByColor((int)pfVar4);
  }
  if (piVar2[9] != 0) {
    anonymous_namespace_::GetUFOSoundIDByColor(piVar2[9]);
  }
  if (*piVar2 != 0) {
    anonymous_namespace_::GetUFOSoundIDByColor(*piVar2);
  }
  anonymous_namespace_::GetUFOSoundIDByColor((int)piVar2);
  anonymous_namespace_::GetUFOSoundIDByColor(param_1);
  if (param_4 != (int *)0x0) {
    *param_4 = local_c;
  }
  return _Dst;
}

// [PDB] SP::cSPCreatureBase::UpdateGraphics - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int)
// [PDB] SP::cSPCreatureBase::UpdateGraphics - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int)
void * __cdecl __thiscall SP::cSPCreatureBase::UpdateGraphics(void *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar1 = param_2[0xc];
  fVar2 = param_3[1];
  fVar3 = param_2[0xd];
  fVar4 = *param_3;
  fVar5 = param_2[0xe];
  local_50 = param_3[0xc] + param_3[8] * fVar5 + param_3[4] * fVar3 + fVar1 * fVar4;
  local_4c = param_3[0xd] + param_3[9] * fVar5 + param_3[5] * fVar3 + fVar2 * fVar1;
  local_48 = param_3[0xe] + param_3[10] * fVar5 + param_3[6] * fVar3 + param_3[2] * fVar1;
  fVar1 = param_2[8];
  fVar3 = param_2[9];
  fVar5 = param_2[10];
  local_3c = param_3[9] * fVar5 + param_3[5] * fVar3 + fVar1 * fVar2;
  local_40 = fVar5 * param_3[8] + fVar3 * param_3[4] + fVar1 * fVar4;
  local_38 = param_3[10] * fVar5 + param_3[6] * fVar3 + fVar1 * param_3[2];
  fVar1 = param_2[4];
  fVar3 = param_2[5];
  fVar5 = param_2[6];
  local_30 = param_3[8] * fVar5 + param_3[4] * fVar3 + fVar1 * fVar4;
  local_2c = param_3[9] * fVar5 + param_3[5] * fVar3 + fVar1 * fVar2;
  local_28 = param_3[10] * fVar5 + param_3[6] * fVar3 + fVar1 * param_3[2];
  fVar1 = *param_2;
  fVar3 = param_2[1];
  fVar5 = param_2[2];
  local_20 = fVar5 * param_3[8] + fVar3 * param_3[4] + fVar1 * fVar4;
  local_1c = param_3[9] * fVar5 + param_3[5] * fVar3 + fVar1 * fVar2;
  local_18 = param_3[10] * fVar5 + param_3[6] * fVar3 + fVar1 * param_3[2];
  FUN_006e2ae0(param_1,&local_20,&local_30,&local_40,&local_50);
  return param_1;
}

// [PDB] SP::cSPCreatureBase::StartRangedAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, unsigned int, SP::cCombatant *, bool8)
// [PDB] SP::cSPCreatureBase::StartRangedAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, unsigned int, SP::cCombatant *, bool8)
undefined4 __fastcall __thiscall SP::cSPCreatureBase::StartRangedAttack(int param_1)

{
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  return *(undefined4 *)(param_1 + 0x3c);
}

// [PDB] SP::cSPCreatureBase::StartRangedAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, unsigned int, SP::cCombatant *, bool8)
// [PDB] SP::cSPCreatureBase::StartRangedAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, unsigned int, SP::cCombatant *, bool8)
void __cdecl __thiscall SP::cSPCreatureBase::StartRangedAttack(int param_1,int param_2,undefined1 param_3)

{
  undefined2 *puVar1;
  
  if (0 < param_1) {
    puVar1 = (undefined2 *)(param_2 + 6);
    do {
      (*(code *)(&DAT_016fa604)[(uint)(ushort)puVar1[-3] * 8])(*puVar1,puVar1[-1],param_3);
      puVar1 = puVar1 + 6;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

// [PDB] SP::cSPCreatureBase::StartRangedAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, unsigned int, SP::cCombatant *, bool8)
// [PDB] SP::cSPCreatureBase::StartRangedAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, unsigned int, SP::cCombatant *, bool8)
void __fastcall __thiscall SP::cSPCreatureBase::StartRangedAttack(int param_1)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120eff0;
  pvStack_c = ExceptionList;
  local_4 = 1;
  piVar2 = (int *)(param_1 + 0x88);
  iVar1 = 0x10;
  ExceptionList = &pvStack_c;
  do {
    if (piVar2[-0x10] != 0) {
      (**(code **)(*(int *)piVar2[-0x10] + 8))((int *)piVar2[-0x10]);
    }
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 8))((int *)*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  local_4 = local_4 & 0xffffff00;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x208),0x14,0x10,FUN_007a41a0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(param_1 + 200),0x14,0x10,FUN_007a41a0);
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cSPCreatureBase::StartRangedAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, unsigned int, SP::cCombatant *, bool8)
// [PDB] SP::cSPCreatureBase::StartRangedAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, unsigned int, SP::cCombatant *, bool8)
void __cdecl __thiscall SP::cSPCreatureBase::StartRangedAttack(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
    }
    param_1 = param_1 + 3;
  }
  return;
}

// [PDB] SP::cSPCreatureBase::StartRangedAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, unsigned int, SP::cCombatant *, bool8)
// [PDB] SP::cSPCreatureBase::StartRangedAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, unsigned int, SP::cCombatant *, bool8)
int __fastcall __thiscall SP::cSPCreatureBase::StartRangedAttack(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c) + -1;
  FUN_011f4200(param_1);
  if (iVar1 == 0) {
    SP::cSPCreatureBase::StartRangedAttack(param_1);
    SP::cMeshSimplifier::Simplify(param_1);
  }
  return iVar1;
}

// [PDB] SP::cSPCreatureBase::TryJumpToTarget - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cSPCreatureBase::TryJumpToTarget - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; const cSPVector3 *, const cSPVector3 *)
void __thiscall __thiscall SP::cSPCreatureBase::TryJumpToTarget(void *this,void *param_1,void *param_2,byte *param_3)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  
  pvVar5 = param_2;
  iVar3 = *(int *)((int)this + 4);
  if ((void *)(*(int *)((int)this + 8) - iVar3) < param_2) {
    iVar3 = iVar3 - *(int *)this;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)SP::cMeshSimplifier::Simplify(uVar4,"Graphics",0);
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar2 = memcpy(param_2,*(void **)this,sVar7);
    pvVar2 = (void *)((int)pvVar2 + sVar7);
    param_3 = (byte *)CONCAT31(param_3._1_3_,*param_3);
    if (pvVar5 != (void *)0x0) {
      memset(pvVar2,(int)param_3,(size_t)pvVar5);
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((void *)((int)pvVar2 + (int)pvVar5),param_1,sVar7);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    *(void **)this = param_2;
    *(size_t *)((int)this + 4) = (int)pvVar5 + sVar7;
    *(uint *)((int)this + 8) = (int)param_2 + uVar4;
  }
  else if (param_2 != (void *)0x0) {
    bVar1 = *param_3;
    pvVar5 = *(void **)((int)this + 4);
    pvVar2 = (void *)(iVar3 - (int)param_1);
    param_3 = (byte *)CONCAT31(param_3._1_3_,bVar1);
    if (pvVar2 <= param_2) {
      if ((int)param_2 - (int)pvVar2 != 0) {
        memset(pvVar5,(int)param_3,(int)param_2 - (int)pvVar2);
      }
      *(int *)((int)this + 4) = (int)param_2 + (*(int *)((int)this + 4) - (int)pvVar2);
      memcpy(*(void **)((int)this + 4),param_1,(int)pvVar5 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar2;
      memset(param_1,(uint)bVar1,(int)pvVar5 - (int)param_1);
      return;
    }
    pvVar2 = (void *)((int)pvVar5 - (int)param_2);
    memcpy(pvVar5,pvVar2,(int)pvVar5 - (int)pvVar2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2;
    memmove((void *)(((int)pvVar5 - (int)pvVar2) + (int)param_1),param_1,(int)pvVar2 - (int)param_1)
    ;
    memset(param_1,(uint)bVar1,(size_t)param_2);
    return;
  }
  return;
}

// [PDB] SP::cSPCreatureBase::TryJumpToTarget - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cSPCreatureBase::TryJumpToTarget - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; const cSPVector3 *, const cSPVector3 *)
void __fastcall __thiscall SP::cSPCreatureBase::TryJumpToTarget(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_4;
  
  piVar3 = (int *)(param_1 + 0x88);
  piVar4 = (int *)(param_1 + 0x20c);
  local_4 = 0x10;
  do {
    piVar1 = (int *)piVar3[-0x10];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      piVar3[-0x10] = 0;
    }
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar3 = 0;
    }
    iVar2 = (int)((ulonglong)((longlong)(piVar4[-0x50] - piVar4[-0x51]) * -0x2aaaaaab) >> 0x20);
    piVar4[-0x50] = piVar4[-0x50] + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
    iVar2 = (int)((ulonglong)((longlong)(*piVar4 - piVar4[-1]) * -0x2aaaaaab) >> 0x20);
    *piVar4 = *piVar4 + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 5;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}

// [PDB] SP::cSPCreatureBase::TryJumpToTarget - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cSPCreatureBase::TryJumpToTarget - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; const cSPVector3 *, const cSPVector3 *)
void __thiscall __thiscall SP::cSPCreatureBase::TryJumpToTarget(void *this,uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_006e5870(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,&local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}

// [PDB] SP::cSPCreatureBase::ClearEffects - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::ClearEffects - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
void __cdecl __thiscall SP::cSPCreatureBase::ClearEffects(int param_1,int param_2,undefined4 param_3)

{
  (&DAT_016f9530)[param_1] = (&DAT_016f9530)[param_1] | 1 << ((char)param_2 - 1U & 0x1f);
  *(undefined4 *)(&DAT_016f9fc8 + (param_2 + param_1 * 0xe) * 4) = param_3;
  return;
}

// [PDB] SP::cSPCreatureBase::ClearEffects - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::ClearEffects - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
void __thiscall SP::cSPCreatureBase::ClearEffects(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd60();
  (**(code **)(*piVar1 + 0x20))(param_1,param_2,0);
  return;
}

// [PDB] SP::cSPCreatureBase::CheckCreatureModel - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
// [PDB] SP::cSPCreatureBase::CheckCreatureModel - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; bool8)
int __thiscall __thiscall SP::cSPCreatureBase::CheckCreatureModel(void *this,int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  
  switch(*(undefined4 *)((int)this + 0x164)) {
  case 0:
  case 2:
  case 3:
  case 4:
    iVar1 = SP::cSPCreatureBase::GetSocialGoal(param_1 * 4,param_2,param_3,*(undefined4 *)((int)this + 0x368));
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
    *(int *)((int)this + 0x160) = iVar1 * 4;
    return iVar1;
  default:
    return 0;
  case 5:
  case 6:
  case 7:
    iVar1 = SP::cSPCreatureBase::GetSocialGoal(param_1,param_2,param_3,*(undefined4 *)((int)this + 0x368));
    *(int *)((int)this + 0x160) = iVar1;
    return iVar1;
  case 8:
    iVar1 = SP::cSPCreatureBase::GetSocialGoal(param_1 * 2,param_2,param_3,*(undefined4 *)((int)this + 0x368));
    *(int *)((int)this + 0x160) = (iVar1 / 2) * 2;
    return iVar1 / 2;
  }
}

// [PDB] SP::cSPCreatureBase::DestroyEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; unsigned int, EA::Swarm::cIVisualEffect::tTransitionType)
// [PDB] SP::cSPCreatureBase::DestroyEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; unsigned int, EA::Swarm::cIVisualEffect::tTransitionType)
void __cdecl __thiscall SP::cSPCreatureBase::DestroyEffect(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = 1.0 / SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08
                    );
  *param_1 = *param_2 * fVar1;
  param_1[1] = fVar1 * param_2[1];
  param_1[2] = fVar1 * param_2[2];
  return;
}

// [PDB] SP::cSPCreatureBase::CanReachPointWithBodyPart - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; const cSPTransform *, const cSPVector3 *, SP::cSPCreatureBase::eCreatureParts, int, cSPVector3 *, bool8 *, float)
// [PDB] SP::cSPCreatureBase::CanReachPointWithBodyPart - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; const cSPTransform *, const cSPVector3 *, SP::cSPCreatureBase::eCreatureParts, int, cSPVector3 *, bool8 *, float)
void __fastcall __thiscall SP::cSPCreatureBase::CanReachPointWithBodyPart(int param_1)

{
  int *piVar1;
  void *this;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = *(int **)(param_1 + 0xc);
  for (piVar4 = *(int **)(param_1 + 8); piVar4 != piVar1; piVar4 = piVar4 + 3) {
    FUN_00777bf0();
    this = *(void **)(piVar4[1] + 4);
    if ((*(byte *)((int)this + 8) & 1) != 0) {
      local_50 = *DAT_016fa380;
      uStack_4c = DAT_016fa380[1];
      uStack_48 = DAT_016fa380[2];
      uStack_44 = DAT_016fa380[3];
      local_40 = DAT_016fa380[4];
      uStack_3c = DAT_016fa380[5];
      uStack_38 = DAT_016fa380[6];
      uStack_34 = DAT_016fa380[7];
      local_30 = DAT_016fa380[8];
      uStack_2c = DAT_016fa380[9];
      uStack_28 = DAT_016fa380[10];
      uStack_24 = DAT_016fa380[0xb];
      local_20 = DAT_016fa380[0xc];
      uStack_1c = DAT_016fa380[0xd];
      uStack_18 = DAT_016fa380[0xe];
      uStack_14 = DAT_016fa380[0xf];
      FUN_011edc10(this,&local_50,0);
    }
    if ((*(byte *)((int)this + 8) & 0x10) != 0) {
      local_5c = DAT_016f96ac;
      local_60 = DAT_016f96a8;
      local_58 = DAT_016f96b0;
      local_54 = DAT_016f96b4;
      FUN_011eda00(this,&local_60);
    }
    FUN_007611a0(**(int **)(*piVar4 + 0x24));
    SP::cTribe::GetLowLODRep((int)this);
    FUN_011ee580(this);
    FUN_00777ae0(3,0,'\0');
    FUN_00777ae0(4,0,'\0');
    DAT_016f85a8 = *(undefined4 *)(*(int *)(*piVar4 + 8) + 0x14);
    iVar2 = **(int **)(*piVar4 + 0x24);
    if ((DAT_016f65a0 == 0) || (iVar3 = FUN_011f2e70(DAT_016f65a0,iVar2), iVar3 == 0)) {
      DAT_016f9110 = DAT_016f9110 | 0x100000;
    }
    DAT_016f65a0 = iVar2;
    FUN_011f2bc0(iVar2);
    if (piVar4[2] != 0) {
      eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeChatArea_SP::cTribeChatArea(piVar4[2]);
    }
    FUN_011f9710((void *)*piVar4);
    if ((*(byte *)((int)this + 8) & 0x10) != 0) {
      FUN_011eda00(this,(undefined4 *)&DAT_0140aef8);
    }
    SP::cTribe::GetMaxPopulation();
  }
  return;
}

// [PDB] SP::cSPCreatureBase::CanReachPointWithBodyPart - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; const cSPTransform *, const cSPVector3 *, SP::cSPCreatureBase::eCreatureParts, int, cSPVector3 *, bool8 *, float)
// [PDB] SP::cSPCreatureBase::CanReachPointWithBodyPart - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; const cSPTransform *, const cSPVector3 *, SP::cSPCreatureBase::eCreatureParts, int, cSPVector3 *, bool8 *, float)
void __thiscall __thiscall SP::cSPCreatureBase::CanReachPointWithBodyPart(void *this,void *param_1)

{
  int *piVar1;
  void *this_00;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = *(int **)((int)this + 0xc);
  for (piVar5 = *(int **)((int)this + 8); piVar5 != piVar1; piVar5 = piVar5 + 3) {
    FUN_00777bf0();
    this_00 = *(void **)(piVar5[1] + 4);
    if ((*(byte *)((int)this_00 + 8) & 1) != 0) {
      local_50 = *DAT_016fa380;
      uStack_4c = DAT_016fa380[1];
      uStack_48 = DAT_016fa380[2];
      uStack_44 = DAT_016fa380[3];
      local_40 = DAT_016fa380[4];
      uStack_3c = DAT_016fa380[5];
      uStack_38 = DAT_016fa380[6];
      uStack_34 = DAT_016fa380[7];
      local_30 = DAT_016fa380[8];
      uStack_2c = DAT_016fa380[9];
      uStack_28 = DAT_016fa380[10];
      uStack_24 = DAT_016fa380[0xb];
      local_20 = DAT_016fa380[0xc];
      uStack_1c = DAT_016fa380[0xd];
      uStack_18 = DAT_016fa380[0xe];
      uStack_14 = DAT_016fa380[0xf];
      FUN_011edc10(this_00,&local_50,0);
    }
    if ((*(byte *)((int)this_00 + 8) & 0x10) != 0) {
      local_5c = DAT_016f96ac;
      local_60 = DAT_016f96a8;
      local_58 = DAT_016f96b0;
      local_54 = DAT_016f96b4;
      FUN_011eda00(this_00,&local_60);
    }
    FUN_007611a0(**(int **)(*piVar5 + 0x24));
    SP::cTribe::GetLowLODRep((int)this_00);
    FUN_011ee580(this_00);
    SP::cTribe::GetLowLODRep((int)param_1);
    FUN_011ee580(param_1);
    pvVar2 = (void *)*piVar5;
    DAT_016f85a8 = *(undefined4 *)(*(int *)((int)pvVar2 + 8) + 0x14);
    iVar3 = **(int **)((int)pvVar2 + 0x24);
    if ((DAT_016f65a0 == 0) || (iVar4 = FUN_011f2e70(DAT_016f65a0,iVar3), iVar4 == 0)) {
      DAT_016f9110 = DAT_016f9110 | 0x100000;
    }
    DAT_016f65a0 = iVar3;
    FUN_011f2bc0(iVar3);
    FUN_011f9710(pvVar2);
    if ((*(byte *)((int)this_00 + 8) & 0x10) != 0) {
      FUN_011eda00(this_00,(undefined4 *)&DAT_0140aef8);
    }
    SP::cTribe::GetMaxPopulation();
  }
  return;
}

// [PDB] SP::cSPCreatureBase::CanReachPointWithBodyPart - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; const cSPTransform *, const cSPVector3 *, SP::cSPCreatureBase::eCreatureParts, int, cSPVector3 *, bool8 *, float)
// [PDB] SP::cSPCreatureBase::CanReachPointWithBodyPart - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; const cSPTransform *, const cSPVector3 *, SP::cSPCreatureBase::eCreatureParts, int, cSPVector3 *, bool8 *, float)
void __thiscall __thiscall SP::cSPCreatureBase::CanReachPointWithBodyPart(void *this,byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = 0;
  pbVar1 = param_1;
  if (*param_1 != 0) {
    do {
      SP::cSPCreatureBase::CanReachPointWithBodyPart(this,*(void **)(pbVar1 + 4));
      iVar2 = iVar2 + 1;
      pbVar1 = pbVar1 + 4;
    } while (iVar2 < (int)(uint)*param_1);
  }
  return;
}

// [PDB] SP::cSPCreatureBase::GetBodyPartPosition - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; cSPVector3 *, SP::cSPCreatureBase::eCreatureParts, bool8, int)
// [PDB] SP::cSPCreatureBase::GetBodyPartPosition - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureBase *; cSPVector3 *, SP::cSPCreatureBase::eCreatureParts, bool8, int)
void __thiscall __thiscall SP::cSPCreatureBase::GetBodyPartPosition(void *this,int param_1)

{
  if (*(void **)((int)this + 0x35c) != (void *)0x0) {
    SP::cSPCreatureCitizen::Init(*(void **)((int)this + 0x35c),param_1);
  }
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_0076cd30(*(int *)((int)this + 0x24));
  }
  return;
}

// [PDB] SP::cSPCreatureBase::StartIndependentSound - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; const char *, const cSPVector3 *, eastl::vector<unsigned int,eastl::sp_vector_allocator> *)
// [PDB] SP::cSPCreatureBase::StartIndependentSound - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; const char *, const cSPVector3 *, eastl::vector<unsigned int,eastl::sp_vector_allocator> *)
void __fastcall __thiscall SP::cSPCreatureBase::StartIndependentSound(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  return;
}

// [PDB] SP::cSPCreatureBase::StopCreatureSound - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, bool8)
// [PDB] SP::cSPCreatureBase::StopCreatureSound - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; unsigned int, bool8)
void __fastcall __thiscall SP::cSPCreatureBase::StopCreatureSound(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f168;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar3 = param_1;
  if ((int *)param_1[0x18] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  puVar1 = (undefined4 *)*param_1;
  local_4 = 0xffffffff;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1,piVar3);
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cSPCreatureBase::LookAtUpdate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::LookAtUpdate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
void __fastcall __thiscall SP::cSPCreatureBase::LookAtUpdate(int param_1)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f0f6;
  pvStack_c = ExceptionList;
  local_4 = 1;
  if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)(param_1 + 0x6c) + 8))();
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x2c) + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x28) + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      ExceptionList = pvStack_c;
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cSPCreatureBase::LookAtUpdate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::LookAtUpdate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
void __thiscall __thiscall SP::cSPCreatureBase::LookAtUpdate(void *this,int param_1,float *param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar4 = DAT_01533c74;
  if (-1 < param_1) {
    if (param_1 < (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x70) {
      iVar6 = param_1 * 0x70 + *(int *)((int)this + 0x48);
      *(float *)(iVar6 + 0x3c) = param_2[3];
      *(float *)(iVar6 + 0x40) = param_2[4];
      *(float *)(iVar6 + 0x44) = param_2[5];
      *(float *)(iVar6 + 0x30) = *param_2;
      *(float *)(iVar6 + 0x34) = param_2[1];
      *(float *)(iVar6 + 0x38) = param_2[2];
      fVar1 = *(float *)(iVar6 + 0x30);
      fVar7 = param_3 * 0.5;
      if ((fVar1 != fVar4) && (fVar1 != -fVar4)) {
        *(float *)(iVar6 + 0x30) = fVar1 - fVar7;
        *(float *)(iVar6 + 0x34) = *(float *)(iVar6 + 0x34) - fVar7;
        *(float *)(iVar6 + 0x38) = *(float *)(iVar6 + 0x38) - fVar7;
        *(float *)(iVar6 + 0x3c) = fVar7 + *(float *)(iVar6 + 0x3c);
        *(float *)(iVar6 + 0x40) = fVar7 + *(float *)(iVar6 + 0x40);
        *(float *)(iVar6 + 0x44) = fVar7 + *(float *)(iVar6 + 0x44);
      }
      if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
        if (*param_2 == fVar4) {
          local_18 = DAT_01618de0;
          local_14 = DAT_01618de4;
          local_10 = DAT_01618de8;
        }
        else {
          local_18 = (*param_2 + param_2[3]) * 0.5;
          local_14 = (param_2[4] + param_2[1]) * 0.5;
          local_10 = (param_2[5] + param_2[2]) * 0.5;
        }
        local_c = local_18;
        local_8 = local_14;
        local_4 = local_10;
        iVar2 = **(int **)((int)this + 0x1e0);
        if (*(int *)(iVar6 + 0x68) == 0) {
          uVar5 = (**(code **)(iVar2 + 0x18))(0x3f800000,&local_c);
          *(undefined4 *)(iVar6 + 0x68) = uVar5;
        }
        else {
          (**(code **)(iVar2 + 0x1c))(0x3f800000,&local_c,*(int *)(iVar6 + 0x68));
        }
      }
      piVar3 = *(int **)(iVar6 + 0x6c);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar6 + 0x6c) = 0;
        (**(code **)(*piVar3 + 8))();
      }
    }
  }
  return;
}

// [PDB] SP::cSPCreatureBase::LookAtUpdate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::LookAtUpdate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
void __thiscall __thiscall SP::cSPCreatureBase::LookAtUpdate(void *this,int param_1,ushort *param_2)

{
  ushort *this_00;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_1 * 0x68 + *(int *)((int)this + 0x1b8);
  if (*(int **)(iVar1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x60) + 0x14))(param_1,param_2);
    return;
  }
  if ((-1 < param_1) &&
     (param_1 < (*(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8)) / 0x68)) {
    this_00 = (ushort *)(iVar1 + 0x18);
    SP::cGamePlantManager::InitForGame(this_00,param_2);
    *this_00 = *this_00 | 1;
    *(short *)(iVar1 + 0x1a) = *(short *)(iVar1 + 0x1a) + 1;
    *(float *)(iVar1 + 0x28) = *(float *)(iVar1 + 0x14) * *(float *)(iVar1 + 0x28);
    if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
      local_c = *(undefined4 *)(param_2 + 2);
      local_8 = *(undefined4 *)(param_2 + 4);
      local_4 = *(undefined4 *)(param_2 + 6);
      iVar2 = **(int **)((int)this + 0x1e0);
      if (*(int *)(iVar1 + 0x5c) == 0) {
        uVar3 = (**(code **)(iVar2 + 0x18))(0x3f800000,&local_c);
        *(undefined4 *)(iVar1 + 0x5c) = uVar3;
        return;
      }
      (**(code **)(iVar2 + 0x1c))(0x3f800000,&local_c,*(int *)(iVar1 + 0x5c));
    }
  }
  return;
}

// [PDB] SP::cSPCreatureBase::MoveToPointAtSpeed - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, float, float)
// [PDB] SP::cSPCreatureBase::MoveToPointAtSpeed - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, float, float)
void * __cdecl __thiscall SP::cSPCreatureBase::MoveToPointAtSpeed(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x1c;
    param_3 = (void *)((int)param_3 + -0x70);
    SP::cSPCreatureBase::LookAtUpdate(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// [PDB] SP::cSPCreatureBase::MoveToPointAtSpeedPathPlan - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, float, float, bool8)
// [PDB] SP::cSPCreatureBase::MoveToPointAtSpeedPathPlan - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, float, float, bool8)
void __fastcall __thiscall SP::cSPCreatureBase::MoveToPointAtSpeedPathPlan(uint *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_006eb990(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSPCreatureBase::MoveToPointAtSpeedPathPlan - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, float, float, bool8)
// [PDB] SP::cSPCreatureBase::MoveToPointAtSpeedPathPlan - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, float, float, bool8)
void __fastcall __thiscall SP::cSPCreatureBase::MoveToPointAtSpeedPathPlan(int *param_1)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 0x1a) {
    SP::cSPCreatureBase::StopCreatureSound(piVar4);
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSPCreatureBase::MoveToPointAtSpeedPathPlan - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, float, float, bool8)
// [PDB] SP::cSPCreatureBase::MoveToPointAtSpeedPathPlan - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, float, float, bool8)
int * __thiscall __thiscall SP::cSPCreatureBase::MoveToPointAtSpeedPathPlan(void *this,int *param_1,int *param_2)

{
  size_t _Size;
  int *piVar1;
  int **ppiVar2;
  void *_Dst;
  void *_Dst_00;
  undefined2 *puVar3;
  int iVar4;
  int *local_4;
  
  if (param_1 != param_2) {
    iVar4 = (int)param_2 - (int)param_1 >> 1;
    piVar1 = (int *)((*(int *)((int)this + 8) - *(int *)this >> 1) + -1);
    local_4 = (int *)((*(int *)((int)this + 4) - *(int *)this >> 1) + iVar4);
    if (piVar1 < local_4) {
      if (piVar1 < (int *)0x9) {
        piVar1 = (int *)&DAT_00000008;
      }
      else {
        piVar1 = (int *)((int)piVar1 * 2);
      }
      ppiVar2 = &local_4;
      if (local_4 <= piVar1) {
        ppiVar2 = &param_2;
      }
      param_2 = (int *)(((int)*ppiVar2 + 1) * 2);
      _Dst = (void *)SP::cMeshSimplifier::Simplify((uint)param_2,"Graphics",0);
      _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
      memcpy(_Dst,*(void **)this,_Size);
      _Dst_00 = (void *)(_Size + (int)_Dst);
      memcpy(_Dst_00,param_1,iVar4 * 2);
      puVar3 = (undefined2 *)((int)_Dst_00 + iVar4 * 2);
      *puVar3 = 0;
      iVar4 = *(int *)this;
      if (((2 < (int)(*(int *)((int)this + 8) - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) &&
         (iVar4 != *(int *)((int)this + 0x10))) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      *(void **)this = _Dst;
      *(undefined2 **)((int)this + 4) = puVar3;
      *(int *)((int)this + 8) = (int)param_2 + (int)_Dst;
      return this;
    }
    local_4 = this;
    memcpy((void *)(*(int *)((int)this + 4) + 2),(void *)((int)param_1 + 2),
           ((int)param_2 - ((int)param_1 + 2) >> 1) * 2);
    *(undefined2 *)(iVar4 * 2 + *(int *)((int)this + 4)) = 0;
    **(undefined2 **)((int)this + 4) = (short)*param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar4 * 2;
  }
  return this;
}

// [PDB] SP::cSPCreatureBase::MoveToPointAndFacingAtSpeed - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, const cSPVector3 *, float, float)
// [PDB] SP::cSPCreatureBase::MoveToPointAndFacingAtSpeed - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, const cSPVector3 *, float, float)
void __fastcall __thiscall SP::cSPCreatureBase::MoveToPointAndFacingAtSpeed(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f1be;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  SP::cTribeInputStrategy::HandleMessage(param_1 + 0x1c);
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  iVar1 = param_1[2];
  if ((iVar1 != 0) && (iVar1 != param_1[6])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cSPCreatureBase::MoveToPointAndFacingAtSpeed - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, const cSPVector3 *, float, float)
// [PDB] SP::cSPCreatureBase::MoveToPointAndFacingAtSpeed - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; SP::cSPCreatureBase::eSpeedState, const cSPVector3 *, const cSPVector3 *, float, float)
undefined4 * __thiscall __thiscall SP::cSPCreatureBase::MoveToPointAndFacingAtSpeed(void *this,byte param_1)

{
  SP::cSPCreatureBase::MoveToPointAndFacingAtSpeed(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPCreatureBase::Hibernate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::Hibernate - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
void __thiscall __thiscall SP::cSPCreatureBase::Hibernate(void *this,int *param_1)

{
  short sVar1;
  int *piVar2;
  
  sVar1 = (short)*param_1;
  piVar2 = param_1;
  while (sVar1 != 0) {
    piVar2 = (int *)((int)piVar2 + 2);
    sVar1 = *(short *)piVar2;
  }
  SP::cSPCreatureBase::MoveToPointAtSpeedPathPlan(this,param_1,(int *)((int)param_1 + ((int)piVar2 - (int)param_1 >> 1) * 2));
  return;
}

// [PDB] SP::cSPCreatureBase::CreateEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall EA::Swarm::cIVisualEffect * (this: SP::cSPCreatureBase *; unsigned int, unsigned int)
// [PDB] SP::cSPCreatureBase::CreateEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall EA::Swarm::cIVisualEffect * (this: SP::cSPCreatureBase *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cSPCreatureBase::CreateEffect(uint *param_1,uint *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  
  uVar3 = (int)param_2 - (int)param_1;
  while ((0xe0 < (int)(uVar3 & 0xfffffff8) && (0 < param_3))) {
    uVar1 = *param_1;
    iVar4 = ((int)param_2 - (int)param_1 >> 3) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    uVar3 = param_1[iVar4 * 2];
    uVar2 = uVar3;
    puVar6 = param_1 + iVar4 * 2;
    puVar5 = param_1;
    if (uVar3 < uVar1) {
      uVar2 = uVar1;
      puVar6 = param_1;
      puVar5 = param_1 + iVar4 * 2;
      uVar1 = uVar3;
    }
    if ((uVar1 <= param_2[-2]) && (puVar5 = puVar6, param_2[-2] < uVar2)) {
      puVar5 = param_2 + -2;
    }
    puVar6 = (uint *)FUN_006ebe50(param_1,param_2,*puVar5);
    param_3 = param_3 + -1;
    SP::cSPCreatureBase::CreateEffect(puVar6,param_2,param_3,param_4);
    uVar3 = (int)puVar6 - (int)param_1;
    param_2 = puVar6;
  }
  if (param_3 == 0) {
    FUN_006ebea0(param_1,param_2,param_2);
  }
  return;
}

// UNVERIFIED: имя 'CreateEffect_int' не найдено среди распарсенных объявлений SP::cSPCreatureBase (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __fastcall __thiscall SP::cSPCreatureBase::CreateEffect_int(undefined1 *param_1)

{
  undefined2 *puVar1;
  
  *param_1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0x18);
  *(undefined2 **)(param_1 + 0x14) = puVar1;
  *(undefined2 **)(param_1 + 8) = puVar1;
  *(undefined2 **)(param_1 + 4) = puVar1;
  *(undefined1 **)(param_1 + 0xc) = param_1 + 0x98;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0x41400000;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  return;
}

// UNVERIFIED: имя 'CreateEffect_int' не найдено среди распарсенных объявлений SP::cSPCreatureBase (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __cdecl __thiscall SP::cSPCreatureBase::CreateEffect_int(uint *param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 3;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    SP::cSPCreatureBase::CreateEffect(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_006e6ca0(param_1,param_1 + 0x38);
      FUN_006e6cf0(param_1 + 0x38,param_2);
      return;
    }
    FUN_006e6ca0(param_1,param_2);
  }
  return;
}

// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
void __thiscall __thiscall SP::cSPCreatureBase::ApplyAttackEffect(void *this,undefined4 *param_1,uint param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  undefined2 *_Src;
  uint uVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 1) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 1;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar8 = iVar4 + param_2;
    if (uVar8 < uVar3) {
      uVar8 = uVar3;
    }
    if (uVar8 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)SP::cMeshSimplifier::Simplify(uVar8 * 2,"Graphics",0);
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar5 = memcpy(local_8,*(void **)this,sVar7);
    puVar2 = (undefined4 *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    uVar1 = *param_3;
    if (param_2 != 0) {
      puVar9 = puVar2;
      for (uVar3 = param_2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = CONCAT22(uVar1,uVar1);
        puVar9 = puVar9 + 1;
      }
      for (uVar3 = (uint)((param_2 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined2 *)puVar9 = uVar1;
        puVar9 = (undefined4 *)((int)puVar9 + 2);
      }
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((undefined2 *)((int)puVar2 + param_2 * 2),param_1,sVar7);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar8 * 2);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 1;
    if (param_2 < uVar3) {
      _Src = (undefined2 *)((int)puVar2 + param_2 * -2);
      memcpy(puVar2,_Src,(int)puVar2 - (int)_Src);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 2;
      memmove((undefined2 *)((int)puVar2 + ((int)_Src - (int)param_1 >> 1) * -2),param_1,
              (int)_Src - (int)param_1);
      puVar2 = (undefined4 *)(param_2 * 2 + (int)param_1);
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      uVar8 = param_2 - uVar3;
      if (uVar8 != 0) {
        puVar9 = puVar2;
        for (uVar6 = uVar8 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = CONCAT22(uVar1,uVar1);
          puVar9 = puVar9 + 1;
        }
        for (uVar6 = (uint)((uVar8 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined2 *)puVar9 = uVar1;
          puVar9 = (undefined4 *)((int)puVar9 + 2);
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar8 * 2;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 2;
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
void __thiscall __thiscall SP::cSPCreatureBase::ApplyAttackEffect(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  local_c = param_1;
  local_8 = param_2;
  local_4 = param_3;
  if (puVar1 < *(undefined4 **)((int)this + 0x10)) {
    *(undefined4 **)((int)this + 0xc) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      puVar1[2] = param_3;
      return;
    }
  }
  else {
    FUN_006ec260((void *)((int)this + 8),puVar1,&local_c);
  }
  return;
}

// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
void __thiscall __thiscall SP::cSPCreatureBase::ApplyAttackEffect(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 != 0) {
    do {
      local_8 = *param_3;
      puVar1 = *(undefined4 **)((int)this + 0xc);
      param_1 = param_1 + -1;
      local_c = *param_2;
      local_4 = 0;
      if (puVar1 < *(undefined4 **)((int)this + 0x10)) {
        *(undefined4 **)((int)this + 0xc) = puVar1 + 3;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_c;
          puVar1[1] = local_8;
          puVar1[2] = 0;
        }
      }
      else {
        FUN_006ec260((void *)((int)this + 8),puVar1,&local_c);
      }
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    } while (param_1 != 0);
  }
  return;
}

// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
void __fastcall __thiscall SP::cSPCreatureBase::ApplyAttackEffect(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *local_4;
  
  uVar2 = 0;
  local_4 = param_1;
  do {
    local_4 = FUN_007c3af0(*(byte **)((int)&PTR_s_V3FN4BT2F_01533cd0 + uVar2));
    puVar1 = (undefined4 *)param_1[0xc356];
    if (puVar1 < (undefined4 *)param_1[0xc357]) {
      param_1[0xc356] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_4;
      }
    }
    else {
      FUN_006ec4a0(param_1 + 0xc355,puVar1,&local_4);
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x28);
  uVar2 = 0;
  do {
    local_4 = FUN_007c3af0(*(byte **)((int)&PTR_s_V3FN4BT2FSTRT4FT4FT4FT4B_01533ca8 + uVar2));
    puVar1 = (undefined4 *)param_1[0xc35b];
    if (puVar1 < (undefined4 *)param_1[0xc35c]) {
      param_1[0xc35b] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_4;
      }
    }
    else {
      FUN_006ec4a0(param_1 + 0xc35a,puVar1,&local_4);
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x28);
  return;
}

// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
undefined1 * __thiscall __thiscall SP::cSPCreatureBase::ApplyAttackEffect(void *this,undefined1 *param_1)

{
  undefined4 *this_00;
  
  *(undefined1 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 4);
  if (this_00 != (undefined4 *)(param_1 + 4)) {
    if ((undefined2 *)*this_00 != *(undefined2 **)((int)this + 8)) {
      *(undefined2 *)*this_00 = 0;
      *(undefined4 *)((int)this + 8) = *this_00;
    }
    SP::cSPCreatureBase::MoveToPointAtSpeedPathPlan(this_00,*(int **)(param_1 + 4),*(int **)(param_1 + 8));
  }
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  return this;
}

// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
// [PDB] SP::cSPCreatureBase::ApplyAttackEffect - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPCreatureBase *; SP::cCombatant *, unsigned int)
void __thiscall __thiscall SP::cSPCreatureBase::ApplyAttackEffect(void *this,int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (((-1 < param_1) &&
      (param_1 < (*(int *)((int)this + 0x178) - *(int *)((int)this + 0x174)) / 0x70)) &&
     (puVar1 = (undefined4 *)(param_1 * 0x70 + *(int *)((int)this + 0x174)),
     *(int *)(param_1 * 0x70 + *(int *)((int)this + 0x174)) != 0)) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 0x12) = 0;
    if (puVar1[0x19] != 0) {
      if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x1e0) + 0x20))(puVar1[0x19]);
      }
      puVar1[0x19] = 0;
    }
    piVar2 = *(int **)((int)this + 0x1a0);
    if (piVar2 < *(int **)((int)this + 0x1a4)) {
      *(int **)((int)this + 0x1a0) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar3;
        return;
      }
    }
    else {
      FUN_004558a0((void *)((int)this + 0x19c),piVar2,&param_1);
    }
  }
  return;
}

// [PDB] SP::cSPCreatureBase::cSPCreatureBase - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::cSPCreatureBase - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; void)
void * __cdecl __thiscall SP::cSPCreatureBase::cSPCreatureBase(undefined1 *param_1,undefined1 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xc0;
    param_3 = (void *)((int)param_3 + -0xc0);
    SP::cSPCreatureBase::ApplyAttackEffect(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// [PDB] SP::cSPCreatureBase::UpdateAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::UpdateAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
undefined4 * __thiscall SP::cSPCreatureBase::UpdateAttack(void)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x388,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = SP::LookupEventName(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// [PDB] SP::cSPCreatureBase::UpdateAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
// [PDB] SP::cSPCreatureBase::UpdateAttack - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureBase *; float)
void __thiscall __thiscall SP::cSPCreatureBase::UpdateAttack(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x1c;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      anonymous_namespace_::smoothHeadLook(puVar1,puVar1 + -0x1c);
    }
    local_4 = 0xffffffff;
    FUN_006ebf10(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x70),
                 *(void **)((int)this + 4));
    FUN_006ebb80(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x70;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x70;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_006eec50;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 0x70,"Graphics",0);
LAB_006eec50:
  puVar1 = *(undefined4 **)this;
  this_00 = anonymous_namespace_::smoothHeadLook(puVar1,param_1,local_18);
  SP::cSPCreatureBase::Release_1((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    anonymous_namespace_::smoothHeadLook(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = anonymous_namespace_::smoothHeadLook(param_1,puVar1,(void *)((int)this_00 + 0x70));
  SP::cSPCreatureBase::Release_1((int)param_1,(int)puVar1,(int)this_00 + 0x70);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0x70 + (int)local_18);
  ExceptionList = local_c;
  return;
}

