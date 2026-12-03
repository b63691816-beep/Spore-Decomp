// [PDB] EA::AutoRefCount<SP::cSPUIAssetDiscoveryManager>::operator= - see headers/EA/AutoRefCount_SP__cSPUIAssetDiscoveryManager_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPUIAssetDiscoveryManager> * (this: EA::AutoRefCount<SP::cSPUIAssetDiscoveryManager> *; SP::cSPUIAssetDiscoveryManager *)
// [PDB] EA::AutoRefCount<SP::cSPUIAssetDiscoveryManager>::operator= - see headers/EA/AutoRefCount_SP__cSPUIAssetDiscoveryManager_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPUIAssetDiscoveryManager> * (this: EA::AutoRefCount<SP::cSPUIAssetDiscoveryManager> *; SP::cSPUIAssetDiscoveryManager *)
void __fastcall EA::AutoRefCount_SP::cSPUIAssetDiscoveryManager_::operator(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x10d1) != '\0') {
    FUN_007c3ba0(*(int *)(param_1 + 0x10e0));
    iVar1 = *(int *)(param_1 + 0x10e0);
    if (iVar1 != 0) {
      SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar1);
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 *)(param_1 + 0x10e0) = 0;
    FUN_007b9620(*(int *)(param_1 + 0x10d4));
    piVar2 = *(int **)(param_1 + 0x10d4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10d4) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    FUN_007b9620(*(int *)(param_1 + 0x10d8));
    piVar2 = *(int **)(param_1 + 0x10d8);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10d8) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    FUN_007b9620(*(int *)(param_1 + 0x10dc));
    piVar2 = *(int **)(param_1 + 0x10dc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10dc) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    *(undefined1 *)(param_1 + 0x10d1) = 0;
  }
  return;
}


// [PDB] eastl::vector<eastl::pair<unsigned __int64,cSPVector3>,eastl::allocator>::vector<eastl::pair<unsigned __int64,cSPVector3>,eastl::allocator> - see headers/eastl/vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned __int64,cSPVector3>,eastl::allocator> *; const eastl::allocator *)
// [PDB] eastl::vector<eastl::pair<unsigned __int64,cSPVector3>,eastl::allocator>::vector<eastl::pair<unsigned __int64,cSPVector3>,eastl::allocator> - see headers/eastl/vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<unsigned __int64,cSPVector3>,eastl::allocator> *; const eastl::allocator *)
void __thiscall eastl::vector_eastl::pair_unsigned_int64_cSPVector3_eastl::allocator_::vector_eastl::pair_unsigned_int64_cSPVector3_eastl::allocator(eastl::vector<eastl::pair<unsigned __int64,cSPVector3>,eastl::allocator> *this, const eastl::allocator *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d458;
  local_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x28);
  iVar5 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 8) == iVar3 + -1) {
    ExceptionList = &local_c;
    if (iVar3 != 0) {
      piVar7 = (int *)((int)this + 0x1100);
      ExceptionList = &local_c;
      param_1 = iVar3;
      do {
        iVar3 = *piVar7;
        if (*(char *)(iVar3 + 0xc4) != '\0') {
          piVar8 = *(int **)(iVar3 + 0xa8);
          if (piVar8 != (int *)0x0) {
            *(undefined4 *)(iVar3 + 0xa8) = 0;
            (**(code **)(*piVar8 + 4))();
          }
          *(undefined4 *)(iVar3 + 0xc) = 0;
          *(undefined4 *)(iVar3 + 0x10) = 0;
          *(undefined1 *)(iVar3 + 0xc4) = 0;
        }
        piVar7 = piVar7 + 1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    FUN_007b96d0(*(int *)((int)this + 0x10fc));
    puVar6 = *(undefined4 **)((int)this + 0x10c8);
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)(*(int *)*puVar6 + 0x16c))(puVar6,0);
      puVar6 = *(undefined4 **)((int)this + 0x10c8);
      if (puVar6 != (undefined4 *)0x0) {
        *(undefined4 *)((int)this + 0x10c8) = 0;
        if ((int)puVar6[0x10] < 2) {
          (**(code **)(*(int *)*puVar6 + 0x170))(puVar6,(uint)puVar6[1] >> 0x1f);
        }
        else {
          puVar6[0x10] = puVar6[0x10] + -1;
        }
      }
    }
    piVar7 = (int *)SP::cMeshSimplifier::Simplify(0x30,"Graphics",0);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7[10] = 0;
      *piVar7 = (int)&PTR_SP::Audio::cListener::Update;
      LOCK();
      piVar7[1] = 0;
      UNLOCK();
      *piVar7 = (int)&PTR_LAB_01452a28;
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))();
    }
    piVar7[2] = iVar2;
    piVar7[4] = iVar1;
    piVar7[6] = iVar4;
    uStack_4 = 0;
    piVar7[8] = iVar5;
    piVar8 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar8 + 0x14))(0x21d7528,piVar7,0);
    uStack_4 = 0xffffffff;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))();
    }
  }
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__pair_EA__AutoRefCount_SP__cSPCreatu_d1932a4c.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> *,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> &> (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> >,1,1> *; eastl::rbtree_node<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> > *, const eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> *, bool8)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__pair_EA__AutoRefCount_SP__cSPCreatu_d1932a4c.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> *,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> &> (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> >,1,1> *; eastl::rbtree_node<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> > *, const eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> *, bool8)
void eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::pair_EA::AutoRefCount_SP::cSPCreatureCitizen_const_SP::cTribeDisplayStrategy::cCitizenUIData_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cSPCreatureCitizen_const_SP::cTribeDisplayStrategy::cCitizenUIData_1_1_::DoInsertValueImpl(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 8);
  FUN_007b96d0((int)piVar2);
  (**(code **)(*piVar2 + 4))();
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x18))(uVar1,0,0,0);
  return;
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<eastl::pair<unsigned __int64,cSPVector3> *,eastl::pair<unsigned __int64,cSPVector3> *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c eastl::pair<unsigned __int64,cSPVector3> * (eastl::pair<unsigned __int64,cSPVector3> *, eastl::pair<unsigned __int64,cSPVector3> *, eastl::pair<unsigned __int64,cSPVector3> *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<eastl::pair<unsigned __int64,cSPVector3> *,eastl::pair<unsigned __int64,cSPVector3> *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c eastl::pair<unsigned __int64,cSPVector3> * (eastl::pair<unsigned __int64,cSPVector3> *, eastl::pair<unsigned __int64,cSPVector3> *, eastl::pair<unsigned __int64,cSPVector3> *)
void __fastcall eastl::copy_generic_iterator_0_0_::do_copy_eastl::pair_unsigned_int64_cSPVector3_eastl::pair_unsigned_int64_cSPVector3(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_007b96d0(*(int *)(param_1 + 0x10));
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x1c) + 8);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}


// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> >,1,1>::DoInsertValue - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__pair_EA__AutoRefCount_SP__cSPCreatu_d1932a4c.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> *,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> &>,bool> (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> >,1,1> *; const eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> >,1,1>::DoInsertValue - see headers/eastl/rbtree_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__pair_EA__AutoRefCount_SP__cSPCreatu_d1932a4c.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> *,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> &>,bool> (this: eastl::rbtree<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData>,eastl::less<EA::AutoRefCount<SP::cSPCreatureCitizen> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> >,1,1> *; const eastl::pair<EA::AutoRefCount<SP::cSPCreatureCitizen> const ,SP::cTribeDisplayStrategy::cCitizenUIData> *, eastl::integral_constant<bool,1>)
void __fastcall eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::pair_EA::AutoRefCount_SP::cSPCreatureCitizen_const_SP::cTribeDisplayStrategy::cCitizenUIData_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cSPCreatureCitizen_const_SP::cTribeDisplayStrategy::cCitizenUIData_1_1_::DoInsertValue(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x40) != 0) {
        FUN_007b96d0(*(int *)(iVar1 + 0x40));
        piVar2 = *(int **)(iVar1 + 0x40);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(iVar1 + 0x40) = 0;
          (**(code **)(*piVar2 + 4))();
        }
      }
      piVar2 = *(int **)(param_1 + 0x20);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        (**(code **)(*piVar2 + 8))();
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_007c3ba0(*(int *)(param_1 + 0x18));
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 != 0) {
        SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar1);
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_007c3ba0(*(int *)(param_1 + 0x1c));
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar1 != 0) {
        SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar1);
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return;
}





// [PDB] SP::cTribeDisplayStrategy::UpdateTargetedTreeEffects - see headers/SP/cTribeDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeDisplayStrategy *; void)
// [PDB] SP::cTribeDisplayStrategy::UpdateTargetedTreeEffects - see headers/SP/cTribeDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeDisplayStrategy *; void)
void __fastcall __thiscall SP::cTribeDisplayStrategy::UpdateTargetedTreeEffects(SP::cTribeDisplayStrategy *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01410194;
  param_1[1] = &PTR_LAB_01410184;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0x10;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  return;
}







