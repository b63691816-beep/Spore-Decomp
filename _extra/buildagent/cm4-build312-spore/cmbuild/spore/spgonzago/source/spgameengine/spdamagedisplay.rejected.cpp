// [PDB] SP::cSPCreatureBase::GetCurrentAttackIndex - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cSPCreatureBase *; void)
// [PDB] SP::cSPCreatureBase::GetCurrentAttackIndex - see headers/SP/cSPCreatureBase.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cSPCreatureBase *; void)
char __thiscall __thiscall SP::cSPCreatureBase::GetCurrentAttackIndex(void *this,void *param_1,size_t param_2,byte param_3)

{
  int iVar1;
  
  *(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = this;
  iVar1 = FUN_00905740(*(int *)((int)this + 0x3a9c),param_1,param_2,(uint)param_3);
  *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = 0;
  return '\x01' - (iVar1 != 1);
}

// [PDB] SP::cDamageDisplay::DamageDisplayUpdate - see headers/SP/cDamageDisplay.h
// [PDB] authentic signature: thiscall void (this: SP::cDamageDisplay *; unsigned int)
// [PDB] SP::cDamageDisplay::DamageDisplayUpdate - see headers/SP/cDamageDisplay.h
// [PDB] authentic signature: thiscall void (this: SP::cDamageDisplay *; unsigned int)
uint __thiscall __thiscall SP::cDamageDisplay::DamageDisplayUpdate(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  uint3 uVar2;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = FUN_004b0010(this,param_2);
  if (local_10 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x30))(&local_1c,8);
    if ((((uVar1 == 8) && (local_1c == 0x48657ed3)) && (2 < local_18)) && (local_18 < 6)) {
      uVar1 = (**(code **)(*param_1 + 0x30))(&local_c,8);
      if (((uVar1 == 8) && (local_c < 0x401)) && (local_8 < 0x81)) {
        FUN_004afd00((void *)(local_10 + 0x98),local_c);
        memset((void *)(local_10 + 0x18),0,0x80);
        local_14 = 0x80;
        if (local_18 < 5) {
          local_14 = 0x44;
        }
        uVar1 = eastl::hashtable_EA::AutoRefCount_SP::cCombatant_eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_eastl::equal_to_EA::AutoRefCount_SP::cCombatant_eastl::hash_EA::AutoRefCount_SP::cCombatant_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(param_1,(byte *)(local_10 + 0x18),local_14);
        if ((uVar1 & 0xff) == 0) {
          uVar1 = uVar1 & 0xffffff00;
        }
        else {
          uVar1 = eastl::hashtable_EA::AutoRefCount_SP::cCombatant_eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_eastl::equal_to_EA::AutoRefCount_SP::cCombatant_eastl::hash_EA::AutoRefCount_SP::cCombatant_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(param_1,*(byte **)(local_10 + 0x98),local_c * 0x1d8);
          uVar2 = (uint3)(uVar1 >> 8);
          if ((uVar1 & 0xff) == 0) {
            uVar1 = (uint)uVar2 << 8;
          }
          else {
            uVar1 = CONCAT31(uVar2,1);
          }
        }
      }
      else {
        uVar1 = uVar1 & 0xffffff00;
      }
    }
    else {
      uVar1 = uVar1 & 0xffffff00;
    }
  }
  return uVar1;
}

// [PDB] SP::cDamageDisplay::DamageDisplayUpdate - see headers/SP/cDamageDisplay.h
// [PDB] authentic signature: thiscall void (this: SP::cDamageDisplay *; unsigned int)
// [PDB] SP::cDamageDisplay::DamageDisplayUpdate - see headers/SP/cDamageDisplay.h
// [PDB] authentic signature: thiscall void (this: SP::cDamageDisplay *; unsigned int)
uint __thiscall __thiscall SP::cDamageDisplay::DamageDisplayUpdate(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  uint3 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c [2];
  
  local_10 = FUN_004b0010(this,param_2);
  if (local_10 == 0) {
    uVar1 = 0;
  }
  else {
    local_18 = 0x48657ed3;
    local_14 = 5;
    local_c[0] = (*(int *)(local_10 + 0x9c) - *(int *)(local_10 + 0x98)) / 0x1d8;
    local_c[1] = 0;
    uVar1 = (**(code **)(*param_1 + 0x38))(&local_18,8);
    if (((uVar1 & 0xff) != 0) &&
       (uVar1 = (**(code **)(*param_1 + 0x38))(local_c,8), (uVar1 & 0xff) != 0)) {
      uVar1 = FUN_004bf0a0(param_1,(char *)(local_10 + 0x18),0x80);
      if ((uVar1 & 0xff) == 0) {
        return uVar1 & 0xffffff00;
      }
      uVar1 = FUN_004bf0a0(param_1,*(char **)(local_10 + 0x98),local_c[0] * 0x1d8);
      uVar2 = (uint3)(uVar1 >> 8);
      if ((uVar1 & 0xff) == 0) {
        return (uint)uVar2 << 8;
      }
      return CONCAT31(uVar2,1);
    }
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

// [PDB] SP::cDamageDisplay::DamageDisplayUpdate - see headers/SP/cDamageDisplay.h
// [PDB] authentic signature: thiscall void (this: SP::cDamageDisplay *; unsigned int)
// [PDB] SP::cDamageDisplay::DamageDisplayUpdate - see headers/SP/cDamageDisplay.h
// [PDB] authentic signature: thiscall void (this: SP::cDamageDisplay *; unsigned int)
void __cdecl __thiscall SP::cDamageDisplay::DamageDisplayUpdate(int param_1)

{
  FUN_004bfc40(*(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4),param_1,4);
  return;
}

