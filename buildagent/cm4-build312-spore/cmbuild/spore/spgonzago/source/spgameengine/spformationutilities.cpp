// [PDB] eastl::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator>::empty - see headers/eastl/vector_EA__AutoRefCount_SP__cLocomotiveObject__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator>::empty - see headers/eastl/vector_EA__AutoRefCount_SP__cLocomotiveObject__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator> *; void)
bool8 __fastcall eastl::vector_EA::AutoRefCount_SP::cLocomotiveObject_eastl::sp_vector_allocator_::empty(const eastl::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator> *param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  uint local_2f8;
  float local_2b8 [3];
  uint local_2ac;
  float *local_2a8;
  float *local_2a4;
  undefined4 *local_1f0;
  undefined4 *local_1dc;
  undefined4 *local_1c8;
  undefined4 *local_1b8;
  int *local_1a4;
  int local_1a0;
  int local_19c;
  undefined1 local_195;
  int local_194;
  int local_190;
  float local_18c [3];
  float local_180 [3];
  float local_174;
  int local_170;
  float local_16c;
  float local_168;
  float local_164;
  int local_160;
  int local_15c;
  int local_158;
  uint local_154;
  int local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_19c = *(int *)(param_1 + 8);
  local_30 = *(int *)(local_19c + 0x98);
  local_1a0 = *(int *)(param_1 + 8);
  local_1a4 = (int *)(local_1a0 + 0x98);
  local_8 = (*(int *)(local_1a0 + 0x9c) - *local_1a4) / 0x8c;
  local_1b8 = (undefined4 *)(param_1 + 0x7c);
  local_c = param_1;
  FUN_00455ae0(local_1b8,(undefined4 *)*local_1b8,*(undefined4 **)(param_1 + 0x80));
  if (local_8 == 0) {
    local_195 = 0;
  }
  else {
    for (local_18 = 0;
        (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x05'));
        local_18 = local_18 + 1) {
    }
    local_2c = local_18;
    local_10 = 0;
    if (local_18 < 1) {
      for (; (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x03'));
          local_18 = local_18 + 1) {
      }
    }
    else {
      for (; (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x03'));
          local_18 = local_18 + 1) {
        if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) != 0) {
          local_10 = local_10 + 1;
        }
      }
    }
    local_28 = local_18;
    local_158 = local_8 - local_18;
    local_24 = -1;
    if ((local_18 < local_8) && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x04')) {
      local_24 = local_18;
    }
    local_154 = (int)*(short *)(local_30 + 2 + (local_8 + -1) * 0x8c) + 1;
    local_14c = local_8 + local_10;
    local_1c8 = (undefined4 *)(local_c + 0x40);
    eastl::adjust_heap_EA::AutoRefCount_SP::cLocomotiveObject_int_EA::AutoRefCount_SP::cLocomotiveObject_SP::CompareDistance(local_1c8,(void *)*local_1c8,*(undefined4 **)(local_c + 0x44));
    local_1dc = (undefined4 *)(local_c + 0x54);
    eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate(local_1dc,(undefined4 *)*local_1dc,*(undefined4 **)(local_c + 0x58));
    local_1f0 = (undefined4 *)(local_c + 0x68);
    FUN_004238c0(local_1f0,(void *)*local_1f0,*(ushort **)(local_c + 0x6c));
    eastl::vector_EA::AutoRefCount_SP::cLocomotiveObject_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cLocomotiveObject_eastl::sp_vector_allocator((void *)(local_c + 0x40),local_154);
    FUN_004cd440((void *)(local_c + 0x54),local_14c);
    FUN_0041e3b0((void *)(local_c + 0x68),local_14c);
    local_20 = *(int *)(local_c + 0x40);
    local_1c = *(int *)(local_c + 0x54);
    local_14 = *(int *)(local_c + 0x68);
    FUN_00422740(&local_148,local_154,0xffffffff);
    for (local_18 = 0; local_18 < local_8; local_18 = local_18 + 1) {
      if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) != 0) {
        *(int *)((local_148 - 4) + *(short *)(local_30 + 2 + local_18 * 0x8c) * 4) = local_18;
      }
      *(int *)(local_148 + *(short *)(local_30 + 2 + local_18 * 0x8c) * 4) = local_18;
    }
    for (local_18 = 0; local_18 < (int)local_154; local_18 = local_18 + 1) {
      local_15c = *(int *)(local_148 + local_18 * 4) * 0x8c + local_30;
      if (*(char *)(local_15c + 0xb) == '\x05') {
        if ((local_18 == 0) || (local_18 == local_2c)) {
          puVar1 = (undefined4 *)(local_18 * 0x34 + local_20);
          *puVar1 = *(undefined4 *)(local_15c + 0x54);
          puVar1[1] = *(undefined4 *)(local_15c + 0x58);
          puVar1[2] = *(undefined4 *)(local_15c + 0x5c);
        }
        else {
          local_160 = (*(int *)(local_148 + local_18 * 4) + 1) * 0x8c + local_30;
          local_174 = 0.5;
          pfVar3 = &local_174;
          pfVar2 = FUN_0041dc10(local_180,(float *)(local_15c + 0x54),(float *)(local_160 + 0x54));
          local_2a8 = FUN_0041dca0(local_18c,pfVar2,pfVar3);
          local_2a4 = (float *)(local_18 * 0x34 + local_20);
          *local_2a4 = *local_2a8;
          local_2a4[1] = local_2a8[1];
          local_2a4[2] = local_2a8[2];
        }
      }
      else if (*(char *)(local_15c + 0xb) == '\x03') {
        if (local_18 == *(short *)(local_15c + 2)) {
          local_2ac = *(uint *)(local_15c + 0x70) ^ 0x80000000;
          local_16c = 0.0;
          local_164 = 0.0;
          local_168 = (float)local_2ac;
          pfVar3 = _Unchecked_idl0<>(local_2b8,&local_16c,(float *)(local_15c + 0x30));
          local_16c = *pfVar3;
          local_168 = pfVar3[1];
          local_164 = pfVar3[2];
          FUN_0041ddb0(&local_16c,(float *)(local_15c + 0x54));
          pfVar3 = (float *)(local_18 * 0x34 + local_20);
          *pfVar3 = local_16c;
          pfVar3[1] = local_168;
          pfVar3[2] = local_164;
        }
        else {
          puVar1 = (undefined4 *)(local_18 * 0x34 + local_20);
          *puVar1 = *(undefined4 *)(local_15c + 0x54);
          puVar1[1] = *(undefined4 *)(local_15c + 0x58);
          puVar1[2] = *(undefined4 *)(local_15c + 0x5c);
        }
      }
      else {
        puVar1 = (undefined4 *)(local_18 * 0x34 + local_20);
        *puVar1 = *(undefined4 *)(local_15c + 0x54);
        puVar1[1] = *(undefined4 *)(local_15c + 0x58);
        puVar1[2] = *(undefined4 *)(local_15c + 0x5c);
      }
    }
    local_18 = 0;
    if (local_2c != 0) {
      for (local_18 = 0; local_18 < local_2c; local_18 = local_18 + 1) {
        *(int *)(local_1c + local_18 * 8) = local_18;
        *(int *)(local_1c + 4 + local_18 * 8) = local_18 + 1;
        puVar4 = (ushort *)(local_18 * 0x38 + local_14);
        puVar1 = (undefined4 *)(local_30 + 0x30 + local_18 * 0x8c);
        puVar6 = puVar4 + 10;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)puVar6 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar6 = puVar6 + 2;
        }
        *puVar4 = *puVar4 | 2;
        puVar4[1] = puVar4[1] + 1;
        puVar6 = (ushort *)(local_18 * 0x38 + local_14);
        puVar1 = (undefined4 *)(local_30 + 0x54 + local_18 * 0x8c);
        *(undefined4 *)(puVar6 + 2) = *puVar1;
        *(undefined4 *)(puVar6 + 4) = puVar1[1];
        *(undefined4 *)(puVar6 + 6) = puVar1[2];
        *puVar6 = *puVar6 | 4;
        puVar6[1] = puVar6[1] + 1;
      }
    }
    for (; (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x03'));
        local_18 = local_18 + 1) {
      if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) == 0) {
        *(int *)(local_1c + local_18 * 8) =
             (int)*(short *)(local_30 + 2 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
      }
      else {
        *(int *)(local_1c + local_18 * 8) = *(short *)(local_30 + 2 + local_18 * 0x8c) + -1;
      }
      *(int *)(local_1c + 4 + local_18 * 8) = (int)*(short *)(local_30 + 2 + local_18 * 0x8c);
      puVar4 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x30 + local_18 * 0x8c);
      puVar6 = puVar4 + 10;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)puVar6 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar6 = puVar6 + 2;
      }
      *puVar4 = *puVar4 | 2;
      puVar4[1] = puVar4[1] + 1;
      puVar6 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x54 + local_18 * 0x8c);
      *(undefined4 *)(puVar6 + 2) = *puVar1;
      *(undefined4 *)(puVar6 + 4) = puVar1[1];
      *(undefined4 *)(puVar6 + 6) = puVar1[2];
      *puVar6 = *puVar6 | 4;
      puVar6[1] = puVar6[1] + 1;
    }
    for (; local_18 < local_8; local_18 = local_18 + 1) {
      if (local_2c == 0) {
        if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) == 0) {
          *(int *)(local_1c + local_18 * 8) =
               (int)*(short *)(local_30 + 2 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
        }
        else {
          *(int *)(local_1c + local_18 * 8) = *(short *)(local_30 + 2 + local_18 * 0x8c) + -1;
        }
      }
      else if ((int)*(short *)(local_30 + 4 + local_18 * 0x8c) < local_2c / 2) {
        *(undefined4 *)(local_1c + local_18 * 8) =
             *(undefined4 *)(local_1c + *(short *)(local_30 + 4 + local_18 * 0x8c) * 8);
      }
      else {
        *(undefined4 *)(local_1c + local_18 * 8) =
             *(undefined4 *)(local_1c + 4 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 8);
      }
      *(int *)(local_1c + 4 + local_18 * 8) = (int)*(short *)(local_30 + 2 + local_18 * 0x8c);
      puVar4 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x30 + local_18 * 0x8c);
      puVar6 = puVar4 + 10;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)puVar6 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar6 = puVar6 + 2;
      }
      *puVar4 = *puVar4 | 2;
      puVar4[1] = puVar4[1] + 1;
      puVar6 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x54 + local_18 * 0x8c);
      *(undefined4 *)(puVar6 + 2) = *puVar1;
      *(undefined4 *)(puVar6 + 4) = puVar1[1];
      *(undefined4 *)(puVar6 + 6) = puVar1[2];
      *puVar6 = *puVar6 | 4;
      puVar6[1] = puVar6[1] + 1;
    }
    local_150 = 0;
    if (0 < local_2c) {
      for (local_18 = local_2c; local_18 < local_28; local_18 = local_18 + 1) {
        if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) != 0) {
          local_170 = local_8 + local_150;
          *(undefined4 *)(local_1c + local_170 * 8) =
               *(undefined4 *)(local_1c + 4 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 8);
          *(int *)(local_1c + 4 + local_170 * 8) = *(short *)(local_30 + 2 + local_18 * 0x8c) + -1;
          puVar4 = (ushort *)(local_170 * 0x38 + local_14);
          puVar1 = (undefined4 *)
                   (local_30 + 0x30 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
          puVar6 = puVar4 + 10;
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *(undefined4 *)puVar6 = *puVar1;
            puVar1 = puVar1 + 1;
            puVar6 = puVar6 + 2;
          }
          *puVar4 = *puVar4 | 2;
          puVar4[1] = puVar4[1] + 1;
          puVar1 = (undefined4 *)
                   (local_30 + 0x54 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
          puVar6 = (ushort *)(local_170 * 0x38 + local_14);
          *(undefined4 *)(puVar6 + 2) = *puVar1;
          *(undefined4 *)(puVar6 + 4) = puVar1[1];
          *(undefined4 *)(puVar6 + 6) = puVar1[2];
          *puVar6 = *puVar6 | 4;
          puVar6[1] = puVar6[1] + 1;
          local_150 = local_150 + 1;
        }
      }
    }
    for (local_18 = 0; local_18 < (int)local_14c; local_18 = local_18 + 1) {
      local_190 = local_18;
      FUN_00422380((void *)(local_20 + 0xc + *(int *)(local_1c + local_18 * 8) * 0x34),&local_190);
      local_194 = local_18;
      FUN_00422380((void *)(local_20 + 0xc + *(int *)(local_1c + 4 + local_18 * 8) * 0x34),
                   &local_194);
    }
    local_195 = 1;
    for (local_2f8 = local_148; local_2f8 < local_144; local_2f8 = local_2f8 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)&local_148);
  }
  return local_195;
}


