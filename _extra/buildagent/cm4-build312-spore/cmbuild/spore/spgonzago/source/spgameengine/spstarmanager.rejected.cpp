// [PDB] SP::cToolObjectData::IsRare - see headers/SP/cToolObjectData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cToolObjectData *; void)
// [PDB] SP::cToolObjectData::IsRare - see headers/SP/cToolObjectData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cToolObjectData *; void)
undefined4 * __thiscall __thiscall SP::cToolObjectData::IsRare(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013fe308;
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)((int)this + 0x3c));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cEmpire::IsPlayerControlled - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cEmpire *; void)
// [PDB] SP::cEmpire::IsPlayerControlled - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cEmpire *; void)
int * __thiscall __thiscall SP::cEmpire::IsPlayerControlled(void *this,uint *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint local_14 [5];
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_14[0] = *param_1;
  local_14[2] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_14[1] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList(this,&param_1,piVar4,local_14);
  return (int *)(param_1 + 5);
}

// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений SP::cStarManagerCommand (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __fastcall __thiscall SP::cStarManagerCommand::_scalar_deleting_destructor(int param_1)

{
  FUN_006330b0(param_1,*(uint *)(param_1 + 0x1c));
  return;
}

// [PDB] SP::cStarManager::StarRecordCoords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const cSPVector3 *, int *, int *)
// [PDB] SP::cStarManager::StarRecordCoords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const cSPVector3 *, int *, int *)
void __fastcall __thiscall SP::cStarManager::StarRecordCoords(void *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *unaff_ESI;
  float local_c [3];
  
  piVar1 = (int *)FUN_00634e40(*(void **)((int)param_1 + 0x24),0x3ffb8cc);
  if (piVar1 != (int *)0x0) {
    if (((uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2) <=
         *(uint *)((int)param_1 + 0x1c)) ||
       (iVar3 = *(int *)(*(int *)((int)param_1 + 4) + *(uint *)((int)param_1 + 0x1c) * 4),
       iVar3 == 0)) {
      local_c[0] = 0.0;
      local_c[1] = 0.0;
      local_c[2] = 0.0;
      FUN_00807bb0(piVar1,local_c,0);
      return;
    }
    if (*(char *)(iVar3 + 0x39) == '\0') {
      FUN_00633ac0(param_1,(int *)(iVar3 + 0x10),*(int *)(iVar3 + 0x1c),5,piVar1,1);
    }
    else {
      piVar2 = (int *)FUN_0067dd60();
      iVar3 = (**(code **)(*piVar2 + 0x20))
                        (*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8),0);
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x68))(iVar3);
      piVar2 = eastl::operator_eastl::pair_unsigned_int_const_SP::EmpireStarData_eastl::pair_unsigned_int_const_SP::EmpireStarData_eastl::pair_unsigned_int_const_SP::EmpireStarData(iVar3);
      FUN_00b5f950(&stack0xffffffe0,piVar2);
      FUN_008068d0(piVar1,(int)unaff_ESI,0xffffffff);
      if (unaff_ESI != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00633f45. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*unaff_ESI + 4))();
        return;
      }
    }
  }
  return;
}

// [PDB] SP::cStarManager::GetStarIfActivated - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cStar * (this: SP::cStarManager *; SP::cStarRecord *)
// [PDB] SP::cStarManager::GetStarIfActivated - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cStar * (this: SP::cStarManager *; SP::cStarRecord *)
void __thiscall __thiscall SP::cStarManager::GetStarIfActivated(void *this,int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  (**(code **)(*piVar1 + 0x3c))();
  SP::cCastingManager::ShouldActivate(param_2,&DAT_013ef064);
  return;
}

// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::FlushPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
int * __thiscall __thiscall SP::cStarManager::FlushPlanetRecords(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 0x10))();
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x10) + 4))();
    }
  }
  return this;
}

// [PDB] SP::cStarManager::FlushPlanetRecordsToDisc - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::FlushPlanetRecordsToDisc - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
undefined4 * __thiscall SP::cStarManager::FlushPlanetRecordsToDisc(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 << 4,"Editor",0);
  }
  SP::cCityGameTuning::Init(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::CommitPlanetRecords(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 << 4,"Editor",0);
    }
    eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 4;
  }
  return;
}

// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::CommitPlanetRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
undefined4 * __thiscall __thiscall SP::cStarManager::CommitPlanetRecords(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00642970(this,param_1[1] - *param_1 >> 4);
  SP::cCityGameTuning::Init(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
undefined4 * __thiscall __thiscall SP::cStarManager::PickPlantSpecies(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      cSPBoundingBox::Transform(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = FUN_00921580(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        cSPBoundingBox::Transform(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      cSPBoundingBox::Transform(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00579bd0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}

// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
undefined4 * __thiscall __thiscall SP::cStarManager::PickPlantSpecies(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  undefined4 local_8 [2];
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      bVar4 = (uint)piVar2[4] < *param_3;
      if ((piVar2[4] == *param_3) && (bVar4 = (uint)piVar2[6] < param_3[2], piVar2[6] == param_3[2])
         ) {
        bVar4 = (uint)piVar2[5] < param_3[1];
      }
      if (bVar4) {
        SP::cStarManager::FlushPlanetRecordsToDisc(this,param_1,piVar2,param_3,'\0');
        return param_1;
      }
    }
    FUN_00642b00(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = FUN_00921580(param_2);
  uVar1 = *param_3;
  bVar4 = (uint)param_2[4] < uVar1;
  if ((param_2[4] == uVar1) && (bVar4 = (uint)param_2[6] < param_3[2], param_2[6] == param_3[2])) {
    bVar4 = (uint)param_2[5] < param_3[1];
  }
  if (bVar4) {
    bVar4 = uVar1 < (uint)piVar2[4];
    if ((uVar1 == piVar2[4]) && (bVar4 = param_3[2] < (uint)piVar2[6], param_3[2] == piVar2[6])) {
      bVar4 = param_3[1] < (uint)piVar2[5];
    }
    if (bVar4) {
      if (*param_2 != 0) {
        piVar3 = (int *)FUN_006429d0(param_3);
        FUN_009216a0(piVar3,piVar2,(undefined4 *)((int)this + 4),0);
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
        *param_1 = piVar3;
        return param_1;
      }
      SP::cStarManager::FlushPlanetRecordsToDisc(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00642b00(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}

// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
uint __thiscall __thiscall SP::cStarManager::PickPlantSpecies(void *this,int *param_1,int param_2)

{
  int *this_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *in_EAX;
  uint uVar4;
  uint local_c;
  int local_8;
  int local_4;
  
  if (param_1 == (int *)0x4249453) {
    local_4 = *(int *)(param_2 + 0x10);
    iVar1 = *(int *)(param_2 + 8);
    local_c = *(uint *)(param_2 + 0x18);
    local_8 = iVar1;
    cSPUIMinimapWin::HandleMessage((void *)((int)this + 0xa10),(int *)&param_1,&local_c);
    if (param_1 != (int *)((int)this + 0xa14)) {
      uVar4 = FUN_00643080((void *)((int)this + 0xa10),&param_1,param_1);
      return uVar4 & 0xffffff00;
    }
    this_00 = (int *)((int)this + 0x88);
    in_EAX = param_1;
    for (piVar2 = (int *)*this_00; piVar2 != this_00; piVar2 = (int *)*piVar2) {
      piVar3 = (int *)piVar2[5];
      if ((((piVar3 != (int *)0x0) && (piVar2[2] == local_c)) && (piVar2[3] == iVar1)) &&
         (piVar2[4] == local_4)) {
        (**(code **)(*piVar3 + 0x4c))();
        (**(code **)(*piVar3 + 8))();
        in_EAX = (int *)FUN_006430d0(this_00,(int *)&param_1,piVar2);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
void __thiscall __thiscall SP::cStarManager::PickPlantSpecies(void *this,uint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = param_1;
  cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x48),(int *)&param_1,param_1);
  puVar4 = param_1;
  if (param_1 != (uint *)((int)this + 0x4c)) {
    (**(code **)(*(int *)param_1[7] + 8))();
    *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + -1;
    FUN_00921580((int *)puVar4);
    FUN_00921880((int *)puVar4,(int *)((int)this + 0x4c));
    if (puVar4[7] != 0) {
      (**(code **)(*(int *)(puVar4[7] + 0x10) + 4))();
    }
    SP::cMeshSimplifier::Simplify((int)puVar4);
    return;
  }
  piVar1 = *(int **)((int)this + 0x8c);
  while( true ) {
    if (piVar1 == (int *)((int)this + 0x8c)) {
      puVar4 = *(uint **)((int)this + 0x78);
      puVar3 = *(uint **)((int)this + 0x7c);
      if (puVar4 != puVar3) {
        while (((*puVar4 != *puVar5 || (puVar4[1] != puVar5[1])) || (puVar4[2] != puVar5[2]))) {
          puVar4 = puVar4 + 4;
          if (puVar4 == puVar3) {
            return;
          }
        }
        puVar5 = puVar4 + 4;
        if (puVar5 < puVar3) {
          do {
            *puVar4 = *puVar5;
            puVar4[1] = puVar5[1];
            puVar4[2] = puVar5[2];
            puVar4[3] = puVar5[3];
            puVar5 = puVar5 + 4;
            puVar4 = puVar4 + 4;
          } while (puVar5 != puVar3);
        }
        *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + -0x10;
      }
      return;
    }
    piVar2 = (int *)piVar1[5];
    if (((piVar2 != (int *)0x0) && (piVar1[2] == *puVar5)) &&
       ((piVar1[3] == puVar5[1] && (piVar1[4] == puVar5[2])))) break;
    piVar1 = (int *)*piVar1;
  }
  (**(code **)(*piVar2 + 0x4c))();
  (**(code **)(*piVar2 + 8))();
  piVar1 = *(int **)(*piVar1 + 4);
  *(int *)piVar1[1] = *piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
  if (piVar1[5] != 0) {
    (**(code **)(*(int *)(piVar1[5] + 0x10) + 4))();
  }
  *piVar1 = *(int *)((int)this + 0x94);
  *(int **)((int)this + 0x94) = piVar1;
  return;
}

// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
undefined4 * __fastcall __thiscall SP::cStarManager::PickPlantSpecies(undefined4 *param_1)

{
  int local_4;
  
  local_4 = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(&local_4,(int)(param_1 + 3),0x960,0x18,4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(param_1 + 2,local_4,0x960,0x18,4);
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}

// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
void __thiscall __thiscall SP::cStarManager::PickPlantSpecies(void *this,undefined4 *param_1)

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
    FUN_006431b0(this,puVar1,param_1);
  }
  return;
}

// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickPlantSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, bool8, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
void __thiscall __thiscall SP::cStarManager::PickPlantSpecies(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_00642ec0(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  SP::cEmpire::PickRandomPersonality(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}

// [PDB] SP::cStarManager::PickAnimalSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickAnimalSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
uint * __thiscall __thiscall SP::cStarManager::PickAnimalSpecies(void *this,uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  uint local_10;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  FUN_00c7f560(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    bVar3 = *puVar1 < param_1[4];
    if ((*puVar1 == param_1[4]) && (bVar3 = puVar1[2] < param_1[6], puVar1[2] == param_1[6])) {
      bVar3 = puVar1[1] < param_1[5];
    }
    if (!bVar3) goto LAB_00643b41;
  }
  local_10 = *puVar1;
  local_c = puVar1[1];
  local_8 = puVar1[2];
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  SP::cStarManager::PickPlantSpecies(this,&param_1,(int *)puVar2,&local_10);
LAB_00643b41:
  return param_1 + 7;
}

// [PDB] SP::cStarManager::PickAnimalSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickAnimalSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
void __thiscall __thiscall SP::cStarManager::PickAnimalSpecies(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *local_14;
  uint local_10;
  
  uVar2 = param_1;
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1)) {
    if (param_1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 << 4,"Editor",0);
    }
    eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar3);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar2 * 4;
    *(undefined4 **)((int)this + 4) = puVar3 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 4)) {
    SP::cStarManager::PickPlantSpecies(this,param_1);
  }
  FUN_00642970(&local_14,*(int *)((int)this + 4) - *(int *)this >> 4);
  SP::cCityGameTuning::Init(&param_1,*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_14);
  local_10 = param_1;
  FUN_00643120(this,(int *)&local_14);
  if ((local_14 != (undefined4 *)0x0) && (local_14[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)local_14);
  }
  return;
}

// [PDB] SP::cStarManager::PickAnimalSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickAnimalSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
void __fastcall __thiscall SP::cStarManager::PickAnimalSpecies(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013ff768;
  param_1[1] = &PTR_LAB_013ff760;
  param_1[2] = &PTR_LAB_013ff750;
  SP::cStarManager::CommitPlanetRecords((undefined4 *)param_1[0x288]);
  SP::cStarManager::CommitPlanetRecords(param_1 + 0x23);
  iVar1 = param_1[0x1e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  piVar2 = (int *)param_1[0x19];
  if (piVar2 != (int *)0x0) {
    param_1[0x19] = 0;
    FUN_00571db0(piVar2,param_1[0x1a],param_1[0x1b],param_1[0x1c],param_1[0x1d]);
  }
  SP::cStarManager::CommitPlanetRecords((undefined4 *)param_1[0x15]);
  FUN_009a9600((undefined4 *)param_1[0xe]);
  FUN_009a9600((undefined4 *)param_1[7]);
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cStarManager::PickAnimalSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickAnimalSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
undefined4 * __thiscall __thiscall SP::cStarManager::PickAnimalSpecies(void *this,byte param_1)

{
  SP::cStarManager::PickAnimalSpecies(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cStarManager::PickAnimalSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::PickAnimalSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *, int, int, int, int, eastl::vector<EA::ResourceMan::Key,eastl::sp_vector_allocator> *)
void __fastcall __thiscall SP::cStarManager::PickAnimalSpecies(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 100);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 100) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x68),*(int *)(param_1 + 0x6c),
                 *(uint *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74));
  }
  FUN_009a9600(*(undefined4 **)(param_1 + 0x1c));
  iVar1 = param_1 + 0x14;
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)iVar1 = iVar1;
  FUN_009a9600(*(undefined4 **)(param_1 + 0x38));
  iVar1 = param_1 + 0x30;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(int *)(param_1 + 0x34) = iVar1;
  *(int *)iVar1 = iVar1;
  FUN_00643940(param_1);
  return;
}

// [PDB] SP::cStarManager::ShutdownAllSolarSystems - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::ShutdownAllSolarSystems - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __cdecl __thiscall SP::cStarManager::ShutdownAllSolarSystems(char param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool local_13;
  bool local_11;
  int local_8;
  int local_4;
  
  if (param_2 != (undefined4 *)0x0) {
    local_8 = DAT_015da78c;
    local_4 = DAT_015da790;
    bVar3 = param_1 != '\0';
    iVar6 = DAT_015da788;
    iVar7 = DAT_015da784;
    if (bVar3) {
      local_8 = DAT_015da7cc;
      local_4 = DAT_015da7d0;
      iVar6 = DAT_015da7c8;
      iVar7 = DAT_015da7c4;
    }
    local_11 = !bVar3;
    local_13 = !bVar3;
    iVar1 = *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118);
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x9c,"Editor",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = SP::Havok::UpdateObstacles(puVar4);
    }
    piVar5[9] = iVar7;
    piVar5[10] = iVar6;
    piVar5[0xb] = local_8;
    *(bool *)(piVar5 + 0xd) = local_13;
    piVar5[0xc] = local_4;
    *(bool *)((int)piVar5 + 0x3d) = bVar3;
    *(char *)((int)piVar5 + 0x6d) = param_1;
    *(bool *)((int)piVar5 + 0x6f) = local_11;
    pcVar2 = *(code **)(*piVar5 + 4);
    *(undefined1 *)((int)piVar5 + 0x36) = 1;
    *(undefined1 *)((int)piVar5 + 0x37) = 1;
    *(undefined1 *)(piVar5 + 0xe) = 1;
    *(bool *)((int)piVar5 + 0x3a) = iVar1 == 0 && param_1 == '\0';
    *(undefined1 *)(piVar5 + 0x19) = 1;
    (*pcVar2)();
    *param_2 = piVar5;
  }
  return;
}

// [PDB] SP::cStarManager::StartNewGame - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const SP::cGameInfo *)
// [PDB] SP::cStarManager::StartNewGame - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const SP::cGameInfo *)
void __fastcall __thiscall SP::cStarManager::StartNewGame(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uStack_10 = (uint)(uint3)uStack_10;
  if (*(int *)(param_1 + 0x22c) == 0) {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x14))(0x12a93f05,(int)&uStack_10 + 3);
    puVar2 = &DAT_01525864;
  }
  else {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x14))(0x12a93f05,(int)&uStack_10 + 3);
    puVar2 = &DAT_0152587c;
  }
  uStack_10 = puVar2[2];
  FUN_00809db0(param_1 + 4,(undefined4 *)&stack0xffffffe8);
  *(undefined4 *)(param_1 + 0x230) = 1;
  return;
}

