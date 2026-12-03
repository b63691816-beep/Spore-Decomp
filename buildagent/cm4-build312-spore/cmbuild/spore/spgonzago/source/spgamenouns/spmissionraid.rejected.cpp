// [PDB] SP::cSpaceTokenTranslator::SetPlanet - see headers/SP/cSpaceTokenTranslator.h
// [PDB] authentic signature: thiscall const SP::cPlanetRecord * (this: SP::cSpaceTokenTranslator *; const SP::cPlanetRecord *)
// [PDB] SP::cSpaceTokenTranslator::SetPlanet - see headers/SP/cSpaceTokenTranslator.h
// [PDB] authentic signature: thiscall const SP::cPlanetRecord * (this: SP::cSpaceTokenTranslator *; const SP::cPlanetRecord *)
void __thiscall __thiscall SP::cSpaceTokenTranslator::SetPlanet(void *this,uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x24) < param_1) {
    FUN_007346d0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x24,param_2);
    return;
  }
  FUN_00b85500(this,(undefined4 *)(iVar2 + param_1 * 0x24),puVar1);
  return;
}

// [PDB] SP::cSPRaidEvent::Shutdown - see headers/SP/cSPRaidEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cSPRaidEvent *; void)
// [PDB] SP::cSPRaidEvent::Shutdown - see headers/SP/cSPRaidEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cSPRaidEvent *; void)
int __thiscall __thiscall SP::cSPRaidEvent::Shutdown(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *this_00;
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f991;
  local_c = ExceptionList;
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = *(int *)this;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = this_00 + 8;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00423080(this_00,param_2);
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00424cf0(this,param_1,param_2);
  }
  ExceptionList = local_c;
  return ((int)param_1 - iVar1 >> 5) * 0x20 + *(int *)this;
}

// [PDB] SP::cSPRaidEvent::Update - see headers/SP/cSPRaidEvent.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPRaidEvent *; unsigned int)
// [PDB] SP::cSPRaidEvent::Update - see headers/SP/cSPRaidEvent.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPRaidEvent *; unsigned int)
int * __thiscall __thiscall SP::cSPRaidEvent::Update(void *this,uint param_1,undefined4 param_2)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x58;
  local_4 = 0;
  FUN_00736090(this,param_1,&param_2);
  ExceptionList = local_c;
  return this;
}