// [PDB] eastl::hashtable<SP::cLocomotiveObject *,eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo>,eastl::allocator,eastl::use_first<eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo> >,eastl::equal_to<SP::cLocomotiveObject *>,eastl::hash<SP::cLocomotiveObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_SP__cLocomotiveObject___eastl__pair_SP__cLocomotiveObject___const_SP__cMovingFor_07a8e79e.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cLocomotiveObject *,eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo>,eastl::allocator,eastl::use_first<eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo> >,eastl::equal_to<SP::cLocomotiveObject *>,eastl::hash<SP::cLocomotiveObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<SP::cLocomotiveObject *,eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo>,eastl::allocator,eastl::use_first<eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo> >,eastl::equal_to<SP::cLocomotiveObject *>,eastl::hash<SP::cLocomotiveObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_SP__cLocomotiveObject___eastl__pair_SP__cLocomotiveObject___const_SP__cMovingFor_07a8e79e.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cLocomotiveObject *,eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo>,eastl::allocator,eastl::use_first<eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo> >,eastl::equal_to<SP::cLocomotiveObject *>,eastl::hash<SP::cLocomotiveObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
void __fastcall eastl::hashtable_SP::cLocomotiveObject_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::allocator_eastl::use_first_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::equal_to_SP::cLocomotiveObject_eastl::hash_SP::cLocomotiveObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(eastl::hashtable<SP::cLocomotiveObject *,eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo>,eastl::allocator,eastl::use_first<eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo> >,eastl::equal_to<SP::cLocomotiveObject *>,eastl::hash<SP::cLocomotiveObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  int *local_dc;
  DWORD local_6c [4];
  float local_5c [3];
  float local_50;
  float local_4c;
  float local_48;
  DWORD local_44 [2];
  int local_3c;
  int local_38;
  uint local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  void *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = *(void **)(param_1 + 0x34);
  local_c = param_1;
  bVar4 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)local_14 + 0x94));
  if (bVar4) {
    FUN_00509450((int)local_14);
  }
  bVar4 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)local_14 + 0xbc));
  if (!bVar4) {
    FUN_005098a0((int)local_14);
  }
  if (DAT_01600778 != &ExceptionList) {
    local_44[0] = 0;
    SP::cSPPlaceObjectToolStrategy::DoToolAction(local_44);
  }
  FUN_00509b20((int)local_14);
  local_18 = 0;
  local_1c = *(int *)(*(int *)(local_c + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(local_c + 8) + 0x9c) - *(int *)(*(int *)(local_c + 8) + 0x98)) / 0x8c
  ;
  local_20 = 0;
  do {
    if (local_8 <= local_20) {
      eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate((undefined4 *)((int)local_14 + 0x30),*(undefined4 **)((int)local_14 + 0x30),
                   *(undefined4 **)((int)local_14 + 0x34));
      eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate((undefined4 *)((int)local_14 + 0x124),*(undefined4 **)((int)local_14 + 0x124),
                   *(undefined4 **)((int)local_14 + 0x128));
      bVar4 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)local_14 + 0x58));
      if (!bVar4) {
        *(undefined4 *)((int)local_14 + 0x1cc) = 2;
        FUN_0050a0a0(local_14);
        *(undefined4 *)((int)local_14 + 0x1cc) = 0;
      }
      if (DAT_01600778 != &ExceptionList) {
        local_6c[2] = 0;
        SP::cSPPlaceObjectToolStrategy::DoToolAction(local_6c + 2);
      }
      FUN_0050aac0(local_14,0.006);
      if (DAT_01600778 != &ExceptionList) {
        local_6c[1] = 0;
        SP::cSPPlaceObjectToolStrategy::DoToolAction(local_6c + 1);
      }
      FUN_005087b0((int)local_14);
      if (DAT_01600778 != &ExceptionList) {
        local_6c[0] = 0;
        SP::cSPPlaceObjectToolStrategy::DoToolAction(local_6c);
      }
      *(undefined4 *)((int)local_14 + 0x1cc) = 3;
      iVar6 = FUN_00508fd0((int)local_14);
      *(undefined4 *)((int)local_14 + 0x1cc) = 0;
      local_10 = 0;
      local_3c = 0;
      while (local_3c < local_8) {
        if ((*(ushort *)(local_3c * 0x8c + local_1c + 8) & 1) == 0) {
          puVar7 = (undefined4 *)(local_3c * 0x10 + *(int *)(local_c + 0x90));
          uVar1 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 0x60);
          uVar2 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 0x5c);
          uVar3 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 100);
          *puVar7 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 0x58);
          puVar7[1] = uVar1;
          puVar7[2] = uVar2;
          puVar7[3] = uVar3;
          local_10 = local_10 + 1;
        }
        iVar6 = local_3c + 1;
        local_3c = iVar6;
      }
      return CONCAT31((int3)((uint)iVar6 >> 8),1);
    }
    if ((*(ushort *)(local_1c + 8 + local_20 * 0x8c) & 1) == 0) {
      pfVar5 = FUN_0041db10(local_5c,(float *)(local_1c + 0x20 + local_20 * 0x8c),
                            (float *)(local_1c + 0x14 + local_20 * 0x8c));
      local_50 = *pfVar5;
      local_4c = pfVar5[1];
      local_48 = pfVar5[2];
      fVar8 = FUN_0040ae50();
      local_2c = (float)fVar8;
      local_30 = local_2c * *(float *)(local_1c + 0x2c + local_20 * 0x8c);
      local_28 = 0x74756f6d;
      local_38 = (uint)*(ushort *)(local_1c + 0xc + local_20 * 0x8c) +
                 (uint)*(byte *)(local_1c + 0x10 + local_20 * 0x8c);
      for (local_34 = (uint)*(ushort *)(local_1c + 0xc + local_20 * 0x8c); (int)local_34 < local_38;
          local_34 = local_34 + 1) {
        if (*(int *)(*(int *)(*(int *)(local_c + 8) + 0xac) + local_34 * 4) == 0x74756f6d) {
          local_30 = local_30 * 2.2;
          break;
        }
      }
      local_30 = local_30 * 0.4 + 0.08;
      local_6c[3] = SP::cMeshSimplifier::Simplify(0x94,"Editor",0);
      if (local_6c[3] == 0) {
        local_dc = (int *)0x0;
      }
      else {
        local_dc = (int *)FUN_004cbdf0(local_6c[3]);
      }
      local_24 = local_dc;
      *local_dc = local_18;
      local_dc[1] = 0;
      local_dc[0x18] = 0;
      local_dc[0x16] = 0;
      local_dc[0x19] = (int)local_30;
      local_dc[0x17] = (int)local_30;
      local_dc[0x1a] = 0;
      FUN_00454860((void *)((int)local_14 + 0xe4),&local_24);
      local_18 = local_18 + 1;
    }
    local_20 = local_20 + 1;
  } while( true );
}