// [PDB] SP::cStarManager::StartNewGame - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const SP::cGameInfo *)
// [PDB] SP::cStarManager::StartNewGame - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const SP::cGameInfo *)
void __fastcall __thiscall SP::cStarManager::StartNewGame(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 4;
  }
  FUN_00809db0(iVar1,(undefined4 *)&DAT_015258ac);
  *(undefined4 *)(param_1 + 0x230) = 6;
  return;
}

// [PDB] SP::cStarManager::StartNewGame - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const SP::cGameInfo *)
// [PDB] SP::cStarManager::StartNewGame - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const SP::cGameInfo *)
int __fastcall __thiscall SP::cStarManager::StartNewGame(int param_1)

{
  return param_1 + 0xcc;
}

// [PDB] SP::cStarManager::StartNewGame - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const SP::cGameInfo *)
// [PDB] SP::cStarManager::StartNewGame - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const SP::cGameInfo *)
void __fastcall __thiscall SP::cStarManager::StartNewGame(undefined4 *param_1)

{
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}

// [PDB] SP::cStarManager::StartNewGame - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const SP::cGameInfo *)
// [PDB] SP::cStarManager::StartNewGame - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; const SP::cGameInfo *)
void __fastcall __thiscall SP::cStarManager::StartNewGame(undefined4 *param_1)

{
  *param_1 = 0x578c04fa;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = &LAB_00ad0e52;
  param_1[0xd] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}

// [PDB] SP::cStarManager::ReviseTerraformingForBarren - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *)
// [PDB] SP::cStarManager::ReviseTerraformingForBarren - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *)
void __thiscall __thiscall SP::cStarManager::ReviseTerraformingForBarren(void *this,char param_1,int param_2)

{
  void *this_00;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  cVar1 = (**(code **)(*piVar2 + 0x24))();
  if (*(int **)((int)this + 100) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))(0x561e0a8,1);
    if (piVar2 != (int *)0x0) {
      if ((cVar1 == '\0') || (param_1 == '\0')) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*piVar2 + 0x7c))(1,uVar3);
    }
  }
  this_00 = *(void **)((int)this + 0xc4);
  if (this_00 != (void *)0x0) {
    if ((param_1 != '\0') && (cVar1 == '\0')) {
      FUN_0065d9f0(this_00,1);
      if (param_2 != 0) {
        FUN_0065ef30(*(void **)((int)this + 0xc4),param_2,'\0');
        return;
      }
      SP::cTerraformingManager::CheckForBannedContent(*(void **)((int)this + 0xc4));
      return;
    }
    FUN_0065d9f0(this_00,0);
  }
  return;
}

// [PDB] SP::cStarManager::ReviseTerraformingForBarren - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *)
// [PDB] SP::cStarManager::ReviseTerraformingForBarren - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *)
undefined4 __fastcall __thiscall SP::cStarManager::ReviseTerraformingForBarren(int param_1)

{
  uint uVar1;
  
  if (*(int **)(param_1 + 0x98) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x98) + 0x28))();
    if ((uVar1 & 1) != 0) {
      return 1;
    }
  }
  return 0;
}

// [PDB] SP::cStarManager::ReviseTerraformingForBarren - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *)
// [PDB] SP::cStarManager::ReviseTerraformingForBarren - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *)
undefined4 __fastcall __thiscall SP::cStarManager::ReviseTerraformingForBarren(int param_1)

{
  uint uVar1;
  
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0x28))();
    if ((uVar1 & 1) != 0) {
      return 1;
    }
  }
  return 0;
}

// [PDB] SP::cStarManager::ReviseTerraformingForBarren - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *)
// [PDB] SP::cStarManager::ReviseTerraformingForBarren - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *)
undefined4 __fastcall __thiscall SP::cStarManager::ReviseTerraformingForBarren(int param_1)

{
  if (((*(char *)(param_1 + 0x1c) != '\0') && (*(int *)(param_1 + 0x158) == 0)) &&
     (*(int *)(param_1 + 0x230) == 0)) {
    return 1;
  }
  return 0;
}

// [PDB] SP::cStarManager::ReviseTerraformingForBarren - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *)
// [PDB] SP::cStarManager::ReviseTerraformingForBarren - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *)
void __thiscall __thiscall SP::cStarManager::ReviseTerraformingForBarren(void *this,char param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x80);
  if ((piVar1 != (int *)0x0) && (*(int *)((int)this + 0x5c) != 0)) {
    if (param_1 != '\0') {
      (**(code **)(*piVar1 + 0x7c))(1,1);
      (**(code **)(**(int **)((int)this + 0x80) + 0x7c))(0x40,1);
      (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))(*(undefined4 *)((int)this + 0x80));
      *(undefined1 *)((int)this + 0x1f) = 1;
      return;
    }
    (**(code **)(*piVar1 + 0x7c))(1,*(undefined1 *)((int)this + 0x1c));
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))(0x40,0);
    if (*(int *)((int)this + 100) != 0) {
      (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))(*(int *)((int)this + 100));
    }
    *(undefined1 *)((int)this + 0x1f) = 0;
  }
  return;
}

// [PDB] SP::cStarManager::InitSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
// [PDB] SP::cStarManager::InitSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
void __fastcall __thiscall SP::cStarManager::InitSpecies(int *param_1)

{
  if (param_1[1] != 0) {
    (**(code **)(*(int *)(param_1[1] + 0x10) + 4))();
  }
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00644fe0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))();
    return;
  }
  return;
}

// [PDB] SP::cStarManager::InitSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
// [PDB] SP::cStarManager::InitSpecies - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *)
void __fastcall __thiscall SP::cStarManager::InitSpecies(undefined4 *param_1)

{
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}

// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
int * __cdecl __thiscall SP::cPlanetRecord::Read(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar2 = (undefined4 *)param_2[3];
      puVar1[3] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      iVar3 = param_2[4];
      puVar1[4] = iVar3;
      if (iVar3 != 0) {
        (*(code *)**(undefined4 **)(iVar3 + 0x10))();
      }
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}

// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
undefined4 * __cdecl __thiscall SP::cPlanetRecord::Read(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      puVar1 = (undefined4 *)param_1[3];
      param_3[3] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      iVar2 = param_1[4];
      param_3[4] = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 0x10))();
      }
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
int __cdecl __thiscall SP::cPlanetRecord::Read(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int *)(param_1 + 0x10) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + 4))();
    }
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    }
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cPlanetRecord::Read - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetRecord *; SP::cIObjectDatabaseIStream *)
void __cdecl __thiscall SP::cPlanetRecord::Read(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      puVar1 = (undefined4 *)param_3[3];
      param_1[3] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      iVar2 = param_3[4];
      param_1[4] = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 0x10))();
      }
    }
    param_1 = param_1 + 5;
  }
  return;
}

// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
void __thiscall __thiscall SP::cStarManager::CreatePlanet(void *this,uint param_1)

{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 4,"Editor",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}

// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
int * __thiscall __thiscall SP::cStarManager::CreatePlanet(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = SP::cMeshSimplifier::Simplify(iVar1 * 0x14,"Editor",0);
  }
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x14;
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  SP::cPlanetRecord::Read((int *)&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
void __thiscall __thiscall SP::cStarManager::CreatePlanet(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00646030(*(int *)this,(int)puVar1,param_2);
  if (puVar2 != puVar1) {
    bVar3 = *param_2 < *puVar2;
    if ((*param_2 == *puVar2) && (bVar3 = param_2[2] < puVar2[2], param_2[2] == puVar2[2])) {
      bVar3 = param_2[1] < puVar2[1];
    }
    if (!bVar3) {
      *param_1 = puVar2;
      param_1[1] = puVar2 + 5;
      return;
    }
  }
  *param_1 = puVar2;
  param_1[1] = puVar2;
  return;
}

// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
void __thiscall SP::cStarManager::CreatePlanet(uint param_1,uint param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x34) {
    iVar1 = *(int *)(param_1 + 0x20);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}

// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
undefined1 __thiscall __thiscall SP::cStarManager::CreatePlanet(void *this,uint param_1,undefined4 param_2)

{
  uint local_14;
  undefined4 local_10;
  undefined4 local_c [2];
  undefined1 local_4;
  
  local_14 = param_1;
  local_10 = param_2;
  FUN_005d69a0((void *)((int)this + 0x118),local_c,&local_14);
  return local_4;
}

// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
undefined1 __thiscall __thiscall SP::cStarManager::CreatePlanet(void *this,uint param_1,undefined4 param_2)

{
  uint local_14;
  undefined4 local_10;
  undefined4 local_c [2];
  undefined1 local_4;
  
  local_14 = param_1;
  local_10 = param_2;
  FUN_005d69a0((void *)((int)this + 0xf8),local_c,&local_14);
  return local_4;
}

// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
// [PDB] SP::cStarManager::CreatePlanet - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cPlanet * (this: SP::cStarManager *; SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *)
undefined1 __thiscall __thiscall SP::cStarManager::CreatePlanet(void *this,uint param_1,int *param_2)

{
  uint local_14;
  int *local_10;
  undefined4 auStack_c [2];
  undefined1 uStack_4;
  
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)();
  }
  local_14 = param_1;
  local_10 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)();
  }
  FUN_00645f30((void *)((int)this + 0x138),auStack_c,&local_14);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))();
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  return uStack_4;
}

