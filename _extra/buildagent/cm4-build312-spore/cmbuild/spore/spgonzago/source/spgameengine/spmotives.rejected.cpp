// [PDB] SP::cMotiveTuning::SetValues - see headers/SP/cMotiveTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cMotiveTuning *; unsigned int)
// [PDB] SP::cMotiveTuning::SetValues - see headers/SP/cMotiveTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cMotiveTuning *; unsigned int)
void __thiscall __thiscall SP::cMotiveTuning::SetValues(void *this,int param_1,void *param_2)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_005ce300((int)this);
  fVar11 = (float)param_1;
  if (param_1 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar11 = fVar11 * 0.001 + *(float *)((int)this + 200);
  *(float *)((int)this + 200) = fVar11;
  if (0.033333335 < fVar11) {
    *(undefined4 *)((int)this + 200) = 0x3d088889;
  }
  fVar11 = *(float *)((int)this + 200);
  while (0.016666668 <= fVar11) {
    FUN_01082a90(*(void **)((int)this + 0x14),0x3c888889);
    fVar11 = *(float *)((int)this + 200) - 0.016666668;
    *(float *)((int)this + 200) = fVar11;
  }
  if (*(char *)((int)this + 0xc5) == '\0') {
    piVar5 = (int *)((int)this + 0xd0);
    for (piVar4 = *(int **)((int)this + 0xd4); piVar4 != piVar5; piVar4 = FUN_00921580(piVar4)) {
      iVar6 = piVar4[5];
      local_60 = 0.0;
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
      FUN_01088ae0(iVar6);
      (**(code **)(**(int **)(iVar6 + 0x58) + 0x58))(&local_60);
      iVar6 = piVar4[5];
      FUN_01088ae0(iVar6);
      (**(code **)(**(int **)(iVar6 + 0x58) + 0x5c))(&local_64);
      EA::ResourceMan::DatabaseDirectoryFiles::_DatabaseDirectoryFiles((void *)piVar4[5],(float *)0x6,1,0);
    }
    piVar4 = *(int **)((int)this + 0xd4);
    if (piVar4 != piVar5) {
      do {
        iVar6 = piVar4[4];
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_24 = 0;
        uStack_50 = 0x3f800000;
        uStack_3c = 0x3f800000;
        uStack_28 = 0x3f800000;
        uStack_20 = *(undefined4 *)(iVar6 + 0x48);
        uStack_1c = *(undefined4 *)(iVar6 + 0x4c);
        uStack_18 = *(undefined4 *)(iVar6 + 0x50);
        uStack_14 = 0;
        FUN_004a92c0((undefined4 *)(iVar6 + 0x60),&uStack_50);
        eastl::remove_copy_EA::AutoRefCount_SP::cSPCreatureMission_EA::AutoRefCount_SP::cSPCreatureMission_SP::cSPCreatureTutorialMission(&uStack_50,0);
        EA::ResourceMan::DatabaseDirectoryFiles::UpdateRecordData((void *)piVar4[5],&uStack_50);
        piVar4 = FUN_00921580(piVar4);
      } while (piVar4 != piVar5);
      return;
    }
  }
  else {
    piVar5 = *(int **)((int)this + 0xd4);
    if (piVar5 != (int *)((int)this + 0xd0)) {
      do {
        iVar6 = piVar5[5];
        iVar7 = *(int *)(iVar6 + 0x58);
        fVar11 = *(float *)(iVar7 + 0xd0);
        fVar1 = *(float *)(iVar7 + 0xd4);
        fVar2 = *(float *)(iVar7 + 0xd8);
        fVar10 = fVar2 * fVar2 + fVar1 * fVar1 + fVar11 * fVar11;
        if (0.0001 < fVar10) {
          fVar8 = SQRT((float10)fVar10);
          fVar10 = 1.0 / (float)fVar8;
          fVar9 = (float10)1.4426950408889634 * fVar8 * (float10)-0.6666667;
          fVar8 = ROUND(fVar9);
          fVar9 = (float10)f2xm1(fVar9 - fVar8);
          fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
          local_64 = (float)(((float10)1 - fVar8) * (float10)1.5);
          local_60 = local_64 * fVar11 * fVar10;
          local_5c = fVar1 * fVar10 * local_64;
          local_58 = fVar2 * fVar10 * local_64;
          local_54 = *(float *)(iVar7 + 0xdc) * fVar10 * local_64;
          FUN_01088ae0(iVar6);
          (**(code **)(**(int **)(iVar6 + 0x58) + 0x58))(&local_60);
        }
        iVar7 = *(int *)(iVar6 + 0x58);
        local_60 = *(float *)(iVar7 + 0xe0);
        local_5c = *(float *)(iVar7 + 0xe4);
        local_58 = *(float *)(iVar7 + 0xe8);
        fVar11 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
        local_54 = *(float *)(iVar7 + 0xec);
        if (0.0001 < fVar11) {
          fVar8 = SQRT((float10)fVar11);
          fVar11 = 1.0 / (float)fVar8;
          fVar9 = (float10)1.4426950408889634 * fVar8 * (float10)-0.6666667;
          fVar8 = ROUND(fVar9);
          fVar9 = (float10)f2xm1(fVar9 - fVar8);
          fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
          local_64 = (float)(((float10)1 - fVar8) * (float10)1.5);
          local_60 = local_64 * fVar11 * local_60;
          local_5c = local_5c * fVar11 * local_64;
          local_58 = local_58 * fVar11 * local_64;
          local_54 = local_54 * fVar11 * local_64;
          FUN_01088ae0(iVar6);
          (**(code **)(**(int **)(iVar6 + 0x58) + 0x5c))(&local_60);
        }
        piVar5 = FUN_00921580(piVar5);
      } while (piVar5 != (int *)((int)this + 0xd0));
    }
    FUN_005d02d0((int)this);
    uVar3 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)param_2);
    local_64 = (float)CONCAT31(local_64._1_3_,uVar3);
    FUN_004adc20(param_2,0);
    iVar7 = 0;
    iVar6 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
    if (0 < iVar6) {
      do {
        FUN_004890e0(*(void **)(*(int *)((int)this + 0x108) + iVar7 * 4),'\x01');
        SP::AddObject(*(void **)(*(int *)((int)this + 0x108) + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar6);
    }
    FUN_004adc20(param_2,SUB41(local_64,0));
    if ((*(int **)((int)this + 0xf4) != (int *)0x0) && (*(int *)((int)this + 0xf8) != 0)) {
      (**(code **)(**(int **)((int)this + 0xf4) + 0x14))();
      (**(code **)(**(int **)((int)this + 0xf8) + 0x14))();
    }
  }
  return;
}

