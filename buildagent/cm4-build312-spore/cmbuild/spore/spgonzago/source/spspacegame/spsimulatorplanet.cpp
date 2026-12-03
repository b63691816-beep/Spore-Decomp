// [PDB] EA::Swarm::len
// [PDB] authentic signature: near_c float (const rw::math::fpu::Vector3Template<float,0> *)
// [PDB] EA::Swarm::len
// [PDB] authentic signature: near_c float (const rw::math::fpu::Vector3Template<float,0> *)
float __fastcall EA::Swarm::len(const rw::math::fpu::Vector3Template<float,0> *param_1)

{
  return *(undefined4 *)(param_1 + 0x414);
}


// [PDB] EA::Swarm::len
// [PDB] authentic signature: near_c float (const rw::math::fpu::Vector3Template<float,0> *)
// [PDB] EA::Swarm::len
// [PDB] authentic signature: near_c float (const rw::math::fpu::Vector3Template<float,0> *)
float __fastcall EA::Swarm::len(const rw::math::fpu::Vector3Template<float,0> *param_1)

{
  return *(undefined4 *)(param_1 + 0x40c);
}





// [PDB] SP::cSPSimPlanetHighLOD::SpawnArtifact - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall SP::cSPPlanetaryArtifact * (this: SP::cSPSimPlanetHighLOD *; SP::cToolObjectData *)
// [PDB] SP::cSPSimPlanetHighLOD::SpawnArtifact - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall SP::cSPPlanetaryArtifact * (this: SP::cSPSimPlanetHighLOD *; SP::cToolObjectData *)
SP::cSPPlanetaryArtifact * __thiscall __thiscall SP::cSPSimPlanetHighLOD::SpawnArtifact(SP::cSPSimPlanetHighLOD *this, SP::cToolObjectData *param_1)

{
  if (param_1 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    return *(int *)(*(int *)((int)this + 0x68) + param_1 * 4);
  }
  return *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
}
















// [PDB] SP::cSPSimPlanetHighLOD::ChangeCurrentPlanetEvolutionFromCivToEmpire - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; unsigned int, const SP::cSpeciesProfile *)
// [PDB] SP::cSPSimPlanetHighLOD::ChangeCurrentPlanetEvolutionFromCivToEmpire - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; unsigned int, const SP::cSpeciesProfile *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::ChangeCurrentPlanetEvolutionFromCivToEmpire(SP::cSPSimPlanetHighLOD *this, unsigned int param_1, const SP::cSpeciesProfile *param_2)

{
  uint uVar1;
  int iVar2;
  uint local_c [3];
  
  if (param_1 < (uint)(*(int *)((int)this + 0x498) - *(int *)((int)this + 0x494) >> 2)) {
    uVar1 = *(uint *)(*(int *)((int)this + 0x494) + param_1 * 4);
  }
  else {
    uVar1 = *(int *)((int)this + 0x420) - *(int *)((int)this + 0x41c) >> 1;
  }
  local_c[0] = 0;
  SP::cSPSimPlanetHighLOD::AbortUFOCelebration(this,uVar1,local_c,'\x01');
  iVar2 = local_c[0] * 0x2c + *(int *)((int)this + 0x3d0);
  *param_2 = *(undefined4 *)(iVar2 + 0x14);
  param_2[1] = *(undefined4 *)(iVar2 + 0x18);
  param_2[2] = *(undefined4 *)(iVar2 + 0x1c);
  param_2[3] = *(undefined4 *)(iVar2 + 0x20);
  param_2[4] = *(undefined4 *)(iVar2 + 0x24);
  return;
}










