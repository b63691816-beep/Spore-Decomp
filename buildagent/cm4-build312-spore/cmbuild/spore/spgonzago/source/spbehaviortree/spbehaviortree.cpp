


// [PDB] nSPBehaviorTree::DeactivateBranch
// [PDB] authentic signature: near_c void (void *, double, unsigned int, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_memory_block *)
// [PDB] nSPBehaviorTree::DeactivateBranch
// [PDB] authentic signature: near_c void (void *, double, unsigned int, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_memory_block *)
void __thiscall nSPBehaviorTree::DeactivateBranch(void *this,undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_00996d40((void *)((int)this + 0xc),(ushort *)PTR_u_ExpansionPackFrame_015282e4);
  if (uVar1 != 0) {
    (**(code **)(*(int *)(uVar1 + 4) + 0x7c))(1,param_1);
  }
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x70) + 0xf0))(0x34a5bc7a,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))(1,param_1);
  }
  return;
}


// [PDB] `nSPBehaviorTree::ChildrenDecide'::`70'::nest::ShuffleChildren
// [PDB] authentic signature: near_c void (unsigned char *, unsigned int, EA::Random::RandomMersenneTwister *, unsigned int, void *, double)
// [PDB] `nSPBehaviorTree::ChildrenDecide'::`70'::nest::ShuffleChildren
// [PDB] authentic signature: near_c void (unsigned char *, unsigned int, EA::Random::RandomMersenneTwister *, unsigned int, void *, double)
void __fastcall nSPBehaviorTree::ChildrenDecide_::_70_::nest::ShuffleChildren(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  if (iVar1 != 0) {
    piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    (**(code **)(*piVar2 + 0x4c))(0,*(undefined4 *)(param_1 + 0x40));
  }
  return;
}


// [PDB] `nSPBehaviorTree::ChildrenDecide'::`70'::nest::ShuffleChildren
// [PDB] authentic signature: near_c void (unsigned char *, unsigned int, EA::Random::RandomMersenneTwister *, unsigned int, void *, double)
// [PDB] `nSPBehaviorTree::ChildrenDecide'::`70'::nest::ShuffleChildren
// [PDB] authentic signature: near_c void (unsigned char *, unsigned int, EA::Random::RandomMersenneTwister *, unsigned int, void *, double)
void __thiscall nSPBehaviorTree::ChildrenDecide_::_70_::nest::ShuffleChildren(void *this,undefined4 param_1)

{
  *(char *)((int)this + 0x10) = (char)param_1;
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x38) + 0x7c))(1,param_1);
  }
  return;
}


// [PDB] nSPBehaviorTree::decider_preconditions::flag_checker<unsigned __int64>::Check - see headers/nSPBehaviorTree/decider_preconditions/flag_checker_unsigned___int64_.h
// [PDB] authentic signature: thiscall bool8 (this: nSPBehaviorTree::decider_preconditions::flag_checker<unsigned __int64> *; uint64)
// [PDB] nSPBehaviorTree::decider_preconditions::flag_checker<unsigned __int64>::Check - see headers/nSPBehaviorTree/decider_preconditions/flag_checker_unsigned___int64_.h
// [PDB] authentic signature: thiscall bool8 (this: nSPBehaviorTree::decider_preconditions::flag_checker<unsigned __int64> *; uint64)
undefined4 * __fastcall nSPBehaviorTree::decider_preconditions::flag_checker_unsigned_int64_::Check(undefined4 *param_1)

{
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01400ea4;
  param_1[1] = &PTR_LAB_01400e94;
  param_1[2] = &PTR_LAB_01400e84;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_0093a560(param_1 + 6,4,'\0');
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = &_Src_01667bac;
  param_1[0x17] = &_Src_01667bac;
  param_1[0x18] = &DAT_01667bae;
  return param_1;
}


// [PDB] nSPBehaviorTree::swap<nSPBehaviorTree::behavior_memory_block *>
// [PDB] authentic signature: near_c void (nSPBehaviorTree::behavior_memory_block * *, nSPBehaviorTree::behavior_memory_block * *)
// [PDB] nSPBehaviorTree::swap<nSPBehaviorTree::behavior_memory_block *>
// [PDB] authentic signature: near_c void (nSPBehaviorTree::behavior_memory_block * *, nSPBehaviorTree::behavior_memory_block * *)
void __fastcall nSPBehaviorTree::swap_nSPBehaviorTree::behavior_memory_block(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01400ea4;
  param_1[1] = &PTR_LAB_01400e94;
  param_1[2] = &PTR_LAB_01400e84;
  iVar1 = param_1[0x16];
  if ((2 < (int)(param_1[0x18] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar2 != (int *)0x0) {
    param_1[0x11] = 0;
    FUN_00571db0(piVar2,param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] nSPBehaviorTree::OwnCurrentDBlock
// [PDB] authentic signature: near_c void (bool8, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::OwnCurrentDBlock
// [PDB] authentic signature: near_c void (bool8, nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
undefined4 * __thiscall nSPBehaviorTree::OwnCurrentDBlock(void *this,byte param_1)

{
  nSPBehaviorTree::swap_nSPBehaviorTree::behavior_memory_block(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] nSPBehaviorTree::CheckPreconditions
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, void *, double, nSPBehaviorTree::decider_state *)
// [PDB] nSPBehaviorTree::CheckPreconditions
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, void *, double, nSPBehaviorTree::decider_state *)
undefined4 __thiscall nSPBehaviorTree::CheckPreconditions(void *this,int *param_1)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *local_10;
  undefined2 *local_c;
  undefined2 *local_8;
  
  local_10 = *(undefined2 **)((int)this + 0x58);
  if (local_10 == *(undefined2 **)((int)this + 0x5c)) {
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
  if (param_1 != (int *)0x0) {
    local_10 = (undefined2 *)&_Src_01667bac;
    local_c = (undefined2 *)&_Src_01667bac;
    local_8 = &DAT_01667bae;
    psVar1 = (short *)(**(code **)(*param_1 + 0xc))();
    if (psVar1 != (short *)0x0) {
      SP::RCGetHealthStrength(&local_10,psVar1);
      SP::cCivilization::UpdateExpansionCity(&local_10);
      iVar2 = FUN_00608340(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) {
        if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) &&
           (local_10 != (undefined2 *)0x0)) {
          local_10 = (undefined2 *)SP::cMeshSimplifier::Simplify((int)local_10);
        }
        return CONCAT31((int3)((uint)local_10 >> 8),1);
      }
    }
    psVar1 = (short *)(**(code **)(*param_1 + 0x10))();
    if (psVar1 != (short *)0x0) {
      SP::RCGetHealthStrength(&local_10,psVar1);
      SP::cCivilization::UpdateExpansionCity(&local_10);
      iVar2 = FUN_00608340(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) goto LAB_0067239a;
    }
    psVar1 = (short *)(**(code **)(*param_1 + 0x14))();
    if (psVar1 != (short *)0x0) {
      SP::RCGetHealthStrength(&local_10,psVar1);
      SP::cCivilization::UpdateExpansionCity(&local_10);
      iVar2 = FUN_00608340(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) goto LAB_0067239a;
    }
    if (local_10 != local_c) {
      *local_10 = 0;
      local_c = local_10;
    }
    (**(code **)(*param_1 + 0x20))(&local_10);
    if (local_10 != local_c) {
      SP::cCivilization::UpdateExpansionCity(&local_10);
      iVar2 = FUN_00608340(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) goto LAB_0067239a;
    }
    psVar1 = (short *)(**(code **)(*param_1 + 0x30))();
    if (psVar1 != (short *)0x0) {
      SP::RCGetHealthStrength(&local_10,psVar1);
      SP::cCivilization::UpdateExpansionCity(&local_10);
      iVar2 = FUN_00608340(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) {
LAB_0067239a:
        uVar3 = eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&local_10);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined2 *)0x0))
    {
      local_10 = (undefined2 *)SP::cMeshSimplifier::Simplify((int)local_10);
    }
  }
  return (uint)local_10 & 0xffffff00;
}


