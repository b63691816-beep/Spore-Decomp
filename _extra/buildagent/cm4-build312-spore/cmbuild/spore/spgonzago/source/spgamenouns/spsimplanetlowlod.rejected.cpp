// [PDB] SP::cSpaceTokenTranslator::SetCount - see headers/SP/cSpaceTokenTranslator.h
// [PDB] authentic signature: thiscall void (this: SP::cSpaceTokenTranslator *; const int)
// [PDB] SP::cSpaceTokenTranslator::SetCount - see headers/SP/cSpaceTokenTranslator.h
// [PDB] authentic signature: thiscall void (this: SP::cSpaceTokenTranslator *; const int)
int * __cdecl __thiscall SP::cSpaceTokenTranslator::SetCount(int param_1)

{
  int *piVar1;
  uint *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cPlayer::Init((int *)&local_2c,param_1);
  local_4 = 0;
  local_3c = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar1 = FUN_011f9a90(&local_3c,param_1);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
  ExceptionList = local_c;
  return piVar1;
}

// UNVERIFIED: имя 'SafeFilter' не найдено среди распарсенных объявлений SP::cSimPlanetLowLOD (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __fastcall __thiscall SP::cSimPlanetLowLOD::SafeFilter(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212c29;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140dea8;
  param_1[1] = &PTR_LAB_0140dea4;
  local_4 = 3;
  if (param_1[0x11] == 0) {
    iVar1 = param_1[4];
    FUN_011fb220();
    SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,iVar1);
  }
  local_4._0_1_ = 2;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  _eh_vector_destructor_iterator_(param_1 + 9,8,4,anonymous_namespace_::ParsePaintUnsigned);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// UNVERIFIED: имя 'SafeFilter' не найдено среди распарсенных объявлений SP::cSimPlanetLowLOD (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
int __fastcall __thiscall SP::cSimPlanetLowLOD::SafeFilter(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint local_4;
  
  if (-1 < *(int *)(param_1 + 0x48)) {
    return *(int *)(param_1 + 0x48);
  }
  puVar1 = *(uint **)(*(int *)(param_1 + 0x10) + 0x34);
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x3c) + 8);
  uVar2 = 0;
  local_4 = 0;
  if (0 < iVar5) {
    do {
      puVar4 = puVar1;
      if (*puVar1 <= uVar2) {
        puVar4 = &local_4;
      }
      puVar3 = puVar1 + 1;
      local_4 = *puVar4;
      if (*puVar3 <= *puVar4) {
        puVar3 = &local_4;
      }
      puVar4 = puVar1 + 2;
      local_4 = *puVar3;
      if (*puVar4 <= *puVar3) {
        puVar4 = &local_4;
      }
      uVar2 = *puVar4;
      puVar1 = puVar1 + 4;
      iVar5 = iVar5 + -1;
      local_4 = uVar2;
    } while (iVar5 != 0);
  }
  *(uint *)(param_1 + 0x48) = uVar2 + 1;
  return uVar2 + 1;
}

// [PDB] SP::cCubeSim::GetAt - see headers/SP/cCubeSim.h
// [PDB] authentic signature: thiscall SP::cCubeSimData * (this: SP::cCubeSim *; const cSPVector3 *)
// [PDB] SP::cCubeSim::GetAt - see headers/SP/cCubeSim.h
// [PDB] authentic signature: thiscall SP::cCubeSimData * (this: SP::cCubeSim *; const cSPVector3 *)
void __fastcall __thiscall SP::cCubeSim::GetAt(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

// UNVERIFIED: имя 'GetAt_cSPVector3_eFilterSize_cCubeSimData' не найдено среди распарсенных объявлений SP::cCubeSim (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
uint __thiscall SP::cCubeSim::GetAt_cSPVector3_eFilterSize_cCubeSimData(int param_1,undefined4 param_2,int param_3)

{
  uint in_EAX;
  int *this;
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0xc) == 0x20) && (*(int *)(param_1 + 0x18) != 0)) {
    this = FUN_00761420((ushort)*(undefined4 *)(param_1 + 4),(ushort)*(undefined4 *)(param_1 + 8),
                        '\x01',8,0x15);
    FUN_011f0270(this,*(undefined4 **)(param_1 + 0x18),0);
    uVar1 = SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int **)(param_3 + 0x18) = this;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// UNVERIFIED: имя 'GetAt_cSPVector3_eFilterSize_cCubeSimData' не найдено среди распарсенных объявлений SP::cCubeSim (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
