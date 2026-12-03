// [PDB] SP::cCinematicManager::CameraActive - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; void)
// [PDB] SP::cCinematicManager::CameraActive - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; void)
bool8 __fastcall __thiscall SP::cCinematicManager::CameraActive(SP::cCinematicManager *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  FUN_005d14a0(param_1);
  iVar3 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_004a0020(*(int *)(param_1 + 0xe8),&local_14,'\0');
  iVar4 = local_10 - local_14 >> 2;
  if (0 < iVar4) {
    do {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x54,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPGameDataUFO_EA::AutoRefCount_SP::cSPGameDataUFO(puVar2);
      }
      local_18 = puVar2;
      FUN_004891a0(puVar2,*(int *)(local_14 + iVar3 * 4),'\0','\0');
      puVar1 = *(undefined4 **)(param_1 + 0x10c);
      if (puVar1 < *(undefined4 **)(param_1 + 0x110)) {
        *(undefined4 **)(param_1 + 0x10c) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = puVar2;
        }
      }
      else {
        eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size((void *)(param_1 + 0x108),puVar1,&local_18);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(local_14);
  }
  return;
}




// [PDB] `anonymous namespace'::compareVerts
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *)
// [PDB] `anonymous namespace'::compareVerts
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *)
bool8 __thiscall anonymous_namespace_::compareVerts(const cSPVector3 *this, const cSPVector3 *param_1)

{
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0xc5) != '\0') {
      FUN_005d14a0((int)this);
      *(undefined1 *)((int)this + 0xc5) = 0;
    }
  }
  else if (*(char *)((int)this + 0xc5) == '\0') {
    SP::cCinematicManager::CameraActive((int)this);
    *(undefined1 *)((int)this + 0xc5) = 1;
    return;
  }
  return;
}


// [PDB] eastl::hashtable_iterator_base<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,0>::hashtable_iterator_base<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,0> - see headers/eastl/hashtable_iterator_base_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key__0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator_base<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,0> *; eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,0> *, eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,0> * *)
// [PDB] eastl::hashtable_iterator_base<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,0>::hashtable_iterator_base<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,0> - see headers/eastl/hashtable_iterator_base_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key__0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator_base<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,0> *; eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,0> *, eastl::hash_node<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,0> * *)
void __fastcall eastl::hashtable_iterator_base_eastl::pair_EA::ResourceMan::Key_const_EA::ResourceMan::Key_0_::hashtable_iterator_base_eastl::pair_EA::ResourceMan::Key_const_EA::ResourceMan::Key_0(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  float fVar10;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  
  piVar7 = *(int **)(param_1 + 0xe8);
  while (piVar5 = piVar7, piVar5 != (int *)0x0) {
    piVar7 = (int *)0x0;
    if (piVar5 != *(int **)(param_1 + 0xec)) {
      puVar1 = (undefined4 *)(param_1 + 0xd0);
      puVar6 = *(undefined4 **)(param_1 + 0xd8);
      puVar9 = puVar1;
      while (puVar4 = puVar6, puVar4 != (undefined4 *)0x0) {
        if ((int *)puVar4[4] < piVar5) {
          puVar6 = (undefined4 *)*puVar4;
        }
        else {
          puVar6 = (undefined4 *)puVar4[1];
          puVar9 = puVar4;
        }
      }
      if ((puVar9 == puVar1) || (piVar5 < (int *)puVar9[4])) {
        puVar9 = puVar1;
      }
      if (puVar9 == (undefined4 *)(param_1 + 0xd0)) {
        local_20 = (int *)0x0;
      }
      else {
        local_20 = piVar5;
        local_20 = SP::cEmpire::IsPlayerControlled((void *)(param_1 + 0xcc),(uint *)&local_20);
      }
      piVar7 = (int *)FUN_004a5970((int)piVar5);
      puVar1 = (undefined4 *)(param_1 + 0xd0);
      puVar6 = *(undefined4 **)(param_1 + 0xd8);
      puVar9 = puVar1;
      while (puVar4 = puVar6, puVar4 != (undefined4 *)0x0) {
        if ((int *)puVar4[4] < piVar7) {
          puVar6 = (undefined4 *)*puVar4;
        }
        else {
          puVar6 = (undefined4 *)puVar4[1];
          puVar9 = puVar4;
        }
      }
      if ((puVar9 == puVar1) || (piVar7 < (int *)puVar9[4])) {
        puVar9 = puVar1;
      }
      local_1c = piVar7;
      if ((puVar9 != (undefined4 *)(param_1 + 0xd0)) &&
         (piVar8 = SP::cEmpire::IsPlayerControlled((void *)(param_1 + 0xcc),(uint *)&local_1c), piVar8 != (int *)0x0))
      {
        local_10 = (((float)piVar7[0x76] + (float)piVar5[0x76]) * 0.5) / *(float *)(param_1 + 0x98);
        local_14 = 0;
        local_18 = 0x3f800000;
        if (local_10 <= 0.0) {
          local_10 = 0.0;
        }
        if (1.0 <= local_10) {
          local_10 = 1.0;
        }
        iVar3 = *(int *)(local_20[1] + 0xc);
        fVar10 = (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x90)) * (1.0 - local_10) +
                 *(float *)(param_1 + 0x90);
        fVar2 = *(float *)(param_1 + 0x8c);
        *(float *)(iVar3 + 0xc) = *(float *)(param_1 + 0x88) * fVar10;
        *(float *)(iVar3 + 0x10) = fVar2 * fVar10;
      }
    }
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__Obstacle__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::Obstacle> * (this: eastl::vector<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__Obstacle__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::Obstacle> * (this: eastl::vector<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator> *; void)
EA::AutoRefCount<SP::Obstacle> * __fastcall eastl::vector_EA::AutoRefCount_SP::Obstacle_eastl::sp_vector_allocator_::begin(eastl::vector<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator> *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined2 in_FPUControlWord;
  float10 fVar9;
  float10 fVar10;
  float local_10;
  int local_c;
  longlong local_8;
  
  fVar7 = *(float *)(param_1 + 0xe8);
  local_c = 0;
  iVar2 = local_c;
  while (local_c = iVar2, fVar7 != 0.0) {
    puVar1 = (undefined4 *)(param_1 + 0xd0);
    puVar4 = *(undefined4 **)(param_1 + 0xd8);
    puVar8 = puVar1;
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      if ((uint)puVar3[4] < (uint)fVar7) {
        puVar4 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
        puVar8 = puVar3;
      }
    }
    if ((puVar8 == puVar1) || ((uint)fVar7 < (uint)puVar8[4])) {
      puVar8 = puVar1;
    }
    if (puVar8 == (undefined4 *)(param_1 + 0xd0)) {
      piVar5 = (int *)0x0;
    }
    else {
      local_10 = fVar7;
      piVar5 = SP::cEmpire::IsPlayerControlled((void *)(param_1 + 0xcc),(uint *)&local_10);
    }
    piVar5[3] = iVar2;
    local_10 = *(float *)((int)fVar7 + 0x1d8);
    uVar6 = FUN_005efd70(iVar2);
    fVar9 = FUN_004a5b70(local_10);
    fVar10 = (float10)*(float *)(param_1 + 0x11c);
    local_10 = (float)CONCAT22(local_10._2_2_,in_FPUControlWord);
    local_8 = (longlong)
              ROUND((fVar9 * (float10)-0.5) / ((fVar10 + fVar10) * (float10)0.25 + fVar10));
    *(uint *)(*piVar5 + 0x38) =
         (*(int *)(param_1 + 0x74) - (int)local_8) * 0x400 |
         (*(int *)(param_1 + 0x34) << 0xb | uVar6) << 5 | 2;
    fVar7 = (float)FUN_004a5970((int)fVar7);
    iVar2 = local_c + 1;
  }
  FUN_010869e0(*(void **)(param_1 + 0x14),0,1);
  return;
}


void __fastcall eastl::bitset_5_::reference::operator(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 local_5;
  uint local_4;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar5 = *(uint *)(param_1 + 0xe8);
    if (uVar5 != 0) {
      do {
        puVar1 = (undefined4 *)(param_1 + 0xd0);
        puVar3 = *(undefined4 **)(param_1 + 0xd8);
        puVar6 = puVar1;
        while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
          if ((uint)puVar2[4] < uVar5) {
            puVar3 = (undefined4 *)*puVar2;
          }
          else {
            puVar3 = (undefined4 *)puVar2[1];
            puVar6 = puVar2;
          }
        }
        if ((puVar6 == puVar1) || (uVar5 < (uint)puVar6[4])) {
          puVar6 = puVar1;
        }
        local_4 = uVar5;
        if (puVar6 == (undefined4 *)(param_1 + 0xd0)) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = SP::cEmpire::IsPlayerControlled((void *)(param_1 + 0xcc),&local_4);
        }
        if ((int *)piVar4[1] != (int *)0x0) {
          EA::ResourceMan::DatabaseDirectoryFiles::ReadExtensionToTypeMapFile(*(void **)(param_1 + 0x14),&local_5,(int *)piVar4[1]);
          piVar4[1] = 0;
        }
        uVar5 = FUN_004a5970(uVar5);
      } while (uVar5 != 0);
    }
    EA::ResourceMan::DatabaseDirectoryFiles::ReadExtensionToTypeMapFile(*(void **)(param_1 + 0x14),&local_5,*(int **)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


// [PDB] eastl::vector<spstl::slot_vector_entry<SP::cObjInfo> *,eastl::allocator>::empty - see headers/eastl/vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::vector<spstl::slot_vector_entry<SP::cObjInfo> *,eastl::allocator> *; void)
// [PDB] eastl::vector<spstl::slot_vector_entry<SP::cObjInfo> *,eastl::allocator>::empty - see headers/eastl/vector_spstl__slot_vector_entry_SP__cObjInfo____eastl__allocator_.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::vector<spstl::slot_vector_entry<SP::cObjInfo> *,eastl::allocator> *; void)
bool8 __fastcall eastl::vector_spstl::slot_vector_entry_SP::cObjInfo_eastl::allocator_::empty(const eastl::vector<spstl::slot_vector_entry<SP::cObjInfo> *,eastl::allocator> *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  float10 fVar12;
  int *piStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  eastl::bitset_5_::reference::operator(param_1);
  puVar5 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x28,0x29);
  *(undefined2 *)(puVar5 + 1) = 0x28;
  puVar5 = (undefined4 *)EA::Allocator::GeneralAllocatorDebug::SetDebugInfoForAllocation(puVar5);
  bVar3 = false;
  puStack_60 = puVar5;
  eastl::vector_EA::AutoRefCount_SP::Obstacle_eastl::sp_vector_allocator_::begin(param_1);
  piVar8 = *(int **)(param_1 + 0xe8);
joined_r0x005d1f82:
  piStack_64 = piVar8;
  if (piVar8 != (int *)0x0) {
    puVar5 = (undefined4 *)(param_1 + 0xd0);
    piStack_5c = (int *)0x0;
    puVar4 = *(undefined4 **)(param_1 + 0xd8);
    puVar10 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      if ((int *)puVar2[4] < piVar8) {
        puVar4 = (undefined4 *)*puVar2;
      }
      else {
        puVar4 = (undefined4 *)puVar2[1];
        puVar10 = puVar2;
      }
    }
    if ((puVar10 == puVar5) || (piVar8 < (int *)puVar10[4])) {
      puVar10 = puVar5;
    }
    if (puVar10 == (undefined4 *)(param_1 + 0xd0)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = SP::cEmpire::IsPlayerControlled((void *)(param_1 + 0xcc),(uint *)&stack0xffffff98);
    }
    if (((*(char *)(param_1 + 0x78) == '\0') || (piVar8 == *(int **)(param_1 + 0xe8))) ||
       (piVar11 = piVar8, piVar8 == *(int **)(param_1 + 0xec))) goto LAB_005d2015;
    goto LAB_005d20ac;
  }