// [PDB] SP::cSPSimPlanetHighLOD::StartUFOCelebration - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCity *)
// [PDB] SP::cSPSimPlanetHighLOD::StartUFOCelebration - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCity *)
void __fastcall __thiscall SP::cSPSimPlanetHighLOD::StartUFOCelebration(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
  float local_58;
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [28];
  undefined4 local_28;
  undefined1 local_24 [28];
  undefined4 local_8;
  int local_4;
  
  uVar4 = 0;
  uVar6 = *(int *)(param_1 + 0x420) - *(int *)(param_1 + 0x41c) >> 1;
  if (uVar6 != 0) {
    local_4c = *(undefined4 *)(param_1 + 0x41c);
    local_48 = uVar6;
    FUN_0088f790(local_24,(uint)&local_4c,1,0,0,0xffffffff);
    fVar1 = *(float *)(param_1 + 0x3c0);
    local_8 = 0;
    local_4 = 0;
    local_58 = 0.0;
    if (*(char *)(param_1 + 0x3cc) == '\0') {
      iVar5 = 4;
      if (*(int *)(param_1 + 0x34c) != 1) {
        iVar5 = *(int *)(param_1 + 0x34c);
      }
    }
    else {
      iVar5 = 0;
    }
    do {
      uVar2 = eastl::bitset_1_::operator(local_24,0xe);
      if (uVar2 == 0) {
        fVar8 = 0.0;
      }
      else {
        if (uVar2 < (uint)(*(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2)) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x480) + uVar2 * 4);
        }
        else {
          iVar3 = *(int *)(param_1 + 0x448) - *(int *)(param_1 + 0x444) >> 1;
        }
        if (iVar3 != 0) {
          iVar3 = iVar3 + -1;
        }
        fVar8 = *(float *)(iVar3 * 0x20 + 0xc + *(int *)(param_1 + 0x46c)) +
                *(float *)(iVar3 * 0x20 + 4 + *(int *)(param_1 + 0x46c));
      }
      if ((fVar1 < fVar8) && (iVar5 != 0)) {
        if (iVar5 == 3) {
          *(uint *)(param_1 + 0x4a8) = uVar2;
          local_58 = fVar8;
          goto LAB_008989f5;
        }
        if ((iVar5 == 2) || ((iVar5 == 4 && (uVar4 == 0)))) {
          FUN_0088f790(local_44,(uint)&local_4c,1,0,0,0xffffffff);
          local_28 = 0;
          FUN_00888220(local_44,uVar4);
          if (uVar6 <= uVar4) goto LAB_008989fd;
          do {
            local_58 = fVar8;
            uVar4 = uVar2;
            uVar2 = FUN_00888240((int)local_44);
            fVar7 = SP::cSPSimPlanetHighLOD::ChangeCurrentPlanetEvolutionFromCivToEmpire(param_1,uVar2);
            fVar8 = (float)fVar7;
          } while (fVar7 <= (float10)fVar1);
          *(uint *)(param_1 + 0x4a8) = uVar4;
        }
        else {
          if (uVar4 == 0) {
            fVar8 = 0.0;
            *(undefined4 *)(param_1 + 0x4a8) = 0;
            goto LAB_0089892c;
          }
          *(uint *)(param_1 + 0x4a8) = uVar4;
        }
LAB_008989f5:
        *(float *)(param_1 + 0x4b0) = local_58;
LAB_008989fd:
        *(undefined4 *)(param_1 + 0x414) = 1;
        return;
      }
      if ((uVar2 != uVar6) && (local_4 == 8)) {
        *(uint *)(param_1 + 0x4a8) = uVar2;
        *(undefined4 *)(param_1 + 0x414) = 1;
        *(float *)(param_1 + 0x4b0) = fVar8;
        return;
      }
      uVar4 = uVar2;
      local_58 = fVar8;
    } while (uVar2 < uVar6);
    *(uint *)(param_1 + 0x4a8) = uVar2;
LAB_0089892c:
    *(undefined4 *)(param_1 + 0x414) = 0;
    *(float *)(param_1 + 0x4b0) = fVar8;
  }
  return;
}




// [PDB] eastl::list<SP::cCropCircleData,eastl::fixed_node_pool<24,10,4,0,1> >::size - see headers/eastl/list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::list<SP::cCropCircleData,eastl::fixed_node_pool<24,10,4,0,1> > *; void)
// [PDB] eastl::list<SP::cCropCircleData,eastl::fixed_node_pool<24,10,4,0,1> >::size - see headers/eastl/list_SP__cCropCircleData_eastl__fixed_node_pool_24_10_4_0_1___.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::list<SP::cCropCircleData,eastl::fixed_node_pool<24,10,4,0,1> > *; void)
undefined4 * __thiscall eastl::list_SP::cCropCircleData_eastl::fixed_node_pool_24_10_4_0_1_::size(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0xc) + 8))
                       (param_1 << 5,0,*(undefined4 *)((int)this + 0x10));
  }
  SP::cSPEditorModelValidity::TestBounds(&param_1,param_2,param_3,puVar1);
  return puVar1;
}








// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateCivNouns(SP::cSPSimPlanetHighLOD *this, SP::cCivData *param_1, const SP::cSpeciesProfile *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  local_4 = ((int)puVar2 - *(int *)this) / 0xc;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00899394;
    }
  }
  puVar2 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0xc) + 8))
                     (local_4 * 0xc,0,*(undefined4 *)((int)this + 0x10));
LAB_00899394:
  puVar3 = (undefined4 *)cSPUIGlobalUIRootWinProc::DoMessage(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = cSPUIGlobalUIRootWinProc::DoMessage(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              (iVar1,((*(int *)((int)this + 8) - iVar1) / 0xc) * 0xc);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + local_4 * 3;
  return;
}




// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateCivNouns(SP::cSPSimPlanetHighLOD *this, SP::cCivData *param_1, const SP::cSpeciesProfile *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar5 = puVar3 + 8;
    puVar6 = puVar2 + 8;
    puVar7 = puVar3;
    puVar8 = puVar2;
    /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 5) * -0x20;
  return param_1;
}




// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateCivNouns(SP::cSPSimPlanetHighLOD *this, SP::cCivData *param_1, const SP::cSpeciesProfile *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00899520;
    }
  }
  _Dst = (void *)SP::cMeshSimplifier::Simplify(local_4 * 4,"EASTL",0);
LAB_00899520:
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}




// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateCivNouns(SP::cSPSimPlanetHighLOD *this, SP::cCivData *param_1, const SP::cSpeciesProfile *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xb;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -0xb;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -0xb;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0xb;
      puVar5 = puVar5 + -0xb;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x2c;
    return;
  }
  iVar3 = ((int)puVar1 - *(int *)this) / 0x2c;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = iVar3 * 2;
    if (iVar3 == 0) {
      local_4 = (undefined4 *)0x0;
      goto LAB_00899647;
    }
  }
  local_4 = (undefined4 *)
            (**(code **)(**(int **)((int)this + 0xc) + 8))
                      (iVar3 * 0x2c,0,*(undefined4 *)((int)this + 0x10));
LAB_00899647:
  puVar1 = (undefined4 *)FUN_00b3d890(*(undefined4 **)this,param_1,local_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = FUN_00b3d890(param_1,*(undefined4 **)((int)this + 4),puVar1 + 0xb);
  iVar4 = *(int *)this;
  if (iVar4 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              (iVar4,((*(int *)((int)this + 8) - iVar4) / 0x2c) * 0x2c);
  }
  *(undefined4 **)((int)this + 8) = local_4 + iVar3 * 0xb;
  *(undefined4 **)this = local_4;
  *(undefined4 *)((int)this + 4) = uVar2;
  return;
}




// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
// [PDB] SP::cSPSimPlanetHighLOD::CreateCivNouns - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cCivData *, const SP::cSpeciesProfile *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::CreateCivNouns(SP::cSPSimPlanetHighLOD *this, SP::cCivData *param_1, const SP::cSpeciesProfile *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    SP::StreamMeshToRw((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0089977a;
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar2 << 4,"EASTL",0);
LAB_0089977a:
  puVar4 = (undefined4 *)eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}













// [PDB] SP::cSPSimPlanetHighLOD::cSPSimPlanetHighLOD - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::cSPSimPlanetHighLOD - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void __fastcall __thiscall SP::cSPSimPlanetHighLOD::cSPSimPlanetHighLOD(SP::cSPSimPlanetHighLOD *param_1)

{
  int local_14 [2];
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_14[0] = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(local_14,(int)param_1 + 0x2c,0xa0,0x14,4);
  local_8 = (int)param_1 + 0xcc;
  local_4 = 0x14;
  local_c = (int)param_1 + 0x2c;
  FUN_008983f0(param_1,local_14);
  return param_1;
}




// [PDB] SP::cSPSimPlanetHighLOD::`scalar deleting destructor' - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void * (this: SP::cSPSimPlanetHighLOD *; unsigned int)
// [PDB] SP::cSPSimPlanetHighLOD::`scalar deleting destructor' - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void * (this: SP::cSPSimPlanetHighLOD *; unsigned int)


