int __thiscall SP::cCubeSim::GetAt_cSPVector3_eFilterSize_cCubeSimData(SP::cCubeSim *param_1, const cSPVector3 *param_2, SP::eFilterSize param_3, SP::cCubeSimData * *param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_28 [6];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ce8;
  local_c = ExceptionList;
  local_10 = 0;
  local_4 = 0;
  local_28[0] = param_3;
  ExceptionList = &local_c;
  cVar1 = FUN_00763620(local_28,param_1);
  if (cVar1 != '\0') {
    uVar3 = SP::cCubeSim::GetAt_cSPVector3_eFilterSize_cCubeSimData((int)local_28,param_1,param_2);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)(param_2 + 8) = *param_4;
      *(undefined4 *)(param_2 + 0xc) = param_4[1];
      *(undefined4 *)(param_2 + 0x10) = param_4[2];
      uVar3 = 0;
      if (local_10 != 0) {
        uVar3 = SP::cMeshSimplifier::Simplify(local_10);
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  uVar2 = 0;
  if (local_10 != 0) {
    uVar2 = SP::cMeshSimplifier::Simplify(local_10);
  }
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}

// UNVERIFIED: имя 'GetAt_cSPVector3_eFilterSize_cCubeSimData' не найдено среди распарсенных объявлений SP::cCubeSim (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
undefined1 __thiscall SP::cCubeSim::GetAt_cSPVector3_eFilterSize_cCubeSimData(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint local_c [3];
  
  piVar1 = param_1;
  cVar2 = FUN_0093a780(param_1,(uint *)&param_1,1,0);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar3 = (int *)0x0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  if (param_1 != (int *)0x0) {
    do {
      cVar2 = FUN_0093a780(piVar1,local_c,1,0);
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = FUN_0093a780(piVar1,local_c + 2,1,0);
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = FUN_0093a780(piVar1,local_c + 1,1,0);
      if (cVar2 == '\0') {
        return 0;
      }
      piVar3 = (int *)((int)piVar3 + 1);
    } while (piVar3 < param_1);
  }
  return 1;
}

// [PDB] SP::cSimPlanetLowLOD::DebugDraw - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const cSPVector3 *, const cSPQuaternion *, float, bool8)
// [PDB] SP::cSimPlanetLowLOD::DebugDraw - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const cSPVector3 *, const cSPQuaternion *, float, bool8)
uint __thiscall __thiscall SP::cSimPlanetLowLOD::DebugDraw(void *this,int param_1)

{
  void *pvVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  
  (**(code **)(**(int **)((int)this + 0x10) + 0x24))();
  if (*(char *)((int)this + 0x334) == '\0') {
    piVar4 = (int *)0x0;
    puVar3 = (uint *)((int)this + 0x1c);
    pvVar1 = (void *)SP::cBuildingCityHall::GetClassId();
    uVar2 = SP::cCityWalls::PreloadWallsFromAppearanceInfo(pvVar1,puVar3,piVar4);
    return uVar2 & 0xffffff00;
  }
  piVar4 = *(int **)((int)this + 0x14);
  puVar3 = (uint *)((int)this + 0x1c);
  pvVar1 = (void *)SP::cBuildingCityHall::GetClassId();
  SP::cCityWalls::PreloadWallsFromAppearanceInfo(pvVar1,puVar3,piVar4);
  uVar2 = SP::cCityWalls::Init(param_1,*(undefined4 **)((int)this + 0x14));
  return uVar2;
}

// [PDB] SP::cSimPlanetLowLOD::DebugDraw - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const cSPVector3 *, const cSPQuaternion *, float, bool8)
// [PDB] SP::cSimPlanetLowLOD::DebugDraw - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const cSPVector3 *, const cSPQuaternion *, float, bool8)
uint __thiscall SP::cSimPlanetLowLOD::DebugDraw(uint *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint auStack_c4 [8];
  undefined4 auStack_a4 [17];
  uint auStack_60 [21];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212dd6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar2 = (**(code **)(*param_2 + 0x1c))();
  *param_1 = uVar2;
  if (param_3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_3 + 0xc))(0x2f4e681b);
  }
  piVar1 = (int *)param_1[1];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    param_1[1] = (uint)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (param_3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_3 + 0xc))(0x34c84e9);
  }
  piVar1 = (int *)param_1[2];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    param_1[2] = (uint)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  uVar2 = param_1[1];
  if ((uVar2 != 0) && ((int *)param_1[2] != (int *)0x0)) {
    if (*(int *)(uVar2 + 0x18) != 0) {
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_d4 = 0;
      (**(code **)(*(int *)param_1[2] + 0x18))(&uStack_d4);
      *(undefined4 *)(param_1[1] + 0x18) = 0;
    }
    FUN_00764220((int)auStack_a4);
    uStack_4 = 0;
    if ((0x97 < *param_1) &&
       (iVar4 = (**(code **)(*param_2 + 0x30))(auStack_a4,0x98), iVar4 == 0x98)) {
      *param_1 = *param_1 - 0x98;
      puVar8 = auStack_60;
      puVar11 = auStack_c4;
      /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      if (auStack_60[0] < 0x98) {
        uStack_4 = (uint)uStack_4._1_3_ << 8;
      }
      else {
        (**(code **)(*(int *)param_1[2] + 0x10))(auStack_c4,0);
        puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[2] + 0x1c))();
        puVar9 = auStack_a4;
        puVar12 = (undefined4 *)*puVar5;
        for (iVar4 = 0x26; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
        uVar2 = 0;
        do {
          uVar10 = auStack_c4[uVar2 * 2];
          iVar4 = puVar5[uVar2];
          if (uVar2 == 0) {
            uVar10 = uVar10 - 0x98;
            iVar4 = iVar4 + 0x98;
          }
          if (*param_1 < uVar10) {
            uStack_4 = uStack_4 & 0xffffff00;
            goto LAB_00764bc4;
          }
          if (uVar10 != 0) {
            uVar6 = (**(code **)(*param_2 + 0x30))(iVar4,uVar10);
            if (uVar6 != uVar10) {
              uStack_4 = uStack_4 & 0xffffff00;
              goto LAB_00764bc4;
            }
            *param_1 = *param_1 - uVar10;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < 4);
        uStack_4 = uStack_4 & 0xffffff00;
        if (*param_1 == 0) {
          _eh_vector_destructor_iterator_(auStack_c4,8,4,anonymous_namespace_::ParsePaintUnsigned);
          uStack_4 = 0xffffffff;
          uVar7 = FUN_007635b0((int)auStack_a4);
          ExceptionList = pvStack_c;
          return CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
      }
LAB_00764bc4:
      _eh_vector_destructor_iterator_(auStack_c4,8,4,anonymous_namespace_::ParsePaintUnsigned);
    }
    uStack_4 = 0xffffffff;
    uVar2 = FUN_007635b0((int)auStack_a4);
  }
  ExceptionList = pvStack_c;
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
undefined4 __thiscall SP::cSimPlanetLowLOD::CalculateTerraformForces(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint3 extraout_var;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  uVar8 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  local_20 = 1;
  ExceptionList = &local_c;
  FUN_0093aa70(param_2,&local_20,1,0);
  local_20 = uVar8;
  FUN_0093aa70(param_2,&local_20,1,0);
  iVar9 = 0;
  if (0 < (int)uVar8) {
    do {
      cVar4 = FUN_0071e390(param_2,*(int *)(*(int *)(param_1 + 0x18) + iVar9 * 4));
      if (cVar4 == '\0') {
        ExceptionList = local_c;
        return (uint)extraout_var << 8;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar8);
  }
  uVar5 = 0;
  local_20 = 0;
  if (0 < (int)uVar8) {
    do {
      iVar9 = *(int *)(*(int *)(param_1 + 0x18) + local_20 * 4);
      iVar6 = FUN_0071ddc0(iVar9,0x15,0,6,8);
      if (-1 < iVar6) {
        iVar9 = *(int *)(iVar9 + 8);
        iVar6 = iVar6 * 0x20;
        piVar1 = *(int **)(iVar6 + 0x1c + iVar9);
        uVar2 = *(undefined4 *)(iVar6 + 0x10 + iVar9);
        uVar3 = *(undefined4 *)(iVar6 + 0x14 + iVar9);
        local_14 = *(undefined2 *)(iVar6 + 0x18 + iVar9);
        local_12 = *(undefined2 *)(iVar6 + iVar9 + 0x1a);
        local_1c = uVar2;
        local_18 = uVar3;
        local_10 = piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)();
        }
        local_4 = 0;
        piVar7 = (int *)SP::cBuildingCityHall::Write();
        (**(code **)(*piVar7 + 0x44))(uVar2,uVar3,param_2,param_1 + 8);
        local_4 = 0xffffffff;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      uVar5 = local_20 + 1;
      local_20 = uVar5;
    } while ((int)uVar5 < (int)uVar8);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(uVar5 >> 8),1);
}

// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
void __fastcall __thiscall SP::cSimPlanetLowLOD::CalculateTerraformForces(int param_1)

{
  SP::cSimPlanetLowLOD::DebugDraw((uint *)(param_1 + 0x2c),*(int **)(param_1 + 0x28),*(int **)(param_1 + 0x14));
  return;
}

// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
void __fastcall __thiscall SP::cSimPlanetLowLOD::CalculateTerraformForces(int param_1)

{
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 0x1c))();
  pvVar1 = (void *)*piVar2;
  uVar3 = FUN_00764580(piVar2);
  if ((char)uVar3 == '\0') {
    return;
  }
  uVar3 = eastl::ListBase_SP::cCubeMapIndex_eastl::allocator_::_ListBase_SP::cCubeMapIndex_eastl::allocator(pvVar1);
  if ((char)uVar3 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x14))();
  }
  *(void **)(*(int *)(param_1 + 0x30) + 0x18) = pvVar1;
  *(undefined1 *)(param_1 + 0x334) = 1;
  return;
}

// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
// [PDB] SP::cSimPlanetLowLOD::CalculateTerraformForces - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall cSPVector2 (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, const cSPVector2 *)
void __fastcall __thiscall SP::cSimPlanetLowLOD::CalculateTerraformForces(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00764df0((int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28),
                       *(int *)(param_1 + 0x14));
  if ((char)uVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  return;
}

// [PDB] SP::cSimPlanetLowLOD::StepBullseyePhysics - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, unsigned int)
// [PDB] SP::cSimPlanetLowLOD::StepBullseyePhysics - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, unsigned int)
undefined4 * __fastcall __thiscall SP::cSimPlanetLowLOD::StepBullseyePhysics(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212e52;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  local_4 = 0;
  *param_1 = &PTR_EA::Audio::Eapd::gatom_click;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Graphics",0);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_0068eff0(puVar1);
  }
  param_1[2] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    LOCK();
    puVar1[1] = puVar1[1] + 1;
    UNLOCK();
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cSimPlanetLowLOD::StepBullseyePhysics - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, unsigned int)
// [PDB] SP::cSimPlanetLowLOD::StepBullseyePhysics - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanetRecord *, unsigned int)
void __fastcall __thiscall SP::cSimPlanetLowLOD::StepBullseyePhysics(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212e68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::gatom_click;
  puVar3 = (undefined4 *)param_1[2];
  local_4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
  }
  *param_1 = &PTR_FUN_013effb8;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSimPlanetLowLOD::SlotsMatchCubeSim - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSimPlanetLowLOD *; void)
