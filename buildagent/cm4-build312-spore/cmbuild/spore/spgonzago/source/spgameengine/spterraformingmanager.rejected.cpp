// [PDB] SP::cTerraformingManager::RemoveTreesInCircle - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; const cSPVector3 *, float)
// [PDB] SP::cTerraformingManager::RemoveTreesInCircle - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; const cSPVector3 *, float)
undefined4 * __fastcall __thiscall SP::cTerraformingManager::RemoveTreesInCircle(undefined4 *param_1)

{
  code *pcVar1;
  
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_013ffea8;
  param_1[1] = &PTR_pfnAPC_010829f0_013ffe9c;
  param_1[2] = &PTR_LAB_013ffe94;
  param_1[3] = &PTR_LAB_013ffe84;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  FUN_00996cc0(param_1 + 8,&LAB_00623f40);
  param_1[0x23] = &DAT_01667bad;
  param_1[0x21] = &_Src_01667bac;
  param_1[0x22] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  pcVar1 = *(code **)param_1[8];
  param_1[0x2a] = 0;
  (*pcVar1)();
  return param_1;
}

// [PDB] SP::cTerraformingManager::RemoveTreesInCircle - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; const cSPVector3 *, float)
// [PDB] SP::cTerraformingManager::RemoveTreesInCircle - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; const cSPVector3 *, float)
void __fastcall __thiscall SP::cTerraformingManager::RemoveTreesInCircle(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_013ffea8;
  param_1[1] = &PTR_pfnAPC_010829f0_013ffe9c;
  param_1[2] = &PTR_LAB_013ffe94;
  param_1[3] = &PTR_LAB_013ffe84;
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  iVar1 = param_1[0x21];
  if ((1 < param_1[0x23] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::PICK_UP_OBJECT_Activate(param_1 + 8);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cTerraformingManager::RemoveAnimalsInRadius - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; const cSPVector3 *, float)
// [PDB] SP::cTerraformingManager::RemoveAnimalsInRadius - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; const cSPVector3 *, float)
undefined4 __cdecl __thiscall SP::cTerraformingManager::RemoveAnimalsInRadius(short *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int local_20;
  int local_1c;
  int local_18;
  int local_10 [2];
  int local_8;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  cSPBoundingBox::Transform(&local_20,param_1);
  iVar2 = FUN_00608340(&local_20,(short *)PTR_u__user__0152658c,0);
  iVar1 = local_20;
  if (iVar2 != -1) {
    iVar2 = FUN_0041dfc0(&local_20,0x2f,0xffffffff);
    if ((iVar2 != -1) && (iVar2 + 1U < (uint)(local_1c - iVar1 >> 1))) {
      puVar3 = FUN_0065bce0(local_10,&local_20,iVar2 + 1U,0xffffffff);
      if (puVar3 != param_2) {
        FUN_00423650(param_2,(void *)*puVar3,(undefined2 *)puVar3[1]);
      }
      if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
        local_10[0] = SP::cMeshSimplifier::Simplify(local_10[0]);
      }
      if ((2 < (int)(local_18 - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
        local_10[0] = SP::cMeshSimplifier::Simplify(iVar1);
      }
      return CONCAT31((int3)((uint)local_10[0] >> 8),1);
    }
  }
  uVar4 = local_18 - iVar1 & 0xfffffffe;
  if ((2 < (int)uVar4) && (iVar1 != 0)) {
    uVar4 = SP::cMeshSimplifier::Simplify(iVar1);
  }
  return uVar4 & 0xffffff00;
}

// [PDB] SP::cTerraformingManager::CouldPlacePlant - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTerraformingManager *; const EA::ResourceMan::Key *, SP::eSpeciesBracket, SP::cPlanetRecord *, bool8 *)
// [PDB] SP::cTerraformingManager::CouldPlacePlant - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTerraformingManager *; const EA::ResourceMan::Key *, SP::eSpeciesBracket, SP::cPlanetRecord *, bool8 *)
void __cdecl __thiscall SP::cTerraformingManager::CouldPlacePlant(void *param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  
  if (param_1 != (void *)0x0) {
    if (param_3 != '\0') {
      piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0xc),0x590e400,'\x01');
      *(int **)((int)param_1 + 0x14) = piVar1;
      (**(code **)(*piVar1 + 0x50))(*(undefined4 *)((int)param_1 + 0x40));
      (**(code **)(**(int **)((int)param_1 + 0x14) + 0x104))(param_1);
      piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0xc),0x590d548,'\x01');
      *(int **)((int)param_1 + 0x1c) = piVar1;
      (**(code **)(*piVar1 + 0x104))(param_1);
      piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x1c) + 0xa8))();
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xef3c47cf);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x14))(*(undefined4 *)((int)param_1 + 0x2c));
        }
      }
      piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0xc),0x591c8d8,'\x01');
      *(int **)((int)param_1 + 0x20) = piVar1;
      (**(code **)(*piVar1 + 0x104))(param_1);
      piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0xc),0x590c7f0,'\x01');
      *(int **)((int)param_1 + 0x24) = piVar1;
      (**(code **)(*piVar1 + 0x104))(param_1);
      piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0xc),0x590c890,'\x01');
      *(int **)((int)param_1 + 0x28) = piVar1;
      (**(code **)(*piVar1 + 0x104))(param_1);
      piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0xc),0x591c790,'\x01');
      *(int **)((int)param_1 + 0x18) = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x50))(*(undefined4 *)((int)param_1 + 0x40));
      }
      eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cTerraformingManager::cClearInfo_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cTerraformingManager::cClearInfo_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(param_1,*(int *)((int)param_1 + 0x30));
      return;
    }
    if ((*(int **)((int)param_1 + 0x14) != (int *)0x0) && (*(int *)((int)param_1 + 0x44) != 0)) {
      *(undefined4 *)((int)param_1 + 0x44) = 0;
      (**(code **)(**(int **)((int)param_1 + 0x14) + 0x104))(param_1);
    }
    *(undefined4 *)((int)param_1 + 0x14) = 0;
    *(undefined4 *)((int)param_1 + 0x1c) = 0;
    *(undefined4 *)((int)param_1 + 0x20) = 0;
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    *(undefined4 *)((int)param_1 + 0x28) = 0;
  }
  return;
}

