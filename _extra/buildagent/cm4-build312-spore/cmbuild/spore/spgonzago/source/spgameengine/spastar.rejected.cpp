// UNVERIFIED: имя 'cCubeMapIndex_void' не найдено среди распарсенных объявлений SP::cCubeMapIndex (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
undefined4 * __thiscall __thiscall SP::cCubeMapIndex::cCubeMapIndex_void(void *this,uint param_1)

{
  FUN_0045ab00(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cTerrainMapSet::GetMaxHeight - see headers/SP/cTerrainMapSet.h
// [PDB] authentic signature: thiscall float (this: const SP::cTerrainMapSet *; void)
// [PDB] SP::cTerrainMapSet::GetMaxHeight - see headers/SP/cTerrainMapSet.h
// [PDB] authentic signature: thiscall float (this: const SP::cTerrainMapSet *; void)
void __thiscall __thiscall SP::cTerrainMapSet::GetMaxHeight(void *this,undefined4 param_1,char param_2)

{
  int *piVar1;
  
  piVar1 = (int *)anonymous_namespace_::GetCubemapNeighbors((int)this);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(param_2 == '\0');
  }
  return;
}

// [PDB] SP::cAStar::InitGonzagoSubsystem - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; void)
// [PDB] SP::cAStar::InitGonzagoSubsystem - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; void)
undefined4 * __thiscall __thiscall SP::cAStar::InitGonzagoSubsystem(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint *local_40;
  char local_20 [4];
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  uint local_8;
  
  local_10 = param_2;
  local_14 = *param_2;
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_40 = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_40 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0045b532:
      if (local_c == (uint *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_0045b660(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_00427320(this,local_1c);
        }
        local_18[2] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if (*param_2 == *local_40) {
      local_c = local_40;
      goto LAB_0045b532;
    }
    local_40 = (uint *)local_40[2];
  } while( true );
}

// [PDB] SP::cAStar::GetDebugInfoForLastPath - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; SP::AStarInternal::AStarSearchRecord *)
// [PDB] SP::cAStar::GetDebugInfoForLastPath - see headers/SP/cAStar.h
// [PDB] authentic signature: thiscall void (this: SP::cAStar *; SP::AStarInternal::AStarSearchRecord *)
void __thiscall __thiscall SP::cAStar::GetDebugInfoForLastPath(void *this,int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 8);
      FUN_0045b6f0(this,local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
void __thiscall __thiscall SP::cAStar::DrawSearchRecord(void *this,undefined4 param_1,uint *param_2)

{
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  FUN_0045de10(this,param_1,param_2);
  return;
}

// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
void * __cdecl __thiscall SP::cAStar::DrawSearchRecord(void *param_1,float *param_2)

{
  float local_8;
  
  eastl::hashtable_unsigned_int_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::hashtable_unsigned_int_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1(param_1,param_2,&local_8);
  return param_1;
}

// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
void * __thiscall __thiscall SP::cAStar::DrawSearchRecord(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_8c;
  
  if (param_1 == 0) {
    local_8c = (void *)0x0;
  }
  else {
    local_8c = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 6,4,0);
  }
  SP::cAStar::DrawSearchRecord(param_2,param_3,local_8c);
  return local_8c;
}

// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
// [PDB] SP::cAStar::DrawSearchRecord - see headers/SP/cAStar.h
// [PDB] authentic signature: near_c void (SP::AStarInternal::AStarSearchRecord *)
void * __cdecl __thiscall SP::cAStar::DrawSearchRecord(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_78;
  void *local_1c;
  
  local_1c = param_3;
  for (local_78 = param_1; local_78 != param_2; local_78 = local_78 + 0x10) {
    if (local_1c != (void *)0x0) {
      FUN_0045dca0(local_1c,local_78);
    }
    local_1c = (void *)((int)local_1c + 0x40);
  }
  return local_1c;
}