// [PDB] SP::cSimPlanetLowLOD::SlotsMatchCubeSim - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSimPlanetLowLOD *; void)
int __thiscall SP::cSimPlanetLowLOD::SlotsMatchCubeSim(uint *param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  char extraout_AL;
  char extraout_AL_00;
  char extraout_AL_01;
  bool bVar5;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  uint3 extraout_var_02;
  uint3 extraout_var_03;
  uint3 extraout_var_04;
  uint uVar6;
  uint3 extraout_var_05;
  uint3 extraout_var_06;
  uint3 extraout_var_07;
  uint3 extraout_var_08;
  uint3 uVar7;
  uint local_4;
  
  piVar3 = param_2;
  puVar2 = param_1;
  cVar4 = FUN_0093a780(param_2,param_1,1,1);
  if ((cVar4 == '\0') || (1 < *puVar2)) {
    return (uint)extraout_var << 8;
  }
  cVar4 = FUN_0093a780(piVar3,puVar2 + 1,1,1);
  uVar7 = extraout_var_00;
  if (cVar4 != '\0') {
    cVar4 = FUN_0093a780(piVar3,puVar2 + 2,1,1);
    uVar7 = extraout_var_01;
    if (cVar4 != '\0') {
      puVar1 = puVar2 + 3;
      FUN_00692740(piVar3,puVar1,1);
      uVar7 = extraout_var_02;
      if (extraout_AL != '\0') {
        FUN_00692740(piVar3,puVar2 + 4,1);
        uVar7 = extraout_var_03;
        if (extraout_AL_00 != '\0') {
          FUN_00692740(piVar3,puVar2 + 5,1);
          uVar7 = extraout_var_04;
          if (extraout_AL_01 != '\0') {
            if (*puVar2 == 0) {
              *(undefined1 *)(puVar2 + 6) = 0;
              puVar2[7] = 1;
            }
            else {
              uVar6 = puVar2[4] >> 0xc;
              *(byte *)(puVar2 + 6) = (byte)uVar6 & 1;
              puVar2[7] = (-(uint)((uVar6 & 1) != 0) & 5) + 1;
            }
            bVar5 = FUN_0093a890(piVar3,4,*puVar1);
            uVar7 = extraout_var_05;
            if (bVar5) {
              FUN_00765a10(puVar2 + 8,*puVar1);
              uVar6 = FUN_00765a10(puVar2 + 0x1e,puVar2[7] * puVar2[3]);
              local_4 = 0;
              if (puVar2[3] != 0) {
                do {
                  cVar4 = FUN_0093a780(piVar3,(uint *)&param_1,1,1);
                  uVar7 = extraout_var_06;
                  if (cVar4 == '\0') goto LAB_00767159;
                  FUN_005965b0(puVar2 + 8,&param_1);
                  uVar6 = 0;
                  if (puVar2[7] != 0) {
                    do {
                      bVar5 = FUN_0093a890(piVar3,(int)param_1,1);
                      uVar7 = extraout_var_07;
                      if (!bVar5) goto LAB_00767159;
                      param_2 = (int *)SP::cMeshSimplifier::Simplify((uint)param_1,"Graphics",0);
                      FUN_00766910(puVar2 + 0x1e,&param_2);
                      bVar5 = FUN_0093a6c0(piVar3,param_2,(int)param_1);
                      uVar7 = extraout_var_08;
                      if (!bVar5) goto LAB_00767159;
                      uVar6 = uVar6 + 1;
                    } while (uVar6 < puVar2[7]);
                  }
                  uVar6 = local_4 + 1;
                  local_4 = uVar6;
                } while (uVar6 < puVar2[3]);
              }
              return CONCAT31((int3)(uVar6 >> 8),1);
            }
          }
        }
      }
    }
  }
LAB_00767159:
  return (uint)uVar7 << 8;
}

