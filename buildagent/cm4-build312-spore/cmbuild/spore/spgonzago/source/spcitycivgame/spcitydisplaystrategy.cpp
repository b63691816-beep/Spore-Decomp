


// [PDB] SP::AddOrUpdateNodeIcon
// [PDB] authentic signature: near_c void (SP::cCommodityNode *, cSPUIMinimapWin *)
// [PDB] SP::AddOrUpdateNodeIcon
// [PDB] authentic signature: near_c void (SP::cCommodityNode *, cSPUIMinimapWin *)
void __thiscall __thiscall SP::AddOrUpdateNodeIcon(SP::cCommodityNode *this, cSPUIMinimapWin *param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 4,&DAT_013ebc58,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cVehicle>,eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> >,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> > >,1,1>::~rbtree<EA::AutoRefCount<SP::cVehicle>,eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> >,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> > >,1,1> - see headers/eastl/rbtree_EA__AutoRefCount_SP__cVehicle__eastl__pair_EA__AutoRefCount_SP__cVehicle__const__EA_272aa070.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::AutoRefCount<SP::cVehicle>,eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> >,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> > >,1,1> *; void)
// [PDB] eastl::rbtree<EA::AutoRefCount<SP::cVehicle>,eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> >,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> > >,1,1>::~rbtree<EA::AutoRefCount<SP::cVehicle>,eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> >,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> > >,1,1> - see headers/eastl/rbtree_EA__AutoRefCount_SP__cVehicle__eastl__pair_EA__AutoRefCount_SP__cVehicle__const__EA_272aa070.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::AutoRefCount<SP::cVehicle>,eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> >,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> > >,1,1> *; void)
void __fastcall eastl::rbtree_EA::AutoRefCount_SP::cVehicle_eastl::pair_EA::AutoRefCount_SP::cVehicle_const_EA::AutoRefCount_EA::COM::IUnknown32_eastl::less_EA::AutoRefCount_SP::cVehicle_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cVehicle_const_EA::AutoRefCount_EA::COM::IUnknown32_1_1_::_rbtree_EA::AutoRefCount_SP::cVehicle_eastl::pair_EA::AutoRefCount_SP::cVehicle_const_EA::AutoRefCount_EA::COM::IUnknown32_eastl::less_EA::AutoRefCount_SP::cVehicle_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cVehicle_const_EA::AutoRefCount_EA::COM::IUnknown32_1_1(eastl::rbtree<EA::AutoRefCount<SP::cVehicle>,eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> >,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cVehicle> const ,EA::AutoRefCount<EA::COM::IUnknown32> > >,1,1> *param_1)

{
  int local_8 [2];
  
  SP::cSPPlayModeSubModePhoto::WriteImageAsync((void *)(param_1 + 0xc),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4)) {
    return local_8[0] + 4;
  }
  return 0;
}


// [PDB] eastl::map<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<EA::COM::IUnknown32>,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator>::map<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<EA::COM::IUnknown32>,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator> - see headers/eastl/map_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_EA__COM__IUnknown32__eastl__less_EA__A_133d546c.h
// [PDB] authentic signature: thiscall void (this: eastl::map<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<EA::COM::IUnknown32>,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator> *; const eastl::allocator *)
// [PDB] eastl::map<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<EA::COM::IUnknown32>,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator>::map<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<EA::COM::IUnknown32>,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator> - see headers/eastl/map_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_EA__COM__IUnknown32__eastl__less_EA__A_133d546c.h
// [PDB] authentic signature: thiscall void (this: eastl::map<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<EA::COM::IUnknown32>,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator> *; const eastl::allocator *)
void __thiscall eastl::map_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_EA::COM::IUnknown32_eastl::less_EA::AutoRefCount_SP::cVehicle_eastl::allocator_::map_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_EA::COM::IUnknown32_eastl::less_EA::AutoRefCount_SP::cVehicle_eastl::allocator(eastl::map<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<EA::COM::IUnknown32>,eastl::less<EA::AutoRefCount<SP::cVehicle> >,eastl::allocator> *this, const eastl::allocator *param_1)