// [PDB] eastl::swap<EA::AutoRefCount<SP::cLocomotiveObject> >
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cLocomotiveObject> *, EA::AutoRefCount<SP::cLocomotiveObject> *)
// [PDB] eastl::swap<EA::AutoRefCount<SP::cLocomotiveObject> >
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cLocomotiveObject> *, EA::AutoRefCount<SP::cLocomotiveObject> *)
undefined1 eastl::swap_EA::AutoRefCount_SP::cLocomotiveObject(void)

{
  return 0;
}


// [PDB] rw::math::fpu::QuaternionFromAxisRotationAngle<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::Vector3Template<float,0> *, float)
// [PDB] rw::math::fpu::QuaternionFromAxisRotationAngle<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::Vector3Template<float,0> *, float)
rw::math::fpu::QuaternionTemplate<float,0> __thiscall rw::math::fpu::QuaternionFromAxisRotationAngle_float_0(const rw::math::fpu::Vector3Template<float,0> *this, float param_1)

{
  FUN_004cc3a0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] `anonymous namespace'::PositionToAltitude
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, float)
// [PDB] `anonymous namespace'::PositionToAltitude
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, float)
void __thiscall anonymous_namespace_::PositionToAltitude(void *this,int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined8 uVar1;
  int *local_20;
  LARGE_INTEGER local_14;
  DWORD local_c;
  undefined4 local_8;
  
  *(int *)((int)this + 0xd8) = param_1;
  *(undefined4 *)((int)this + 0xdc) = param_2;
  *(undefined1 *)((int)this + 0x104) = param_3;
  *(undefined1 *)((int)this + 0x105) = 0;
  if (*(int *)((int)this + 0x118) == 1) {
    uVar1 = rdtsc();
    local_8 = (undefined4)((ulonglong)uVar1 >> 0x20);
    local_c = (DWORD)uVar1;
    *(DWORD *)((int)this + 0x108) = local_c;
    *(undefined4 *)((int)this + 0x10c) = local_8;
  }
  else {
    QueryPerformanceCounter(&local_14);
    *(DWORD *)((int)this + 0x108) = local_14.s.LowPart;
    *(LONG *)((int)this + 0x10c) = local_14.s.HighPart;
  }
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  if (param_1 != 0) {
    if (this == (void *)0x0) {
      local_20 = (int *)0x0;
    }
    else {
      local_20 = (int *)((int)this + 0xbc);
    }
    FUN_007544e0(local_20);
  }
  return;
}