// [PDB] SP::cSimPlanetLowLOD::SlotsMatchCubeSim - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSimPlanetLowLOD *; void)
// [PDB] SP::cSimPlanetLowLOD::SlotsMatchCubeSim - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSimPlanetLowLOD *; void)
uint __thiscall SP::cSimPlanetLowLOD::SlotsMatchCubeSim(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_dc [8];
  undefined1 *local_bc;
  undefined1 *local_b8;
  undefined1 **local_b4;
  undefined1 *local_ac;
  undefined1 local_a4 [64];
  undefined1 *local_64;
  undefined1 *local_60;
  void **local_5c;
  undefined1 *local_54;
  undefined1 local_4c [64];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212feb;
  local_c = ExceptionList;
  local_bc = local_a4;
  local_64 = local_4c;
  local_b4 = &local_64;
  local_5c = &local_c;
  local_4 = 0;
  ExceptionList = &local_c;
  local_b8 = local_bc;
  local_ac = local_bc;
  local_60 = local_64;
  local_54 = local_64;
  uVar1 = SP::cSimPlanetLowLOD::SlotsMatchCubeSim(local_dc,param_1);
  if (((char)uVar1 != '\0') &&
     (uVar1 = FUN_00764320((uint)local_dc,param_1,param_2), (char)uVar1 != '\0')) {
    *(undefined4 *)(param_2 + 8) = *param_3;
    *(undefined4 *)(param_2 + 0xc) = param_3[1];
    *(undefined4 *)(param_2 + 0x10) = param_3[2];
    uVar1 = FUN_00765ac0((int)local_dc);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar2 = FUN_00765ac0((int)local_dc);
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cSimPlanetLowLOD::UpdateFlora - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall int (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, SP::cSPFilterResults *)
// [PDB] SP::cSimPlanetLowLOD::UpdateFlora - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall int (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, SP::cSPFilterResults *)
void __fastcall __thiscall SP::cSimPlanetLowLOD::UpdateFlora(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x34];
  if (iVar1 != 0) {
    if (iVar1 == 5) {
      FUN_007642c0((int)param_1);
      param_1[0x34] = 0;
      return;
    }
    eastl::vector_SP::cCubeSimIt_eastl::sp_vector_allocator_::DoInsertValue(param_1,iVar1);
    param_1[0x34] = 0;
  }
  return;
}

// [PDB] SP::cSimPlanetLowLOD::UpdateFlora - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall int (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, SP::cSPFilterResults *)
// [PDB] SP::cSimPlanetLowLOD::UpdateFlora - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall int (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, SP::cSPFilterResults *)
int * __thiscall __thiscall SP::cSimPlanetLowLOD::UpdateFlora(void *this,uint param_1)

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
  *(int *)((int)this + 8) = (int)this + 0x98;
  local_4 = 0;
  FUN_00767760(this,param_1);
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cSimPlanetLowLOD::UpdateFauna - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall int (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, SP::cSPFilterResults *)
// [PDB] SP::cSimPlanetLowLOD::UpdateFauna - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall int (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, SP::cSPFilterResults *)
int __fastcall __thiscall SP::cSimPlanetLowLOD::UpdateFauna(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 8);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// [PDB] SP::cSimPlanetLowLOD::UpdateFauna - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall int (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, SP::cSPFilterResults *)
// [PDB] SP::cSimPlanetLowLOD::UpdateFauna - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall int (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, SP::cSPFilterResults *)
void __fastcall __thiscall SP::cSimPlanetLowLOD::UpdateFauna(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012131a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140e144;
  param_1[1] = &PTR_LAB_0140e140;
  iVar1 = param_1[0x67];
  local_4 = 7;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cSPCommParser::IsResponseAvailable(param_1 + 0x41);
  local_4._0_1_ = 6;
  if ((int *)param_1[0x40] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40] + 4))();
  }
  iVar1 = param_1[0x3f];
  local_4._0_1_ = 5;
  if (iVar1 != 0) {
    if (iVar1 == 5) {
      FUN_007642c0((int)(param_1 + 0xb));
    }
    else {
      eastl::vector_SP::cCubeSimIt_eastl::sp_vector_allocator_::DoInsertValue(param_1 + 0xb,iVar1);
    }
    param_1[0x3f] = 0;
  }
  local_4._0_1_ = 4;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 8))();
  }
  local_4._0_1_ = 3;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  local_4._0_1_ = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cSimPlanetLowLOD::SetSimPlantAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
