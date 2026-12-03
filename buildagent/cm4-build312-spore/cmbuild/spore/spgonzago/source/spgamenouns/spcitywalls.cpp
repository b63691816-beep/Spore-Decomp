








// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::begin - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl___fc1f4950.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; void)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::begin - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl___fc1f4950.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; void)
void __thiscall eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::begin(void *this,void *param_1,int param_2)

{
  FUN_00423650(this,param_1,(undefined2 *)((int)param_1 + param_2 * 2));
  return;
}


// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::end - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl___fc1f4950.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; void)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::end - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl___fc1f4950.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; void)
void __thiscall eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::end(void *this,int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int **ppiVar2;
  
  iVar1 = *param_1;
  param_1 = (int *)((param_1[1] - iVar1 >> 1) - param_2);
  ppiVar2 = &param_1;
  if (param_3 <= param_1) {
    ppiVar2 = (int **)&param_3;
  }
  FUN_00423650(this,(void *)(iVar1 + param_2 * 2),
               (undefined2 *)(iVar1 + ((int)*ppiVar2 + param_2) * 2));
  return;
}











// [PDB] SP::cCityWalls::OffsetToWorldSpace - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cCityWalls *; const cSPVector3 *)
// [PDB] SP::cCityWalls::OffsetToWorldSpace - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cCityWalls *; const cSPVector3 *)
cSPVector3 __thiscall __thiscall SP::cCityWalls::OffsetToWorldSpace(const SP::cCityWalls *this, const cSPVector3 *param_1)

{
  if ((param_1 != 0x355d6f5) && (param_1 != 0x2269ed1)) {
    this = (void *)((uint)this & (param_1 != -0x11c0ae92) - 1);
  }
  return (uint)this;
}




// [PDB] SP::cCityWalls::UpdateGatePositions - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
// [PDB] SP::cCityWalls::UpdateGatePositions - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
void __thiscall SP::cCityWalls::UpdateGatePositions(SP::cCityWalls * pThis)

{
  return DAT_01603118;
}




// [PDB] SP::cCityWalls::UpdateGatePositions - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
// [PDB] SP::cCityWalls::UpdateGatePositions - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
void __fastcall __thiscall SP::cCityWalls::UpdateGatePositions(SP::cCityWalls *param_1)

{
  *param_1 = &PTR_FUN_013effb8;
  return;
}







// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
void __cdecl __thiscall SP::cCityWalls::UpdateDome(SP::cCityWalls *param_1, bool8 param_2)

{
  uint in_EAX;
  
  if (*(int *)(param_2 + 0x14) == 0) {
    if (param_1 == 2) {
      *(undefined ***)(param_2 + 0x14) = &PTR_PTR_0152f7bc;
      return 1;
    }
    if (param_1 == 1) {
      *(undefined ***)(param_2 + 0x14) = &PTR_PTR_0152f7c0;
      return 1;
    }
    if (param_1 - 3 < 0xb) {
      *(undefined **)(param_2 + 0x14) = &DAT_016032a8 + (param_1 - 3) * 0x150;
      return CONCAT31((int3)((uint)(&DAT_016032a8 + (param_1 - 3) * 0x150) >> 8),1);
    }
    in_EAX = param_1;
    if (param_1 == 0) {
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}




// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
void __cdecl __thiscall SP::cCityWalls::UpdateDome(SP::cCityWalls *param_1, bool8 param_2)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  uint unaff_retaddr;
  
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0xc))(0x355d6f5);
    in_EAX = 0;
    if (iVar1 != 0) {
      uVar2 = SP::cCityWalls::UpdateDome(unaff_retaddr,iVar1);
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}










// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
// [PDB] SP::cCityWalls::UpdateDome - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; bool8)
void __thiscall __thiscall SP::cCityWalls::UpdateDome(SP::cCityWalls *this, bool8 param_1)

{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0xf];
        puVar1[0xf] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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




// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl___fc1f4950.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; eastl::rbtree_node<EA::ResourceMan::Key> *, const EA::ResourceMan::Key *, bool8)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl___fc1f4950.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; eastl::rbtree_node<EA::ResourceMan::Key> *, const EA::ResourceMan::Key *, bool8)
void __cdecl eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::DoInsertValueImpl(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
    }
    param_1 = param_1 + 2;
  }
  return;
}


// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl___fc1f4950.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; eastl::rbtree_node<EA::ResourceMan::Key> *, const EA::ResourceMan::Key *, bool8)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl___fc1f4950.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; eastl::rbtree_node<EA::ResourceMan::Key> *, const EA::ResourceMan::Key *, bool8)
void __fastcall eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::DoInsertValueImpl(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x14))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::insert - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl___fc1f4950.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &>,bool> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; const EA::ResourceMan::Key *)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::insert - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl___fc1f4950.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &>,bool> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,eastl::less<EA::ResourceMan::Key>,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; const EA::ResourceMan::Key *)
undefined4 * __fastcall eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::insert(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120deab;
  local_c = ExceptionList;
  puVar1 = param_1 + 7;
  ExceptionList = &local_c;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[5] = puVar1;
  param_1[2] = puVar1;
  param_1[1] = puVar1;
  param_1[3] = param_1 + 0x47;
  local_4 = 0;
  FUN_009222a0(param_1 + 0x48,(char *)0x0,'\x01');
  ExceptionList = local_c;
  return param_1;
}





























// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
bool8 __thiscall __thiscall SP::cCityWalls::LoadModel(SP::cCityWalls *this, SP::cIModelWorld *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x120),(uint *)&DAT_014093b4);
  iVar7 = 0;
  local_4 = 0;
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    if (DAT_01603118 != (void *)0x0) {
      SP::cCityWalls::UpdateLotPositions(DAT_01603118,(uint *)(param_1 + 8),param_1);
    }
  }
  else {
    iVar5 = 0;
    iVar4 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3;
    bVar3 = false;
    if (0 < iVar4) {
      piVar6 = *(int **)((int)this + 4);
      do {
        if (*piVar6 == param_1) {
          piVar6 = *(int **)((int)this + 4) + iVar5 * 2 + 1;
          *piVar6 = *piVar6 + 1;
          bVar3 = true;
          break;
        }
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 2;
      } while (iVar5 < iVar4);
    }
    iVar4 = -1;
    iVar8 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3;
    iVar5 = 0;
    local_14 = 0;
    if (0 < iVar8) {
      do {
        if (*(int *)(*(int *)((int)this + 4) + iVar5 * 8) != 0) {
          piVar6 = (int *)(*(int *)(*(int *)((int)this + 4) + iVar5 * 8) + 4);
          LOCK();
          iVar1 = *piVar6;
          *piVar6 = *piVar6;
          UNLOCK();
          iVar2 = *(int *)((int)this + 4);
          if ((iVar1 >> 1) + -1 < 1) {
            piVar6 = (int *)(iVar2 + 4 + iVar5 * 8);
            *piVar6 = *piVar6 + 1;
          }
          else {
            *(undefined4 *)(iVar2 + iVar5 * 8) = 0;
            *(undefined4 *)(iVar2 + 4 + iVar5 * 8) = 1000;
            iVar4 = iVar5;
          }
        }
        iVar1 = *(int *)(*(int *)((int)this + 4) + 4 + iVar5 * 8);
        if (iVar7 < iVar1) {
          iVar7 = iVar1;
          local_14 = iVar5;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar8);
    }
    if (!bVar3) {
      if (iVar4 < 0) {
        iVar4 = local_14;
      }
      piVar6 = (int *)(*(int *)((int)this + 4) + iVar4 * 8);
      iVar7 = *piVar6;
      if ((iVar7 != 0) && (DAT_01603118 != (void *)0x0)) {
        SP::cCityWalls::UpdateLotPositions(DAT_01603118,(uint *)(iVar7 + 8),iVar7);
      }
      *piVar6 = param_1;
      piVar6[1] = 0;
    }
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x120));
  ExceptionList = local_c;
  return;
}







// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
bool8 __thiscall __thiscall SP::cCityWalls::LoadModel(SP::cCityWalls *this, SP::cIModelWorld *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int aiStack_42c [2];
  undefined1 *local_424;
  undefined1 *local_420;
  void **local_41c;
  undefined1 *local_414;
  undefined1 local_40c [1024];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120df66;
  local_c = ExceptionList;
  local_424 = local_40c;
  local_41c = &local_c;
  piVar1 = (int *)((int)this + 0x48);
  local_4 = 0;
  ExceptionList = &local_c;
  local_420 = local_424;
  local_414 = local_424;
  SP::cCityWalls::UpdateDome(piVar1);
  piVar12 = *(int **)((int)this + 0x10);
  puVar10 = (undefined4 *)*piVar12;
  local_4._0_1_ = 1;
  if (puVar10 == (undefined4 *)0x0) {
    piVar12 = piVar12 + 1;
    iVar9 = *piVar12;
    while (iVar9 == 0) {
      piVar12 = piVar12 + 1;
      iVar9 = *piVar12;
    }
    puVar10 = (undefined4 *)*piVar12;
  }
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4);
  while (piVar7 = piVar12, puVar6 = puVar10, puVar6 != puVar3) {
    piVar4 = (int *)puVar6[3];
    puVar10 = (undefined4 *)puVar6[4];
    piVar12 = piVar7;
    while (puVar10 == (undefined4 *)0x0) {
      piVar2 = piVar12 + 1;
      piVar12 = piVar12 + 1;
      puVar10 = (undefined4 *)*piVar2;
    }
    if (((((param_1 == (int *)0x0) || (cVar8 = (**(code **)(*param_1 + 4))(), cVar8 != '\0')) &&
         ((piVar4 == (int *)0x0 ||
          (((iVar9 = (**(code **)(*piVar4 + 0xc))(), iVar9 == 0 || (*(int *)(iVar9 + 0x14) == 0)) ||
           (iVar9 = SP::cCityWalls::UpdateDome(piVar4), iVar9 == 1)))))) &&
        ((param_1 != (int *)0x0 || (iVar9 = SP::cCityWalls::UpdateDome(piVar4), iVar9 != 1)))) &&
       (iVar9 = (**(code **)(*piVar4 + 0x10))(), iVar9 == 1)) {
      SP::cCityWalls::LoadModel(&local_424);
      uVar5 = puVar6[3];
      puVar6[3] = 0;
      piVar4 = *(int **)(local_420 + -4);
      *(undefined4 *)(local_420 + -4) = uVar5;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
      FUN_006aca20((void *)((int)this + 0xc),aiStack_42c,puVar6,piVar7);
    }
  }
  local_4 = (uint)local_4._1_3_ << 8;
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  LOCK();
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
  UNLOCK();
  uVar13 = 0;
  uVar11 = (int)local_420 - (int)local_424 >> 2;
  if (uVar11 != 0) {
    do {
      FUN_006ac630(0,*(int **)(local_424 + uVar13 * 4));
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar11);
  }
  local_4 = 0xffffffff;
  SP::cTribeInputStrategy::HandleMessage((int *)&local_424);
  ExceptionList = local_c;
  return;
}
















// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
// [PDB] SP::cCityWalls::LoadModel - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityWalls *; SP::cIModelWorld *)
bool8 __thiscall SP::cCityWalls::LoadModel(SP::cCityWalls *param_1, SP::cIModelWorld *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        iVar2 = *(int *)(iVar3 + 0x3c);
        if ((iVar1 != 0) && (iVar1 != *(int *)(iVar3 + 0x14))) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        SP::cMeshSimplifier::Simplify(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}




// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __cdecl __thiscall SP::cCityWalls::Init(SP::cCityWalls *param_1, SP::cCity *param_2)

{
  if (param_1 - 3U < 0xb) {
    FUN_006ada20(&DAT_016032a8 + (param_1 + -3) * 0x150,param_2);
  }
  return;
}







// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __thiscall __thiscall SP::cCityWalls::Init(SP::cCityWalls *this, SP::cCity *param_1)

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
  *(int *)((int)this + 8) = (int)this + 0x38;
  local_4 = 0;
  FUN_006ad970(this,(void *)*param_1,param_1[1]);
  ExceptionList = local_c;
  return this;
}










// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __thiscall __thiscall SP::cCityWalls::Init(SP::cCityWalls *this, SP::cCity *param_1)

{
  uint uVar1;
  uint local_8c [3];
  undefined1 *local_80;
  undefined1 *local_7c;
  uint *local_78;
  undefined1 *local_70;
  undefined1 local_68 [32];
  uint local_48;
  int local_44 [4];
  int local_34;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e010;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006ac490(this,local_8c,param_1);
  uVar1 = local_8c[0];
  if (local_8c[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_80 = local_68;
    local_78 = &local_48;
    local_48 = *param_1;
    local_4 = 0;
    local_7c = local_80;
    local_70 = local_80;
    SP::cCityWalls::Init(local_44,&local_80);
    local_8c[0] = local_8c[0] & 0xffffff00;
    local_4 = CONCAT31(local_4._1_3_,1);
    SP::cCityWalls::Init(this,local_8c,&local_48);
    uVar1 = local_8c[0];
    if ((local_44[0] != 0) && (local_44[0] != local_34)) {
      SP::cMeshSimplifier::Simplify(local_44[0]);
    }
    if ((local_80 != (undefined1 *)0x0) && (local_80 != local_70)) {
      SP::cMeshSimplifier::Simplify((int)local_80);
    }
  }
  ExceptionList = local_c;
  return uVar1 + 4;
}




// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __cdecl __thiscall SP::cCityWalls::Init(SP::cCityWalls *param_1, SP::cCity *param_2)

{
  undefined4 *puVar1;
  void *this;
  
  this = (void *)SP::cCityWalls::Init(&DAT_0152f79c,&param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2;
      return;
    }
  }
  else {
    FUN_00690c90(this,puVar1,&param_2);
  }
  return;
}

























// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __thiscall __thiscall SP::cCityWalls::Init(SP::cCityWalls *this, SP::cCity *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)this;
  if (param_1 != iVar3) {
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      UNLOCK();
    }
    *(int *)this = param_1;
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)(iVar3 + 4))(1);
        }
      }
    }
  }
  return this;
}




// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __cdecl __thiscall SP::cCityWalls::Init(SP::cCityWalls *param_1, SP::cCity *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    pcVar1 = *(code **)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    (**(code **)*param_2)();
    pcVar1 = *(code **)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 **)(param_1 + 0x20) = param_2;
    *(undefined1 **)(param_1 + 0x24) = &LAB_006ae090;
  }
  if (pcVar1 != (code *)0x0) {
    param_1 = (*pcVar1)(uVar2);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}




// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __thiscall __thiscall SP::cCityWalls::Init(SP::cCityWalls *this, SP::cCity *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction((undefined4 *)((int)this + 0x18),iVar2,0x800,0x20,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x20;
  *(int *)((int)this + 0x24) = iVar2 + 0x800;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}




// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __thiscall __thiscall SP::cCityWalls::Init(SP::cCityWalls *this, SP::cCity *param_1)

{
  SP::cCityWalls::Init(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __thiscall __thiscall SP::cCityWalls::Init(SP::cCityWalls *this, SP::cCity *param_1)

{
  SP::cCityWalls::Init(this);
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}







// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
// [PDB] SP::cCityWalls::Init - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; SP::cCity *)
void __thiscall __thiscall SP::cCityWalls::Init(SP::cCityWalls *this, SP::cCity *param_1)

{
  SP::cCityWalls::Init(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}






















