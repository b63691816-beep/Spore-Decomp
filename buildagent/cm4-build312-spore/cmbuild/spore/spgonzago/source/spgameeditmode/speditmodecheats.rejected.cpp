// [PDB] SP::cCommandGameplayMarkerTemplate::Execute - see headers/SP/cCommandGameplayMarkerTemplate.h
// [PDB] authentic signature: thiscall void (this: SP::cCommandGameplayMarkerTemplate *; EA::ArgScript::cArguments *)
// [PDB] SP::cCommandGameplayMarkerTemplate::Execute - see headers/SP/cCommandGameplayMarkerTemplate.h
// [PDB] authentic signature: thiscall void (this: SP::cCommandGameplayMarkerTemplate *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::cCommandGameplayMarkerTemplate::Execute(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0081c030(param_1);
  piVar3 = (int *)(**(code **)(param_1[1] + 0x10))();
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0xc))(0x4c058d5);
    if (iVar4 != 0) {
      (**(code **)(param_1[1] + 0x7c))(1,0);
      param_1[0x22d] = *(undefined4 *)(iVar4 + 0x8a8);
      *(int *)(iVar4 + 0x8a8) = *(int *)(iVar4 + 0x8a8) + 1;
    }
  }
  piVar5 = (int *)SP::cBuildingCityHall::Read();
  piVar1 = (int *)param_1[0x229];
  piVar3 = param_1 + 0x229;
  if (piVar1 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar1 + 4))();
  }
  cVar2 = (**(code **)(*piVar5 + 0x30))(0x5c770db7,piVar3);
  if (cVar2 != '\0') {
    SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(&DAT_01546030,*piVar3);
  }
  return;
}

// [PDB] SP::cCommandGameplayMarkerTemplate::cCommandGameplayMarkerTemplate - see headers/SP/cCommandGameplayMarkerTemplate.h
// [PDB] authentic signature: thiscall void (this: SP::cCommandGameplayMarkerTemplate *; void)
// [PDB] SP::cCommandGameplayMarkerTemplate::cCommandGameplayMarkerTemplate - see headers/SP/cCommandGameplayMarkerTemplate.h
// [PDB] authentic signature: thiscall void (this: SP::cCommandGameplayMarkerTemplate *; void)
void __thiscall __thiscall SP::cCommandGameplayMarkerTemplate::cCommandGameplayMarkerTemplate(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_0081cf30(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