// [PDB] nSPBehaviorTree::CheckPreconditions
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, void *, double, nSPBehaviorTree::decider_state *)
// [PDB] nSPBehaviorTree::CheckPreconditions
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, void *, double, nSPBehaviorTree::decider_state *)
undefined4 __cdecl nSPBehaviorTree::CheckPreconditions(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0xeef3af8c);
    return uVar1;
  }
  return 0;
}


// [PDB] nSPBehaviorTree::CheckPreconditions
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, void *, double, nSPBehaviorTree::decider_state *)
// [PDB] nSPBehaviorTree::CheckPreconditions
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, void *, double, nSPBehaviorTree::decider_state *)
undefined4 * __fastcall nSPBehaviorTree::CheckPreconditions(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_EA::Audio::Eapd::StlAllocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash;
  FUN_00996cc0(param_1 + 2,0);
  param_1[0x1b] = 0;
  (**(code **)param_1[2])();
  return param_1;
}


// [PDB] nSPBehaviorTree::CheckPreconditions
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, void *, double, nSPBehaviorTree::decider_state *)
// [PDB] nSPBehaviorTree::CheckPreconditions
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, void *, double, nSPBehaviorTree::decider_state *)
undefined4 * __thiscall nSPBehaviorTree::CheckPreconditions(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_EA::Audio::Eapd::StlAllocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash;
  if (*(int **)((int)this + 0x6c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x6c) + 4))();
  }
  SP::PICK_UP_OBJECT_Activate((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] nSPBehaviorTree::ComputeDecision
// [PDB] authentic signature: near_c float (nSPBehaviorTree::decider *, bool8, unsigned int, void *, double, nSPBehaviorTree::decider_state *, bool8 *)
// [PDB] nSPBehaviorTree::ComputeDecision
// [PDB] authentic signature: near_c float (nSPBehaviorTree::decider *, bool8, unsigned int, void *, double, nSPBehaviorTree::decider_state *, bool8 *)
undefined4 __fastcall nSPBehaviorTree::ComputeDecision(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00997140(param_1 + 8);
  piVar1 = *(int **)(param_1 + 0x6c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))();
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


// [PDB] nSPBehaviorTree::ComputeDecision
// [PDB] authentic signature: near_c float (nSPBehaviorTree::decider *, bool8, unsigned int, void *, double, nSPBehaviorTree::decider_state *, bool8 *)
// [PDB] nSPBehaviorTree::ComputeDecision
// [PDB] authentic signature: near_c float (nSPBehaviorTree::decider *, bool8, unsigned int, void *, double, nSPBehaviorTree::decider_state *, bool8 *)
int * __thiscall nSPBehaviorTree::ComputeDecision(void *this,uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_4;
  
  uVar5 = param_1;
  uVar2 = *(int *)((int)this + 4) - *(int *)this >> 1;
  uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
  uVar4 = uVar3 - 1;
  local_4 = uVar2 + param_1;
  if (uVar4 < local_4) {
    if (uVar4 < 9) {
      uVar4 = 8;
    }
    else {
      uVar4 = uVar4 * 2;
    }
    puVar6 = &local_4;
    if (local_4 <= uVar4) {
      puVar6 = &param_1;
    }
    local_4 = *puVar6;
    puVar7 = &param_1;
    if (uVar2 <= *puVar6) {
      puVar7 = &local_4;
    }
    if (uVar3 < *puVar7 + 1) {
      param_1 = uVar2;
      nSPBehaviorTree::ChildrenDecide(this,*puVar7 + 1);
    }
  }
  if (uVar5 != 0) {
    puVar7 = (uint *)(*(int *)((int)this + 4) + 2);
    iVar1 = uVar5 * 2;
    puVar6 = (uint *)(iVar1 + -2 + (int)puVar7);
    if (puVar7 < puVar6) {
      uVar4 = ((uint)((int)puVar6 + (-1 - (int)puVar7)) >> 1) + 1;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = param_2 & 0xffff | param_2 << 0x10;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(short *)puVar7 = (short)param_2;
        puVar7 = (uint *)((int)puVar7 + 2);
      }
    }
    **(undefined2 **)((int)this + 4) = (short)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar1;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}


// [PDB] nSPBehaviorTree::ComputeDecision
// [PDB] authentic signature: near_c float (nSPBehaviorTree::decider *, bool8, unsigned int, void *, double, nSPBehaviorTree::decider_state *, bool8 *)
// [PDB] nSPBehaviorTree::ComputeDecision
// [PDB] authentic signature: near_c float (nSPBehaviorTree::decider *, bool8, unsigned int, void *, double, nSPBehaviorTree::decider_state *, bool8 *)
void __thiscall nSPBehaviorTree::ComputeDecision(void *this,uint param_1)

{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 2,"Editor",0);
    *(uint *)((int)this + 8) = param_1 * 2 + iVar1;
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined2 **)((int)this + 8) = &DAT_01667bae;
  return;
}


