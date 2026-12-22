// [PDB] SP::cSPMissionCivTransition::IsFulfilled - see headers/SP/cSPMissionCivTransition.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionCivTransition *; void)
// [PDB] SP::cSPMissionCivTransition::IsFulfilled - see headers/SP/cSPMissionCivTransition.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionCivTransition *; void)
void __thiscall __thiscall SP::cSPMissionCivTransition::IsFulfilled(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      return;
    }
  }
  else {
    SP::cSPMissionBiosphere::Update(this,puVar1,param_1);
  }
  return;
}

