// [PDB] SetSoundPosition
// [PDB] authentic signature: near_c void (unsigned int, float, float, float)
// [PDB] SetSoundPosition
// [PDB] authentic signature: near_c void (unsigned int, float, float, float)
void __fastcall SetSoundPosition(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x20;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x2c))(iVar2,0x47a9a20,0xffffd8f1);
  SP::HealthBarsUpdate(param_1);
  return;
}


// [PDB] SP::`anonymous namespace'::cSetSizeCompare::operator()
// [PDB] authentic signature: thiscall bool8 (this: SP::`anonymous-namespace'::cSetSizeCompare *; SP::cSPCreatureAnimal *, SP::cSPCreatureAnimal *)
// [PDB] SP::`anonymous namespace'::cSetSizeCompare::operator()
// [PDB] authentic signature: thiscall bool8 (this: SP::`anonymous-namespace'::cSetSizeCompare *; SP::cSPCreatureAnimal *, SP::cSPCreatureAnimal *)
undefined4 * __thiscall __thiscall SP::_anonymous_namespace_::cSetSizeCompare::operator(void *this,byte param_1)

{
  FUN_005c7050(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >::operator() - see headers/eastl/use_first_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4___.h
// [PDB] authentic signature: thiscall SP::cSPCreatureAnimal * * (this: const eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *; const eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *)
// [PDB] eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >::operator() - see headers/eastl/use_first_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4___.h
// [PDB] authentic signature: thiscall SP::cSPCreatureAnimal * * (this: const eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *; const eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *)
uint __thiscall eastl::use_first_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_::operator(void *this,undefined4 param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_2 + 8) == 0x1b) {
    uVar2 = 0;
    if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0x14) == '\0')) {
      uVar4 = SP::nSpaceCheats::cCommandMission::Execute(1000);
      uVar5 = SP::nSpaceCheats::cCommandMission::Execute(0x3ea);
      uVar2 = SP::nSpaceCheats::cCommandMission::Execute(0x3e9);
      if (((char)uVar4 == '\0') && (((char)uVar5 == '\0' && ((char)uVar2 == '\0')))) {
        pcVar1 = *(code **)(*(int *)((int)this + -8) + 0x10);
        *(undefined1 *)((int)this + 0x14) = 1;
        uVar2 = (*pcVar1)();
      }
    }
  }
  else {
    uVar2 = *(int *)(param_2 + 8) - 0x1c;
    if (((uVar2 == 0) && (*(int *)(param_2 + 0xc) == 1)) && (*(char *)((int)this + 0x14) != '\0')) {
      piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x48))(1);
      uVar2 = eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_1_1_::DoFreeNode(*(int **)((int)this + 0x10),piVar3);
      if ((char)uVar2 == '\0') {
        *(undefined1 *)((int)this + 0x14) = 0;
        uVar2 = (**(code **)(*(int *)((int)this + -8) + 0x14))();
        return uVar2 & 0xffffff00;
      }
    }
  }
  return uVar2 & 0xffffff00;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &>::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPC_75030606.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> *; const eastl::rbtree_node<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *)
// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &>::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl__pair_SP__cSPC_75030606.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> *; const eastl::rbtree_node<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *)
void __fastcall eastl::rbtree_iterator_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_::rbtree_iterator_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4(int param_1)

{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00401020();
    SP::cSeaTradeRoutesGfx::cSeaTradeRoutesGfx(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x108))(param_1 + 8);
  }
  return;
}


// [PDB] eastl::insertion_sort<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::insertion_sort<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)
undefined4 * __thiscall eastl::insertion_sort_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013f8158;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f813c;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f812c;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))();
  }
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013ec458;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013f8100;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))();
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::insertion_sort_simple<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::insertion_sort_simple<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)
void __fastcall eastl::insertion_sort_simple_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = &PTR_purecall_01442690;
  param_1[4] = &PTR_FUN_013ec458;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_eastl::hashtable_iterator_base_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_0_::hashtable_iterator_base_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_0;
  param_1[3] = &PTR_FUN_013f7ca0;
  param_1[4] = &PTR_LAB_013f7c90;
  param_1[8] = &PTR_LAB_013f81bc;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  return;
}





// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)
void __fastcall eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x70) + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_005c6710(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}


// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)
undefined4 __thiscall eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(void *this,int param_1)

{
  return *(undefined4 *)(*(int *)((int)this + 0x70) + param_1 * 4);
}


// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cSPCreatureAnimal> *,int,EA::AutoRefCount<SP::cSPCreatureAnimal>,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, int, int, int, EA::AutoRefCount<SP::cSPCreatureAnimal>, SP::`anonymous-namespace'::cSetSizeCompare)
void __fastcall eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 8))();
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  return;
}


void __thiscall eastl::iter_swap_impl_1_::iter_swap_EA::AutoRefCount_SP::cSPCreatureAnimal_EA::AutoRefCount_SP::cSPCreatureAnimal(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined *puVar9;
  undefined2 *puVar10;
  int *unaff_EBP;
  int iVar11;
  int unaff_retaddr;
  undefined4 uVar12;
  int iVar13;
  int iStack_74;
  int *local_70;
  void *pvStack_6c;
  int iStack_68;
  int iStack_64;
  void *local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int *piStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined2 *puStack_44;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined2 *puStack_34;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined2 *puStack_24;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined2 *puStack_14;
  int *piStack_8;
  undefined4 *puStack_4;
  
  local_70 = (int *)0x0;
  local_60 = this;
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  piVar6 = local_70;
  if (local_70 != (int *)0x0) {
    local_70 = (int *)0x0;
    (**(code **)(*piVar6 + 4))();
  }
  uVar5 = param_2[2];
  uVar12 = *param_2;
  (**(code **)(*piVar4 + 0x2c))(uVar12,uVar5,&local_70);
  if (unaff_EBP != (int *)0x0) {
    uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_EBP,0x1f7d3cf3,&iStack_54,uVar12,uVar5);
    if ((char)uVar5 == '\0') {
      puStack_4c = &_Src_01667bac;
      puStack_48 = &_Src_01667bac;
      puStack_44 = &DAT_01667bae;
      piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar6 + 0x7c))(param_2,&puStack_4c);
      if ((2 < (int)((int)puStack_44 - (int)puStack_4c & 0xfffffffeU)) &&
         (puStack_4c != (undefined *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)puStack_4c);
      }
    }
    if (iStack_54 == *piStack_8) {
      iStack_74 = 0;
      iStack_58 = 0;
      local_60 = (void *)0x0;
      iStack_5c = 0;
      local_70 = (int *)0x0;
      piVar4 = unaff_EBP;
      SP::cCity::RunCitizenSimulation(unaff_EBP,(int *)0xeeead734,(int)&stack0xffffff80,&iStack_58,uVar12);
      piVar6 = unaff_EBP;
      SP::cCity::RunCitizenSimulation(unaff_EBP,(int *)0xf8e99c4f,(int)&stack0xffffff88,&local_60,piVar4);
      SP::cCity::RunCitizenSimulation(unaff_EBP,(int *)0x22c47931,(int)&iStack_74,&iStack_5c,piVar6);
      if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
        FUN_00410370(unaff_EBP,0x5383435,&local_70);
      }
      iVar13 = 0;
      if (iStack_74 != 0) {
        puStack_4c = &_Src_01667bac;
        puStack_48 = &_Src_01667bac;
        puStack_44 = &DAT_01667bae;
        piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
        (**(code **)(*piVar6 + 0x7c))(param_2,&puStack_4c);
        piVar6 = &iStack_74;
        if (-1 < iStack_74) {
          piVar6 = (int *)&stack0xffffff80;
        }
        iVar13 = *piVar6;
        if ((2 < (int)((int)puStack_44 - (int)puStack_4c & 0xfffffffeU)) &&
           (puStack_4c != (undefined *)0x0)) {
          SP::cMeshSimplifier::Simplify((int)puStack_4c);
        }
      }
      iStack_68 = 0;
      if (0 < iVar13) {
        iStack_64 = 0;
        do {
          iVar11 = iStack_68;
          iVar1 = *(int *)((int)local_60 + iStack_68 * 4);
          iVar2 = *(int *)(iStack_5c + iStack_68 * 4);
          if ((iVar1 < 0) || (*(int *)((int)this + 0x50) <= iVar1)) {
            puStack_3c = &_Src_01667bac;
            puStack_38 = &_Src_01667bac;
            puStack_34 = &DAT_01667bae;
            piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
            (**(code **)(*piVar6 + 0x7c))(param_2,&puStack_3c);
            puVar9 = puStack_3c;
            puVar10 = puStack_34;
LAB_005c83f9:
            if ((2 < (int)((int)puVar10 - (int)puVar9 & 0xfffffffeU)) &&
               (puVar9 != (undefined *)0x0)) {
              SP::cMeshSimplifier::Simplify((int)puVar9);
            }
          }
          else {
            if ((iVar2 < 0) || (*(int *)((int)this + 0x54) <= iVar2)) {
              puStack_4c = &_Src_01667bac;
              puStack_48 = &_Src_01667bac;
              puStack_44 = &DAT_01667bae;
              piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
              (**(code **)(*piVar6 + 0x7c))(param_2,&puStack_4c);
              puVar9 = puStack_4c;
              puVar10 = puStack_44;
              goto LAB_005c83f9;
            }
            iVar1 = (*(int *)((int)this + 0x50) * iVar2 + iVar1) * 4;
            piVar6 = *(int **)(iVar1 + *(int *)((int)pvStack_6c + 0x70));
            if (piVar6 == (int *)0x0) {
do {
              puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x54,"Editor",0);
              if (puVar7 == (undefined4 *)0x0) {
                piVar4 = (int *)0x0;
              }
              else {
                piVar4 = (int *)FUN_005c66a0(puVar7);
              }
              piStack_50 = piVar4;
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 4))();
                bVar3 = SP::HealthBarsUpdate(piVar4,(undefined4 *)(iStack_64 + iStack_58),(int)local_70,
                                     unaff_retaddr);
                if (bVar3) {
                  SP::cCollidable::AddForce((void *)(*(int *)((int)pvStack_6c + 0x70) + iVar1),(int *)&piStack_50
                              );
                }
                else {
                  puStack_1c = &_Src_01667bac;
                  puStack_18 = &_Src_01667bac;
                  puStack_14 = &DAT_01667bae;
                  piVar8 = (int *)SP::cBuildingCityHall::UpdateMoney();
                  (**(code **)(*piVar8 + 0x7c))(piStack_8,&puStack_1c);
                  eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&puStack_1c);
                }
                (**(code **)(*piVar4 + 8))();
              }
              iVar11 = iStack_68;
              param_2 = puStack_4;
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 8))();
                iVar11 = iStack_68;
                param_2 = puStack_4;
              }
            }
            else {
              (**(code **)(*piVar6 + 4))();
} while (piVar6[0x12] < (int)local_70);
              if ((int *)piVar6[0x12] == local_70) {
                puStack_2c = &_Src_01667bac;
                puStack_28 = &_Src_01667bac;
                puStack_24 = &DAT_01667bae;
                piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
                (**(code **)(*piVar4 + 0x7c))(piStack_8,&puStack_2c);
                eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&puStack_2c);
              }
              (**(code **)(*piVar6 + 8))();
              param_2 = puStack_4;
            }
          }
          iStack_64 = iStack_64 + 0xc;
          iStack_68 = iVar11 + 1;
          this = pvStack_6c;
        } while (iStack_68 < iVar13);
      }
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))();
    }
  }
  return;
}


