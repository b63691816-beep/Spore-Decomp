// [PDB] SP::cSPPlanetaryArtifact::Set - see headers/SP/cSPPlanetaryArtifact.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlanetaryArtifact *; const SP::eInventoryItemType, const EA::ResourceMan::Key *, const int, bool8)
// [PDB] SP::cSPPlanetaryArtifact::Set - see headers/SP/cSPPlanetaryArtifact.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlanetaryArtifact *; const SP::eInventoryItemType, const EA::ResourceMan::Key *, const int, bool8)
void __fastcall __thiscall SP::cSPPlanetaryArtifact::Set(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  SP::cBuildingCityHall::UpdateMoney();
  iVar1 = *(int *)(param_1 + 0x108);
  piVar2 = *(int **)(param_1 + 0x104);
  if (piVar2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))(0xe6bce5);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_007559a0(puVar3,iVar1,1);
      return;
    }
  }
  FUN_006b4b60(piVar2,iVar1,(int *)0x0,(undefined4 *)0x0);
  return;
}

// [PDB] SP::cSPToolObject::TakeHit - see headers/SP/cSPToolObject.h
// [PDB] authentic signature: thiscall void (this: SP::cSPToolObject *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cSPToolObject::TakeHit - see headers/SP/cSPToolObject.h
// [PDB] authentic signature: thiscall void (this: SP::cSPToolObject *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
void __cdecl __thiscall SP::cSPToolObject::TakeHit(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *this;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_44;
  void *pvStack_40;
  int local_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined2 local_32;
  int *local_30;
  int local_2c [3];
  int *local_20;
  int local_1c;
  int local_18;
  undefined2 local_14;
  ushort local_12;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212652;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_0071ddc0(param_1,0x15,0,6,8);
  if (iVar1 < 0) {
    iVar1 = FUN_0071dd80(param_1,8);
    if (iVar1 == 0) {
      iVar3 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
      iVar1 = 0;
      if (0 < iVar3) {
        piVar4 = (int *)(*(int *)(param_1 + 0x30) + 0x10);
        do {
          if (iVar1 < *piVar4) {
            iVar1 = *piVar4;
          }
          piVar4 = piVar4 + 5;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar1 = iVar1 + 1;
    }
    local_2c[0] = 0x15;
    local_2c[1] = 0;
    local_2c[2] = 6;
    local_20 = (int *)0x8;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_12 = 0;
    local_10 = (int *)0x0;
    local_4 = 3;
    FUN_00720190(iVar1,4,&local_1c);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        iVar5 = (uint)local_12 * iVar3;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar5 + local_18) = param_2;
      } while (iVar3 < iVar1);
    }
    FUN_0041f7d0((void *)(param_1 + 8),local_2c);
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))();
    }
  }
  else {
    iVar1 = iVar1 * 0x20;
    iVar3 = *(int *)(param_1 + 8);
    local_38 = *(undefined4 *)(iVar1 + 0x14 + iVar3);
    piVar4 = *(int **)(iVar1 + 0x1c + iVar3);
    iVar5 = *(int *)(iVar1 + 0x10 + iVar3);
    local_34 = *(undefined2 *)(iVar1 + 0x18 + iVar3);
    local_32 = *(undefined2 *)(iVar1 + iVar3 + 0x1a);
    local_3c = iVar5;
    local_30 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    local_4 = 0;
    pvStack_40 = (void *)SP::cMeshSimplifier::Simplify(0x24,"Graphics",0);
    local_4._0_1_ = 1;
    if (pvStack_40 == (void *)0x0) {
      this = (undefined4 *)0x0;
    }
    else {
      uStack_44 = param_2;
      this = SP::cSPMissionColonize::Init(pvStack_40,iVar5,&uStack_44);
    }
    local_4._0_1_ = 0;
    piVar2 = rw::math::fpu::QuaternionFromMatrix33_float_0(this,local_2c);
    local_4._0_1_ = 2;
    FUN_00424f70((void *)(iVar1 + 0x10 + *(int *)(param_1 + 8)),piVar2);
    local_4 = (uint)local_4._1_3_ << 8;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))();
    }
    local_4 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}