// [PDB] nSPBehaviorTree::ComputeDecision
// [PDB] authentic signature: near_c float (nSPBehaviorTree::decider *, bool8, unsigned int, void *, double, nSPBehaviorTree::decider_state *, bool8 *)
// [PDB] nSPBehaviorTree::ComputeDecision
// [PDB] authentic signature: near_c float (nSPBehaviorTree::decider *, bool8, unsigned int, void *, double, nSPBehaviorTree::decider_state *, bool8 *)
void __thiscall nSPBehaviorTree::ComputeDecision(void *this,uint param_1)

{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1 * 2);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
    }
  }
  else if (uVar1 < param_1) {
    nSPBehaviorTree::ComputeDecision(this,param_1 - uVar1,0);
    return;
  }
  return;
}


// [PDB] nSPBehaviorTree::ComputeDecision
// [PDB] authentic signature: near_c float (nSPBehaviorTree::decider *, bool8, unsigned int, void *, double, nSPBehaviorTree::decider_state *, bool8 *)
// [PDB] nSPBehaviorTree::ComputeDecision
// [PDB] authentic signature: near_c float (nSPBehaviorTree::decider *, bool8, unsigned int, void *, double, nSPBehaviorTree::decider_state *, bool8 *)
int * __thiscall nSPBehaviorTree::ComputeDecision(void *this,int *param_1,int *param_2)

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
      _Dst = (void *)SP::cMeshSimplifier::Simplify((uint)param_2,"Editor",0);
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


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
void __fastcall nSPBehaviorTree::ChildrenDecide(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_EA::Audio::Eapd::StlAllocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::Input_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash;
  puVar4 = param_1 + 0x17;
  iVar3 = 3;
  do {
    iVar2 = puVar4[-4];
    piVar1 = puVar4 + -2;
    puVar4 = puVar4 + -4;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(param_1 + 2);
  FUN_005725a0(param_1);
  return;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
undefined4 * __thiscall nSPBehaviorTree::ChildrenDecide(void *this,byte param_1)

{
  nSPBehaviorTree::ChildrenDecide(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
undefined4 __fastcall nSPBehaviorTree::ChildrenDecide(void *param_1)

{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  uint local_4;
  
  this = (int *)((int)param_1 + 0x84);
  SP::cCivilization::FinishBuyCity(param_1,*(short **)((int)param_1 + 0x84),*(undefined4 **)((int)param_1 + 0x94));
  piVar1 = *(int **)((int)param_1 + 0x94);
  if (piVar1 != this) {
    piVar1 = FUN_00423650(this,(void *)*piVar1,(undefined2 *)piVar1[1]);
  }
  if (*(int *)((int)param_1 + 0x60) == 1) {
    iVar2 = *(int *)((int)param_1 + 0xa4) - *(int *)((int)param_1 + 0xa0);
    local_4 = 0;
    if (iVar2 / 0x63c + (iVar2 >> 0x1f) != iVar2 >> 0x1f) {
      local_8 = 0;
      do {
        iVar2 = local_8 + *(int *)((int)param_1 + 0xa0);
        *(int *)((int)param_1 + 0x98) = iVar2;
        iVar3 = *(int *)(iVar2 + 0xb0) - *(int *)(iVar2 + 0xac);
        iVar2 = iVar3 >> 0x1f;
        uVar4 = 0;
        if (iVar3 / 0x58 + iVar2 != iVar2) {
          iVar2 = 0;
          do {
            iVar3 = *(int *)(*(int *)((int)param_1 + 0x98) + 0xac) + iVar2;
            *(int *)((int)param_1 + 0x9c) = iVar3;
            (**(code **)(iVar3 + 0x54))(*(int *)((int)param_1 + 0x98),iVar3);
            piVar1 = *(int **)((int)param_1 + 0x94);
            if (piVar1 != this) {
              FUN_00423650(this,(void *)*piVar1,(undefined2 *)piVar1[1]);
            }
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + 0x58;
          } while (uVar4 < (uint)((*(int *)(*(int *)((int)param_1 + 0x98) + 0xb0) -
                                  *(int *)(*(int *)((int)param_1 + 0x98) + 0xac)) / 0x58));
        }
        iVar2 = *(int *)((int)param_1 + 0xa4) - *(int *)((int)param_1 + 0xa0);
        local_8 = local_8 + 0x63c;
        local_4 = local_4 + 1;
      } while (local_4 < (uint)(iVar2 / 0x63c));
      return CONCAT31((int3)((ulonglong)((longlong)iVar2 * -0x5bbfd6ef) >> 8),1);
    }
    return CONCAT31((int3)((ulonglong)((longlong)iVar2 * -0x5bbfd6ef) >> 8),1);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
void __thiscall nSPBehaviorTree::ChildrenDecide(void *this,undefined4 param_1,undefined4 *param_2)

{
  short sVar1;
  short *psVar2;
  short *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  local_10 = (short *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  SP::cCivilization::FinishBuyCity(this,(short *)*param_2,&local_10);
  sVar1 = *local_10;
  psVar2 = local_10;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650(*(void **)((int)this + 0x94),local_10,local_10 + ((int)psVar2 - (int)local_10 >> 1));
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (short *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_10);
  }
  return;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
undefined4 * __cdecl nSPBehaviorTree::ChildrenDecide(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *this;
  undefined4 *puVar1;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x16;
    this = param_3 + -0x16;
    if (this != puVar1) {
      if ((undefined2 *)*this != (undefined2 *)param_3[-0x15]) {
        *(undefined2 *)*this = 0;
        param_3[-0x15] = *this;
      }
      nSPBehaviorTree::ComputeDecision(this,(int *)*puVar1,(int *)param_2[-0x15]);
    }
    param_3[-1] = param_2[-1];
    param_3 = this;
    param_2 = puVar1;
  } while (puVar1 != param_1);
  return this;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
bool8 __cdecl nSPBehaviorTree::ChildrenDecide(nSPBehaviorTree::decider *param_1, nSPBehaviorTree::decider_state *param_2, void *param_3, double param_4)

{
  undefined4 *puVar1;
  undefined4 *this;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x15) {
    this = (undefined4 *)*param_1;
    if (this != (undefined4 *)0x0) {
      puVar1 = this + 5;
      this[4] = puVar1;
      this[2] = this + 0x15;
      this[1] = puVar1;
      *this = puVar1;
      *(undefined2 *)puVar1 = 0;
      nSPBehaviorTree::ComputeDecision(this,(int *)*param_2,(int *)param_2[1]);
    }
    *param_1 = *param_1 + 0x54;
  }
  return param_1;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
undefined4 * __cdecl nSPBehaviorTree::ChildrenDecide(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != param_1) {
      if ((undefined2 *)*param_3 != (undefined2 *)param_3[1]) {
        *(undefined2 *)*param_3 = 0;
        param_3[1] = *param_3;
      }
      nSPBehaviorTree::ComputeDecision(param_3,(int *)*param_1,(int *)param_1[1]);
    }
    param_3[0x15] = param_1[0x15];
    param_1 = param_1 + 0x16;
    param_3 = param_3 + 0x16;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
undefined4 * __thiscall nSPBehaviorTree::ChildrenDecide(void *this,undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x54;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  nSPBehaviorTree::ComputeDecision(this,(int *)*param_1,(int *)param_1[1]);
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  return this;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
void nSPBehaviorTree::ChildrenDecide(int *param_1,int *param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x16) {
    iVar1 = *param_1;
    if (((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
void nSPBehaviorTree::ChildrenDecide(int *param_1,int *param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x15) {
    iVar1 = *param_1;
    if (((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
undefined4 * __cdecl nSPBehaviorTree::ChildrenDecide(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        puVar1[-1] = puVar1;
        puVar1[-4] = puVar1;
        *param_3 = puVar1;
        puVar1[-3] = puVar1 + 0x10;
        *(undefined2 *)puVar1 = 0;
        nSPBehaviorTree::ComputeDecision(param_3,(int *)*param_1,(int *)param_1[1]);
        puVar1[0x10] = param_1[0x15];
      }
      param_1 = param_1 + 0x16;
      param_3 = param_3 + 0x16;
      puVar1 = puVar1 + 0x16;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
int __cdecl nSPBehaviorTree::ChildrenDecide(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if (((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x16;
    param_3 = param_3 + 0x58;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
void __thiscall nSPBehaviorTree::ChildrenDecide(void *this,void **param_1)

{
  void *pvVar1;
  void *local_14;
  int *local_10;
  int local_c;
  void *local_4;
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  FUN_006728b0(&local_14,this);
  if (param_1 != this) {
    SP::cModifiers::AddModifier(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    SP::cModifiers::AddModifier(param_1,local_14,local_10);
  }
  if (((2 < (int)(local_c - (int)local_14 & 0xfffffffeU)) && (local_14 != (void *)0x0)) &&
     (local_14 != local_4)) {
    SP::cMeshSimplifier::Simplify((int)local_14);
  }
  return;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
bool8 __cdecl nSPBehaviorTree::ChildrenDecide(nSPBehaviorTree::decider *param_1, nSPBehaviorTree::decider_state *param_2, void *param_3, double param_4)

{
  undefined4 *puVar1;
  undefined4 *this;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x16) {
    this = (undefined4 *)*param_1;
    if (this != (undefined4 *)0x0) {
      puVar1 = this + 5;
      this[4] = puVar1;
      this[2] = this + 0x15;
      this[1] = puVar1;
      *this = puVar1;
      *(undefined2 *)puVar1 = 0;
      nSPBehaviorTree::ComputeDecision(this,(int *)*param_2,(int *)param_2[1]);
      this[0x15] = param_2[0x15];
    }
    *param_1 = *param_1 + 0x58;
  }
  return param_1;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
void __thiscall nSPBehaviorTree::ChildrenDecide(void *this,int param_1,undefined4 *param_2)

{
  short sVar1;
  int *piVar2;
  int *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  local_10 = (int *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  SP::cCivilization::FinishBuyCity(this,(short *)*param_2,&local_10);
  piVar2 = *(int **)(param_1 + 0x58);
  if (piVar2 != local_10) {
    if (piVar2 != *(int **)(param_1 + 0x5c)) {
      *(undefined2 *)piVar2 = 0;
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
    }
    sVar1 = (short)*local_10;
    piVar2 = local_10;
    while (sVar1 != 0) {
      piVar2 = (int *)((int)piVar2 + 2);
      sVar1 = *(short *)piVar2;
    }
    nSPBehaviorTree::ComputeDecision((undefined4 *)(param_1 + 0x58),local_10,
                 (int *)((int)local_10 + ((int)piVar2 - (int)local_10 >> 1) * 2));
  }
  SP::cCivilization::FinishBuyCity(this,*(short **)((int)this + 0x84),*(undefined4 **)((int)this + 0x94));
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (int *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_10);
  }
  return;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
void __thiscall nSPBehaviorTree::ChildrenDecide(void *this,uint param_1)

{
  int iVar1;
  size_t _Size;
  void *_Dst;
  undefined2 *puVar2;
  void *local_14 [2];
  int local_c;
  void *local_4;
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 2,"Editor",0);
    _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined2 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((2 < (int)(*(int *)((int)this + 8) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)(param_1 * 2 + (int)_Dst);
    *(undefined2 **)((int)this + 4) = puVar2;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    nSPBehaviorTree::ComputeDecision(this,param_1);
  }
  FUN_006728b0(local_14,this);
  nSPBehaviorTree::ChildrenDecide(this,local_14);
  if (((2 < (int)(local_c - (int)local_14[0] & 0xfffffffeU)) && (local_14[0] != (void *)0x0)) &&
     (local_14[0] != local_4)) {
    SP::cMeshSimplifier::Simplify((int)local_14[0]);
  }
  return;
}


// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
// [PDB] nSPBehaviorTree::ChildrenDecide
// [PDB] authentic signature: near_c bool8 (nSPBehaviorTree::decider *, nSPBehaviorTree::decider_state *, void *, double)
int nSPBehaviorTree::ChildrenDecide(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x54,"Editor",0);
  }
  nSPBehaviorTree::ChildrenDecide(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
int __cdecl nSPBehaviorTree::TickBehaviorTree(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00673360(param_1);
    param_1 = param_1 + 0x63c;
    param_3 = param_3 + 0x63c;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
undefined4 * __thiscall nSPBehaviorTree::TickBehaviorTree(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (this != param_1) {
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    piVar3 = FUN_00672910(puVar2,puVar2,puVar1);
    nSPBehaviorTree::ChildrenDecide(piVar3,*(int **)((int)this + 4));
    iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x30c30c31) >> 0x20);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * 0x54;
    FUN_006731e0(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  return this;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
void __fastcall nSPBehaviorTree::TickBehaviorTree(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_1[0x191f];
  for (uVar3 = param_1[0x191e]; uVar3 < uVar1; uVar3 = uVar3 + 0x63c) {
    FUN_00673360(uVar3);
  }
  iVar2 = param_1[0x191e];
  if ((iVar2 != 0) && (iVar2 != param_1[0x1922])) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  uVar1 = param_1[0x29];
  for (uVar3 = param_1[0x28]; uVar3 < uVar1; uVar3 = uVar3 + 0x63c) {
    FUN_00673360(uVar3);
  }
  iVar2 = param_1[0x28];
  if ((iVar2 != 0) && (iVar2 != param_1[0x2c])) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x21];
  if ((2 < (int)(param_1[0x23] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x1d];
  if ((2 < (int)(param_1[0x1f] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x19];
  if ((2 < (int)(param_1[0x1b] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  nSPBehaviorTree::ChildrenDecide(param_1);
  return;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
undefined4 * __thiscall nSPBehaviorTree::TickBehaviorTree(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (this != param_1) {
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    piVar3 = nSPBehaviorTree::ChildrenDecide(puVar2,puVar2,puVar1);
    nSPBehaviorTree::ChildrenDecide(piVar3,*(int **)((int)this + 4));
    iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2e8ba2e9) >> 0x20);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * 0x58;
    FUN_00673570(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  return this;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
undefined4 * __thiscall nSPBehaviorTree::TickBehaviorTree(void *this,undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined2 *)((int)this + 0x18);
  *(undefined2 **)((int)this + 0x14) = puVar1;
  *(int *)((int)this + 0xc) = (int)this + 0x58;
  *(undefined2 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 4) = puVar1;
  *puVar1 = 0;
  nSPBehaviorTree::ComputeDecision((undefined4 *)((int)this + 4),(int *)param_1[1],(int *)param_1[2]);
  puVar1 = (undefined2 *)((int)this + 0x6c);
  *(undefined2 **)((int)this + 0x68) = puVar1;
  *(int *)((int)this + 0x60) = (int)this + 0xac;
  *(undefined2 **)((int)this + 0x5c) = puVar1;
  *(undefined4 *)((int)this + 0x58) = puVar1;
  *puVar1 = 0;
  nSPBehaviorTree::ComputeDecision((undefined4 *)((int)this + 0x58),(int *)param_1[0x16],(int *)param_1[0x17]);
  iVar2 = (int)this + 0xc4;
  *(int *)((int)this + 0xbc) = iVar2;
  *(int *)((int)this + 0xb0) = iVar2;
  *(int *)((int)this + 0xac) = iVar2;
  *(int *)((int)this + 0xb4) = (int)this + 900;
  FUN_00673570((int *)((int)this + 0xac),(undefined4 *)param_1[0x2b],(undefined4 *)param_1[0x2c]);
  iVar2 = (int)this + 0x39c;
  *(int *)((int)this + 0x394) = iVar2;
  *(int *)((int)this + 0x388) = iVar2;
  *(int *)((int)this + 900) = iVar2;
  *(int *)((int)this + 0x38c) = (int)this + 0x63c;
  FUN_006731e0((int *)((int)this + 900),(undefined4 *)param_1[0xe1],(undefined4 *)param_1[0xe2]);
  return this;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
undefined4 * __thiscall nSPBehaviorTree::TickBehaviorTree(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)((int)this + 4);
  if (puVar1 != param_1 + 1) {
    if ((undefined2 *)*puVar1 != *(undefined2 **)((int)this + 8)) {
      *(undefined2 *)*puVar1 = 0;
      *(undefined4 *)((int)this + 8) = *puVar1;
    }
    nSPBehaviorTree::ComputeDecision(puVar1,(int *)param_1[1],(int *)param_1[2]);
  }
  puVar1 = (undefined4 *)((int)this + 0x58);
  if (puVar1 != param_1 + 0x16) {
    if ((undefined2 *)*puVar1 != *(undefined2 **)((int)this + 0x5c)) {
      *(undefined2 *)*puVar1 = 0;
      *(undefined4 *)((int)this + 0x5c) = *puVar1;
    }
    nSPBehaviorTree::ComputeDecision(puVar1,(int *)param_1[0x16],(int *)param_1[0x17]);
  }
  nSPBehaviorTree::TickBehaviorTree((void *)((int)this + 0xac),param_1 + 0x2b);
  nSPBehaviorTree::TickBehaviorTree((void *)((int)this + 900),param_1 + 0xe1);
  return this;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
void * __cdecl nSPBehaviorTree::TickBehaviorTree(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      nSPBehaviorTree::TickBehaviorTree(param_3,param_1);
    }
    param_1 = param_1 + 399;
    param_3 = (void *)((int)param_3 + 0x63c);
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
void * __cdecl nSPBehaviorTree::TickBehaviorTree(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    nSPBehaviorTree::TickBehaviorTree(param_3,param_1);
    param_1 = param_1 + 399;
    param_3 = (void *)((int)param_3 + 0x63c);
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
void * __cdecl nSPBehaviorTree::TickBehaviorTree(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -399;
    param_3 = (void *)((int)param_3 + -0x63c);
    nSPBehaviorTree::TickBehaviorTree(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
void * __thiscall nSPBehaviorTree::TickBehaviorTree(void *this,void *param_1,undefined4 *param_2)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = nSPBehaviorTree::TickBehaviorTree(param_2,*(undefined4 **)((int)this + 4),param_1);
  pvVar1 = *(void **)((int)this + 4);
  for (; pvVar2 < pvVar1; pvVar2 = (void *)((int)pvVar2 + 0x63c)) {
    FUN_00673360((int)pvVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x5bbfd6ef) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 10) - (iVar3 >> 0x1f)) * 0x63c;
  return param_1;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
void __thiscall nSPBehaviorTree::TickBehaviorTree(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 399;
    }
    if (puVar1 != (undefined4 *)0x0) {
      nSPBehaviorTree::TickBehaviorTree(puVar1,puVar1 + -399);
    }
    nSPBehaviorTree::TickBehaviorTree(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x63c),
                 *(void **)((int)this + 4));
    nSPBehaviorTree::TickBehaviorTree(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x63c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x63c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00673bc2;
    }
  }
  local_8 = (void *)SP::cMeshSimplifier::Simplify(local_4 * 0x63c,"Editor",0);
LAB_00673bc2:
  puVar1 = *(undefined4 **)this;
  this_00 = nSPBehaviorTree::TickBehaviorTree(puVar1,param_1,local_8);
  nSPBehaviorTree::TickBehaviorTree((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    nSPBehaviorTree::TickBehaviorTree(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = nSPBehaviorTree::TickBehaviorTree(param_1,puVar1,(void *)((int)this_00 + 0x63c));
  nSPBehaviorTree::TickBehaviorTree((int)param_1,(int)puVar1,(int)this_00 + 0x63c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x63c + (int)local_8);
  return;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
int * __thiscall nSPBehaviorTree::TickBehaviorTree(void *this,undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  LPCWSTR pWVar6;
  WCHAR WVar7;
  undefined4 **ppuVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  LPCWSTR pWVar13;
  int *piVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined4 unaff_EBP;
  undefined4 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  undefined4 *puStack_72c;
  undefined4 *puStack_728;
  int iStack_724;
  int iStack_720;
  undefined4 uStack_71c;
  int iStack_710;
  int aiStack_70c [4];
  byte *apbStack_6fc [2];
  int iStack_6f4;
  int *piStack_6ec;
  int *piStack_6e8;
  int *piStack_6e4;
  int *piStack_6dc;
  undefined2 auStack_6d8 [32];
  int iStack_698;
  int aiStack_694 [2];
  int iStack_68c;
  int aiStack_684 [17];
  undefined1 auStack_640 [1600];
  
  SP::cCivilization::cCivilization(this);
  *(undefined ***)this = &PTR_FUN_01400f90;
  *(undefined4 **)((int)this + 0x5c) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)();
  }
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined **)((int)this + 100) = &_Src_01667bac;
  *(undefined **)((int)this + 0x68) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x6c) = &DAT_01667bae;
  *(undefined2 **)((int)this + 0x7c) = &DAT_01667bae;
  *(undefined **)((int)this + 0x74) = &_Src_01667bac;
  *(undefined **)((int)this + 0x78) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x8c) = &DAT_01667bae;
  *(undefined **)((int)this + 0x84) = &_Src_01667bac;
  *(undefined **)((int)this + 0x88) = &_Src_01667bac;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  iVar1 = (int)this + 0xb8;
  *(int *)((int)this + 0xb0) = iVar1;
  *(int *)((int)this + 0xa4) = iVar1;
  *(int *)((int)this + 0xa0) = iVar1;
  *(int *)((int)this + 0xa8) = (int)this + 0x6478;
  iVar1 = (int)this + 0x6490;
  *(int *)((int)this + 0x6488) = iVar1;
  *(int *)((int)this + 0x647c) = iVar1;
  *(int *)((int)this + 0x6478) = iVar1;
  *(int *)((int)this + 0x6480) = (int)this + 0xc850;
  iVar1 = *(int *)((int)this + 0x74);
  puStack_72c = (undefined4 *)(*(int *)((int)this + 0x78) - iVar1 >> 1);
  puStack_728 = (undefined4 *)0x3e8;
  ppuVar8 = &puStack_72c;
  if (puStack_72c < (undefined4 *)0x3e9) {
    ppuVar8 = &puStack_728;
  }
  if ((uint)(*(int *)((int)this + 0x7c) - iVar1 >> 1) < (int)*ppuVar8 + 1U) {
    FUN_0042f360((int *)((int)this + 0x74),(int)*ppuVar8 + 1U);
  }
  iVar1 = *(int *)((int)this + 0x84);
  puStack_728 = (undefined4 *)(*(int *)((int)this + 0x88) - iVar1 >> 1);
  puStack_72c = (undefined4 *)0x3e8;
  ppuVar8 = &puStack_728;
  if (puStack_728 < (undefined4 *)0x3e9) {
    ppuVar8 = &puStack_72c;
  }
  if ((uint)(*(int *)((int)this + 0x8c) - iVar1 >> 1) < (int)*ppuVar8 + 1U) {
    FUN_0042f360((int *)((int)this + 0x84),(int)*ppuVar8 + 1U);
  }
  puStack_728 = (undefined4 *)(*(int *)((int)this + 0x68) - *(int *)((int)this + 100) >> 1);
  puStack_72c = (undefined4 *)0x3e8;
  ppuVar8 = &puStack_728;
  if (puStack_728 < (undefined4 *)0x3e9) {
    ppuVar8 = &puStack_72c;
  }
  if ((uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 100) >> 1) < (int)*ppuVar8 + 1U) {
    FUN_0042f360((void *)((int)this + 100),(int)*ppuVar8 + 1U);
  }
  aiStack_70c[0] = 0;
  aiStack_70c[1] = 0;
  aiStack_70c[2] = 0;
  piVar21 = aiStack_70c;
  (**(code **)(**(int **)((int)this + 0x5c) + 0x44))();
  if (iStack_710 != aiStack_70c[0]) {
    do {
      uVar4 = *(undefined4 *)(aiStack_70c[0] + -4);
      aiStack_70c[0] = aiStack_70c[0] + -4;
      puVar18 = (undefined4 *)((int)this + 100);
      FUN_006a1400(*(int **)((int)this + 0x5c),uVar4,puVar18,piVar21,unaff_EBP);
      if (((short *)*puVar18 != *(short **)((int)this + 0x68)) && (*(short *)*puVar18 == 0x2d)) {
        puVar9 = (undefined4 *)FUN_006732e0((int)auStack_640);
        puVar17 = *(undefined4 **)((int)this + 0x647c);
        if (puVar17 < *(undefined4 **)((int)this + 0x6480)) {
          *(undefined4 **)((int)this + 0x647c) = puVar17 + 399;
          if (puVar17 != (undefined4 *)0x0) {
            nSPBehaviorTree::TickBehaviorTree(puVar17,puVar9);
          }
        }
        else {
          nSPBehaviorTree::TickBehaviorTree((void *)((int)this + 0x6478),puVar17,puVar9);
        }
        FUN_00673360((int)auStack_640);
        iVar1 = *(int *)((int)this + 0x647c);
        puVar17 = (undefined4 *)(iVar1 + -0x63c);
        *puVar17 = uVar4;
        puStack_72c = puVar17;
        FUN_0093c570(apbStack_6fc,puVar18);
        FUN_008386d0(aiStack_684,apbStack_6fc[0]);
        iStack_724 = 0;
        iStack_720 = 0;
        uStack_71c = 0;
        FUN_00838350(aiStack_684,&iStack_724);
        uVar22 = 0;
        if (iStack_720 - iStack_724 >> 2 != 0) {
          do {
            piVar5 = *(int **)(iVar1 + -0x58c);
            piStack_6ec = (int *)auStack_6d8;
            piStack_6e4 = &iStack_698;
            auStack_6d8[0] = 0;
            piStack_6e8 = piStack_6ec;
            piStack_6dc = piStack_6ec;
            if (piVar5 < *(int **)(iVar1 + -0x588)) {
              *(int **)(iVar1 + -0x58c) = piVar5 + 0x16;
              if (piVar5 != (int *)0x0) {
                piVar14 = piVar5 + 5;
                piVar5[4] = (int)piVar14;
                piVar5[2] = (int)(piVar5 + 0x15);
                piVar5[1] = (int)piVar14;
                *piVar5 = (int)piVar14;
                *(undefined2 *)piVar14 = 0;
                nSPBehaviorTree::ComputeDecision(piVar5,piStack_6ec,piStack_6ec);
                piVar5[0x15] = iStack_698;
              }
            }
            else {
              FUN_00673410((void *)(iVar1 + -0x590),piVar5,(int *)&piStack_6ec);
            }
            if (((2 < (int)((int)piStack_6e4 - (int)piStack_6ec & 0xfffffffeU)) &&
                (piStack_6ec != (int *)0x0)) && (piStack_6ec != piStack_6dc)) {
              SP::cMeshSimplifier::Simplify((int)piStack_6ec);
            }
            pbVar12 = *(byte **)(iStack_724 + uVar22 * 4);
            iVar20 = puVar17[0x2c];
            puVar18 = (undefined4 *)(iVar20 + -0x58);
            pbVar15 = &DAT_01400f88;
            pbVar10 = pbVar12;
            do {
              bVar2 = *pbVar10;
              bVar19 = bVar2 < *pbVar15;
              if (bVar2 != *pbVar15) {
LAB_00673fb0:
                iVar11 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                goto LAB_00673fb5;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar10[1];
              bVar19 = bVar2 < pbVar15[1];
              if (bVar2 != pbVar15[1]) goto LAB_00673fb0;
              pbVar10 = pbVar10 + 2;
              pbVar15 = pbVar15 + 2;
            } while (bVar2 != 0);
            iVar11 = 0;
LAB_00673fb5:
            if (iVar11 == 0) {
              *(code **)(iVar20 + -4) = nSPBehaviorTree::ChildrenDecide;
LAB_00674004:
              puVar17 = (undefined4 *)
                        SP::cCreatureCamera::ResolveTribeCityCollisions(aiStack_684,*(char **)(iStack_724 + uVar22 * 4),
                                     (int *)&puStack_728,0,0x7fffffff);
              if (0 < (int)puStack_728) {
                pWVar6 = (LPCWSTR)*puVar17;
                pWVar13 = pWVar6;
                do {
                  WVar7 = *pWVar13;
                  pWVar13 = (LPCWSTR)((int)pWVar13 + 1);
                } while ((char)WVar7 != '\0');
                puVar17 = eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(aiStack_694,pWVar6,(int)pWVar13 - ((int)pWVar6 + 1));
                piVar5 = (int *)*puVar17;
                piVar14 = (int *)*puVar18;
                if (piVar14 != piVar5) {
                  if (piVar14 != *(int **)(iVar20 + -0x54)) {
                    *(undefined2 *)piVar14 = 0;
                    *(undefined4 *)(iVar20 + -0x54) = *puVar18;
                  }
                  sVar3 = (short)*piVar5;
                  piVar14 = piVar5;
                  while (sVar3 != 0) {
                    piVar14 = (int *)((int)piVar14 + 2);
                    sVar3 = *(short *)piVar14;
                  }
                  nSPBehaviorTree::ComputeDecision(puVar18,piVar5,
                               (int *)((int)piVar5 + ((int)piVar14 - (int)piVar5 >> 1) * 2));
                }
                if ((2 < (int)(iStack_68c - aiStack_694[0] & 0xfffffffeU)) &&
                   (iVar20 = aiStack_694[0], aiStack_694[0] != 0)) {
LAB_006740d8:
                  SP::cMeshSimplifier::Simplify(iVar20);
                }
              }
            }
            else {
              pcVar16 = "replace";
              do {
                bVar2 = *pbVar12;
                bVar19 = bVar2 < (byte)*pcVar16;
                if (bVar2 != *pcVar16) {
LAB_00673ff0:
                  iVar11 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                  goto LAB_00673ff5;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar12[1];
                bVar19 = bVar2 < (byte)pcVar16[1];
                if (bVar2 != pcVar16[1]) goto LAB_00673ff0;
                pbVar12 = pbVar12 + 2;
                pcVar16 = pcVar16 + 2;
              } while (bVar2 != 0);
              iVar11 = 0;
LAB_00673ff5:
              if (iVar11 == 0) {
                *(code **)(iVar20 + -4) = nSPBehaviorTree::ChildrenDecide;
                goto LAB_00674004;
              }
              *(int *)(iVar1 + -0x58c) = *(int *)(iVar1 + -0x58c) + -0x58;
              piVar5 = *(int **)(iVar1 + -0x58c);
              iVar20 = *piVar5;
              if (((2 < (int)(piVar5[2] - iVar20 & 0xfffffffeU)) && (iVar20 != 0)) &&
                 (iVar20 != piVar5[4])) goto LAB_006740d8;
            }
            uVar22 = uVar22 + 1;
            puVar17 = puStack_72c;
          } while (uVar22 < (uint)(iStack_720 - iStack_724 >> 2));
        }
        if ((iStack_724 != 0) && (*(int *)(iStack_724 + -4) != 0)) {
          SP::cMeshSimplifier::Simplify(iStack_724);
        }
        SP::cCreatureCamera::ResolveTribeCityCollisions(aiStack_684);
        if ((1 < iStack_6f4 - (int)apbStack_6fc[0]) && (apbStack_6fc[0] != (byte *)0x0)) {
          SP::cMeshSimplifier::Simplify((int)apbStack_6fc[0]);
        }
      }
    } while (iStack_710 != aiStack_70c[0]);
  }
  if ((iStack_710 != 0) && (*(int *)(iStack_710 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_710);
  }
  return this;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
undefined4 * __cdecl nSPBehaviorTree::TickBehaviorTree(undefined4 *param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)param_1 + param_2 * 2);
  if (param_1 < puVar3) {
    uVar1 = ((uint)((int)puVar3 + (-1 - (int)param_1)) >> 1) + 1;
    puVar3 = param_1;
    for (uVar2 = uVar1 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = CONCAT22(param_3,param_3);
      puVar3 = puVar3 + 1;
    }
    for (uVar1 = (uint)((uVar1 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined2 *)puVar3 = param_3;
      puVar3 = (undefined4 *)((int)puVar3 + 2);
    }
  }
  return param_1;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
int nSPBehaviorTree::TickBehaviorTree(int *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar2 = *param_1;
  do {
    if (iVar2 == param_1[1]) {
      return 0;
    }
    for (puVar6 = *(undefined4 **)(iVar2 + 900); puVar6 != *(undefined4 **)(iVar2 + 0x388);
        puVar6 = puVar6 + 0x15) {
      puVar3 = (ushort *)*puVar6;
      puVar5 = param_2;
      do {
        uVar1 = *puVar3;
        bVar7 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_0067420a:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0067420f;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar7 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_0067420a;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0067420f:
      if (iVar4 == 0) {
        return iVar2;
      }
    }
    iVar2 = iVar2 + 0x63c;
  } while( true );
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
uint * __thiscall nSPBehaviorTree::TickBehaviorTree(void *this,uint param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  void *_Src;
  uint uVar2;
  uint uVar3;
  void *_Dst;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = *(int *)((int)this + 4) - (int)puVar4 >> 1;
  if (uVar2 < param_1) {
    puVar1 = (undefined4 *)((int)puVar4 + uVar2 * 2);
    if (puVar4 < puVar1) {
      uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar4)) >> 1) + 1;
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar4 = CONCAT22(param_2,param_2);
        puVar4 = puVar4 + 1;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined2 *)puVar4 = param_2;
        puVar4 = (undefined4 *)((int)puVar4 + 2);
      }
    }
    FUN_0042d2e0(this,param_1 - (*(int *)((int)this + 4) - *(int *)this >> 1),param_2);
  }
  else {
    puVar1 = (undefined4 *)(param_1 * 2 + (int)puVar4);
    if (puVar4 < puVar1) {
      uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar4)) >> 1) + 1;
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar4 = CONCAT22(param_2,param_2);
        puVar4 = puVar4 + 1;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined2 *)puVar4 = param_2;
        puVar4 = (undefined4 *)((int)puVar4 + 2);
      }
    }
    _Src = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + param_1 * 2);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
      return this;
    }
  }
  return this;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
undefined4 * __cdecl nSPBehaviorTree::TickBehaviorTree(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *this;
  undefined4 *puVar1;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x15;
    this = param_3 + -0x15;
    if (this != puVar1) {
      if ((undefined2 *)*this != (undefined2 *)param_3[-0x14]) {
        *(undefined2 *)*this = 0;
        param_3[-0x14] = *this;
      }
      nSPBehaviorTree::ComputeDecision(this,(int *)*puVar1,(int *)param_2[-0x14]);
    }
    param_3 = this;
    param_2 = puVar1;
  } while (puVar1 != param_1);
  return this;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
undefined4 * __cdecl nSPBehaviorTree::TickBehaviorTree(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        puVar1[-1] = puVar1;
        puVar1[-4] = puVar1;
        *param_3 = puVar1;
        puVar1[-3] = puVar1 + 0x10;
        *(undefined2 *)puVar1 = 0;
        nSPBehaviorTree::ComputeDecision(param_3,(int *)*param_1,(int *)param_1[1]);
      }
      param_1 = param_1 + 0x15;
      param_3 = param_3 + 0x15;
      puVar1 = puVar1 + 0x15;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
int __cdecl nSPBehaviorTree::TickBehaviorTree(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if (((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x15;
    param_3 = param_3 + 0x54;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
undefined4 * __thiscall nSPBehaviorTree::TickBehaviorTree(void *this,int *param_1)

{
  undefined2 *puVar1;
  short sVar2;
  int *piVar3;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x54;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  sVar2 = (short)*param_1;
  piVar3 = param_1;
  while (sVar2 != 0) {
    piVar3 = (int *)((int)piVar3 + 2);
    sVar2 = *(short *)piVar3;
  }
  nSPBehaviorTree::ComputeDecision(this,param_1,(int *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
  return this;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
void __thiscall nSPBehaviorTree::TickBehaviorTree(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *this_00;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  piVar2 = *(int **)((int)this + 4);
  if (piVar2 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar2)) {
      param_2 = param_2 + 0x15;
    }
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 5;
      piVar2[4] = (int)piVar1;
      piVar2[2] = (int)(piVar2 + 0x15);
      piVar2[1] = (int)piVar1;
      *piVar2 = (int)piVar1;
      *(undefined2 *)piVar1 = 0;
      nSPBehaviorTree::ComputeDecision(piVar2,(int *)piVar2[-0x15],(int *)piVar2[-0x14]);
    }
    nSPBehaviorTree::TickBehaviorTree(param_1,*(undefined4 **)((int)this + 4) + -0x15,*(undefined4 **)((int)this + 4));
    if (param_1 != param_2) {
      if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
        *(undefined2 *)*param_1 = 0;
        param_1[1] = *param_1;
      }
      nSPBehaviorTree::ComputeDecision(param_1,(int *)*param_2,(int *)param_2[1]);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x54;
    return;
  }
  local_4 = ((int)piVar2 - *(int *)this) / 0x54;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00674527;
    }
  }
  local_8 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 * 0x54,"Editor",0);
LAB_00674527:
  piVar2 = *(int **)this;
  this_00 = nSPBehaviorTree::TickBehaviorTree(piVar2,param_1,local_8);
  nSPBehaviorTree::TickBehaviorTree(piVar2,param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    puVar4 = this_00 + 5;
    this_00[4] = puVar4;
    this_00[1] = puVar4;
    *this_00 = puVar4;
    this_00[2] = this_00 + 0x15;
    *(undefined2 *)puVar4 = 0;
    nSPBehaviorTree::ComputeDecision(this_00,(int *)*param_2,(int *)param_2[1]);
  }
  piVar2 = *(int **)((int)this + 4);
  puVar4 = nSPBehaviorTree::TickBehaviorTree(param_1,piVar2,this_00 + 0x15);
  nSPBehaviorTree::TickBehaviorTree(param_1,piVar2,(int)(this_00 + 0x15));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x15;
  return;
}


// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
// [PDB] nSPBehaviorTree::TickBehaviorTree
// [PDB] authentic signature: near_c bool8 (float, double, nSPBehaviorTree::decider *, void *, nSPBehaviorTree::behavior_tree_memory *, nSPBehaviorTree::decider_timer *, unsigned int, uint64 *)
void __thiscall nSPBehaviorTree::TickBehaviorTree(void *this,int *param_1)

{
  int *piVar1;
  int *this_00;
  
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = this_00 + 0x15;
    if (this_00 != (int *)0x0) {
      piVar1 = this_00 + 5;
      this_00[4] = (int)piVar1;
      this_00[2] = (int)(this_00 + 0x15);
      this_00[1] = (int)piVar1;
      *this_00 = (int)piVar1;
      *(undefined2 *)piVar1 = 0;
      nSPBehaviorTree::ComputeDecision(this_00,(int *)*param_1,(int *)param_1[1]);
      return;
    }
  }
  else {
    nSPBehaviorTree::TickBehaviorTree(this,this_00,param_1);
  }
  return;
}