// [PDB] SP::cSimPlanetLowLOD::SetSimPlantAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
void __fastcall __thiscall SP::cSimPlanetLowLOD::SetSimPlantAt(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x2c);
  piVar1 = *(int **)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x14);
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
  bVar3 = FUN_00769310(piVar1,iVar2,piVar4,uVar5);
  if (bVar3) {
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  return;
}

// [PDB] SP::cSimPlanetLowLOD::SetSimPlantAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
// [PDB] SP::cSimPlanetLowLOD::SetSimPlantAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
bool __thiscall SP::cSimPlanetLowLOD::SetSimPlantAt(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint unaff_EBX;
  int unaff_retaddr;
  
  piVar1 = param_1;
  iVar5 = (**(code **)(*param_1 + 0x30))(&param_1,4);
  if ((iVar5 == 4) && (unaff_EBX - 8 < 2)) {
    SP::cEmpire::HasColonizedStar(unaff_retaddr);
    piVar2 = param_1;
    cVar3 = SP::cCubeSim::GetAt_cSPVector3_eFilterSize_cCubeSimData(piVar1);
    if (cVar3 == '\0') {
      return false;
    }
    bVar4 = FUN_00769310(piVar1,unaff_retaddr,piVar2,unaff_EBX);
    return bVar4;
  }
  return false;
}

// [PDB] SP::cSimPlanetLowLOD::SetSimAnimalAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
// [PDB] SP::cSimPlanetLowLOD::SetSimAnimalAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
void __fastcall __thiscall SP::cSimPlanetLowLOD::SetSimAnimalAt(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x18);
  piVar1 = *(int **)(param_1 + 0x28);
  piVar2 = *(int **)(param_1 + 0x14);
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
  cVar3 = SP::cSimPlanetLowLOD::SetSimPlantAt(piVar1,piVar2,puVar4,uVar5);
  if (cVar3 != '\0') {
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  return;
}

