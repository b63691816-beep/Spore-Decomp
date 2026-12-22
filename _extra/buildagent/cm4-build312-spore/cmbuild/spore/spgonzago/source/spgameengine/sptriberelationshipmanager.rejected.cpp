// [PDB] SP::cTribeRelationshipManager::IncrementKilledCount - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall __thiscall SP::eAttitudeTypes(this: SP::cTribeRelationshipManager *; const SP::tPoliticalIDPair *, const SP::cSPTribeArchetypeData *)
// [PDB] SP::cTribeRelationshipManager::IncrementKilledCount - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall __thiscall SP::eAttitudeTypes(this: SP::cTribeRelationshipManager *; const SP::tPoliticalIDPair *, const SP::cSPTribeArchetypeData *)
undefined4 * __thiscall __thiscall SP::cTribeRelationshipManager::IncrementKilledCount(void *this,byte param_1)

{
  FUN_006630e0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cTribeRelationshipManager::HandleMessage - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeRelationshipManager *; unsigned int, void *)
// [PDB] SP::cTribeRelationshipManager::HandleMessage - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeRelationshipManager *; unsigned int, void *)
int __fastcall __thiscall SP::cTribeRelationshipManager::HandleMessage(int param_1)

{
  return *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
}

// [PDB] SP::cTribeRelationshipManager::AdjustRelationship - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; unsigned int, unsigned int, SP::eRelationshipEvents)
// [PDB] SP::cTribeRelationshipManager::AdjustRelationship - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; unsigned int, unsigned int, SP::eRelationshipEvents)
int * __cdecl __thiscall SP::cTribeRelationshipManager::AdjustRelationship(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  do {
    while ((iVar1 = *param_1, iVar1 == 0 || (param_3 == (int *)0x0))) {
LAB_00664f7d:
      do {
        while( true ) {
          iVar1 = param_2[-1];
          param_2 = param_2 + -1;
          if ((param_3 == (int *)0x0) || (iVar1 == 0)) goto LAB_00664fcd;
          if (param_3[0x31] != *(int *)(iVar1 + 0xc4)) break;
          if ((((wchar_t *)param_3[6] == (wchar_t *)0x0) ||
              (*(wchar_t **)(iVar1 + 0x18) == (wchar_t *)0x0)) ||
             (iVar1 = _wcsicmp((wchar_t *)param_3[6],*(wchar_t **)(iVar1 + 0x18)), -1 < iVar1))
          goto LAB_00664fcd;
        }
      } while (param_3[0x31] < *(int *)(iVar1 + 0xc4));
LAB_00664fcd:
      if (param_2 <= param_1) {
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 4))();
        }
        return param_1;
      }
      FUN_00b2af00(param_1,param_2);
      param_1 = param_1 + 1;
    }
    if (*(int *)(iVar1 + 0xc4) != param_3[0x31]) {
      if (*(int *)(iVar1 + 0xc4) < param_3[0x31]) goto LAB_00664fc1;
      goto LAB_00664f7d;
    }
    if (((*(wchar_t **)(iVar1 + 0x18) == (wchar_t *)0x0) ||
        ((wchar_t *)param_3[6] == (wchar_t *)0x0)) ||
       (iVar1 = _wcsicmp(*(wchar_t **)(iVar1 + 0x18),(wchar_t *)param_3[6]), -1 < iVar1))
    goto LAB_00664f7d;
LAB_00664fc1:
    param_1 = param_1 + 1;
  } while( true );
}

// [PDB] SP::cTribeRelationshipManager::AdjustRelationship - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; unsigned int, unsigned int, SP::eRelationshipEvents)
// [PDB] SP::cTribeRelationshipManager::AdjustRelationship - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; unsigned int, unsigned int, SP::eRelationshipEvents)
void __cdecl __thiscall SP::cTribeRelationshipManager::AdjustRelationship(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)();
      }
      SP::cTribeRelationshipManager::SetRelationship(param_1,iVar2,iVar1,iVar2,piVar3,uVar4);
    } while (iVar2 != 0);
  }
  return;
}

// [PDB] SP::cTribeRelationshipManager::AdjustRelationship - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; unsigned int, unsigned int, SP::eRelationshipEvents)
// [PDB] SP::cTribeRelationshipManager::AdjustRelationship - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; unsigned int, unsigned int, SP::eRelationshipEvents)
void __cdecl __thiscall SP::cTribeRelationshipManager::AdjustRelationship(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00664c00(param_1,param_2,param_3);
    param_2 = param_2 + -4;
  }
  return;
}

// [PDB] SP::cTribeRelationshipManager::AdjustRelationship - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; unsigned int, unsigned int, SP::eRelationshipEvents)
// [PDB] SP::cTribeRelationshipManager::AdjustRelationship - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; unsigned int, unsigned int, SP::eRelationshipEvents)
undefined4 * __thiscall __thiscall SP::cTribeRelationshipManager::AdjustRelationship(void *this,byte param_1)

{
  FUN_00664dc0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cTribeRelationshipManager::InitForTribe - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; SP::cTribe *)
// [PDB] SP::cTribeRelationshipManager::InitForTribe - see headers/SP/cTribeRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeRelationshipManager *; SP::cTribe *)
void __cdecl __thiscall SP::cTribeRelationshipManager::InitForTribe(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  
  SP::cTribeRelationshipManager::AdjustRelationship((int)param_1,(int)param_2,param_4);
  piVar5 = param_2;
  do {
    if (param_3 <= piVar5) {
      SP::cTribeRelationshipManager::AdjustRelationship(param_1,(int)param_2,param_4);
      return;
    }
    iVar4 = *piVar5;
    iVar1 = *param_1;
    if ((iVar4 != 0) && (iVar1 != 0)) {
      if (*(int *)(iVar4 + 0xc4) == *(int *)(iVar1 + 0xc4)) {
        if (((*(wchar_t **)(iVar4 + 0x18) != (wchar_t *)0x0) &&
            (*(wchar_t **)(iVar1 + 0x18) != (wchar_t *)0x0)) &&
           (iVar4 = _wcsicmp(*(wchar_t **)(iVar4 + 0x18),*(wchar_t **)(iVar1 + 0x18)), iVar4 < 0)) {
LAB_00665288:
          piVar2 = (int *)*piVar5;
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)();
          }
          piVar6 = (int *)*param_1;
          piVar3 = (int *)*piVar5;
          if (piVar6 != piVar3) {
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)();
            }
            *piVar5 = (int)piVar6;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))();
            }
          }
          piVar6 = piVar2;
          uVar7 = param_4;
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)();
          }
          SP::cTribeRelationshipManager::SetRelationship((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,uVar7);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
      }
      else if (*(int *)(iVar4 + 0xc4) < *(int *)(iVar1 + 0xc4)) goto LAB_00665288;
    }
    piVar5 = piVar5 + 1;
  } while( true );
}

