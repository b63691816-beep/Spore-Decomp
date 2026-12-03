// [PDB] SP::cSPMissionExplore::OnAccept - see headers/SP/cSPMissionExplore.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionExplore *; void)
// [PDB] SP::cSPMissionExplore::OnAccept - see headers/SP/cSPMissionExplore.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionExplore *; void)
undefined4 * __thiscall __thiscall SP::cSPMissionExplore::OnAccept(void *this,byte param_1)

{
  FUN_007281d0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPMissionExplore::ReturnForRewards - see headers/SP/cSPMissionExplore.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionExplore *; void)
// [PDB] SP::cSPMissionExplore::ReturnForRewards - see headers/SP/cSPMissionExplore.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionExplore *; void)
void __thiscall __thiscall SP::cSPMissionExplore::ReturnForRewards(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_70 [20];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210c28;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 100) < param_1) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_007269b0(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 100,local_70);
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_20);
    }
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_00726960(this,(void *)(param_1 * 100 + iVar1),puVar2);
  ExceptionList = local_c;
  return;
}

