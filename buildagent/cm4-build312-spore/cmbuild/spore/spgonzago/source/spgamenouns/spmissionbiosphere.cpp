// [PDB] `anonymous namespace'::sHighestRowThatHasAnimals
// [PDB] authentic signature: near_c int (SP::cPlanetRecord *)
// [PDB] `anonymous namespace'::sHighestRowThatHasAnimals
// [PDB] authentic signature: near_c int (SP::cPlanetRecord *)
void __cdecl anonymous_namespace_::sHighestRowThatHasAnimals(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3 = param_3 + 6;
  }
  return;
}


// [PDB] SP::cSPMissionBiosphere::ValidateSpecies - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; EA::ResourceMan::Key *)
// [PDB] SP::cSPMissionBiosphere::ValidateSpecies - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; EA::ResourceMan::Key *)
void __thiscall __thiscall SP::cSPMissionBiosphere::ValidateSpecies(SP::cSPMissionBiosphere *this, EA::ResourceMan::Key *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  while( true ) {
    iVar7 = param_1 + -1 >> 1;
    if (iVar7 < 0) {
      return;
    }
    pfVar1 = *(float **)(*(int *)this + iVar7 * 4);
    iVar6 = param_1 * 4;
    pfVar2 = *(float **)(iVar6 + *(int *)this);
    if (*pfVar1 < *pfVar2 || *pfVar1 == *pfVar2) break;
    fVar3 = pfVar2[1];
    pfVar2[1] = pfVar1[1];
    pfVar1[1] = fVar3;
    iVar4 = *(int *)this;
    uVar5 = *(undefined4 *)(iVar6 + iVar4);
    *(undefined4 *)(iVar6 + iVar4) = *(undefined4 *)(iVar4 + iVar7 * 4);
    *(undefined4 *)(iVar4 + iVar7 * 4) = uVar5;
    param_1 = iVar7;
  }
  return;
}



















// [PDB] SP::cSPMissionBiosphere::UpdateEventLog - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::UpdateEventLog - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
void __fastcall __thiscall SP::cSPMissionBiosphere::UpdateEventLog(SP::cSPMissionBiosphere *param_1)

{
  int iVar1;
  
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}




// [PDB] SP::cSPMissionBiosphere::OnAccept - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::OnAccept - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
void __cdecl __thiscall SP::cSPMissionBiosphere::OnAccept(SP::cSPMissionBiosphere *param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  
  pfVar2 = (float *)*param_1;
  fVar7 = *pfVar2;
  iVar4 = 0;
  iVar3 = 1;
  iVar5 = param_1[1] - (int)pfVar2 >> 3;
  if (1 < iVar5) {
    if (3 < iVar5 + -1) {
      pfVar6 = pfVar2 + 6;
      do {
        if (pfVar6[-4] < fVar7) {
          iVar4 = iVar3;
          fVar7 = pfVar6[-4];
        }
        if (pfVar6[-2] < fVar7) {
          iVar4 = iVar3 + 1;
          fVar7 = pfVar6[-2];
        }
        if (*pfVar6 < fVar7) {
          iVar4 = iVar3 + 2;
          fVar7 = *pfVar6;
        }
        if (pfVar6[2] < fVar7) {
          iVar4 = iVar3 + 3;
          fVar7 = pfVar6[2];
        }
        iVar3 = iVar3 + 4;
        pfVar6 = pfVar6 + 8;
      } while (iVar3 < iVar5 + -3);
    }
    if (iVar3 < iVar5) {
      pfVar6 = pfVar2 + iVar3 * 2;
      do {
        if (*pfVar6 < fVar7) {
          iVar4 = iVar3;
          fVar7 = *pfVar6;
        }
        iVar3 = iVar3 + 1;
        pfVar6 = pfVar6 + 2;
      } while (iVar3 < iVar5);
    }
  }
  fVar7 = *pfVar2;
  *pfVar2 = pfVar2[iVar4 * 2];
  fVar1 = pfVar2[1];
  pfVar2[1] = pfVar2[iVar4 * 2 + 1];
  pfVar2[iVar4 * 2] = fVar7;
  pfVar2[iVar4 * 2 + 1] = fVar1;
  DAT_0162aeec = *(undefined4 *)*param_1;
  DAT_0162aef0 = ((undefined4 *)*param_1)[1];
  qsort((void *)(*param_1 + 8),(param_1[1] - *param_1 >> 3) - 1,8,
        (_PtFuncCompare *)&_PtFuncCompare_007211e0);
  return;
}




// [PDB] SP::cSPMissionBiosphere::cSPMissionBiosphere - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::cSPMissionBiosphere - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
void __thiscall SP::cSPMissionBiosphere::cSPMissionBiosphere(uint param_1,uint param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 100) {
    iVar1 = *(int *)(param_1 + 0x50);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}



















// [PDB] SP::cSPMissionBiosphere::FailCurrentPhase - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::FailCurrentPhase - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; void)
SP::eMissionState __fastcall __thiscall SP::cSPMissionBiosphere::FailCurrentPhase(SP::cSPMissionBiosphere *param_1)

{
  uint uVar1;
  
  FUN_00721910(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  return;
}







// [PDB] SP::cSPMissionBiosphere::OnPlanetDeactivate - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::OnPlanetDeactivate - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
void __fastcall __thiscall SP::cSPMissionBiosphere::OnPlanetDeactivate(SP::cSPMissionBiosphere *param_1)

{
  FUN_007611f0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}




// [PDB] SP::cSPMissionBiosphere::OnPlanetDeactivate - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::OnPlanetDeactivate - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
void __fastcall __thiscall SP::cSPMissionBiosphere::OnPlanetDeactivate(SP::cSPMissionBiosphere *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::glist_text;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 4;
  *(undefined2 *)((int)param_1 + 0x2a) = 4;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xf) = 4;
  *(undefined2 *)((int)param_1 + 0x3e) = 4;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x21] = 0xbf800000;
  return;
}
















