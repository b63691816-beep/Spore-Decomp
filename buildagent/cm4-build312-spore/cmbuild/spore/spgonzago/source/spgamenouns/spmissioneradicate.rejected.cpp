// [PDB] SP::cSPMissionEradicate::IsFulfilled - see headers/SP/cSPMissionEradicate.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionEradicate *; void)
// [PDB] SP::cSPMissionEradicate::IsFulfilled - see headers/SP/cSPMissionEradicate.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionEradicate *; void)
void * __cdecl __thiscall SP::cSPMissionEradicate::IsFulfilled(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_00723930(param_3,param_1);
    }
    param_1 = param_1 + 0x1a;
    param_3 = (void *)((int)param_3 + 0x68);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cSPMissionEradicate::AddMessageHandlers - see headers/SP/cSPMissionEradicate.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionEradicate *; void)
// [PDB] SP::cSPMissionEradicate::AddMessageHandlers - see headers/SP/cSPMissionEradicate.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionEradicate *; void)
void * __cdecl __thiscall SP::cSPMissionEradicate::AddMessageHandlers(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x1a;
    param_3 = (void *)((int)param_3 + -0x68);
    FUN_00723a70(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