LAB_005d233a:
  if (bVar3) {
    if ((*(short *)(puVar5 + 1) != 0) &&
       (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
       *(short *)((int)puVar5 + 6) == 0)) {
      (**(code **)*puVar5)(1);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    return;
  }
  puVar5[6] = *(undefined4 *)(param_1 + 0x7c);
  puVar5[7] = *(undefined4 *)(param_1 + 0x80);
  pvVar7 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x38,0x29);
  *(undefined2 *)((int)pvVar7 + 4) = 0x38;
  piVar8 = EA::Allocator::GeneralAllocatorDebug::ValidateHeap(pvVar7,(int)puVar5);
  piStack_64 = piVar8;
  if ((*(short *)(puVar5 + 1) != 0) &&
     (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
     *(short *)((int)puVar5 + 6) == 0)) {
    (**(code **)*puVar5)(1);
  }
  uVar9 = *(uint *)(param_1 + 0xe8);
  if (uVar9 != 0) {
    do {
      puVar5 = (undefined4 *)(param_1 + 0xd0);
      puVar4 = *(undefined4 **)(param_1 + 0xd8);
      puVar10 = puVar5;
      while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
        if ((uint)puVar2[4] < uVar9) {
          puVar4 = (undefined4 *)*puVar2;
        }
        else {
          puVar4 = (undefined4 *)puVar2[1];
          puVar10 = puVar2;
        }
      }
      if ((puVar10 == puVar5) || (uVar9 < (uint)puVar10[4])) {
        puVar10 = puVar5;
      }
      if (puVar10 == (undefined4 *)(param_1 + 0xd0)) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = SP::cEmpire::IsPlayerControlled((void *)(param_1 + 0xcc),(uint *)&stack0xffffff98);
      }
      FUN_0108ac30(piStack_64,*piVar8);
      uVar9 = FUN_004a5970(uVar9);
      piVar8 = piStack_64;
    } while (uVar9 != 0);
  }
  EA::ResourceMan::DatabaseDirectoryFiles::ReadExtensionToTypeMapFile(*(void **)(param_1 + 0x14),piVar8);
  if (((short)piVar8[1] != 0) &&
     (*(short *)((int)piVar8 + 6) = *(short *)((int)piVar8 + 6) + -1,
     *(short *)((int)piVar8 + 6) == 0)) {
    (**(code **)*piVar8)(1);
  }
  eastl::hashtable_iterator_base_eastl::pair_EA::ResourceMan::Key_const_EA::ResourceMan::Key_0_::hashtable_iterator_base_eastl::pair_EA::ResourceMan::Key_const_EA::ResourceMan::Key_0(param_1);
  *(int **)(param_1 + 0x38) = piVar8;
  return;
LAB_005d2015:
  puVar5 = (undefined4 *)FUN_005ce0c0(0);
  pvVar7 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x28,0x29);
  *(undefined2 *)((int)pvVar7 + 4) = 0x28;
  piVar8 = EA::Allocator::GeneralAllocatorDebug::Malloc(pvVar7,*(int *)(param_1 + 0x1c),*piVar6,puVar5,1);
  if ((*(short *)(puVar5 + 1) != 0) &&
     (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
     *(short *)((int)puVar5 + 6) == 0)) {
    (**(code **)*puVar5)(1);
  }
  EA::ResourceMan::DatabaseDirectoryFiles::ReadExtensionToTypeMapFile(*(void **)(param_1 + 0x14),piVar8);
  if (((short)piVar8[1] != 0) &&
     (*(short *)((int)piVar8 + 6) = *(short *)((int)piVar8 + 6) + -1,
     *(short *)((int)piVar8 + 6) == 0)) {
    (**(code **)*piVar8)(1);
  }
  piVar6[2] = (int)piVar8;
  piVar11 = piStack_64;
  piVar8 = piStack_5c;
  puVar5 = puStack_60;
  if (piStack_64 != *(int **)(param_1 + 0xec)) {
LAB_005d20ac:
    piStack_64 = (int *)FUN_004a5970((int)piVar11);
    puVar5 = (undefined4 *)(param_1 + 0xd0);
    puVar4 = *(undefined4 **)(param_1 + 0xd8);
    puVar10 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      if ((int *)puVar2[4] < piStack_64) {
        puVar4 = (undefined4 *)*puVar2;
      }
      else {
        puVar4 = (undefined4 *)puVar2[1];
        puVar10 = puVar2;
      }
    }
    if ((puVar10 == puVar5) || (piStack_64 < (int *)puVar10[4])) {
      puVar10 = puVar5;
    }
    piStack_5c = piStack_64;
    if ((puVar10 == (undefined4 *)(param_1 + 0xd0)) ||
       (piStack_64 = SP::cEmpire::IsPlayerControlled((void *)(param_1 + 0xcc),(uint *)&piStack_64),
       piStack_64 == (int *)0x0)) {
      bVar3 = true;
      puVar5 = puStack_60;
      goto LAB_005d233a;
    }
    fVar1 = *(float *)(param_1 + 0x11c);
    fStack_44 = fVar1 * 2.0 * 0.25;
    fStack_54 = fStack_44 + fVar1;
    fStack_50 = fVar1 - _DAT_015180d8;
    fStack_44 = -fVar1 - fStack_44;
    uStack_58 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_3c = 0;
    fStack_40 = fStack_50;
    EA::Allocator::GeneralAllocatorDebug::SetDebugInfoForAllocation(puStack_60,&uStack_58,&uStack_48);
    if ((int *)piVar6[1] != (int *)0x0) {
      EA::ResourceMan::DatabaseDirectoryFiles::ReadExtensionToTypeMapFile(*(void **)(param_1 + 0x14),&stack0xffffff97,(int *)piVar6[1]);
      piVar6[1] = 0;
    }
    puVar5 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x90,0x29);
    *(undefined2 *)(puVar5 + 1) = 0x90;
    puVar5 = (undefined4 *)EA::Allocator::GeneralAllocatorDebug::ClearDelayedFreeList(puVar5);
    fStack_30 = 1.0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    fStack_40 = 0.0;
    uStack_3c = 0x3f800000;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0108aec0(puVar5,&puStack_60,&fStack_50,&fStack_30,&fStack_30,&fStack_40,&fStack_40);
    puVar5[3] = *(undefined4 *)(param_1 + 0x88);
    puVar5[4] = *(undefined4 *)(param_1 + 0x8c);
    puVar5[8] = puStack_60;
    puVar5[9] = piStack_5c;
    puVar5[10] = uStack_58;
    puVar5[0xb] = fStack_54;
    puVar5[0x18] = fStack_50;
    puVar5[0x19] = uStack_4c;
    puVar5[0x1a] = uStack_48;
    puVar5[0x1b] = fStack_44;
    fVar12 = EA::UTFWinControls::BasicFactory_FrameDrawable::GetClassNameById(*(int *)(*piVar6 + 0x58));
    puVar5[5] = (float)(fVar12 * (float10)0.7);
    puVar5[6] = *(undefined4 *)(param_1 + 0x84);
    pvVar7 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x28,0x29);
    *(undefined2 *)((int)pvVar7 + 4) = 0x28;
    piStack_64 = EA::Allocator::GeneralAllocatorDebug::Malloc(pvVar7,*piVar6,*piStack_64,puVar5,1);
    if ((*(short *)(puVar5 + 1) != 0) &&
       (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
       *(short *)((int)puVar5 + 6) == 0)) {
      (**(code **)*puVar5)(1);
    }
    EA::ResourceMan::DatabaseDirectoryFiles::ReadExtensionToTypeMapFile(*(void **)(param_1 + 0x14),piStack_64);
    piVar6[1] = (int)piStack_64;
    piVar8 = piStack_5c;
    puVar5 = puStack_60;
  }
  goto joined_r0x005d1f82;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator>::~VectorBase<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__Obstacle__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator>::~VectorBase<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__Obstacle__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::VectorBase_EA::AutoRefCount_SP::Obstacle_eastl::sp_vector_allocator_::_VectorBase_EA::AutoRefCount_SP::Obstacle_eastl::sp_vector_allocator(void *this,uint param_1)

{
  undefined4 *puVar1;
  void *this_00;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
  uint local_8;
  float local_4;
  
  this_00 = (void *)((int)this + 0xcc);
  piVar5 = (int *)FUN_00e5c780(this_00,(int *)&local_4,&param_1);
  if (*piVar5 == (int)this + 0xd0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = SP::cEmpire::IsPlayerControlled(this_00,&param_1);
  }
  param_1 = piVar5[3];
  if (((-1 < (int)param_1) && ((int)param_1 < *(int *)((int)this + 0xe0))) &&
     (uVar6 = *(uint *)((int)this + 0xe8), uVar6 != 0)) {
    uVar8 = -param_1;
    do {
      puVar1 = (undefined4 *)((int)this + 0xd0);
      puVar4 = *(undefined4 **)((int)this + 0xd8);
      puVar7 = puVar1;
      while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
        if ((uint)puVar3[4] < uVar6) {
          puVar4 = (undefined4 *)*puVar3;
        }
        else {
          puVar4 = (undefined4 *)puVar3[1];
          puVar7 = puVar3;
        }
      }
      if ((puVar7 == puVar1) || (uVar6 < (uint)puVar7[4])) {
        puVar7 = puVar1;
      }
      if (puVar7 == (undefined4 *)((int)this + 0xd0)) {
        piVar5 = (int *)0x0;
      }
      else {
        local_8 = uVar6;
        piVar5 = SP::cEmpire::IsPlayerControlled(this_00,&local_8);
      }
      local_4 = *(float *)((int)this + 0x9c);
      local_8 = uVar8;
      if ((int)uVar8 < 0) {
        local_8 = param_1;
      }
      if ((int)local_8 < (int)local_4) {
        fVar9 = (float10)fcos(((float10)(int)local_8 * (float10)3.1415927) / (float10)(int)local_4);
        fVar10 = (float)(((float10)1 - fVar9) * (float10)0.5);
        local_4 = fVar10;
      }
      else {
        fVar10 = 1.0;
      }
      iVar2 = *(int *)(*piVar5 + 0x58);
      *(float *)(iVar2 + 200) =
           (*(float *)((int)this + 0xa8) - *(float *)((int)this + 0xa0)) * fVar10 +
           *(float *)((int)this + 0xa0);
      *(float *)(iVar2 + 0xcc) =
           (*(float *)((int)this + 0xac) - *(float *)((int)this + 0xa4)) * fVar10 +
           *(float *)((int)this + 0xa4);
      uVar6 = FUN_004a5970(uVar6);
      param_1 = param_1 - 1;
      uVar8 = uVar8 + 1;
    } while (uVar6 != 0);
  }
  return;
}


