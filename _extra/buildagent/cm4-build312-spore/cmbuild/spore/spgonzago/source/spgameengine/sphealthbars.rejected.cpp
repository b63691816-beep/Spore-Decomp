// [PDB] SP::cCreatureTokenTranslator::SetPartDescription - see headers/SP/cCreatureTokenTranslator.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTokenTranslator *; const wchar_t *)
// [PDB] SP::cCreatureTokenTranslator::SetPartDescription - see headers/SP/cCreatureTokenTranslator.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTokenTranslator *; const wchar_t *)
undefined4 __fastcall __thiscall SP::cCreatureTokenTranslator::SetPartDescription(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x9c) == 0) ||
       (iVar1 = SP::cSPHerdEffects::OnTick(*(int *)(param_1 + 0x9c)), iVar1 == 0)) break;
    param_1 = SP::cSPHerdEffects::OnTick(*(int *)(param_1 + 0x9c));
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x58);
}