// [PDB] eastl::rbtree<SP::cSPCreatureAnimal *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::less<SP::cSPCreatureAnimal *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_SP__cSPCreatureAnimal___eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl_df9ae391.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> (this: eastl::rbtree<SP::cSPCreatureAnimal *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::less<SP::cSPCreatureAnimal *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >,1,1> *; eastl::rbtree_node<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *, const eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *, bool8)
// [PDB] eastl::rbtree<SP::cSPCreatureAnimal *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::less<SP::cSPCreatureAnimal *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_SP__cSPCreatureAnimal___eastl__pair_SP__cSPCreatureAnimal___const_cSPVector4__eastl_df9ae391.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> &> (this: eastl::rbtree<SP::cSPCreatureAnimal *,eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4>,eastl::less<SP::cSPCreatureAnimal *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> >,1,1> *; eastl::rbtree_node<eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> > *, const eastl::pair<SP::cSPCreatureAnimal * const,cSPVector4> *, bool8)
void __thiscall eastl::rbtree_SP::cSPCreatureAnimal_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::less_SP::cSPCreatureAnimal_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_1_1_::DoInsertValueImpl(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_005c854e;
    }
  }
  local_8 = (void *)SP::cMeshSimplifier::Simplify(local_4 * 4,"Editor",0);