// [PDB] eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0,0>,bool>::pair<eastl::hashtable_iterator<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0,0>,bool> - see headers/eastl/pair_eastl__hashtable_iterator_eastl__pair_SP__cMWModel___const_SP__cProjectedFootprint__0_0__bool_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0,0>,bool> *; const eastl::hashtable_iterator<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0,0> *, const bool8 *)
// [PDB] eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0,0>,bool>::pair<eastl::hashtable_iterator<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0,0>,bool> - see headers/eastl/pair_eastl__hashtable_iterator_eastl__pair_SP__cMWModel___const_SP__cProjectedFootprint__0_0__bool_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0,0>,bool> *; const eastl::hashtable_iterator<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0,0> *, const bool8 *)
void __fastcall eastl::pair_eastl::hashtable_iterator_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_0_0_bool(void *param_1)

{
  int *piVar1;
  
  eastl::bitset_5_::reference::operator((int)param_1);
  for (piVar1 = *(int **)((int)param_1 + 0xd4); piVar1 != (int *)((int)param_1 + 0xd0);
      piVar1 = FUN_00921580(piVar1)) {
    FUN_005d2480(param_1,(float)piVar1[4]);
  }
  eastl::vector_spstl::slot_vector_entry_SP::cObjInfo_eastl::allocator_::empty((int)param_1);
  return;
}


// [PDB] eastl::generic_iterator<SP::cTreeData *,void>::operator* - see headers/eastl/generic_iterator_SP__cTreeData___void_.h
// [PDB] authentic signature: thiscall SP::cTreeData * (this: const eastl::generic_iterator<SP::cTreeData *,void> *; void)
// [PDB] eastl::generic_iterator<SP::cTreeData *,void>::operator* - see headers/eastl/generic_iterator_SP__cTreeData___void_.h
// [PDB] authentic signature: thiscall SP::cTreeData * (this: const eastl::generic_iterator<SP::cTreeData *,void> *; void)
SP::cTreeData * __fastcall eastl::generic_iterator_SP::cTreeData_void_::operator(const eastl::generic_iterator<SP::cTreeData *,void> *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_015ba0d4 = param_1[4];
  DAT_015ba0d0 = param_1[3];
  *param_1 = &PTR_FUN_013f89d4;
  param_1[2] = &PTR_FUN_013f89c4;
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    EA::Internet::HTTPClient::ConnectToServer((undefined4 *)param_1[7]);
  }
  puVar1 = (undefined4 *)param_1[0xf];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[5];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_005d31b0((int)param_1);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0x10))(1);
  }
  iVar2 = param_1[0x42];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  if ((int *)param_1[0x3e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3e] + 4))();
  }
  if ((int *)param_1[0x3d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3d] + 4))();
  }
  if ((int *)param_1[0x3b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3b] + 8))();
  }
  if ((int *)param_1[0x3a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3a] + 8))();
  }
  FUN_009a9600((undefined4 *)param_1[0x36]);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}


// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,eastl::fixed_hashtable_allocator<258,24,256,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> > >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::DoAllocateBuckets - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstac_660b19f4.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0> * * (this: eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,eastl::fixed_hashtable_allocator<258,24,256,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> > >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; unsigned int)
// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,eastl::fixed_hashtable_allocator<258,24,256,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> > >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::DoAllocateBuckets - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstac_660b19f4.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0> * * (this: eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,eastl::fixed_hashtable_allocator<258,24,256,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> > >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; unsigned int)
float10 __fastcall eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::fixed_hashtable_allocator_258_24_256_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::DoAllocateBuckets(int param_1)

{
  return ABS((float10)*(float *)(param_1 + 0x14)) * (float10)*(float *)(param_1 + 0x18);
}


// [PDB] eastl::VectorBase<SP::cObstacleManager::cAlphaObjectData,eastl::sp_vector_allocator>::VectorBase<SP::cObstacleManager::cAlphaObjectData,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cObstacleManager__cAlphaObjectData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cObstacleManager::cAlphaObjectData,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<SP::cObstacleManager::cAlphaObjectData,eastl::sp_vector_allocator>::VectorBase<SP::cObstacleManager::cAlphaObjectData,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cObstacleManager__cAlphaObjectData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cObstacleManager::cAlphaObjectData,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
float10 __fastcall eastl::VectorBase_SP::cObstacleManager::cAlphaObjectData_eastl::sp_vector_allocator_::VectorBase_SP::cObstacleManager::cAlphaObjectData_eastl::sp_vector_allocator(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)*(float *)(param_1 + 0xc) - (float10)*(float *)(param_1 + 4);
  fVar2 = (float10)*(float *)(param_1 + 0x10) - (float10)*(float *)(param_1 + 8);
  return SQRT(fVar2 * fVar2 + fVar1 * fVar1);
}


// [PDB] eastl::vector<SP::cTreeData,eastl::sp_vector_allocator>::vector<SP::cTreeData,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cTreeData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeData,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<SP::cTreeData,eastl::sp_vector_allocator>::vector<SP::cTreeData,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cTreeData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeData,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __thiscall eastl::vector_SP::cTreeData_eastl::sp_vector_allocator_::vector_SP::cTreeData_eastl::sp_vector_allocator(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      puVar2[3] = puVar2[-2];
      puVar2[4] = puVar2[-1];
    }
    FUN_00c50ad0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x14;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_005d58f8;
    }
  }
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar5 * 0x14,"Editor",0);
LAB_005d58f8:
  puVar3 = (undefined4 *)FUN_005d5120(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = FUN_005d5120(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 5;
  return;
}


// [PDB] operator<<<5>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const eastl::bitset<5> *)
// [PDB] operator<<<5>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const eastl::bitset<5> *)
SP::cIObjectDatabaseOStream * __thiscall operator_5(SP::cIObjectDatabaseOStream *this, const eastl::bitset<5> *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 5;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      return;
    }
  }
  else {
    eastl::vector_SP::cTreeData_eastl::sp_vector_allocator_::vector_SP::cTreeData_eastl::sp_vector_allocator(this,puVar1,param_1);
  }
  return;
}


// [PDB] eastl::uninitialized_move_commit<SP::Obstacle * *,SP::Obstacle * *>
// [PDB] authentic signature: near_c SP::Obstacle * * (SP::Obstacle * *, SP::Obstacle * *, SP::Obstacle * *)
// [PDB] eastl::uninitialized_move_commit<SP::Obstacle * *,SP::Obstacle * *>
// [PDB] authentic signature: near_c SP::Obstacle * * (SP::Obstacle * *, SP::Obstacle * *, SP::Obstacle * *)
void __thiscall eastl::uninitialized_move_commit_SP::Obstacle_SP::Obstacle(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  int local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = FUN_005d5250((void *)((int)this + 4),(float *)(param_1 + 4),&local_24);
  if (0 < iVar2) {
    local_8 = local_20;
    puVar1 = *(undefined4 **)((int)this + 0x14);
    local_10 = param_1;
    local_c = local_24;
    local_4 = 0;
    local_14 = this;
    if (puVar1 < *(undefined4 **)((int)this + 0x18)) {
      *(undefined4 **)((int)this + 0x14) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = this;
        puVar1[1] = param_1;
        puVar1[2] = local_24;
        puVar1[3] = local_20;
        puVar1[4] = 0;
      }
    }
    else {
      eastl::vector_SP::cTreeData_eastl::sp_vector_allocator_::vector_SP::cTreeData_eastl::sp_vector_allocator((void *)((int)this + 0x10),puVar1,&local_14);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x14);
    if (puVar1 < *(undefined4 **)(param_1 + 0x18)) {
      *(undefined4 **)(param_1 + 0x14) = puVar1 + 5;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_14;
        puVar1[1] = local_10;
        puVar1[2] = local_c;
        puVar1[3] = local_8;
        puVar1[4] = local_4;
      }
    }
    else {
      eastl::vector_SP::cTreeData_eastl::sp_vector_allocator_::vector_SP::cTreeData_eastl::sp_vector_allocator((void *)(param_1 + 0x10),puVar1,&local_14);
    }
    if (1 < iVar2) {
      local_8 = local_18;
      local_c = (float)local_1c;
      operator_5((void *)((int)this + 0x10),&local_14);
      operator_5((void *)(param_1 + 0x10),&local_14);
    }
  }
  return;
}


// [PDB] eastl::insertion_sort<SP::Obstacle * *,`anonymous namespace'::CompareObstacleByDistance>
// [PDB] authentic signature: near_c void (SP::Obstacle * *, SP::Obstacle * *, `anonymous-namespace'::CompareObstacleByDistance)
// [PDB] eastl::insertion_sort<SP::Obstacle * *,`anonymous namespace'::CompareObstacleByDistance>
// [PDB] authentic signature: near_c void (SP::Obstacle * *, SP::Obstacle * *, `anonymous-namespace'::CompareObstacleByDistance)
undefined4 * __fastcall eastl::insertion_sort_SP::Obstacle_anonymous_namespace_::CompareObstacleByDistance(undefined4 *param_1)

{
  SP::cCivilization::AsInterface(param_1);
  *param_1 = &PTR_FUN_013f8b14;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  cSPBoundingBox::Transform(param_1 + 3,L"UnsetName");
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  cSPBoundingBox::Transform(param_1 + 7,L"UnsetName");
  return param_1;
}


// [PDB] eastl::insertion_sort<SP::cTreeClumpData * *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c void (SP::cTreeClumpData * *, SP::cTreeClumpData * *, `anonymous-namespace'::CompareClumpsByDistance)
// [PDB] eastl::insertion_sort<SP::cTreeClumpData * *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c void (SP::cTreeClumpData * *, SP::cTreeClumpData * *, `anonymous-namespace'::CompareClumpsByDistance)
void __thiscall eastl::insertion_sort_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(void *this,short *param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0xc),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}


// [PDB] eastl::insertion_sort_simple<SP::cTreeClumpData * *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c void (SP::cTreeClumpData * *, SP::cTreeClumpData * *, `anonymous-namespace'::CompareClumpsByDistance)
// [PDB] eastl::insertion_sort_simple<SP::cTreeClumpData * *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c void (SP::cTreeClumpData * *, SP::cTreeClumpData * *, `anonymous-namespace'::CompareClumpsByDistance)
void __cdecl eastl::insertion_sort_simple_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_016e4184;
  if (DAT_016e4184 != (undefined4 *)0x0) {
    if (*(short *)(DAT_016e4184 + 1) == 0) {
      DAT_016e4184 = (undefined4 *)param_1;
      return;
    }
    *(short *)((int)DAT_016e4184 + 6) = *(short *)((int)DAT_016e4184 + 6) + -1;
    if (*(short *)((int)puVar1 + 6) != 0) {
      DAT_016e4184 = (undefined4 *)param_1;
      return;
    }
    (**(code **)*puVar1)(1);
  }
  DAT_016e4184 = (undefined4 *)param_1;
  return;
}


