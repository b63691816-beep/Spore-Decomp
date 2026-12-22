// [PDB] SP::cGonzagoTimer::Read - see headers/SP/cGonzagoTimer.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoTimer *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cGonzagoTimer::Read - see headers/SP/cGonzagoTimer.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoTimer *; SP::cIObjectDatabaseIStream *)
void __fastcall __thiscall SP::cGonzagoTimer::Read(int *param_1)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x81) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x38))();
    if (cVar1 == '\0') {
      SP::HealthBarsUpdate(param_1);
      return;
    }
  }
  return;
}