// [PDB] SP::cStarManager::StarsGetVisited - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall int (this: SP::cStarManager *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::StarsGetVisited - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall int (this: SP::cStarManager *; eastl::vector<EA::AutoRefCount<SP::cStarRecord>,eastl::sp_vector_allocator> *)
void __fastcall __thiscall SP::cStarManager::StarsGetVisited(uint *param_1)

{
  uint uVar1;
  
  SP::cStarManager::CreatePlanet(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  return;
}

// [PDB] SP::cStarManager::SwapToTestDB - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; bool8)
// [PDB] SP::cStarManager::SwapToTestDB - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; bool8)
undefined4 * __thiscall __thiscall SP::cStarManager::SwapToTestDB(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00646140(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00645ff0((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// [PDB] SP::cStarManager::SwapToTestDB - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; bool8)
// [PDB] SP::cStarManager::SwapToTestDB - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; bool8)
void __thiscall __thiscall SP::cStarManager::SwapToTestDB(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_14 [3];
  int *local_8;
  int local_4;
  
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 0x14,"Editor",0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined4 **)this;
    param_1 = SP::cPlanetRecord::Read(puVar1,param_1,puVar5);
    SP::cPlanetRecord::Read((int)puVar1,(int)puVar3,(int)puVar5);
    SP::cPlanetRecord::Read(param_1,uVar4,param_3);
    puVar1 = param_1 + uVar4 * 5;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = SP::cPlanetRecord::Read(puVar3,param_1,puVar1);
    SP::cPlanetRecord::Read((int)puVar3,(int)param_1,(int)puVar1);
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar5 + param_2 * 5;
  }
  else if (param_2 != 0) {
    FUN_00645390(local_14,param_3);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x14;
    if (uVar4 < uVar6) {
      SP::cPlanetRecord::Read((int *)&param_3,puVar5 + uVar4 * -5,puVar5,(int)puVar5);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x14;
      FUN_006461d0((int)param_1,(int)(puVar5 + uVar4 * -5),puVar5);
      FUN_006460b0(puVar1,puVar1 + uVar4 * 5,local_14);
    }
    else {
      SP::cPlanetRecord::Read(puVar5,uVar4 - uVar6,local_14);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x14;
      SP::cPlanetRecord::Read((int *)&param_1,param_1,puVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x14;
      FUN_006460b0(puVar1,puVar5,local_14);
    }
    if (local_4 != 0) {
      (**(code **)(*(int *)(local_4 + 0x10) + 4))();
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
      return;
    }
  }
  return;
}

// [PDB] SP::cStarManager::ActivateAllPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::ActivateAllPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::ActivateAllPlanets(void *this,uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  uint *puVar4;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar4 = puVar1;
  if (param_1 != puVar1) {
    bVar3 = *param_2 < *param_1;
    if ((*param_2 == *param_1) && (bVar3 = param_2[2] < param_1[2], param_2[2] == param_1[2])) {
      bVar3 = param_2[1] < param_1[1];
    }
    if (bVar3) {
      puVar2 = *(uint **)this;
      puVar4 = param_1;
    }
  }
  puVar2 = (uint *)FUN_00646030((int)puVar2,(int)puVar4,param_2);
  if (puVar2 != puVar1) {
    bVar3 = *param_2 < *puVar2;
    if ((*param_2 == *puVar2) && (bVar3 = param_2[2] < puVar2[2], param_2[2] == puVar2[2])) {
      bVar3 = param_2[1] < puVar2[1];
    }
    if (!bVar3) {
      return;
    }
  }
  FUN_00648b40(this,puVar2,param_2);
  return;
}

// [PDB] SP::cStarManager::ActivateAllPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::ActivateAllPlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarManager *; void)
uint * __thiscall __thiscall SP::cStarManager::ActivateAllPlanets(void *this,uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  uint local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  int local_4;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00646030(*(int *)this,(int)puVar1,param_1);
  if (puVar2 != puVar1) {
    bVar4 = *param_1 < *puVar2;
    if ((*param_1 == *puVar2) && (bVar4 = param_1[2] < puVar2[2], param_1[2] == puVar2[2])) {
      bVar4 = param_1[1] < puVar2[1];
    }
    if (!bVar4) {
      return puVar2 + 3;
    }
  }
  local_10 = param_1[1];
  local_14 = *param_1;
  local_c = param_1[2];
  local_8 = (int *)0x0;
  local_4 = 0;
  iVar3 = SP::cStarManager::ActivateAllPlanets(this,puVar2,&local_14);
  if (local_4 != 0) {
    (**(code **)(*(int *)(local_4 + 0x10) + 4))();
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return (uint *)(iVar3 + 0xc);
}

// [PDB] SP::cStarManager::GenerateOrbits - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cStarRecord *)
// [PDB] SP::cStarManager::GenerateOrbits - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cStarRecord *)
void __thiscall __thiscall SP::cStarManager::GenerateOrbits(void *this,int *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  char cStack_8;
  char cStack_4;
  
  piVar4 = *(int **)((int)this + 0x5c);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x5c) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  *(char *)((int)this + 0x29) = param_2;
  if (param_2 == '\0') {
    FUN_006470b0((int)this);
    FUN_00645010((int)this);
  }
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"UI/cSPUIAssetGrid/Animator",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = SP::cCityInputStrategy::Init(puVar1);
  }
  *(undefined4 *)((int)this + 0x14) = uVar2;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar4 = *(int **)((int)this + 0x18);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x18) = 0;
    (**(code **)(*piVar4 + 4))();
  }
  (**(code **)(*piVar3 + 0x2c))(0xb55619c2,0x851d4139,(undefined4 *)((int)this + 0x18));
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Sporepedia",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar1);
  }
  piVar3 = *(int **)((int)this + 0x58);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
    *(int **)((int)this + 0x58) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x58),(int *)&stack0xffffffe8,'\0',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x58),*(int **)((int)this + 0x5c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x58),FUN_00649340,this);
  FUN_00649340(this,*(undefined4 *)((int)this + 0x58),'\x01');
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  *(void **)((int)this + 0x184) = this;
  *(undefined4 *)((int)this + 400) = 0;
  *(int **)((int)this + 0x180) = piVar4;
  if (cStack_4 == '\0') {
    *(undefined4 **)((int)this + 0x188) = &DAT_013ff890;
    *(undefined4 *)((int)this + 0x18c) = 0x1d;
    if (piVar4 != (int *)0x0) {
      uVar5 = 0;
      do {
        (**(code **)(*piVar4 + 0x24))(this,*(undefined4 *)((int)&DAT_013ff890 + uVar5));
        uVar5 = uVar5 + 4;
      } while (uVar5 < 0x74);
    }
  }
  else {
    *(undefined4 **)((int)this + 0x188) = &DAT_013ff904;
    *(undefined4 *)((int)this + 0x18c) = 3;
    if (piVar4 != (int *)0x0) {
      uVar5 = 0;
      do {
        (**(code **)(*piVar4 + 0x24))(this,*(undefined4 *)((int)&DAT_013ff904 + uVar5));
        uVar5 = uVar5 + 4;
      } while (uVar5 < 0xc);
    }
  }
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x78,"Sporepedia",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_005ccbb0(puVar1);
  }
  piVar3 = DAT_015ee298;
  if (piVar4 != DAT_015ee298) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
    DAT_015ee298 = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  piVar4 = (int *)FUN_0067de40();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x20))();
  (**(code **)(*piVar4 + 0x1c))(DAT_015ee298);
  if (((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (cStack_8 == '\0')) &&
     (piVar4 = FUN_008105b0(*(void **)((int)this + 0x58),0x447060a,'\x01'), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x7c))(2,0);
    (**(code **)(*piVar4 + 0x7c))(1,0);
  }
  return;
}

// [PDB] SP::cStarManager::GenerateOrbits - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cStarRecord *)
// [PDB] SP::cStarManager::GenerateOrbits - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cStarRecord *)
void __fastcall __thiscall SP::cStarManager::GenerateOrbits(void *param_1)

{
  int *piVar1;
  
  FUN_00648d90(param_1,0);
  SP::GetPlayerRelationshipValueForUI(*(int *)((int)param_1 + 0xfc),*(uint *)((int)param_1 + 0x100));
  *(undefined4 *)((int)param_1 + 0x104) = 0;
  SP::GetPlayerRelationshipValueForUI(*(int *)((int)param_1 + 0x11c),*(uint *)((int)param_1 + 0x120));
  *(undefined4 *)((int)param_1 + 0x124) = 0;
  FUN_00961d60(*(int *)((int)param_1 + 0x13c),*(uint *)((int)param_1 + 0x140));
  *(undefined4 *)((int)param_1 + 0x144) = 0;
  if (*(int **)((int)param_1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa4) + 0x20))();
    piVar1 = *(int **)((int)param_1 + 0xa4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xa4) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int *)((int)param_1 + 0x21c) != 0) {
    FUN_0065b1b0(*(int *)((int)param_1 + 0x21c));
    piVar1 = *(int **)((int)param_1 + 0x21c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x21c) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int *)((int)param_1 + 0x220) != 0) {
    FUN_0065b1b0(*(int *)((int)param_1 + 0x220));
    piVar1 = *(int **)((int)param_1 + 0x220);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x220) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int *)((int)param_1 + 0xc4) != 0) {
    eastl::rbtree_int_int_eastl::less_int_eastl::allocator_eastl::use_self_int_0_1_::DoInsertValueImpl(*(int *)((int)param_1 + 0xc4));
    piVar1 = *(int **)((int)param_1 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xc4) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  if (*(void **)((int)param_1 + 0x58) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)((int)param_1 + 0x58),'\x01');
    piVar1 = *(int **)((int)param_1 + 0x58);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x58) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  if (*(undefined4 **)((int)param_1 + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)param_1 + 0x14))(1);
    *(undefined4 *)((int)param_1 + 0x14) = 0;
  }
  piVar1 = *(int **)((int)param_1 + 0x1bc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x1bc) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)((int)param_1 + 0x180);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x180) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x184),*(int *)((int)param_1 + 0x188),
                 *(uint *)((int)param_1 + 0x18c),*(undefined4 *)((int)param_1 + 400));
  }
  if (DAT_015ee298 != (int *)0x0) {
    piVar1 = (int *)FUN_0067de40();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x20))();
    (**(code **)(*piVar1 + 0x20))(DAT_015ee298);
    piVar1 = DAT_015ee298;
    if (DAT_015ee298 != (int *)0x0) {
      DAT_015ee298 = (int *)0x0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x218);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x218) = 0;
                    // WARNING: Could not recover jumptable at 0x0064a3f3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))();
    return;
  }
  return;
}

// [PDB] SP::cStarManager::GetStarRecord - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cStarRecord * (this: SP::cStarManager *; const wchar_t *)
// [PDB] SP::cStarManager::GetStarRecord - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall SP::cStarRecord * (this: SP::cStarManager *; const wchar_t *)
void __fastcall __thiscall SP::cStarManager::GetStarRecord(void *param_1)

{
  int iVar1;
  char local_4;
  
  if (*(char *)((int)param_1 + 0x1c) == '\0') {
    return;
  }
  if (*(char *)((int)param_1 + 0x25) == '\0') {
    return;
  }
  if ((*(char *)((int)param_1 + 0x29) == '\0') &&
     (iVar1 = FUN_00401040(), *(char *)(iVar1 + 0x1c) != '\0')) {
    return;
  }
  if ((*(int *)((int)param_1 + 0xbc) != 0) &&
     (((*(char *)((int)param_1 + 0x234) != '\0' || (*(char *)((int)param_1 + 0x1c8) != '\0')) &&
      (*(int *)((int)param_1 + 0xbc) != 0)))) {
    return;
  }
  if (*(char *)((int)param_1 + 0x29) != '\0') {
    iVar1 = FUN_00401030();
    local_4 = '\x01';
    if (*(char *)(iVar1 + 0x1c) != '\0') goto LAB_0064ab7c;
  }
  local_4 = '\0';
LAB_0064ab7c:
  FUN_0064a400(param_1,0,'\x01',local_4);
  eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
  return;
}

// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __cdecl __thiscall SP::cStarManager::DumpStarManager(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_48 [4];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_38 = 0;
  local_37 = 0;
  local_36 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_48[0] = param_1;
  local_35 = 1;
  local_24 = 1;
  local_14 = 1;
  local_10 = param_2;
  local_18 = param_3;
  FUN_0064a990(local_48);
  return;
}

// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::DumpStarManager(void *this,undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  int *unaff_EDI;
  bool bVar7;
  uint uVar8;
  uint auStack_30 [2];
  undefined4 local_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined1 local_18 [24];
  
  switch(*(undefined4 *)((int)this + 0x22c)) {
  case 1:
    *(undefined4 *)((int)this + 0x22c) = 0;
    piVar5 = (int *)cSPUIMinimapWin::DoMessage();
    if (piVar5 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar5 + 0x20))();
    }
    FUN_00435ed0(0xe76c9b4f,uVar4);
    if (param_2 == 0x5107b1a) {
      FUN_0064b4b0((void *)((int)this + -4));
      return;
    }
    break;
  case 2:
    *(undefined4 *)((int)this + 0x22c) = 0;
    if (param_2 != 0x5107b1a) {
      return;
    }
    pvVar6 = (void *)((int)this + -4);
    iVar2 = SP::cPlanetRecord::_cPlanetRecord((int)pvVar6);
    if (iVar2 == 0) {
      return;
    }
    piVar5 = (int *)SP::cPlanetRecord::_cPlanetRecord((int)pvVar6);
    puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x40))();
    local_28 = *puVar3;
    uStack_24 = puVar3[1];
    uStack_20 = puVar3[2];
    SP::cStarManager::ReviseTerraformingForBarren(pvVar6,'\x01');
    iVar2 = *(int *)(*(int *)((int)this + 0x15c) + *(int *)((int)this + 0x160) * 4);
    piVar5 = (int *)FUN_00645ed0((void *)((int)this + 0x158),auStack_30,&uStack_24);
    if (*piVar5 != iVar2) {
      puVar3 = (undefined4 *)FUN_00646f40((void *)((int)this + 0x158),&uStack_24);
      cVar1 = (**(code **)(*(int *)*puVar3 + 0xc))(&local_28);
      if (cVar1 != '\0') {
        return;
      }
    }
    iVar2 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    SP::DoCivCommAction(iVar2);
    FUN_00571e80((DWORD *)((int)this + 0x3c));
    piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar5 + 0x14))(0x2ba2010,&local_28,0);
    if (auStack_30[0] < 0x72c49182) {
      if (auStack_30[0] == 0x72c49181) goto LAB_0064bebd;
      if (auStack_30[0] < 0x4178b8e9) {
        if (auStack_30[0] == 0x4178b8e8) goto LAB_0064be24;
        if (auStack_30[0] < 0x2090a11c) {
          if ((auStack_30[0] != 0x2090a11b) && (auStack_30[0] != 0x1a4e0708)) {
            bVar7 = auStack_30[0] == 0x1f2a25b6;
            goto LAB_0064bf29;
          }
        }
        else if (auStack_30[0] != 0x2a5147a9) {
          bVar7 = auStack_30[0] == 0x372e2c04;
          goto LAB_0064be22;
        }
      }
      else {
        if (0x47c10953 < auStack_30[0]) {
          if (auStack_30[0] == 0x4e3f7777) goto LAB_0064bebd;
          bVar7 = auStack_30[0] == 0x65672ade;
LAB_0064be22:
          if (!bVar7) {
            return;
          }
LAB_0064be24:
          if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
            return;
          }
          iVar2 = 1;
          uVar8 = 0x2e3fc8f2;
          pvVar6 = (void *)FUN_00675250();
          FUN_00676e90(pvVar6,uVar8,iVar2);
          return;
        }
        if (auStack_30[0] == 0x47c10953) {
LAB_0064bebd:
          if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
            return;
          }
          iVar2 = 1;
          uVar8 = 0x71c5a637;
          pvVar6 = (void *)FUN_00675250();
          FUN_00676e90(pvVar6,uVar8,iVar2);
          return;
        }
        if (auStack_30[0] != 0x441cd3e6) {
          bVar7 = auStack_30[0] == 0x449c040f;
          goto LAB_0064bf29;
        }
      }
    }
    else if (auStack_30[0] < 0xbc1041e7) {
      if (auStack_30[0] != 0xbc1041e6) {
        if (0x9ad7d4aa < auStack_30[0]) {
          bVar7 = auStack_30[0] == 0x9ea3031a;
          goto LAB_0064be22;
        }
        if (auStack_30[0] != 0x9ad7d4aa) {
          if (0x98e03c0d < auStack_30[0]) {
            if (auStack_30[0] != 0x99e92f05) {
              return;
            }
            goto LAB_0064bebd;
          }
          if ((auStack_30[0] != 0x98e03c0d) && (auStack_30[0] != 0x7d433fad)) {
            bVar7 = auStack_30[0] == 0x8f963dcb;
            goto LAB_0064bf29;
          }
        }
      }
    }
    else {
      if (auStack_30[0] < 0xccc35c47) {
        if (auStack_30[0] == 0xccc35c46) goto LAB_0064be24;
        if (auStack_30[0] == 0xbdd15f3d) goto LAB_0064bebd;
        if (auStack_30[0] == 0xc0b74287) goto LAB_0064bf2f;
        bVar7 = auStack_30[0] == 0xc15695da;
      }
      else {
        if (auStack_30[0] == 0xdfad9f51) goto LAB_0064be24;
        bVar7 = auStack_30[0] == 0xf670aa43;
      }
LAB_0064bf29:
      if (!bVar7) {
        return;
      }
    }
LAB_0064bf2f:
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      iVar2 = 1;
      uVar8 = 0xadda228a;
      pvVar6 = (void *)FUN_00675250();
      FUN_00676e90(pvVar6,uVar8,iVar2);
      return;
    }
    break;
  case 5:
    *(undefined4 *)((int)this + 0x22c) = 0;
    if ((param_2 == 0x5107b1a) && (*(int *)((int)this + 0x224) != 0)) {
      SP::cCollidable::GetCapsulePoints(&local_28,*(char **)(*(int *)((int)this + 0x224) + 0x50));
      FUN_00666a60(local_18,(undefined4 *)0x0);
      piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar5 + 0x14))(0xb3d53f95,local_18,0);
      pvVar6 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      FUN_00610810(pvVar6,unaff_EDI);
LAB_0064c019:
      SP::cStarManager::InitSpecies(&uStack_24);
      anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&stack0xffffffcc);
      return;
    }
    break;
  case 6:
    *(undefined4 *)((int)this + 0x22c) = 0;
    if ((param_2 == 0x5107b1a) && (*(int *)((int)this + 0x224) != 0)) {
      SP::cCollidable::GetCapsulePoints(&local_28,*(char **)(*(int *)((int)this + 0x224) + 0x50));
      FUN_00666a60(local_18,(undefined4 *)0x0);
      piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar5 + 0x14))(0xb3d53f95,local_18,0);
      pvVar6 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      SP::nProcLevelGen::cFormationOperatorLine::Apply3(pvVar6,unaff_EDI);
      goto LAB_0064c019;
    }
    break;
  case 7:
    *(undefined4 *)((int)this + 0x22c) = 0;
    return;
  }
  return;
}

// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::DumpStarManager - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::DumpStarManager(void *this,int param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (*(char *)((int)this + 0x1c) != '\0') {
    if (*(void **)((int)this + 0xc0) != (void *)0x0) {
      eastl::hashtable_iterator_eastl::pair_SP::tPoliticalIDPair_const_SP::tTribeRelationshipData_0_0_::operator(*(void **)((int)this + 0xc0),param_1);
    }
    if (*(void **)((int)this + 0xbc) != (void *)0x0) {
      FUN_00655ed0(*(void **)((int)this + 0xbc),param_1);
    }
    if (*(int **)((int)this + 0x158) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x158) + 0x14))(param_1);
    }
    if (*(int *)((int)this + 200) != 0) {
      pfnAPC_010829f0();
    }
    if (*(int *)((int)this + 0x14) != 0) {
      SP::cCityInputStrategy::HandleMessage(*(int *)((int)this + 0x14));
    }
    if (0.0 < *(float *)((int)this + 0x3c)) {
      fVar1 = (float)param_1;
      if (param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = *(float *)((int)this + 0x3c) - fVar1 * 0.001;
      *(float *)((int)this + 0x3c) = fVar1;
      if ((fVar1 <= 0.0) && (*(int **)((int)this + 0x84) != (int *)0x0)) {
        (**(code **)(**(int **)((int)this + 0x84) + 0x7c))(1,0);
      }
    }
    if (*(char *)((int)this + 0x1c8) != '\0') {
      iVar5 = *(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc);
      iVar6 = iVar5 >> 0x1f;
      uVar7 = 0;
      if (iVar5 / 0x14 + iVar6 != iVar6) {
        iVar6 = 0;
        do {
          piVar4 = *(int **)(*(int *)((int)this + 0xcc) + 0x10 + iVar6);
          if (piVar4 != (int *)0x0) {
            uVar3 = (**(code **)(*piVar4 + 0x40))();
            piVar4 = (int *)FUN_00401010();
            cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar3,1);
            if (cVar2 == '\0') {
              piVar4 = (int *)FUN_00401010();
              cVar2 = (**(code **)(*piVar4 + 0x3c))(uVar3);
              if (cVar2 != '\0') goto LAB_0064c5bf;
            }
          }
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x14;
        } while (uVar7 < (uint)((*(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc)) / 0x14));
      }
      iVar6 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      SP::DoCivCommAction(iVar6);
      if ((*(int **)((int)this + 0x80) != (int *)0x0) && (*(int *)((int)this + 0x5c) != 0)) {
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))(1,*(undefined1 *)((int)this + 0x1c));
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))(0x40,0);
        if (*(int *)((int)this + 100) != 0) {
          (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))(*(int *)((int)this + 100));
        }
        *(undefined1 *)((int)this + 0x1f) = 0;
      }
      *(undefined1 *)((int)this + 0x1c8) = 0;
      FUN_0050f740((undefined4 *)((int)this + 0xe4),*(undefined4 **)((int)this + 0xe4),
                   *(undefined4 **)((int)this + 0xe8));
      SP::cStarManager::DumpStarManager(this);
    }
LAB_0064c5bf:
    iVar6 = 2000;
    if (*(int **)((int)this + 0x18) != (int *)0x0) {
      iVar6 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)((int)this + 0x18),0x91756c5,2000);
    }
    uVar8 = FUN_0093a5e0((uint *)((int)this + 0x40));
    if ((ulonglong)(longlong)iVar6 < uVar8) {
      iVar6 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      SP::DoCivCommAction(iVar6);
      *(uint *)((int)this + 0x40) = 0;
      *(undefined4 *)((int)this + 0x44) = 0;
      *(undefined4 *)((int)this + 0x48) = 0;
      *(undefined4 *)((int)this + 0x4c) = 0;
      *(undefined1 *)((int)this + 0x24e) = 0;
      if ((*(int **)((int)this + 0x80) != (int *)0x0) && (*(int *)((int)this + 0x5c) != 0)) {
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))(1,*(undefined1 *)((int)this + 0x1c));
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))(0x40,0);
        if (*(int *)((int)this + 100) != 0) {
          (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))(*(int *)((int)this + 100));
        }
        *(undefined1 *)((int)this + 0x1f) = 0;
      }
      FUN_00809db0((int)this + 4,(undefined4 *)&DAT_01525840);
    }
  }
  if (((*(int *)((int)this + 0xb8) != 0) &&
      (cVar2 = SP::cStarManager::FlushPlanetRecords(*(int *)((int)this + 0xb8)), cVar2 != '\0')) &&
     (uVar3 = SP::cStarManager::FlushPlanetRecords(*(int *)((int)this + 0xb8)), (char)uVar3 == '\0')) {
    FUN_00644040(*(void **)((int)this + 0xb8),(void *)0x0);
  }
  return;
}

// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::cStarManagerCommand::Execute(int param_1)

{
  SP::cSPUISpace::UpdateStarRollover(param_1 + 0x168);
  return;
}

// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::cStarManagerCommand::Execute(void *this,int param_1,float *param_2)

{
  if (0 < *(int *)((int)this + 0x110)) {
    *param_2 = (float)(int)ROUND((*(float *)((int)this + 0x118) + *(float *)((int)this + 0x104)) *
                                 (float)(param_1 % *(int *)((int)this + 0x110))) +
               *(float *)((int)this + 0x120);
    param_2[1] = (float)(int)ROUND((*(float *)((int)this + 0x11c) + *(float *)((int)this + 0x108)) *
                                   (float)(param_1 / *(int *)((int)this + 0x110))) +
                 *(float *)((int)this + 0x124);
  }
  return;
}

// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
undefined4 __fastcall __thiscall SP::cStarManagerCommand::Execute(float *param_1)

{
  if ((*param_1 != param_1[2]) && (param_1[1] != param_1[3])) {
    return 0;
  }
  return 1;
}

// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cStarManagerCommand::Execute - see headers/SP/cStarManagerCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManagerCommand *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::cStarManagerCommand::Execute(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xfc) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xfc) + 0x10);
    if (iVar1 != 0) {
      FUN_00659340(iVar1);
    }
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  *(undefined1 *)(param_1 + 0x100) = 0;
  return;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