// [PDB] SP::cActionCircle::FindClosestAvailableSlotIndex - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall int (this: SP::cActionCircle *; const cSPVector3 *, const cSPVector3 *, const float)
// [PDB] SP::cActionCircle::FindClosestAvailableSlotIndex - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall int (this: SP::cActionCircle *; const cSPVector3 *, const cSPVector3 *, const float)



// [PDB] SP::cActionCircle::FindClosestAvailableSlotIndex - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall int (this: SP::cActionCircle *; const cSPVector3 *, const cSPVector3 *, const float)
// [PDB] SP::cActionCircle::FindClosestAvailableSlotIndex - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall int (this: SP::cActionCircle *; const cSPVector3 *, const cSPVector3 *, const float)






// [PDB] eastl::vector<SP::cActionCircle::tSlot,eastl::sp_vector_allocator>::vector<SP::cActionCircle::tSlot,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cActionCircle::tSlot,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<SP::cActionCircle::tSlot,eastl::sp_vector_allocator>::vector<SP::cActionCircle::tSlot,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cActionCircle__tSlot_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cActionCircle::tSlot,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __fastcall eastl::vector_SP::cActionCircle::tSlot_eastl::sp_vector_allocator_::vector_SP::cActionCircle::tSlot_eastl::sp_vector_allocator(uint *param_1)