// [PDB] SP::cSPSimPlanetHighLOD::AddColony - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall SP::cCity * (this: SP::cSPSimPlanetHighLOD *; const cSPVector3 *, const cSPQuaternion *)
// [PDB] SP::cSPSimPlanetHighLOD::AddColony - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall SP::cCity * (this: SP::cSPSimPlanetHighLOD *; const cSPVector3 *, const cSPQuaternion *)
SP::cCity * __thiscall __thiscall SP::cSPSimPlanetHighLOD::AddColony(SP::cSPSimPlanetHighLOD *this, const cSPVector3 *param_1, const cSPQuaternion *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  puVar2 = param_2;
  puVar3 = *(undefined4 **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 4;
  if ((uint)(*(int *)((int)this + 8) - (int)puVar3 >> 4) < uVar6) {
    puVar3 = SP::cSPSimPlanetHighLOD::cSPSimPlanetHighLOD(uVar6,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar6 * 4;
    *(undefined4 **)((int)this + 4) = puVar3 + uVar6 * 4;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)puVar3 >> 4;
  if (uVar6 <= uVar4) {
    uVar5 = SP::cEmpire::PickRandomPersonality(param_1,param_2,puVar3);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  SP::cEmpire::PickRandomPersonality(param_1,param_1 + uVar4 * 4,puVar3);
  SP::cCityGameTuning::Init(&param_2,param_1 + uVar4 * 4,puVar2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}




// [PDB] SP::cSPSimPlanetHighLOD::AddCitiesAndTribesToMinimap - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::AddCitiesAndTribesToMinimap - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void __fastcall __thiscall SP::cSPSimPlanetHighLOD::AddCitiesAndTribesToMinimap(SP::cSPSimPlanetHighLOD *param_1)

{
  param_1[3] = 0x1e;
  param_1[4] = 0;
  SP::cSPSimPlanetHighLOD::cSPSimPlanetHighLOD(param_1 + 5);
  *(undefined1 *)(param_1 + 0x3d) = 1;
  FUN_008941d0((undefined2 *)(param_1 + 0x3e));
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0xde) = 0;
  *(undefined1 *)((int)param_1 + 0x379) = 0;
  *(undefined1 *)((int)param_1 + 0x37a) = 0;
  *(undefined1 *)((int)param_1 + 0x371) = 1;
  param_1[0xdd] = 0x3f800000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}




// [PDB] SP::`anonymous namespace'::sAssignCivilizationNeutrality
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::`anonymous namespace'::sAssignCivilizationNeutrality
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::_anonymous_namespace_::sAssignCivilizationNeutrality(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0089a5d0((void *)((int)this + 0x3d0));
  iVar1 = *(int *)((int)this + 0x3d4);
  *(undefined4 *)(iVar1 + -0x2c) = 0;
  uVar2 = *(undefined4 *)((int)this + 0x40c);
  *(undefined4 *)(iVar1 + -0x24) = param_2;
  *(undefined4 *)(iVar1 + -0x28) = uVar2;
  *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)((int)this + 0x3bc);
  *(undefined4 *)(iVar1 + -0x1c) = param_1;
  *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  *(int *)((int)this + 0x40c) = *(int *)((int)this + 0x40c) + *(int *)(iVar1 + -0x24);
  if (*(int *)((int)this + 0x414) == 2) {
    *(undefined4 *)((int)this + 0x414) = 0;
  }
  return;
}


// [PDB] SP::`anonymous namespace'::sAssignCivilizationNeutrality
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::`anonymous namespace'::sAssignCivilizationNeutrality
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::_anonymous_namespace_::sAssignCivilizationNeutrality(int param_1)

{
  int iVar1;
  
  FUN_0089a5d0((void *)(param_1 + 0x3d0));
  iVar1 = *(int *)(param_1 + 0x3d4);
  *(undefined4 *)(iVar1 + -0x2c) = 3;
  *(undefined4 *)(iVar1 + -0x28) = *(undefined4 *)(param_1 + 0x40c);
  *(undefined4 *)(iVar1 + -0x24) = 1;
  *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)(param_1 + 0x3bc);
  *(int *)(param_1 + 0x408) = *(int *)(param_1 + 0x408) + 1;
  *(int *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + *(int *)(iVar1 + -0x24);
  if (*(int *)(param_1 + 0x414) == 2) {
    *(undefined4 *)(param_1 + 0x414) = 0;
  }
  return;
}


// [PDB] SP::`anonymous namespace'::sAssignCivilizationNeutrality
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::`anonymous namespace'::sAssignCivilizationNeutrality
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::_anonymous_namespace_::sAssignCivilizationNeutrality(void *this,ushort *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0089b140(this,param_1);
  *(undefined4 *)((int)this + 0x3bc) = uVar1;
  return;
}











// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::InitForPlanet(SP::cSPSimPlanetHighLOD *this, SP::cPlanet *param_1)

{
  void *_Dst;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    iVar1 = param_1[1];
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = SP::cSPSimPlanetHighLOD::CreateReinforcements(this,uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                  (iVar1,(*(int *)((int)this + 8) - iVar1 >> 2) * 4);
      }
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)this = pvVar2;
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}




// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::InitForPlanet(SP::cSPSimPlanetHighLOD *this, SP::cPlanet *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == param_1) {
    return this;
  }
  SP::cCivData::Write(this,*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)((int)param_1 + 0xc) != (int *)0x0) {
    puVar5 = SP::cSPSimPlanetHighLOD::CreateReinforcements(this,*(int **)((int)param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)param_1 + 0x14);
  }
  return this;
}




// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::InitForPlanet(SP::cSPSimPlanetHighLOD *this, SP::cPlanet *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    SP::cSPSimPlanetHighLOD::CreateCivNouns(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,&local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}




// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::InitForPlanet(SP::cSPSimPlanetHighLOD *this, SP::cPlanet *param_1)

{
  void *_Dst;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    iVar1 = param_1[1];
    uVar4 = iVar1 - (int)pvVar2 >> 1;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 1) < uVar4) {
      pvVar2 = SP::cSPSimPlanetHighLOD::CreateReinforcements(this,uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                  (iVar1,(*(int *)((int)this + 8) - iVar1 >> 1) * 2);
      }
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 2);
      *(void **)this = pvVar2;
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 2);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 1;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 2);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 1) * 2);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 2;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 2;
  }
  return this;
}




// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::InitForPlanet(SP::cSPSimPlanetHighLOD *this, SP::cPlanet *param_1)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3) < param_1) {
    local_8 = 0;
    local_4 = 0;
    FUN_00899ae0(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3),&local_8);
    return;
  }
  FUN_00d018d0(this,(undefined4 *)(iVar1 + param_1 * 8),*(undefined4 **)((int)this + 4));
  return;
}




// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::InitForPlanet(SP::cSPSimPlanetHighLOD *this, SP::cPlanet *param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 5) < param_1) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00899c90(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 5),&local_20);
    return;
  }
  SP::cSPSimPlanetHighLOD::CreateCivNouns(this,(undefined4 *)(param_1 * 0x20 + iVar1),*(undefined4 **)((int)this + 4));
  return;
}




// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
// [PDB] SP::cSPSimPlanetHighLOD::InitForPlanet - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; SP::cPlanet *)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::InitForPlanet(SP::cSPSimPlanetHighLOD *this, SP::cPlanet *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_10 = 0xffffffff;
    FUN_00899e10(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  SP::cEmpire::PickRandomPersonality(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}




// [PDB] SP::cSPSimPlanetHighLOD::UpdateLoot - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::UpdateLoot - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void __fastcall __thiscall SP::cSPSimPlanetHighLOD::UpdateLoot(SP::cSPSimPlanetHighLOD *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4cc);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x4dc))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_008323d0(param_1 + 0x418);
  iVar1 = *(int *)(param_1 + 0x3d0);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x3dc) + 0xc))
              (iVar1,((*(int *)(param_1 + 0x3d8) - iVar1) / 0x2c) * 0x2c);
  }
  iVar1 = *(int *)(param_1 + 900);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x394))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cCivData::Write((void *)(param_1 + 0x18),*(undefined4 **)(param_1 + 0x24));
  return;
}







// [PDB] SP::cSPSimPlanetHighLOD::CheckForSueForPeace - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::CheckForSueForPeace - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void __fastcall __thiscall SP::cSPSimPlanetHighLOD::CheckForSueForPeace(SP::cSPSimPlanetHighLOD *param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (*(undefined2 **)(param_1 + 4) != *(undefined2 **)(param_1 + 8)) {
    **(undefined2 **)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  }
  FUN_009e0480((void *)(param_1 + 0x18),*(undefined4 **)(param_1 + 0x18),
               *(undefined4 **)(param_1 + 0x1c));
  FUN_0089b080(param_1);
  return;
}







// [PDB] SP::cSPSimPlanetHighLOD::UpdateGenesisDevice - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; uint64)
// [PDB] SP::cSPSimPlanetHighLOD::UpdateGenesisDevice - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; uint64)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::UpdateGenesisDevice(SP::cSPSimPlanetHighLOD *this, uint64 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (this != param_1) {
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    SP::cEmpire::PickRandomPersonality(puVar2,puVar2,puVar1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
    SP::cSPSimPlanetHighLOD::AddColony(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  return this;
}




// [PDB] SP::cSPSimPlanetHighLOD::UpdateGenesisDevice - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; uint64)
// [PDB] SP::cSPSimPlanetHighLOD::UpdateGenesisDevice - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; uint64)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::UpdateGenesisDevice(SP::cSPSimPlanetHighLOD *this, uint64 param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  SP::cSPSimPlanetHighLOD::InitForPlanet((void *)((int)this + 0x14),param_1 + 5);
  *(undefined1 *)((int)this + 0xf4) = *(undefined1 *)(param_1 + 0x3d);
  SP::cPlanetEffectsMap8Lerp::Height((void *)((int)this + 0xf8),param_1 + 0x3e);
  *(undefined1 *)((int)this + 0x370) = *(undefined1 *)(param_1 + 0xdc);
  *(undefined1 *)((int)this + 0x371) = *(undefined1 *)((int)param_1 + 0x371);
  *(undefined4 *)((int)this + 0x374) = param_1[0xdd];
  *(undefined1 *)((int)this + 0x378) = *(undefined1 *)(param_1 + 0xde);
  *(undefined1 *)((int)this + 0x379) = *(undefined1 *)((int)param_1 + 0x379);
  *(undefined1 *)((int)this + 0x37a) = *(undefined1 *)((int)param_1 + 0x37a);
  return this;
}




// [PDB] SP::cSPSimPlanetHighLOD::UpdateGenesisDevice - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; uint64)
// [PDB] SP::cSPSimPlanetHighLOD::UpdateGenesisDevice - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; uint64)
void __thiscall __thiscall SP::cSPSimPlanetHighLOD::UpdateGenesisDevice(SP::cSPSimPlanetHighLOD *this, uint64 param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  uint local_64;
  uint local_60;
  int *local_5c;
  uint *local_58;
  uint *local_54;
  uint local_40 [16];
  
  piVar1 = (int *)((int)this + 0x4cc);
  local_5c = piVar1;
  if ((*(int *)((int)this + 0x4d0) - *(int *)((int)this + 0x4cc) & 0xfffffff0U) == 0x10) {
    uVar9 = *(uint *)(*piVar1 + 4) & 0x80000001;
    bVar12 = uVar9 == 0;
    if ((int)uVar9 < 0) {
      bVar12 = (uVar9 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar12) {
      SP::cSPSimPlanetHighLOD::UpdateGenesisDevice(param_1,piVar1);
      return;
    }
  }
  uVar11 = *(int *)((int)this + 0x4d0) - *piVar1 >> 4;
  uVar9 = 0x80000000;
  local_64 = 0x7fffffff;
  local_60 = 0;
  local_58 = local_40;
  local_54 = local_40;
  if (uVar11 != 0) {
    do {
      uVar2 = *(uint *)(local_60 * 0x10 + 4 + *piVar1);
      if (local_54 < &stack0x00000000) {
        puVar8 = local_54 + 1;
        if (local_54 != (uint *)0x0) {
          *local_54 = local_60;
        }
      }
      else {
        FUN_0060a600(&local_58,local_54,&local_60);
        puVar8 = local_54;
      }
      local_54 = puVar8;
      if ((int)uVar9 < (int)uVar2) {
        uVar9 = uVar2;
      }
      uVar6 = uVar2 & 0x80000001;
      bVar12 = uVar6 == 0;
      if ((int)uVar6 < 0) {
        bVar12 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if ((!bVar12) && ((int)uVar2 < (int)local_64)) {
        local_64 = uVar2;
      }
      local_60 = local_60 + 1;
    } while (local_60 < uVar11);
    if (uVar9 != 0x80000000) goto LAB_0089d4a8;
  }
  uVar9 = 0;
LAB_0089d4a8:
  if (local_64 == 0x7fffffff) {
    local_64 = 1;
  }
  do {
    uVar9 = uVar9 - 1;
    puVar8 = local_58;
    if ((int)uVar9 < (int)local_64) {
      uVar9 = (int)local_54 - (int)local_58 >> 2;
      param_1[1] = param_1[1] + (param_1[1] - *param_1 >> 4) * -0x10;
      uVar11 = 0;
      if (uVar9 != 0) {
        do {
          puVar4 = (undefined4 *)(puVar8[uVar11] * 0x10 + *local_5c);
          puVar3 = (undefined4 *)param_1[1];
          if (puVar3 < (undefined4 *)param_1[2]) {
            param_1[1] = (int)(puVar3 + 4);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *puVar4;
              puVar3[1] = puVar4[1];
              puVar3[2] = puVar4[2];
              puVar3[3] = puVar4[3];
              puVar8 = local_58;
            }
          }
          else {
            SP::cSPSimPlanetHighLOD::CreateCivNouns(param_1,puVar3,puVar4);
            puVar8 = local_58;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar9);
      }
      if ((puVar8 != (uint *)0x0) && (puVar8 != local_40)) {
        SP::cMeshSimplifier::Simplify((int)puVar8);
      }
      return;
    }
joined_r0x0089d4c5:
    puVar7 = puVar8;
    if (puVar7 != local_54) {
      puVar8 = local_54;
      if (puVar7 != local_54) {
        do {
          if ((int)uVar9 <= *(int *)(*puVar7 * 0x10 + 4 + *piVar1)) {
            puVar10 = puVar7;
            puVar8 = local_54;
            if (puVar7 != local_54) goto LAB_0089d596;
            break;
          }
          puVar7 = puVar7 + 1;
          puVar8 = local_54;
        } while (puVar7 != local_54);
      }
      goto joined_r0x0089d4c5;
    }
  } while( true );
  while (puVar10 = puVar10 + 1, puVar10 != local_54) {
LAB_0089d596:
    if (*(int *)(*puVar10 * 0x10 + 4 + *piVar1) < (int)uVar9) break;
  }
  puVar5 = puVar10 + -1;
  puVar8 = puVar10;
  if (puVar7 < puVar5) {
    do {
      uVar11 = *puVar7;
      *puVar7 = *puVar5;
      *puVar5 = uVar11;
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + -1;
      piVar1 = local_5c;
    } while (puVar7 < puVar5);
  }
  goto joined_r0x0089d4c5;
}



















// [PDB] SP::cSPSimPlanetHighLOD::CheckForCityDestruction - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::CheckForCityDestruction - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void __cdecl __thiscall SP::cSPSimPlanetHighLOD::CheckForCityDestruction(SP::cSPSimPlanetHighLOD *param_1)

{
  int iVar1;
  int iVar2;
  ushort local_8;
  undefined1 local_6;
  undefined1 local_5;
  undefined4 local_4;
  
  local_8 = param_1;
  local_6 = 0;
  local_5 = 0;
  local_4 = 0;
  iVar1 = SP::cSPSimPlanetHighLOD::CheckForCityDestruction(0x154a1a0,0x154b9f8,&local_8);
  if (*(int *)(iVar1 + -4) == 0) {
    return *(undefined1 *)(iVar1 + -6);
  }
  iVar2 = (uint)param_1 - (uint)*(ushort *)(iVar1 + -8);
  if ((*(byte *)((iVar2 >> 3) + *(int *)(iVar1 + -4)) & (byte)(1 << ((byte)iVar2 & 7))) != 0) {
    return *(undefined1 *)(iVar1 + -5);
  }
  return *(undefined1 *)(iVar1 + -6);
}




// [PDB] SP::cSPSimPlanetHighLOD::CheckForCityDestruction - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
// [PDB] SP::cSPSimPlanetHighLOD::CheckForCityDestruction - see headers/SP/cSPSimPlanetHighLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimPlanetHighLOD *; void)
void __cdecl __thiscall SP::cSPSimPlanetHighLOD::CheckForCityDestruction(SP::cSPSimPlanetHighLOD *param_1)

{
  byte bVar1;
  uint3 extraout_var;
  uint3 uVar2;
  
  bVar1 = SP::cSPSimPlanetHighLOD::CheckForCityDestruction(param_1);
  uVar2 = extraout_var;
  if ((1 << (bVar1 & 0x1f) & 0x1c00U) != 0) {
    uVar2 = 9;
    if (((param_1 != 0x94d) && (param_1 != 0xe3a)) && (param_1 != 0x34f)) {
      return 0x901;
    }
  }
  return (uint)uVar2 << 8;
}







