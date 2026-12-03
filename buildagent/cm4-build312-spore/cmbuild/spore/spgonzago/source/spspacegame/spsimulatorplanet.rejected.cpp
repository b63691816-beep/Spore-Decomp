// [PDB] SP::cSPSimPlanetHighLOD::SpawnArtifact - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall SP::cSPPlanetaryArtifact * (this: SP::cSPSimPlanetHighLOD *; SP::cToolObjectData *)
// [PDB] SP::cSPSimPlanetHighLOD::SpawnArtifact - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall SP::cSPPlanetaryArtifact * (this: SP::cSPSimPlanetHighLOD *; SP::cToolObjectData *)
int __cdecl __thiscall SP::cSPSimPlanetHighLOD::SpawnArtifact(int param_1,int param_2,short *param_3,short *param_4)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = param_2;
  if (param_1 != param_2) {
    while (iVar1 = param_1, param_3 != param_4) {
      psVar2 = param_3;
      while (*(short *)(param_1 + -2) != *psVar2) {
        psVar2 = psVar2 + 1;
        if (psVar2 == param_4) {
          return param_1;
        }
      }
      if (psVar2 == param_4) {
        return param_1;
      }
      param_1 = param_1 + -2;
      if (param_1 == param_2) {
        return param_2;
      }
    }
  }
  return iVar1;
}

// [PDB] SP::cSPSimPlanetHighLOD::SpawnArtifact - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall SP::cSPPlanetaryArtifact * (this: SP::cSPSimPlanetHighLOD *; SP::cToolObjectData *)
// [PDB] SP::cSPSimPlanetHighLOD::SpawnArtifact - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall SP::cSPPlanetaryArtifact * (this: SP::cSPSimPlanetHighLOD *; SP::cToolObjectData *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::SpawnArtifact(void *this,uint param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  if (param_1 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    iVar1 = *(int *)(*(int *)((int)this + 0x68) + param_1 * 4);
  }
  else {
    iVar1 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  }
  *param_3 = iVar1;
  if (param_2 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    *param_4 = *(int *)(*(int *)((int)this + 0x68) + param_2 * 4);
    return;
  }
  *param_4 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::RevealUFOForUFOCelebration - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::RevealUFOForUFOCelebration - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
float10 __thiscall __thiscall SP::cSPSimPlanetHighLOD::RevealUFOForUFOCelebration(void *param_1,uint param_2,int param_3)

{
  float local_8 [2];
  
  local_8[0] = 0.0;
  local_8[1] = 0.0;
  FUN_00897f90(param_1,param_2,param_3,local_8);
  return (float10)local_8[0];
}

// [PDB] SP::cSPSimPlanetHighLOD::EndUFOCelebration - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::EndUFOCelebration - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
uint __thiscall __thiscall SP::cSPSimPlanetHighLOD::EndUFOCelebration(void *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  
  uVar2 = *(uint *)((int)this + 4);
  iVar1 = *(int *)this;
  uVar3 = *(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 3;
  if (uVar2 < uVar3) {
    pbVar4 = (byte *)(*(int *)(iVar1 + 0x40) + uVar2 * 8);
    do {
      if ((*pbVar4 & 0x10) != 0) {
        *param_1 = uVar2;
        *(uint *)((int)this + 4) = uVar2 + 1;
        return CONCAT31((int3)(uVar2 + 1 >> 8),1);
      }
      uVar2 = uVar2 + 1;
      pbVar4 = pbVar4 + 8;
    } while (uVar2 < uVar3);
  }
  *(uint *)((int)this + 4) = uVar3;
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cSPSimPlanetHighLOD::AbortUFOCelebration - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::AbortUFOCelebration - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::AbortUFOCelebration(void *this,uint param_1,uint *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 != '\0') {
    param_1 = param_1 + *(int *)((int)this + 0x4c4);
  }
  iVar3 = *(int *)((int)this + 0x3d4) - *(int *)((int)this + 0x3d0);
  iVar2 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x2c + iVar2;
  uVar6 = 0;
  if (iVar3 != iVar2) {
    piVar4 = (int *)(*(int *)((int)this + 0x3d0) + 8);
    uVar5 = 0;
    do {
      iVar1 = *piVar4;
      if (param_1 < iVar1 + uVar5) {
        *param_2 = uVar6;
        param_2[1] = uVar5;
        param_2[2] = param_1 - uVar5;
        return;
      }
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 0xb;
      uVar5 = iVar1 + uVar5;
    } while (uVar6 < (uint)(iVar3 - iVar2));
  }
  *param_2 = *(uint *)((int)this + 0x408);
  param_2[1] = *(uint *)((int)this + 0x40c);
  param_2[2] = *(uint *)((int)this + 0x410);
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::ChangeCurrentPlanetEvolutionFromCivToEmpire - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; unsigned int, const SP::cSpeciesProfile *)
// [PDB] SP::cSPSimPlanetHighLOD::ChangeCurrentPlanetEvolutionFromCivToEmpire - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; unsigned int, const SP::cSpeciesProfile *)
float10 __thiscall __thiscall SP::cSPSimPlanetHighLOD::ChangeCurrentPlanetEvolutionFromCivToEmpire(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    if (param_2 < (uint)(*(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x480) + param_2 * 4);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x448) - *(int *)(param_1 + 0x444) >> 1;
    }
    if (iVar1 != 0) {
      iVar1 = iVar1 + -1;
    }
    return (float10)*(float *)(iVar1 * 0x20 + 0xc + *(int *)(param_1 + 0x46c)) +
           (float10)*(float *)(iVar1 * 0x20 + *(int *)(param_1 + 0x46c) + 4);
  }
  return (float10)0;
}