int __thiscall __thiscall SP::cStarManager::GenerateSol(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5;
    if (0 < iVar3) {
      piVar2 = (int *)(*(int *)((int)this + 0xe8) + 0x10);
      do {
        if (*piVar2 == param_1) {
          return iVar1;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 8;
      } while (iVar1 < iVar3);
    }
    iVar1 = -1;
  }
  return iVar1;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
int __thiscall __thiscall SP::cStarManager::GenerateSol(void *this,int param_1)

{
  return param_1 * 0x20 + *(int *)((int)this + 0xe8);
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::GenerateSol(void *this,undefined4 param_1)

{
  if (*(void **)((int)this + 0xe0) != (void *)0x0) {
    SP::cTerraformingManager::RefreshPlantMaskMap(*(void **)((int)this + 0xe0),param_1);
    return;
  }
  return;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::GenerateSol(void *this,undefined4 param_1)

{
  if (*(void **)((int)this + 0xe0) != (void *)0x0) {
    FUN_0065fa80(*(void **)((int)this + 0xe0),param_1);
    return;
  }
  return;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
undefined1 __cdecl __thiscall SP::cStarManager::GenerateSol(int *param_1,undefined4 param_2,undefined1 param_3)

{
  short sVar1;
  char cVar2;
  
  if (param_1 != (int *)0x0) {
    cVar2 = (**(code **)(*param_1 + 0x24))(param_2,&param_1);
    if (cVar2 != '\0') {
      sVar1 = *(short *)((int)param_1 + 0x12);
      if ((sVar1 != 1) && (sVar1 != 0x10)) {
        return DAT_015d9c70;
      }
      if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
        return *(undefined1 *)*param_1;
      }
      return *(undefined1 *)(-(uint)(sVar1 != 0) & (uint)param_1);
    }
  }
  return param_3;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
undefined4 * __thiscall __thiscall SP::cStarManager::GenerateSol(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  iVar1 = param_1[3];
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(iVar1 + 0x10))();
  }
  puVar2 = (undefined4 *)param_1[4];
  *(undefined4 **)((int)this + 0x10) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)((int)this + 0x1d) = *(undefined1 *)((int)param_1 + 0x1d);
  return this;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall SP::cStarManager::GenerateSol(uint param_1,uint param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 0x20) {
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))();
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 4))();
    }
  }
  return;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
undefined4 * __thiscall __thiscall SP::cStarManager::GenerateSol(void *this,undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  iVar1 = param_1[3];
  iVar2 = *(int *)((int)this + 0xc);
  if (iVar1 != iVar2) {
    if (iVar1 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x10))();
    }
    *(int *)((int)this + 0xc) = iVar1;
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 0x10) + 4))();
    }
  }
  piVar3 = (int *)param_1[4];
  piVar4 = *(int **)((int)this + 0x10);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    *(int **)((int)this + 0x10) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)((int)this + 0x1d) = *(undefined1 *)((int)param_1 + 0x1d);
  return this;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
int * __thiscall __thiscall SP::cStarManager::GenerateSol(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 << 5,"Editor",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x20 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __cdecl __thiscall SP::cStarManager::GenerateSol(uint *param_1,uint *param_2,void *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  bool bVar4;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar3 + 8, puVar2 != param_2) {
      local_20 = *puVar2;
      local_1c = puVar2[1];
      local_18 = puVar2[2];
      local_14 = puVar2[3];
      if (local_14 != 0) {
        (*(code *)**(undefined4 **)(local_14 + 0x10))();
      }
      piStack_10 = (int *)puVar2[4];
      if (piStack_10 != (int *)0x0) {
        (**(code **)*piStack_10)();
      }
      uStack_c = puVar2[5];
      uStack_4 = (undefined1)puVar2[7];
      uStack_3 = *(undefined1 *)((int)puVar3 + 0x3d);
      uStack_8 = puVar2[6];
      puVar3 = puVar2;
      while (puVar3 != param_1) {
        puVar1 = puVar3 + -8;
        bVar4 = FUN_0066a830(param_3,&local_20,puVar1);
        if (!bVar4) break;
        SP::cStarManager::GenerateSol(puVar3,puVar1);
        puVar3 = puVar1;
      }
      SP::cStarManager::GenerateSol(puVar3,&local_20);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))();
      }
      puVar3 = puVar2;
      if (local_14 != 0) {
        (**(code **)(*(int *)(local_14 + 0x10) + 4))();
      }
    }
  }
  return;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __cdecl __thiscall SP::cStarManager::GenerateSol(int *param_1,int *param_2,void *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  if (param_1 != param_2) {
    piVar2 = param_1 + 3;
    do {
      local_20 = piVar2[-3];
      local_1c = piVar2[-2];
      local_18 = piVar2[-1];
      piVar3 = piVar2 + -3;
      local_14 = *piVar2;
      if (local_14 != 0) {
        (*(code *)**(undefined4 **)(local_14 + 0x10))();
      }
      piStack_10 = (int *)piVar2[1];
      if (piStack_10 != (int *)0x0) {
        (**(code **)*piStack_10)();
      }
      uStack_3 = *(undefined1 *)((int)piVar2 + 0x11);
      iStack_c = piVar2[2];
      uStack_4 = (undefined1)piVar2[4];
      puVar4 = (uint *)(piVar2 + -0xb);
      iStack_8 = piVar2[3];
      bVar1 = FUN_0066a830(param_3,&local_20,puVar4);
      if (bVar1) {
        do {
          SP::cStarManager::GenerateSol(piVar3,puVar4);
          puVar4 = puVar4 + -8;
          piVar3 = piVar3 + -8;
          bVar1 = FUN_0066a830(param_3,&local_20,puVar4);
        } while (bVar1);
      }
      SP::cStarManager::GenerateSol(piVar3,&local_20);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))();
      }
      if (local_14 != 0) {
        (**(code **)(*(int *)(local_14 + 0x10) + 4))();
      }
      piVar3 = piVar2 + 5;
      piVar2 = piVar2 + 8;
    } while (piVar3 != param_2);
  }
  return;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
int * __cdecl __thiscall SP::cStarManager::GenerateSol(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      iVar2 = param_2[3];
      puVar1[3] = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 0x10))();
      }
      puVar3 = (undefined4 *)param_2[4];
      puVar1[4] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)();
      }
      puVar1[5] = param_2[5];
      puVar1[6] = param_2[6];
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_2 + 7);
      *(undefined1 *)((int)puVar1 + 0x1d) = *(undefined1 *)((int)param_2 + 0x1d);
    }
    *param_1 = *param_1 + 0x20;
  }
  return param_1;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
undefined4 * __cdecl __thiscall SP::cStarManager::GenerateSol(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      iVar1 = param_1[3];
      param_3[3] = iVar1;
      if (iVar1 != 0) {
        (*(code *)**(undefined4 **)(iVar1 + 0x10))();
      }
      puVar2 = (undefined4 *)param_1[4];
      param_3[4] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
      *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
      *(undefined1 *)((int)param_3 + 0x1d) = *(undefined1 *)((int)param_1 + 0x1d);
    }
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
int __cdecl __thiscall SP::cStarManager::GenerateSol(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))();
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 4))();
    }
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void * __cdecl __thiscall SP::cStarManager::GenerateSol(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SP::cStarManager::GenerateSol(param_3,param_1);
    param_1 = param_1 + 8;
    param_3 = (void *)((int)param_3 + 0x20);
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __cdecl __thiscall SP::cStarManager::GenerateSol(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    piVar3 = (int *)(param_1 + 0xc);
    do {
      if (piVar3 != (int *)&DAT_0000000c) {
        piVar3[-3] = *param_3;
        piVar3[-2] = param_3[1];
        piVar3[-1] = param_3[2];
        iVar1 = param_3[3];
        *piVar3 = iVar1;
        if (iVar1 != 0) {
          (*(code *)**(undefined4 **)(iVar1 + 0x10))();
        }
        puVar2 = (undefined4 *)param_3[4];
        piVar3[1] = (int)puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)();
        }
        piVar3[2] = param_3[5];
        piVar3[3] = param_3[6];
        *(char *)(piVar3 + 4) = (char)param_3[7];
        *(undefined1 *)((int)piVar3 + 0x11) = *(undefined1 *)((int)param_3 + 0x1d);
      }
      param_2 = param_2 + -1;
      piVar3 = piVar3 + 8;
    } while (param_2 != 0);
  }
  return;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void * __cdecl __thiscall SP::cStarManager::GenerateSol(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -8;
    param_3 = (void *)((int)param_3 + -0x20);
    SP::cStarManager::GenerateSol(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __cdecl __thiscall SP::cStarManager::GenerateSol(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int in_stack_0000001c;
  int *in_stack_00000020;
  void *in_stack_00000030;
  
  while (param_2 < param_3) {
    iVar3 = param_3 + -1 >> 1;
    puVar1 = (uint *)(iVar3 * 0x20 + param_1);
    bVar2 = FUN_0066a830(in_stack_00000030,puVar1,(uint *)&stack0x00000010);
    if (!bVar2) break;
    SP::cStarManager::GenerateSol((void *)(param_3 * 0x20 + param_1),puVar1);
    param_3 = iVar3;
  }
  SP::cStarManager::GenerateSol((void *)(param_3 * 0x20 + param_1),(undefined4 *)&stack0x00000010);
  if (in_stack_00000020 != (int *)0x0) {
    (**(code **)(*in_stack_00000020 + 4))();
  }
  if (in_stack_0000001c != 0) {
                    // WARNING: Could not recover jumptable at 0x0064fa0e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(in_stack_0000001c + 0x10) + 4))();
    return;
  }
  return;
}

// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateSol - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::GenerateSol(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float local_1c;
  
  local_1c = 6.0;
  uVar3 = 0x96;
  uVar2 = 8;
  iVar1 = FUN_00401030();
  if ((iVar1 != 0) && (iVar1 = FUN_00401030(), *(int *)(iVar1 + 0x18) != 0)) {
    iVar1 = FUN_00401030();
    fVar4 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar1 + 0x18),0xac40f7e5,6.0);
    local_1c = (float)fVar4;
    iVar1 = FUN_00401030();
    uVar3 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar1 + 0x18),0xdfcb730e,0x96);
    iVar1 = FUN_00401030();
    uVar2 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar1 + 0x18),0xdf8c884d,8);
  }
  fVar6 = *(float *)((int)this + 0x180);
  if (*(float *)((int)this + 0x180) <= 0.0) {
    fVar6 = 0.0;
  }
  if (*(float *)((int)this + 0x188) <= fVar6) {
    fVar6 = *(float *)((int)this + 0x188);
  }
  *(float *)((int)this + 0x180) = fVar6;
  if (((*(int *)((int)this + 0x2c) != 0) &&
      (*(int *)((int)this + 0xe8) != *(int *)((int)this + 0xec))) &&
     (fVar6 != *(float *)((int)this + 0x184))) {
    fVar6 = (float)param_1;
    if (param_1 < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    fVar6 = fVar6 * local_1c * 0.001;
    fVar5 = 0.0;
    if (0.0 <= fVar6) {
      fVar5 = fVar6;
    }
    if (1.0 <= fVar5) {
      fVar5 = 1.0;
    }
    fVar6 = *(float *)((int)this + 0x184);
    *(uint *)((int)this + 0x194) = (uint)(fVar6 < *(float *)((int)this + 0x180));
    fVar6 = (*(float *)((int)this + 0x180) - fVar6) * fVar5 + fVar6;
    *(float *)((int)this + 0x184) = fVar6;
    if (*(int *)((int)this + 0x18c) != 0) {
      (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x24))((int)fVar6,1);
    }
    if (*(int *)((int)this + 0x198) == 0) {
      *(undefined4 *)((int)this + 0x198) = 2;
    }
    if (ABS(*(float *)((int)this + 0x184) - *(float *)((int)this + 0x180)) < 0.5) {
      *(float *)((int)this + 0x184) = *(float *)((int)this + 0x180);
    }
  }
  if (*(float *)((int)this + 0x184) == *(float *)((int)this + 0x180)) {
    *(undefined1 *)((int)this + 400) = 0;
  }
  if (*(int *)((int)this + 0x18c) != 0) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x4c))(uVar3);
    (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x54))(uVar2);
  }
  return;
}

// [PDB] SP::cStarManager::ActivatePlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cStarRecord *, eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator> *)
// [PDB] SP::cStarManager::ActivatePlanets - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; SP::cStarRecord *, eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator> *)
void __cdecl __thiscall SP::cStarManager::ActivatePlanets(undefined4 *param_1,int param_2)

{
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  int in_stack_ffffffbc;
  int *in_stack_ffffffc0;
  undefined4 local_20 [3];
  int local_14;
  int *local_10;
  
  SP::cStarManager::GenerateSol(local_20,(undefined4 *)(param_2 + -0x20));
  SP::cStarManager::GenerateSol((undefined4 *)(param_2 + -0x20),param_1);
  SP::cStarManager::GenerateSol(&stack0xffffffb0,local_20);
  FUN_006516a0((int)param_1,0,(param_2 - (int)param_1 >> 5) + -1,0,in_stack_ffffffb0,
               in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,in_stack_ffffffc0);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))();
  }
  if (local_14 != 0) {
                    // WARNING: Could not recover jumptable at 0x00651980. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(local_14 + 0x10) + 4))();
    return;
  }
  return;
}

// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
int * __thiscall __thiscall SP::cStarManager::GenerateStarterStarRecords(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1;
  SP::cStarManager::GenerateSol(this,param_1[1] - *param_1 >> 5);
  SP::cStarManager::GenerateSol((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __cdecl __thiscall SP::cStarManager::GenerateStarterStarRecords(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  iVar2 = param_2 - param_1 >> 5;
  if (1 < iVar2) {
    iVar1 = (iVar2 + -2 >> 1) + 1;
    piVar3 = (int *)(iVar1 * 0x20 + 0xc + param_1);
    do {
      iVar4 = piVar3[-0xb];
      iVar5 = piVar3[-10];
      iVar6 = piVar3[-9];
      iVar7 = piVar3[-8];
      iVar1 = iVar1 + -1;
      if (iVar7 != 0) {
        (*(code *)**(undefined4 **)(iVar7 + 0x10))();
      }
      piVar8 = (int *)piVar3[-7];
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)();
      }
      FUN_006516a0(param_1,iVar1,iVar2,iVar1,iVar4,iVar5,iVar6,iVar7,piVar8);
      piVar3 = piVar3 + -8;
    } while (iVar1 != 0);
  }
  return;
}

// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __cdecl __thiscall SP::cStarManager::GenerateStarterStarRecords(undefined4 *param_1,int param_2)

{
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  int in_stack_ffffffbc;
  int *in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
  undefined1 uVar1;
  undefined4 local_20 [3];
  int local_14;
  int *local_10;
  
  SP::cStarManager::GenerateSol(local_20,(undefined4 *)(param_2 + -0x20));
  uVar1 = 0x73;
  SP::cStarManager::GenerateSol((undefined4 *)(param_2 + -0x20),param_1);
  SP::cStarManager::GenerateSol(&stack0xffffffb0,local_20);
  SP::cStarManager::GenerateStarterStarRecords((int)param_1,0,(param_2 - (int)param_1 >> 5) + -1,0,in_stack_ffffffb0,
               in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,in_stack_ffffffc0,
               in_stack_ffffffc4,in_stack_ffffffc8,uVar1);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))();
  }
  if (local_14 != 0) {
                    // WARNING: Could not recover jumptable at 0x006528c0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(local_14 + 0x10) + 4))();
    return;
  }
  return;
}

// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
undefined4 * __thiscall __thiscall SP::cStarManager::GenerateStarterStarRecords(void *this,byte param_1)

{
  FUN_00651c80(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::GenerateStarterStarRecords(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 << 5,"Editor",0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)this;
    SP::cStarManager::GenerateSol(puVar2,puVar1,puVar4);
    SP::cStarManager::GenerateSol((int)puVar2,(int)puVar1,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 5) * 8;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 8;
  }
  return;
}

// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateStarterStarRecords - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
uint * __thiscall __thiscall SP::cStarManager::GenerateStarterStarRecords(void *this,uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  uint uVar8;
  
  puVar4 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    pvVar7 = *(void **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar8 = (int)puVar2 - (int)puVar1 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)pvVar7 >> 5) < uVar8) {
      iVar5 = SP::cStarManager::ActivatePlanetRecordsForSolarVisit(uVar8,puVar1,puVar2);
      SP::cStarManager::GenerateSol(*(uint *)this,*(uint *)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar3);
      }
      *(uint *)((int)this + 4) = uVar8 * 0x20 + iVar5;
      *(uint *)((int)this + 8) = uVar8 * 0x20 + iVar5;
      *(int *)this = iVar5;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)pvVar7 >> 5;
    if (uVar6 < uVar8) {
      SP::cStarManager::GenerateSol(puVar1,puVar1 + uVar6 * 8,pvVar7);
      SP::cStarManager::GenerateSol((int *)&param_1,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 5) * 0x20 + *puVar4),
                   (undefined4 *)puVar4[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
      return this;
    }
    pvVar7 = SP::cStarManager::GenerateSol(puVar1,puVar2,pvVar7);
    SP::cStarManager::GenerateSol((uint)pvVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
  }
  return this;
}

// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::InitGonzagoSubsystem(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      SP::cStarManager::GenerateSol(puVar1,puVar1 + -8);
    }
    SP::cStarManager::GenerateSol(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x20),
                 *(void **)((int)this + 4));
    SP::cStarManager::GenerateSol(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 5;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00653657;
    }
  }
  local_8 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 << 5,"Editor",0);
LAB_00653657:
  puVar1 = *(undefined4 **)this;
  this_00 = SP::cStarManager::GenerateSol(puVar1,param_1,local_8);
  SP::cStarManager::GenerateSol((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    SP::cStarManager::GenerateSol(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = SP::cStarManager::GenerateSol(param_1,puVar1,this_00 + 8);
  SP::cStarManager::GenerateSol((int)param_1,(int)puVar1,(int)(this_00 + 8));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 8;
  return;
}

// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __cdecl __thiscall SP::cStarManager::InitGonzagoSubsystem(uint *param_1,uint *param_2,int param_3,void *param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  uVar2 = (int)param_2 - (int)param_1;
  do {
    if (((int)(uVar2 & 0xffffffe0) < 0x381) || (param_3 < 1)) {
      if (param_3 == 0) {
        SP::ReadSTLSequenceT_eastl::vector_eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_eastl::sp_vector_allocator(param_1,(uint)param_2,(uint)param_2,param_4);
      }
      return;
    }
    puVar4 = param_1 + (((int)param_2 - (int)param_1 >> 5) - ((int)param_2 - (int)param_1 >> 0x1f)
                       >> 1) * 8;
    puVar3 = param_2 + -8;
    bVar1 = FUN_0066a830(param_4,param_1,puVar4);
    if (bVar1) {
      bVar1 = FUN_0066a830(param_4,puVar4,puVar3);
      puVar5 = puVar4;
      if ((!bVar1) && (bVar1 = FUN_0066a830(param_4,param_1,puVar3), puVar5 = param_1, bVar1)) {
LAB_006538ad:
        puVar5 = puVar3;
      }
    }
    else {
      bVar1 = FUN_0066a830(param_4,param_1,puVar3);
      puVar5 = param_1;
      if ((!bVar1) && (bVar1 = FUN_0066a830(param_4,puVar4,puVar3), puVar5 = puVar4, bVar1))
      goto LAB_006538ad;
    }
    uVar2 = puVar5[3];
    if (uVar2 != 0) {
      (*(code *)**(undefined4 **)(uVar2 + 0x10))(*puVar5,puVar5[1],puVar5[2],uVar2);
    }
    if ((undefined4 *)puVar5[4] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)puVar5[4])();
    }
    puVar3 = FUN_00653110(param_1,param_2);
    param_3 = param_3 + -1;
    SP::cStarManager::InitGonzagoSubsystem(puVar3,param_2,param_3,param_4);
    uVar2 = (int)puVar3 - (int)param_1;
    param_2 = puVar3;
  } while( true );
}

// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::InitGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __cdecl __thiscall SP::cStarManager::InitGonzagoSubsystem(undefined4 *param_1,uint param_2,uint param_3)

{
  uint *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  
  FUN_006533d0((int)param_1,param_2);
  if (param_2 < param_3) {
    param_3 = ((param_3 - param_2) - 1 >> 5) + 1;
    piVar6 = (int *)(param_2 + 0xc);
    do {
      iVar10 = param_1[3];
      if (iVar10 != 0) {
        (*(code *)**(undefined4 **)(iVar10 + 0x10))(*param_1,param_1[1],param_1[2],iVar10);
      }
      if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)param_1[4])();
      }
      this = (uint *)(piVar6 + -3);
      uVar7 = *this;
      uVar8 = piVar6[-2];
      uVar9 = piVar6[-1];
      iVar10 = *piVar6;
      if (iVar10 != 0) {
        (*(code *)**(undefined4 **)(iVar10 + 0x10))();
      }
      piVar11 = (int *)piVar6[1];
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)();
      }
      bVar5 = FUN_0064ff90(uVar7,uVar8,uVar9,iVar10,piVar11);
      if (bVar5) {
        iVar10 = piVar6[-2];
        uVar7 = *this;
        iVar12 = piVar6[-1];
        iVar3 = *piVar6;
        if (iVar3 != 0) {
          (*(code *)**(undefined4 **)(iVar3 + 0x10))();
        }
        piVar11 = (int *)piVar6[1];
        if (piVar11 != (int *)0x0) {
          (**(code **)*piVar11)();
        }
        iVar1 = piVar6[2];
        iVar4 = piVar6[4];
        iVar2 = piVar6[3];
        SP::cStarManager::GenerateSol(this,param_1);
        iVar13 = iVar3;
        if (iVar3 != 0) {
          (*(code *)**(undefined4 **)(iVar3 + 0x10))();
        }
        piVar14 = piVar11;
        if (piVar11 != (int *)0x0) {
          (**(code **)*piVar11)();
        }
        SP::cStarManager::GenerateStarterStarRecords((int)param_1,0,(int)(param_2 - (int)param_1) >> 5,0,uVar7,iVar10,iVar12,iVar13,
                     piVar14,iVar1,iVar2,(char)(short)iVar4);
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 4))();
        }
        if (iVar3 != 0) {
          (**(code **)(*(int *)(iVar3 + 0x10) + 4))();
        }
      }
      piVar6 = piVar6 + 8;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::EmpireStarData_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::EmpireStarData_1_1_::DoInsertValue(param_1,param_2);
  return;
}

// [PDB] SP::cStarManager::ShutdownGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::ShutdownGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __cdecl __thiscall SP::cStarManager::ShutdownGonzagoSubsystem(uint *param_1,uint *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x380 < (int)(uVar1 & 0xffffffe0) && (0 < param_3))) {
    puVar2 = FUN_006515a0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 5) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1) * 8,
                          param_2 + -8);
    uVar1 = *puVar2;
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    uVar5 = puVar2[3];
    if (uVar5 != 0) {
      (*(code *)**(undefined4 **)(uVar5 + 0x10))();
    }
    piVar6 = (int *)puVar2[4];
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    puVar2 = FUN_00652e70(param_1,param_2,uVar1,uVar3,uVar4,uVar5,piVar6,puVar2[5],puVar2[6]);
    param_3 = param_3 + -1;
    SP::cStarManager::ShutdownGonzagoSubsystem(puVar2,param_2,param_3,param_4);
    uVar1 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    SP::cStarManager::InitGonzagoSubsystem(param_1,(uint)param_2,(uint)param_2);
  }
  return;
}

// [PDB] SP::cStarManager::ShutdownGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::ShutdownGonzagoSubsystem - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::ShutdownGonzagoSubsystem(void *this,void *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  pvVar3 = *(void **)this;
  uVar5 = param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)pvVar3 >> 2) < uVar5) {
    pvVar3 = SP::cGonzagoSystem::InitForGGE(uVar5,param_1,param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    pvVar1 = (void *)((int)pvVar3 + uVar5 * 4);
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = pvVar1;
    *(void **)((int)this + 4) = pvVar1;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)pvVar3 >> 2;
  if (uVar5 <= uVar4) {
    pvVar3 = memcpy(pvVar3,param_1,param_2 - (int)param_1);
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + uVar5 * 4);
    return;
  }
  pvVar1 = (void *)((int)param_1 + uVar4 * 4);
  memcpy(pvVar3,param_1,(int)pvVar1 - (int)param_1);
  pvVar3 = memcpy(*(void **)((int)this + 4),pvVar1,param_2 - (int)pvVar1);
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + (param_2 - (int)pvVar1 >> 2) * 4);
  return;
}

// [PDB] SP::cStarManager::GenerateEmpires - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateEmpires - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::GenerateEmpires(void *this,undefined4 param_1,int *param_2)