LAB_005c854e:
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}


// [PDB] eastl::partial_sort<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)
// [PDB] eastl::partial_sort<EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::`anonymous namespace'::cSetSizeCompare>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::`anonymous-namespace'::cSetSizeCompare)
undefined4 __thiscall eastl::partial_sort_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(void *this,undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBX;
  int iVar6;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar7;
  undefined1 *puVar8;
  int **ppiStack_24;
  int *local_14;
  int *piStack_10;
  undefined4 *puStack_c;
  undefined1 auStack_8 [8];
  
  local_14 = (int *)0x0;
  ppiStack_24 = (int **)0x5c85e3;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar1 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    ppiStack_24 = (int **)0x5c85f8;
    (**(code **)(*piVar1 + 4))();
  }
  ppiStack_24 = &local_14;
  piVar1 = (int *)param_1[2];
  uVar4 = (**(code **)(*piVar3 + 0x2c))(*param_1);
  if (unaff_EDI != (int *)0x0) {
    puVar8 = auStack_8;
    uVar7 = 0x21953e9;
    cVar2 = (**(code **)(*unaff_EDI + 0x24))();
    if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(piStack_10);
      *(undefined4 *)((int)this + 0x14) = *puVar5;
    }
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))(0x21953ea,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x18) = *puVar5;
      }
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0x24))(0xb0a1610a,&piStack_10);
        if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
          puVar5 = FUN_0041ea70(piStack_10);
          *(undefined4 *)((int)this + 0x28) = *puVar5;
        }
        if (piVar1 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar1 + 0x24))(0xb0a16109,&piStack_10);
          if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
            puVar5 = FUN_0041ea70(piStack_10);
            *(undefined4 *)((int)this + 0x24) = *puVar5;
          }
          if (piVar1 != (int *)0x0) {
            cVar2 = (**(code **)(*piVar1 + 0x24))(0xb0a1610d,&piStack_10);
            if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
              puVar5 = FUN_0041ea70(piStack_10);
              *(undefined4 *)((int)this + 0x20) = *puVar5;
            }
            if (((piVar1 != (int *)0x0) &&
                (cVar2 = (**(code **)(*piVar1 + 0x24))(0xb0a1610c,&piStack_10), cVar2 != '\0')) &&
               (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
              puVar5 = FUN_0041ea70(piStack_10);
              *(undefined4 *)((int)this + 0x1c) = *puVar5;
            }
          }
        }
      }
    }
    *(undefined1 *)((int)this + 0x48) = 0;
    if (((piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*piVar1 + 0x24))(0x5adc53b,&piStack_10), cVar2 != '\0')) &&
       (*(short *)((int)piStack_10 + 0x12) == 1)) {
      puVar5 = FUN_0041e920(piStack_10);
      *(undefined1 *)((int)this + 0x48) = *(undefined1 *)puVar5;
    }
    uVar4 = SP::cCity::GetBuildingsOfType(piVar1,0x5adc149,&ppiStack_24,uVar7,puVar8);
    if ((char)uVar4 != '\0') {
      *(int ***)((int)this + 0x38) = ppiStack_24;
      *(int **)((int)this + 0x30) = unaff_EDI;
      *(undefined4 *)((int)this + 0x3c) = unaff_ESI;
      *(undefined4 *)((int)this + 0x34) = unaff_EBX;
    }
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))(0x5b9a649,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x4c) = *puVar5;
      }
      if (((piVar1 != (int *)0x0) &&
          (cVar2 = (**(code **)(*piVar1 + 0x24))(0x5adc172,&piStack_10), cVar2 != '\0')) &&
         (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x40) = *puVar5;
      }
    }
    *(undefined4 *)((int)this + 0x44) = 0x3f800000;
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))(0x5adc18d,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x44) = *puVar5;
      }
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0x24))(0x5b5566e,&piStack_10);
        if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 1)) {
          puVar5 = FUN_0041e920(piStack_10);
          *(undefined1 *)((int)this + 0x49) = *(undefined1 *)puVar5;
        }
        if (piVar1 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar1 + 0x24))(0x5b55d89,&piStack_10);
          if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 1)) {
            puVar5 = FUN_0041e920(piStack_10);
            *(undefined1 *)((int)this + 0x4a) = *(undefined1 *)puVar5;
          }
          if (piVar1 != (int *)0x0) {
            cVar2 = (**(code **)(*piVar1 + 0x24))(0x30a95517,&piStack_10);
            if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 9)) {
              puVar5 = FUN_0041e990(piStack_10);
              *(undefined4 *)((int)this + 0x50) = *puVar5;
            }
            if (((piVar1 != (int *)0x0) &&
                (cVar2 = (**(code **)(*piVar1 + 0x24))(0x33a8ec2,&piStack_10), cVar2 != '\0')) &&
               (*(short *)((int)piStack_10 + 0x12) == 9)) {
              puVar5 = FUN_0041e990(piStack_10);
              *(undefined4 *)((int)this + 0x54) = *puVar5;
            }
          }
        }
      }
    }
    SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piVar1,0xc84067f7,(int)this + 100,uVar7,puVar8);
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))(0x9591f67,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 10)) {
        puVar5 = FUN_0041ea00(piStack_10);
        *(undefined4 *)((int)this + 0x58) = *puVar5;
      }
      if (((piVar1 != (int *)0x0) &&
          (cVar2 = (**(code **)(*piVar1 + 0x24))(0x1b8716d6,&piStack_10), cVar2 != '\0')) &&
         (*(short *)((int)piStack_10 + 0x12) == 9)) {
        puVar5 = FUN_0041e990(piStack_10);
        *(undefined4 *)((int)this + 0x5c) = *puVar5;
      }
    }
    if (puStack_c == (undefined4 *)0x0) {
      puStack_c = (undefined4 *)SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piVar1,0x35b12c24,(int)this + 0xc,uVar7,puVar8);
    }
    else {
      *(undefined4 **)((int)this + 0xc) = puStack_c;
    }
    if (piVar1 != (int *)0x0) {
      puStack_c = (undefined4 *)(**(code **)(*piVar1 + 0x24))(0x52c798e,&piStack_10);
      if (((char)puStack_c != '\0') && (*(short *)((int)piStack_10 + 0x12) == 1)) {
        puStack_c = FUN_0041e920(piStack_10);
        *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)puStack_c;
      }
      if (((piVar1 != (int *)0x0) &&
          (puStack_c = (undefined4 *)(**(code **)(*piVar1 + 0x24))(0x56e8657,&piStack_10),
          (char)puStack_c != '\0')) && (*(short *)((int)piStack_10 + 0x12) == 1)) {
        puVar5 = FUN_0041e920(piStack_10);
        puStack_c = (undefined4 *)CONCAT31((int3)((uint)puVar5 >> 8),*(undefined1 *)puVar5);
        *(undefined1 *)((int)this + 0x2d) = *(undefined1 *)puVar5;
      }
    }
    iVar6 = 0;
    if (0 < *(int *)((int)this + 0x54) * *(int *)((int)this + 0x50)) {
      do {
        piVar3 = *(int **)((int)this + 0x74);
        piStack_10 = (int *)0x0;
        if (piVar3 < *(int **)((int)this + 0x78)) {
          *(int **)((int)this + 0x74) = piVar3 + 1;
          if (piVar3 != (int *)0x0) {
            *piVar3 = 0;
          }
        }
        else {
          eastl::rbtree_SP::cSPCreatureAnimal_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::less_SP::cSPCreatureAnimal_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_1_1_::DoInsertValueImpl((void *)((int)this + 0x70),piVar3,(int *)&piStack_10);
          if (piStack_10 != (int *)0x0) {
            (**(code **)(*piStack_10 + 8))();
          }
        }
        puStack_c = (undefined4 *)(*(int *)((int)this + 0x54) * *(int *)((int)this + 0x50));
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)puStack_c);
    }
    if (piVar1 != (int *)0x0) {
      puStack_c = (undefined4 *)(**(code **)(*piVar1 + 4))();
    }
    return CONCAT31((int3)((uint)puStack_c >> 8),1);
  }
  return uVar4 & 0xffffff00;
}





// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
void __fastcall __thiscall SP::cSPHerdEffects::Init(SP::cSPHerdEffects *param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x5c);
}




// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
void __fastcall __thiscall SP::cSPHerdEffects::Init(SP::cSPHerdEffects *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      (**(code **)(*(int *)(*piVar3 + 0xc) + 4))();
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  return;
}




// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
// [PDB] SP::cSPHerdEffects::Init - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; void)
void __fastcall __thiscall SP::cSPHerdEffects::Init(SP::cSPHerdEffects *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f830c;
  param_1[1] = &PTR_LAB_013f82fc;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}







// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
void __thiscall __thiscall SP::cSPHerdEffects::OnTick(SP::cSPHerdEffects *this, uint64 param_1)

{
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))(1,param_1);
  }
  return;
}










// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
void __thiscall __thiscall SP::cSPHerdEffects::OnTick(SP::cSPHerdEffects *this, uint64 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint3 uVar6;
  uint uVar5;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  float *pfVar11;
  float local_28;
  float fStack_24;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float local_10;
  
  fVar10 = (float)param_1;
  if (param_1 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  local_28 = 1.0;
  local_10 = 0.0;
  if (0.0 <= fVar10 * 0.01) {
    local_10 = fVar10 * 0.01;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  if (((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58) ^
       *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30)) & 0xfffffffcU) == 0) {
    iVar8 = 0;
    iVar7 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
    if (0 < iVar7) {
      do {
        if (*(int *)((int)this + 0x14) < iVar8) {
          fVar10 = (*(float *)((int)this + 0x2c) - *(float *)((int)this + 0x24)) -
                   (float)((*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2) - iVar8) *
                   *(float *)((int)this + 0x18);
        }
        else {
          fVar10 = (float)iVar8 * *(float *)((int)this + 0x18);
        }
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x30) + iVar8 * 4) + 0x10))();
        FUN_00806c60(&local_28,piVar2);
        local_28 = -local_28 * local_10 + local_28;
        fStack_24 = fStack_24 + (fVar10 - fStack_24) * local_10;
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x30) + iVar8 * 4) + 0x10))();
        (**(code **)(*piVar2 + 100))(local_28,fStack_24);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar7);
    }
    iVar7 = 0;
    iVar8 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58) >> 2;
    if (0 < iVar8) {
      do {
        iVar1 = iVar7 * 4;
        piVar2 = (int *)(**(code **)(**(int **)(iVar1 + *(int *)((int)this + 0x30)) + 0x10))();
        iVar3 = (**(code **)(*piVar2 + 0x38))();
        fStack_1c = *(float *)(iVar3 + 0xc);
        fStack_18 = *(float *)((int)this + 0x28) - *(float *)((int)this + 0x20);
        if (iVar7 == (*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2) + -1) {
          fStack_14 = *(float *)((int)this + 0x2c) - *(float *)((int)this + 0x24);
        }
        else {
          piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 4 + *(int *)((int)this + 0x30)) + 0x10))()
          ;
          iVar3 = (**(code **)(*piVar2 + 0x38))();
          fStack_14 = *(float *)(iVar3 + 4);
        }
        FUN_00806ca0(*(int **)(*(int *)((int)this + 0x58) + iVar1),fStack_18 * 0.5,
                     (fStack_14 + fStack_1c) * 0.5);
        local_28 = (fStack_14 - fStack_1c) / *(float *)((int)this + 0x1c);
        if (local_28 == 0.0) {
          local_28 = 0.001;
        }
        FUN_00808190(*(int **)(iVar1 + *(int *)((int)this + 0x58)),0x3f800000,(int)local_28);
        fVar9 = FUN_00805040(*(int **)(*(int *)((int)this + 0x58) + iVar1));
        fVar10 = *(float *)(iVar1 + *(int *)((int)this + 0x80));
        if (fVar10 != 1.0) {
          fVar10 = (fVar10 - (float)fVar9) * local_10 * 0.5 + (float)fVar9;
        }
        uVar4 = FUN_00804fc0(*(int **)(iVar1 + *(int *)((int)this + 0x58)),fVar10);
        uVar6 = (uint3)((uint)uVar4 >> 8);
        if (fVar10 <= 0.01) {
          iVar3 = (uint)uVar6 << 8;
        }
        else {
          iVar3 = CONCAT31(uVar6,1);
        }
        FUN_005c2960(*(void **)(iVar1 + *(int *)((int)this + 0x6c)),iVar3);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar8);
    }
  }
  iVar8 = 0;
  iVar7 = *(int *)((int)this + 0x70) - *(int *)((int)this + 0x6c) >> 2;
  if (0 < iVar7) {
    do {
      FUN_005c28b0(*(void **)(*(int *)((int)this + 0x6c) + iVar8 * 4),(float)param_1);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  iVar8 = 0;
  iVar7 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
  if (0 < iVar7) {
    do {
      uVar5 = (**(code **)(**(int **)(*(int *)((int)this + 0x30) + iVar8 * 4) + 0x20))();
      if ((uVar5 & 4) == 0) {
        if ((uVar5 & 2) == 0) {
          if ((uVar5 & 8) == 0) {
            pfVar11 = (float *)&DAT_01516838;
            goto LAB_005c9c0b;
          }
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
          pfVar11 = (float *)&DAT_01516850;
        }
        else {
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
          pfVar11 = (float *)&DAT_0151685c;
        }
      }
      else if ((uVar5 & 2) == 0) {
        if ((uVar5 & 8) == 0) {
          pfVar11 = (float *)&DAT_01516868;
LAB_005c9c0b:
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
        }
        else {
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
          pfVar11 = (float *)&DAT_01516880;
        }
      }
      else {
        piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
        pfVar11 = (float *)&DAT_0151688c;
      }
      FUN_00807bb0(piVar2,pfVar11,0xffffffff);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  return;
}













// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
// [PDB] SP::cSPHerdEffects::OnTick - see headers/SP/cSPHerdEffects.h
// [PDB] authentic signature: thiscall void (this: SP::cSPHerdEffects *; uint64)
void __thiscall __thiscall SP::cSPHerdEffects::OnTick(SP::cSPHerdEffects *this, uint64 param_1)

{
  SP::cSPHerdEffects::OnTick(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