// [PDB] SP::cCropCircleData::cCropCircleData - see headers/SP/cCropCircleData.h
// [PDB] authentic signature: thiscall void (this: SP::cCropCircleData *; void)
// [PDB] SP::cCropCircleData::cCropCircleData - see headers/SP/cCropCircleData.h
// [PDB] authentic signature: thiscall void (this: SP::cCropCircleData *; void)
int * __thiscall __thiscall SP::cCropCircleData::cCropCircleData(void *this,uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_4;
  
  uVar5 = param_1;
  uVar2 = *(int *)((int)this + 4) - *(int *)this >> 1;
  uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
  uVar4 = uVar3 - 1;
  local_4 = uVar2 + param_1;
  if (uVar4 < local_4) {
    if (uVar4 < 9) {
      uVar4 = 8;
    }
    else {
      uVar4 = uVar4 * 2;
    }
    puVar6 = &local_4;
    if (local_4 <= uVar4) {
      puVar6 = &param_1;
    }
    local_4 = *puVar6;
    puVar7 = &param_1;
    if (uVar2 <= *puVar6) {
      puVar7 = &local_4;
    }
    if (uVar3 < *puVar7 + 1) {
      param_1 = uVar2;
      SP::cSPSimPlanetHighLOD::CreateCivNouns(this,*puVar7 + 1);
    }
  }
  if (uVar5 != 0) {
    puVar7 = (uint *)(*(int *)((int)this + 4) + 2);
    iVar1 = uVar5 * 2;
    puVar6 = (uint *)(iVar1 + -2 + (int)puVar7);
    if (puVar7 < puVar6) {
      uVar4 = ((uint)((int)puVar6 + (-1 - (int)puVar7)) >> 1) + 1;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = param_2 & 0xffff | param_2 << 0x10;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(short *)puVar7 = (short)param_2;
        puVar7 = (uint *)((int)puVar7 + 2);
      }
    }
    **(undefined2 **)((int)this + 4) = (short)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar1;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}

// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
int * __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateCivNouns(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 3) < uVar7) {
      puVar5 = FUN_00898dc0(this,uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                  (iVar3,(*(int *)((int)this + 8) - iVar3 >> 3) * 8);
      }
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 2;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 2;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 3;
    if (uVar6 < uVar7) {
      FUN_00ac4440(puVar5,puVar5 + uVar6 * 2,puVar1);
      SP::cSolarSystem::InitTuning(&param_1,(undefined4 *)
                            (*piVar4 +
                            ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
      return this;
    }
    FUN_00ac4440(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
  }
  return this;
}

// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
int * __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateCivNouns(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 5) < uVar7) {
      puVar5 = eastl::list_SP::cCropCircleData_eastl::fixed_node_pool_24_10_4_0_1_::size(this,uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                  (iVar3,(*(int *)((int)this + 8) - iVar3 >> 5) << 5);
      }
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 8;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 8;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 5;
    if (uVar6 < uVar7) {
      SP::cSPEditorModelValidity::TestSize(puVar5,puVar5 + uVar6 * 8,puVar1);
      SP::cSPEditorModelValidity::TestBounds(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 5) * 0x20 +
                            *piVar4),(undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x20 + *(int *)this;
      return this;
    }
    SP::cSPEditorModelValidity::TestSize(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar7 * 0x20 + *(int *)this;
  }
  return this;
}

// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateCivNouns(void *this,uint param_1)

{
  size_t _Size;
  void *_Dst;
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  void *local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  undefined4 local_4;
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                             (param_1 * 2,0,*(undefined4 *)((int)this + 0x10));
    _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
    memcpy(_Dst,*(void **)this,_Size);
    puVar3 = (undefined2 *)(_Size + (int)_Dst);
    *puVar3 = 0;
    iVar2 = *(int *)this;
    iVar1 = *(int *)((int)this + 8) - iVar2 >> 1;
    if ((1 < iVar1) && (iVar2 != 0)) {
      local_8 = (int *)**(int **)((int)this + 0xc);
      (**(code **)((int)local_8 + 0xc))(iVar2,iVar1 * 2);
    }
    *(void **)((int)this + 8) = (void *)(param_1 * 2 + (int)_Dst);
    *(undefined2 **)((int)this + 4) = puVar3;
    *(void **)this = _Dst;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    FUN_00898a30(this,param_1);
  }
  local_8 = *(int **)((int)this + 0xc);
  local_4 = *(undefined4 *)((int)this + 0x10);
  local_14 = (void *)0x0;
  local_10 = 0;
  local_c = 0;
  FUN_008885b0(&local_14,*(void **)this,*(int *)((int)this + 4));
  FUN_00898e60(this,&local_14);
  iVar2 = local_c - (int)local_14 >> 1;
  if ((1 < iVar2) && (local_14 != (void *)0x0)) {
    (**(code **)(*local_8 + 0xc))(local_14,iVar2 * 2);
  }
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateCivNouns(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar6) / 0xc) < param_2) {
    iVar6 = (iVar6 - *(int *)this) / 0xc;
    uVar5 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         (param_2 * 0xc,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar4 = (undefined4 *)cSPUIGlobalUIRootWinProc::DoMessage(*(undefined4 **)this,param_1,puVar3);
    SP::cSPCreatureBase::StartRangedAttack(puVar4,uVar2,param_3);
    param_1 = (undefined4 *)cSPUIGlobalUIRootWinProc::DoMessage(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3)
    ;
    iVar6 = *(int *)this;
    if (iVar6 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                (iVar6,((*(int *)((int)this + 8) - iVar6) / 0xc) * 0xc);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = param_1;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar5 = (iVar6 - (int)param_1) / 0xc;
    if (param_2 < uVar5) {
      iVar6 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_00898b80(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
      eastl::VectorBase_cSPVector3_SP::SP_STL_Sound_::VectorBase_cSPVector3_SP::SP_STL_Sound((int)param_1,(int)(puVar3 + iVar1),puVar3);
      GonzagoHintConditions(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar6 = param_2 - uVar5;
    SP::cSPCreatureBase::StartRangedAttack(puVar3,iVar6,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0xc;
    FUN_00898b80(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0xc;
    GonzagoHintConditions(puVar4,puVar3,&local_c);
    return;
  }
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::cSPSimPlanetHighLOD - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::cSPSimPlanetHighLOD - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
undefined4 * __thiscall SP::cSPSimPlanetHighLOD::cSPSimPlanetHighLOD(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 << 4,"EASTL",0);
  }
  SP::cCityGameTuning::Init(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений SP::cSPSimPlanetHighLOD (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void * __thiscall __thiscall SP::cSPSimPlanetHighLOD::_scalar_deleting_destructor(SP::cSPSimPlanetHighLOD *this, unsigned int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      return;
    }
  }
  else {
    SP::cSPSimPlanetHighLOD::CreateCivNouns(this,puVar1,param_1);
  }
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::CreateReinforcements - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::CreateReinforcements - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void * __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateReinforcements(void *this,int param_1,void *param_2,int param_3)

{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                             (param_1 * 4,0,*(undefined4 *)((int)this + 0x10));
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// [PDB] SP::cSPSimPlanetHighLOD::CreateReinforcements - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::CreateReinforcements - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
undefined4 * __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateReinforcements(void *this,int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = FUN_0088c690(this,param_1 + 4);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = param_2;
  *(char *)(puVar2 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar3 = SP::cSPSimPlanetHighLOD::CreateReinforcements(this,(int *)*param_1,puVar2);
    *puVar2 = puVar3;
  }
  puVar3 = (undefined4 *)param_1[1];
  puVar5 = puVar2;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      puVar4 = *(undefined4 **)((int)this + 0x18);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x28),"EASTL",0);
      }
      else {
        *(undefined4 *)((int)this + 0x18) = *puVar4;
      }
      if (puVar4 + 4 != (int *)0x0) {
        piVar1 = (int *)puVar3[4];
        puVar4[4] = piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))();
        }
      }
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = puVar5;
      *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar3 + 3);
      puVar5[1] = puVar4;
      if ((int *)*puVar3 != (int *)0x0) {
        puVar5 = SP::cSPSimPlanetHighLOD::CreateReinforcements(this,(int *)*puVar3,puVar4);
        *puVar4 = puVar5;
      }
      puVar3 = (undefined4 *)puVar3[1];
      puVar5 = puVar4;
    } while (puVar3 != (undefined4 *)0x0);
    return puVar2;
  }
  return puVar2;
}

