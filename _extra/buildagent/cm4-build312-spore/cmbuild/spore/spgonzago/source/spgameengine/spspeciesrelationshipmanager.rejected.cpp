// [PDB] SP::cSpeciesRelationshipManager::GetRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall __thiscall SP::eRelationshipStatus(this: SP::cSpeciesRelationshipManager *; const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
// [PDB] SP::cSpeciesRelationshipManager::GetRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall __thiscall SP::eRelationshipStatus(this: SP::cSpeciesRelationshipManager *; const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
undefined4 * __fastcall __thiscall SP::cSpeciesRelationshipManager::GetRelationship(undefined4 *param_1)

{
  undefined4 *this;
  int *piVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013fe1bc;
  param_1[6] = 0;
  param_1[0xe] = 0;
  this = param_1 + 0xf;
  *this = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar1 + 8))();
  }
  param_1[7] = 0xffffffff;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    param_1[0xe] = 0;
    (**(code **)(*piVar1 + 8))();
  }
  FUN_005c2170(this,(int *)*this,(int *)param_1[0x10]);
  param_1[10] = 0;
  param_1[0xd] = 0;
  return param_1;
}

// [PDB] SP::cSpeciesRelationshipManager::GetRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall __thiscall SP::eRelationshipStatus(this: SP::cSpeciesRelationshipManager *; const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
// [PDB] SP::cSpeciesRelationshipManager::GetRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall __thiscall SP::eRelationshipStatus(this: SP::cSpeciesRelationshipManager *; const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
undefined4 * __thiscall __thiscall SP::cSpeciesRelationshipManager::GetRelationship(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013fe1bc;
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare((int *)((int)this + 0x3c));
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x38) + 8))();
  }
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 8))();
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
int __thiscall SP::cSpeciesRelationshipManager::AdjustRelationship(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  iVar2 = 0;
  piVar7 = (int *)(param_1 + 8);
  piVar5 = piVar7;
  do {
    iVar3 = *piVar5;
    if (((iVar3 != 0) && (*(char *)(iVar3 + 0x30) == '\0')) && (iVar3 != param_2)) {
      return iVar3;
    }
    iVar2 = iVar2 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar2 < 8);
  iVar2 = 0;
  piVar5 = piVar7;
  do {
    if (*piVar5 != 0) {
      iVar3 = 0;
      piVar6 = (int *)(*piVar5 + 8);
      do {
        iVar4 = *piVar6;
        if (((iVar4 != 0) && (*(char *)(iVar4 + 0x30) == '\0')) && (iVar4 != param_2)) {
          return iVar4;
        }
        iVar3 = iVar3 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar3 < 8);
    }
    iVar2 = iVar2 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar2 < 8);
  iVar2 = 0;
  do {
    if (*piVar7 != 0) {
      iVar3 = 0;
      piVar5 = (int *)(*piVar7 + 8);
      do {
        if (*piVar5 != 0) {
          piVar6 = (int *)(*piVar5 + 8);
          iVar4 = 0;
          do {
            iVar1 = *piVar6;
            if (((iVar1 != 0) && (*(char *)(iVar1 + 0x30) == '\0')) && (iVar1 != param_2)) {
              return iVar1;
            }
            iVar4 = iVar4 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar4 < 8);
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar3 < 8);
    }
    iVar2 = iVar2 + 1;
    piVar7 = piVar7 + 1;
    if (7 < iVar2) {
      return 0;
    }
  } while( true );
}

// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
uint __fastcall __thiscall SP::cSpeciesRelationshipManager::AdjustRelationship(int param_1)

{
  uint in_EAX;
  
  if (*(char *)(param_1 + 0x28) == '\0') {
    return in_EAX & 0xffffff00;
  }
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x2c);
  return CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x2c) >> 8),1);
}

// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
void __thiscall __thiscall SP::cSpeciesRelationshipManager::AdjustRelationship(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)((int)this + 0x4003c) - *(int *)((int)this + 0x40038) >> 2;
  iVar1 = 0;
  if (0 < iVar2) {
    piVar3 = *(int **)((int)this + 0x40038);
    do {
      if (param_1 == *piVar3) break;
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < iVar2);
  }
  if (iVar1 != iVar2) {
    for (; iVar1 < iVar2 + -1; iVar1 = iVar1 + 1) {
      *(undefined4 *)(*(int *)((int)this + 0x40038) + iVar1 * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x40038) + 4 + iVar1 * 4);
    }
    *(int *)((int)this + 0x4003c) = *(int *)((int)this + 0x4003c) + -4;
  }
  return;
}

// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
int __fastcall __thiscall SP::cSpeciesRelationshipManager::AdjustRelationship(int param_1)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if ((*(int *)(param_1 + 0x4003c) - *(int *)(param_1 + 0x40038) & 0xfffffffcU) != 0) {
    piVar4 = *(int **)(param_1 + 0x40038);
    iVar2 = *piVar4;
    uVar3 = 1;
    if (1 < (uint)(*(int *)(param_1 + 0x4003c) - (int)piVar4 >> 2)) {
      do {
        piVar4 = piVar4 + 1;
        pfVar1 = (float *)(*piVar4 + 0x3c);
        if (*pfVar1 <= *(float *)(iVar2 + 0x3c) && *(float *)(iVar2 + 0x3c) != *pfVar1) {
          iVar2 = *piVar4;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(param_1 + 0x4003c) - *(int *)(param_1 + 0x40038) >> 2));
    }
    return iVar2;
  }
  return 0;
}

// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
bool __thiscall __thiscall SP::cSpeciesRelationshipManager::AdjustRelationship(void *this,float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  pfVar4 = *(float **)((int)this + 0x34);
  pfVar1 = *(float **)((int)this + 0x30);
  fVar2 = pfVar4[1];
  fVar3 = *(float *)((int)this + 0x24);
  *param_1 = *pfVar4 + *(float *)((int)this + 0x20);
  param_1[1] = fVar2 + fVar3;
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(*(int *)((int)this + 0x34) + 0x2c);
  return pfVar4 == pfVar1;
}

// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
void __fastcall __thiscall SP::cSpeciesRelationshipManager::AdjustRelationship(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_eastl::hashtable_EA::Audio::Eapd::Symbol_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::intrusive_list_EA::Audio::Eapd::InstanceManager::InstanceNode_EA::Audio::Eapd::FixedHashtableAllocator_20_eastl::use_first_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::intrusive_list_EA::Audio::Eapd::InstanceManager::InstanceNode_eastl::equal_to_EA::Audio::Eapd::Symbol_eastl::hash_EA::Audio::Eapd::Symbol_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  param_1[0x1000e] = 0;
  param_1[0x1000f] = 0;
  param_1[0x10010] = 0;
  return;
}

// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
undefined4 * __thiscall __thiscall SP::cSpeciesRelationshipManager::AdjustRelationship(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_eastl::hashtable_EA::Audio::Eapd::Symbol_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::intrusive_list_EA::Audio::Eapd::InstanceManager::InstanceNode_EA::Audio::Eapd::FixedHashtableAllocator_20_eastl::use_first_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::intrusive_list_EA::Audio::Eapd::InstanceManager::InstanceNode_eastl::equal_to_EA::Audio::Eapd::Symbol_eastl::hash_EA::Audio::Eapd::Symbol_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash;
  iVar1 = *(int *)((int)this + 0x40038);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
void __thiscall __thiscall SP::cSpeciesRelationshipManager::AdjustRelationship(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size(this,puVar1,param_1);
  }
  return;
}

// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
// [PDB] SP::cSpeciesRelationshipManager::AdjustRelationship - see headers/SP/cSpeciesRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSpeciesRelationshipManager *; SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *)
void __thiscall __thiscall SP::cSpeciesRelationshipManager::AdjustRelationship(void *this,float *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *local_4;
  
  pfVar4 = param_1;
  *(undefined1 *)((int)param_1 + 0x31) = 1;
  if (param_1[10] == 0.0) {
    param_1[0xe] = 0.0;
    param_1[0xd] = 0.0;
    param_1[0xf] = 0.0;
  }
  else {
    *(float **)((int)param_1[10] + 0x2c) = param_1;
  }
  local_4 = this;
  SP::cSpeciesRelationshipManager::AdjustRelationship(this,(int)param_1);
  param_1 = param_1 + 2;
  iVar5 = 0;
  do {
    local_4 = (float *)*param_1;
    if (local_4 == *(float **)((int)this + 0x30)) {
      local_4[10] = (float)pfVar4;
      pfVar4[0xb] = (float)local_4;
      *(undefined1 *)((int)this + 0x28) = 1;
      return;
    }
    if (((local_4 != (float *)0x0) && (*(char *)(local_4 + 0xc) == '\0')) &&
       (*(char *)((int)local_4 + 0x31) == '\0')) {
      local_4[10] = (float)pfVar4;
      fVar2 = *local_4 - **(float **)((int)this + 0x30);
      fVar3 = local_4[1] - (*(float **)((int)this + 0x30))[1];
      local_4[0xd] = SQRT(fVar3 * fVar3 + fVar2 * fVar2);
      fVar2 = SQRT((local_4[1] - pfVar4[1]) * (local_4[1] - pfVar4[1]) +
                   (*local_4 - *pfVar4) * (*local_4 - *pfVar4)) + pfVar4[0xe];
      local_4[0xe] = fVar2;
      local_4[0xf] = fVar2 + local_4[0xd];
      *(undefined1 *)((int)local_4 + 0x31) = 1;
      puVar1 = *(undefined4 **)((int)this + 0x4003c);
      if (puVar1 < *(undefined4 **)((int)this + 0x40040)) {
        *(undefined4 **)((int)this + 0x4003c) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_4;
        }
      }
      else {
        eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size((void *)((int)this + 0x40038),puVar1,&local_4);
      }
    }
    param_1 = param_1 + 1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  return;
}