{
  uint uVar1;
  uint local_1c;
  uint local_8;
  
  uVar1 = param_1[1];
  for (local_1c = *param_1; local_1c < uVar1; local_1c = local_1c + 0x34) {
    for (local_8 = *(uint *)(local_1c + 0xc); local_8 < *(uint *)(local_1c + 0x10);
        local_8 = local_8 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)(local_1c + 0xc));
  }
  FUN_00547c90((int *)param_1);
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator>::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cLocomotiveObject__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator>::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cLocomotiveObject__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cLocomotiveObject_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cLocomotiveObject_eastl::sp_vector_allocator(eastl::vector<EA::AutoRefCount<SP::cLocomotiveObject>,eastl::sp_vector_allocator> *this, const eastl::sp_vector_allocator *param_1)

{
  uint local_50;
  undefined4 local_38 [3];
  uint local_2c;
  uint local_28;
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x34) < param_1) {
    FUN_004ce9d0((int *)&local_2c);
    FUN_004cf2c0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x34,local_38);
    for (local_50 = local_2c; local_50 < local_28; local_50 = local_50 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)&local_2c);
  }
  else {
    eastl::adjust_heap_EA::AutoRefCount_SP::cLocomotiveObject_int_EA::AutoRefCount_SP::cLocomotiveObject_SP::CompareDistance(this,(void *)(param_1 * 0x34 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cInteractionAgent>,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_EA__AutoRefCount_SP__cInteractionAgent__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cInteractionAgent>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cInteractionAgent> *, EA::AutoRefCount<SP::cInteractionAgent> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cInteractionAgent>,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_EA__AutoRefCount_SP__cInteractionAgent__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cInteractionAgent>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cInteractionAgent> *, EA::AutoRefCount<SP::cInteractionAgent> *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cInteractionAgent_eastl::sp_vector_allocator_::DoDestroyValues(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    FUN_004ce310(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] eastl::insertion_sort<int *,CompareSlotDistance>
// [PDB] authentic signature: near_c void (int *, int *, CompareSlotDistance)
// [PDB] eastl::insertion_sort<int *,CompareSlotDistance>
// [PDB] authentic signature: near_c void (int *, int *, CompareSlotDistance)
void __thiscall eastl::insertion_sort_int_CompareSlotDistance(void *this,undefined1 *param_1)

{
  undefined1 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined1 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    FUN_004ce550(this,*(undefined1 **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] eastl::insertion_sort_simple<int *,CompareSlotDistance>
// [PDB] authentic signature: near_c void (int *, int *, CompareSlotDistance)
// [PDB] eastl::insertion_sort_simple<int *,CompareSlotDistance>
// [PDB] authentic signature: near_c void (int *, int *, CompareSlotDistance)
void __fastcall eastl::insertion_sort_simple_int_CompareSlotDistance(void *param_1)

{
  uint *puVar1;
  
  eastl::quick_sort_impl_EA::AutoRefCount_SP::cLocomotiveObject_int_SP::CompareDistance(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  puVar1 = *(uint **)((int)param_1 + 4);
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != (uint *)*(uint *)((int)param_1 + 0x30))) {
    if ((puVar1 < *(uint *)((int)param_1 + 0x24)) || (*(uint *)((int)param_1 + 0x28) <= puVar1)) {
      SP::cMeshSimplifier::Simplify((int)puVar1);
    }
    else {
      *puVar1 = *(uint *)((int)param_1 + 0x1c);
      *(uint *)((int)param_1 + 0x1c) = (uint)puVar1;
    }
  }
  return;
}


// [PDB] eastl::get_partition<int *,int,CompareSlotDistance>
// [PDB] authentic signature: near_c int * (int *, int *, int, CompareSlotDistance)
// [PDB] eastl::get_partition<int *,int,CompareSlotDistance>
// [PDB] authentic signature: near_c int * (int *, int *, int, CompareSlotDistance)
bool __cdecl eastl::get_partition_int_int_CompareSlotDistance(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_011fd7e0(param_1);
  if (iVar1 != 0) {
    param_2[2] = iVar1;
    param_2[1] = (uint)*(byte *)(DAT_016f65a0 + 0xf) * *param_2 + param_2[2];
  }
  return iVar1 != 0;
}


// [PDB] eastl::get_partition<int *,int,CompareSlotDistance>
// [PDB] authentic signature: near_c int * (int *, int *, int, CompareSlotDistance)
// [PDB] eastl::get_partition<int *,int,CompareSlotDistance>
// [PDB] authentic signature: near_c int * (int *, int *, int, CompareSlotDistance)
void __fastcall eastl::get_partition_int_int_CompareSlotDistance(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 8) {
  }
  SP::cAStar::DrawSearchRecord((int *)param_1);
  return;
}


// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cLocomotiveObject> *,int,EA::AutoRefCount<SP::cLocomotiveObject>,SP::CompareDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cLocomotiveObject> *, int, int, int, EA::AutoRefCount<SP::cLocomotiveObject>, SP::CompareDistance)
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cLocomotiveObject> *,int,EA::AutoRefCount<SP::cLocomotiveObject>,SP::CompareDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cLocomotiveObject> *, int, int, int, EA::AutoRefCount<SP::cLocomotiveObject>, SP::CompareDistance)
void * __thiscall eastl::adjust_heap_EA::AutoRefCount_SP::cLocomotiveObject_int_EA::AutoRefCount_SP::cLocomotiveObject_SP::CompareDistance(void *this,void *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_44;
  uint local_30;
  void *local_28;
  undefined4 *local_24;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != puVar1; local_24 = local_24 + 0xd) {
    FUN_004d1030(local_28,local_24);
    local_28 = (void *)((int)local_28 + 0x34);
  }
  pvVar2 = *(void **)((int)this + 4);
  for (local_44 = local_28; local_44 < pvVar2; local_44 = (void *)((int)local_44 + 0x34)) {
    for (local_30 = *(uint *)((int)local_44 + 0xcU); local_30 < *(uint *)((int)local_44 + 0x10);
        local_30 = local_30 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)((int)local_44 + 0xcU));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x34) * -0x34
  ;
  return param_1;
}


// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<SP::cActionCircle::tSlot *,SP::cActionCircle::tSlot *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cActionCircle::tSlot * (SP::cActionCircle::tSlot *, SP::cActionCircle::tSlot *, SP::cActionCircle::tSlot *)
// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<SP::cActionCircle::tSlot *,SP::cActionCircle::tSlot *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cActionCircle::tSlot * (SP::cActionCircle::tSlot *, SP::cActionCircle::tSlot *, SP::cActionCircle::tSlot *)
void * __thiscall eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cActionCircle::tSlot_SP::cActionCircle::tSlot(void *this,uint param_1)

{
  undefined4 local_8;
  
  if ((param_1 & 0x3fffffff) == 3) {
    local_8 = (void *)eastl::adjust_heap_int_int_int_CompareSlotDistance((int *)((int)this + 0x1c));
  }
  else {
    local_8 = *(void **)((int)this + 0x30);
  }
  memset(local_8,0,param_1 << 2);
  *(undefined4 *)((int)local_8 + param_1 * 4) = 0xffffffff;
  return local_8;
}


// [PDB] eastl::adjust_heap<int *,int,int,CompareSlotDistance>
// [PDB] authentic signature: near_c void (int *, int, int, int, int, CompareSlotDistance)
// [PDB] eastl::adjust_heap<int *,int,int,CompareSlotDistance>
// [PDB] authentic signature: near_c void (int *, int, int, int, int, CompareSlotDistance)
int __fastcall eastl::adjust_heap_int_int_int_CompareSlotDistance(int *param_1)

{
  int local_8;
  
  if (*param_1 == 0) {
    local_8 = SP::cMeshSimplifier::Simplify(param_1[4],"Editor",0);
  }
  else {
    local_8 = *param_1;
    *param_1 = *(int *)*param_1;
  }
  return local_8;
}


// [PDB] eastl::hashtable<SP::cLocomotiveObject *,eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo>,eastl::allocator,eastl::use_first<eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo> >,eastl::equal_to<SP::cLocomotiveObject *>,eastl::hash<SP::cLocomotiveObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::insert - see headers/eastl/hashtable_SP__cLocomotiveObject___eastl__pair_SP__cLocomotiveObject___const_SP__cMovingFor_07a8e79e.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo>,0,0>,bool> (this: eastl::hashtable<SP::cLocomotiveObject *,eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo>,eastl::allocator,eastl::use_first<eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo> >,eastl::equal_to<SP::cLocomotiveObject *>,eastl::hash<SP::cLocomotiveObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo> *)
// [PDB] eastl::hashtable<SP::cLocomotiveObject *,eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo>,eastl::allocator,eastl::use_first<eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo> >,eastl::equal_to<SP::cLocomotiveObject *>,eastl::hash<SP::cLocomotiveObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::insert - see headers/eastl/hashtable_SP__cLocomotiveObject___eastl__pair_SP__cLocomotiveObject___const_SP__cMovingFor_07a8e79e.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo>,0,0>,bool> (this: eastl::hashtable<SP::cLocomotiveObject *,eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo>,eastl::allocator,eastl::use_first<eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo> >,eastl::equal_to<SP::cLocomotiveObject *>,eastl::hash<SP::cLocomotiveObject *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<SP::cLocomotiveObject * const,SP::cMovingFormation::cEntityInfo> *)
void __thiscall eastl::hashtable_SP::cLocomotiveObject_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::allocator_eastl::use_first_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::equal_to_SP::cLocomotiveObject_eastl::hash_SP::cLocomotiveObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_fc;
  uint local_f8;
  uint local_f4;
  undefined4 *local_94;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 local_2c;
  uint local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < param_2) {
    local_20 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_20 == 0) {
      local_f4 = 1;
    }
    else {
      local_f4 = local_20 << 1;
    }
    local_28 = local_f4;
    if (local_20 + param_2 < local_f4) {
      local_f8 = local_f4;
    }
    else {
      local_f8 = local_20 + param_2;
    }
    local_18 = local_f8;
    if (local_f8 == 0) {
      local_fc = (undefined4 *)0x0;
    }
    else {
      local_fc = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_f8 << 3,4,0);
    }
    local_24 = local_fc;
    local_1c = eastl::allocate_memory_eastl::sp_vector_allocator(*(undefined4 **)this,param_1,local_fc);
    eastl::DequeIterator_float_float_float_64_::copy_backward(local_1c,param_2,param_3);
    local_1c = eastl::allocate_memory_eastl::sp_vector_allocator(param_1,*(undefined4 **)((int)this + 4),local_1c + param_2 * 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(undefined4 **)this = local_24;
    *(undefined4 **)((int)this + 4) = local_1c;
    *(undefined4 **)((int)this + 8) = local_24 + local_18 * 2;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    local_c = param_3[1];
    local_14 = *(int *)((int)this + 4) - (int)param_1 >> 3;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_14) {
      FUN_00541450(&local_2c,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -8),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 8;
      local_54 = local_8;
      local_50 = local_8 + param_2 * -2;
      while (local_50 != param_1) {
        uVar1 = local_50[-1];
        local_54[-2] = local_50[-2];
        local_54[-1] = uVar1;
        local_54 = local_54 + -2;
        local_50 = local_50 + -2;
      }
      for (local_58 = param_1; local_58 != param_1 + param_2 * 2; local_58 = local_58 + 2) {
        *local_58 = local_10;
        local_58[1] = local_c;
      }
    }
    else {
      eastl::DequeIterator_float_float_float_64_::copy_backward(*(undefined4 **)((int)this + 4),param_2 - local_14,&local_10);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_14) * 8;
      SP::cActionCircle::PackHexes(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_14 * 8;
      for (local_94 = param_1; local_94 != local_8; local_94 = local_94 + 2) {
        *local_94 = local_10;
        local_94[1] = local_c;
      }
    }
  }
  return;
}


