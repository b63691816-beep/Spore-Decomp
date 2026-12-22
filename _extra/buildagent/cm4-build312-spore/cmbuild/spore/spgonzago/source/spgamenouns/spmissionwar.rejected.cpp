// [PDB] SP::cSPMissionWar::VerifyTargetPlanet - see headers/SP/cSPMissionWar.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionWar *; SP::cPlanetRecord *)
// [PDB] SP::cSPMissionWar::VerifyTargetPlanet - see headers/SP/cSPMissionWar.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionWar *; SP::cPlanetRecord *)
void __fastcall __thiscall SP::cSPMissionWar::VerifyTargetPlanet(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  return;
}

// [PDB] SP::cSPMissionWar::Init - see headers/SP/cSPMissionWar.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionWar *; void)
// [PDB] SP::cSPMissionWar::Init - see headers/SP/cSPMissionWar.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionWar *; void)
void __cdecl __thiscall SP::cSPMissionWar::Init(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      iVar1 = param_1[1];
      param_3[1] = iVar1;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        UNLOCK();
      }
    }
    param_3 = param_3 + 2;
  }
  return;
}

// [PDB] SP::cSPMissionWar::Init - see headers/SP/cSPMissionWar.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionWar *; void)
// [PDB] SP::cSPMissionWar::Init - see headers/SP/cSPMissionWar.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionWar *; void)
int __cdecl __thiscall SP::cSPMissionWar::Init(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar3 = *(undefined4 **)(param_1 + 4);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)(1);
        }
      }
    }
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cSPMissionWar::HandleMessage - see headers/SP/cSPMissionWar.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionWar *; unsigned int, void *)
// [PDB] SP::cSPMissionWar::HandleMessage - see headers/SP/cSPMissionWar.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionWar *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cSPMissionWar::HandleMessage(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::message_add;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d5ec;
  SP::cSPMissionTrade::Read(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPMissionWar::HandleMessage - see headers/SP/cSPMissionWar.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionWar *; unsigned int, void *)
// [PDB] SP::cSPMissionWar::HandleMessage - see headers/SP/cSPMissionWar.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionWar *; unsigned int, void *)
void __thiscall __thiscall SP::cSPMissionWar::HandleMessage(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140d5d8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d5d4;
  *(int *)((int)this + 0xc) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined ***)this = &PTR_FUN_0140d608;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d604;
  *(undefined4 *)((int)this + 0x98) = param_3;
  return;
}

