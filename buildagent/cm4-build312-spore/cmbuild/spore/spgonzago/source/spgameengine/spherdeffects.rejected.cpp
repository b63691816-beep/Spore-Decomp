// [PDB] SP::cSPHerdEffects::Link - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; SP::cSPCreatureAnimal *, SP::cSPCreatureAnimal *)
// [PDB] SP::cSPHerdEffects::Link - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; SP::cSPCreatureAnimal *, SP::cSPCreatureAnimal *)
void __fastcall __thiscall SP::cSPHerdEffects::Link(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f822c;
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_char_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_char_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::DoAllocateBuckets;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}

// [PDB] SP::cSPHerdEffects::Instance - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: near_c SP::cSPHerdEffects * (void)
// [PDB] SP::cSPHerdEffects::Instance - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: near_c SP::cSPHerdEffects * (void)
void __thiscall __thiscall SP::cSPHerdEffects::Instance(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x10) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))(1,param_1);
  }
  return;
}

// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
undefined4 * __thiscall __thiscall SP::cSPHerdEffects::Init(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013f830c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f82fc;
  SP::cSPHerdEffects::Init((int *)((int)this + 0x34));
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare((int *)((int)this + 0x20));
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 8))();
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))();
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
undefined4 __fastcall __thiscall SP::cSPHerdEffects::OnTick(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x6c) + iVar1 * 4);
  }
  return 0;
}

// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
int * __cdecl __thiscall SP::cSPHerdEffects::OnTick(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))();
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
void __fastcall __thiscall SP::cSPHerdEffects::OnTick(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc))();
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  return;
}

// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
void __fastcall __thiscall SP::cSPHerdEffects::OnTick(undefined4 *param_1)

{
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::DoRehash;
  param_1[1] = &PTR_LAB_013f83d4;
  param_1[2] = &PTR_LAB_013f83c4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  return;
}

// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
void __fastcall __thiscall SP::cSPHerdEffects::OnTick(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_EA::Audio::Eapd::FixedHashtableAllocator_12_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::DoRehash;
  param_1[1] = &PTR_LAB_013f83d4;
  param_1[2] = &PTR_LAB_013f83c4;
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cSPHerdEffects::OnTick(param_1 + 0x1b);
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
void __thiscall __thiscall SP::cSPHerdEffects::OnTick(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
    }
    FUN_00662870((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))();
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_005c9fee;
    }
  }
  local_8 = (void *)SP::cMeshSimplifier::Simplify(local_4 * 4,"Editor",0);
LAB_005c9fee:
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