// [PDB] eastl::median<SP::cTreeClumpData *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c SP::cTreeClumpData * * (SP::cTreeClumpData * *, SP::cTreeClumpData * *, SP::cTreeClumpData * *, `anonymous-namespace'::CompareClumpsByDistance)
// [PDB] eastl::median<SP::cTreeClumpData *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c SP::cTreeClumpData * * (SP::cTreeClumpData * *, SP::cTreeClumpData * *, SP::cTreeClumpData * *, `anonymous-namespace'::CompareClumpsByDistance)
void __thiscall eastl::median_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


// [PDB] eastl::median<SP::cTreeClumpData *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c SP::cTreeClumpData * * (SP::cTreeClumpData * *, SP::cTreeClumpData * *, SP::cTreeClumpData * *, `anonymous-namespace'::CompareClumpsByDistance)
// [PDB] eastl::median<SP::cTreeClumpData *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c SP::cTreeClumpData * * (SP::cTreeClumpData * *, SP::cTreeClumpData * *, SP::cTreeClumpData * *, `anonymous-namespace'::CompareClumpsByDistance)
void __fastcall eastl::median_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f8bf4;
  param_1[1] = &PTR_LAB_013f8bf0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}


// [PDB] eastl::VectorBase<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> >::DoFree - see headers/eastl/VectorBase_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__fixed_vector_allocator_5872_7beebbe6.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> > *; eastl::pair<unsigned int,SP::cTreeClumpData> *, unsigned int)
// [PDB] eastl::VectorBase<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> >::DoFree - see headers/eastl/VectorBase_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__fixed_vector_allocator_5872_7beebbe6.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> > *; eastl::pair<unsigned int,SP::cTreeClumpData> *, unsigned int)
void __thiscall eastl::VectorBase_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::fixed_vector_allocator_5872_256_8_0_1_::DoFree(eastl::VectorBase<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> > *this, eastl::pair<unsigned int,SP::cTreeClumpData> *param_1, unsigned int param_2)

{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::SymbolManager::SendSymbol;
  FUN_0107de00((undefined4 *)((int)this + 8));
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0x80000000;
  *(undefined4 *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 0x24) = param_2;
  return this;
}


// [PDB] eastl::promote_heap<SP::cTreeClumpData * *,int,SP::cTreeClumpData *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c void (SP::cTreeClumpData * *, int, int, SP::cTreeClumpData *, `anonymous-namespace'::CompareClumpsByDistance)
// [PDB] eastl::promote_heap<SP::cTreeClumpData * *,int,SP::cTreeClumpData *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c void (SP::cTreeClumpData * *, int, int, SP::cTreeClumpData *, `anonymous-namespace'::CompareClumpsByDistance)
undefined4 * __thiscall eastl::promote_heap_SP::cTreeClumpData_int_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *local_8;
  uint local_4;
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar7 = uVar8 % uVar3;
  local_8 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar5 = FUN_005d6a90((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_00921440((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar3,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,"Editor",0);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      puVar5[1] = param_2[1];
    }
    puVar5[2] = 0;
    if ((char)local_8 != '\0') {
      uVar7 = uVar8 % local_4;
      FUN_005d6670(this,local_4);
    }
    iVar1 = uVar7 * 4;
    puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar4 = *(int *)((int)this + 4);
    *param_1 = puVar5;
    param_1[1] = iVar4 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = puVar5;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}


// [PDB] SP::Obstacle::Obstacle - see headers/SP/Obstacle.h
// [PDB] authentic signature: thiscall void (this: SP::Obstacle *; void)
// [PDB] SP::Obstacle::Obstacle - see headers/SP/Obstacle.h
// [PDB] authentic signature: thiscall void (this: SP::Obstacle *; void)
void __fastcall __thiscall SP::Obstacle::Obstacle(SP::Obstacle *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f8d08;
  iVar1 = param_1[0xb];
  if (((2 < (int)(param_1[0xd] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0xf]))
  {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::GetPlayerRelationshipValueForUI(param_1[4],param_1[5]);
  param_1[6] = 0;
  if (1 < (uint)param_1[5]) {
    SP::cMeshSimplifier::Simplify(param_1[4]);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}




// [PDB] SP::Obstacle::AddRef - see headers/SP/Obstacle.h
// [PDB] authentic signature: thiscall int (this: SP::Obstacle *; void)
// [PDB] SP::Obstacle::AddRef - see headers/SP/Obstacle.h
// [PDB] authentic signature: thiscall int (this: SP::Obstacle *; void)
int __fastcall __thiscall SP::Obstacle::AddRef(SP::Obstacle *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f8d74;
  iVar1 = param_1[10];
  if ((2 < (int)(param_1[0xc] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_0084aad0((int *)param_1[1],(int *)param_1[2]);
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}




// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Ke_ac4125df.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Ke_ac4125df.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
void eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_EA::ResourceMan::Key_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::Key> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    if (1 < (int)puVar2[0x10]) {
      puVar2[0x10] = puVar2[0x10] + -1;
      SP::cMeshSimplifier::Simplify(param_1);
      return;
    }
    (**(code **)(*(int *)*puVar2 + 0x170))(puVar2,(uint)puVar2[1] >> 0x1f);
  }
  SP::cMeshSimplifier::Simplify(param_1);
  return;
}


// [PDB] eastl::distance<eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0,0> >
// [PDB] authentic signature: near_c int (eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0,0>, eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0,0>)
// [PDB] eastl::distance<eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0,0> >
// [PDB] authentic signature: near_c int (eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0,0>, eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0,0>)
void __thiscall eastl::distance_eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_0_0(void *this,undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar2 = FUN_00921580(param_2);
  FUN_00921880(param_2,(int *)((int)this + 4));
  iVar1 = param_2[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_2[4] != (int *)0x0) {
    (**(code **)(*(int *)param_2[4] + 8))();
  }
  SP::cMeshSimplifier::Simplify((int)param_2);
  *param_1 = piVar2;
  return;
}


// [PDB] eastl::hash_node<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0>::~hash_node<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0> - see headers/eastl/hash_node_eastl__pair_SP__cMWModel___const_SP__cProjectedFootprint__0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_node<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0> *; void)
// [PDB] eastl::hash_node<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0>::~hash_node<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0> - see headers/eastl/hash_node_eastl__pair_SP__cMWModel___const_SP__cProjectedFootprint__0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_node<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0> *; void)
int * __thiscall eastl::hash_node_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_0_::_hash_node_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  void *pvVar2;
  size_t _Size;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}


// [PDB] eastl::lower_bound<eastl::pair<unsigned int,SP::cTreeClumpData> *,eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::less<unsigned int> > >
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cTreeClumpData> * (eastl::pair<unsigned int,SP::cTreeClumpData> *, eastl::pair<unsigned int,SP::cTreeClumpData> *, const eastl::pair<unsigned int,SP::cTreeClumpData> *, eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::less<unsigned int> >)
// [PDB] eastl::lower_bound<eastl::pair<unsigned int,SP::cTreeClumpData> *,eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::less<unsigned int> > >
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cTreeClumpData> * (eastl::pair<unsigned int,SP::cTreeClumpData> *, eastl::pair<unsigned int,SP::cTreeClumpData> *, const eastl::pair<unsigned int,SP::cTreeClumpData> *, eastl::map_value_compare<unsigned int,eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::less<unsigned int> >)
int * __thiscall eastl::lower_bound_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::map_value_compare_unsigned_int_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::less_unsigned_int(void *this,int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  size_t _Size;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}


// [PDB] eastl::hash_node<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0>::`scalar deleting destructor' - see headers/eastl/hash_node_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstacle____0_.h
// [PDB] authentic signature: thiscall void * (this: eastl::hash_node<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0> *; unsigned int)
// [PDB] eastl::hash_node<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0>::`scalar deleting destructor' - see headers/eastl/hash_node_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstacle____0_.h
// [PDB] authentic signature: thiscall void * (this: eastl::hash_node<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0> *; unsigned int)
undefined4 * __thiscall eastl::hash_node_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_0_::_scalar_deleting_destructor(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d8df0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = FUN_00921580(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d8df0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d8df0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005d8e80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}


// [PDB] eastl::VectorBase<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> >::DoAllocate - see headers/eastl/VectorBase_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__fixed_vector_allocator_5872_7beebbe6.h
// [PDB] authentic signature: thiscall eastl::pair<unsigned int,SP::cTreeClumpData> * (this: eastl::VectorBase<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> > *; unsigned int)
// [PDB] eastl::VectorBase<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> >::DoAllocate - see headers/eastl/VectorBase_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__fixed_vector_allocator_5872_7beebbe6.h
// [PDB] authentic signature: thiscall eastl::pair<unsigned int,SP::cTreeClumpData> * (this: eastl::VectorBase<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> > *; unsigned int)
eastl::pair<unsigned int,SP::cTreeClumpData> * __thiscall eastl::VectorBase_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::fixed_vector_allocator_5872_256_8_0_1_::DoAllocate(eastl::VectorBase<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> > *this, unsigned int param_1)

{
  int iVar1;
  void *pvVar2;
  size_t _Size;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_1[2] - param_1[1] >> 2);
  _Size = param_1[2] - param_1[1];
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}


// [PDB] eastl::sort_heap<cSPVector3 *,bool (__cdecl*)(cSPVector3 const &,cSPVector3 const &)>
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, bool8 (__near_c *)(const cSPVector3 *, const cSPVector3 *))
// [PDB] eastl::sort_heap<cSPVector3 *,bool (__cdecl*)(cSPVector3 const &,cSPVector3 const &)>
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, bool8 (__near_c *)(const cSPVector3 *, const cSPVector3 *))
void __fastcall eastl::sort_heap_cSPVector3_bool_cdecl_cSPVector3_const_cSPVector3_const(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_LAB_013f9120;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 9;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  puVar1 = param_1 + 0x10;
  *puVar1 = puVar1;
  param_1[0x11] = puVar1;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  puVar1 = param_1 + 0x17;
  *puVar1 = puVar1;
  param_1[0x18] = puVar1;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  puVar1 = param_1 + 0x1e;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *puVar1 = puVar1;
  param_1[0x1f] = puVar1;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  return;
}


// [PDB] eastl::adjust_heap<SP::Obstacle * *,int,SP::Obstacle *,`anonymous namespace'::CompareObstacleByDistance>
// [PDB] authentic signature: near_c void (SP::Obstacle * *, int, int, int, SP::Obstacle *, `anonymous-namespace'::CompareObstacleByDistance)
// [PDB] eastl::adjust_heap<SP::Obstacle * *,int,SP::Obstacle *,`anonymous namespace'::CompareObstacleByDistance>
// [PDB] authentic signature: near_c void (SP::Obstacle * *, int, int, int, SP::Obstacle *, `anonymous-namespace'::CompareObstacleByDistance)
undefined4 eastl::adjust_heap_SP::Obstacle_int_SP::Obstacle_anonymous_namespace_::CompareObstacleByDistance(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xb8,"Editor",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = eastl::sort_heap_cSPVector3_bool_cdecl_cSPVector3_const_cSPVector3_const(puVar1);
    return uVar2;
  }
  return 0;
}


undefined4 * __thiscall eastl::iter_swap_impl_1_::iter_swap_cSPVector3_cSPVector3(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d9b25;
    piVar3 = FUN_009215c0(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d9b25:
  FUN_005d98d0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}


// [PDB] eastl::uninitialized_copy_impl<eastl::generic_iterator<SP::cTreeData *,void>,eastl::generic_iterator<SP::cTreeData *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<SP::cTreeData *,void> (eastl::generic_iterator<SP::cTreeData *,void>, eastl::generic_iterator<SP::cTreeData *,void>, eastl::generic_iterator<SP::cTreeData *,void>, eastl::integral_constant<bool,0>)
// [PDB] eastl::uninitialized_copy_impl<eastl::generic_iterator<SP::cTreeData *,void>,eastl::generic_iterator<SP::cTreeData *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<SP::cTreeData *,void> (eastl::generic_iterator<SP::cTreeData *,void>, eastl::generic_iterator<SP::cTreeData *,void>, eastl::generic_iterator<SP::cTreeData *,void>, eastl::integral_constant<bool,0>)
void __thiscall eastl::uninitialized_copy_impl_eastl::generic_iterator_SP::cTreeData_void_eastl::generic_iterator_SP::cTreeData_void(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iStack00000054;
  undefined4 in_stack_00000058;
  undefined1 local_ac [28];
  undefined4 uStack_90;
  undefined1 local_74 [16];
  undefined4 uStack_64;
  int local_24 [9];
  
  uStack_64 = 0x5db3b0;
  iVar1 = SP::cMeshSimplifier::Simplify(0xd4,"Editor",0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005d8cc0(iVar1);
  }
  FUN_0041cb40(local_24,&DAT_015ef16c);
  piVar4 = param_1 + 0x18;
  piVar2 = local_24;
  /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  uStack_90 = 0x5db4a6;
  FUN_0041cb40(local_74,(undefined4 *)&stack0x00000030);
  FUN_0041cb40(local_ac,local_24);
  FUN_005d8c20(iVar1,0xd,in_stack_00000058);
  SP::DrawBehaviorInfo((void *)(iVar1 + 0xc0),(int *)&stack0x00000008);
  iStack00000054 = iVar1;
  piVar2 = FUN_005dae60((void *)((int)this + 4),(uint *)&param_1);
  piVar4 = (int *)piVar2[1];
  if (piVar4 < (int *)piVar2[2]) {
    piVar2[1] = (int)(piVar4 + 1);
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar1;
    }
  }
  else {
    eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size(piVar2,piVar4,&stack0x00000054);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))();
  }
  SP::DrawBehaviorInfo((int *)&stack0x00000008);
  return;
}


// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,eastl::fixed_hashtable_allocator<258,24,256,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> > >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::erase - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstac_660b19f4.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0,0> (this: eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,eastl::fixed_hashtable_allocator<258,24,256,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> > >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0,0>)
// [PDB] eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,eastl::fixed_hashtable_allocator<258,24,256,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> > >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::erase - see headers/eastl/hashtable_unsigned___int64_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstac_660b19f4.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0,0> (this: eastl::hashtable<unsigned __int64,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,eastl::fixed_hashtable_allocator<258,24,256,8,0,1>,eastl::use_first<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> > >,eastl::equal_to<unsigned __int64>,eastl::hash<unsigned __int64>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,0,0>)
void eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::fixed_hashtable_allocator_258_24_256_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::erase(void)

{
  void *this;
  uint uVar1;
  
  uVar1 = 0xffffffff;
  this = (void *)FUN_0067de90();
  SP::cCityDisplayStrategy::DrawLayer(this,uVar1);
  return;
}


void __fastcall eastl::vector_cSPVector3_eastl::sp_vector_allocator_::operator(undefined4 *param_1)

{
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[7] = 0x3f800000;
  *param_1 = &PTR_LAB_013fb19c;
  param_1[6] = 0x3e800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x3e4ccccd;
  return;
}


// [PDB] eastl::hashtable<SP::cMWModel *,eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint> >,eastl::equal_to<SP::cMWModel *>,eastl::hash<SP::cMWModel *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_SP__cMWModel___eastl__pair_SP__cMWModel___const_SP__cProjectedFootprint__eastl___52bb77c2.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cMWModel *,eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint> >,eastl::equal_to<SP::cMWModel *>,eastl::hash<SP::cMWModel *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0> * *, unsigned int)
// [PDB] eastl::hashtable<SP::cMWModel *,eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint> >,eastl::equal_to<SP::cMWModel *>,eastl::hash<SP::cMWModel *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_SP__cMWModel___eastl__pair_SP__cMWModel___const_SP__cProjectedFootprint__eastl___52bb77c2.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cMWModel *,eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint> >,eastl::equal_to<SP::cMWModel *>,eastl::hash<SP::cMWModel *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<SP::cMWModel * const,SP::cProjectedFootprint>,0> * *, unsigned int)
undefined4 __fastcall eastl::hashtable_SP::cMWModel_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_eastl::allocator_eastl::use_first_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_eastl::equal_to_SP::cMWModel_eastl::hash_SP::cMWModel_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(int param_1)

{
  return *(undefined4 *)(param_1 + 0xf8);
}


// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
undefined1 __fastcall eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  return *(undefined1 *)(param_1 + 0x100);
}


// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
undefined1 __fastcall eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  return *(undefined1 *)(param_1 + 0x105);
}


// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
void __fastcall eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  FUN_00810070(param_1 + 0x14);
  return;
}


// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
void __thiscall eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_008105b0((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    FUN_008105b0((void *)((int)this + 0x2c),param_1,'\x01');
  }
  return;
}


// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
void __thiscall eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_008105b0((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = FUN_008105b0((void *)((int)this + 0x2c),param_1,'\x01');
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
                    // WARNING: Could not recover jumptable at 0x005dc377. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x7c))();
  return;
}


// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; SP::Obstacle * *, SP::Obstacle * *)
void __fastcall eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x114) == '\0') {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uVar3 = 0;
    iVar1 = param_1 + 8;
    *(int **)(param_1 + 0x118) = piVar2;
    *(int *)(param_1 + 0x11c) = iVar1;
    *(undefined4 **)(param_1 + 0x120) = &DAT_013f9240;
    *(undefined4 *)(param_1 + 0x124) = 7;
    *(undefined4 *)(param_1 + 0x128) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
      do {
        (**(code **)(*piVar2 + 0x24))(iVar1,*(undefined4 *)((int)&DAT_013f9240 + uVar3));
        uVar3 = uVar3 + 4;
      } while (uVar3 < 0x1c);
    }
    *(undefined1 *)(param_1 + 0x114) = 1;
  }
  return;
}


// [PDB] eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTreeClumpData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator> *; SP::cTreeClumpData * *, SP::cTreeClumpData * *)
// [PDB] eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTreeClumpData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator> *; SP::cTreeClumpData * *, SP::cTreeClumpData * *)
void __thiscall eastl::vector_SP::cTreeClumpData_eastl::sp_vector_allocator_::DoInsertValue(void *this,int param_1)

{
  undefined4 uVar1;
  int local_48 [4];
  undefined1 local_38;
  undefined4 local_18;
  void *local_10;
  
  if (param_1 == 0x56b7488) {
    SP::cStarManager::DumpStarManager(-0x24e7b535,this,0x54acb9f1);
    return;
  }
  SP::cStarManager::StartNewGame(local_48);
  uVar1 = FUN_00573050(*(int *)((int)this + 0x5c));
  if ((char)uVar1 == '\0') {
    local_48[0] = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoInsertValueImpl(*(int *)((int)this + 0x5c));
  }
  else {
    local_48[0] = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoInsertValueImpl(*(int *)((int)this + 0x5c));
  }
  local_18 = 0x54acb9f1;
  local_10 = this;
  uVar1 = FUN_00573950(*(int *)((int)this + 0x5c));
  local_38 = (undefined1)uVar1;
  FUN_0064a990(local_48);
  FUN_00644b60((int)local_48);
  return;
}


// [PDB] eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTreeClumpData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator> *; SP::cTreeClumpData * *, SP::cTreeClumpData * *)
// [PDB] eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTreeClumpData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator> *; SP::cTreeClumpData * *, SP::cTreeClumpData * *)
void __fastcall eastl::vector_SP::cTreeClumpData_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  *(undefined4 *)(param_1 + 200) = DAT_01519940;
  FUN_00809db0(param_1 + 0xb4,&DAT_01519940);
  return;
}


// [PDB] eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTreeClumpData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator> *; SP::cTreeClumpData * *, SP::cTreeClumpData * *)
// [PDB] eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTreeClumpData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator> *; SP::cTreeClumpData * *, SP::cTreeClumpData * *)
void __fastcall eastl::vector_SP::cTreeClumpData_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  *(undefined4 *)(param_1 + 200) = DAT_0151994c;
  FUN_00809db0(param_1 + 0xb4,&DAT_0151994c);
  return;
}


undefined4 __cdecl eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoRealloc_SP::Obstacle(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0xaf1ee902);
    return uVar1;
  }
  return 0;
}


// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_commit<eastl::pair<unsigned int,SP::cTreeClumpData> *,eastl::pair<unsigned int,SP::cTreeClumpData> *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cTreeClumpData> * (eastl::pair<unsigned int,SP::cTreeClumpData> *, eastl::pair<unsigned int,SP::cTreeClumpData> *, eastl::pair<unsigned int,SP::cTreeClumpData> *)
// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_commit<eastl::pair<unsigned int,SP::cTreeClumpData> *,eastl::pair<unsigned int,SP::cTreeClumpData> *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cTreeClumpData> * (eastl::pair<unsigned int,SP::cTreeClumpData> *, eastl::pair<unsigned int,SP::cTreeClumpData> *, eastl::pair<unsigned int,SP::cTreeClumpData> *)
void __thiscall eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::pair_unsigned_int_SP::cTreeClumpData(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  char unaff_retaddr;
  
  piVar1 = FUN_008105b0((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = FUN_008105b0((void *)((int)this + 0x2c),param_1,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    (**(code **)(*piVar2 + 0x28))(4,param_1);
    if (unaff_retaddr != '\0') {
      (**(code **)(*piVar2 + 0x28))(0x20,param_1);
    }
    (**(code **)(*piVar1 + 0x94))();
  }
  return;
}


// [PDB] eastl::fixed_hash_map<SP::Obstacle *,float,32,33,1,eastl::hash<SP::Obstacle *>,eastl::equal_to<SP::Obstacle *>,0>::~fixed_hash_map<SP::Obstacle *,float,32,33,1,eastl::hash<SP::Obstacle *>,eastl::equal_to<SP::Obstacle *>,0> - see headers/eastl/fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP_d5a9214e.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hash_map<SP::Obstacle *,float,32,33,1,eastl::hash<SP::Obstacle *>,eastl::equal_to<SP::Obstacle *>,0> *; void)
// [PDB] eastl::fixed_hash_map<SP::Obstacle *,float,32,33,1,eastl::hash<SP::Obstacle *>,eastl::equal_to<SP::Obstacle *>,0>::~fixed_hash_map<SP::Obstacle *,float,32,33,1,eastl::hash<SP::Obstacle *>,eastl::equal_to<SP::Obstacle *>,0> - see headers/eastl/fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP_d5a9214e.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hash_map<SP::Obstacle *,float,32,33,1,eastl::hash<SP::Obstacle *>,eastl::equal_to<SP::Obstacle *>,0> *; void)
void __fastcall eastl::fixed_hash_map_SP::Obstacle_float_32_33_1_eastl::hash_SP::Obstacle_eastl::equal_to_SP::Obstacle_0_::_fixed_hash_map_SP::Obstacle_float_32_33_1_eastl::hash_SP::Obstacle_eastl::equal_to_SP::Obstacle_0(eastl::fixed_hash_map<SP::Obstacle *,float,32,33,1,eastl::hash<SP::Obstacle *>,eastl::equal_to<SP::Obstacle *>,0> *param_1)

{
  SP::cCommunityEditor::OnAssetBrowserSelection((void *)(param_1 + 0x14),0);
  SP::cCommunityEditor::OnAssetBrowserSelection((void *)(param_1 + 0x2c),0);
  FUN_005dc400(param_1);
  return;
}





// [PDB] SP::cObstacleManager::ReplaceTerrainModels - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
// [PDB] SP::cObstacleManager::ReplaceTerrainModels - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
void __fastcall __thiscall SP::cObstacleManager::ReplaceTerrainModels(SP::cObstacleManager *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 local_10 [8];
  int iStack_8;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x98) + 0x58);
  cVar2 = (**(code **)(**(int **)(param_1 + 0x74) + 0xc4))(local_10);
  if ((cVar2 != '\0') && (iVar4 = 0, -1 < iStack_8)) {
    while (iVar3 = (**(code **)(**(int **)(param_1 + 0x74) + 0x1c4))(0,iVar4), iVar1 != iVar3) {
      iVar4 = iVar4 + 1;
      if (iStack_8 < iVar4) {
        return;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x74) + 0xa8))(0,iVar4);
    (**(code **)(**(int **)(param_1 + 0x74) + 0x8c))(iVar4);
  }
  return;
}




// [PDB] SP::cObstacleManager::ReplaceTerrainModels - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
// [PDB] SP::cObstacleManager::ReplaceTerrainModels - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
void __fastcall __thiscall SP::cObstacleManager::ReplaceTerrainModels(SP::cObstacleManager *param_1)

{
  void *this;
  short *psVar1;
  undefined4 uVar2;
  int local_14 [5];
  
  FUN_006b5060(local_14);
  *(undefined4 *)(param_1 + 0xcc) = 0x10a;
  this = DAT_015eebec;
  psVar1 = (short *)(**(code **)(**(int **)(*(int *)(param_1 + 0x5c) + 0x98) + 4))();
  FUN_005d60c0(this,psVar1);
  uVar2 = eastl::vector_EA::AutoRefCount_SP::cStarRecord_eastl::sp_vector_allocator_::DoInsertValues((undefined4 *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x98) + 0xc));
  if ((char)uVar2 != '\0') {
    *(undefined4 *)(param_1 + 200) = DAT_01519928;
    FUN_00809db0(0,&DAT_01519928);
    FUN_005dc800(param_1);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
    return;
  }
  *(undefined4 *)(param_1 + 200) = DAT_01519934;
  FUN_00809db0(param_1 + 0xb4,&DAT_01519934);
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
  return;
}




// [PDB] eastl::vector<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator>::erase - see headers/eastl/vector_EA__AutoRefCount_SP__Obstacle__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::Obstacle> * (this: eastl::vector<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::Obstacle> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator>::erase - see headers/eastl/vector_EA__AutoRefCount_SP__Obstacle__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::Obstacle> * (this: eastl::vector<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::Obstacle> *)
EA::AutoRefCount<SP::Obstacle> * __thiscall eastl::vector_EA::AutoRefCount_SP::Obstacle_eastl::sp_vector_allocator_::erase(eastl::vector<EA::AutoRefCount<SP::Obstacle>,eastl::sp_vector_allocator> *this, EA::AutoRefCount<SP::Obstacle> *param_1)

{
  byte bVar1;
  int *piVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  
  piVar2 = FUN_008105b0((void *)((int)this + 0x14),0x47bc920,'\x01');
  if (((piVar2 != (int *)0x0) ||
      (piVar2 = FUN_008105b0((void *)((int)this + 0x2c),0x47bc920,'\x01'), piVar2 != (int *)0x0)) &&
     (bVar1 = (**(code **)(*piVar2 + 0x28))(), (bVar1 & 1) != param_1)) {
    cVar4 = param_1 == 0;
    cVar9 = '\x01';
    pvVar3 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(pvVar3,cVar4,cVar9);
    thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
    if (param_1 != 0) {
      piVar2 = (int *)FUN_0067dd50();
      (**(code **)(*piVar2 + 0x5c))(0x16,2);
      uVar8 = 0x4c4ba0a9;
      iVar7 = 0;
      iVar6 = 1;
      uVar5 = 0x4c4ba0a9;
      pvVar3 = (void *)FUN_00401050();
      eastl::intrusive_list_base::size(pvVar3,uVar5,iVar6,iVar7,uVar8);
      eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(this,0x47bc920);
      eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(this,0x65e561d);
      eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(this,0x65e4ef4);
      eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::pair_unsigned_int_SP::cTreeClumpData(this,0x47bc8d8);
      return;
    }
    eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::pair_unsigned_int_SP::cTreeClumpData(this,0x47bc8d8);
    eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(this,0x65e4ef4);
    eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(this,0x47bc920);
    eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(this,0x65e561d);
    iVar6 = FUN_00401050();
    EA::Allocator::FixedAllocatorBase::Malloc(iVar6);
    piVar2 = (int *)FUN_0067dd50();
    (**(code **)(*piVar2 + 0x60))(0x16,2);
  }
  return;
}


// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::erase - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cProjectedFootp_756ffac5.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0> (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0>)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::erase - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cProjectedFootp_756ffac5.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0> (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0>)
eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0> __thiscall eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::erase(eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *this, eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0> param_1)

{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_00422e20(this,param_1);
  return this;
}


// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::erase - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cProjectedFootp_756ffac5.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0> (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0>)
// [PDB] eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0>::erase - see headers/eastl/hashtable_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__SP__cProjectedFootp_756ffac5.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0> (this: eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *; eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0>)
eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0> __thiscall eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::erase(eastl::hashtable<EA::ResourceMan::Key,eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,eastl::allocator,eastl::use_first<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint> >,eastl::equal_to<EA::ResourceMan::Key>,EA::ResourceMan::KeyHash,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,0> *this, eastl::hashtable_iterator<eastl::pair<EA::ResourceMan::Key const ,SP::cProjectedFootprint>,0,0> param_1)

{
  FUN_005dc6c0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}











// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<SP::cTreeClumpTracker *,SP::cTreeClumpTracker *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cTreeClumpTracker * (SP::cTreeClumpTracker *, SP::cTreeClumpTracker *, SP::cTreeClumpTracker *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<SP::cTreeClumpTracker *,SP::cTreeClumpTracker *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cTreeClumpTracker * (SP::cTreeClumpTracker *, SP::cTreeClumpTracker *, SP::cTreeClumpTracker *)
void __fastcall eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTreeClumpTracker_SP::cTreeClumpTracker(void *param_1)

{
  *(undefined4 *)((int)param_1 + 0xcc) = 0x103;
  FUN_005df470(param_1,(int *)0x103);
  return;
}








// [PDB] eastl::sort<SP::cTreeClumpData * *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c void (SP::cTreeClumpData * *, SP::cTreeClumpData * *, `anonymous-namespace'::CompareClumpsByDistance)
// [PDB] eastl::sort<SP::cTreeClumpData * *,`anonymous namespace'::CompareClumpsByDistance>
// [PDB] authentic signature: near_c void (SP::cTreeClumpData * *, SP::cTreeClumpData * *, `anonymous-namespace'::CompareClumpsByDistance)
void __fastcall eastl::sort_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(undefined4 *param_1)

{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  this = param_1 + 0xf;
  *param_1 = &PTR_FUN_013f9384;
  param_1[1] = &PTR_LAB_013f9380;
  iVar2 = 0;
  iVar3 = param_1[0x10] - *this >> 2;
  if (0 < iVar3) {
    do {
      eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(*this + iVar2 * 4),'\x01');
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_005c2170(this,(int *)*this,(int *)param_1[0x10]);
  param_1[0x15] = 0;
  piVar1 = (int *)param_1[0x10];
  for (piVar4 = (int *)*this; piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 8))();
    }
  }
  iVar2 = *this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_LAB_013f68c4;
  return;
}


// [PDB] `anonymous namespace'::ComputeConvexHullHelper
// [PDB] authentic signature: near_c int (eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
// [PDB] `anonymous namespace'::ComputeConvexHullHelper
// [PDB] authentic signature: near_c int (eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
int __thiscall anonymous_namespace_::ComputeConvexHullHelper(eastl::vector<cSPVector3,eastl::sp_vector_allocator> *this, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *param_1)

{
  eastl::sort_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




















// [PDB] SP::cObstacleManager::InitObstacleClicking - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
// [PDB] SP::cObstacleManager::InitObstacleClicking - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
void __fastcall __thiscall SP::cObstacleManager::InitObstacleClicking(SP::cObstacleManager *param_1)

{
  if (*(void **)(param_1 + 0x174) != (void *)0x0) {
    eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPPlantCargoInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPPlantCargoInfo_1_1_::DoAllocateNode(*(void **)(param_1 + 0x174));
    return;
  }
  return;
}




// [PDB] SP::cObstacleManager::InitObstacleClicking - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
// [PDB] SP::cObstacleManager::InitObstacleClicking - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
void __fastcall __thiscall SP::cObstacleManager::InitObstacleClicking(SP::cObstacleManager *param_1)

{
  return *(undefined4 *)(param_1 + 0x174);
}







// [PDB] SP::cObstacleManager::InitObstacleClicking - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
// [PDB] SP::cObstacleManager::InitObstacleClicking - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
void __fastcall __thiscall SP::cObstacleManager::InitObstacleClicking(SP::cObstacleManager *param_1)

{
  *(undefined4 *)(param_1 + 100) = 1;
  if ((*(char *)(param_1 + 0x69) != '\0') && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))(1,0);
  }
  return;
}