// [PDB] eastl::quick_sort_impl<EA::AutoRefCount<SP::cLocomotiveObject> *,int,SP::CompareDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cLocomotiveObject> *, EA::AutoRefCount<SP::cLocomotiveObject> *, int, SP::CompareDistance)
// [PDB] eastl::quick_sort_impl<EA::AutoRefCount<SP::cLocomotiveObject> *,int,SP::CompareDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cLocomotiveObject> *, EA::AutoRefCount<SP::cLocomotiveObject> *, int, SP::CompareDistance)
void __thiscall eastl::quick_sort_impl_EA::AutoRefCount_SP::cLocomotiveObject_int_SP::CompareDistance(void *this,int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(undefined4 **)(param_1 + local_8 * 4);
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)local_c[3];
      SP::cActionCircle::PackHexes(this,local_c);
      local_c = puVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}


// [PDB] eastl::quick_sort_impl<int *,int,CompareSlotDistance>
// [PDB] authentic signature: near_c void (int *, int *, int, CompareSlotDistance)
// [PDB] eastl::quick_sort_impl<int *,int,CompareSlotDistance>
// [PDB] authentic signature: near_c void (int *, int *, int, CompareSlotDistance)
void __thiscall eastl::quick_sort_impl_int_int_CompareSlotDistance(void *this,void *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 local_68;
  undefined4 local_50;
  
  uVar1 = param_2 - (int)param_1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this) < uVar1) {
    pvVar2 = FUN_00426950(this,uVar1,param_1,param_2);
    for (local_50 = *(uint *)this; local_50 < *(uint *)((int)this + 4); local_50 = local_50 + 1) {
    }
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    *(void **)this = pvVar2;
    *(uint *)((int)this + 4) = *(int *)this + uVar1;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this) < uVar1) {
    pvVar2 = (void *)((*(int *)((int)this + 4) - *(int *)this) + (int)param_1);
    memcpy(*(void **)this,param_1,(int)pvVar2 - (int)param_1);
    iVar3 = FUN_00475bd0(pvVar2,param_2,*(void **)((int)this + 4));
    *(int *)((int)this + 4) = iVar3;
  }
  else {
    pvVar2 = memcpy(*(void **)this,param_1,param_2 - (int)param_1);
    uVar1 = (int)pvVar2 + (param_2 - (int)param_1);
    for (local_68 = uVar1; local_68 < *(uint *)((int)this + 4); local_68 = local_68 + 1) {
    }
    *(uint *)((int)this + 4) = uVar1;
  }
  return;
}























// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
void __thiscall __thiscall SP::cActionCircle::PackHexes(SP::cActionCircle *this, float param_1)

{
  if (param_1 != *(undefined4 **)((int)this + 0x30)) {
    if ((param_1 < *(undefined4 **)((int)this + 0x24)) ||
       (*(undefined4 **)((int)this + 0x28) <= param_1)) {
      SP::cMeshSimplifier::Simplify((int)param_1);
    }
    else {
      *param_1 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)((int)this + 0x1c) = param_1;
    }
  }
  return;
}







// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
void __cdecl __thiscall SP::cActionCircle::PackWedgeAutoSize(SP::cActionCircle *param_1, float param_2, int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xd) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      FUN_004d08c0(param_3 + 3,param_1 + 3);
    }
    param_3 = param_3 + 0xd;
  }
  return param_3;
}




// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
void __cdecl __thiscall SP::cActionCircle::PackWedgeAutoSize(SP::cActionCircle *param_1, float param_2, int param_3)

{
  undefined4 local_8;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    for (local_8 = *(uint *)(param_1 + 0xc); local_8 < *(uint *)(param_1 + 0x10);
        local_8 = local_8 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)(param_1 + 0xc));
    param_3 = param_3 + 0x34;
  }
  return param_3;
}




// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
void __cdecl __thiscall SP::cActionCircle::PackWedgeAutoSize(SP::cActionCircle *param_1, float param_2, int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return param_3;
}
















