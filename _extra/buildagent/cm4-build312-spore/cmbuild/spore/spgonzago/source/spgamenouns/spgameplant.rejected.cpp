// [PDB] SP::cGamePlant::AsGameData - see headers/SP/cGamePlant.h
// [PDB] authentic signature: thiscall SP::cGameData * (this: SP::cGamePlant *; void)
// [PDB] SP::cGamePlant::AsGameData - see headers/SP/cGamePlant.h
// [PDB] authentic signature: thiscall SP::cGameData * (this: SP::cGamePlant *; void)
int * __cdecl __thiscall SP::cGamePlant::AsGameData(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    iVar2 = *param_3;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        SP::cSPCreatureBase::StartRangedAttack(iVar1);
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        SP::cSPCreatureBase::StartRangedAttack(iVar2);
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cGamePlant::Release - see headers/SP/cGamePlant.h
// [PDB] authentic signature: thiscall int (this: SP::cGamePlant *; void)
// [PDB] SP::cGamePlant::Release - see headers/SP/cGamePlant.h
// [PDB] authentic signature: thiscall int (this: SP::cGamePlant *; void)
int * __cdecl __thiscall SP::cGamePlant::Release(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_2 + -4);
    iVar2 = param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        SP::cSPCreatureBase::StartRangedAttack(iVar1);
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        FUN_006fd300(iVar2);
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