{
  int iVar1;
  int *piVar2;
  int **ppiVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined3 extraout_var;
  uint uVar7;
  uint uStack_2c;
  int *piStack_28;
  void *local_24;
  uint uStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  uint uStack_8;
  int iStack_4;
  
  piVar6 = param_1;
  local_24 = this;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  param_1 = (int *)0x45a9b42;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  param_1 = (int *)&DAT_00000007;
  do {
    uVar7 = *(uint *)((int)this + 0xc);
    iVar1 = *(int *)((int)this + 8);
    for (piVar2 = *(int **)(iVar1 + ((uint)param_1 % uVar7) * 4); piVar2 != (int *)0x0;
        piVar2 = (int *)piVar2[4]) {
      if (param_1 == (int *)*piVar2) {
        piStack_18 = piVar2;
        iStack_14 = iVar1 + ((uint)param_1 % uVar7) * 4;
        ppiVar3 = &piStack_18;
        goto LAB_007eb1cd;
      }
    }
    iStack_c = iVar1 + uVar7 * 4;
    piStack_10 = *(int **)(iVar1 + uVar7 * 4);
    ppiVar3 = &piStack_10;
LAB_007eb1cd:
    piStack_28 = ppiVar3[1];
    if (*ppiVar3 == *(int **)(iVar1 + uVar7 * 4)) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = *ppiVar3 + 1;
    }
    uVar7 = 0;
    if (piVar2 != (int *)0x0) {
      uVar7 = 0;
      for (piVar4 = (int *)*piVar2; piVar4 != piVar2; piVar4 = (int *)*piVar4) {
        uVar7 = uVar7 + 1;
      }
    }
    piVar4 = (int *)(**(code **)(*piVar6 + 0x20))();
    uStack_2c = uVar7;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
    FUN_0093aa70(piVar4,&uStack_2c,1,0);
    if (piVar2 != (int *)0x0) {
      for (piVar4 = (int *)*piVar2; piVar4 != piVar2; piVar4 = (int *)*piVar4) {
        uVar7 = piVar4[6] - piVar4[5] >> 2;
        piVar5 = (int *)(**(code **)(*piVar6 + 0x20))();
        uStack_2c = piVar4[4];
        piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
        FUN_0093aa70(piVar5,&uStack_2c,1,0);
        uStack_20 = piVar4[2];
        iStack_1c = piVar4[3];
        piVar5 = (int *)(**(code **)(*piVar6 + 0x20))();
        iStack_4 = iStack_1c;
        uStack_8 = uStack_20;
        piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
        FUN_0093ab10(piVar5,&uStack_8,1,0);
        piVar5 = (int *)(**(code **)(*piVar6 + 0x20))();
        uStack_2c = uVar7;
        piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
        FUN_0093aa70(piVar5,&uStack_2c,1,0);
        (**(code **)(*piVar6 + 0x34))(piVar4[5],uVar7 * 4);
        this = local_24;
      }
    }
    param_1 = (int *)((int)param_1 + 1);
    if (&DAT_0000000c < param_1) {
      piVar6 = (int *)(**(code **)(*piVar6 + 0x20))();
      iStack_4 = *(undefined4 *)((int)this + 0x2c);
      uStack_8 = *(uint *)((int)this + 0x28);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))();
      FUN_0093ab10(piVar6,&uStack_8,1,0);
      return CONCAT31(extraout_var,1);
    }
  } while( true );
}