// [PDB] SP::cSPSimPlanetHighLOD::CreateReinforcements - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::CreateReinforcements - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void * __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateReinforcements(void *this,int param_1,void *param_2,int param_3)

{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                             (param_1 * 2,0,*(undefined4 *)((int)this + 0x10));
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// [PDB] SP::cSPSimPlanetHighLOD::CheckForBannedContent - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::CheckForBannedContent - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::CheckForBannedContent(void *this,void *param_1,void *param_2,void *param_3)

{
  uint uVar1;
  void *pvVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t _Size;
  
  if (param_2 != param_3) {
    iVar7 = *(int *)((int)this + 4);
    sVar3 = (int)param_3 - (int)param_2;
    uVar4 = (int)sVar3 >> 2;
    if (uVar4 <= (uint)(*(int *)((int)this + 8) - iVar7 >> 2)) {
      pvVar2 = *(void **)((int)this + 4);
      uVar5 = iVar7 - (int)param_1 >> 2;
      if (uVar4 < uVar5) {
        pvVar6 = (void *)((int)pvVar2 + uVar4 * -4);
        memcpy(pvVar2,pvVar6,(int)pvVar2 - (int)pvVar6);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 4;
        memmove((void *)((int)pvVar2 + ((int)pvVar6 - (int)param_1 >> 2) * -4),param_1,
                (int)pvVar6 - (int)param_1);
        memcpy(param_1,param_2,sVar3);
        return;
      }
      pvVar6 = (void *)((int)param_2 + uVar5 * 4);
      memcpy(pvVar2,pvVar6,(int)param_3 - (int)pvVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar5) * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)pvVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 4;
      memmove((void *)((int)param_1 + (uVar5 - ((int)pvVar6 - (int)param_2 >> 2)) * 4),param_2,
              (int)pvVar6 - (int)param_2);
      return;
    }
    iVar7 = iVar7 - *(int *)this >> 2;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    uVar1 = uVar4 + iVar7;
    if (uVar4 + iVar7 < uVar5) {
      uVar1 = uVar5;
    }
    if (uVar1 == 0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                                  (uVar1 * 4,0,*(undefined4 *)((int)this + 0x10));
    }
    _Size = (int)param_1 - (int)*(void **)this;
    pvVar2 = memcpy(param_3,*(void **)this,_Size);
    pvVar2 = memcpy((void *)((int)pvVar2 + ((int)_Size >> 2) * 4),param_2,sVar3);
    sVar3 = *(int *)((int)this + 4) - (int)param_1;
    pvVar2 = memcpy((void *)((int)pvVar2 + uVar4 * 4),param_1,sVar3);
    iVar7 = *(int *)this;
    if (iVar7 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                (iVar7,(*(int *)((int)this + 8) - iVar7 >> 2) * 4);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
    *(void **)this = param_3;
    *(void **)((int)this + 8) = (void *)((int)param_3 + uVar1 * 4);
  }
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::AddColony - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall SP::cCity * (this: SP::cSPSimPlanetHighLOD *; const cSPVector3 *, const cSPQuaternion *)
// [PDB] SP::cSPSimPlanetHighLOD::AddColony - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall SP::cCity * (this: SP::cSPSimPlanetHighLOD *; const cSPVector3 *, const cSPQuaternion *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::AddColony(void *this,void *param_1,void *param_2,void *param_3)

{
  uint uVar1;
  void *pvVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t _Size;
  
  if (param_2 != param_3) {
    iVar7 = *(int *)((int)this + 4);
    sVar3 = (int)param_3 - (int)param_2;
    uVar4 = (int)sVar3 >> 1;
    if (uVar4 <= (uint)(*(int *)((int)this + 8) - iVar7 >> 1)) {
      pvVar2 = *(void **)((int)this + 4);
      uVar5 = iVar7 - (int)param_1 >> 1;
      if (uVar4 < uVar5) {
        pvVar6 = (void *)((int)pvVar2 + uVar4 * -2);
        memcpy(pvVar2,pvVar6,(int)pvVar2 - (int)pvVar6);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 2;
        memmove((void *)((int)pvVar2 + ((int)pvVar6 - (int)param_1 >> 1) * -2),param_1,
                (int)pvVar6 - (int)param_1);
        memcpy(param_1,param_2,sVar3);
        return;
      }
      pvVar6 = (void *)((int)param_2 + uVar5 * 2);
      memcpy(pvVar2,pvVar6,(int)param_3 - (int)pvVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar5) * 2;
      memcpy(*(void **)((int)this + 4),param_1,(int)pvVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 2;
      memmove((void *)((int)param_1 + (uVar5 - ((int)pvVar6 - (int)param_2 >> 1)) * 2),param_2,
              (int)pvVar6 - (int)param_2);
      return;
    }
    iVar7 = iVar7 - *(int *)this >> 1;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    uVar1 = uVar4 + iVar7;
    if (uVar4 + iVar7 < uVar5) {
      uVar1 = uVar5;
    }
    if (uVar1 == 0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                                  (uVar1 * 2,0,*(undefined4 *)((int)this + 0x10));
    }
    _Size = (int)param_1 - (int)*(void **)this;
    pvVar2 = memcpy(param_3,*(void **)this,_Size);
    pvVar2 = memcpy((void *)((int)pvVar2 + ((int)_Size >> 1) * 2),param_2,sVar3);
    sVar3 = *(int *)((int)this + 4) - (int)param_1;
    pvVar2 = memcpy((void *)((int)pvVar2 + uVar4 * 2),param_1,sVar3);
    iVar7 = *(int *)this;
    if (iVar7 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                (iVar7,(*(int *)((int)this + 8) - iVar7 >> 1) * 2);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar2 + ((int)sVar3 >> 1) * 2);
    *(void **)this = param_3;
    *(void **)((int)this + 8) = (void *)((int)param_3 + uVar1 * 2);
  }
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
void __fastcall __thiscall SP::cSPSimPlanetHighLOD::InitForPlanet(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  if (*(int *)((int)param_1 + 0x41c) != *(int *)((int)param_1 + 0x420)) {
    FUN_0089b080((int)param_1 + 0x418);
    local_20 = **(int **)((int)param_1 + 0x430);
    uVar5 = 0;
    uVar3 = *(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1;
    local_1c = 0;
    if (uVar3 != 0) {
      local_24 = 1;
      iVar6 = 0;
      do {
        bVar8 = local_24 == uVar3;
        iVar1 = *(int *)(iVar6 + *(int *)((int)param_1 + 0x430));
        if (bVar8) {
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 0xc;
          local_24 = local_24 + 1;
        }
        if ((local_20 != iVar1) || (bVar8)) {
          FUN_00898630(param_1,local_1c,uVar5);
          local_20 = iVar1;
          local_1c = uVar5;
        }
        local_24 = local_24 + 1;
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (uVar5 < uVar3);
    }
    if (*(char *)((int)param_1 + 0x524) == '\0') {
      puVar2 = *(undefined4 **)((int)param_1 + 0x4d0);
      uVar3 = *(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1;
      local_10 = 0x1e;
      local_c = 0;
      local_8 = 0;
      local_4 = uVar3;
      if (puVar2 < *(undefined4 **)((int)param_1 + 0x4d4)) {
        *(undefined4 **)((int)param_1 + 0x4d0) = puVar2 + 4;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0x1e;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = uVar3;
          SP::cSPSimulatorPlayerUFO::FlyToStar(param_1,0,uVar3);
          return;
        }
      }
      else {
        SP::cSPSimPlanetHighLOD::CreateCivNouns((void *)((int)param_1 + 0x4cc),puVar2,&local_10);
      }
      SP::cSPSimulatorPlayerUFO::FlyToStar(param_1,0,uVar3);
      return;
    }
    puVar2 = *(undefined4 **)((int)param_1 + 0x4d0);
    if (puVar2 < *(undefined4 **)((int)param_1 + 0x4d4)) {
      *(undefined4 **)((int)param_1 + 0x4d0) = puVar2 + 4;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0xffffffff;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
      }
    }
    else {
      local_10 = -1;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      SP::cSPSimPlanetHighLOD::CreateCivNouns((undefined4 *)((int)param_1 + 0x4cc),puVar2,&local_10);
    }
    iVar6 = *(int *)(*(int *)((int)param_1 + 0x430) + 8);
    piVar4 = *(int **)((int)param_1 + 0x4cc);
    local_18 = 0;
    local_20 = (iVar6 << 0x10) >> 0x1c;
    uVar5 = *(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1;
    uVar7 = 0;
    uVar3 = (iVar6 << 0x19) >> 0x19;
    local_14 = 0;
    bVar8 = uVar5 != 0;
    do {
      if (bVar8) {
        local_24 = (*(int *)(*(int *)((int)param_1 + 0x430) + 8 + local_14) << 0x19) >> 0x19;
      }
      else {
        local_24 = -1;
      }
      if (uVar7 < uVar5) {
        iVar6 = (*(int *)(*(int *)((int)param_1 + 0x430) + 8 + local_14) << 0x10) >> 0x1c;
      }
      else {
        iVar6 = -1;
      }
      bVar8 = iVar6 != local_20;
      if (((uVar7 == uVar5) || (local_24 != uVar3)) || (bVar8)) {
        piVar4[1] = local_20;
        *piVar4 = uVar3;
        piVar4[3] = uVar7;
        FUN_008976b0(param_1,uVar3,local_18,uVar7);
        uVar3 = local_24;
        local_20 = iVar6;
        local_18 = uVar7;
        if ((bVar8) && (uVar7 != uVar5)) {
          piVar4 = *(int **)((int)param_1 + 0x4d0);
          local_10 = local_24;
          local_c = iVar6;
          local_8 = uVar7;
          local_4 = uVar7;
          if (piVar4 < *(int **)((int)param_1 + 0x4d4)) {
            *(int **)((int)param_1 + 0x4d0) = piVar4 + 4;
            if (piVar4 != (int *)0x0) {
              *piVar4 = local_24;
              piVar4[1] = iVar6;
              piVar4[2] = uVar7;
              piVar4[3] = uVar7;
            }
          }
          else {
            SP::cSPSimPlanetHighLOD::CreateCivNouns((void *)((int)param_1 + 0x4cc),piVar4,&local_10);
          }
          piVar4 = (int *)(*(int *)((int)param_1 + 0x4d0) + -0x10);
        }
      }
      uVar7 = uVar7 + 1;
      local_14 = local_14 + 0xc;
      bVar8 = uVar7 < uVar5;
    } while (uVar7 <= uVar5);
  }
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
void __fastcall __thiscall SP::cSPSimPlanetHighLOD::InitForPlanet(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  uint uVar5;
  int iVar6;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  short *psVar4;
  
  if (*(int *)(param_1 + 0x4cc) == *(int *)(param_1 + 0x4d0)) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x4d0);
  uVar5 = *(uint *)(iVar1 + -0xc) & 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
  }
  if (uVar5 != *(uint *)(param_1 + 0x14)) {
    psVar3 = (short *)&DAT_0142ef80;
    do {
      psVar4 = psVar3;
      psVar3 = psVar4 + 1;
    } while (*psVar3 != 0);
    iVar2 = *(int *)(param_1 + 0x41c);
    iVar6 = *(int *)(param_1 + 0x420) - iVar2 >> 1;
    if ((iVar6 == 0) ||
       (iVar6 = SP::cSPSimPlanetHighLOD::SpawnArtifact(iVar2 + 2 + (iVar6 + -1) * 2,iVar2,(short *)&DAT_0142ef80,
                             (short *)(&DAT_0142ef80 + ((int)(psVar4 + -0xa177bf) >> 1) * 2)),
       iVar6 == iVar2)) {
      local_8 = -1;
    }
    else {
      local_8 = (iVar6 - iVar2) + -2 >> 1;
    }
    if (local_8 != (*(int *)(param_1 + 0x420) - iVar2 >> 1) + -1) {
      if (local_8 == -1) {
        *(int *)(param_1 + 0x4d0) = *(int *)(param_1 + 0x4d0) + -0x10;
        local_8 = 0;
      }
      else {
        local_8 = local_8 + 1;
        *(int *)(iVar1 + -4) = local_8;
      }
      local_c = *(undefined4 *)(param_1 + 0x14);
      local_4 = *(int *)(param_1 + 0x420) - *(int *)(param_1 + 0x41c) >> 1;
      local_10 = 0xffffffff;
      SP::cSPSimPlanetHighLOD::_scalar_deleting_destructor((void *)(param_1 + 0x4cc),&local_10);
    }
    return;
  }
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
void __fastcall __thiscall SP::cSPSimPlanetHighLOD::InitForPlanet(int param_1)

{
  short *psVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint local_120;
  float local_11c;
  uint *local_118;
  uint *local_114;
  uint local_100 [64];
  
  local_11c = *(float *)(param_1 + 0x3c0) - *(float *)(param_1 + 0x4b4);
  if (0.0 <= local_11c) {
    uVar7 = *(uint *)(param_1 + 0x4ac);
    local_120 = 0;
    puVar5 = local_100;
    local_118 = local_100;
    local_114 = local_100;
    if (uVar7 != 0) {
      do {
        psVar1 = (short *)(*(int *)(param_1 + 0x41c) + local_120 * 2);
        sVar2 = *psVar1;
        if ((((sVar2 == 0x20) || (sVar2 == 0xa0)) || (sVar2 == 0x3000)) ||
           (((puVar6 = puVar5, sVar2 == 0x200b && (local_120 != 0)) &&
            ((ushort)psVar1[-1] - 0xe00 < 0x80)))) {
          if (puVar5 < &stack0x00000000) {
            local_114 = puVar5 + 1;
            puVar6 = local_114;
            if (puVar5 != (uint *)0x0) {
              *puVar5 = local_120;
            }
          }
          else {
            SP::cSPSimPlanetHighLOD::CreateCivNouns(&local_118,puVar5,&local_120);
            puVar6 = local_114;
          }
        }
        local_120 = local_120 + 1;
        puVar5 = puVar6;
      } while (local_120 < uVar7);
      if (local_118 != puVar6) {
        uVar7 = (int)puVar6 - (int)local_118 >> 2;
        fVar3 = (float)(int)uVar7;
        if ((int)uVar7 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        local_11c = local_11c / fVar3;
        uVar8 = 0;
        local_120 = uVar7;
        if (uVar7 != 0) {
          do {
            if (local_118[uVar8] + 1 <
                (uint)(*(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2)) {
              iVar4 = *(int *)(*(int *)(param_1 + 0x480) + (local_118[uVar8] + 1) * 4);
            }
            else {
              iVar4 = *(int *)(param_1 + 0x448) - *(int *)(param_1 + 0x444) >> 1;
            }
            FUN_00897b40((void *)(param_1 + 0x418),local_11c,0.0,iVar4,
                         *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar7);
        }
      }
    }
    if ((local_118 != (uint *)0x0) && (local_118 != local_100)) {
      SP::cMeshSimplifier::Simplify((int)local_118);
    }
  }
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::CheckForSueForPeace - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::CheckForSueForPeace - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::CheckForSueForPeace(void *this,uint param_1)

{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_0089a8e0(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::UpdateGenesisDevice - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; uint64)
// [PDB] SP::cSPSimPlanetHighLOD::UpdateGenesisDevice - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; uint64)
void __fastcall __thiscall SP::cSPSimPlanetHighLOD::UpdateGenesisDevice(int param_1)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  byte *pbVar11;
  int local_48;
  uint uStack_44;
  undefined4 local_40;
  float local_3c;
  float fStack_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float afStack_28 [2];
  int *local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  iVar7 = *(int *)(param_1 + 0x430);
  if (iVar7 != *(int *)(param_1 + 0x434)) {
    local_40 = 0x2026;
    piVar2 = *(int **)(iVar7 + 4);
    local_48 = 0;
    local_20 = piVar2;
    FUN_00897790((short *)&local_40,1,iVar7,(undefined2 *)&local_3c,&local_48,&DAT_013fe614,1);
    (**(code **)(*piVar2 + 0x34))(local_3c,&local_34);
    afStack_28[1] = 0.0;
    fStack_c = -((fStack_30 - fStack_38) * *(float *)(param_1 + 0x378));
    uVar5 = (*(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5) - 1;
    uVar6 = *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5;
    local_20 = (int *)0x0;
    fStack_14 = -(*(float *)(param_1 + 0x378) * fStack_30);
    fStack_1c = fStack_2c;
    uVar10 = 0;
    if (uVar5 < uVar6) {
      pbVar11 = (byte *)(*(int *)(param_1 + 0x458) + uVar5 * 8);
      iVar7 = uVar5 * 0x20;
      do {
        if (((*pbVar11 & 0xe0) == 0) &&
           (*(float *)(iVar7 + 4 + *(int *)(param_1 + 0x46c)) <=
            *(float *)(param_1 + 0x3c0) - fStack_2c)) {
          afStack_28[1] = *(float *)(uVar5 * 0x20 + 4 + *(int *)(param_1 + 0x46c));
          uVar10 = uVar5;
          break;
        }
        pbVar11 = pbVar11 + -8;
        uVar5 = uVar5 - 1;
        iVar7 = iVar7 + -0x20;
      } while (uVar5 < uVar6);
    }
    uVar5 = *(uint *)(*(int *)(param_1 + 0x458) + uVar10 * 8);
    *(undefined2 *)(*(int *)(param_1 + 0x444) + uVar10 * 2) = (undefined2)uStack_44;
    iVar7 = *(int *)(param_1 + 0x458);
    *(uint *)(iVar7 + uVar10 * 8) = (uStack_44 & 0xffff9100 | 0x1100) ^ uVar5 & 0x4000;
    *(undefined4 *)(iVar7 + 4 + uVar10 * 8) = local_40;
    fStack_18 = local_34 + afStack_28[1];
    fStack_10 = local_34 + local_3c + afStack_28[1];
    pfVar8 = afStack_28;
    pfVar9 = (float *)(uVar10 * 0x20 + *(int *)(param_1 + 0x46c));
    /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
    puVar3 = *(undefined4 **)(param_1 + 0x448);
    iVar7 = *(int *)(param_1 + 0x444);
    uVar6 = uVar10 + 1;
    uVar5 = (int)puVar3 - iVar7 >> 1;
    if (uVar5 < uVar6) {
      FUN_008931d0((int *)(param_1 + 0x444),puVar3,uVar6 - uVar5,(undefined2 *)&stack0xffffffb0);
    }
    else {
      pvVar1 = (void *)(iVar7 + uVar6 * 2);
      memcpy(pvVar1,puVar3,0);
      *(int *)(param_1 + 0x448) = *(int *)(param_1 + 0x448) + ((int)puVar3 - (int)pvVar1 >> 1) * -2;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x45c);
    uVar5 = (int)puVar3 - *(int *)(param_1 + 0x458) >> 3;
    if (uVar5 < uVar6) {
      FUN_00899ae0((void *)(param_1 + 0x458),puVar3,uVar6 - uVar5,(undefined4 *)&stack0xffffffb0);
    }
    else {
      *(int *)(param_1 + 0x45c) =
           *(int *)(param_1 + 0x45c) +
           ((int)((int)puVar3 - (*(int *)(param_1 + 0x458) + uVar6 * 8)) >> 3) * -8;
    }
    SP::cSPSimPlanetHighLOD::InitForPlanet((void *)(param_1 + 0x46c),uVar6);
    puVar3 = *(undefined4 **)(param_1 + 0x498);
    uVar5 = (int)puVar3 - *(int *)(param_1 + 0x494) >> 2;
    if (uVar5 < uVar6) {
      SP::cEmpireGrowthSim::TakeTurn((void *)(param_1 + 0x494),puVar3,uVar6 - uVar5,(undefined4 *)&stack0xffffffb0);
    }
    else {
      pvVar1 = (void *)(*(int *)(param_1 + 0x494) + uVar6 * 4);
      memcpy(pvVar1,puVar3,0);
      *(int *)(param_1 + 0x498) = *(int *)(param_1 + 0x498) + ((int)puVar3 - (int)pvVar1 >> 2) * -4;
    }
    iVar7 = *(int *)(param_1 + 0x484);
    iVar4 = *(int *)(param_1 + 0x480);
    uVar5 = *(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2;
    while ((uVar5 = uVar5 - 1, uVar5 < (uint)(iVar7 - iVar4 >> 2) &&
           (uVar10 < *(uint *)(*(int *)(param_1 + 0x480) + uVar5 * 4)))) {
      *(uint *)(*(int *)(param_1 + 0x480) + uVar5 * 4) = uVar10;
    }
  }
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::UpdateGenesisDevice - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; uint64)
// [PDB] SP::cSPSimPlanetHighLOD::UpdateGenesisDevice - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; uint64)
void __fastcall __thiscall SP::cSPSimPlanetHighLOD::UpdateGenesisDevice(void *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_6c;
  int local_64;
  int local_60;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 local_40 [64];
  
  if (*(char *)((int)param_1 + 0x524) != '\0') {
    uVar6 = 0;
    uVar4 = *(int *)((int)param_1 + 0x4d0) - *(int *)((int)param_1 + 0x4cc) >> 4;
    if (uVar4 != 0) {
      puVar8 = (uint *)(*(int *)((int)param_1 + 0x4cc) + 4);
      while( true ) {
        uVar11 = *puVar8 & 0x80000001;
        bVar13 = uVar11 == 0;
        if ((int)uVar11 < 0) {
          bVar13 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar13) break;
        uVar6 = uVar6 + 1;
        puVar8 = puVar8 + 4;
        if (uVar4 <= uVar6) {
          return;
        }
      }
      local_58 = local_40;
      local_54 = local_40;
      SP::cSPSimPlanetHighLOD::UpdateGenesisDevice(param_1,(int *)&local_58);
      fVar16 = *(float *)(*(int *)((int)param_1 + 0x46c) + 4);
      local_60 = (int)local_54 - (int)local_58 >> 4;
      puVar7 = local_58;
      if (local_60 != 0) {
        local_64 = 0;
        local_6c = fVar16;
        do {
          uVar4 = *(uint *)(puVar7 + local_64 + 0xc);
          uVar6 = *(uint *)(puVar7 + local_64 + 8);
          if (uVar6 < uVar4) {
            if (uVar6 < (uint)(*(int *)((int)param_1 + 0x484) - *(int *)((int)param_1 + 0x480) >> 2)
               ) {
              iVar9 = *(int *)(*(int *)((int)param_1 + 0x480) + uVar6 * 4);
            }
            else {
              iVar9 = *(int *)((int)param_1 + 0x448) - *(int *)((int)param_1 + 0x444) >> 1;
            }
            iVar3 = *(int *)((int)param_1 + 0x46c);
            iVar10 = iVar9 * 0x20;
            fVar1 = *(float *)(iVar10 + 0xc + iVar3);
            fVar2 = *(float *)(iVar10 + 4 + iVar3);
            fVar15 = fVar2;
            if (fVar1 <= 0.0) {
              fVar15 = fVar2 + fVar1;
            }
            if (uVar4 < (uint)(*(int *)((int)param_1 + 0x484) - *(int *)((int)param_1 + 0x480) >> 2)
               ) {
              iVar5 = *(int *)(*(int *)((int)param_1 + 0x480) + uVar4 * 4);
            }
            else {
              iVar5 = *(int *)((int)param_1 + 0x448) - *(int *)((int)param_1 + 0x444) >> 1;
            }
            iVar12 = iVar5 * 0x20;
            fVar1 = *(float *)(iVar12 + -0x14 + iVar3);
            fVar14 = *(float *)(iVar12 + -0x1c + iVar3);
            if (0.0 < fVar1) {
              fVar14 = fVar14 + fVar1;
            }
            fVar14 = fVar14 - fVar15;
            FUN_00897b40((void *)((int)param_1 + 0x418),fVar16 - fVar2,0.0,iVar9,iVar5);
            uVar4 = *(uint *)(puVar7 + local_64 + 4) & 0x80000001;
            bVar13 = uVar4 == 0;
            if ((int)uVar4 < 0) {
              bVar13 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
            }
            if (!bVar13) {
              FUN_008978b0(iVar10 + iVar3,iVar12 + iVar3,local_6c,fVar14 + fVar16);
            }
            fVar16 = fVar14 + fVar16;
            puVar7 = local_58;
            local_6c = fVar16;
          }
          local_64 = local_64 + 0x10;
          local_60 = local_60 + -1;
        } while (local_60 != 0);
      }
      if ((puVar7 != (undefined1 *)0x0) && (puVar7 != local_40)) {
        SP::cMeshSimplifier::Simplify((int)puVar7);
      }
    }
  }
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::UpdateUFOs - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; unsigned int)
// [PDB] SP::cSPSimPlanetHighLOD::UpdateUFOs - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; unsigned int)
undefined4 __cdecl __thiscall SP::cSPSimPlanetHighLOD::UpdateUFOs(ushort param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if (uVar1 < 0x2008) {
    if (uVar1 == 0x2007) {
      return 9;
    }
    if (uVar1 < 0x21) {
      if (uVar1 == 0x20) {
        return 5;
      }
      if (uVar1 == 9) {
        return 0x15;
      }
      if (uVar1 - 10 < 4) {
        return 0x14;
      }
    }
    else {
      if (uVar1 == 0xa0) {
        return 9;
      }
      if ((0x1fff < uVar1) && (uVar1 < 0x2007)) {
        return 5;
      }
    }
switchD_0089e0a2_default:
    return 0;
  }
  if (uVar1 < 0x2061) {
    if (uVar1 != 0x2060) {
      switch(uVar1) {
      case 0x2008:
      case 0x2009:
      case 0x200a:
        goto switchD_0089e0a2_caseD_2008;
      case 0x200b:
      case 0x200c:
        return 6;
      case 0x200d:
        break;
      default:
        goto switchD_0089e0a2_default;
      }
    }
  }
  else {
    if (uVar1 == 0x3000) {
switchD_0089e0a2_caseD_2008:
      return 5;
    }
    if (uVar1 != 0xfeff) {
      return 0;
    }
  }
  return 10;
}

// [PDB] SP::cSPSimPlanetHighLOD::UpdateUFOs - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; unsigned int)
// [PDB] SP::cSPSimPlanetHighLOD::UpdateUFOs - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; unsigned int)
uint __cdecl __thiscall SP::cSPSimPlanetHighLOD::UpdateUFOs(ushort param_1,uint param_2,char param_3)

{
  uint uVar1;
  
  uVar1 = SP::cSPSimPlanetHighLOD::UpdateUFOs(param_1);
  if (param_3 != '\0') {
    return CONCAT31((int3)((uVar1 & param_2) >> 8),(uVar1 & param_2) == param_2);
  }
  return (uint)((uVar1 & param_2) != 0);
}

// [PDB] SP::cSPSimPlanetHighLOD::UpdateUFOs - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; unsigned int)
// [PDB] SP::cSPSimPlanetHighLOD::UpdateUFOs - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; unsigned int)
ushort __cdecl __thiscall SP::cSPSimPlanetHighLOD::UpdateUFOs(ushort param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = DAT_01549bc8;
  if (-1 < DAT_01549bc8) {
    do {
      iVar1 = (iVar2 + iVar3) / 2;
      if (param_1 == *(ushort *)(PTR_DAT_01549bc4 + iVar1 * 4)) {
        return *(ushort *)(PTR_DAT_01549bc4 + iVar1 * 4 + 2);
      }
      if (param_1 < *(ushort *)(PTR_DAT_01549bc4 + iVar1 * 4)) {
        iVar2 = iVar1 + -1;
      }
      else {
        iVar3 = iVar1 + 1;
      }
    } while (iVar3 <= iVar2);
  }
  return param_1;
}

// [PDB] SP::cSPSimPlanetHighLOD::CheckForCityDestruction - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::CheckForCityDestruction - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void __cdecl __thiscall SP::cSPSimPlanetHighLOD::CheckForCityDestruction(int param_1,int param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 3;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(ushort *)(param_1 + iVar1 * 8) <= *param_3) {
        param_1 = param_1 + 8 + iVar1 * 8;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return;
}

// [PDB] SP::cSPSimPlanetHighLOD::CheckForCityDestruction - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::CheckForCityDestruction - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
undefined1 __cdecl __thiscall SP::cSPSimPlanetHighLOD::CheckForCityDestruction(ushort *param_1,int param_2,int param_3)

{
  ushort *puVar1;
  char cVar2;
  undefined3 extraout_var;
  uint uVar4;
  undefined1 uVar5;
  uint *puVar6;
  int iVar3;
  
  puVar1 = param_1 + param_3;
  uVar5 = 0;
  if (param_1 != puVar1) {
    puVar6 = (uint *)(param_2 + 8);
    do {
      cVar2 = FUN_0089e170(*param_1);
      iVar3 = CONCAT31(extraout_var,cVar2);
      uVar4 = (iVar3 << 7 ^ *puVar6) & 0xf80 ^ *puVar6;
      *puVar6 = uVar4;
      if ((iVar3 == 2) || (iVar3 == 5)) {
        uVar5 = 1;
      }
      if (iVar3 - 0xbU < 3) {
        *puVar6 = uVar4 & 0xfffff07f;
      }
      param_1 = param_1 + 1;
      puVar6 = puVar6 + 3;
    } while (param_1 != puVar1);
  }
  return uVar5;
}

