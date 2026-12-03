// [PDB] SP::cSPBuildingLimitMeter::~cSPBuildingLimitMeter - see headers/SP/cSPBuildingLimitMeter.h
// [PDB] authentic signature: thiscall void (this: SP::cSPBuildingLimitMeter *; void)
// [PDB] SP::cSPBuildingLimitMeter::~cSPBuildingLimitMeter - see headers/SP/cSPBuildingLimitMeter.h
// [PDB] authentic signature: thiscall void (this: SP::cSPBuildingLimitMeter *; void)
void __thiscall SP::cSPBuildingLimitMeter::_cSPBuildingLimitMeter(SP::cSPBuildingLimitMeter * pThis)

{
  char cVar1;
  int *piVar2;
  int *unaff_ESI;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int unaff_retaddr;
  int *piVar6;
  undefined4 uVar7;
  int *local_1c;
  undefined4 *local_18;
  int local_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_1c = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar6 = local_1c;
  if (local_1c != (int *)0x0) {
    local_1c = (int *)0x0;
    (**(code **)(*piVar6 + 4))();
  }
  uVar7 = 0x5c770db7;
  cVar1 = (**(code **)(*piVar2 + 0x30))(0x5c770db7,&local_1c);
  if (cVar1 != '\0') {
    if (unaff_retaddr == 0x1b) {
      piVar6 = (int *)0x8ae332a;
    }
    else {
      if (unaff_retaddr != 0xd) goto LAB_0080a220;
      piVar6 = (int *)0x98051d6d;
    }
    SP::cCity::RunCitizenSimulation(unaff_ESI,piVar6,(int)&local_1c,&stack0xffffffe0,uVar7);
  }
LAB_0080a220:
  piVar6 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
  local_18 = (undefined4 *)(**(code **)(*piVar6 + 0x84))();
  if (local_18 != (undefined4 *)0x0) {
    (**(code **)*local_18)();
  }
  piVar6 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
  local_14 = (**(code **)(*piVar6 + 4))();
  if ((undefined4 *)local_14 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)local_14)();
  }
  uVar3 = 0;
  do {
    if ((&local_18)[uVar3] != (int *)0x0) {
      piStack_c = local_1c;
      uVar7 = SP::cRelationshipManager::Read((&local_18)[uVar3],FUN_0080a0f0,auStack_10);
      if ((char)uVar7 == '\0') {
        puVar4 = auStack_10;
        iVar5 = 1;
        do {
          piVar6 = (int *)(puVar4 + -4);
          puVar4 = puVar4 + -4;
          if ((int *)*piVar6 != (int *)0x0) {
            (**(code **)(*(int *)*piVar6 + 4))();
          }
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))();
        }
        return uVar3 == 0;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  puVar4 = auStack_10;
  iVar5 = 1;
  do {
    piVar6 = (int *)(puVar4 + -4);
    puVar4 = puVar4 + -4;
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))();
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))();
  }
  return false;
}




// [PDB] SP::cSPBuildingLimitMeter::Update - see headers/SP/cSPBuildingLimitMeter.h
// [PDB] authentic signature: thiscall void (this: SP::cSPBuildingLimitMeter *; void)
// [PDB] SP::cSPBuildingLimitMeter::Update - see headers/SP/cSPBuildingLimitMeter.h
// [PDB] authentic signature: thiscall void (this: SP::cSPBuildingLimitMeter *; void)
void __thiscall SP::cSPBuildingLimitMeter::Update(SP::cSPBuildingLimitMeter * pThis)

{
  return &DAT_015446c8;
}