// [PDB] SP::cCityDisplayStrategy::~cCityDisplayStrategy - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; void)
// [PDB] SP::cCityDisplayStrategy::~cCityDisplayStrategy - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; void)
void __fastcall __thiscall SP::cCityDisplayStrategy::_cCityDisplayStrategy(SP::cCityDisplayStrategy *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  while (puVar3 != param_1) {
    iVar1 = puVar3[5];
    puVar2 = (undefined4 *)*puVar3;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    SP::cMeshSimplifier::Simplify((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}







// [PDB] SP::cCityDisplayStrategy::NoteVehicleAdded - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; SP::cVehicle *)
// [PDB] SP::cCityDisplayStrategy::NoteVehicleAdded - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; SP::cVehicle *)
void __thiscall SP::cCityDisplayStrategy::NoteVehicleAdded(SP::cCityDisplayStrategy *param_1, SP::cVehicle *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_8;
  
  local_8 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = *(int *)(param_1 + local_8 * 4);
      while (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x10);
        puVar5 = *(undefined4 **)(iVar4 + 4);
        while (puVar5 != (undefined4 *)(iVar4 + 4)) {
          iVar2 = puVar5[5];
          puVar3 = (undefined4 *)*puVar5;
          if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
            SP::cMeshSimplifier::Simplify(iVar2);
          }
          SP::cMeshSimplifier::Simplify((int)puVar5);
          puVar5 = puVar3;
        }
        SP::cMeshSimplifier::Simplify(iVar4);
        iVar4 = iVar1;
      }
      *(undefined4 *)(param_1 + local_8 * 4) = 0;
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  return;
}




// [PDB] SP::cCityDisplayStrategy::NoteVehicleAdded - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; SP::cVehicle *)
// [PDB] SP::cCityDisplayStrategy::NoteVehicleAdded - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; SP::cVehicle *)
void __thiscall __thiscall SP::cCityDisplayStrategy::NoteVehicleAdded(SP::cCityDisplayStrategy *this, SP::cVehicle *param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar5 = *param_1 % *(uint *)((int)this + 8);
  puVar6 = (uint *)(*(int *)((int)this + 4) + uVar5 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar5 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar6;
      if (*param_1 == *puVar2) break;
      puVar6 = puVar2 + 4;
    } while (puVar2[4] != 0);
    uVar5 = *puVar6;
    while ((uVar5 != 0 && (puVar2 = (uint *)*puVar6, *param_1 == *puVar2))) {
      *puVar6 = puVar2[4];
      puVar4 = (uint *)puVar2[1];
      while (puVar4 != puVar2 + 1) {
        uVar5 = puVar4[5];
        puVar3 = (uint *)*puVar4;
        if ((uVar5 != 0) && (*(int *)(uVar5 - 4) != 0)) {
          SP::cMeshSimplifier::Simplify(uVar5);
        }
        SP::cMeshSimplifier::Simplify((int)puVar4);
        puVar4 = puVar3;
      }
      SP::cMeshSimplifier::Simplify((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar5 = *puVar6;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}







// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
void __thiscall __thiscall SP::cCityDisplayStrategy::DrawLayer(SP::cCityDisplayStrategy *this, unsigned int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 auStack_4c [10];
  undefined4 uStack_24;
  undefined4 uStack_1c;
  undefined1 *local_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_01216f02;
  local_c = ExceptionList;
  if ((param_1 == 0xffffffff) || (param_1 < 7)) {
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x24,&DAT_013ebc58,0);
    local_4 = (int *)0x0;
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)SP::cSPUISpace::DoFocusChange(puVar2);
    }
    piVar1 = *(int **)((int)this + 0x3c);
    local_4 = (int *)0xffffffff;
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      *(int **)((int)this + 0x3c) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    FUN_0093bb40(*(void **)((int)this + 0x3c),1,1.0);
    FUN_0093bb40(*(void **)((int)this + 0x3c),2,2.0);
    (**(code **)(**(int **)((int)this + 0x3c) + 0x28))(0,0);
    FUN_007ebba0(this,*(int **)((int)this + 0x3c),local_4);
    FUN_007eb600((int)this);
    uStack_24 = 0;
    LOCK();
    UNLOCK();
    uStack_1c = 0;
    local_c = &DAT_00000001;
    piVar3 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    (**(code **)(*piVar3 + 0x14))(0x46d05ee,&stack0xffffffac,0);
    piVar3 = *(int **)((int)this + 0x3c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x3c) = 0;
      (**(code **)(*piVar3 + 8))();
    }
    local_4 = (int *)0xffffffff;
    FUN_00421cf0(auStack_4c);
  }
  ExceptionList = local_c;
  return;
}
















// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
void __thiscall __thiscall SP::cCityDisplayStrategy::DrawLayer(SP::cCityDisplayStrategy *this, unsigned int param_1)

{
  undefined4 ***local_34;
  undefined4 ***local_30;
  int local_28 [3];
  uint local_1c;
  undefined4 local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216f50;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cSPPlayModeSubModePhoto::WriteImageAsync(this,&local_34,param_1);
  if (local_34 != *(undefined4 ****)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_34 + 1;
  }
  local_34 = &local_34;
  local_1c = *param_1;
  local_4 = 0;
  local_30 = local_34;
  FUN_007eb870(local_18,local_34);
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::cCityDisplayStrategy::NoteVehicleAdded(this,local_28,&local_1c);
  SP::cCityDisplayStrategy::_cCityDisplayStrategy(local_18);
  SP::cCityDisplayStrategy::_cCityDisplayStrategy(&local_34);
  ExceptionList = local_c;
  return (undefined4 ***)(local_28[0] + 4);
}







// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
void __thiscall __thiscall SP::cCityDisplayStrategy::DrawLayer(SP::cCityDisplayStrategy *this, unsigned int param_1)

{
  SP::cCityDisplayStrategy::DrawLayer(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] SP::cCityDisplayStrategy::AddResourceNodes - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; void)
// [PDB] SP::cCityDisplayStrategy::AddResourceNodes - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; void)
void __fastcall __thiscall SP::cCityDisplayStrategy::AddResourceNodes(SP::cCityDisplayStrategy *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[3];
  if ((2 < (int)(param_1[5] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}







// [PDB] SP::cCityDisplayStrategy::DestroyAndRecreateCivUI - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; bool8)
// [PDB] SP::cCityDisplayStrategy::DestroyAndRecreateCivUI - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; bool8)
void __thiscall __thiscall SP::cCityDisplayStrategy::DestroyAndRecreateCivUI(SP::cCityDisplayStrategy *this, bool8 param_1)

{
  SP::cCityDisplayStrategy::AddResourceNodes(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




