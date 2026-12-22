// [PDB] SP::cSPTribeMissionManager::Instance - see headers/SP/cSPTribeMissionManager.h
// [PDB] authentic signature: near_c SP::cSPTribeMissionManager * (void)
// [PDB] SP::cSPTribeMissionManager::Instance - see headers/SP/cSPTribeMissionManager.h
// [PDB] authentic signature: near_c SP::cSPTribeMissionManager * (void)
void * __cdecl __thiscall SP::cSPTribeMissionManager::Instance(int *param_1,int *param_2,void *param_3)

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
      FUN_007c8af0(param_3,param_1);
      *(char *)((int)param_3 + 0x14) = (char)param_1[5];
    }
    param_1 = param_1 + 6;
    param_3 = (void *)((int)param_3 + 0x18);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