// [PDB] SP::cTerraformingManager::CouldPlaceAnimal - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTerraformingManager *; const EA::ResourceMan::Key *, bool8, bool8, SP::cPlanetRecord *, bool8 *)
// [PDB] SP::cTerraformingManager::CouldPlaceAnimal - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTerraformingManager *; const EA::ResourceMan::Key *, bool8, bool8, SP::cPlanetRecord *, bool8 *)
void __fastcall __thiscall SP::cTerraformingManager::CouldPlaceAnimal(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 4;
  uVar3 = *(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 2;
  uVar1 = uVar2 / uVar3;
  *(uint *)(param_1 + 0xa8) = uVar1;
  if (uVar1 * uVar3 - uVar2 != 0) {
    *(uint *)(param_1 + 0xa8) = uVar1 + 1;
  }
  FUN_0065cc50(param_1);
  return;
}

// [PDB] SP::cTerraformingManager::SetPlanetTerraformScore - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; SP::cPlanet *, float, float)
// [PDB] SP::cTerraformingManager::SetPlanetTerraformScore - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; SP::cPlanet *, float, float)
void __fastcall __thiscall SP::cTerraformingManager::SetPlanetTerraformScore(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x90) != '\0') {
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = *(int **)(param_1 + 0x88);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    SP::cThumbnailManager::Shutdown((void *)(param_1 + 0xb0),*(int **)(param_1 + 0xb0),*(int **)(param_1 + 0xb4));
    FUN_00997140(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0x90) = 0;
  }
  return;
}

// [PDB] SP::cTerraformingManager::CheckForBannedContent - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; SP::cPlanet *)
// [PDB] SP::cTerraformingManager::CheckForBannedContent - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; SP::cPlanet *)
void __fastcall __thiscall SP::cTerraformingManager::CheckForBannedContent(void *param_1)

{
  undefined4 *puVar1;
  undefined4 local_10 [3];
  int *local_4;
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[3] = 0;
    }
  }
  else {
    local_4 = (int *)0x0;
    FUN_0065df30(param_1,puVar1,local_10);
    if (local_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0065e712. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*local_4 + 4))();
      return;
    }
  }
  return;
}