// [PDB] SP::cObstacleManager::UpdateObstacleClickBoxes - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
// [PDB] SP::cObstacleManager::UpdateObstacleClickBoxes - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; void)
void __fastcall __thiscall SP::cObstacleManager::UpdateObstacleClickBoxes(SP::cObstacleManager *param_1)

{
  if (*(char *)(param_1 + 0x71) != '\0') {
    *(undefined4 *)(param_1 + 0xa4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      FUN_00807bb0(*(int **)(param_1 + 0x14),(float *)(param_1 + 0x48),1);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))(2,*(undefined1 *)(param_1 + 0x70));
    }
  }
  return;
}










// [PDB] `anonymous namespace'::DebugShowObstacleModelInfo
// [PDB] authentic signature: near_c void (bool8, bool8)
// [PDB] `anonymous namespace'::DebugShowObstacleModelInfo
// [PDB] authentic signature: near_c void (bool8, bool8)
void __fastcall anonymous_namespace_::DebugShowObstacleModelInfo(int param_1)

{
  short *psVar1;
  void *pvVar2;
  float *pfVar3;
  int *piVar4;
  float unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_FPUControlWord;
  float fVar5;
  float fVar6;
  float local_44;
  undefined8 local_40;
  int local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 local_28;
  ushort uStack_24;
  undefined2 uStack_22;
  ushort uStack_20;
  undefined2 uStack_1e;
  ushort local_18;
  undefined2 local_16;
  float local_14 [3];
  int *piStack_8;
  
  FUN_006b5060(local_14);
  if (*(char *)(*(int *)(param_1 + 0x170) + 0xf) == '\0') {
    if ((_DAT_015efef4 & 1) == 0) {
      _DAT_015efef4 = _DAT_015efef4 | 1;
      DAT_015efee4 = &_Src_01667bac;
      _DAT_015efee8 = &_Src_01667bac;
      DAT_015efeec = &DAT_01667bae;
      _atexit((_func_4879 *)&LAB_013bd5c0);
    }
    local_18 = 0;
    local_16 = 0;
    FUN_0093dd80(&local_28,0x13,9,&DAT_015efee4,0x10,1);
    SP::cGameEditModeStrategy::LoadScenario(*(void **)(param_1 + 0x174),0x4d97708,&local_28,1,(int *)0x0);
    if ((local_18 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&local_28,'\0');
    }
  }
  else {
    local_44 = (float)CONCAT22(local_44._2_2_,in_FPUControlWord);
    local_40 = (longlong)ROUND(*(float *)(*(int *)(param_1 + 0x170) + 0x18));
    *(int *)(DAT_015ee298 + 0x58) = (int)local_40;
    FUN_006a1360(*(int **)(*(int *)(param_1 + 0x170) + 0xc0),0x62d00e8,local_14,unaff_EDI,unaff_ESI)
    ;
    psVar1 = (short *)SP::cCivilization::_cCivilization((int)local_14);
    local_40 = 0;
    local_38 = 0;
    cSPBoundingBox::Transform(&local_40,psVar1);
    local_16 = 0;
    local_18 = 0;
    FUN_0093dd80(&local_28,0x13,9,&local_40,0x10,1);
    SP::cGameEditModeStrategy::LoadScenario(*(void **)(param_1 + 0x174),0x4d97708,&local_28,1,(int *)0x0);
    if ((local_18 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&local_28,'\0');
    }
    if ((2 < (int)(local_38 - (int)local_40 & 0xfffffffeU)) && ((int)local_40 != 0)) {
      SP::cMeshSimplifier::Simplify((int)local_40);
    }
  }
  pvVar2 = (void *)(**(code **)(**(int **)(param_1 + 0x170) + 0x20))(&local_40,0);
  uStack_20 = 0;
  uStack_1e = 0;
  FUN_0093dd80(&uStack_30,0x13,9,pvVar2,0x10,1);
  SP::cGameEditModeStrategy::LoadScenario(*(void **)(param_1 + 0x174),0x331cc0e,&uStack_30,1,(int *)0x0);
  if ((uStack_20 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&uStack_30,'\0');
  }
  if ((2 < (int)((int)local_40 - (int)unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0.0)) {
    SP::cMeshSimplifier::Simplify((int)unaff_EBX);
  }
  pvVar2 = (void *)(**(code **)(**(int **)(param_1 + 0x170) + 0x24))(&stack0xffffffb8);
  uStack_24 = 0;
  uStack_22 = 0;
  FUN_0093dd80(&uStack_34,0x13,9,pvVar2,0x10,1);
  SP::cGameEditModeStrategy::LoadScenario(*(void **)(param_1 + 0x174),0x331cc0f,&uStack_34,1,(int *)0x0);
  if ((uStack_24 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&uStack_34,'\0');
  }
  if ((2 < (int)((int)local_44 - unaff_EBP & 0xfffffffeU)) && (unaff_EBP != 0)) {
    SP::cMeshSimplifier::Simplify(unaff_EBP);
  }
  if ((*(char *)(*(int *)(param_1 + 0x170) + 0x10) == '\0') ||
     (*(int *)(*(int *)(param_1 + 0x170) + 0x14) < -1)) {
    FUN_006052c0(*(void **)(param_1 + 0x174),0x4d97710);
  }
  else {
    FUN_006052c0(*(void **)(param_1 + 0x174),0x4d97710);
    uStack_22 = 0;
    uStack_24 = 0;
    FUN_0093dd80(&uStack_34,0x13,9,(void *)(*(int *)(param_1 + 0x170) + 0x68),0x10,1);
    SP::cGameEditModeStrategy::LoadScenario(*(void **)(param_1 + 0x174),0x4d97710,&uStack_34,1,(int *)0x0);
    if ((uStack_24 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&uStack_34,'\0');
    }
  }
  (**(code **)(**(int **)(param_1 + 0x174) + 0x20))();
  FUN_006053a0(*(int *)(param_1 + 0x174));
  pfVar3 = (float *)(**(code **)(*piStack_8 + 0x38))();
  piVar4 = (int *)(**(code **)(*piStack_8 + 0x10))();
  (**(code **)(*piVar4 + 0xc0))
            ((int)&local_40 + 4,(pfVar3[2] + *pfVar3) * 0.5,(pfVar3[3] + pfVar3[1]) * 0.5);
  piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  piVar4 = (int *)(**(code **)(*piVar4 + 4))();
  pfVar3 = (float *)(**(code **)(*piVar4 + 0x34))();
  fVar5 = (pfVar3[2] - *pfVar3) * 0.025;
  fVar6 = (pfVar3[3] - pfVar3[1]) * 0.033333335;
  local_14[0] = fVar5;
  piVar4 = (int *)FUN_00828100(*(int *)(param_1 + 0x174));
  if (piVar4 != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x38))();
    local_14[0] = -(pfVar3[2] - *pfVar3) - fVar5;
  }
  FUN_006052f0(*(void **)(param_1 + 0x174));
  SP::cGameEditModeStrategy::Read(*(void **)(param_1 + 0x174),unaff_EBX,local_44,local_14[0],fVar6);
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(&iStack_2c);
  return;
}


// [PDB] `anonymous namespace'::DebugShowObstacleModelInfo
// [PDB] authentic signature: near_c void (bool8, bool8)
// [PDB] `anonymous namespace'::DebugShowObstacleModelInfo
// [PDB] authentic signature: near_c void (bool8, bool8)
uint __thiscall anonymous_namespace_::DebugShowObstacleModelInfo(void *this,int *param_1,int param_2)

{
  float *pfVar1;
  void *this_00;
  undefined1 uVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  undefined1 auStack_18 [8];
  float fStack_10;
  float fStack_c;
  
  if ((*(int *)(param_2 + 8) == 10) && (*(int *)(param_2 + 0xc) == 1)) {
    in_EAX = *(uint *)(param_2 + 0x18);
    if ((in_EAX == 0) ||
       ((in_EAX != *(uint *)((int)this + 0x18) && (in_EAX != *(uint *)((int)this + 0x14))))) {
      if (*(void **)((int)this + 0x174) != (void *)0x0) {
        in_EAX = eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPPlantCargoInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPPlantCargoInfo_1_1_::DoAllocateNode(*(void **)((int)this + 0x174));
      }
    }
    else if ((*(char *)((int)this + 0x6a) != '\0') && (*(int *)((int)this + 0x174) != 0)) {
      in_EAX = anonymous_namespace_::DebugShowObstacleModelInfo((int)this);
    }
  }
  if ((*(int *)(param_2 + 8) == 6) &&
     (in_EAX = (**(code **)(*param_1 + 0x1c))(), in_EAX == 0x6283c92)) {
    in_EAX = (**(code **)(*(int *)this + 0x44))();
  }
  if (*(int *)(param_2 + 8) == 0x287259f6) {
    in_EAX = (**(code **)(*param_1 + 0x1c))();
  }
  if (((*(char *)((int)this + 0x72) == '\0') && (*(char *)((int)this + 0x73) == '\0')) &&
     (*(int *)(param_2 + 8) == 1)) {
    in_EAX = *(uint *)((int)this + 0x170);
    if (*(int *)(param_2 + 0x10) == *(int *)(in_EAX + 0x78)) {
      in_EAX = (**(code **)(*(int *)this + 0x44))();
    }
  }
  else if (((*(int *)(param_2 + 8) == 0xd) &&
           ((in_EAX = (**(code **)(*param_1 + 0x1c))(), in_EAX == 0x4976e19 || (in_EAX == 0x6283c92)
            ))) && (*(int *)((int)this + 0x44) != 0)) {
    fVar7 = *(float *)((int)this + 0x9c);
    pfVar1 = (float *)((int)this + 0x98);
    in_EAX = (uint)CONCAT21((short)(in_EAX >> 0x10),
                            (fVar7 == *pfVar1) << 6 | (NAN(fVar7) || NAN(*pfVar1)) << 2 | 2U |
                            fVar7 < *pfVar1) << 8;
    if ((fVar7 != *pfVar1) || (*(float *)((int)this + 0xa0) < *(float *)((int)this + 0xa8))) {
      iVar3 = (**(code **)(*param_1 + 0xc))(0x8ed27e7a);
      if (iVar3 == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(iVar3 + -0x20c);
      }
      this_00 = *(void **)(param_2 + 0x18);
      (**(code **)(*piVar6 + 0x20))(param_2);
      piVar4 = (int *)SP::cCityVisualizer::OnTick(this_00,0);
      uVar2 = (**(code **)(*piVar4 + 0xc))(auStack_18);
      piVar6 = *(int **)((int)this + 0x44);
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)();
      }
      uStack_2c = 0;
      uStack_28 = 0;
      fStack_24 = (float)piVar6[7];
      fStack_20 = (float)piVar6[8];
      (**(code **)(*piVar4 + 0x10))(uVar2,&uStack_2c);
      fVar7 = (float)piVar6[8] * 0.5;
      fVar9 = (float)piVar6[7] * 0.5;
      fStack_10 = fVar7;
      if (fVar9 < fVar7) {
        fStack_10 = fVar9;
      }
      fVar8 = *(float *)((int)this + 0x9c) * _DAT_015f0090 + DAT_0151a184;
      fStack_c = fVar8 - DAT_0151a184;
      dVar10 = floor((double)((fStack_c + 0.01) / _DAT_015f0090));
      if (1.5258789e-05 < fVar8 - ((float)dVar10 * _DAT_015f0090 + DAT_0151a184)) {
        SP::GetRelationshipEvents(piVar4,fVar9,fVar7,fStack_10 * 0.95,DAT_0151a040,DAT_0151a040,DAT_0151a184,
                     (DAT_0151a184 - fStack_c) + _DAT_015f0090,(int)piVar6,_DAT_015f00e0);
      }
      (**(code **)(*piVar4 + 0x10))(unaff_EBX,&fStack_24);
      SP::cCityVisualizer::OnTick((int)this_00);
      uVar5 = (**(code **)(*piVar6 + 4))();
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


// [PDB] `anonymous namespace'::DebugShowObstacleModelInfo
// [PDB] authentic signature: near_c void (bool8, bool8)
// [PDB] `anonymous namespace'::DebugShowObstacleModelInfo
// [PDB] authentic signature: near_c void (bool8, bool8)
void __thiscall anonymous_namespace_::DebugShowObstacleModelInfo(bool8 this, bool8 param_1)

{
  int iStack_14;
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  if (*(int *)((int)this + 0x1c) != 0) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_0041e050(&local_10,&_Format_013f01bc);
    (**(code **)(**(int **)((int)this + 0x1c) + 0x80))(local_10);
    iStack_14 = (int)((ulonglong)(longlong)ROUND(param_1) >> 0x20);
    if ((2 < (int)((int)local_c - iStack_14 & 0xfffffffeU)) && (iStack_14 != 0)) {
      SP::cMeshSimplifier::Simplify(iStack_14);
    }
  }
  return;
}


