// [PDB] SP::cCheatObject::AsInterface - see headers/SP/cCheatObject.h
// [PDB] authentic signature: thiscall void * (this: SP::cCheatObject *; EA::COM::InterfaceId)
// [PDB] SP::cCheatObject::AsInterface - see headers/SP/cCheatObject.h
// [PDB] authentic signature: thiscall void * (this: SP::cCheatObject *; EA::COM::InterfaceId)
int __thiscall SP::cCheatObject::AsInterface(void)

{
  int *piVar1;
  uint local_4;
  
  local_4 = 0xa02149;
  piVar1 = SP::cCelestialBody::UpdatePosition(&DAT_0152ba34,&local_4);
  return *piVar1;
}

// [PDB] SP::cCheatObject::AsInterface - see headers/SP/cCheatObject.h
// [PDB] authentic signature: thiscall void * (this: SP::cCheatObject *; EA::COM::InterfaceId)
// [PDB] SP::cCheatObject::AsInterface - see headers/SP/cCheatObject.h
// [PDB] authentic signature: thiscall void * (this: SP::cCheatObject *; EA::COM::InterfaceId)
int __thiscall SP::cCheatObject::AsInterface(void)

{
  int *piVar1;
  uint local_4;
  
  local_4 = 0xa0214a;
  piVar1 = SP::cCelestialBody::UpdatePosition(&DAT_0152ba34,&local_4);
  return *piVar1;
}

// [PDB] SP::cCheatObject::Write - see headers/SP/cCheatObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCheatObject *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cCheatObject::Write - see headers/SP/cCheatObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCheatObject *; SP::cIObjectDatabaseOStream *)
undefined4 __fastcall __thiscall SP::cCheatObject::Write(int param_1)

{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return *(undefined4 *)(param_1 + 0x18);
}

// [PDB] SP::cCheatObject::Write - see headers/SP/cCheatObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCheatObject *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cCheatObject::Write - see headers/SP/cCheatObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCheatObject *; SP::cIObjectDatabaseOStream *)
int __fastcall __thiscall SP::cCheatObject::Write(undefined4 *param_1)

{
  int iVar1;
  
  if (1 < (uint)param_1[6]) {
    iVar1 = param_1[6] - 1;
    param_1[6] = iVar1;
    return iVar1;
  }
  SP::cCivilization::ShareContinentWithRivals((int)param_1);
  (**(code **)*param_1)(1);
  return 0;
}