{
  int *this_00;
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  char cVar4;
  undefined4 uVar5;
  void *this_01;
  int *piVar6;
  int iVar7;
  int iVar8;
  LARGE_INTEGER LStack_74;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  int *piStack_14;
  int *piStack_10;
  
  *(undefined4 *)((int)this + 0x1b4) = 0;
  piVar1 = *(int **)((int)this + 0x19c);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      LStack_74.s.HighPart = 0x65475b;
      (**(code **)*param_2)();
    }
    *(int **)((int)this + 0x19c) = param_2;
    if (piVar1 != (int *)0x0) {
      LStack_74.s.HighPart = 0x65476f;
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(undefined1 *)((int)this + 0x1e4) = 0;
  *(undefined1 *)((int)this + 0x1e5) = 0;
  piVar1 = *(int **)((int)this + 0x1c0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1c0) = 0;
    LStack_74.s.HighPart = 0x654794;
    (**(code **)(*piVar1 + 4))();
  }
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  if (param_2 == (int *)0x0) {
do {
    LStack_74.s.HighPart = 0;
    LStack_74.s.LowPart = (DWORD)&DAT_00000001;
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))();
    (**(code **)(**(int **)((int)this + 0x48) + 0x7c))(1,0);
    uVar5 = 0;
  }
  else {
    LStack_74.s.HighPart = 0x6547b7;
    uVar5 = FUN_00666420((int)param_2);
} while ((char)uVar5 ==);
    LStack_74.s.HighPart = 1;
    LStack_74.s.LowPart = (DWORD)&DAT_00000001;
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))();
    (**(code **)(**(int **)((int)this + 0x48) + 0x7c))(1,1);
    uVar5 = 1;
  }
  (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))(1,uVar5);
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    if (*(int *)((int)this + 0x19c) == 0) {
      piStack_10 = (int *)CONCAT31(piStack_10._1_3_,*(undefined1 *)((int)this + 0x1b8));
    }
    else if ((*(char *)((int)this + 0x1b8) == '\0') ||
            (piStack_10 = (int *)CONCAT31(piStack_10._1_3_,1),
            *(char *)(*(int *)((int)this + 0x19c) + 0x16) == '\0')) {
      piStack_10 = (int *)((uint)piStack_10 & 0xffffff00);
    }
    (**(code **)(**(int **)((int)this + 0x5c) + 0x7c))(1,piStack_10);
  }
  if (*(int *)((int)this + 0xfc) != 0) {
    iVar7 = *(int *)(*(int *)((int)this + 0xfc) + 0x10);
    if (iVar7 != 0) {
      FUN_00659340(iVar7);
    }
    *(undefined4 *)((int)this + 0xfc) = 0;
  }
  piVar1 = piStack_14;
  *(undefined1 *)((int)this + 0x100) = 0;
  if ((*(int *)((int)this + 0x2c) != 0) && (piStack_14 != (int *)0x0)) {
    FUN_006543a0((int)this);
    if (*(int *)((int)this + 0x19c) == 0) {
      cVar4 = *(char *)((int)this + 0x1b8);
joined_r0x006548f3:
      if (cVar4 != '\0') {
        piStack_58 = (int *)0x0;
        iStack_54 = 0;
        uStack_3b = 0;
        puVar2 = *(undefined4 **)((int)this + 0xec);
        iStack_50 = 0;
        piStack_4c = (int *)0x0;
        piStack_48 = (int *)0x0;
        uStack_3c = 1;
        if (puVar2 < *(undefined4 **)((int)this + 0xf0)) {
          *(undefined4 **)((int)this + 0xec) = puVar2 + 8;
          if (puVar2 == (undefined4 *)0x0) goto LAB_00654925;
          SP::cStarManager::GenerateSol(puVar2,&piStack_58);
        }
        else {
          SP::cStarManager::InitGonzagoSubsystem((void *)((int)this + 0xe8),puVar2,&piStack_58);
        }
        if (piStack_48 != (int *)0x0) {
          (**(code **)(*piStack_48 + 4))();
        }
        if (piStack_4c != (int *)0x0) {
          (**(code **)(piStack_4c[4] + 4))();
        }
      }
    }
    else if (*(char *)((int)this + 0x1b8) != '\0') {
      cVar4 = *(char *)(*(int *)((int)this + 0x19c) + 0x16);
      goto joined_r0x006548f3;
    }
LAB_00654925:
    this_00 = (int *)((int)this + 0xe8);
    uStack_34 = 0;
    puVar2 = *(undefined4 **)((int)this + 0xec);
    uStack_38 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piStack_28 = (int *)0x0;
    uStack_1c = 0;
    uStack_1b = 1;
    if (puVar2 < *(undefined4 **)((int)this + 0xf0)) {
      *(undefined4 **)((int)this + 0xec) = puVar2 + 8;
      if (puVar2 != (undefined4 *)0x0) {
        SP::cStarManager::GenerateSol(puVar2,&uStack_38);
      }
    }
    else {
      SP::cStarManager::InitGonzagoSubsystem(this_00,puVar2,&uStack_38);
    }
    SP::cStarManager::GenerateStarterStarRecords(this_00,(*(int *)((int)this + 0xec) - *this_00 >> 5) + piVar1[0x17]);
    piVar6 = (int *)piVar1[0x14];
    piStack_10 = piVar6;
    if (piVar6 != piVar1 + 0x13) {
      do {
        LStack_74.s.LowPart = piVar6[4];
        piVar1 = (int *)piVar6[7];
        LStack_74.s.HighPart = piVar6[5];
        iVar7 = piVar6[6];
        piStack_10 = piVar6;
        cVar4 = (**(code **)(*piVar1 + 0x2c))();
        if (cVar4 == '\0') {
          *(int *)((int)this + 0x1b4) = *(int *)((int)this + 0x1b4) + 1;
        }
        else {
          piVar6 = piVar1;
          this_01 = (void *)FUN_00401030();
          piVar6 = FUN_006462b0(this_01,piVar6);
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)();
          }
          piStack_58 = (int *)LStack_74.s.LowPart;
          iStack_54 = LStack_74.s.HighPart;
          iStack_50 = iVar7;
          piStack_4c = piVar1;
          (**(code **)piVar1[4])();
          piStack_48 = piVar6;
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)();
          }
          uStack_3c = 0;
          uStack_3b = 0;
          (**(code **)(*piVar6 + 0x1c))(*(undefined4 *)((int)this + 0x2c),piVar1,0,1);
          puVar2 = *(undefined4 **)((int)this + 0xec);
          if (puVar2 < *(undefined4 **)((int)this + 0xf0)) {
            *(undefined4 **)((int)this + 0xec) = puVar2 + 8;
            if (puVar2 != (undefined4 *)0x0) {
              SP::cStarManager::GenerateSol(puVar2,(undefined4 *)&stack0xffffff98);
            }
          }
          else {
            SP::cStarManager::InitGonzagoSubsystem(this_00,puVar2,(undefined4 *)&stack0xffffff98);
          }
          if (piStack_58 != (int *)0x0) {
            (**(code **)(*piStack_58 + 4))();
          }
          if (iStack_5c != 0) {
            (**(code **)(*(int *)(iStack_5c + 0x10) + 4))();
          }
          (**(code **)(*piVar6 + 4))();
          piVar6 = piStack_10;
        }
        piVar6 = FUN_00921580(piVar6);
        piStack_10 = piVar6;
      } while (piVar6 != piStack_14 + 0x13);
    }
    uVar5 = SP::cStarManager::FlushPlanetRecords((int)piStack_14);
    if ((char)uVar5 == '\0') {
      *(undefined1 *)((int)this + 0x1e4) = 1;
      piVar1 = *(int **)((int)this + 0x1c0);
      if (piStack_14 != piVar1) {
        (**(code **)*piStack_14)();
        *(int **)((int)this + 0x1c0) = piStack_14;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    else {
      FUN_00654490(this_00,(undefined4 *)0xffffffff);
    }
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 4))();
    }
    if (iStack_2c != 0) {
      (**(code **)(*(int *)(iStack_2c + 0x10) + 4))();
    }
  }
  if (((*(int *)((int)this + 0x50) != 0) && (*(void **)((int)this + 0x19c) != (void *)0x0)) &&
     (uVar5 = FUN_00668be0(*(void **)((int)this + 0x19c),(undefined4 *)&stack0xffffff98),
     (char)uVar5 != '\0')) {
    (**(code **)(**(int **)((int)this + 0x50) + 0x80))(&_Src_01667bac);
  }
  *(undefined1 *)((int)this + 0x1e6) = 1;
  *(undefined1 *)((int)this + 0x1e7) = 1;
  SP::cStarManager::GenerateSol(this,0);
  FUN_0064ecc0(this);
  FUN_00650470((int)this);
  SP::cStarManager::GenerateStarterStarRecords(this);
  *(undefined4 *)((int)this + 0x194) = 1;
  if (*(int *)((int)this + 0x19c) == 0) {
    cVar4 = *(char *)((int)this + 0x1b8);
  }
  else {
    if (*(char *)((int)this + 0x1b8) == '\0') goto LAB_00654c79;
    cVar4 = *(char *)(*(int *)((int)this + 0x19c) + 0x16);
  }
  if (((cVar4 != '\0') && (*(int *)((int)this + 0xe8) != *(int *)((int)this + 0xec))) &&
     (*(char *)(*(int *)((int)this + 0xe8) + 0x1c) != '\0')) {
    iVar8 = 5;
    iVar7 = FUN_00401030();
    if ((iVar7 != 0) && (iVar7 = FUN_00401030(), *(int *)(iVar7 + 0x18) != 0)) {
      iVar7 = FUN_00401030();
      iVar8 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar7 + 0x18),0x86cf5fc5,5);
    }
    if (*(int **)((int)this + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x5c) + 100))
                (*(float *)(*(int *)((int)this + 0xe8) + 0x14) + (float)iVar8,
                 *(float *)(*(int *)((int)this + 0xe8) + 0x18) + (float)iVar8);
      (**(code **)(**(int **)((int)this + 0x5c) + 0x68))
                (*(float *)((int)this + 0x104) - (float)(iVar8 * 2),
                 *(float *)((int)this + 0x108) - (float)(iVar8 * 2));
    }
  }
LAB_00654c79:
  if (*(int *)((int)this + 0x160) == 1) {
    uVar3 = rdtsc();
    LStack_74.s.HighPart = (LONG)((ulonglong)uVar3 >> 0x20);
    *(int *)((int)this + 0x150) = (int)uVar3;
  }
  else {
    QueryPerformanceCounter(&LStack_74);
    *(DWORD *)((int)this + 0x150) = LStack_74.s.LowPart;
  }
  *(undefined4 *)((int)this + 0x154) = LStack_74.s.HighPart;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  return;
}

// [PDB] SP::cStarManager::GenerateEmpires - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateEmpires - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::GenerateEmpires(void *this,int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_1 != 0) {
    if (*(char *)((int)this + 0x1e6) != '\0') {
      FUN_006553b0(this);
    }
    if (*(char *)((int)this + 0x1e8) != '\0') {
      SP::cStarManager::GenerateEmpires((int)this);
    }
    iVar2 = SP::cStarManager::GeneratePlanetType(this,param_1);
    if (iVar2 != 0) {
      fVar5 = *(float *)(iVar2 + 0x18);
      fVar3 = *(float *)((int)this + 0x108) + fVar5;
      iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x40))();
      fVar1 = *(float *)((int)this + 0x180);
      fVar4 = ((float)iVar2 + fVar1) - *(float *)((int)this + 0x128);
      if (fVar4 < fVar1) {
        fVar4 = fVar1;
      }
      if (fVar1 <= fVar5) {
        if (fVar4 < fVar3) {
          *(float *)((int)this + 0x180) = (fVar3 - (float)iVar2) + *(float *)((int)this + 0x128);
        }
      }
      else {
        *(float *)((int)this + 0x180) = fVar5;
      }
      fVar5 = *(float *)((int)this + 0x180);
      if (*(float *)((int)this + 0x180) <= 0.0) {
        fVar5 = 0.0;
      }
      if (*(float *)((int)this + 0x188) <= fVar5) {
        fVar5 = *(float *)((int)this + 0x188);
      }
      *(float *)((int)this + 0x180) = fVar5;
      *(undefined1 *)((int)this + 400) = 1;
      eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
    }
  }
  return;
}