// [PDB] SP::cTerraformingManager::CheckForBannedContent - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; SP::cPlanet *)
// [PDB] SP::cTerraformingManager::CheckForBannedContent - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; SP::cPlanet *)
void __fastcall __thiscall SP::cTerraformingManager::CheckForBannedContent(void *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  FUN_0065ded0((int *)((int)param_1 + 0xc4),*(undefined4 **)((int)param_1 + 0xc4),
               *(undefined4 **)((int)param_1 + 200));
  FUN_005687d0(*(int *)((int)param_1 + 0xdc),*(uint *)((int)param_1 + 0xe0));
  *(undefined4 *)((int)param_1 + 0xe4) = 0;
  FUN_005687d0(*(int *)((int)param_1 + 0xfc),*(uint *)((int)param_1 + 0x100));
  *(undefined4 *)((int)param_1 + 0x104) = 0;
  FUN_005687d0(*(int *)((int)param_1 + 0x11c),*(uint *)((int)param_1 + 0x120));
  *(undefined4 *)((int)param_1 + 0x124) = 0;
  piVar1 = *(int **)((int)param_1 + 0xb4);
  for (piVar4 = *(int **)((int)param_1 + 0xb0); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    FUN_0065d050(*piVar4);
  }
  *(undefined4 *)((int)param_1 + 0xac) = 0xffffffff;
  FUN_0065d4e0(param_1,0);
  *(undefined4 *)((int)param_1 + 0xa4) = 0;
  piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x80) + 0xf0))(0x58b5d5b,1);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xcf428691), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x60))(&DAT_013ec468,0);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
    (**(code **)(*piVar1 + 0x7c))(2,1);
  }
  piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x80) + 0xf0))(0x58b5d76,1);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xcf428691), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x60))(&DAT_013ec468,0);
  }
  *(undefined4 *)((int)param_1 + 0x8c) = 0;
  *(undefined1 *)((int)param_1 + 0x149) = 0;
  *(undefined1 *)((int)param_1 + 0x14a) = 0;
  uVar3 = *(int *)((int)param_1 + 200) - *(int *)((int)param_1 + 0xc4) >> 4;
  uVar5 = *(int *)((int)param_1 + 0xb4) - *(int *)((int)param_1 + 0xb0) >> 2;
  uVar2 = uVar3 / uVar5;
  *(uint *)((int)param_1 + 0xa8) = uVar2;
  if (uVar2 * uVar5 - uVar3 != 0) {
    *(uint *)((int)param_1 + 0xa8) = uVar2 + 1;
  }
  FUN_0065cc50((int)param_1);
  FUN_0065cb90((int)param_1);
  FUN_0065cae0((int)param_1);
  return;
}

// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
undefined4 * __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"Editor",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    piVar1 = (int *)param_1[3];
    puVar2[3] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  puVar2[4] = 0;
  return puVar2;
}

// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
void __fastcall __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  void *pvVar7;
  bool bVar8;
  float10 fVar9;
  float fVar10;
  undefined **ppuVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int *local_8c;
  undefined **ppuStack_84;
  undefined **ppuStack_80;
  undefined **ppuStack_7c;
  undefined **ppuStack_78;
  int *piStack_74;
  
  piVar5 = *(int **)(param_1 + 0xa4);
  local_8c = (int *)(param_1 + 0xa0);
  if (piVar5 != local_8c) {
    do {
      piVar1 = (int *)piVar5[5];
      if ((char)piVar5[6] == '\0') {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x7c))(0x10,1);
          iVar2 = FUN_00401030();
          if (iVar2 == 0) {
            pvVar7 = (void *)0x0;
          }
          else {
            iVar2 = FUN_00401030();
            pvVar7 = *(void **)(iVar2 + 0x14);
          }
          if (pvVar7 == (void *)0x0) {
            FUN_00808210((int *)piVar5[5],0x37800000);
            FUN_00804fc0((int *)piVar5[5],0.0);
          }
          else {
            SP::cCityInputStrategy::HandleMessage(pvVar7,piVar5[5],-1);
            piVar1 = (int *)piVar5[5];
            iVar14 = 0;
            iVar2 = 1;
            ppuVar11 = (undefined **)0x3f000000;
            piVar13 = piVar1;
            fVar9 = FUN_00805080();
            puVar4 = SP::cCityInputStrategy::Init(&ppuStack_80,piVar1,0x37800000,(float)fVar9,ppuVar11,iVar2);
            FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
            ppuStack_80 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
            ppuStack_78 = &PTR_FUN_013f63fc;
            if (piStack_74 != (int *)0x0) {
              (**(code **)(*piStack_74 + 4))();
            }
            piVar1 = (int *)piVar5[5];
            iVar14 = 2;
            iVar2 = 0;
            ppuVar11 = (undefined **)0x3f000000;
            piVar13 = piVar1;
            fVar9 = FUN_00805080();
            puVar4 = SP::cCityInputStrategy::Init(&ppuStack_80,piVar1,0,(float)fVar9,ppuVar11,iVar2);
            FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
            ppuStack_80 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
            ppuStack_78 = &PTR_FUN_013f63fc;
            if (piStack_74 != (int *)0x0) {
              (**(code **)(*piStack_74 + 4))();
            }
          }
        }
      }
      else if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
        if (piVar1 != (int *)0x0) {
          bVar8 = *(char *)((int)piVar5 + 0x19) == '\0';
          pcVar6 = *(code **)(*piVar1 + 0x28);
          if (bVar8) {
            uVar12 = 4;
          }
          else {
            (*pcVar6)(4,1);
            pcVar6 = *(code **)(*piVar1 + 0x28);
            uVar12 = 0x20;
          }
          (*pcVar6)(uVar12,!bVar8);
        }
        fVar10 = (float)piVar5[10] + (float)piVar5[8];
        local_8c = (int *)((float)piVar5[9] + (float)piVar5[7]);
        iVar2 = FUN_00401030();
        if (iVar2 == 0) {
          pvVar7 = (void *)0x0;
        }
        else {
          iVar2 = FUN_00401030();
          pvVar7 = *(void **)(iVar2 + 0x14);
        }
        if (pvVar7 == (void *)0x0) {
          FUN_00808210((int *)piVar5[5],0x3f800000);
          FUN_00804fc0((int *)piVar5[5],1.0);
          (**(code **)(*(int *)piVar5[5] + 100))(local_8c,fVar10);
        }
        else {
          SP::cCityInputStrategy::HandleMessage(pvVar7,piVar5[5],-1);
          uVar3 = (**(code **)(*(int *)piVar5[5] + 0x28))();
          if ((uVar3 & 0x10) == 0) {
            piVar1 = (int *)piVar5[5];
            iVar14 = 1;
            iVar2 = 3;
            ppuVar11 = (undefined **)0x3f000000;
            fVar9 = FUN_00805080();
            puVar4 = SP::cCityInputStrategy::Init(&ppuStack_84,(int *)piVar5[5],(int)local_8c,(int)fVar10,
                                  (float)fVar9,ppuVar11,iVar2);
            FUN_007f8d10(pvVar7,(int)puVar4,piVar1,iVar14);
            ppuStack_84 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
            ppuStack_7c = &PTR_FUN_013f63fc;
            if (ppuStack_78 != (undefined **)0x0) {
              (**(code **)(*ppuStack_78 + 4))();
            }
          }
          else {
            (**(code **)(*(int *)piVar5[5] + 100))(local_8c,fVar10);
          }
          piVar1 = (int *)piVar5[5];
          iVar14 = 0;
          iVar2 = 2;
          ppuVar11 = (undefined **)0x3f000000;
          piVar13 = piVar1;
          fVar9 = FUN_00805080();
          puVar4 = SP::cCityInputStrategy::Init(&ppuStack_84,piVar1,0x3f800000,(float)fVar9,ppuVar11,iVar2);
          FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
          ppuStack_84 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
          ppuStack_7c = &PTR_FUN_013f63fc;
          if (ppuStack_78 != (undefined **)0x0) {
            (**(code **)(*ppuStack_78 + 4))();
          }
          piVar1 = (int *)piVar5[5];
          iVar14 = 2;
          iVar2 = 0;
          ppuVar11 = (undefined **)0x3f000000;
          piVar13 = piVar1;
          fVar9 = FUN_00805080();
          puVar4 = SP::cCityInputStrategy::Init(&ppuStack_84,piVar1,0xff,(float)fVar9,ppuVar11,iVar2);
          FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
          ppuStack_84 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
          ppuStack_7c = &PTR_FUN_013f63fc;
          if (ppuStack_78 != (undefined **)0x0) {
            (**(code **)(*ppuStack_78 + 4))();
            (**(code **)(*(int *)piVar5[5] + 0x7c))(0x10,0);
            goto LAB_0066009e;
          }
        }
        (**(code **)(*(int *)piVar5[5] + 0x7c))(0x10,0);
      }
LAB_0066009e:
      piVar5 = FUN_00921580(piVar5);
    } while (piVar5 != local_8c);
  }
  return;
}

// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
undefined4 * __thiscall __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(void *this,undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)*param_2;
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  *(char *)((int)this + 8) = (char)param_2[1];
  *(undefined1 *)((int)this + 9) = *(undefined1 *)((int)param_2 + 5);
  *(int *)((int)this + 0xc) = param_2[2];
  *(int *)((int)this + 0x10) = param_2[3];
  *(int *)((int)this + 0x14) = param_2[4];
  *(int *)((int)this + 0x18) = param_2[5];
  *(int *)((int)this + 0x1c) = param_2[6];
  *(int *)((int)this + 0x20) = param_2[7];
  return this;
}

// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
int __cdecl __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = (param_2 - param_1) / 0xc;
  if (0 < iVar4) {
    do {
      iVar3 = iVar4 >> 1;
      uVar2 = *(uint *)(param_1 + iVar3 * 0xc);
      iVar1 = param_1 + iVar3 * 0xc;
      bVar5 = uVar2 < *param_3;
      if ((uVar2 == *param_3) &&
         (bVar5 = *(uint *)(iVar1 + 8) < param_3[2], *(uint *)(iVar1 + 8) == param_3[2])) {
        bVar5 = *(uint *)(iVar1 + 4) < param_3[1];
      }
      if (bVar5) {
        param_1 = iVar1 + 0xc;
        iVar3 = iVar4 + (-1 - iVar3);
      }
      iVar4 = iVar3;
    } while (0 < iVar3);
  }
  return param_1;
}

// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
undefined4 * __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 0xc,"Editor",0);
  }
  FUN_00512050(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
int __cdecl __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x20);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x34;
    param_3 = param_3 + 0x34;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
void __thiscall __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(void *this,undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  char local_8 [4];
  uint local_4;
  
  uVar1 = param_2[2];
  uVar2 = *param_2;
  uVar7 = (uVar2 ^ uVar1) % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar3 + uVar7 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar6 = SP::cTerraformingManager::RefreshPlantMaskMap(param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar2 ^ uVar1) % local_4;
        SP::cTerraformingManager::RefreshPlantMaskMap(this,local_4);
      }
      iVar3 = uVar7 * 4;
      puVar6[4] = *(undefined4 *)(iVar3 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar3 + *(int *)((int)this + 4)) = puVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = puVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar3;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar3 + uVar7 * 4;
  return;
}

// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
undefined4 __cdecl __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(int param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  bool bVar2;
  
  puVar1 = (uint *)SP::cTerraformingManager::RefreshPlantMaskMap(param_1,(int)param_2,param_3);
  if (puVar1 != param_2) {
    bVar2 = *param_3 < *puVar1;
    if ((*param_3 == *puVar1) && (bVar2 = param_3[2] < puVar1[2], param_3[2] == puVar1[2])) {
      bVar2 = param_3[1] < puVar1[1];
    }
    if (!bVar2) {
      return 1;
    }
  }
  return 0;
}

// [PDB] SP::cTerraformingManager::RecheckRequirementsAndRemoveColonies - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall int (this: SP::cTerraformingManager *; SP::cPlanet *)
// [PDB] SP::cTerraformingManager::RecheckRequirementsAndRemoveColonies - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall int (this: SP::cTerraformingManager *; SP::cPlanet *)
int * __cdecl __thiscall SP::cTerraformingManager::RecheckRequirementsAndRemoveColonies(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xd) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_2 + 1);
      FUN_006606a0(puVar1 + 2,param_2 + 2);
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_2 + 7);
      FUN_006606a0(puVar1 + 8,param_2 + 8);
    }
    *param_1 = *param_1 + 0x34;
  }
  return param_1;
}

// [PDB] SP::cTerraformingManager::RecheckRequirementsAndRemoveColonies - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall int (this: SP::cTerraformingManager *; SP::cPlanet *)
// [PDB] SP::cTerraformingManager::RecheckRequirementsAndRemoveColonies - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall int (this: SP::cTerraformingManager *; SP::cPlanet *)
undefined4 * __cdecl __thiscall SP::cTerraformingManager::RecheckRequirementsAndRemoveColonies(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
      FUN_006606a0(param_3 + 2,param_1 + 2);
      *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
      FUN_006606a0(param_3 + 8,param_1 + 8);
    }
    param_1 = param_1 + 0xd;
    param_3 = param_3 + 0xd;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cTerraformingManager::InitForGameMode - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; SP::eGameMode)
// [PDB] SP::cTerraformingManager::InitForGameMode - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; SP::eGameMode)
undefined4 * __cdecl __thiscall SP::cTerraformingManager::InitForGameMode(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
    FUN_006609a0(param_3 + 2,param_1 + 2);
    *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
    FUN_006609a0(param_3 + 8,param_1 + 8);
    param_1 = param_1 + 0xd;
    param_3 = param_3 + 0xd;
  } while (param_1 != param_2);
  return param_3;
}

