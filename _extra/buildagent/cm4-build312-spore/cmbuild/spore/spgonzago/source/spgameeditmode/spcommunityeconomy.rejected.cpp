// [PDB] SP::cSPCityEconomy::GetWealth - see headers/SP/cSPCityEconomy.h
// [PDB] authentic signature: thiscall int (this: SP::cSPCityEconomy *; int)
// [PDB] SP::cSPCityEconomy::GetWealth - see headers/SP/cSPCityEconomy.h
// [PDB] authentic signature: thiscall int (this: SP::cSPCityEconomy *; int)
void __thiscall SP::cSPCityEconomy::GetWealth(void)

{
  FUN_0080a4f0((int)PTR_DAT_015446cc,DAT_015446d0);
  _DAT_015446d4 = 0;
  return;
}

// [PDB] SP::cSPCityEconomy::CanAffordWithReason - see headers/SP/cSPCityEconomy.h
// [PDB] authentic signature: thiscall __thiscall SP::cSPEditorEconomy::eAffordType(this: SP::cSPCityEconomy *; const EA::ResourceMan::Key *, SP::cString *)
// [PDB] SP::cSPCityEconomy::CanAffordWithReason - see headers/SP/cSPCityEconomy.h
// [PDB] authentic signature: thiscall __thiscall SP::cSPEditorEconomy::eAffordType(this: SP::cSPCityEconomy *; const EA::ResourceMan::Key *, SP::cString *)
undefined4 __cdecl __thiscall SP::cSPCityEconomy::CanAffordWithReason(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x20c) + 0x10))();
  iVar2 = (**(code **)(*piVar1 + 0x38))();
  (**(code **)(*piVar1 + 0x74))(0x49742400,*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x1c))(0);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x20c) + 0x1c))(1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// [PDB] SP::cSPCityEconomy::CanAffordWithReason - see headers/SP/cSPCityEconomy.h
// [PDB] authentic signature: thiscall __thiscall SP::cSPEditorEconomy::eAffordType(this: SP::cSPCityEconomy *; const EA::ResourceMan::Key *, SP::cString *)
// [PDB] SP::cSPCityEconomy::CanAffordWithReason - see headers/SP/cSPCityEconomy.h
// [PDB] authentic signature: thiscall __thiscall SP::cSPEditorEconomy::eAffordType(this: SP::cSPCityEconomy *; const EA::ResourceMan::Key *, SP::cString *)
undefined4 __cdecl __thiscall SP::cSPCityEconomy::CanAffordWithReason(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(param_1[0x83] + 0x10))();
  iVar2 = (**(code **)(*piVar1 + 0x38))();
  (**(code **)(*piVar1 + 0x74))(0x49742400,*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
  (**(code **)(*param_1 + 0x88))(0);
  uVar3 = (**(code **)(*param_1 + 0x88))(1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// [PDB] SP::cSPEmpireEconomy::CanAffordWithReason - see headers/SP/cSPEmpireEconomy.h
// [PDB] authentic signature: thiscall __thiscall SP::cSPEditorEconomy::eAffordType(this: SP::cSPEmpireEconomy *; const EA::ResourceMan::Key *, SP::cString *)
// [PDB] SP::cSPEmpireEconomy::CanAffordWithReason - see headers/SP/cSPEmpireEconomy.h
// [PDB] authentic signature: thiscall __thiscall SP::cSPEditorEconomy::eAffordType(this: SP::cSPEmpireEconomy *; const EA::ResourceMan::Key *, SP::cString *)
void __thiscall SP::cSPEmpireEconomy::CanAffordWithReason(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 0xd) {
    (**(code **)*param_1)(0);
  }
  return;
}