// [PDB] SP::cActionCircle::GetRandomAvailableSlot - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall SP::cActionCircle::tSlot * (this: SP::cActionCircle *; void)
// [PDB] SP::cActionCircle::GetRandomAvailableSlot - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall SP::cActionCircle::tSlot * (this: SP::cActionCircle *; void)
SP::cActionCircle::tSlot * __cdecl __thiscall SP::cActionCircle::GetRandomAvailableSlot(SP::cActionCircle *param_1)

{
  undefined4 uVar1;
  int local_c [2];
  
  eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValues(param_1,local_c,(uint *)&stack0x00000008);
  if (local_c[0] == *(int *)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) {
    uVar1 = 0;
  }
  else if (*(uint *)(local_c[0] + 0xc) < 6) {
    uVar1 = *(undefined4 *)(local_c[0] + 0xc);
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}







// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
void __thiscall __thiscall SP::cMovingFormation::UpdateGoals(SP::cMovingFormation *this, float param_1)

{
  SP::cMovingFormation::UpdateGoals(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
void __thiscall __thiscall SP::cMovingFormation::UpdateGoals(SP::cMovingFormation *this, float param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2;
  if ((uVar1 == 0) || (uVar1 <= param_1)) {
    uVar2 = 0x4330667;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0x48) + param_1 * 4);
  }
  return uVar2;
}










// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
void __thiscall __thiscall SP::cMovingFormation::UpdateGoals(SP::cMovingFormation *param_1, float param_2)

{
  float fVar1;
  
  if (param_2 == '\0') {
    fVar1 = *(float *)(param_1 + 0x134);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x138);
  }
  return (float10)fVar1;
}