// [PDB] `anonymous namespace'::DebugShowObstacleModelInfo
// [PDB] authentic signature: near_c void (bool8, bool8)
// [PDB] `anonymous namespace'::DebugShowObstacleModelInfo
// [PDB] authentic signature: near_c void (bool8, bool8)
int __cdecl anonymous_namespace_::DebugShowObstacleModelInfo(float param_1)

{
  return (int)ROUND(param_1);
}








// [PDB] eastl::hash_map<SP::cMWModel *,SP::cProjectedFootprint,eastl::hash<SP::cMWModel *>,eastl::equal_to<SP::cMWModel *>,eastl::allocator,0>::operator[] - see headers/eastl/hash_map_SP__cMWModel___SP__cProjectedFootprint_eastl__hash_SP__cMWModel____eastl__equal_t_b68c2922.h
// [PDB] authentic signature: thiscall SP::cProjectedFootprint * (this: eastl::hash_map<SP::cMWModel *,SP::cProjectedFootprint,eastl::hash<SP::cMWModel *>,eastl::equal_to<SP::cMWModel *>,eastl::allocator,0> *; SP::cMWModel * *)
// [PDB] eastl::hash_map<SP::cMWModel *,SP::cProjectedFootprint,eastl::hash<SP::cMWModel *>,eastl::equal_to<SP::cMWModel *>,eastl::allocator,0>::operator[] - see headers/eastl/hash_map_SP__cMWModel___SP__cProjectedFootprint_eastl__hash_SP__cMWModel____eastl__equal_t_b68c2922.h
// [PDB] authentic signature: thiscall SP::cProjectedFootprint * (this: eastl::hash_map<SP::cMWModel *,SP::cProjectedFootprint,eastl::hash<SP::cMWModel *>,eastl::equal_to<SP::cMWModel *>,eastl::allocator,0> *; SP::cMWModel * *)
undefined4 * __thiscall eastl::hash_map_SP::cMWModel_SP::cProjectedFootprint_eastl::hash_SP::cMWModel_eastl::equal_to_SP::cMWModel_eastl::allocator_0_::operator(void *this,undefined4 *param_1,char param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  int local_14 [5];
  
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bae;
  FUN_006b5770(local_14,0xd1726890,0x4ace6b0);
  if (param_2 == '\0') {
    psVar2 = (short *)SP::cCivilization::_cCivilization((int)this + 0x54);
    sVar1 = *psVar2;
    psVar3 = psVar2;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
    FUN_00423650(param_1,psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
    return param_1;
  }
  SP::cCivilization::_cCivilization((int)local_14);
  SP::cCivilization::_cCivilization((int)this + 0x54);
  FUN_0041e050(param_1,L"%ls - %ls %d");
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
  return param_1;
}


// [PDB] eastl::pair<unsigned int,SP::cTreeClumpData>::pair<unsigned int,SP::cTreeClumpData> - see headers/eastl/pair_unsigned_int_SP__cTreeClumpData_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned int,SP::cTreeClumpData> *; const unsigned int *, const SP::cTreeClumpData *)
// [PDB] eastl::pair<unsigned int,SP::cTreeClumpData>::pair<unsigned int,SP::cTreeClumpData> - see headers/eastl/pair_unsigned_int_SP__cTreeClumpData_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned int,SP::cTreeClumpData> *; const unsigned int *, const SP::cTreeClumpData *)
void __thiscall eastl::pair_unsigned_int_SP::cTreeClumpData_::pair_unsigned_int_SP::cTreeClumpData(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x54) = param_1;
  *(undefined4 *)((int)this + 0x5c) = 0x40464100;
  *(undefined4 *)((int)this + 0x58) = 0x510a95b;
  return;
}


// [PDB] eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cTreeClumpTracker_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator> *; SP::cTreeClumpTracker *, unsigned int, const SP::cTreeClumpTracker *)
// [PDB] eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cTreeClumpTracker_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator> *; SP::cTreeClumpTracker *, unsigned int, const SP::cTreeClumpTracker *)
void __thiscall eastl::vector_SP::cTreeClumpTracker_eastl::sp_vector_allocator_::DoInsertValues(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0xe4) = param_1;
  return;
}


// [PDB] eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cTreeClumpTracker_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator> *; SP::cTreeClumpTracker *, unsigned int, const SP::cTreeClumpTracker *)
// [PDB] eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cTreeClumpTracker_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator> *; SP::cTreeClumpTracker *, unsigned int, const SP::cTreeClumpTracker *)
float10 __fastcall eastl::vector_SP::cTreeClumpTracker_eastl::sp_vector_allocator_::DoInsertValues(int param_1)

{
  return (float10)*(float *)(param_1 + 0xa4);
}


// [PDB] eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cTreeClumpTracker_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator> *; SP::cTreeClumpTracker *, unsigned int, const SP::cTreeClumpTracker *)
// [PDB] eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cTreeClumpTracker_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator> *; SP::cTreeClumpTracker *, unsigned int, const SP::cTreeClumpTracker *)
float10 __fastcall eastl::vector_SP::cTreeClumpTracker_eastl::sp_vector_allocator_::DoInsertValues(int param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  if ((*(int *)(param_1 + 0x74) == 1) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x30) + 0x38))();
    fVar4 = pfVar1[2] - *pfVar1;
  }
  else {
    fVar4 = ((*(float *)(param_1 + 0xb0) - *(float *)(param_1 + 0xa8)) - *(float *)(param_1 + 0xb8))
            - *(float *)(param_1 + 0xc0);
  }
  if ((*(int *)(param_1 + 0x78) != -0x17e90fb7) && (*(int *)(param_1 + 0x78) != 0x3eb432)) {
    return (float10)fVar4;
  }
  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  fVar3 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  return (float10)fVar4 / fVar3;
}


// [PDB] eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cTreeClumpTracker_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator> *; SP::cTreeClumpTracker *, unsigned int, const SP::cTreeClumpTracker *)
// [PDB] eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cTreeClumpTracker_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpTracker,eastl::sp_vector_allocator> *; SP::cTreeClumpTracker *, unsigned int, const SP::cTreeClumpTracker *)
float10 __fastcall eastl::vector_SP::cTreeClumpTracker_eastl::sp_vector_allocator_::DoInsertValues(int param_1)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if ((*(int *)(param_1 + 0x74) == 1) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x38))();
    fVar3 = *(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4);
  }
  else {
    fVar3 = ((*(float *)(param_1 + 0xb4) - *(float *)(param_1 + 0xac)) - *(float *)(param_1 + 0xbc))
            - *(float *)(param_1 + 0xc4);
  }
  if ((*(int *)(param_1 + 0x78) != -0x17e90fb7) && (*(int *)(param_1 + 0x78) != 0x3eb432)) {
    iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
    fVar2 = (float10)iVar1;
    if (iVar1 < 0) {
      fVar2 = fVar2 + (float10)4.2949673e+09;
    }
    return (float10)fVar3 / fVar2;
  }
  return (float10)fVar3;
}








// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
void __thiscall __thiscall SP::cObstacleManager::DrawDebugInfo(SP::cObstacleManager *this, unsigned int param_1)

{
  *(int *)((int)this + 0xa8) = *param_1;
  *(int *)((int)this + 0xac) = param_1[1];
  *(int *)((int)this + 0xb0) = param_1[2];
  *(int *)((int)this + 0xb4) = param_1[3];
  FUN_005e6030((int)this);
  (**(code **)(**(int **)((int)this + 0x2c) + 0x60))(param_1);
  (**(code **)(*(int *)this + 0x3c))();
  return;
}













// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
void __thiscall __thiscall SP::cObstacleManager::DrawDebugInfo(SP::cObstacleManager *this, unsigned int param_1)

{
  SP::cObstacleManager::DrawDebugInfo(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
void __thiscall __thiscall SP::cObstacleManager::DrawDebugInfo(SP::cObstacleManager *this, unsigned int param_1)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  undefined4 unaff_ESI;
  int in_stack_ffffffec;
  
  FUN_006b5060((undefined4 *)&stack0xffffffec);
  FUN_006a1360(*(int **)((int)this + 0x40),0x4acedf4,&stack0xffffffec,unaff_ESI,in_stack_ffffffec);
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bae;
  psVar2 = (short *)SP::cCivilization::_cCivilization((int)&stack0xffffffec);
  sVar1 = *psVar2;
  psVar3 = psVar2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650(param_1,psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffec);
  return param_1;
}




// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
// [PDB] SP::cObstacleManager::DrawDebugInfo - see headers/SP/cObstacleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cObstacleManager *; unsigned int)
void __thiscall __thiscall SP::cObstacleManager::DrawDebugInfo(SP::cObstacleManager *this, unsigned int param_1)

{
  short *psVar1;
  undefined4 unaff_ESI;
  int in_stack_ffffffec;
  
  FUN_006b5060((undefined4 *)&stack0xffffffec);
  FUN_006a1360(*(int **)((int)this + 0x40),0x4acedf9,&stack0xffffffec,unaff_ESI,in_stack_ffffffec);
  psVar1 = (short *)SP::cCivilization::_cCivilization((int)&stack0xffffffec);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  cSPBoundingBox::Transform(param_1,psVar1);
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffec);
  return param_1;
}







