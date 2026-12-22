// [PDB] SP::cCombatant::SetDamageState - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; SP::cCombatant::eDamageState)
// [PDB] SP::cCombatant::SetDamageState - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; SP::cCombatant::eDamageState)
void __fastcall __thiscall SP::cCombatant::SetDamageState(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 0x2c);
  iVar6 = *piVar7;
  uVar2 = 0;
  uVar4 = 0;
  if (iVar6 == 0) {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7;
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    iVar6 = *piVar7;
  }
  while (iVar6 != *(int *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4)) {
    uVar5 = *(uint *)(iVar6 + 0x18) + *(uint *)(iVar6 + 0x10);
    uVar3 = *(int *)(iVar6 + 0x14) + (uint)CARRY4(*(uint *)(iVar6 + 0x18),*(uint *)(iVar6 + 0x10));
    if ((uVar4 <= uVar3) && ((uVar4 < uVar3 || (uVar2 < uVar5)))) {
      uVar2 = uVar5;
      uVar4 = uVar3;
    }
    iVar6 = *(int *)(iVar6 + 0x28);
    while (iVar6 == 0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar6 = *piVar1;
    }
  }
  return;
}

// [PDB] SP::cCombatant::Read - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCombatant *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cCombatant::Read - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCombatant *; SP::cIObjectDatabaseIStream *)
void __thiscall __thiscall SP::cCombatant::Read(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char unaff_BL;
  uint unaff_EBP;
  uint unaff_ESI;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  undefined4 *puStack_4;
  
  uVar6 = *param_2 ^ param_2[2];
  uVar5 = uVar6 % *(uint *)((int)this + 8);
  iVar4 = *(int *)((int)this + 4);
  puVar1 = *(uint **)(iVar4 + uVar5 * 4);
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0x1c) + 8))
                         (0x30,0,*(undefined4 *)((int)this + 0x20));
      if (puVar3 != (undefined4 *)0x0) {
        puVar7 = puVar3;
        /* TODO: Восстановить копирование памяти -> Structure (40 bytes) (Ghidra copy loop removed) */
      }
      puVar3[10] = 0;
      if (unaff_BL != '\0') {
        unaff_ESI = uVar6 % uVar5;
        FUN_006be8d0(this,uVar5);
      }
      iVar2 = unaff_ESI * 4;
      puVar3[10] = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar2 + *(int *)((int)this + 4)) = puVar3;
      iVar4 = *(int *)((int)this + 4);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *local_8 = puVar3;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar4 + iVar2;
      return;
    }
    if (((*param_2 == *puVar1) && (param_2[1] == puVar1[1])) && (param_2[2] == puVar1[2])) break;
    puVar1 = (uint *)puVar1[10];
  }
  *param_1 = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar4 + uVar5 * 4;
  return;
}

// [PDB] SP::cCombatant::DrawStrikePoints - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; void)
// [PDB] SP::cCombatant::DrawStrikePoints - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; void)
void __cdecl __thiscall SP::cCombatant::DrawStrikePoints(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    piVar2 = FUN_006be730(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)FUN_006bf1e0(param_1,param_2,*piVar2);
    param_3 = param_3 + -1;
    SP::cCombatant::DrawStrikePoints(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_006bf240(param_1,param_2,param_2);
  }
  return;
}

// [PDB] SP::cCombatant::UpdateSelectionEffect - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; void)
// [PDB] SP::cCombatant::UpdateSelectionEffect - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; void)
void __cdecl __thiscall SP::cCombatant::UpdateSelectionEffect(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    SP::cCombatant::DrawStrikePoints(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_006be690(param_1,param_1 + 0x1c);
      FUN_006be6e0(param_1 + 0x1c,param_2);
      return;
    }
    FUN_006be690(param_1,param_2);
  }
  return;
}

