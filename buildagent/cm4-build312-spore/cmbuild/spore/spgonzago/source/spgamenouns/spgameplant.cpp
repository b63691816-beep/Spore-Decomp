// [PDB] SP::cGamePlant::Write - see headers/SP/cGamePlant.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cGamePlant *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cGamePlant::Write - see headers/SP/cGamePlant.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cGamePlant *; SP::cIObjectDatabaseOStream *)
bool8 __thiscall __thiscall SP::cGamePlant::Write(const SP::cGamePlant *this, SP::cIObjectDatabaseOStream *param_1)

{
  int *piVar1;
  int *local_150 [42];
  int local_a8;
  int local_94;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fb6b;
  local_c = ExceptionList;
  if ((uint)(((int)*(int **)((int)this + 4) - *(int *)this) / 0x144) < param_1) {
    ExceptionList = &local_c;
    piVar1 = (int *)FUN_00706dd0(local_150);
    local_4 = 0;
    FUN_0070d080(this,*(int **)((int)this + 4),
                 param_1 - ((int)*(int **)((int)this + 4) - *(int *)this) / 0x144,piVar1);
    local_4 = 0xffffffff;
    if ((local_94 != 0) && (*(int *)(local_94 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_94);
    }
    if ((local_a8 != 0) && (*(int *)(local_a8 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_a8);
    }
    if (local_150[0] != (int *)0x0) {
      (**(code **)(*local_150[0] + 4))();
    }
  }
  else {
    ExceptionList = &local_c;
    SP::cSPGameDataUFO::cSPGameDataUFO(this,(void *)(param_1 * 0x144 + *(int *)this),*(int **)((int)this + 4));
  }
  ExceptionList = local_c;
  return;
}




// [PDB] SP::cGamePlant::cGamePlant - see headers/SP/cGamePlant.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlant *; void)
// [PDB] SP::cGamePlant::cGamePlant - see headers/SP/cGamePlant.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlant *; void)
void __fastcall __thiscall SP::cGamePlant::cGamePlant(SP::cGamePlant *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_2c;
  int iStack_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120fd30;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  (**(code **)(*piVar2 + 0x48))(DAT_01535b38,&local_20);
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
  SP::cGamePlant::Write((void *)(param_1 + 0x18),param_1 - iStack_28 >> 2);
  iVar4 = 0;
  iVar3 = param_1 - iStack_28 >> 2;
  if (0 < iVar3) {
    iVar5 = 0;
    do {
      cVar1 = (**(code **)(*piVar2 + 0x2c))
                        (*(undefined4 *)(iStack_28 + iVar4 * 4),DAT_01535b38,&stack0xffffffcc);
      if (cVar1 != '\0') {
        FUN_0070aed0((int *)0x0,(int *)(*(int *)(iStack_2c + 0x18) + iVar5));
      }
      iVar5 = iVar5 + 0x144;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  if ((iStack_28 != 0) && (*(int *)(iStack_28 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_28);
  }
  ExceptionList = pvStack_14;
  return;
}




// [PDB] SP::cGamePlant::AsSpatialObject - see headers/SP/cGamePlant.h
// [PDB] authentic signature: thiscall SP::cSpatialObject * (this: SP::cGamePlant *; void)
// [PDB] SP::cGamePlant::AsSpatialObject - see headers/SP/cGamePlant.h
// [PDB] authentic signature: thiscall SP::cSpatialObject * (this: SP::cGamePlant *; void)
SP::cSpatialObject * __fastcall __thiscall SP::cGamePlant::AsSpatialObject(SP::cGamePlant *param_1)

{
  if (*param_1 != 0) {
    SP::cSPCreatureBase::StartRangedAttack(*param_1);
    return;
  }
  return;
}