// [PDB] SP::cStarManager::GenerateEmpires - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::GenerateEmpires - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::GenerateEmpires(void *this,uint *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint *puVar11;
  void *this_00;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  bool bVar15;
  ulonglong uVar16;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_38;
  float fStack_30;
  uint uStack_2c;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  int *piStack_14;
  int *piStack_10;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  if (*(char *)((int)this + 0x1e4) == '\0') {
    iVar13 = 2000;
    iVar8 = FUN_00401030();
    if ((iVar8 != 0) && (iVar8 = FUN_00401030(), *(int *)(iVar8 + 0x18) != 0)) {
      iVar8 = FUN_00401030();
      iVar13 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar8 + 0x18),0x1df98401,2000);
    }
    uVar16 = FUN_0093a5e0((uint *)((int)this + 0x168));
    if ((ulonglong)(longlong)iVar13 < uVar16) {
      piVar1 = (int *)((int)this + 0x1c0);
      *(undefined1 *)((int)this + 0x1e5) = 0;
      piVar12 = (int *)*piVar1;
      if (piVar12 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar12 + 4))();
      }
      FUN_00644040(param_1,(void *)0x0);
      uVar9 = SP::cStarManager::FlushPlanetRecords((int)param_1);
      if ((char)uVar9 == '\0') {
        *(undefined1 *)((int)this + 0x1e5) = 1;
        FUN_00b5f950(piVar1,(int *)param_1);
      }
      if ((param_2 == *(int *)((int)this + 0x19c)) && (param_1 != (uint *)0x0)) {
        SP::cStarManagerCommand::Execute((int)this);
        FUN_006545d0(*(uint **)((int)this + 0xe8),*(uint **)((int)this + 0xec),param_1);
        puVar14 = param_1 + 0x13;
        puVar11 = (uint *)param_1[0x14];
        puVar6 = (uint *)param_1[0x14];
        param_1 = *(uint **)((int)this + 0xe8);
joined_r0x006550dd:
        if (puVar11 != puVar14) {
          bVar15 = param_1 == *(uint **)((int)this + 0xec);
          if (bVar15) {
            uStack_48 = 0;
            uStack_44 = 0;
            uStack_40 = 0;
            puVar10 = &uStack_48;
          }
          else if (((param_1[3] == 0) || ((char)param_1[7] != '\0')) ||
                  (puVar10 = param_1, *(char *)((int)param_1 + 0x1d) != '\0')) {
            param_1 = param_1 + 8;
            goto joined_r0x006550dd;
          }
          uStack_2c = puVar10[1];
          uVar2 = *puVar10;
          uVar3 = puVar11[4];
          uVar4 = puVar10[2];
          uStack_38 = puVar11[5];
          uVar5 = puVar11[6];
          if (!bVar15) {
            bVar15 = uVar3 < uVar2;
            if ((uVar3 == uVar2) && (bVar15 = uVar5 < uVar4, uVar5 == uVar4)) {
              bVar15 = uStack_38 < uStack_2c;
            }
            if (!bVar15) {
              bVar15 = uVar2 < uVar3;
              if ((uVar2 == uVar3) && (bVar15 = uVar4 < uVar5, uVar4 == uVar5)) {
                bVar15 = uStack_2c < uStack_38;
              }
              if (bVar15) {
                if ((int *)param_1[4] != (int *)0x0) {
                  (**(code **)(*(int *)param_1[4] + 0x20))();
                }
                if (param_1 + 8 < *(uint **)((int)this + 0xec)) {
                  SP::cStarManager::GenerateSol(param_1 + 8,*(uint **)((int)this + 0xec),param_1);
                }
                *(int *)((int)this + 0xec) = *(int *)((int)this + 0xec) + -0x20;
                iVar8 = *(int *)((int)this + 0xec);
                piVar1 = *(int **)(iVar8 + 0x10);
                if (piVar1 != (int *)0x0) {
                  (**(code **)(*piVar1 + 4))();
                }
                iVar8 = *(int *)(iVar8 + 0xc);
                if (iVar8 != 0) {
                  (**(code **)(*(int *)(iVar8 + 0x10) + 4))();
                }
                *(undefined4 *)((int)this + 0x198) = 1;
                puVar11 = puVar6;
              }
              else {
                param_1 = param_1 + 8;
                puVar11 = (uint *)FUN_00921580((int *)puVar6);
                puVar6 = puVar11;
              }
              goto joined_r0x006550dd;
            }
          }
          piVar1 = (int *)puVar6[7];
          piVar12 = piVar1;
          this_00 = (void *)FUN_00401030();
          piVar12 = FUN_006462b0(this_00,piVar12);
          if (piVar12 != (int *)0x0) {
            (**(code **)*piVar12)();
          }
          cVar7 = (**(code **)(*piVar1 + 0x2c))();
          if (cVar7 == '\0') {
            *(int *)((int)this + 0x1b4) = *(int *)((int)this + 0x1b4) + 1;
          }
          else {
            uStack_1c = uStack_38;
            uStack_20 = uVar3;
            uStack_18 = uVar5;
            piStack_14 = piVar1;
            (**(code **)piVar1[4])();
            piStack_10 = piVar12;
            if (piVar12 != (int *)0x0) {
              (**(code **)*piVar12)();
            }
            uStack_4 = 0;
            uStack_3 = 0;
            (**(code **)(*piVar12 + 0x1c))(*(undefined4 *)((int)this + 0x2c),piVar1,0,1);
            iVar8 = FUN_00653de0((void *)((int)this + 0xe8),param_1,&uStack_20);
            param_1 = (uint *)(iVar8 + 0x20);
            if (piStack_10 != (int *)0x0) {
              (**(code **)(*piStack_10 + 4))();
            }
            if (piStack_14 != (int *)0x0) {
              (**(code **)(piStack_14[4] + 4))();
            }
          }
          *(undefined4 *)((int)this + 0x198) = 1;
          puVar11 = (uint *)FUN_00921580((int *)puVar6);
          puVar6 = puVar11;
          if (piVar12 != (int *)0x0) {
            (**(code **)(*piVar12 + 4))();
          }
          goto joined_r0x006550dd;
        }
        if (param_1 != *(uint **)((int)this + 0xec)) {
          do {
            if ((int *)param_1[4] != (int *)0x0) {
              (**(code **)(*(int *)param_1[4] + 0x20))();
            }
            param_1 = FUN_006534c0((void *)((int)this + 0xe8),param_1);
          } while (param_1 != *(uint **)((int)this + 0xec));
        }
        *(undefined1 *)((int)this + 0x1e6) = 1;
        *(undefined1 *)((int)this + 0x1e7) = 0;
        FUN_00650470((int)this);
        fStack_30 = *(float *)((int)this + 0x180);
        if (*(float *)((int)this + 0x180) <= 0.0) {
          fStack_30 = 0.0;
        }
        if (*(float *)((int)this + 0x188) <= fStack_30) {
          fStack_30 = *(float *)((int)this + 0x188);
        }
        *(float *)((int)this + 0x180) = fStack_30;
        FUN_00571e80((uint *)((int)this + 0x168));
      }
    }
    else {
      *(undefined1 *)((int)this + 0x1e5) = 1;
      puVar11 = *(uint **)((int)this + 0x1c0);
      if (param_1 != puVar11) {
        if (param_1 != (uint *)0x0) {
          (**(code **)*param_1)();
        }
        *(uint **)((int)this + 0x1c0) = param_1;
        if (puVar11 != (uint *)0x0) {
          (**(code **)(*puVar11 + 4))();
          return;
        }
      }
    }
  }
  else {
    *(undefined1 *)((int)this + 0x1e5) = 0;
    puVar11 = *(uint **)((int)this + 0x1c0);
    if (param_1 != puVar11) {
      if (param_1 != (uint *)0x0) {
        (**(code **)*param_1)();
      }
      *(uint **)((int)this + 0x1c0) = param_1;
      if (puVar11 != (uint *)0x0) {
        (**(code **)(*puVar11 + 4))();
        return;
      }
    }
  }
  return;
}

// [PDB] SP::cStarManager::ReadDB - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
// [PDB] SP::cStarManager::ReadDB - see headers/SP/cStarManager.h
// [PDB] authentic signature: thiscall void (this: SP::cStarManager *; void)
void __thiscall __thiscall SP::cStarManager::ReadDB(void *this,int *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  void *this_00;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  int local_30;
  int local_2c;
  LARGE_INTEGER local_28;
  int *apiStack_20 [8];
  
  if (*(int *)((int)this + 0xfc) != 0) {
    iVar7 = *(int *)(*(int *)((int)this + 0xfc) + 0x10);
    if (iVar7 != 0) {
      FUN_00659340(iVar7);
    }
    *(undefined4 *)((int)this + 0xfc) = 0;
  }
  *(undefined1 *)((int)this + 0x100) = 0;
  if ((*(int *)((int)this + 0x2c) != 0) && (*(int *)((int)this + 0x1c0) != 0)) {
    local_2c = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5;
    SP::cStarManager::GenerateStarterStarRecords((void *)((int)this + 0xe8),local_2c + (param_1[1] - *param_1) / 0xc);
    iVar7 = *param_1;
    local_30 = 0;
    if (0 < (param_1[1] - iVar7) / 0xc) {
      local_2c = 0;
      do {
        iVar2 = *(int *)((int)this + 0x1c0);
        puVar11 = (uint *)(local_2c + iVar7);
        cSPUIMinimapWin::HandleMessage((void *)(iVar2 + 0x48),(int *)&local_28,puVar11);
        if (local_28.s.LowPart != iVar2 + 0x4cU) {
          piVar8 = *(int **)(local_28.s.LowPart + 0x1c);
          cVar4 = (**(code **)(*piVar8 + 0x2c))();
          if (cVar4 == '\0') {
            *(int *)((int)this + 0x1b4) = *(int *)((int)this + 0x1b4) + 1;
          }
          else {
            piVar5 = piVar8;
            this_00 = (void *)FUN_00401030();
            piVar5 = FUN_006462b0(this_00,piVar5);
            if (piVar5 != (int *)0x0) {
              (**(code **)*piVar5)();
            }
            SP::cStarManagerCommand::Execute(apiStack_20,puVar11,(int)piVar8,piVar5,0,0);
            (**(code **)(*piVar5 + 0x1c))(*(undefined4 *)((int)this + 0x2c),piVar8,0,1);
            puVar9 = *(undefined4 **)((int)this + 0xec);
            if (puVar9 < *(undefined4 **)((int)this + 0xf0)) {
              *(undefined4 **)((int)this + 0xec) = puVar9 + 8;
              if (puVar9 != (undefined4 *)0x0) {
                SP::cStarManager::GenerateSol(puVar9,&local_30);
              }
            }
            else {
              SP::cStarManager::InitGonzagoSubsystem((void *)((int)this + 0xe8),puVar9,&local_30);
            }
            if (apiStack_20[0] != (int *)0x0) {
              (**(code **)(*apiStack_20[0] + 4))();
            }
            if (local_28.s.HighPart != 0) {
              (**(code **)(*(int *)(local_28.s.HighPart + 0x10) + 4))();
            }
            (**(code **)(*piVar5 + 4))();
          }
          puVar1 = (uint *)((int)this + 0x1c4);
          if (((((*(int *)((int)this + 0x1c4) != 0) || (*(int *)((int)this + 0x1c8) != 0)) ||
               (*(int *)((int)this + 0x1cc) != 0)) &&
              ((((*puVar1 == *puVar11 && (*(uint *)((int)this + 0x1c8) == puVar11[1])) &&
                (uVar10 = *(uint *)((int)this + 0x1cc), uVar10 == puVar11[2])) ||
               (((puVar11 = (uint *)(**(code **)(*piVar8 + 0x40))(), *puVar1 == *puVar11 &&
                 (uVar10 = *(uint *)((int)this + 0x1c8), uVar10 == puVar11[1])) &&
                (*(uint *)((int)this + 0x1cc) == puVar11[2])))))) &&
             (*(char *)((int)this + 0x1d0) != '\0')) {
            puVar9 = (undefined4 *)((int)this + 0x1d4);
            if ((*(float *)((int)this + 0x1d4) == *(float *)((int)this + 0x1dc)) ||
               (*(float *)((int)this + 0x1d8) == *(float *)((int)this + 0x1e0))) {
              puVar9 = (undefined4 *)0x0;
            }
            SP::cStarManager::ReadDB(this,puVar1,CONCAT31((int3)(uVar10 >> 8),*(char *)((int)this + 0x1d0)),
                         (uint)*(byte *)((int)this + 0x1d1),puVar9);
            *puVar1 = 0;
            *(undefined4 *)((int)this + 0x1c8) = 0;
            *(undefined4 *)((int)this + 0x1cc) = 0;
          }
        }
        iVar7 = *param_1;
        local_30 = local_30 + 1;
        local_2c = local_2c + 0xc;
      } while (local_30 < (param_1[1] - iVar7) / 0xc);
    }
  }
  uVar6 = SP::cStarManager::FlushPlanetRecords(*(int *)((int)this + 0x1c0));
  if ((char)uVar6 != '\0') {
    *(undefined1 *)((int)this + 0x1e4) = 0;
    piVar8 = *(int **)((int)this + 0x1c0);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x1c0) = 0;
      (**(code **)(*piVar8 + 4))();
    }
    *(undefined1 *)((int)this + 0x1e6) = 1;
    *(undefined1 *)((int)this + 0x1e7) = 1;
    SP::cStarManager::GenerateSol(this,0);
    FUN_00650470((int)this);
    *(undefined4 *)((int)this + 0x194) = 1;
    if (*(int *)((int)this + 0x160) == 1) {
      uVar3 = rdtsc();
      *(int *)((int)this + 0x150) = (int)uVar3;
      *(int *)((int)this + 0x154) = (int)((ulonglong)uVar3 >> 0x20);
    }
    else {
      QueryPerformanceCounter(&local_28);
      *(DWORD *)((int)this + 0x150) = local_28.s.LowPart;
      *(LONG *)((int)this + 0x154) = local_28.s.HighPart;
    }
    *(undefined4 *)((int)this + 0x158) = 0;
    *(undefined4 *)((int)this + 0x15c) = 0;
    FUN_00654490((void *)((int)this + 0xe8),(undefined4 *)0xffffffff);
    if (((*(int *)((int)this + 0x1c4) == 0) && (*(int *)((int)this + 0x1c8) == 0)) &&
       (*(int *)((int)this + 0x1cc) == 0)) {
      iVar7 = FUN_00401030();
      piVar8 = (int *)SP::cPlanetRecord::_cPlanetRecord(iVar7);
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)();
        SP::cStarManager::GenerateEmpires(this,(int)piVar8);
        (**(code **)(*piVar8 + 4))();
        return;
      }
    }
    else {
      puVar9 = (undefined4 *)((int)this + 0x1d4);
      if ((*(float *)((int)this + 0x1d4) == *(float *)((int)this + 0x1dc)) ||
         (*(float *)((int)this + 0x1d8) == *(float *)((int)this + 0x1e0))) {
        puVar9 = (undefined4 *)0x0;
      }
      SP::cStarManager::ReadDB(this,(uint *)((int)this + 0x1c4),(uint)*(byte *)((int)this + 0x1d0),
                   (uint)*(byte *)((int)this + 0x1d1),puVar9);
      *(uint *)((int)this + 0x1c4) = 0;
      *(undefined4 *)((int)this + 0x1c8) = 0;
      *(undefined4 *)((int)this + 0x1cc) = 0;
    }
  }
  return;
}