// [PDB] SP::cCombatant::TakeHit - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cCombatant::TakeHit - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
void __thiscall __thiscall SP::cCombatant::TakeHit(void *this,uint *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  uVar1 = param_2[4];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[5];
  puVar7 = (undefined4 *)FUN_006bf7d0((void *)((int)this + 0x28),param_1);
  *puVar7 = uVar4;
  puVar7[1] = uVar5;
  puVar7[2] = uVar2;
  puVar7[3] = uVar3;
  puVar7[4] = uVar1;
  puVar7[5] = uVar6;
  return;
}

// [PDB] SP::cCombatant::TakeHit - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cCombatant::TakeHit - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
undefined4 * __thiscall __thiscall SP::cCombatant::TakeHit(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  FUN_006bf8f0(this,param_1,param_2,param_3);
  return param_1;
}

// [PDB] SP::cCombatant::TakeHit - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cCombatant::TakeHit - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatant *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
undefined8 __thiscall __thiscall SP::cCombatant::TakeHit(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint local_20;
  uint local_1c;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  uVar5 = param_2;
  uVar4 = param_1;
  piVar6 = *(int **)((int)this + 0x10);
  piVar8 = (int *)((int)this + 0xc);
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  if (piVar6 != piVar8) {
    do {
      uVar1 = piVar6[7];
      uVar2 = piVar6[6];
      if ((((uVar5 <= uVar1) && (((uVar1 != uVar5 || (uVar4 <= uVar2)) && (uVar1 <= local_1c)))) &&
          (((uVar1 < local_1c || (uVar2 < local_20)) &&
           (local_1c = piVar6[7], piVar8 = piVar6, local_20 = uVar2, uVar2 == uVar4)))) &&
         (local_1c == uVar5)) break;
      piVar6 = FUN_00921580(piVar6);
    } while (piVar6 != (int *)((int)this + 0xc));
    if (piVar8 != (int *)((int)this + 0xc)) {
      uVar1 = piVar8[4];
      uVar3 = *(undefined8 *)(piVar8 + 4);
      param_1 = uVar1 + uVar4;
      param_2 = piVar8[5] + uVar5 + (uint)CARRY4(uVar1,uVar4);
      iVar9 = piVar8[6] - uVar4;
      iVar7 = (piVar8[7] - uVar5) - (uint)((uint)piVar8[6] < uVar4);
      piVar6 = FUN_00921580(piVar8);
      *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
      FUN_00921580(piVar8);
      FUN_00921880(piVar8,(int *)((int)this + 0xc));
      SP::cMeshSimplifier::Simplify((int)piVar8);
      local_10 = param_1;
      if (iVar9 != 0 || iVar7 != 0) {
        param_1 = param_1 & 0xffffff00;
        local_c = param_2;
        local_8 = iVar9;
        local_4 = iVar7;
        FUN_006bf8f0((void *)((int)this + 8),&param_1,piVar6,&local_10);
      }
      return uVar3;
    }
  }
  uVar3 = *(undefined8 *)this;
  *(uint *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 + (uint)CARRY4(*(uint *)this,uVar4);
  *(uint *)this = *(uint *)this + uVar4;
  return uVar3;
}

// [PDB] SP::cCombatant::GetRandomStrikeOffset - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCombatant *; void)
// [PDB] SP::cCombatant::GetRandomStrikeOffset - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCombatant *; void)
void __thiscall __thiscall SP::cCombatant::GetRandomStrikeOffset(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)((int)this + 0x28) + 0x10))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)((int)this + 0x28) + 0x24))(param_1);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x006c04d3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + 4) + 0x24))();
  return;
}

// [PDB] SP::cCombatant::GetRandomStrikeOffset - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCombatant *; void)
// [PDB] SP::cCombatant::GetRandomStrikeOffset - see headers/SP/cCombatant.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCombatant *; void)
void __thiscall __thiscall SP::cCombatant::GetRandomStrikeOffset(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)((int)this + 0x28) + 0x10))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)((int)this + 0x28) + 0x30))(param_1,param_2);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x006c0518. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + 4) + 0x30))();
  return;
}

