// [PDB] SP::cGonzagoSubsystem::EndPostGameModeTransition - see headers/SP/cGonzagoSubsystem.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSubsystem *; void)
// [PDB] SP::cGonzagoSubsystem::EndPostGameModeTransition - see headers/SP/cGonzagoSubsystem.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSubsystem *; void)
undefined4 * __thiscall __thiscall SP::cGonzagoSubsystem::EndPostGameModeTransition(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  FUN_0066aec0(param_1,*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 2);
  SP::cSPCommManager::ShowCommEvent(&param_1,*(int **)((int)this + 0x1c),*(int **)((int)this + 0x20),(int *)*puVar1);
  puVar1[1] = param_1;
  return puVar1;
}