// [PDB] SP::cMotiveTuning::SetValues - see headers/SP/cMotiveTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cMotiveTuning *; unsigned int)
// [PDB] SP::cMotiveTuning::SetValues - see headers/SP/cMotiveTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cMotiveTuning *; unsigned int)
int __fastcall __thiscall SP::cMotiveTuning::SetValues(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_004a0020(*(int *)(param_1 + 0xe8),&local_14,'\x01');
  iVar3 = 0;
  uVar4 = 0;
  if (local_10 - local_14 >> 2 != 0) {
    do {
      iVar1 = *(int *)(local_14 + uVar4 * 4);
      iVar2 = FUN_004a9840(iVar1);
      if ((iVar2 != 0) &&
         ((iVar3 == 0 ||
          (*(float *)(iVar1 + 0xdc0) <= *(float *)(iVar3 + 0xdc0) &&
           *(float *)(iVar3 + 0xdc0) != *(float *)(iVar1 + 0xdc0))))) {
        iVar3 = iVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(local_10 - local_14 >> 2));
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(local_14);
  }
  return iVar3;
}

// [PDB] SP::cMotiveTuning::SetValues - see headers/SP/cMotiveTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cMotiveTuning *; unsigned int)
// [PDB] SP::cMotiveTuning::SetValues - see headers/SP/cMotiveTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cMotiveTuning *; unsigned int)
int __fastcall __thiscall SP::cMotiveTuning::SetValues(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_004a0020(*(int *)(param_1 + 0xe8),&local_14,'\x01');
  iVar3 = 0;
  uVar4 = 0;
  if (local_10 - local_14 >> 2 != 0) {
    do {
      iVar1 = *(int *)(local_14 + uVar4 * 4);
      iVar2 = FUN_004a9840(iVar1);
      if ((iVar2 != 0) &&
         ((iVar3 == 0 ||
          (*(float *)(iVar3 + 0xdc0) <= *(float *)(iVar1 + 0xdc0) &&
           *(float *)(iVar1 + 0xdc0) != *(float *)(iVar3 + 0xdc0))))) {
        iVar3 = iVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(local_10 - local_14 >> 2));
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(local_14);
  }
  return iVar3;
}

// [PDB] SP::cMotiveTuning::SetValues - see headers/SP/cMotiveTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cMotiveTuning *; unsigned int)
// [PDB] SP::cMotiveTuning::SetValues - see headers/SP/cMotiveTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cMotiveTuning *; unsigned int)
undefined4 * __thiscall SP::cMotiveTuning::SetValues(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 0x14,"Editor",0);
  }
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureMission_eastl::sp_vector_allocator_::DoInsertValue(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