// [PDB] SP::cSimPlanetLowLOD::SetSimAnimalAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
// [PDB] SP::cSimPlanetLowLOD::SetSimAnimalAt - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; const EA::ResourceMan::Key *, const cSPVector3 *, bool8)
uint __fastcall __thiscall SP::cSimPlanetLowLOD::SetSimAnimalAt(int *param_1)

{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *unaff_EBX;
  undefined4 *unaff_retaddr;
  void *local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012146b8;
  pvStack_c = ExceptionList;
  local_10 = (void *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_0068f4d0();
  pvVar1 = local_10;
  if (local_10 != (void *)0x0) {
    local_10 = (void *)0x0;
    SP::CreateCity((int)pvVar1);
  }
  uVar3 = (**(code **)(*piVar2 + 0x10))(&local_10);
  if ((char)uVar3 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    if (unaff_EBX != (undefined4 *)0x0) {
      uVar3 = SP::CreateCity((int)unaff_EBX);
    }
    ExceptionList = local_10;
    return uVar3 & 0xffffff00;
  }
  *unaff_EBX = &LAB_0076a3f0;
  unaff_EBX[1] = param_1;
  unaff_EBX[6] = 1;
  SP::cCity::ExpandWalls(unaff_EBX,param_1);
  uVar4 = SP::cCity::GetSuperweaponTargetPoint((int)unaff_EBX);
  *unaff_retaddr = unaff_EBX;
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// [PDB] SP::cSimPlanetLowLOD::UpdateTerraforming - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, unsigned int)
// [PDB] SP::cSimPlanetLowLOD::UpdateTerraforming - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, unsigned int)
undefined4 __fastcall __thiscall SP::cSimPlanetLowLOD::UpdateTerraforming(int param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012133ee;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))(iVar2,0x1c91267);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))(iVar2,0x3ea7e1b);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))(iVar2,0x1c7f3db);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))(iVar2,0x1c7f90a);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))(iVar2,0x1c7fd85);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))(iVar2,0x202ce02);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))(iVar2,0x1fb2458);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))(iVar2,0x1c91276);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x20))(iVar2,0x1c9127b);
  }
  iVar2 = SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
  uStack_4 = 0;
  if (iVar2 == 0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_007c3f70(iVar2);
  }
  uStack_4 = 0xffffffff;
  *(void **)(param_1 + 100) = pvVar3;
  SP::cTribeInputStrategy::HandleMenuItem(pvVar3,'\0');
  puVar6 = (undefined4 *)(param_1 + 0x14);
  iVar2 = 6;
  do {
    iVar4 = SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
    uStack_4 = 1;
    if (iVar4 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)FUN_007c3f70(iVar4);
    }
    uStack_4 = 0xffffffff;
    *puVar6 = pvVar3;
    SP::cTribeInputStrategy::HandleMenuItem(pvVar3,'\0');
    SP::cTribeInputStrategy::EndSelection((void *)*puVar6,90.0);
    puVar6 = puVar6 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 6;
  puVar6 = (undefined4 *)(param_1 + 0x2c);
  do {
    iVar4 = SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
    uStack_4 = 2;
    if (iVar4 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)FUN_007c3f70(iVar4);
    }
    uStack_4 = 0xffffffff;
    *puVar6 = pvVar3;
    SP::cTribeInputStrategy::HandleMenuItem(pvVar3,'\x01');
    SP::cTribeInputStrategy::EndSelection((void *)*puVar6,90.0);
    FUN_007c4ba0((void *)*puVar6,0x40000000);
    puVar6 = puVar6 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = (int *)FUN_0067dd50();
  (**(code **)(*piVar1 + 0x1c))();
  uVar5 = SP::cBuildingCityHall::Write();
  *(undefined4 *)(param_1 + 0x6c) = uVar5;
  uVar5 = FUN_0067dd40();
  *(undefined4 *)(param_1 + 0x70) = uVar5;
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// [PDB] SP::cSimPlanetLowLOD::UpdateActivePlanet - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, unsigned int)
// [PDB] SP::cSimPlanetLowLOD::UpdateActivePlanet - see headers/SP/cSimPlanetLowLOD.h
// [PDB] authentic signature: thiscall void (this: SP::cSimPlanetLowLOD *; SP::cPlanet *, unsigned int)
void __thiscall __thiscall SP::cSimPlanetLowLOD::UpdateActivePlanet(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)((int)this + 0x19) = *(undefined1 *)((int)param_1 + 0x19);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  return;
}

