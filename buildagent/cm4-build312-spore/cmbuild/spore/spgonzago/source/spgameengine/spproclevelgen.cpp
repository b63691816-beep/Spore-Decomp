// [PDB] SP::tCityAppearanceInfo::GetPersonality - see headers/SP/tCityAppearanceInfo.h
// [PDB] authentic signature: thiscall int (this: SP::tCityAppearanceInfo *; void)
// [PDB] SP::tCityAppearanceInfo::GetPersonality - see headers/SP/tCityAppearanceInfo.h
// [PDB] authentic signature: thiscall int (this: SP::tCityAppearanceInfo *; void)
int __cdecl __thiscall SP::tCityAppearanceInfo::GetPersonality(SP::tCityAppearanceInfo *param_1)

{
  uint uVar1;
  CHAR local_1;
  
  uVar1 = FUN_00606590(&local_1,param_1);
  return (-(uint)((uVar1 & 0xff) != 0) & 0xfffffffe) + 2;
}



















// [PDB] SP::nProcLevelGen::cViableAreaContext::GetCellInfo - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall SP::nProcLevelGen::cCellInfo * (this: const SP::nProcLevelGen::cViableAreaContext *; const SP::cCubeMapIndex *)
// [PDB] SP::nProcLevelGen::cViableAreaContext::GetCellInfo - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall SP::nProcLevelGen::cCellInfo * (this: const SP::nProcLevelGen::cViableAreaContext *; const SP::cCubeMapIndex *)
SP::nProcLevelGen::cCellInfo * __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::GetCellInfo(const SP::nProcLevelGen::cViableAreaContext *this, const SP::cCubeMapIndex *param_1)

{
  int *piVar1;
  
  if (*(void **)((int)this + 0x44) == (void *)0x0) {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x14))(0x5c5594a,0,0);
    return;
  }
  piVar1 = FUN_008105b0(*(void **)((int)this + 0x44),0x40cf9b0,'\x01');
  (**(code **)(*piVar1 + 0x7c))(1,param_1);
  piVar1 = FUN_008105b0(*(void **)((int)this + 0x44),0x40cf9b0,'\x01');
  if ((char)param_1 != '\0') {
    FUN_008099a0(piVar1,0,'\x01');
    return;
  }
  FUN_00809c50(piVar1,0);
  return;
}







// [PDB] EA::AutoRefCount<SP::nProcLevelGen::cFormationCommand>::operator SP::nProcLevelGen::cFormationCommand *
// [PDB] authentic signature: thiscall SP::nProcLevelGen::cFormationCommand * (this: const EA::AutoRefCount<SP::nProcLevelGen::cFormationCommand> *; void)
// [PDB] EA::AutoRefCount<SP::nProcLevelGen::cFormationCommand>::operator SP::nProcLevelGen::cFormationCommand *
// [PDB] authentic signature: thiscall SP::nProcLevelGen::cFormationCommand * (this: const EA::AutoRefCount<SP::nProcLevelGen::cFormationCommand> *; void)
undefined4 * __thiscall EA::AutoRefCount_SP::nProcLevelGen::cFormationCommand_::operator_SP::nProcLevelGen::cFormationCommand(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::vector<cSPVector3,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<cSPVector3,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *; void)
const cSPVector3 * __fastcall eastl::vector_cSPVector3_eastl::sp_vector_allocator_::begin(const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *param_1)

{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::class_createdescription;
  param_1[1] = &PTR_LAB_013fa930;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 3);
  return param_1;
}


// [PDB] eastl::vector<SP::cCivData *,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_SP__cCivData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCivData * * (this: eastl::vector<SP::cCivData *,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<SP::cCivData *,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_SP__cCivData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCivData * * (this: eastl::vector<SP::cCivData *,eastl::sp_vector_allocator> *; unsigned int)
void __thiscall eastl::vector_SP::cCivData_eastl::sp_vector_allocator_::operator(void *this,int *param_1,int param_2)

{
  int iVar1;
  void *this_00;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  if ((iVar1 == 0x50f92d8) && (param_2 == 0x50fad88)) {
    (**(code **)(*(int *)((int)this + 0x18) + 0x54))();
    iVar1 = 0x4c4d2cd;
    this_00 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    FUN_0060cec0(this_00,iVar1);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x14))(0x5b85ff5,0,0);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x14))(0x44db12e,0,0);
    FUN_00606d80((int)this + -4);
    FUN_006072d0((int)this + -4);
  }
  return;
}


// [PDB] eastl::vector<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> >::empty - see headers/eastl/vector_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__fixed_vector_allocator_5872_256_8_0_1___.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::vector<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> > *; void)
// [PDB] eastl::vector<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> >::empty - see headers/eastl/vector_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__fixed_vector_allocator_5872_256_8_0_1___.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::vector<eastl::pair<unsigned int,SP::cTreeClumpData>,eastl::fixed_vector_allocator<5872,256,8,0,1> > *; void)
int __thiscall eastl::vector_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::fixed_vector_allocator_5872_256_8_0_1_::empty(void *this,char param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar1 = *(char **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((param_2 < (uint)((int)pcVar1 - iVar2)) &&
     (pcVar3 = (char *)(param_2 + iVar2), pcVar3 != pcVar1)) {
    do {
      if (*pcVar3 == param_1) break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar1);
    if (pcVar3 != pcVar1) {
      return (int)pcVar3 - iVar2;
    }
  }
  return -1;
}


// [PDB] eastl::vector<SP::cGameplayMarker *,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cGameplayMarker___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cGameplayMarker * * (this: eastl::vector<SP::cGameplayMarker *,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cGameplayMarker *,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cGameplayMarker___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cGameplayMarker * * (this: eastl::vector<SP::cGameplayMarker *,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_SP::cGameplayMarker_eastl::sp_vector_allocator_::begin(void *this,char param_1)

{
  int *piVar1;
  
  if (param_1 != '\0') {
    *(undefined1 *)((int)this + 0x18) = 1;
    return;
  }
  FUN_00809c50(*(int **)((int)this + 0xc),0);
  (**(code **)(**(int **)((int)this + 0xc) + 0x108))(this);
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)((int)this + 0x2c),'\x01');
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0x44db12e,0,0);
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__cGameplayMarker__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cGameplayMarker> * (this: eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__cGameplayMarker__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cGameplayMarker> * (this: eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator> *; void)
EA::AutoRefCount<SP::cGameplayMarker> * __fastcall eastl::vector_EA::AutoRefCount_SP::cGameplayMarker_eastl::sp_vector_allocator_::begin(eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator> *param_1)

{
  int iVar1;
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *pfVar6;
  undefined1 local_14 [20];
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    fVar5 = FUN_00805080();
    in_EAX = extraout_EAX;
    if ((float10)*(float *)(param_1 + 0x14) < fVar5 - (float10)*(float *)(param_1 + 0x10)) {
      if (*(char *)(param_1 + 0x19) == '\0') {
        *(undefined1 *)(param_1 + 0x19) = 1;
        fVar5 = FUN_00805080();
        *(float *)(param_1 + 0x10) = (float)fVar5;
        *(undefined4 *)(param_1 + 0x14) = 0x3fc00000;
        FUN_006b5770(local_14,0xb7bcef68,0x662da01);
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))();
        if (piVar2 != (int *)0x0) {
          iVar1 = *piVar2;
          SP::cCivilization::_cCivilization((int)&stack0xffffffe4);
          (**(code **)(iVar1 + 0x80))();
        }
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))();
        }
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))();
        if (piVar2 != (int *)0x0) {
          FUN_00808230(piVar2,(float *)(param_1 + 0x1c));
          (**(code **)(*piVar2 + 0x7c))(1);
        }
        uVar3 = SP::cBuilding::cBuilding(2);
        if ((char)uVar3 != '\0') {
          piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))();
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x7c))();
          }
        }
        piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
        (**(code **)(*piVar2 + 0x14))(0x56bbd7f);
        uVar4 = eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffc8);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      uVar4 = FUN_00606f80(param_1);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  if (*(char *)(param_1 + 0x19) == '\0') {
    fVar5 = FUN_00805080();
    pfVar6 = (float *)0x43322c0;
    *(float *)(param_1 + 0x28) =
         (float)((fVar5 - (float10)*(float *)(param_1 + 0x10)) * (float10)-4.1887903);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))();
    FUN_00808230(piVar2,pfVar6);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    in_EAX = (**(code **)(*piVar2 + 0x14))();
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::size - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; void)
// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::size - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; void)
void __thiscall eastl::vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator_::size(void *this,short param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_14 [5];
  
  if ((param_1 == 7) && (*(char *)((int)this + 0x42) == '\0')) {
    *(undefined1 *)((int)this + 0x43) = 1;
    FUN_00809db0(&PTR_PTR_0151e5f0,(undefined4 *)&DAT_0151e5e0);
    return;
  }
  if (DAT_015f3670 != (int *)0x0) {
    eastl::vector_SP::cGameplayMarker_eastl::sp_vector_allocator_::begin(DAT_015f3670,param_1 == 0);
    piVar2 = DAT_015f3670;
    if (DAT_015f3670 != (int *)0x0) {
      DAT_015f3670 = (int *)0x0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (param_1 == 0) {
    if (*(char *)((int)this + 0x43) != '\0') {
      *(undefined1 *)((int)this + 0x42) = 1;
    }
    pcVar1 = *(code **)(*(int *)this + 0x54);
    *(undefined1 *)((int)this + 0x49) = 1;
    (*pcVar1)();
    iVar5 = 0x4c4d2c3;
    pvVar4 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    FUN_0060cec0(pvVar4,iVar5);
    pvVar4 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    eastl::sort_heap_SP::nProcLevelGen::cViableArea_bool_cdecl_SP::nProcLevelGen::cViableArea_const_SP::nProcLevelGen::cViableArea_const(pvVar4);
    if (*(int *)((int)this + 0x44) != 0) {
      FUN_00606d80((int)this + -0x1c);
    }
    return;
  }
  *(undefined1 *)((int)this + 0x43) = 0;
  FUN_006b5060(local_14);
  if (param_1 == 1) {
    iVar5 = 0x56bfcfc;
  }
  else if (param_1 == 3) {
    iVar5 = 0x662d9ed;
  }
  else if (param_1 == 2) {
    iVar5 = 0x56bfcfc;
  }
  else if (param_1 == 5) {
    iVar5 = 0x662da10;
  }
  else {
    if (param_1 != 7) {
      if (param_1 == 8) {
        SP::cCivilization::_cCivilization(local_14,0xb7bcef68,0x636e611);
        pcVar1 = *(code **)(*(int *)this + 0x54);
        *(undefined1 *)((int)this + 0x42) = 1;
        (*pcVar1)();
      }
      else if (param_1 == 4) {
        SP::cCivilization::_cCivilization(local_14,0xb7bcef68,0x662d9eb);
        if (*(undefined1 **)((int)this + 4) != *(undefined1 **)((int)this + 8)) {
          **(undefined1 **)((int)this + 4) = 0;
          *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
        }
        if (*(undefined1 **)((int)this + 0x14) != *(undefined1 **)((int)this + 0x18)) {
          **(undefined1 **)((int)this + 0x14) = 0;
          *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x14);
        }
      }
      else if (param_1 == 6) {
        if (*(int *)((int)this + 0x44) != 0) {
          (**(code **)(*(int *)this + 0x5c))();
          eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffe8);
          return;
        }
        (**(code **)(*(int *)this + 0x20))(1);
        eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffe8);
        return;
      }
      goto LAB_006078b7;
    }
    iVar5 = 0x636e66e;
  }
  SP::cCivilization::_cCivilization(local_14,0xb7bcef68,iVar5);
LAB_006078b7:
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))();
  iVar5 = *piVar2;
  uVar6 = 0;
  uVar3 = SP::cCivilization::_cCivilization((int)local_14);
  (**(code **)(iVar5 + 0x34))(uVar3,uVar6);
  FUN_00809db0(&PTR_PTR_0151e5ec,(undefined4 *)&DAT_0151e5d4);
  *(undefined4 *)((int)this + 0x4c) = 1;
  if (*(int *)((int)this + 0x44) != 0) {
    (**(code **)(*(int *)this + 0x5c))(0);
  }
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffe4);
  return;
}


// [PDB] eastl::VectorBase<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator>::~VectorBase<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::VectorBase<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator>::~VectorBase<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator> *; void)
void eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator(eastl::VectorBase<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator> *void)

{
  undefined4 uVar1;
  
  if (DAT_015f3814 != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_015f3814 + 0xc))(0x7201461);
    return uVar1;
  }
  return 0;
}


// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, cSPColorRGB *)
// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, cSPColorRGB *)
uint __thiscall eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoDestroyValues(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte **ppbVar5;
  byte *pbVar6;
  byte *local_4;
  
  pbVar2 = param_1;
  pbVar3 = param_1 + 1;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (bVar1 != 0);
  pbVar3 = param_1 + -(int)pbVar3;
  pbVar6 = (byte *)(*(int *)((int)this + 4) - (int)*(byte **)this);
  local_4 = pbVar6;
  ppbVar5 = &param_1;
  if ((int)pbVar6 <= (int)pbVar3) {
    ppbVar5 = &local_4;
  }
  param_1 = pbVar3;
  uVar4 = FUN_00606ea0(*(byte **)this,pbVar2,(int)*ppbVar5);
  if (uVar4 == 0) {
    if ((int)pbVar6 < (int)pbVar3) {
      return 0xffffffff;
    }
    uVar4 = (uint)((int)pbVar3 < (int)pbVar6);
  }
  return uVar4;
}


// [PDB] eastl::pair<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *,bool>::pair<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *,bool> - see headers/eastl/pair_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_name_dc20d281.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *,bool> *; eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> * *, const bool8 *)
// [PDB] eastl::pair<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *,bool>::pair<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *,bool> - see headers/eastl/pair_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_name_dc20d281.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *,bool> *; eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> * *, const bool8 *)
void __thiscall eastl::pair_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_bool_::pair_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_bool(eastl::pair<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *,bool> *this, eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> * *param_1, const bool8 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined2 *puStack_8;
  
  puStack_10 = (undefined *)param_2[2];
  if (puStack_10 == (undefined *)0x287259f6) {
    iVar1 = (**(code **)(*(int *)*param_2 + 0x1c))();
    if (iVar1 != 0x5d011f8) {
      puStack_10 = (undefined *)(**(code **)(*(int *)*param_2 + 0x1c))();
      if (puStack_10 == (undefined *)0x56c03a0) {
        puStack_10 = &_Src_01667bac;
        puStack_c = &_Src_01667bac;
        puStack_8 = &DAT_01667bae;
        uVar3 = SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(0x56bbbd1,&puStack_10);
        if ((char)uVar3 != '\0') {
          piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
          (**(code **)(*piVar2 + 0x5c))(puStack_10);
        }
        if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
           (puStack_10 != (undefined *)0x0)) {
          uVar4 = SP::cMeshSimplifier::Simplify((int)puStack_10);
          return uVar4 & 0xffffff00;
        }
      }
LAB_00607f1d:
      return (uint)puStack_10 & 0xffffff00;
    }
    piVar2 = FUN_008105b0((void *)((int)this + 0xc),0x56c1908,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00809c50(piVar2,0);
      (**(code **)(*piVar2 + 0x108))(this);
    }
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)((int)this + 0xc),'\x01');
    if (DAT_015f3814 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*DAT_015f3814 + 0xc))(0x7201461);
      uVar3 = (**(code **)(*piVar2 + 0x5c))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = (**(code **)(_DAT_00000000 + 0x5c))(1);
  }
  else if ((puStack_10 != (undefined *)0x1) || (uVar3 = 0, param_2[4] != 0x42)) goto LAB_00607f1d;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


// [PDB] eastl::fixed_hashtable_allocator<18,72,16,8,0,1>::deallocate - see headers/eastl/fixed_hashtable_allocator_18_72_16_8_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hashtable_allocator<18,72,16,8,0,1> *; void *, unsigned int)
// [PDB] eastl::fixed_hashtable_allocator<18,72,16,8,0,1>::deallocate - see headers/eastl/fixed_hashtable_allocator_18_72_16_8_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hashtable_allocator<18,72,16,8,0,1> *; void *, unsigned int)
undefined4 * __fastcall eastl::fixed_hashtable_allocator_18_72_16_8_0_1_::deallocate(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_01442690;
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  param_1[4] = 0;
  param_1[3] = &PTR_EA::Audio::Eapd::class_createdescription;
  SP::cCivilization::AsInterface(param_1 + 5);
  param_1[7] = &PTR_purecall_014447e8;
  *param_1 = &PTR_LAB_013faf38;
  param_1[1] = &PTR_pfnAPC_010829f0_013faf2c;
  param_1[2] = &PTR_LAB_013faf24;
  param_1[3] = &PTR_LAB_013faf1c;
  param_1[5] = &PTR_LAB_013faf04;
  param_1[7] = &PTR_LAB_013faea0;
  param_1[8] = &_Src_01667bac;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &DAT_01667bad;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &DAT_01667bad;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bad;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  *(undefined1 *)((int)param_1 + 0x5e) = 0;
  *(undefined1 *)((int)param_1 + 0x5f) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  param_1[0x1a] = 0;
  param_1[0x14] = 0xfffffffe;
  param_1[0x1b] = 0;
  return param_1;
}


// [PDB] eastl::VectorBase<SP::cTribeData *,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_SP__cTribeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<SP::cTribeData *,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<SP::cTribeData *,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_SP__cTribeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<SP::cTribeData *,eastl::sp_vector_allocator> *; unsigned int)
void __fastcall eastl::VectorBase_SP::cTribeData_eastl::sp_vector_allocator_::GetNewCapacity(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *local_18;
  undefined *puStack_14;
  
  local_18 = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar5 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar5 + 4))();
  }
  uVar3 = FUN_00932f30((ushort *)PTR_u_login_0151e23c,0x811c9dc5,1);
  uVar7 = 0x11ac192;
  cVar1 = (**(code **)(*piVar2 + 0x2c))(uVar3,0x11ac192,&local_18);
  if (cVar1 != '\0') {
    if (unaff_EDI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_EDI + 0x24))(0x40e3d98,&stack0xffffffe0);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
        puVar4 = FUN_0041e920(unaff_ESI);
        *(undefined1 *)(param_1 + 0x5c) = *(undefined1 *)puVar4;
      }
      if (((unaff_EDI != (int *)0x0) &&
          (cVar1 = (**(code **)(*unaff_EDI + 0x24))(0x440a514,&stack0xffffffe0), cVar1 != '\0')) &&
         (*(short *)((int)unaff_ESI + 0x12) == 1)) {
        puVar4 = FUN_0041e920(unaff_ESI);
        *(undefined1 *)(param_1 + 0x5d) = *(undefined1 *)puVar4;
      }
    }
    uVar6 = 0x40512ef;
    piVar5 = unaff_EDI;
    SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator(unaff_EDI,0x40512ef,param_1 + 0x20,uVar3,uVar7);
    local_18 = (int *)&_Src_01667bac;
    puStack_14 = &DAT_01667bad;
    uVar7 = SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator(unaff_EDI,0x40512f4,&stack0xffffffe4,piVar5,uVar6);
    if ((char)uVar7 != '\0') {
      FUN_0060bf00((int *)&stack0xffffffe4,(undefined4 *)(param_1 + 0x30));
    }
    if (((unaff_EDI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_EDI + 0x24))(0x6390ede,&stack0xffffffe0), cVar1 != '\0')) &&
       (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      *(undefined1 *)(param_1 + 0x5e) = 1;
    }
    if (1 < (int)(puStack_14 + -0x1667bac)) {
      SP::cMeshSimplifier::Simplify(0x1667bac);
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))();
  }
  return;
}


// [PDB] eastl::insertion_sort<EA::AutoRefCount<SP::cGameplayMarker> *,bool (__cdecl*)(SP::cGameplayMarker const *,SP::cGameplayMarker const *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cGameplayMarker> *, EA::AutoRefCount<SP::cGameplayMarker> *, bool8 (__near_c *)(const SP::cGameplayMarker *, const SP::cGameplayMarker *))
// [PDB] eastl::insertion_sort<EA::AutoRefCount<SP::cGameplayMarker> *,bool (__cdecl*)(SP::cGameplayMarker const *,SP::cGameplayMarker const *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cGameplayMarker> *, EA::AutoRefCount<SP::cGameplayMarker> *, bool8 (__near_c *)(const SP::cGameplayMarker *, const SP::cGameplayMarker *))
undefined4 * __thiscall eastl::insertion_sort_EA::AutoRefCount_SP::cGameplayMarker_bool_cdecl_SP::cGameplayMarker_const_SP::cGameplayMarker_const(void *this,byte param_1)

{
  FUN_00608090(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::median<EA::AutoRefCount<SP::cGameplayMarker>,bool (__cdecl*)(SP::cGameplayMarker const *,SP::cGameplayMarker const *)>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cGameplayMarker> * (const EA::AutoRefCount<SP::cGameplayMarker> *, const EA::AutoRefCount<SP::cGameplayMarker> *, const EA::AutoRefCount<SP::cGameplayMarker> *, bool8 (__near_c *)(const SP::cGameplayMarker *, const SP::cGameplayMarker *))
// [PDB] eastl::median<EA::AutoRefCount<SP::cGameplayMarker>,bool (__cdecl*)(SP::cGameplayMarker const *,SP::cGameplayMarker const *)>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cGameplayMarker> * (const EA::AutoRefCount<SP::cGameplayMarker> *, const EA::AutoRefCount<SP::cGameplayMarker> *, const EA::AutoRefCount<SP::cGameplayMarker> *, bool8 (__near_c *)(const SP::cGameplayMarker *, const SP::cGameplayMarker *))
void __fastcall eastl::median_EA::AutoRefCount_SP::cGameplayMarker_bool_cdecl_SP::cGameplayMarker_const_SP::cGameplayMarker_const(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *unaff_EBX;
  int *unaff_ESI;
  int *piVar5;
  int *piVar6;
  int **ppiVar7;
  int *local_2c;
  int *local_28 [2];
  byte abStack_20 [8];
  ushort uStack_18;
  undefined2 uStack_16;
  ushort uStack_10;
  undefined2 uStack_e;
  
  if (*(char *)(param_1 + 0x48) != '\0') {
    return;
  }
  local_2c = (int *)0x0;
  piVar1 = (int *)FUN_00932f30((ushort *)PTR_u_login_0151e23c,0x811c9dc5,1);
  local_28[0] = piVar1;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar5 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar5 + 4))();
  }
  ppiVar7 = &local_2c;
  piVar5 = piVar1;
  (**(code **)(*piVar2 + 0x2c))();
  if (unaff_ESI == (int *)0x0) {
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,"Pollinator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_006a1c40(puVar3);
    }
    if ((piVar2 != (int *)0x0) && (piVar1 = unaff_EBX, unaff_ESI = piVar2, piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)();
    }
    unaff_ESI[2] = (int)piVar1;
    unaff_ESI[3] = (int)&DAT_00b1b104;
    unaff_ESI[4] = 0x11ac192;
  }
  if (*(char *)(param_1 + 0x40) == '\0') {
    uStack_10 = 0;
    uStack_e = 0;
    FUN_0093dd80(abStack_20,0x12,9,(void *)(param_1 + 4),0x10,1);
    (**(code **)(*unaff_ESI + 0x14))(0x40512ef,abStack_20);
    if ((uStack_18 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_28,'\0');
    }
    unaff_ESI = (int *)&_Src_01667bac;
    FUN_0060bcf0((int *)(param_1 + 0x14),&stack0xffffffc8);
    uStack_16 = 0;
    uStack_18 = 0;
    FUN_0093dd80(local_28,0x12,9,&stack0xffffffc8,0x10,1);
    (*(code *)(*ppiVar7)[5])(0x40512f4,local_28);
    if ((uStack_10 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(abStack_20,'\0');
    }
    if (1 < (int)local_28[0] + -0x1667bad) {
      SP::cMeshSimplifier::Simplify(0x1667bad);
    }
  }
  if (*(char *)(param_1 + 0x42) != '\0') {
    uStack_e = 0;
    uStack_10 = 0;
    FUN_00422e20(abStack_20,(undefined1 *)(param_1 + 0x42));
    (**(code **)(*unaff_ESI + 0x14))(0x6390ede,abStack_20);
    if ((uStack_10 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(abStack_20,'\0');
    }
  }
  uStack_e = 0;
  uStack_10 = 0;
  FUN_00422e20(abStack_20,(undefined1 *)(param_1 + 0x40));
  (**(code **)(*unaff_ESI + 0x14))(0x40e3d98,abStack_20);
  if ((uStack_18 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_28,'\0');
  }
  uStack_16 = 0;
  uStack_18 = 0;
  FUN_00422e20(local_28,(undefined1 *)(param_1 + 0x41));
  (*(code *)(*ppiVar7)[5])(0x440a514,local_28);
  if ((abStack_20[0] & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffd0,'\0');
  }
  piVar2 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  if (piVar2 != (int *)0x0) {
    eastl::copy_backward_generic_iterator_0_0_::do_copy_EA::AutoRefCount_SP::cTribeHut_EA::AutoRefCount_SP::cTribeHut((int)piVar5,(short *)PTR_u_login_0151e23c,piVar2);
    piVar6 = (int *)0x0;
    piVar4 = (int *)SP::cBuildingCityHall::Read();
    piVar2 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      piVar2 = (int *)0x0;
      (**(code **)(*piVar6 + 4))();
    }
    (**(code **)(*piVar4 + 0x2c))(piVar1,0x11ac192,&stack0xffffffbc);
    if (piVar2 == (int *)0x0) {
      piVar4 = (int *)SP::cBuildingCityHall::Read();
      (**(code **)(*piVar4 + 0x34))(piVar5,piVar1,0x11ac192);
      if (piVar2 == (int *)0x0) goto LAB_00608fcb;
    }
    (**(code **)(*piVar2 + 4))();
  }
LAB_00608fcb:
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  return;
}


void __fastcall eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_commit_SP::cGameplayMarker(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  void *this;
  char *pcVar5;
  char *pcVar6;
  
  piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar3 = FUN_009512d0(0x44,4,"UI/cConnectionDialog",piVar2);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[1] = (uint)&PTR_purecall_013fa72c;
    puVar3[2] = 0;
    *puVar3 = (uint)&PTR_EA::Audio::Eapd::pd_defaultfloat;
    puVar3[1] = (uint)&PTR_LAB_013fa7f4;
    puVar3[3] = 0;
    puVar3[5] = 0x40200000;
    *(undefined1 *)(puVar3 + 6) = 0;
    *(undefined1 *)((int)puVar3 + 0x19) = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0x3f800000;
    puVar3[10] = 0;
    SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar3 + 0xb);
  }
  puVar1 = DAT_015f3670;
  if (puVar3 != DAT_015f3670) {
    if (puVar3 != (uint *)0x0) {
      (**(code **)*puVar3)();
    }
    DAT_015f3670 = puVar3;
    if (puVar1 != (uint *)0x0) {
      (**(code **)(*puVar1 + 4))();
    }
  }
  uVar4 = SP::nProcLevelGen::cViableAreaContext::IsViableCellFlat((int)DAT_015f3670);
  if ((char)uVar4 != '\0') {
    FUN_00608710((int)DAT_015f3670);
  }
  pcVar6 = *(char **)(param_1 + 0x14);
  pcVar5 = *(char **)(param_1 + 4);
  piVar2 = (int *)0x0;
  this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_00611480(this,pcVar5,pcVar6,piVar2);
  return;
}


// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_commit<SP::nProcLevelGen::cCellInfo::cChildCellInfo *,SP::nProcLevelGen::cCellInfo::cChildCellInfo *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::nProcLevelGen::cCellInfo::cChildCellInfo * (SP::nProcLevelGen::cCellInfo::cChildCellInfo *, SP::nProcLevelGen::cCellInfo::cChildCellInfo *, SP::nProcLevelGen::cCellInfo::cChildCellInfo *)
// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_commit<SP::nProcLevelGen::cCellInfo::cChildCellInfo *,SP::nProcLevelGen::cCellInfo::cChildCellInfo *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::nProcLevelGen::cCellInfo::cChildCellInfo * (SP::nProcLevelGen::cCellInfo::cChildCellInfo *, SP::nProcLevelGen::cCellInfo::cChildCellInfo *, SP::nProcLevelGen::cCellInfo::cChildCellInfo *)
void __fastcall eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_SP::nProcLevelGen::cCellInfo::cChildCellInfo_SP::nProcLevelGen::cCellInfo::cChildCellInfo(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint unaff_ESI;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_18;
  undefined4 auStack_14 [5];
  
  (**(code **)(*(int *)(param_1 + 0x1c) + 0x20))();
  piVar2 = FUN_008105b0(*(void **)(param_1 + 0x60),0x40cf1f8,'\x01');
  (**(code **)(*piVar2 + 0x3c))();
  FUN_00472f50(auStack_14,(unaff_ESI >> 8) << 8,"%ls");
  piVar2 = FUN_008105b0(*(void **)(param_1 + 0x60),0x40cf200,'\x01');
  (**(code **)(*piVar2 + 0x3c))();
  FUN_00472f50(&uStack_24,(unaff_ESI >> 8) * 0x100,"%ls");
  (**(code **)(*(int *)(param_1 + 0x1c) + 0x18))(auStack_14,&uStack_24);
  piVar2 = FUN_008105b0(*(void **)(param_1 + 0x60),0x40cf210,'\x01');
  iVar1 = *(int *)(param_1 + 0x1c);
  uVar3 = (**(code **)(*piVar2 + 0x2c))();
  (**(code **)(iVar1 + 0x28))(~(byte)(uVar3 >> 2) & 1);
  if ((1 < iStack_18 - iStack_20) && (iStack_20 != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_20);
  }
  return;
}


// [PDB] eastl::generic_iterator<cSPColorRGB *,void>::operator++ - see headers/eastl/generic_iterator_cSPColorRGB___void_.h
// [PDB] authentic signature: thiscall eastl::generic_iterator<cSPColorRGB *,void> * (this: eastl::generic_iterator<cSPColorRGB *,void> *; void)
// [PDB] eastl::generic_iterator<cSPColorRGB *,void>::operator++ - see headers/eastl/generic_iterator_cSPColorRGB___void_.h
// [PDB] authentic signature: thiscall eastl::generic_iterator<cSPColorRGB *,void> * (this: eastl::generic_iterator<cSPColorRGB *,void> *; void)
undefined4 __thiscall eastl::generic_iterator_cSPColorRGB_void_::operator(void *this,undefined4 param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  
  uVar1 = param_2[2];
  if (uVar1 == 0x287259f6) {
    uVar1 = (**(code **)(*(int *)*param_2 + 0x1c))();
    if (uVar1 != 0x40cf208) {
      if ((uVar1 == 0x40e7fa8) || (uVar1 == 0x5091898)) {
        piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
        puVar4 = FUN_009512d0(0x24,4,"UI/cOfflineConfirmationDialog",piVar2);
        if (puVar4 == (uint *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = eastl::vector_cSPVector3_eastl::sp_vector_allocator_::begin(puVar4);
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)();
          }
        }
        uVar1 = FUN_00607050((int)piVar2);
        if ((char)uVar1 == '\0') {
          if (piVar2 != (int *)0x0) {
            uVar1 = (**(code **)(*piVar2 + 4))();
            return uVar1 & 0xffffff00;
          }
          goto LAB_00609454;
        }
        (**(code **)(*(int *)((int)this + 0x1c) + 0x5c))(0);
        uVar3 = FUN_00606cd0(piVar2,(int)this + 4);
      }
      else {
        if (uVar1 == 0x451a478) {
          FUN_00606d80((int)this);
          piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
          (**(code **)(*piVar2 + 0x14))(0x5b96086,0,0);
          uVar3 = (**(code **)(*(int *)((int)this + 0x1c) + 0x58))();
          if ((char)uVar3 == '\0') {
            uVar3 = SP::nProcLevelGen::GenerateNouns(*(void **)((int)this + 0x6c),1);
          }
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar1 != 0x5121ff8) {
LAB_00609454:
          return uVar1 & 0xffffff00;
        }
        piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
        puVar4 = FUN_009512d0(0x24,4,"UI/cLoginHelpDialog",piVar2);
        if (puVar4 == (uint *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = FUN_00607480(puVar4);
        }
        SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo(&param_2,puVar5);
        piVar2 = param_2;
        FUN_00607cf0((int)param_2);
        uVar3 = (**(code **)(*(int *)((int)this + 0x1c) + 0x5c))(0);
      }
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 4))();
      }
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    if (uVar1 != 1) goto LAB_00609454;
    if (param_2[4] != 0xd) {
      uVar3 = 0;
      if (param_2[4] != 0x42) goto LAB_00609454;
      goto LAB_00609304;
    }
  }
  eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_SP::nProcLevelGen::cCellInfo::cChildCellInfo_SP::nProcLevelGen::cCellInfo::cChildCellInfo((int)this);
  piVar2 = FUN_008105b0(*(void **)((int)this + 0x60),0x40cf9b0,'\x01');
  (**(code **)(*piVar2 + 0x7c))(1,0);
  uVar3 = (**(code **)(*(int *)((int)this + 0x1c) + 0x4c))();
LAB_00609304:
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


// [PDB] eastl::swap<SP::nProcLevelGen::cViableArea *>
// [PDB] authentic signature: near_c void (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *)
// [PDB] eastl::swap<SP::nProcLevelGen::cViableArea *>
// [PDB] authentic signature: near_c void (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *)
void __thiscall eastl::swap_SP::nProcLevelGen::cViableArea(SP::nProcLevelGen::cViableArea * *this, SP::nProcLevelGen::cViableArea * *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint in_EAX;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  undefined4 local_14;
  byte local_10 [16];
  
  if (*(int *)((int)this + 0x98) != 0) {
    pbVar3 = (byte *)((int)param_1 + 2);
    do {
      pbVar1 = pbVar3 + (-2 - (int)param_1);
      pbVar4 = pbVar3 + 4;
      local_10[(int)pbVar1] = pbVar1[(int)param_1] ^ pbVar1[0x13fb0dc];
      (local_10 + 1)[(int)pbVar1] = pbVar1[0x13fb0dd] ^ pbVar3[-1];
      pbVar4[(int)(local_10 + (-4 - (int)param_1))] =
           pbVar4[(int)&UNK_013fb0d8 - (int)param_1] ^ *pbVar3;
      pbVar4[(int)(local_10 + (-3 - (int)param_1))] =
           pbVar4[(int)&UNK_013fb0d9 - (int)param_1] ^ pbVar3[1];
      pbVar3 = pbVar4;
    } while ((int)(pbVar4 + (-2 - (int)param_1)) < 0x10);
    local_14 = this;
    EA::IO::StdioStream::StdioStream((int *)((int)this + 0xc));
    pvVar7 = (void *)0x0;
    pbVar3 = local_10;
    iVar6 = 0;
    piVar5 = (int *)EA::Dasm::PowerPC::WriteCmpi();
    in_EAX = EA::Dasm::PowerPC::WriteTrap((int *)((int)this + 0xc),piVar5,iVar6,(int)pbVar3,pvVar7);
    if (0 < (int)in_EAX) {
      *(undefined4 *)((int)this + 0x9c) = *param_1;
      *(undefined4 *)((int)this + 0xa0) = param_1[1];
      *(undefined4 *)((int)this + 0xa4) = param_1[2];
      uVar2 = param_1[3];
      *(undefined4 *)((int)this + 0xa8) = uVar2;
      *(undefined4 *)((int)this + 0xac) = 0;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    *(undefined4 *)((int)this + 0xac) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}








// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
char * __cdecl __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  
  do {
    if (param_1 == param_2) {
      return param_2;
    }
    if (param_3 != param_4) {
      pcVar1 = param_3;
      do {
        if (*param_1 == *pcVar1) {
          return param_1;
        }
        pcVar1 = pcVar1 + 1;
      } while (pcVar1 != param_4);
    }
    param_1 = param_1 + 1;
  } while( true );
}




// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
char * __cdecl __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_3 != param_4) {
    pcVar1 = param_3 + 1;
    pcVar2 = param_1;
    if (pcVar1 == param_4) {
      if (param_1 != param_2) {
        while (*param_1 != *param_3) {
          param_1 = param_1 + 1;
          if (param_1 == param_2) {
            return param_1;
          }
        }
      }
    }
    else {
      while (param_1 = pcVar2, param_1 != param_2) {
        while (*param_1 != *param_3) {
          param_1 = param_1 + 1;
          if (param_1 == param_2) {
            return param_2;
          }
        }
        if ((param_1 == param_2) || (pcVar2 = param_1 + 1, pcVar2 == param_2)) {
          return param_2;
        }
        pcVar3 = pcVar2;
        pcVar4 = pcVar1;
        if (*pcVar2 == *pcVar1) {
          do {
            pcVar4 = pcVar4 + 1;
            if (pcVar4 == param_4) {
              return param_1;
            }
            pcVar3 = pcVar3 + 1;
            if (pcVar3 == param_2) {
              return param_2;
            }
          } while (*pcVar3 == *pcVar4);
        }
      }
    }
  }
  return param_1;
}































// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, unsigned int)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, unsigned int)



// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, unsigned int)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, unsigned int)



// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, unsigned int)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, unsigned int)



// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, unsigned int)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, unsigned int)



// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, unsigned int)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, unsigned int)






// [PDB] SP::nProcLevelGen::cViableAreaContext::FillViableArea - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const SP::cCubeMapIndex *, SP::nProcLevelGen::cViableArea *)
// [PDB] SP::nProcLevelGen::cViableAreaContext::FillViableArea - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const SP::cCubeMapIndex *, SP::nProcLevelGen::cViableArea *)
void __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::FillViableArea(SP::nProcLevelGen::cViableAreaContext *this, const SP::cCubeMapIndex *param_1, SP::nProcLevelGen::cViableArea *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_LAB_013fb19c;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined2 *)((int)this + 0x10) = param_1;
  iVar1 = (int)this + 0x14;
  *(undefined ***)this = &PTR_FUN_013fb1c4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x18) = iVar1;
  *(undefined2 *)((int)this + 0x20) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  uVar2 = SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0xc),"UTFInternet/char8_t",0);
  *(undefined4 *)((int)this + 8) = uVar2;
  return this;
}










// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
undefined4 * __fastcall __thiscall SP::nProcLevelGen::MarkPath(undefined4 *param_1)

{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fb2b8;
  param_1[1] = &PTR_LAB_013fb29c;
  *(undefined1 *)(param_1 + 3) = 0;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 4);
  return param_1;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __fastcall __thiscall SP::nProcLevelGen::MarkPath(undefined4 *param_1)

{
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_013fb35c;
  param_1[1] = &PTR_pfnAPC_010829f0_013fb350;
  param_1[2] = &PTR_LAB_013fb348;
  param_1[3] = &PTR_LAB_013fb338;
  param_1[5] = 0;
  return;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
undefined4 __fastcall __thiscall SP::nProcLevelGen::MarkPath(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 8;
    }
    uVar2 = (**(code **)(*piVar1 + 0x2c))(iVar3,0x238de9c,0xffffd8f1);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))();
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __thiscall __thiscall SP::nProcLevelGen::MarkPath(const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *this, float param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x1c))();
  if ((iVar2 == 0x431e538) && (piVar1 = *(int **)((int)this + 0x10), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x10) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
undefined4 __thiscall SP::nProcLevelGen::MarkPath(void)

{
  undefined4 uVar1;
  
  if (DAT_015f3f80 != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_015f3f80 + 0xc))(0x8085c7e);
    return uVar1;
  }
  return 0;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __cdecl __thiscall SP::nProcLevelGen::MarkPath(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)();
  }
  if (DAT_015f3f80 != (int *)0x0) {
    (**(code **)(*DAT_015f3f80 + 4))();
    DAT_015f3f80 = (int *)0x0;
  }
  if (param_1 != (int *)0x0) {
    DAT_015f3f80 = (int *)(**(code **)(*param_1 + 0xc))(0x8085c57);
    return;
  }
  DAT_015f3f80 = (int *)0x0;
  return;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __thiscall __thiscall SP::nProcLevelGen::MarkPath(const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *this, float param_1)

{
  FUN_00811fe0((undefined4 *)((int)this + 0x10));
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __fastcall __thiscall SP::nProcLevelGen::MarkPath(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_LAB_013fb35c;
  param_1[1] = &PTR_pfnAPC_010829f0_013fb350;
  *puVar1 = &PTR_LAB_013fb348;
  param_1[3] = &PTR_LAB_013fb338;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(puVar1,0x238de9c,0xffffd8f1);
  }
  piVar2 = (int *)param_1[5];
  if (piVar2 != (int *)0x0) {
    param_1[5] = 0;
    (**(code **)(*piVar2 + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *puVar1 = &PTR_SP::Audio::cListener::Update;
  param_1[3] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __thiscall __thiscall SP::nProcLevelGen::MarkPath(const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *this, float param_1)

{
  SP::nProcLevelGen::MarkPath(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
undefined4 __fastcall __thiscall SP::nProcLevelGen::MarkPath(int param_1)

{
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_c [3];
  
  this = (void *)(param_1 + 0xc);
  local_c[0] = 0x5b9f6852;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar1 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(this,local_c,'\x01',0x5b598f7);
  if ((char)uVar1 != '\0') {
    piVar2 = FUN_008105b0(this,0x7f869a8,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00806e40(piVar2,1);
    }
    piVar2 = FUN_008105b0(this,0x7f86a40,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x104))(param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar1 = eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __thiscall __thiscall SP::nProcLevelGen::MarkPath(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_14 [5];
  
  piVar2 = FUN_008105b0((void *)((int)this + 0xc),0x7f86a40,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_008105b0((void *)((int)this + 0xc),0x7f869f8,'\x01');
    if (piVar3 != (int *)0x0) {
      FUN_006b5060(local_14);
      SP::cCivilization::_cCivilization(local_14,0x91eecf98,param_2);
      iVar1 = *piVar3;
      uVar4 = SP::cCivilization::_cCivilization((int)local_14);
      (**(code **)(iVar1 + 0x80))(uVar4);
      eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
    }
    FUN_008099a0(piVar2,param_1,'\x01');
  }
  return;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
undefined4 __fastcall __thiscall SP::nProcLevelGen::MarkPath(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0xc;
    }
    (**(code **)(*piVar1 + 0x24))(iVar2,0x49a32cb);
    if (param_1 != 0) {
      uVar3 = (**(code **)(*piVar1 + 0x24))(param_1 + 0xc,0x238de9c);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = (**(code **)(*piVar1 + 0x24))(0,0x238de9c);
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
undefined4 * __fastcall __thiscall SP::nProcLevelGen::MarkPath(undefined4 *param_1)

{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fb408;
  param_1[1] = &PTR_LAB_013fa930;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 3);
  return param_1;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __fastcall __thiscall SP::nProcLevelGen::MarkPath(undefined4 *param_1)

{
  param_1[1] = &PTR_purecall_01442690;
  param_1[3] = &PTR_SP::Audio::cListener::Update;
  param_1[4] = &PTR_FUN_013ec458;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_013fb4c8;
  param_1[1] = &PTR_LAB_013fb4ac;
  param_1[2] = &PTR_pfnAPC_010829f0_013fb4a0;
  param_1[3] = &PTR_LAB_013fb498;
  param_1[4] = &PTR_LAB_013fb488;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  *(undefined1 *)((int)param_1 + 0x1d) = 1;
  return;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
undefined4 __fastcall __thiscall SP::nProcLevelGen::MarkPath(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0xc;
    }
    (**(code **)(*piVar1 + 0x2c))(iVar2,0x49a32cb,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0xc;
    }
    uVar3 = (**(code **)(*piVar1 + 0x2c))(iVar2,0x238de9c,0xffffd8f1);
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    uVar3 = (**(code **)(*piVar1 + 4))();
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __thiscall __thiscall SP::nProcLevelGen::MarkPath(void *this,int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x1c))();
  if (((iVar2 == 0x7f86a40) && (param_2 == 0x7f869a8)) &&
     (piVar1 = *(int **)((int)this + 0x10), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x10) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __cdecl __thiscall SP::nProcLevelGen::MarkPath(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)();
  }
  if (DAT_015f4200 != (int *)0x0) {
    (**(code **)(*DAT_015f4200 + 4))();
    DAT_015f4200 = (int *)0x0;
  }
  if (param_1 != (int *)0x0) {
    DAT_015f4200 = (int *)(**(code **)(*param_1 + 0xc))(0x35ec342a);
    return;
  }
  DAT_015f4200 = (int *)0x0;
  return;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __fastcall __thiscall SP::nProcLevelGen::MarkPath(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_013fb4c8;
  param_1[1] = &PTR_LAB_013fb4ac;
  param_1[2] = &PTR_pfnAPC_010829f0_013fb4a0;
  param_1[3] = &PTR_LAB_013fb498;
  param_1[4] = &PTR_LAB_013fb488;
  SP::nProcLevelGen::MarkPath((int)param_1);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  param_1[4] = &PTR_FUN_013ec458;
  param_1[3] = &PTR_SP::Audio::cListener::Update;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __thiscall __thiscall SP::nProcLevelGen::MarkPath(const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *this, float param_1)

{
  SP::nProcLevelGen::MarkPath(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __fastcall __thiscall SP::nProcLevelGen::MarkPath(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  undefined **local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_10;
  undefined4 local_8;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_10 = 0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_SP::Audio::cListener::Update;
  local_8 = 0;
  local_38 = 1;
  iVar5 = 3;
  iVar2 = SP::tCityAppearanceInfo::GetPersonality((LPCSTR)0x0);
  if (iVar2 == 0) {
    local_38 = 1;
    iVar5 = 6;
    (**(code **)(*piVar1 + 0x14))(0x67c75bd6,&local_40,0);
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (piVar1 = *(int **)(param_1 + 0x18), piVar1 != (int *)0x0)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  else if (iVar2 == 1) {
    local_38 = 1;
    (**(code **)(*piVar1 + 0x14))(0x275a9c8c,&local_40,0);
    piVar1 = (int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x18) == 0) {
      piVar3 = (int *)SP::SetUpCitizenBodyScaleRanges();
      puVar4 = FUN_009512d0(0x24,4,"UI/cInsertDiscDialog",piVar3);
      if (puVar4 == (uint *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = SP::nProcLevelGen::MarkPath(puVar4);
      }
      FUN_00b5f950(piVar1,piVar3);
      SP::nProcLevelGen::MarkPath(*piVar1);
    }
    SP::nProcLevelGen::MarkPath((void *)*piVar1,param_1 + 8,-0x22f89c01);
  }
  else {
    iVar5 = 0;
    if (iVar2 == 2) {
      local_38 = 1;
      (**(code **)(*piVar1 + 0x14))(0x634297ad,&local_40,0);
      piVar1 = (int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x18) == 0) {
        piVar3 = (int *)SP::SetUpCitizenBodyScaleRanges();
        puVar4 = FUN_009512d0(0x24,4,"UI/cInsertDiscDialog",piVar3);
        if (puVar4 == (uint *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = SP::nProcLevelGen::MarkPath(puVar4);
        }
        FUN_00b5f950(piVar1,piVar3);
        SP::nProcLevelGen::MarkPath(*piVar1);
      }
      SP::nProcLevelGen::MarkPath((void *)*piVar1,param_1 + 8,0x49d1ee03);
    }
  }
  local_38 = iVar5 * 7;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0xeda117de,&local_40,0);
  FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __cdecl __thiscall SP::nProcLevelGen::MarkPath(undefined4 *param_1)

{
  *param_1 = 0x44db12e;
  param_1[1] = 0x5005f78;
  param_1[2] = 0x50fad80;
  param_1[3] = 0xb7bcef68;
  param_1[4] = 0x662da01;
  param_1[5] = 0x4fd2bd3;
  param_1[6] = 0x662d9ed;
  param_1[7] = 0x5005f78;
  return;
}


// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
// [PDB] SP::nProcLevelGen::MarkPath
// [PDB] authentic signature: near_c void (const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, float)
void __thiscall __thiscall SP::nProcLevelGen::MarkPath(void *this,void *param_1,int param_2)

{
  SP::MainBehaviorWndProc(this,param_1,(undefined1 *)(param_2 + (int)param_1));
  return;
}


// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
undefined1 __fastcall __thiscall SP::nProcLevelGen::DrawTerrainAlignedCircle(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (((char)param_1[0xe] == '\0') && (param_1[0xd] != -1)) {
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x24))(0);
    if (0 < iVar2) {
      uVar1 = (**(code **)(*param_1 + 100))();
      *(undefined1 *)(param_1 + 0xe) = uVar1;
      param_1[0xb] = 0;
      return uVar1;
    }
    *(undefined1 *)(param_1 + 0xe) = 1;
    param_1[0xb] = 0;
  }
  return (char)param_1[0xe];
}


// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
uint __thiscall __thiscall SP::nProcLevelGen::DrawTerrainAlignedCircle(void *this,int param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  char *pcVar2;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))(0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    (**(code **)(*(int *)this + 0x60))(&DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              (*(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    pcVar2 = "\r\nContent-Disposition: form-data; name=\"";
    (**(code **)(*(int *)this + 0x60))
              ("\r\nContent-Disposition: form-data; name=\"",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(param_1,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))("\"\r\n\r\n",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(pcVar2,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))();
    if (in_EAX == 0) {
      return 1;
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
uint __thiscall __thiscall SP::nProcLevelGen::DrawTerrainAlignedCircle(void *this,int param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))(0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    (**(code **)(*(int *)this + 0x60))(&DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              (*(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x60))
              ("\r\nContent-Type: application/atom+xml; charset=UTF-8",
               *(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(&DAT_013fb64c,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(param_1,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))();
    if (in_EAX == 0) {
      return 1;
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
uint __fastcall __thiscall SP::nProcLevelGen::DrawTerrainAlignedCircle(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  if ((int *)param_1[0x11] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x11] + 0x24))(0);
    if (param_1[0xf] == 1) {
      param_1[0x10] = iVar1;
      param_1[0xf] = 0;
    }
    (**(code **)(*param_1 + 0x60))(&DAT_013fb644,param_1[0x11]);
    (**(code **)(*(int *)param_1[0x11] + 0x38))(param_1[6],param_1[7] - param_1[6]);
    (**(code **)(*param_1 + 0x60))(&DAT_013fb688,param_1[0x11]);
    in_EAX = (**(code **)(*(int *)param_1[0x11] + 0x14))();
    if (in_EAX == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x68);
      param_1[0xf] = 0;
                    // WARNING: Could not recover jumptable at 0x0060c3e4. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (*UNRECOVERED_JUMPTABLE)();
      return uVar2;
    }
    param_1[0xd] = -1;
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
uint __thiscall __thiscall SP::nProcLevelGen::DrawTerrainAlignedCircle(void *this,int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((*(char *)((int)this + 0x38) == '\0') || (*(int *)((int)this + 0x34) != 0)) {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if ((*(int *)((int)this + 0x2c) == 0) &&
     ((undefined4 *)((int)this + 0xc) == *(undefined4 **)((int)this + 0x28))) {
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0xc);
  }
  uVar2 = 0;
  if (param_2 != 0) {
    while (*(int *)((int)this + 0x28) != (int)this + 0xc) {
      iVar1 = (**(code **)(**(int **)(*(int *)((int)this + 0x28) + 8) + 0x30))
                        (param_1 + uVar2,param_2 - uVar2);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + iVar1;
      uVar2 = uVar2 + iVar1;
      iVar1 = (**(code **)(**(int **)(*(int *)((int)this + 0x28) + 8) + 0x2c))();
      if ((iVar1 == 0) &&
         (iVar1 = **(int **)((int)this + 0x28), *(int *)((int)this + 0x28) = iVar1,
         iVar1 == (int)this + 0xc)) {
        return uVar2;
      }
      if (param_2 <= uVar2) {
        return uVar2;
      }
    }
  }
  return uVar2;
}


// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
void __fastcall __thiscall SP::nProcLevelGen::DrawTerrainAlignedCircle(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 8))();
    }
    SP::cMeshSimplifier::Simplify((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}


// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
// [PDB] SP::nProcLevelGen::DrawTerrainAlignedCircle
// [PDB] authentic signature: near_c void (const cSPVector3 *, const cSPColorRGB *, float, int, float)
void __thiscall __thiscall SP::nProcLevelGen::DrawTerrainAlignedCircle(void *this,char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  SP::cInteractionTarget::_scalar_deleting_destructor(this,param_1,pcVar2);
  return;
}


// [PDB] SP::nProcLevelGen::DrawTerrainBlockers
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::DrawTerrainBlockers
// [PDB] authentic signature: near_c void (void)
uint __thiscall __thiscall SP::nProcLevelGen::DrawTerrainBlockers(void *this,int param_1,int *param_2,int param_3)

{
  uint in_EAX;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (param_3 != 0)) {
    in_EAX = (**(code **)(*param_2 + 0x1c))();
    if ((in_EAX != 0xffffffff) && (in_EAX != 0xfffffffe)) goto LAB_0060c7c5;
  }
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
LAB_0060c7c5:
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))(0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    puVar4 = &DAT_013fb644;
    (**(code **)(*(int *)this + 0x60))(&DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              (*(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x60))
              ("\r\nContent-Disposition: form-data; name=\"",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(param_1,*(undefined4 *)((int)this + 0x44));
    iVar3 = *(int *)((int)this + 0x44);
    (**(code **)(*(int *)this + 0x60))(&DAT_013fb764);
    if (puVar4 != (undefined *)0x0) {
      (**(code **)(*(int *)this + 0x60))("; filename=\"",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))(puVar4,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))(&DAT_013fb764,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x60))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))("Content-Type: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(param_3,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    if (iVar3 != 0) {
      (**(code **)(*(int *)this + 0x60))
                ("Content-Transfer-Encoding: ",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))(iVar3,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x60))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))();
    if (in_EAX == 0) {
      in_EAX = (**(code **)(*(int *)this + 0x68))();
      if ((char)in_EAX != '\0') {
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 4))();
        }
        piVar2 = (int *)SP::cMeshSimplifier::Simplify(0xc,"Editor",0);
        if ((piVar2 + 2 != (int *)0x0) && (piVar2[2] = (int)param_2, param_2 != (int *)0x0)) {
          (**(code **)(*param_2 + 4))();
        }
        *piVar2 = (int)this + 0xc;
        piVar2[1] = *(int *)((int)this + 0x10);
        **(undefined4 **)((int)this + 0x10) = piVar2;
        *(int **)((int)this + 0x10) = piVar2;
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 8))();
        }
        iVar3 = (**(code **)(*param_2 + 0x2c))();
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + iVar3;
        *(undefined4 *)((int)this + 0x3c) = 1;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::DrawTerrainBlockers
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::DrawTerrainBlockers
// [PDB] authentic signature: near_c void (void)
uint __thiscall __thiscall SP::nProcLevelGen::DrawTerrainBlockers(void *this,int param_1,int param_2,int *param_3)

{
  uint in_EAX;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (int *)0x0)) {
    in_EAX = (**(code **)(*param_3 + 0x1c))();
    if ((in_EAX != 0xffffffff) && (in_EAX != 0xfffffffe)) goto LAB_0060ca05;
  }
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
LAB_0060ca05:
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))(0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    (**(code **)(*(int *)this + 0x60))(&DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              (*(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x60))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))("Content-Type: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(param_1,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))
              ("Content-Transfer-Encoding: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(param_2,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))();
    if (in_EAX == 0) {
      in_EAX = (**(code **)(*(int *)this + 0x68))();
      if ((char)in_EAX != '\0') {
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 4))();
        }
        piVar2 = (int *)SP::cMeshSimplifier::Simplify(0xc,"Editor",0);
        if ((piVar2 + 2 != (int *)0x0) && (piVar2[2] = (int)param_3, param_3 != (int *)0x0)) {
          (**(code **)(*param_3 + 4))();
        }
        *piVar2 = (int)this + 0xc;
        piVar2[1] = *(int *)((int)this + 0x10);
        **(undefined4 **)((int)this + 0x10) = piVar2;
        *(int **)((int)this + 0x10) = piVar2;
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 8))();
        }
        iVar3 = (**(code **)(*param_3 + 0x2c))();
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + iVar3;
        *(undefined4 *)((int)this + 0x3c) = 1;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::DrawTerrainBlockers
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::DrawTerrainBlockers
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::nProcLevelGen::DrawTerrainBlockers(void *this,undefined4 *param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined1 *)((int)this + 0xc) = param_2;
  *(undefined1 *)((int)this + 0xd) = param_3;
  return;
}


// [PDB] SP::nProcLevelGen::WritePLGData
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *)
// [PDB] SP::nProcLevelGen::WritePLGData
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *)
bool8 __thiscall SP::nProcLevelGen::WritePLGData(SP::cIObjectDatabaseOStream *param_1)

{
  uint uVar1;
  void *this;
  
  this = (void *)FUN_00675250();
  if (this != (void *)0x0) {
    uVar1 = *(uint *)(param_1 + 4);
    if (uVar1 < 0x2b978c47) {
      if (uVar1 != 0x2b978c46) {
        if (uVar1 == 0x2399be55) {
          FUN_00676e90(this,0x71c5a637,1);
          return;
        }
        if (uVar1 != 0x24682294) {
          return;
        }
LAB_0060cf7e:
        FUN_00676e90(this,0xadda228a,1);
        return;
      }
    }
    else if (uVar1 != 0x3d97a8e4) {
      if (uVar1 != 0x476a98c7) {
        return;
      }
      goto LAB_0060cf7e;
    }
    FUN_00676e90(this,0x2e3fc8f2,1);
  }
  return;
}


// [PDB] SP::nProcLevelGen::WritePLGData
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *)
// [PDB] SP::nProcLevelGen::WritePLGData
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::WritePLGData(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 0xc)) {
    FUN_0093dd80(this,0xc,0,param_1,8,1);
    return this;
  }
  *(undefined4 *)this = *param_1;
  uVar1 = param_1[1];
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined2 *)((int)this + 0x12) = 0xc;
  return this;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::EnsureCoastalCityPositionIsOnCoast
// [PDB] authentic signature: near_c void (cSPVector3 *, const cSPQuaternion *, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::EnsureCoastalCityPositionIsOnCoast
// [PDB] authentic signature: near_c void (cSPVector3 *, const cSPQuaternion *, float)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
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
        (**(code **)*puVar3)(1,param_1);
      }
    }
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::EnsureCoastalCityPositionIsOnCoast
// [PDB] authentic signature: near_c void (cSPVector3 *, const cSPQuaternion *, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::EnsureCoastalCityPositionIsOnCoast
// [PDB] authentic signature: near_c void (cSPVector3 *, const cSPQuaternion *, float)
int * __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *param_1 = 0;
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
  return param_1;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::EnsureCoastalCityPositionIsOnCoast
// [PDB] authentic signature: near_c void (cSPVector3 *, const cSPQuaternion *, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::EnsureCoastalCityPositionIsOnCoast
// [PDB] authentic signature: near_c void (cSPVector3 *, const cSPQuaternion *, float)
undefined4 * __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast(undefined4 *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 9) && (sVar1 != 0x10)) {
    return &DAT_015d1160;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined4 *)*param_1;
  }
  return (undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::EnsureCoastalCityPositionIsOnCoast
// [PDB] authentic signature: near_c void (cSPVector3 *, const cSPQuaternion *, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::EnsureCoastalCityPositionIsOnCoast
// [PDB] authentic signature: near_c void (cSPVector3 *, const cSPQuaternion *, float)
void * __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  SP::nProcLevelGen::WritePLGData(this,param_1);
  return this;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::EnsureCoastalCityPositionIsOnCoast
// [PDB] authentic signature: near_c void (cSPVector3 *, const cSPQuaternion *, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::EnsureCoastalCityPositionIsOnCoast
// [PDB] authentic signature: near_c void (cSPVector3 *, const cSPQuaternion *, float)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 8);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    if (piVar2 < *(int **)(param_1 + 0x18)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 8))();
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x18));
    }
  }
  else {
    if (piVar2 < *(int **)(param_1 + 0x10)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 8))();
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x10));
    }
    piVar2 = *(int **)(param_1 + 0x1c);
    if (piVar2 < *(int **)(param_1 + 0x18)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 8))();
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x1c));
    }
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
  if (piVar2 < *(int **)(param_1 + 0x24)) {
    do {
      piVar3 = (int *)*piVar2;
      piVar1 = piVar3 + 0x40;
      for (; piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 8))();
        }
      }
      if (*piVar2 != 0) {
        SP::cMeshSimplifier::Simplify(*piVar2);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 < *(int **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}


// [PDB] SP::nProcLevelGen::cFormationOperator::`scalar deleting destructor' - see headers/SP/nProcLevelGen/cFormationOperator.h
// [PDB] authentic signature: thiscall void * (this: SP::nProcLevelGen::cFormationOperator *; unsigned int)
// [PDB] SP::nProcLevelGen::cFormationOperator::`scalar deleting destructor' - see headers/SP/nProcLevelGen/cFormationOperator.h
// [PDB] authentic signature: thiscall void * (this: SP::nProcLevelGen::cFormationOperator *; unsigned int)



// [PDB] SP::nProcLevelGen::cFormationAggregateModOperator::`scalar deleting destructor' - see headers/SP/nProcLevelGen/cFormationAggregateModOperator.h
// [PDB] authentic signature: thiscall void * (this: SP::nProcLevelGen::cFormationAggregateModOperator *; unsigned int)
// [PDB] SP::nProcLevelGen::cFormationAggregateModOperator::`scalar deleting destructor' - see headers/SP/nProcLevelGen/cFormationAggregateModOperator.h
// [PDB] authentic signature: thiscall void * (this: SP::nProcLevelGen::cFormationAggregateModOperator *; unsigned int)






// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::~vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; void)
// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::~vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; void)
undefined4 * __cdecl eastl::vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator_::_vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator(undefined4 *param_1,int *param_2)

{
  FUN_0060d6e0(param_1,param_2);
  return param_1;
}


// [PDB] eastl::less<eastl::pair<unsigned int,unsigned int> >::operator() - see headers/eastl/less_eastl__pair_unsigned_int_unsigned_int___.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::less<eastl::pair<unsigned int,unsigned int> > *; const eastl::pair<unsigned int,unsigned int> *, const eastl::pair<unsigned int,unsigned int> *)
// [PDB] eastl::less<eastl::pair<unsigned int,unsigned int> >::operator() - see headers/eastl/less_eastl__pair_unsigned_int_unsigned_int___.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::less<eastl::pair<unsigned int,unsigned int> > *; const eastl::pair<unsigned int,unsigned int> *, const eastl::pair<unsigned int,unsigned int> *)
void eastl::less_eastl::pair_unsigned_int_unsigned_int_::operator(undefined4 param_1,undefined4 *param_2,void *param_3,int param_4)

{
  undefined4 local_14 [4];
  ushort local_4;
  undefined2 local_2;
  
  local_4 = 0;
  local_2 = 0;
  FUN_0093dd80(local_14,0xc,0x18,param_3,8,param_4);
  SP::nProcLevelGen::cFormationOperator::_scalar_deleting_destructor(param_1,param_2,local_14);
  if ((local_4 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_14,'\0');
  }
  return;
}


// [PDB] eastl::pop_heap<EA::AutoRefCount<SP::cSpatialObject> *,SP::CompareDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, SP::CompareDistance)
// [PDB] eastl::pop_heap<EA::AutoRefCount<SP::cSpatialObject> *,SP::CompareDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, SP::CompareDistance)
void eastl::pop_heap_EA::AutoRefCount_SP::cSpatialObject_SP::CompareDistance(int *param_1,int *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 0x1c) {
    eastl::uninitialized_move_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(param_1);
  }
  return;
}


// [PDB] eastl::uninitialized_move_commit<SP::cTribeData * *,SP::cTribeData * *>
// [PDB] authentic signature: near_c SP::cTribeData * * (SP::cTribeData * *, SP::cTribeData * *, SP::cTribeData * *)
// [PDB] eastl::uninitialized_move_commit<SP::cTribeData * *,SP::cTribeData * *>
// [PDB] authentic signature: near_c SP::cTribeData * * (SP::cTribeData * *, SP::cTribeData * *, SP::cTribeData * *)
undefined4 * eastl::uninitialized_move_commit_SP::cTribeData_SP::cTribeData(void)

{
  if ((_DAT_015f497c & 1) == 0) {
    _DAT_015f497c = _DAT_015f497c | 1;
    DAT_015f496c = &_Src_01667bac;
    _DAT_015f4970 = &_Src_01667bac;
    DAT_015f4974 = &DAT_01667bad;
    _atexit((_func_4879 *)&LAB_013bdc30);
  }
  return &DAT_015f496c;
}


// [PDB] eastl::rbtree<int,eastl::pair<int const ,int>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,int> >,1,0>::DoCreateNode - see headers/eastl/rbtree_int_eastl__pair_int_const__int__eastl__less_int__eastl__allocator_eastl__use_first__c7cbc1ce.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<int const ,int> > * (this: eastl::rbtree<int,eastl::pair<int const ,int>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,int> >,1,0> *; const eastl::pair<int const ,int> *)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,int>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,int> >,1,0>::DoCreateNode - see headers/eastl/rbtree_int_eastl__pair_int_const__int__eastl__less_int__eastl__allocator_eastl__use_first__c7cbc1ce.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<int const ,int> > * (this: eastl::rbtree<int,eastl::pair<int const ,int>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,int> >,1,0> *; const eastl::pair<int const ,int> *)
undefined4 * __thiscall eastl::rbtree_int_eastl::pair_int_const_int_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_int_1_0_::DoCreateNode(void *this,undefined4 *param_1,uint *param_2)

{
  FUN_004290c0(this,param_1,param_2);
  return param_1;
}


// [PDB] eastl::uninitialized_move_commit<SP::nProcLevelGen::cCellInfo::cChildCellInfo *,SP::nProcLevelGen::cCellInfo::cChildCellInfo *>
// [PDB] authentic signature: near_c SP::nProcLevelGen::cCellInfo::cChildCellInfo * (SP::nProcLevelGen::cCellInfo::cChildCellInfo *, SP::nProcLevelGen::cCellInfo::cChildCellInfo *, SP::nProcLevelGen::cCellInfo::cChildCellInfo *)
// [PDB] eastl::uninitialized_move_commit<SP::nProcLevelGen::cCellInfo::cChildCellInfo *,SP::nProcLevelGen::cCellInfo::cChildCellInfo *>
// [PDB] authentic signature: near_c SP::nProcLevelGen::cCellInfo::cChildCellInfo * (SP::nProcLevelGen::cCellInfo::cChildCellInfo *, SP::nProcLevelGen::cCellInfo::cChildCellInfo *, SP::nProcLevelGen::cCellInfo::cChildCellInfo *)
SP::nProcLevelGen::cCellInfo::cChildCellInfo * __thiscall eastl::uninitialized_move_commit_SP::nProcLevelGen::cCellInfo::cChildCellInfo_SP::nProcLevelGen::cCellInfo::cChildCellInfo(SP::nProcLevelGen::cCellInfo::cChildCellInfo *this, SP::nProcLevelGen::cCellInfo::cChildCellInfo *param_1, SP::nProcLevelGen::cCellInfo::cChildCellInfo *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar3 + -1);
      *(undefined1 *)((int)puVar3 + 0xd) = *(undefined1 *)((int)puVar3 - 3);
    }
    SP::StreamMeshToRw((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0060ecd0;
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar2 << 4,"Editor",0);
LAB_0060ecd0:
  puVar4 = (undefined4 *)FUN_0060d140(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)((int)puVar4 + 0xd) = *(undefined1 *)((int)param_2 + 0xd);
  }
  uVar5 = FUN_0060d140(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}


// [PDB] eastl::uninitialized_move_commit<cSPColorRGB *,cSPColorRGB *>
// [PDB] authentic signature: near_c cSPColorRGB * (cSPColorRGB *, cSPColorRGB *, cSPColorRGB *)
// [PDB] eastl::uninitialized_move_commit<cSPColorRGB *,cSPColorRGB *>
// [PDB] authentic signature: near_c cSPColorRGB * (cSPColorRGB *, cSPColorRGB *, cSPColorRGB *)
void __thiscall eastl::uninitialized_move_commit_cSPColorRGB_cSPColorRGB(void *this,uint *param_1)

{
  uint *puVar1;
  char cVar2;
  int *piVar3;
  void *this_00;
  uint *puVar4;
  void *this_01;
  undefined4 *puVar5;
  undefined1 unaff_BL;
  int *unaff_EBP;
  undefined4 uVar6;
  int *local_c;
  undefined4 local_8;
  uint local_4;
  
  puVar1 = param_1;
  local_c = (int *)*param_1;
  local_4 = param_1[2];
  local_8 = 0x30bdee3;
  param_1 = (uint *)0x0;
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  puVar4 = param_1;
  if (param_1 != (uint *)0x0) {
    param_1 = (uint *)0x0;
    (**(code **)(*puVar4 + 4))();
  }
  uVar6 = 0;
  cVar2 = (**(code **)(*piVar3 + 0xc))(&local_c,&param_1,0,0,0,0);
  if (cVar2 != '\0') {
    if (unaff_EBP == (int *)0x0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(*unaff_EBP + 0xc))(0x30bdee3);
    }
    puVar4 = (uint *)FUN_005507a0((int)this_00);
    if ((*puVar4 & puVar4[1]) == 0xffffffff) {
      FUN_00551af0(this_00,*(undefined4 *)((int)this + 0x60),*(undefined4 *)((int)this + 100));
      piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar3 + 0x20))(unaff_EBP,0,0,0,0);
      piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar3 + 0x6c))(uVar6,1);
      puVar4 = puVar1;
      this_01 = (void *)SP::cPlanetModel::IsPositionBelowSurface();
      FUN_005fb430(this_01,puVar4);
    }
    *(undefined4 *)((int)this + 0x60) = 0xffffffff;
    *(undefined4 *)((int)this + 100) = 0xffffffff;
    puVar5 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
    if (puVar5 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00615d30(puVar5,(int)this_00,*(undefined4 *)((int)this + 0x58),unaff_BL,
                            (char)local_c,0);
    }
    if (piVar3 != (int *)0x0) {
      local_c = piVar3;
      (**(code **)(*piVar3 + 4))();
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&local_c);
      }
      else {
        puVar5 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar5;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = piVar3;
          (**(code **)(*piVar3 + 4))();
        }
      }
      (**(code **)(*piVar3 + 8))();
    }
    SP::nProcLevelGen::WritePLGData((int)puVar1);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))();
  }
  return;
}


// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cGameplayMarker> *,int,EA::AutoRefCount<SP::cGameplayMarker>,bool (__cdecl*)(SP::cGameplayMarker const *,SP::cGameplayMarker const *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cGameplayMarker> *, int, int, int, EA::AutoRefCount<SP::cGameplayMarker>, bool8 (__near_c *)(const SP::cGameplayMarker *, const SP::cGameplayMarker *))
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cGameplayMarker> *,int,EA::AutoRefCount<SP::cGameplayMarker>,bool (__cdecl*)(SP::cGameplayMarker const *,SP::cGameplayMarker const *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cGameplayMarker> *, int, int, int, EA::AutoRefCount<SP::cGameplayMarker>, bool8 (__near_c *)(const SP::cGameplayMarker *, const SP::cGameplayMarker *))
void __fastcall eastl::adjust_heap_EA::AutoRefCount_SP::cGameplayMarker_int_EA::AutoRefCount_SP::cGameplayMarker_bool_cdecl_SP::cGameplayMarker_const_SP::cGameplayMarker_const(void *param_1)

{
  uint *puVar1;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined1 local_8;
  undefined1 uStack_7;
  
  puVar1 = *(uint **)((int)param_1 + 0x68);
  if ((puVar1 != *(uint **)((int)param_1 + 0x6c)) &&
     ((*(uint *)((int)param_1 + 0x60) & *(uint *)((int)param_1 + 100)) != 0xffffffff)) {
    local_14 = *puVar1;
    local_10 = puVar1[1];
    local_c = puVar1[2];
    local_8 = (undefined1)puVar1[3];
    uStack_7 = *(undefined1 *)((int)puVar1 + 0xd);
    if (puVar1 + 4 < *(uint **)((int)param_1 + 0x6c)) {
      SP::cEmpire::PickRandomPersonality(puVar1 + 4,*(uint **)((int)param_1 + 0x6c),puVar1);
    }
    *(int *)((int)param_1 + 0x6c) = *(int *)((int)param_1 + 0x6c) + -0x10;
    eastl::uninitialized_move_commit_cSPColorRGB_cSPColorRGB(param_1,&local_14);
  }
  return;
}


// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cGameplayMarker> *,int,EA::AutoRefCount<SP::cGameplayMarker>,bool (__cdecl*)(SP::cGameplayMarker const *,SP::cGameplayMarker const *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cGameplayMarker> *, int, int, int, EA::AutoRefCount<SP::cGameplayMarker>, bool8 (__near_c *)(const SP::cGameplayMarker *, const SP::cGameplayMarker *))
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cGameplayMarker> *,int,EA::AutoRefCount<SP::cGameplayMarker>,bool (__cdecl*)(SP::cGameplayMarker const *,SP::cGameplayMarker const *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cGameplayMarker> *, int, int, int, EA::AutoRefCount<SP::cGameplayMarker>, bool8 (__near_c *)(const SP::cGameplayMarker *, const SP::cGameplayMarker *))
void __thiscall eastl::adjust_heap_EA::AutoRefCount_SP::cGameplayMarker_int_EA::AutoRefCount_SP::cGameplayMarker_bool_cdecl_SP::cGameplayMarker_const_SP::cGameplayMarker_const(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 3);
      *(undefined1 *)((int)puVar1 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
      return;
    }
  }
  else {
    eastl::uninitialized_move_commit_SP::nProcLevelGen::cCellInfo::cChildCellInfo_SP::nProcLevelGen::cCellInfo::cChildCellInfo(this,puVar1,param_1);
  }
  return;
}


// [PDB] eastl::copy_backward_chooser<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *,eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *>
// [PDB] authentic signature: near_c eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> * (eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *)
// [PDB] eastl::copy_backward_chooser<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *,eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *>
// [PDB] authentic signature: near_c eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> * (eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *)
void eastl::copy_backward_chooser_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo(undefined4 *param_1)

{
  undefined4 local_10 [4];
  
  FUN_0060edd0(local_10,(int *)*param_1);
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::CreateNounGameplayMarker
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPQuaternion *, unsigned int, unsigned int, unsigned int, SP::cGameplayMarker * *, bool8)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::CreateNounGameplayMarker
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPQuaternion *, unsigned int, unsigned int, unsigned int, SP::cGameplayMarker * *, bool8)
void __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::CreateNounGameplayMarker(void *this,undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar4 = FUN_00921580(param_2);
  FUN_00921880(param_2,(int *)((int)this + 4));
  puVar3 = (undefined4 *)param_2[6];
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
  if ((int *)param_2[5] != (int *)0x0) {
    (**(code **)(*(int *)param_2[5] + 8))();
  }
  SP::cMeshSimplifier::Simplify((int)param_2);
  *param_1 = piVar4;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::CreateNounGameplayMarker
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPQuaternion *, unsigned int, unsigned int, unsigned int, SP::cGameplayMarker * *, bool8)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::CreateNounGameplayMarker
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPQuaternion *, unsigned int, unsigned int, unsigned int, SP::cGameplayMarker * *, bool8)
void __thiscall SP::nProcLevelGen::_anonymous_namespace_::CreateNounGameplayMarker(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    SP::nProcLevelGen::_anonymous_namespace_::CreateNounGameplayMarker((undefined4 *)*param_1);
    puVar3 = (undefined4 *)param_1[6];
    puVar4 = (undefined4 *)param_1[1];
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
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 8))();
    }
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar4;
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::BackgroundIsLegalLocation
// [PDB] authentic signature: near_c bool8 (const SP::cPlanet *, const cSPVector3 *, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::BackgroundIsLegalLocation
// [PDB] authentic signature: near_c bool8 (const SP::cPlanet *, const cSPVector3 *, float, float, float, float, float)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(void *param_1)

{
  int iVar1;
  void *this;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puStack_48;
  undefined4 *local_44;
  uint uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 auStack_30 [2];
  uint uStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  ushort auStack_1c [2];
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  
  if (*(int *)((int)param_1 + 0x10) == *(int *)((int)param_1 + 0x20)) {
    if (*(int *)((int)param_1 + 0x48) == 0) {
      if (*(char *)((int)param_1 + 0xb1) != '\0') {
        piVar8 = (int *)SP::cBuildingCityHall::UpdateMoney();
        (**(code **)(*piVar8 + 0x14))(0x269c832,0,0);
      }
      *(undefined1 *)((int)param_1 + 0xb1) = 0;
    }
  }
  else if (*(uint *)((int)param_1 + 0x48) < *(uint *)((int)param_1 + 0x50)) {
    if (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x20)) {
      do {
        if (*(uint *)((int)param_1 + 0x54) <= *(uint *)((int)param_1 + 0x48)) break;
        piVar8 = (int *)**(int **)((int)param_1 + 0x10);
        local_44 = (undefined4 *)0x0;
        cVar3 = (**(code **)(*piVar8 + 0x14))(&local_44);
        if (cVar3 == '\0') {
          puVar6 = (undefined *)(**(code **)(*piVar8 + 0x10))();
          if (puVar6 == &DAT_0165fea3) {
            *(int *)((int)param_1 + 0x60) = piVar8[8];
            *(int *)((int)param_1 + 100) = piVar8[9];
            FUN_005648c0((void *)((int)param_1 + 0x7c),(uint *)(piVar8 + 2));
            eastl::adjust_heap_EA::AutoRefCount_SP::cGameplayMarker_int_EA::AutoRefCount_SP::cGameplayMarker_bool_cdecl_SP::cGameplayMarker_const_SP::cGameplayMarker_const(param_1);
            uStack_18 = piVar8[2];
            iStack_14 = piVar8[3];
            iStack_10 = piVar8[4];
            auStack_1c[0] = auStack_1c[0] & 0xff00;
            piVar7 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
            (**(code **)(*piVar7 + 0x14))(0x68cd252,auStack_1c,0);
          }
          uStack_3c = 0xffffffff;
          piStack_38 = piVar8;
          (**(code **)(*piVar8 + 4))();
          piVar8 = (int *)SP::cBuildingCityHall::UpdateMoney();
          (**(code **)(*piVar8 + 0x14))(0x1dd7bda9,&uStack_3c,0);
          if (piStack_34 != (int *)0x0) {
            (**(code **)(*piStack_34 + 8))();
          }
        }
        else {
          FUN_00944d50(puStack_48 + 0xbd,0xb,(undefined4 *)((int)param_1 + 0x110));
          this = *(void **)((int)param_1 + 4);
          uVar4 = (**(code **)(*piVar8 + 0x1c))();
          uVar5 = FUN_00946680(this,puStack_48,0,0,uVar4);
          puVar2 = local_44;
          if (uVar5 != 0) {
            (**(code **)(*piVar8 + 4))();
            if (puVar2 != (undefined4 *)0x0) {
              LOCK();
              puVar2[1] = puVar2[1] + 1;
              UNLOCK();
            }
            uStack_28 = uVar5;
            piStack_24 = piVar8;
            (**(code **)(*piVar8 + 4))();
            puStack_20 = puVar2;
            if (puVar2 != (undefined4 *)0x0) {
              LOCK();
              puVar2[1] = puVar2[1] + 1;
              UNLOCK();
            }
            uStack_40 = uStack_40 & 0xffffff00;
            auStack_1c[0] = 0;
            FUN_0060f260((void *)((int)param_1 + 0x34),auStack_30,&uStack_28);
            if (puStack_20 != (undefined4 *)0x0) {
              piVar7 = puStack_20 + 1;
              LOCK();
              iVar1 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar7 = 1;
                UNLOCK();
                (**(code **)*puStack_20)(1);
              }
            }
            if (piStack_24 != (int *)0x0) {
              (**(code **)(*piStack_24 + 8))();
            }
            if (puVar2 != (undefined4 *)0x0) {
              piVar7 = puVar2 + 1;
              LOCK();
              iVar1 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar7 = 1;
                UNLOCK();
                (**(code **)*puVar2)(1);
              }
            }
            (**(code **)(*piVar8 + 8))();
          }
        }
        anonymous_namespace_::cMessageCommand::Execute((int)param_1 + 8);
        if (local_44 != (undefined4 *)0x0) {
          piVar8 = local_44 + 1;
          LOCK();
          iVar1 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar1 == 1) {
            LOCK();
            *piVar8 = 1;
            UNLOCK();
            if (local_44 != (undefined4 *)0x0) {
              (**(code **)*local_44)(1);
            }
          }
        }
      } while (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x20));
    }
    *(undefined1 *)((int)param_1 + 0xb1) = 1;
    return;
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::BackgroundIsLegalLocation
// [PDB] authentic signature: near_c bool8 (const SP::cPlanet *, const cSPVector3 *, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::BackgroundIsLegalLocation
// [PDB] authentic signature: near_c bool8 (const SP::cPlanet *, const cSPVector3 *, float, float, float, float, float)
void __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(void *this,int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = SP::nProcLevelGen::DrawViableAreas(puVar1);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))();
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))();
        }
      }
      (**(code **)(*piVar2 + 8))();
    }
    SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(this);
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::BackgroundIsLegalLocation
// [PDB] authentic signature: near_c bool8 (const SP::cPlanet *, const cSPVector3 *, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::BackgroundIsLegalLocation
// [PDB] authentic signature: near_c bool8 (const SP::cPlanet *, const cSPVector3 *, float, float, float, float, float)
void __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(void *this,int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0061c5e0(puVar1,param_1);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))();
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))();
        }
      }
      (**(code **)(*piVar2 + 8))();
    }
    SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(this);
  }
  return;
}








// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
void __thiscall __thiscall SP::nProcLevelGen::cFormationOperatorHuddle::Apply3(SP::nProcLevelGen::cFormationOperatorHuddle *this, const cSPTransform *param_1, cSPTransform *param_2, cSPTransform *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)SP::nProcLevelGen::DebugTestCell(puVar1,param_1,param_2,(char)param_3);
    }
    if (piVar2 != (int *)0x0) {
      param_3 = piVar2;
      (**(code **)(*piVar2 + 4))();
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_3);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))();
        }
      }
      (**(code **)(*piVar2 + 8))();
    }
    SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(this);
  }
  return;
}






















// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::vector<cSPColorRGB,eastl::sp_vector_allocator> - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::vector<cSPColorRGB,eastl::sp_vector_allocator> - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __fastcall eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::vector_cSPColorRGB_eastl::sp_vector_allocator(void *param_1)

{
  SP::nProcLevelGen::cFormationOperatorHuddle::Apply3(param_1,0x3c88992);
  return;
}


// [PDB] eastl::vector_multimap<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> >::vector_multimap<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> > - see headers/eastl/vector_multimap_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_names_89d9eac7.h
// [PDB] authentic signature: thiscall void (this: eastl::vector_multimap<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> > *; void)
// [PDB] eastl::vector_multimap<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> >::vector_multimap<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> > - see headers/eastl/vector_multimap_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_names_89d9eac7.h
// [PDB] authentic signature: thiscall void (this: eastl::vector_multimap<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> > *; void)
void __fastcall eastl::vector_multimap_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator_::vector_multimap_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator(eastl::vector_multimap<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> > *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[0x44];
  if ((1 < param_1[0x46] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if (param_1[0x3d] != 0) {
    SP::cMeshSimplifier::Simplify(param_1[0x3d]);
  }
  piVar2 = (int *)param_1[0x38];
  for (piVar3 = (int *)param_1[0x37]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    eastl::uninitialized_move_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(piVar3);
  }
  iVar1 = param_1[0x37];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  piVar2 = (int *)param_1[0x33];
  for (piVar3 = (int *)param_1[0x32]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    eastl::uninitialized_move_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(piVar3);
  }
  iVar1 = param_1[0x32];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  piVar2 = (int *)param_1[0x2e];
  for (piVar3 = (int *)param_1[0x2d]; piVar3 < piVar2; piVar3 = piVar3 + 0x1c) {
    eastl::uninitialized_move_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(piVar3);
  }
  iVar1 = param_1[0x2d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if (param_1[0x26] != 0) {
    SP::cMeshSimplifier::Simplify(param_1[0x26]);
  }
  FUN_004e8a30((undefined4 *)param_1[0x22]);
  iVar1 = param_1[0x1a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::nProcLevelGen::_anonymous_namespace_::CreateNounGameplayMarker((undefined4 *)param_1[0x10]);
  FUN_0060e660(param_1 + 2);
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  *param_1 = &PTR_SP::Audio::cListener::Update;
  return;
}


// [PDB] eastl::vector<SP::cCubeMapIndex,eastl::sp_vector_allocator>::vector<SP::cCubeMapIndex,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCubeMapIndex,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<SP::cCubeMapIndex,eastl::sp_vector_allocator>::vector<SP::cCubeMapIndex,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCubeMapIndex,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __thiscall eastl::vector_SP::cCubeMapIndex_eastl::sp_vector_allocator_::vector_SP::cCubeMapIndex_eastl::sp_vector_allocator(eastl::vector<SP::cCubeMapIndex,eastl::sp_vector_allocator> *this, const eastl::sp_vector_allocator *param_1)

{
  int *this_00;
  
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = this_00 + 0x1c;
    if (this_00 != (int *)0x0) {
      FUN_00549500(this_00,param_1);
      return;
    }
  }
  else {
    FUN_00548b10(this,this_00,param_1);
  }
  return;
}


// [PDB] eastl::sort_heap<SP::nProcLevelGen::cViableArea * *,bool (__cdecl*)(SP::nProcLevelGen::cViableArea const *,SP::nProcLevelGen::cViableArea const *)>
// [PDB] authentic signature: near_c void (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *, bool8 (__near_c *)(const SP::nProcLevelGen::cViableArea *, const SP::nProcLevelGen::cViableArea *))
// [PDB] eastl::sort_heap<SP::nProcLevelGen::cViableArea * *,bool (__cdecl*)(SP::nProcLevelGen::cViableArea const *,SP::nProcLevelGen::cViableArea const *)>
// [PDB] authentic signature: near_c void (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *, bool8 (__near_c *)(const SP::nProcLevelGen::cViableArea *, const SP::nProcLevelGen::cViableArea *))
void __fastcall eastl::sort_heap_SP::nProcLevelGen::cViableArea_bool_cdecl_SP::nProcLevelGen::cViableArea_const_SP::nProcLevelGen::cViableArea_const(void *param_1)

{
  int iVar1;
  code *pcVar2;
  void *pvVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  void *this;
  ulonglong uVar13;
  undefined4 auStack_1a8 [9];
  undefined4 auStack_184 [3];
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  uint local_150;
  int *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  void *local_140;
  int iStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  void *pvStack_118;
  void *pvStack_114;
  void *pvStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 auStack_e4 [16];
  void *pvStack_d4;
  void *pvStack_d0;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [40];
  undefined4 uStack_8;
  
  if ((*(char *)((int)param_1 + 0xf1) != '\0') &&
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0)) {
    local_140 = param_1;
    SP::cSPUISpace::HideBakeTimeSplash(&local_f0,1);
    FUN_0092e470(&local_f0,9,-*(int *)((int)param_1 + 0x10c));
    iVar1 = *(int *)((int)param_1 + 0xcc);
    local_148 = local_f0;
    local_144 = local_ec;
    for (iVar11 = *(int *)((int)param_1 + 200); iVar11 != iVar1; iVar11 = iVar11 + 0x70) {
      if ((*(int *)(iVar11 + 0x44) != *(int *)(iVar11 + 0x48)) &&
         (uVar13 = SP::cGameViewManager::InitGonzagoSubsystem(*(int *)((int)param_1 + 0x58)),
         uVar13 < CONCAT44(local_144,local_148))) {
        puVar5 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          uStack_170 = 0x61232a;
          piVar6 = SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsForCloseEnountersPlanet(puVar5,2,*(char **)(iVar11 + 0x44),*(undefined4 *)(iVar11 + 100));
        }
        FUN_0060eaf0((void *)((int)param_1 + 8),piVar6,*(int *)(iVar11 + 0x68) == 0xb);
      }
    }
    iVar1 = *(int *)((int)param_1 + 0xb8);
    for (iVar11 = *(int *)((int)param_1 + 0xb4); iVar11 != iVar1; iVar11 = iVar11 + 0x70) {
      if ((*(int *)(iVar11 + 0x44) != *(int *)(iVar11 + 0x48)) &&
         (uVar13 = SP::cGameViewManager::InitGonzagoSubsystem(*(int *)((int)param_1 + 0x58)),
         uVar13 < CONCAT44(local_144,local_148))) {
        puVar5 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          uStack_170 = 0x6123bb;
          piVar6 = SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsForCloseEnountersPlanet(puVar5,2,*(char **)(iVar11 + 0x44),*(undefined4 *)(iVar11 + 100));
        }
        if (piVar6 != (int *)0x0) {
          local_14c = piVar6;
          (**(code **)(*piVar6 + 4))();
          puVar5 = *(undefined4 **)((int)param_1 + 0x20);
          if (puVar5 + 1 == *(undefined4 **)((int)param_1 + 0x28)) {
            FUN_0060dbd0((void *)((int)param_1 + 8),(int *)&local_14c);
          }
          else {
            *(undefined4 **)((int)param_1 + 0x20) = puVar5 + 1;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = piVar6;
              (**(code **)(*piVar6 + 4))();
            }
          }
          (**(code **)(*piVar6 + 8))();
        }
      }
    }
    iVar1 = *(int *)((int)param_1 + 0xe0);
    for (iVar11 = *(int *)((int)param_1 + 0xdc); iVar11 != iVar1; iVar11 = iVar11 + 0x70) {
      if ((*(int *)(iVar11 + 0x44) != *(int *)(iVar11 + 0x48)) &&
         (uVar13 = SP::cGameViewManager::InitGonzagoSubsystem(*(int *)((int)param_1 + 0x58)),
         uVar13 < CONCAT44(local_144,local_148))) {
        puVar5 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          uStack_170 = 0x612492;
          piVar6 = SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsForCloseEnountersPlanet(puVar5,2,*(char **)(iVar11 + 0x44),*(undefined4 *)(iVar11 + 100));
        }
        if (piVar6 != (int *)0x0) {
          local_14c = piVar6;
          (**(code **)(*piVar6 + 4))();
          puVar5 = *(undefined4 **)((int)param_1 + 0x20);
          if (puVar5 + 1 == *(undefined4 **)((int)param_1 + 0x28)) {
            FUN_0060dbd0((void *)((int)param_1 + 8),(int *)&local_14c);
          }
          else {
            *(undefined4 **)((int)param_1 + 0x20) = puVar5 + 1;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = piVar6;
              (**(code **)(*piVar6 + 4))();
            }
          }
          (**(code **)(*piVar6 + 8))();
        }
      }
    }
    uVar13 = SP::cGameViewManager::InitGonzagoSubsystem(*(int *)((int)param_1 + 0x58));
    if (uVar13 < CONCAT44(local_144,local_148)) {
      puVar5 = (undefined4 *)0x0;
      pvStack_104 = (void *)0x0;
      puStack_100 = (undefined4 *)0x0;
      puStack_fc = (undefined4 *)0x0;
      piVar7 = (int *)FUN_006b42e0(*(int *)((int)param_1 + 0x5c));
      piVar6 = (int *)*piVar7;
      if (piVar6 != (int *)piVar7[1]) {
        do {
          uStack_170 = 0x612553;
          puVar8 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(&puStack_128,0x2dd90af,0,*piVar6);
          if (puVar5 < puStack_fc) {
            puVar12 = puVar5 + 9;
            puStack_100 = puVar12;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar8;
              puVar5[1] = puVar8[1];
              puVar5[2] = puVar8[2];
              puVar5[3] = puVar8[3];
              puVar5[2] = puVar8[2];
              puVar5[3] = puVar8[3];
              FUN_004e38d0(puVar5 + 4,puVar8 + 4);
            }
          }
          else {
            FUN_004e39d0(&pvStack_104,puVar5,puVar8);
            puVar12 = puStack_100;
          }
          SP::cFruitManager::cFruitManager(pvStack_118,pvStack_114);
          if ((pvStack_118 != (void *)0x0) && (*(int *)((int)pvStack_118 + -4) != 0)) {
            SP::cMeshSimplifier::Simplify((int)pvStack_118);
          }
          piVar6 = piVar6 + 1;
          puVar5 = puVar12;
        } while (piVar6 != (int *)piVar7[1]);
      }
      iStack_13c = 0;
      iStack_138 = 0;
      uStack_134 = 0;
      local_14c = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      iVar11 = *local_14c;
      puVar8 = (undefined4 *)FUN_00558830((int)auStack_e4);
      auStack_184[2] = 0x612615;
      FUN_004e38d0(auStack_174,(int *)&pvStack_104);
      auStack_184[2] = 0x61261f;
      puVar5 = (undefined4 *)eastl::VectorBase_EA::AutoRefCount_SP::cSPCreatureBase_eastl::sp_vector_allocator_::DoAllocate((int)&puStack_128);
      pcVar2 = *(code **)(iVar11 + 0x34);
      puVar12 = auStack_184;
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      puVar8 = auStack_1a8;
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      cVar4 = (*pcVar2)(local_14c,&iStack_13c);
      SP::cFruitManager::cFruitManager(pvStack_118,pvStack_114);
      if ((pvStack_118 != (void *)0x0) && (*(int *)((int)pvStack_118 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify((int)pvStack_118);
      }
      SP::cFruitManager::cFruitManager(pvStack_d4,pvStack_d0);
      if ((pvStack_d4 != (void *)0x0) && (*(int *)((int)pvStack_d4 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify((int)pvStack_d4);
      }
      if (cVar4 != '\0') {
        puStack_128 = (undefined4 *)0x0;
        puStack_124 = (undefined4 *)0x0;
        puStack_120 = (undefined4 *)0x0;
        FUN_004756f0(&puStack_128,(iStack_138 - iStack_13c) / 0xc);
        iVar11 = iStack_138 - iStack_13c >> 0x1f;
        uVar10 = 0;
        puVar5 = puStack_124;
        if ((iStack_138 - iStack_13c) / 0xc + iVar11 != iVar11) {
          local_150 = 0;
          puVar8 = puStack_124;
          do {
            uStack_170 = 0x61272b;
            uVar9 = SP::cGameViewManager::InitGonzagoSubsystem(*(void **)((int)local_140 + 0x58),(uint *)(local_150 + iStack_13c),
                                 &local_148,'\0');
            puVar5 = puVar8;
            if ((char)uVar9 != '\0') {
              if (puVar8 < puStack_120) {
                puStack_124 = puVar8 + 2;
                puVar5 = puStack_124;
                if (puVar8 != (undefined4 *)0x0) {
                  *puVar8 = local_148;
                  puVar8[1] = local_144;
                }
              }
              else {
                FUN_004786e0(&puStack_128,puVar8,&local_148);
                puVar5 = puStack_124;
              }
            }
            local_150 = local_150 + 0xc;
            uVar10 = uVar10 + 1;
            puVar8 = puVar5;
          } while (uVar10 < (uint)((iStack_138 - iStack_13c) / 0xc));
        }
        puStack_b8 = &uStack_8;
        puStack_c0 = auStack_a8;
        uVar10 = (int)puVar5 - (int)puStack_128 >> 3;
        uStack_ac = 0;
        local_150 = 0;
        puVar5 = puStack_128;
        puStack_bc = puStack_c0;
        if (uVar10 != 0) {
          do {
            if (puStack_bc < puStack_b8) {
              puVar8 = puStack_bc + 2;
              if (puStack_bc != (undefined4 *)0x0) {
                *puStack_bc = *puVar5;
                puStack_bc[1] = puVar5[1];
              }
            }
            else {
              FUN_004786e0(&puStack_c0,puStack_bc,puVar5);
              puVar8 = puStack_bc;
            }
            puStack_bc = puVar8;
            if ((((int)puStack_bc - (int)puStack_c0 & 0xfffffff8U) == 0xa0) ||
               (local_150 == uVar10 - 1)) {
              puVar8 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
              if (puVar8 == (undefined4 *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = FUN_0061c5e0(puVar8,(int *)&puStack_c0);
              }
              pvVar3 = local_140;
              this = (void *)((int)local_140 + 8);
              if (piVar6 != (int *)0x0) {
                local_14c = piVar6;
                (**(code **)(*piVar6 + 4))();
                puVar8 = *(undefined4 **)((int)pvVar3 + 0x20);
                if (puVar8 + 1 == *(undefined4 **)((int)pvVar3 + 0x28)) {
                  FUN_0060dbd0(this,(int *)&local_14c);
                }
                else {
                  *(undefined4 **)((int)pvVar3 + 0x20) = puVar8 + 1;
                  if (puVar8 != (undefined4 *)0x0) {
                    *puVar8 = piVar6;
                    (**(code **)(*piVar6 + 4))();
                  }
                }
                (**(code **)(*piVar6 + 8))();
              }
              puVar12 = puStack_bc;
              puVar8 = puStack_c0;
              uStack_170 = 0x6128bf;
              memcpy(puStack_c0,puStack_bc,0);
              puStack_bc = puStack_bc + ((int)puVar12 - (int)puVar8 >> 3) * -2;
            }
            local_150 = local_150 + 1;
            puVar5 = puVar5 + 2;
          } while (local_150 < uVar10);
        }
        if ((puStack_c0 != (undefined4 *)0x0) && (puStack_c0[-1] != 0)) {
          SP::cMeshSimplifier::Simplify((int)puStack_c0);
        }
        if ((puStack_128 != (undefined4 *)0x0) && (puStack_128[-1] != 0)) {
          SP::cMeshSimplifier::Simplify((int)puStack_128);
        }
      }
      if ((iStack_13c != 0) && (*(int *)(iStack_13c + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iStack_13c);
      }
      pvVar3 = pvStack_104;
      SP::cFruitManager::cFruitManager(pvStack_104,puStack_100);
      if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify((int)pvVar3);
      }
    }
    SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(local_140);
  }
  return;
}














// [PDB] SP::nProcLevelGen::TestCell
// [PDB] authentic signature: near_c bool8 (const SP::cCubeMapIndex *, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int)
// [PDB] SP::nProcLevelGen::TestCell
// [PDB] authentic signature: near_c bool8 (const SP::cCubeMapIndex *, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int)
void __fastcall __thiscall SP::nProcLevelGen::TestCell(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x10) {
    if (*(int **)(uVar2 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 8) + 4))();
    }
  }
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}


// [PDB] SP::nProcLevelGen::TestCell
// [PDB] authentic signature: near_c bool8 (const SP::cCubeMapIndex *, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int)
// [PDB] SP::nProcLevelGen::TestCell
// [PDB] authentic signature: near_c bool8 (const SP::cCubeMapIndex *, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int)
undefined4 * __cdecl __thiscall SP::nProcLevelGen::TestCell(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (undefined2 *)((int)param_3 + 0x16);
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1[-1] = 0;
        *puVar1 = 0;
        eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(puVar1 + -9,param_1 + 1);
      }
      param_1 = param_1 + 6;
      param_3 = param_3 + 6;
      puVar1 = puVar1 + 0xc;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


// [PDB] SP::nProcLevelGen::TestCell
// [PDB] authentic signature: near_c bool8 (const SP::cCubeMapIndex *, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int)
// [PDB] SP::nProcLevelGen::TestCell
// [PDB] authentic signature: near_c bool8 (const SP::cCubeMapIndex *, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int)
int __cdecl __thiscall SP::nProcLevelGen::TestCell(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - param_1) / 0x18;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + iVar1 * 0x18) < *param_3) {
        param_1 = param_1 + iVar1 * 0x18 + 0x18;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}


// [PDB] SP::nProcLevelGen::TestPosition
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::TestPosition
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float, float)
void __thiscall __thiscall SP::nProcLevelGen::TestPosition(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = param_1;
  iVar1 = (int)this + 0x38;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::canvas_docopy;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  *(int *)((int)this + 0x30) = iVar1;
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x20) = iVar1;
  *(int *)((int)this + 0x28) = (int)this + 0x128;
  return;
}


// [PDB] SP::nProcLevelGen::TestPosition
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::TestPosition
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float, float)
uint __thiscall __thiscall SP::nProcLevelGen::TestPosition(void *this,int *param_1,uint param_2,uint *param_3,char param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  char cVar3;
  uint *puVar4;
  int *piVar5;
  void *this_00;
  uint *puVar6;
  uint uVar7;
  
  puVar6 = *(uint **)((int)this + 0x8c);
  puVar4 = (uint *)SP::cTribeInputStrategy::HandleMessage(*(uint **)((int)this + 0x88),(int)puVar6,(uint *)&param_1);
  cVar3 = param_4;
  if (puVar4 != puVar6) {
    if ((puVar4[1] <= param_2) &&
       (((param_2 != puVar4[1] || ((int *)*puVar4 <= param_1)) && (puVar4 != puVar4 + 4)))) {
      puVar6 = puVar4;
    }
  }
  if (puVar6 == *(uint **)((int)this + 0x8c)) {
    if (param_4 == '\0') goto LAB_00612fa8;
  }
  else if (param_4 == '\0') goto LAB_00612fd4;
  piVar5 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  puVar4 = (uint *)(**(code **)(*piVar5 + 0x24))();
  if ((char)puVar4 == '\0') {
    puVar4 = (uint *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    if (*(char *)((int)puVar4 + 0xf1) != '\0') {
LAB_00612fd4:
      puVar2 = param_3;
      if (param_3 != (uint *)0x0) {
        puVar1 = (undefined4 *)puVar6[2];
        if (puVar1 != (undefined4 *)0x0) {
          puVar4 = (uint *)(**(code **)*puVar1)();
        }
        *puVar2 = (uint)puVar1;
      }
      if (cVar3 != '\0') {
        piVar5 = param_1;
        uVar7 = param_2;
        this_00 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        puVar4 = (uint *)SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(this_00,piVar5,uVar7);
      }
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    }
  }
LAB_00612fa8:
  return (uint)puVar4 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::TestPosition
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::TestPosition
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float, float)
void __thiscall __thiscall SP::nProcLevelGen::TestPosition(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 0x18,"Editor",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    SP::nProcLevelGen::TestCell(puVar1,puVar2,puVar4);
    SP::nProcLevelGen::cViableAreaContext::FindCell((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x18) * 6;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 6;
  }
  return;
}





// [PDB] eastl::vector<eastl::vector<cSPVector3,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<cSPVector3,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::vector<cSPVector3,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<cSPVector3,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; unsigned int)
void __thiscall eastl::vector_eastl::vector_cSPVector3_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::reserve(eastl::vector<eastl::vector<cSPVector3,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  int iVar1;
  
  FUN_00685a30(*(uint *)((int)this + 0x20),*(uint *)((int)this + 0x24));
  iVar1 = *(int *)((int)this + 0x20);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x30))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> *; unsigned int)
void __fastcall eastl::vector_SP::nProcLevelGen::cViableArea_eastl::sp_vector_allocator_::reserve(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_013fc0b4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar1 = param_1 + 0xd;
  param_1[0xb] = puVar1;
  param_1[8] = puVar1;
  param_1[7] = puVar1;
  param_1[9] = param_1 + 0x21;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return;
}


// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::reserve - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::reserve - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; unsigned int)
void __thiscall eastl::vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator_::reserve(eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *this, unsigned int param_1)

{
  FUN_006137e0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::partial_sort<EA::AutoRefCount<SP::cSpatialObject> *,SP::CompareDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, SP::CompareDistance)
// [PDB] eastl::partial_sort<EA::AutoRefCount<SP::cSpatialObject> *,SP::CompareDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, EA::AutoRefCount<SP::cSpatialObject> *, SP::CompareDistance)
int __thiscall eastl::partial_sort_EA::AutoRefCount_SP::cSpatialObject_SP::CompareDistance(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar2 = (undefined4 *)param_2[2];
      puVar1[2] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
        return iVar3 * 0x10 + *(int *)this;
      }
    }
  }
  else {
    FUN_006133b0(this,param_1,param_2);
  }
  return iVar3 * 0x10 + *(int *)this;
}


// [PDB] eastl::vector<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator> *; SP::nProcLevelGen::cFormationOperator * *, SP::nProcLevelGen::cFormationOperator * *)
// [PDB] eastl::vector<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator> *; SP::nProcLevelGen::cFormationOperator * *, SP::nProcLevelGen::cFormationOperator * *)
bool __fastcall eastl::vector_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x4d) != '\0') {
    uVar1 = FUN_00905740(*(int *)(param_1 + 0x38),(void *)0x0,0,1);
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    FUN_009055d0(*(int *)(param_1 + 0x38));
    *(undefined1 *)(param_1 + 0x4d) = 0;
    return *(int *)(param_1 + 0x50) == 1;
  }
  return true;
}


// [PDB] eastl::vector<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator> *; SP::nProcLevelGen::cFormationOperator * *, SP::nProcLevelGen::cFormationOperator * *)
// [PDB] eastl::vector<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cFormationOperator *,eastl::sp_vector_allocator> *; SP::nProcLevelGen::cFormationOperator * *, SP::nProcLevelGen::cFormationOperator * *)
void __thiscall eastl::vector_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::DoInsertValue(void *this,ushort *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  
  uVar1 = *param_1;
  puVar2 = param_1;
  while (uVar1 != 0) {
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
  }
  sCalcPosRollover(*(ushort **)this,*(int *)((int)this + 4),param_1,
               (int)(param_1 + ((int)puVar2 - (int)param_1 >> 1)));
  return;
}


// [PDB] eastl::vector<SP::cCivData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cCivData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCivData *,eastl::sp_vector_allocator> *; SP::cCivData * *, SP::cCivData * *)
// [PDB] eastl::vector<SP::cCivData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cCivData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCivData *,eastl::sp_vector_allocator> *; SP::cCivData * *, SP::cCivData * *)
void __cdecl eastl::vector_SP::cCivData_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<SP::cCivData *,eastl::sp_vector_allocator> *param_1, SP::cCivData * *param_2, SP::cCivData * *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = param_2 - param_1 >> 4;
  if (0 < iVar6) {
    do {
      iVar5 = iVar6 >> 1;
      puVar2 = *(ushort **)(iVar5 * 0x10 + param_1);
      puVar4 = (ushort *)*param_3;
      do {
        uVar1 = *puVar2;
        bVar7 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_00614a88:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00614a8d;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar7 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_00614a88;
        puVar2 = puVar2 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00614a8d:
      if (iVar3 < 0) {
        param_1 = iVar5 * 0x10 + param_1 + 0x10;
        iVar5 = iVar6 + (-1 - iVar5);
      }
      iVar6 = iVar5;
    } while (0 < iVar5);
  }
  return;
}


// [PDB] eastl::vector<SP::cTribeData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTribeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribeData *,eastl::sp_vector_allocator> *; SP::cTribeData * *, SP::cTribeData * *)
// [PDB] eastl::vector<SP::cTribeData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTribeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribeData *,eastl::sp_vector_allocator> *; SP::cTribeData * *, SP::cTribeData * *)
void __fastcall eastl::vector_SP::cTribeData_eastl::sp_vector_allocator_::DoInsertValue(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *param_1;
  if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


// [PDB] eastl::vector<SP::cTribeData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTribeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribeData *,eastl::sp_vector_allocator> *; SP::cTribeData * *, SP::cTribeData * *)
// [PDB] eastl::vector<SP::cTribeData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTribeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribeData *,eastl::sp_vector_allocator> *; SP::cTribeData * *, SP::cTribeData * *)
void __thiscall eastl::vector_SP::cTribeData_eastl::sp_vector_allocator_::DoInsertValue(void *this,uint param_1)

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
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 4;
  }
  return;
}


void __thiscall eastl::vector_EA::AutoRefCount_SP::cGameplayMarker_eastl::sp_vector_allocator_::operator(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  int local_c;
  int local_8;
  void *local_4;
  
  puVar1 = param_2;
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    local_8 = param_2[1] - (int)*param_2 >> 1;
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar4;
      puVar5 = (ushort *)piVar7[4];
      local_c = piVar7[5] - (int)puVar5 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar2 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_00614fb5;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
      }
LAB_00614fb5:
      bVar8 = (int)uVar3 < 0;
      if (bVar8) {
        piVar4 = (int *)piVar7[1];
      }
      else {
        piVar4 = (int *)*piVar7;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar7;
  local_4 = this;
  if (bVar8) {
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_0061500f;
    piVar4 = FUN_009215c0(piVar7);
  }
  uVar3 = sCalcPosRollover((ushort *)piVar4[4],piVar4[5],(ushort *)*puVar1,puVar1[1]);
  if (-1 < (int)uVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_0061500f:
  eastl::vector_SP::cGameplayMarker_eastl::sp_vector_allocator_::DoInsertValue(this,&param_2,piVar7,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


// [PDB] eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator> *; SP::nProcLevelGen::cCellInfo::cChildCellInfo *, const SP::nProcLevelGen::cCellInfo::cChildCellInfo *)
// [PDB] eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator> *; SP::nProcLevelGen::cCellInfo::cChildCellInfo *, const SP::nProcLevelGen::cCellInfo::cChildCellInfo *)
void __thiscall eastl::vector_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator> *this, SP::nProcLevelGen::cCellInfo::cChildCellInfo *param_1, const SP::nProcLevelGen::cCellInfo::cChildCellInfo *param_2)

{
  eastl::vector_EA::AutoRefCount_SP::cGameplayMarker_eastl::sp_vector_allocator_::operator(this,param_1,param_2);
  return param_1;
}


// [PDB] eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator> *; SP::nProcLevelGen::cCellInfo::cChildCellInfo *, const SP::nProcLevelGen::cCellInfo::cChildCellInfo *)
// [PDB] eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator> *; SP::nProcLevelGen::cCellInfo::cChildCellInfo *, const SP::nProcLevelGen::cCellInfo::cChildCellInfo *)
void __thiscall eastl::vector_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator> *this, SP::nProcLevelGen::cCellInfo::cChildCellInfo *param_1, const SP::nProcLevelGen::cCellInfo::cChildCellInfo *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  puVar3 = (undefined4 *)eastl::vector_SP::cCivData_eastl::sp_vector_allocator_::DoInsertValue(*(int *)this,(int)puVar2,param_2);
  if (puVar3 != puVar2) {
    puVar6 = (ushort *)*puVar3;
    puVar5 = (ushort *)*param_2;
    do {
      uVar1 = *puVar5;
      bVar7 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
LAB_006150d6:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_006150db;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar7 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto LAB_006150d6;
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_006150db:
    if (-1 < iVar4) {
      *param_1 = (int)puVar3;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  iVar4 = FUN_00676370(this,puVar3,param_2);
  *param_1 = iVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}


// [PDB] eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator> *; SP::nProcLevelGen::cCellInfo::cChildCellInfo *, const SP::nProcLevelGen::cCellInfo::cChildCellInfo *)
// [PDB] eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__cCellInfo__cChildCellInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cCellInfo::cChildCellInfo,eastl::sp_vector_allocator> *; SP::nProcLevelGen::cCellInfo::cChildCellInfo *, const SP::nProcLevelGen::cCellInfo::cChildCellInfo *)
void eastl::vector_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::DoInsertValue(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    eastl::vector_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::DoInsertValue((undefined4 *)*param_1);
    iVar1 = param_1[8];
    puVar2 = (undefined4 *)param_1[1];
    if ((2 < (int)(param_1[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = param_1[4];
    if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar2;
  }
  return;
}


// [PDB] eastl::vector<SP::cCubeMapIndex,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCubeMapIndex,eastl::sp_vector_allocator> *; SP::cCubeMapIndex *, const SP::cCubeMapIndex *)
// [PDB] eastl::vector<SP::cCubeMapIndex,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCubeMapIndex,eastl::sp_vector_allocator> *; SP::cCubeMapIndex *, const SP::cCubeMapIndex *)
undefined4 * __thiscall eastl::vector_SP::cCubeMapIndex_eastl::sp_vector_allocator_::DoInsertValue(void *this,byte param_1)

{
  FUN_00615380(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
undefined4 * eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f51d8;
    if (DAT_015f51d8 != (undefined4 *)0x0) {
      DAT_015f51d8 = (undefined4 *)*DAT_015f51d8;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f51c8,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
undefined4 * eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f5590;
    if (DAT_015f5590 != (undefined4 *)0x0) {
      DAT_015f5590 = (undefined4 *)*DAT_015f5590;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f5580,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
undefined1 __fastcall eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  void *this;
  
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  this = (void *)0x0;
  uVar1 = (**(code **)(*piVar2 + 0x20))
                    (*(undefined4 *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0x10),0,
                     param_1 + 0x14);
  SP::cCity::ExpandWalls(this,(int *)0x0);
  return uVar1;
}


// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
undefined4 * eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f53f4;
    if (DAT_015f53f4 != (undefined4 *)0x0) {
      DAT_015f53f4 = (undefined4 *)*DAT_015f53f4;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f53e4,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
undefined4 * eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f5488;
    if (DAT_015f5488 != (undefined4 *)0x0) {
      DAT_015f5488 = (undefined4 *)*DAT_015f5488;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f5478,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
undefined4 * eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f55b0;
    if (DAT_015f55b0 != (undefined4 *)0x0) {
      DAT_015f55b0 = (undefined4 *)*DAT_015f55b0;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f55a0,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
undefined4 * eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f5284;
    if (DAT_015f5284 != (undefined4 *)0x0) {
      DAT_015f5284 = (undefined4 *)*DAT_015f5284;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f5274,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
undefined4 * eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f52e4;
    if (DAT_015f52e4 != (undefined4 *)0x0) {
      DAT_015f52e4 = (undefined4 *)*DAT_015f52e4;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f52d4,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
// [PDB] eastl::vector<cSPColorRGB,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<cSPColorRGB,eastl::sp_vector_allocator> *; cSPColorRGB *, unsigned int, const cSPColorRGB *)
undefined4 * eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f5194;
    if (DAT_015f5194 != (undefined4 *)0x0) {
      DAT_015f5194 = (undefined4 *)*DAT_015f5194;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f5184,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::uninitialized_copy_ptr<SP::nProcLevelGen::cViableArea * *,SP::nProcLevelGen::cViableArea * *,SP::nProcLevelGen::cViableArea * *>
// [PDB] authentic signature: near_c SP::nProcLevelGen::cViableArea * * (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *)
// [PDB] eastl::uninitialized_copy_ptr<SP::nProcLevelGen::cViableArea * *,SP::nProcLevelGen::cViableArea * *,SP::nProcLevelGen::cViableArea * *>
// [PDB] authentic signature: near_c SP::nProcLevelGen::cViableArea * * (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *)
undefined4 * eastl::uninitialized_copy_ptr_SP::nProcLevelGen::cViableArea_SP::nProcLevelGen::cViableArea_SP::nProcLevelGen::cViableArea(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f5614;
    if (DAT_015f5614 != (undefined4 *)0x0) {
      DAT_015f5614 = (undefined4 *)*DAT_015f5614;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f5604,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::quick_sort_impl<SP::nProcLevelGen::cViableArea * *,int,bool (__cdecl*)(SP::nProcLevelGen::cViableArea const *,SP::nProcLevelGen::cViableArea const *)>
// [PDB] authentic signature: near_c void (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *, int, bool8 (__near_c *)(const SP::nProcLevelGen::cViableArea *, const SP::nProcLevelGen::cViableArea *))
// [PDB] eastl::quick_sort_impl<SP::nProcLevelGen::cViableArea * *,int,bool (__cdecl*)(SP::nProcLevelGen::cViableArea const *,SP::nProcLevelGen::cViableArea const *)>
// [PDB] authentic signature: near_c void (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *, int, bool8 (__near_c *)(const SP::nProcLevelGen::cViableArea *, const SP::nProcLevelGen::cViableArea *))
undefined4 * eastl::quick_sort_impl_SP::nProcLevelGen::cViableArea_int_bool_cdecl_SP::nProcLevelGen::cViableArea_const_SP::nProcLevelGen::cViableArea_const(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f52c4;
    if (DAT_015f52c4 != (undefined4 *)0x0) {
      DAT_015f52c4 = (undefined4 *)*DAT_015f52c4;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f52b4,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::quick_sort_impl<SP::nProcLevelGen::cViableArea * *,int,bool (__cdecl*)(SP::nProcLevelGen::cViableArea const *,SP::nProcLevelGen::cViableArea const *)>
// [PDB] authentic signature: near_c void (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *, int, bool8 (__near_c *)(const SP::nProcLevelGen::cViableArea *, const SP::nProcLevelGen::cViableArea *))
// [PDB] eastl::quick_sort_impl<SP::nProcLevelGen::cViableArea * *,int,bool (__cdecl*)(SP::nProcLevelGen::cViableArea const *,SP::nProcLevelGen::cViableArea const *)>
// [PDB] authentic signature: near_c void (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *, int, bool8 (__near_c *)(const SP::nProcLevelGen::cViableArea *, const SP::nProcLevelGen::cViableArea *))
undefined4 * eastl::quick_sort_impl_SP::nProcLevelGen::cViableArea_int_bool_cdecl_SP::nProcLevelGen::cViableArea_const_SP::nProcLevelGen::cViableArea_const(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f550c;
    if (DAT_015f550c != (undefined4 *)0x0) {
      DAT_015f550c = (undefined4 *)*DAT_015f550c;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f54fc,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, const eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *)
// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, const eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *)
undefined4 * eastl::vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator_::DoInsertValue(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f55f4;
    if (DAT_015f55f4 != (undefined4 *)0x0) {
      DAT_015f55f4 = (undefined4 *)*DAT_015f55f4;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f55e4,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, const eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *)
// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, const eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *)
undefined4 * eastl::vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator_::DoInsertValue(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  do {
    puVar1 = DAT_015f5304;
    if (DAT_015f5304 != (undefined4 *)0x0) {
      DAT_015f5304 = (undefined4 *)*DAT_015f5304;
      return puVar1;
    }
    iVar2 = FUN_00926650(&DAT_015f52f4,(int *)0x0,0);
  } while ((char)iVar2 != '\0');
  return (undefined4 *)0x0;
}


// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, const eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *)
// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, const eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *)
void __fastcall eastl::vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator_::DoInsertValue(int *param_1)

{
  if (*param_1 != 0) {
                    // WARNING: Could not recover jumptable at 0x00615bbe. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(*param_1 + 4) + 4))();
    return;
  }
  return;
}


// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, const eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *)
// [PDB] eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator>::DoInsertValue - see headers/eastl/vector_eastl__pair_eastl__pair_unsigned_int_unsigned_int__SP__nProcLevelGen___anonymous_na_b1465eb9.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo>,eastl::allocator> *; eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *, const eastl::pair<eastl::pair<unsigned int,unsigned int>,SP::nProcLevelGen::`anonymous namespace'::cSpeciesInfo> *)
void __thiscall eastl::vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator_::DoInsertValue(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xd8c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
    }
    *(int **)((int)this + 0xd8c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return;
}


void __fastcall eastl::vector_SP::nProcLevelGen::cViableArea_eastl::sp_vector_allocator_::DoRealloc_SP::nProcLevelGen::cViableArea(int param_1)

{
  undefined4 *puVar1;
  short *psVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  void *this;
  short *psVar8;
  char cVar9;
  
  cVar9 = '\0';
  puVar1 = (undefined4 *)SP::tGGELerpVector3::Update(*(int *)(param_1 + 0x14));
  psVar8 = (short *)0x0;
  psVar2 = (short *)SP::tGGELerpVector3::tGGELerpVector3(*(int *)(param_1 + 0x14));
  psVar3 = (short *)FUN_00414e10(*(int *)(param_1 + 0x14));
  FUN_00551240(*(void **)(param_1 + 0x14),(undefined4 *)(param_1 + 8),psVar3,psVar2,psVar8,puVar1,
               cVar9);
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0xc))(0x2269ed1);
  }
  piVar5 = (int *)FUN_008de1a0();
  uVar6 = (**(code **)(*piVar5 + 0x58))(piVar4 + 2);
  piVar5 = (int *)FUN_008de1a0();
  (**(code **)(*piVar5 + 0x20))(piVar4,0,uVar6,0,0);
  SP::cCityWalls::UpdateDome(10,piVar4);
  FUN_006ad010(piVar4);
  puVar7 = (uint *)FUN_005507c0(*(int *)(param_1 + 0x14));
  this = (void *)SP::cPlanetModel::IsPositionBelowSurface();
  FUN_005fb430(this,puVar7);
  return;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
void __fastcall __thiscall SP::nProcLevelGen::DebugTestCell(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_purecall_0140b5a0;
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  *param_1 = &PTR_EA::Audio::Eapd::glist_deselect;
  param_1[1] = &PTR_EA::Audio::Eapd::glist_deselect;
  param_1[2] = &PTR_LAB_013fc4cc;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::DebugTestCell(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_deselect;
  *(undefined ***)((int)this + 4) = &PTR_EA::Audio::Eapd::glist_deselect;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013fc4cc;
  if (*(int *)((int)this + 0x14) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 4) + 4))();
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))();
  }
  *(undefined ***)((int)this + 8) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
undefined4 __thiscall __thiscall SP::nProcLevelGen::DebugTestCell(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)this + 0x60);
  iVar3 = *(int *)(param_1 * 0x118 + 0x34 + iVar2);
  iVar1 = *(int *)(param_2 * 0x118 + 0x34 + iVar2);
  if ((iVar1 <= iVar3) &&
     ((iVar1 < iVar3 ||
      (*(uint *)(param_2 * 0x118 + 0x30 + iVar2) < *(uint *)(param_1 * 0x118 + 0x30 + iVar2))))) {
    return 1;
  }
  return 0;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
bool8 __thiscall __thiscall SP::nProcLevelGen::DebugTestCell(const cSPVector3 *this, const cSPVector3 *param_1, SP::cPropertyList *param_2, eastl::basic_string<char,eastl::allocator> *param_3)

{
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_013fc4e4;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined1 *)((int)this + 0x10) = param_3;
  return;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
void __thiscall __thiscall SP::nProcLevelGen::DebugTestCell(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_013fc508;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
bool8 __thiscall __thiscall SP::nProcLevelGen::DebugTestCell(const cSPVector3 *this, const cSPVector3 *param_1, SP::cPropertyList *param_2, eastl::basic_string<char,eastl::allocator> *param_3)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_deselect;
  *(int *)((int)this + 8) = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  *(undefined4 *)((int)this + 0xc) = param_3;
  *(undefined4 *)((int)this + 0x10) = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[1];
  *(undefined4 *)((int)this + 0x18) = param_1[2];
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  return;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
void __fastcall __thiscall SP::nProcLevelGen::DebugTestCell(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_EA::Audio::Eapd::glist_deselect;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
void __fastcall __thiscall SP::nProcLevelGen::DebugTestCell(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_EA::Audio::Eapd::glist_deselect;
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[3] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
  }
  piVar3 = (int *)param_1[9];
  if (piVar3 != (int *)0x0) {
    param_1[9] = 0;
    (**(code **)(*piVar3 + 8))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  puVar1 = (undefined4 *)param_1[3];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
void __fastcall __thiscall SP::nProcLevelGen::DebugTestCell(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_EA::Audio::Eapd::glist_deselect;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
  }
  piVar3 = (int *)param_1[8];
  if (piVar3 != (int *)0x0) {
    param_1[8] = 0;
    (**(code **)(*piVar3 + 8))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
bool8 __thiscall __thiscall SP::nProcLevelGen::DebugTestCell(const cSPVector3 *this, const cSPVector3 *param_1, SP::cPropertyList *param_2, eastl::basic_string<char,eastl::allocator> *param_3)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_deselect;
  *(int **)((int)this + 8) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  return this;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::DebugTestCell(void *this,int *param_1,int *param_2)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_deselect;
  *(int **)((int)this + 8) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  *(int **)((int)this + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  return this;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
undefined4 __thiscall __thiscall SP::nProcLevelGen::DebugTestCell(void *this,int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  (**(code **)(**(int **)((int)this + 8) + 0x18))();
  uVar2 = 0;
  if ((param_1 == 0) || ((param_2 != 0 && (*(int *)(param_2 + 0x43c) == 0x23f)))) {
    uVar2 = *(undefined4 *)((int)this + 0xc);
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar2 = (**(code **)(*piVar1 + 0x14))(0x60ba744,uVar2,0);
  if ((param_2 != 0) && (piVar1 = *(int **)(param_2 + 0xf3c), piVar1 != (int *)0x0)) {
    *(undefined4 *)(param_2 + 0xf3c) = 0;
    uVar2 = (**(code **)(*piVar1 + 8))();
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
void __cdecl __thiscall SP::nProcLevelGen::DebugTestCell(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      iVar2 = *piVar5;
      piVar7 = piVar5;
      if (piVar5 != param_1) {
        iVar8 = iVar2 * 0x118;
        do {
          iVar3 = *(int *)(param_3 + 0x60);
          iVar4 = *(int *)(iVar8 + 0x34 + iVar3);
          iVar6 = piVar7[-1] * 0x118;
          iVar1 = *(int *)(iVar6 + 0x34 + iVar3);
          if ((iVar4 < iVar1) ||
             ((iVar4 <= iVar1 &&
              (*(uint *)(iVar8 + 0x30 + iVar3) <= *(uint *)(iVar6 + 0x30 + iVar3))))) break;
          *piVar7 = piVar7[-1];
          piVar7 = piVar7 + -1;
        } while (piVar7 != param_1);
      }
      *piVar7 = iVar2;
    }
  }
  return;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
void __cdecl __thiscall SP::nProcLevelGen::DebugTestCell(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar2 = *param_1;
    iVar7 = iVar2 * 0x118;
    piVar6 = param_1;
    piVar8 = param_1;
    while( true ) {
      piVar8 = piVar8 + -1;
      iVar3 = *(int *)(param_3 + 0x60);
      iVar4 = *(int *)(iVar7 + 0x34 + iVar3);
      iVar5 = *piVar8 * 0x118;
      iVar1 = *(int *)(iVar5 + 0x34 + iVar3);
      if ((iVar4 < iVar1) ||
         ((iVar4 <= iVar1 && (*(uint *)(iVar7 + 0x30 + iVar3) <= *(uint *)(iVar5 + 0x30 + iVar3)))))
      break;
      *piVar6 = *piVar8;
      piVar6 = piVar6 + -1;
    }
    *piVar6 = iVar2;
  }
  return;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
bool8 __cdecl __thiscall SP::nProcLevelGen::DebugTestCell(const cSPVector3 *param_1, const cSPVector3 *param_2, SP::cPropertyList *param_3, eastl::basic_string<char,eastl::allocator> *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_4 + 0x60);
  iVar4 = *param_1 * 0x118;
  iVar3 = *(int *)(iVar2 + 0x34 + iVar4);
  iVar6 = *param_2 * 0x118;
  iVar1 = *(int *)(iVar6 + 0x34 + iVar2);
  if ((iVar3 < iVar1) ||
     ((iVar3 <= iVar1 && (*(uint *)(iVar2 + 0x30 + iVar4) <= *(uint *)(iVar6 + 0x30 + iVar2))))) {
    iVar3 = *(int *)(iVar2 + 0x34 + iVar4);
    iVar6 = *param_3 * 0x118;
    iVar1 = *(int *)(iVar6 + 0x34 + iVar2);
    if (iVar1 <= iVar3) {
      if (iVar1 < iVar3) {
        return param_1;
      }
      if (*(uint *)(iVar6 + 0x30 + iVar2) < *(uint *)(iVar2 + 0x30 + iVar4)) {
        return param_1;
      }
    }
    uVar5 = SP::nProcLevelGen::DebugTestCell(&param_4,*param_2,*param_3);
    if ((char)uVar5 != '\0') {
      return param_3;
    }
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x34 + iVar6);
    iVar4 = *param_3 * 0x118;
    iVar1 = *(int *)(iVar4 + 0x34 + iVar2);
    if ((iVar3 < iVar1) ||
       ((iVar3 <= iVar1 && (*(uint *)(iVar2 + 0x30 + iVar6) <= *(uint *)(iVar4 + 0x30 + iVar2))))) {
      uVar5 = SP::nProcLevelGen::DebugTestCell(&param_4,*param_1,*param_3);
      if ((char)uVar5 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}


// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::nProcLevelGen::DebugTestCell
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, SP::cPropertyList *, eastl::basic_string<char,eastl::allocator> *)
int * __thiscall __thiscall SP::nProcLevelGen::DebugTestCell(void *this,int *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  int **ppiVar5;
  int **ppiVar6;
  int *piVar7;
  uint uVar8;
  int *local_4;
  
  piVar2 = param_1;
  piVar7 = (int *)(*(int *)((int)this + 4) - *(int *)this);
  uVar8 = *(int *)((int)this + 8) - *(int *)this;
  piVar4 = (int *)(uVar8 - 1);
  piVar1 = (int *)((int)piVar7 + (int)param_1);
  local_4 = this;
  if (piVar4 < piVar1) {
    local_4 = piVar1;
    if (piVar4 < (int *)0x9) {
      piVar4 = (int *)&DAT_00000008;
    }
    else {
      piVar4 = (int *)((int)piVar4 * 2);
    }
    ppiVar5 = &local_4;
    if (piVar1 <= piVar4) {
      ppiVar5 = &param_1;
    }
    local_4 = *ppiVar5;
    ppiVar6 = &param_1;
    if (piVar7 <= *ppiVar5) {
      ppiVar6 = &local_4;
    }
    param_1 = piVar7;
    if (uVar8 < (int)*ppiVar6 + 1U) {
      SP::nProcLevelGen::GetTRGStartingLocation(this,(int)*ppiVar6 + 1U);
    }
  }
  bVar3 = param_2;
  if (piVar2 != (int *)0x0) {
    memset((void *)(*(int *)((int)this + 4) + 1),(uint)param_2,(int)piVar2 - 1);
    **(byte **)((int)this + 4) = bVar3;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)piVar2;
    **(undefined1 **)((int)this + 4) = 0;
  }
  return this;
}


// [PDB] SP::nProcLevelGen::ReloadTuningVarsForNewCities
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::ReloadTuningVarsForNewCities
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::ReloadTuningVarsForNewCities(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013fc4a8;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))();
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5590;
    DAT_015f5590 = this;
  }
  return this;
}


// [PDB] eastl::vector<SP::cCivData *,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_SP__cCivData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCivData *,eastl::sp_vector_allocator> *; SP::cCivData * *)
// [PDB] eastl::vector<SP::cCivData *,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_SP__cCivData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCivData *,eastl::sp_vector_allocator> *; SP::cCivData * *)
void __thiscall eastl::vector_SP::cCivData_eastl::sp_vector_allocator_::push_back(eastl::vector<SP::cCivData *,eastl::sp_vector_allocator> *this, SP::cCivData * *param_1)

{
  SP::nProcLevelGen::DebugTestCell(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5468;
    DAT_015f5468 = this;
  }
  return this;
}


// [PDB] eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator>::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> *; const eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> *)
// [PDB] eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator>::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> *; const eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> *)
void __thiscall eastl::vector_SP::nProcLevelGen::cViableArea_eastl::sp_vector_allocator_::vector_SP::nProcLevelGen::cViableArea_eastl::sp_vector_allocator(eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> *this, const eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> *param_1)

{
  SP::nProcLevelGen::DebugTestCell(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5264;
    DAT_015f5264 = this;
  }
  return this;
}


// [PDB] eastl::quick_sort<SP::nProcLevelGen::cViableArea * *,bool (__cdecl*)(SP::nProcLevelGen::cViableArea const *,SP::nProcLevelGen::cViableArea const *)>
// [PDB] authentic signature: near_c void (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *, bool8 (__near_c *)(const SP::nProcLevelGen::cViableArea *, const SP::nProcLevelGen::cViableArea *))
// [PDB] eastl::quick_sort<SP::nProcLevelGen::cViableArea * *,bool (__cdecl*)(SP::nProcLevelGen::cViableArea const *,SP::nProcLevelGen::cViableArea const *)>
// [PDB] authentic signature: near_c void (SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *, bool8 (__near_c *)(const SP::nProcLevelGen::cViableArea *, const SP::nProcLevelGen::cViableArea *))
undefined4 * __thiscall eastl::quick_sort_SP::nProcLevelGen::cViableArea_bool_cdecl_SP::nProcLevelGen::cViableArea_const_SP::nProcLevelGen::cViableArea_const(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_deselect;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))();
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 8))();
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5304;
    DAT_015f5304 = this;
  }
  return this;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
undefined4 __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::FindLocation(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piStack_1c;
  char *pcStack_18;
  undefined4 *puStack_14;
  undefined *puStack_10;
  undefined4 *puStack_4;
  
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x48,"Pollinator",0);
  uVar6 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    piVar4 = SP::cSPUITools::PopulateLeft(puVar3);
    uVar6 = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
      this = (void *)SP::cMeshSimplifier::Simplify(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        puStack_14 = (undefined4 *)0x0;
      }
      else {
        puStack_14 = FUN_0093c270(this,0,0);
      }
      FUN_0093bb40(puStack_14,1,1.0);
      cVar2 = (**(code **)(*piVar4 + 0x54))("locale",*(undefined4 *)(param_1 + 0x44));
      iVar7 = *piVar4;
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(iVar7 + 0x54))("myEmail",*(undefined4 *)(param_1 + 0x14));
        iVar7 = *piVar4;
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(iVar7 + 0x54))("destEmail",*(undefined4 *)(param_1 + 0x24));
          iVar7 = *piVar4;
          if (cVar2 != '\0') {
            cVar2 = (**(code **)(iVar7 + 0x54))("msgTxt",*(undefined4 *)(param_1 + 0x34));
            if (cVar2 != '\0') {
              piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
              piVar5 = (int *)(**(code **)(*piVar5 + 0x58))(param_1 + 8);
              if (piVar5 != (int *)0x0) {
                iVar7 = *piVar5;
                uVar11 = 0;
                uVar10 = 1;
                uVar9 = 6;
                uVar8 = 1;
                piVar5 = FUN_00c463d0((int *)&stack0xffffffe0);
                cVar2 = (**(code **)(iVar7 + 0x34))(param_1 + 8,piVar5,uVar8,uVar9,uVar10,uVar11);
                if (cVar2 != '\0') {
                  uVar8 = (**(code **)(_DAT_00000000 + 0x18))();
                  cVar2 = (**(code **)(*piVar4 + 0x50))
                                    ("imagedata",uVar8,"image/jpeg","postcard.tmp",0);
                  if (cVar2 != '\0') {
                    pcStack_18 = &_Src_01667bac;
                    puStack_14 = (undefined4 *)&_Src_01667bac;
                    puStack_10 = &DAT_01667bad;
                    SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(0x53c3e41,&pcStack_18);
                    pcVar1 = pcStack_18;
                    piVar5 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffdc);
                    uVar8 = FUN_00945b20(pcVar1,piVar4,piStack_1c,piVar5);
                    if ((char)uVar8 != '\0') {
                      LOCK();
                      _DAT_00000004 = _DAT_00000004 + 1;
                      UNLOCK();
                      ppuRam00000d94 = &PTR_PTR_015206f0;
                      *puStack_4 = 0;
                      SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffdc);
                      anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&pcStack_18);
                      uVar8 = (**(code **)(*piVar4 + 8))();
                      return CONCAT31((int3)((uint)uVar8 >> 8),1);
                    }
                    SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffdc);
                    anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&pcStack_18);
                  }
                }
              }
            }
            iVar7 = *piVar4;
          }
        }
      }
      uVar6 = (**(code **)(iVar7 + 8))();
    }
  }
  return uVar6 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::FindLocation(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_EA::Audio::Eapd::glist_selectall;
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[2];
  if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
undefined4 __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::FindLocation(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  int *this_00;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puStack_4;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"Pollinator",0);
  uVar6 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)SP::cSPUITools::GetPriority(puVar2);
    uVar6 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
      this = (void *)SP::cMeshSimplifier::Simplify(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = FUN_0093c270(this,0,0);
      }
      FUN_0093bb40(this_00,1,1.0);
      cVar1 = (**(code **)(*piVar3 + 0x48))("Email",*(undefined4 *)(param_1 + 8));
      iVar7 = *piVar3;
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(iVar7 + 0x48))("Passwd",*(undefined4 *)(param_1 + 0x18));
        iVar7 = *piVar3;
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(iVar7 + 0x48))("service","youtube");
          iVar7 = *piVar3;
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(iVar7 + 0x48))("source",*(undefined4 *)(param_1 + 0x28));
            if (cVar1 != '\0') {
              SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(0x55bd0c8,&stack0xffffffe8);
              piVar4 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffe4);
              uVar5 = FUN_00945b20(&_Src_01667bac,piVar3,this_00,piVar4);
              if ((char)uVar5 != '\0') {
                LOCK();
                _DAT_00000004 = _DAT_00000004 + 1;
                UNLOCK();
                ppuRam00000d94 = &PTR_PTR_015206f0;
                *puStack_4 = 0;
                SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffe4);
                anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&stack0xffffffe8);
                uVar5 = (**(code **)(*piVar3 + 8))();
                return CONCAT31((int3)((uint)uVar5 >> 8),1);
              }
              SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffe4);
              anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&stack0xffffffe8);
            }
            iVar7 = *piVar3;
          }
        }
      }
      uVar6 = (**(code **)(iVar7 + 8))();
    }
  }
  return uVar6 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::FindLocation(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fc6f8;
  iVar1 = param_1[0x19];
  if ((1 < param_1[0x1b] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x12];
  if ((1 < param_1[0x14] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0xe];
  if ((1 < param_1[0x10] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[2];
  if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::FindLocation(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_EA::Audio::Eapd::canvas_undo_disconnect;
  iVar1 = param_1[0xe];
  if ((1 < param_1[0x10] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[2];
  if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::FindLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, const cSPVector3 *, bool8, float, float, float, float, float, float, float, float, float, float, unsigned int, SP::nProcLevelGen::cFindLocationStats *, unsigned int, bool8)
undefined4 __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::FindLocation(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  int *this_00;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puStack_4;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x48,"Pollinator",0);
  uVar6 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = SP::cSPUITools::PopulateLeft(puVar2);
    uVar6 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
      this = (void *)SP::cMeshSimplifier::Simplify(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = FUN_0093c270(this,0,0);
      }
      FUN_0093bb40(this_00,1,1.0);
      cVar1 = (**(code **)(*piVar3 + 0x54))("locale",*(undefined4 *)(param_1 + 0x38));
      iVar7 = *piVar3;
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(iVar7 + 0x54))("myEmail",*(undefined4 *)(param_1 + 8));
        iVar7 = *piVar3;
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(iVar7 + 0x54))("destEmail",*(undefined4 *)(param_1 + 0x18));
          iVar7 = *piVar3;
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(iVar7 + 0x54))("msgTxt",*(undefined4 *)(param_1 + 0x28));
            if (cVar1 != '\0') {
              SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(0x56cded4,&stack0xffffffe8);
              piVar4 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffe4);
              uVar5 = FUN_00945b20(&_Src_01667bac,piVar3,this_00,piVar4);
              if ((char)uVar5 != '\0') {
                LOCK();
                _DAT_00000004 = _DAT_00000004 + 1;
                UNLOCK();
                ppuRam00000d94 = &PTR_PTR_015206f0;
                *puStack_4 = 0;
                SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffe4);
                anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&stack0xffffffe8);
                uVar5 = (**(code **)(*piVar3 + 8))();
                return CONCAT31((int3)((uint)uVar5 >> 8),1);
              }
              SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffe4);
              anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&stack0xffffffe8);
            }
            iVar7 = *piVar3;
          }
        }
      }
      uVar6 = (**(code **)(iVar7 + 8))();
    }
  }
  return uVar6 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsTribe
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsTribe
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
void __cdecl __thiscall SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsTribe(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      FUN_00617530(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1),param_3);
    } while (iVar2 != 0);
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsTribe
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsTribe
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
void __cdecl __thiscall SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsTribe(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00617530((int)param_1,0,iVar2 + -1,0,iVar1,param_3);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsCiv
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsCiv
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsCiv(void *this,byte param_1)

{
  FUN_00617a40(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f53f4;
    DAT_015f53f4 = this;
  }
  return this;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsCiv
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsCiv
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsCiv(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  iVar1 = *(int *)((int)this + 0xc);
  if ((1 < *(int *)((int)this + 0x14) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsCiv
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsCiv
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
void __cdecl __thiscall SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsCiv(int param_1,int param_2,char *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,&DAT_013ebc58,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    SP::UpdateFlockTuning(puVar2 + 3,param_3);
    *puVar2 = &PTR_purecall_013eb938;
    puVar2[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
    LOCK();
    puVar2[2] = 0;
    UNLOCK();
    *puVar2 = &PTR_EA::Audio::Eapd::canvas_undo_disconnect;
    puVar2[1] = &PTR_LAB_013fc744;
  }
  uVar3 = 1 << ((byte)param_2 & 0x1f);
  if (((*(uint *)(param_1 + 0x38) & uVar3) != 0) &&
     (piVar1 = *(int **)(param_1 + 8 + param_2 * 8), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))();
  }
  *(undefined4 **)(param_1 + 8 + param_2 * 8) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | uVar3;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsForCloseEnountersPlanet
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsForCloseEnountersPlanet
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsForCloseEnountersPlanet(void *this,undefined4 param_1,char *param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc5e0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  SP::UpdateFlockTuning((undefined4 *)((int)this + 0x1c),param_2);
  *(int *)((int)this + 0x30) = (int)this + 0x48;
  *(int *)((int)this + 0x34) = (int)this + 0x48;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(int *)((int)this + 0x38) = (int)this + 0xe8;
  *(undefined1 *)((int)this + 0xe8) = 0;
  return this;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsForCloseEnountersPlanet
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsForCloseEnountersPlanet
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsForCloseEnountersPlanet(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_noselect;
  FUN_00617a40(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5488;
    DAT_015f5488 = this;
  }
  return this;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsForCloseEnountersPlanet
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsForCloseEnountersPlanet
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsForCloseEnountersPlanet(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_noselect;
  if (*(int *)((int)this + 0xf8) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 0xf8));
  }
  FUN_00617a40(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f55b0;
    DAT_015f55b0 = this;
  }
  return this;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsSpace
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sAddLowLODNounsSpace
// [PDB] authentic signature: near_c void (SP::cPlanetRecord *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsSpace(void *this,char *param_1)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc64c;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  SP::UpdateFlockTuning((undefined4 *)((int)this + 8),param_1);
  return this;
}


// [PDB] SP::nProcLevelGen::cLineCommand::Execute - see headers/SP/nProcLevelGen/cLineCommand.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cLineCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::nProcLevelGen::cLineCommand::Execute - see headers/SP/nProcLevelGen/cLineCommand.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cLineCommand *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nProcLevelGen::cLineCommand::Execute(SP::nProcLevelGen::cLineCommand *this, EA::ArgScript::cArguments *param_1)

{
  SP::nProcLevelGen::_anonymous_namespace_::FindLocation(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f55f4;
    DAT_015f55f4 = this;
  }
  return this;
}




// [PDB] SP::nProcLevelGen::cLineCommand::Execute - see headers/SP/nProcLevelGen/cLineCommand.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cLineCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::nProcLevelGen::cLineCommand::Execute - see headers/SP/nProcLevelGen/cLineCommand.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cLineCommand *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nProcLevelGen::cLineCommand::Execute(SP::nProcLevelGen::cLineCommand *param_1, EA::ArgScript::cArguments *param_2)

{
  param_1[1] = *param_1;
  FUN_006188f0(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}







// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
undefined4 __thiscall __thiscall SP::nProcLevelGen::DrawViableAreas(void *this,undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined *local_8;
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(0x68cb17d,&local_10);
  FUN_005507a0(*(int *)((int)this + 0x14));
  FUN_005f9450(&local_10,&DAT_013fc7a0);
  piVar6 = (int *)0x0;
  local_14 = (undefined4 *)0x0;
  uVar3 = SP::cSPUISpaceTrading::GetActiveItem(local_10,(int *)0x0,&local_14);
  if ((char)uVar3 != '\0') {
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x60,"Pollinator",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00615790(puVar4);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    FUN_00615450((int)piVar5);
    if (piVar5 != (int *)0x0) {
      piVar6 = piVar5 + 2;
    }
    piVar2 = (int *)local_14[0x364];
    puVar4 = local_14 + 0x364;
    if (piVar6 != piVar2) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
      *puVar4 = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
    }
    local_14[0x365] = &PTR_PTR_015206f0;
    LOCK();
    local_14[1] = local_14[1] + 1;
    UNLOCK();
    *param_1 = local_14;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    if (local_14 != (undefined4 *)0x0) {
      piVar6 = local_14 + 1;
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        LOCK();
        *piVar6 = 1;
        UNLOCK();
        if (local_14 != (undefined4 *)0x0) {
          (**(code **)*local_14)(1);
        }
      }
    }
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      local_10 = (undefined *)SP::cMeshSimplifier::Simplify((int)local_10);
    }
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
  if (local_14 != (undefined4 *)0x0) {
    piVar6 = local_14 + 1;
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar6 = 1;
      UNLOCK();
      if (local_14 != (undefined4 *)0x0) {
        (**(code **)*local_14)(1);
      }
    }
  }
  if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
    local_10 = (undefined *)SP::cMeshSimplifier::Simplify((int)local_10);
  }
  return (uint)local_10 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
undefined4 * __fastcall __thiscall SP::nProcLevelGen::DrawViableAreas(undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  uint local_14;
  char *local_10 [2];
  int local_8;
  
  SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsForCloseEnountersPlanet(param_1,3,"",0);
  local_14 = local_14 & 0xffffff00;
  *param_1 = &PTR_EA::Audio::Eapd::glist_noselect;
  FUN_00472f50(local_10,local_14,"%I64u");
  pcVar1 = local_10[0];
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  SP::MainBehaviorWndProc(param_1 + 7,local_10[0],pcVar2);
  *(undefined1 *)(param_1 + 0x3a) = 1;
  if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_10[0]);
  }
  return param_1;
}


// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::DrawViableAreas(void *this,uint param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *local_10 [2];
  int local_8;
  
  SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsForCloseEnountersPlanet(this,3,"",0);
  *(uint *)((int)this + 0xf0) = param_1;
  *(undefined4 *)((int)this + 0xf4) = param_2;
  param_1 = param_1 & 0xffffff00;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_noselect;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  FUN_00472f50(local_10,param_1,"%I64u");
  pcVar1 = local_10[0];
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  SP::MainBehaviorWndProc((void *)((int)this + 0x1c),local_10[0],pcVar2);
  *(undefined1 *)((int)this + 0xe8) = 1;
  if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_10[0]);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::nProcLevelGen::DrawViableAreas(void *this,undefined4 param_1)

{
  *(undefined ***)this = &PTR_FUN_013fc754;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined **)((int)this + 0x28) = &DAT_01667bad;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x44) = 0x40000000;
  *(undefined4 *)((int)this + 0x38) = 1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 **)((int)this + 0x34) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x60) = 0x3f800000;
  *(undefined4 *)((int)this + 100) = 0x40000000;
  *(undefined4 *)((int)this + 0x58) = 1;
  *(undefined4 **)((int)this + 0x54) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  return;
}


// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
undefined4 __thiscall __thiscall SP::nProcLevelGen::DrawViableAreas(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *local_28;
  uint uStack_24;
  undefined *local_20;
  undefined *local_1c;
  undefined *local_18;
  char *apcStack_10 [2];
  int iStack_8;
  
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(0xf8671bdb,&local_20);
  local_28 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,"Pollinator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0093c430(puVar3);
  }
  puVar3 = local_28;
  if (local_28 != (undefined4 *)0x0) {
    piVar1 = local_28 + 1;
    local_28 = (undefined4 *)0x0;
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
  uVar5 = SP::cSPUISpaceTrading::GetActiveItem(local_20,piVar4,&local_28);
  if ((char)uVar5 != '\0') {
    local_28[0x365] = &PTR_PTR_015206f0;
    uStack_24 = uStack_24 & 0xffffff00;
    FUN_00472f50(apcStack_10,uStack_24,"%I64u");
    FUN_00944660(local_28,"assetId",apcStack_10[0]);
    if (*(char *)((int)this + 0x10) == '\0') {
      pcVar6 = "0";
    }
    else {
      pcVar6 = "1";
    }
    FUN_00944660(local_28,"rating",pcVar6);
    LOCK();
    local_28[1] = local_28[1] + 1;
    UNLOCK();
    *param_1 = local_28;
    if ((1 < iStack_8 - (int)apcStack_10[0]) && (apcStack_10[0] != (char *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)apcStack_10[0]);
    }
    if (local_28 != (undefined4 *)0x0) {
      piVar4 = local_28 + 1;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar4 = 1;
        UNLOCK();
        if (local_28 != (undefined4 *)0x0) {
          (**(code **)*local_28)(1);
        }
      }
    }
    if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
      local_20 = (undefined *)SP::cMeshSimplifier::Simplify((int)local_20);
    }
    return CONCAT31((int3)((uint)local_20 >> 8),1);
  }
  if (local_28 != (undefined4 *)0x0) {
    piVar4 = local_28 + 1;
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar4 = 1;
      UNLOCK();
      if (local_28 != (undefined4 *)0x0) {
        (**(code **)*local_28)(1);
      }
    }
  }
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
    local_20 = (undefined *)SP::cMeshSimplifier::Simplify((int)local_20);
  }
  return (uint)local_20 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
undefined4 __thiscall SP::nProcLevelGen::DrawViableAreas(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *local_18 [2];
  undefined *local_10;
  undefined *local_c;
  undefined *local_8;
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(0x5efa12b,&local_10);
  FUN_005f9450(&local_10,&DAT_013fc790);
  local_18[0] = (undefined4 *)0x0;
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,"Pollinator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0093c430(puVar3);
  }
  puVar3 = local_18[0];
  if (local_18[0] != (undefined4 *)0x0) {
    piVar1 = local_18[0] + 1;
    local_18[0] = (undefined4 *)0x0;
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
  uVar5 = SP::cSPUISpaceTrading::GetActiveItem(local_10,piVar4,local_18);
  if ((char)uVar5 != '\0') {
    local_18[0][0x365] = &PTR_PTR_015206f0;
    LOCK();
    local_18[0][1] = local_18[0][1] + 1;
    UNLOCK();
    *param_1 = local_18[0];
    if (local_18[0] != (undefined4 *)0x0) {
      piVar4 = local_18[0] + 1;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar4 = 1;
        UNLOCK();
        if (local_18[0] != (undefined4 *)0x0) {
          (**(code **)*local_18[0])(1);
        }
      }
    }
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      local_10 = (undefined *)SP::cMeshSimplifier::Simplify((int)local_10);
    }
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
  if (local_18[0] != (undefined4 *)0x0) {
    piVar4 = local_18[0] + 1;
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar4 = 1;
      UNLOCK();
      if (local_18[0] != (undefined4 *)0x0) {
        (**(code **)*local_18[0])(1);
      }
    }
  }
  if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
    local_10 = (undefined *)SP::cMeshSimplifier::Simplify((int)local_10);
  }
  return (uint)local_10 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::DrawViableAreas
// [PDB] authentic signature: near_c void (void)
undefined4 __thiscall __thiscall SP::nProcLevelGen::DrawViableAreas(void *this,undefined4 *param_1)

{
  undefined *in_EAX;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puStack_50;
  int *local_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  char *pcStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int aiStack_14 [5];
  
  if ((*(int *)((int)this + 8) != 0) && (*(int *)((int)this + 0xc) != 0)) {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x4c,"Pollinator",0);
    if (puVar1 == (undefined4 *)0x0) {
      local_4c = (int *)0x0;
      piVar2 = local_4c;
    }
    else {
      piVar2 = SP::cGameViewManager::Activate(puVar1);
      local_4c = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(undefined4 *)((int)this + 0x70) = 0xf;
    FUN_00545620(piVar2,(int)this + 0x14,(int)this + 0x28,(int)this + 0x3c,(int)this + 0x50);
    SP::cGameViewManager::Deactivate((int)piVar2);
    puStack_48 = &_Src_01667bac;
    puStack_44 = &_Src_01667bac;
    puStack_40 = &DAT_01667bad;
    SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(0x539f4e1,&puStack_48);
    piVar3 = (int *)0x0;
    puStack_50 = (undefined4 *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2 + 2;
    }
    uVar4 = SP::cSPUISpaceTrading::GetActiveItem(puStack_48,piVar3,&puStack_50);
    if ((char)uVar4 != '\0') {
      puStack_50[0x365] = &PTR_PTR_015206f0;
      LOCK();
      puStack_50[1] = puStack_50[1] + 1;
      UNLOCK();
      FUN_0094b610(*(char **)((int)this + 0x78),(undefined4 *)((int)this + 0x78),(char *)0x0);
      FUN_00944cb0(puStack_50 + 0xbd,"Spore-User",(undefined4 *)((int)this + 0x78));
      FUN_0094b610(*(char **)((int)this + 0x88),(undefined4 *)((int)this + 0x88),(char *)0x0);
      FUN_00944cb0(puStack_50 + 0xbd,"Spore-Password",(undefined4 *)((int)this + 0x88));
      if (*(int *)((int)this + 0x9c) != *(int *)((int)this + 0x98)) {
        FUN_00944cb0(puStack_50 + 0xbd,"Spore-ProductCode",(int *)((int)this + 0x98));
      }
      aiStack_14[0] = 0;
      aiStack_14[1] = 0;
      aiStack_14[2] = 0;
      piStack_28 = (int *)0x0;
      piStack_24 = (int *)0x0;
      uStack_20 = 0;
      FUN_00687a20(aiStack_14,&piStack_28,aiStack_14);
      if (piStack_28 != piStack_24) {
        pcStack_38 = &_Src_01667bac;
        puStack_34 = &_Src_01667bac;
        puStack_30 = &DAT_01667bad;
        FUN_005f9450(&pcStack_38,"0x%08x=%ls");
        iVar6 = 1;
        iVar7 = (int)piStack_24 - (int)piStack_28 >> 4;
        if (1 < iVar7) {
          do {
            FUN_005f9450(&pcStack_38,",0x%08x=%ls");
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar7);
        }
        FUN_00944660(puStack_50,"AddOnKeys",pcStack_38);
        if ((1 < (int)puStack_30 - (int)pcStack_38) && (pcStack_38 != (char *)0x0)) {
          SP::cMeshSimplifier::Simplify((int)pcStack_38);
        }
      }
      *param_1 = puStack_50;
      FUN_0084aad0(piStack_28,piStack_24);
      if ((piStack_28 != (int *)0x0) && (piStack_28[-1] != 0)) {
        SP::cMeshSimplifier::Simplify((int)piStack_28);
      }
      if ((aiStack_14[0] != 0) && (*(int *)(aiStack_14[0] + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(aiStack_14[0]);
      }
      if (puStack_50 != (undefined4 *)0x0) {
        piVar2 = puStack_50 + 1;
        LOCK();
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          LOCK();
          *piVar2 = 1;
          UNLOCK();
          if (puStack_50 != (undefined4 *)0x0) {
            (**(code **)*puStack_50)(1);
          }
        }
      }
      puVar5 = puStack_48;
      if ((1 < (int)puStack_40 - (int)puStack_48) && (puStack_48 != (undefined *)0x0)) {
        puVar5 = (undefined *)SP::cMeshSimplifier::Simplify((int)puStack_48);
      }
      if (local_4c != (int *)0x0) {
        puVar5 = (undefined *)(**(code **)(*local_4c + 8))();
      }
      return CONCAT31((int3)((uint)puVar5 >> 8),1);
    }
    SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&puStack_50);
    in_EAX = puStack_48;
    if ((1 < (int)puStack_40 - (int)puStack_48) && (puStack_48 != (undefined *)0x0)) {
      in_EAX = (undefined *)SP::cMeshSimplifier::Simplify((int)puStack_48);
    }
    if (piVar2 != (int *)0x0) {
      in_EAX = (undefined *)(**(code **)(*piVar2 + 8))();
    }
  }
  return (uint)in_EAX & 0xffffff00;
}


// [PDB] eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::cViableArea *,eastl::sp_vector_allocator> *; unsigned int)
undefined4 __fastcall eastl::vector_SP::nProcLevelGen::cViableArea_eastl::sp_vector_allocator_::resize(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint in_EAX;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EBX;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 != 0) {
    in_EAX = (*(int *)(iVar6 + 100) - *(int *)(iVar6 + 0x60)) / 0x118;
    if (*(uint *)(param_1 + 0xc) <= in_EAX) {
      iVar6 = *(uint *)(param_1 + 0xc) * 0x118 + *(int *)(iVar6 + 0x60);
      puVar7 = *(uint **)(iVar6 + 0x90);
      puVar1 = (uint *)(param_1 + 0x10);
      puVar3 = FUN_00549dc0(*(uint **)(iVar6 + 0x8c),(int)puVar7,puVar1);
      if (((puVar3 != puVar7) && (*puVar3 <= *puVar1)) && (puVar3 != puVar3 + 5)) {
        puVar7 = puVar3;
      }
      if (((puVar7 != *(uint **)(iVar6 + 0x90)) &&
          (puVar3 = (uint *)*puVar1, puVar3 < (uint *)0x100)) && (puVar7[1] != puVar7[2])) {
        local_c = *(undefined4 *)(param_1 + 0x14);
        local_4 = *(uint *)(param_1 + 0x1c) ^ ((uint)puVar3 ^ *(uint *)(param_1 + 0x1c)) & 0xff;
        local_8 = 0x2f7d0004;
        piVar4 = (int *)SP::StreamableReadFunc_cSPColorRGB();
        puVar3 = (uint *)0x0;
        if (piVar4 != (int *)0x0) {
          iVar6 = *piVar4;
          uVar9 = 2;
          uVar8 = 2;
          piVar4 = FUN_00c463d0((int *)(param_1 + 0x20));
          puVar3 = (uint *)(**(code **)(iVar6 + 0x34))(&local_c,piVar4,uVar8,uVar9);
          if ((char)puVar3 != '\0') {
            piVar4 = *(int **)(param_1 + 0x20);
            uVar2 = puVar7[1];
            iVar6 = 0;
            piVar5 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffd8);
            piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
            uVar8 = SP::cSPUISpaceTrading::GetActiveItem(uVar2,piVar4,piVar5);
            if ((char)uVar8 != '\0') {
              *(undefined ***)(iVar6 + 0xd94) = &PTR_PTR_015206f0;
              LOCK();
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              UNLOCK();
              *unaff_EBX = iVar6;
            }
            uVar8 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffd8);
            return CONCAT31((int3)((uint)uVar8 >> 8),1);
          }
        }
      }
      return (uint)puVar3 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::GetTRGStartingLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, bool8 *)
// [PDB] SP::nProcLevelGen::GetTRGStartingLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, bool8 *)
void __cdecl __thiscall SP::nProcLevelGen::GetTRGStartingLocation(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_0061bbc0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      SP::nProcLevelGen::DebugTestCell(param_1,param_1 + 0x1c,param_3);
      SP::nProcLevelGen::DebugTestCell(param_1 + 0x1c,param_2,param_3);
      return;
    }
    SP::nProcLevelGen::DebugTestCell(param_1,param_2,param_3);
  }
  return;
}


// [PDB] SP::nProcLevelGen::GetTRGStartingLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, bool8 *)
// [PDB] SP::nProcLevelGen::GetTRGStartingLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, bool8 *)
int __thiscall SP::nProcLevelGen::GetTRGStartingLocation(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x70,"Editor",0);
  }
  SP::nProcLevelGen::cHuddleCommand::Execute(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


// [PDB] SP::nProcLevelGen::GetTRGStartingLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, bool8 *)
// [PDB] SP::nProcLevelGen::GetTRGStartingLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, bool8 *)
int __thiscall SP::nProcLevelGen::GetTRGStartingLocation(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x70,"Editor",0);
  }
  FUN_00619610(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


// [PDB] SP::nProcLevelGen::GetTRGStartingLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, bool8 *)
// [PDB] SP::nProcLevelGen::GetTRGStartingLocation
// [PDB] authentic signature: near_c bool8 (cSPVector3 *, bool8 *)
bool8 __thiscall __thiscall SP::nProcLevelGen::GetTRGStartingLocation(cSPVector3 *this, bool8 *param_1)

{
  int iVar1;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_14 [2];
  int local_c;
  void *local_4;
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1)) {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1,"Editor",0);
    _Size = *(int *)((int)this + 4) - (int)*(void **)this;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined1 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((1 < *(int *)((int)this + 8) - iVar1) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = _Dst;
    *(undefined1 **)((int)this + 4) = puVar2;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this)) {
    FUN_006174e0(this,param_1);
  }
  FUN_00618af0(local_14,this);
  FUN_0061bc50(this,local_14);
  if (((1 < local_c - (int)local_14[0]) && (local_14[0] != (void *)0x0)) && (local_14[0] != local_4)
     ) {
    SP::cMeshSimplifier::Simplify((int)local_14[0]);
  }
  return;
}


// [PDB] SP::nProcLevelGen::RemoveTRGMarkers
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::RemoveTRGMarkers
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::RemoveTRGMarkers(void *this,undefined4 param_1,int *param_2)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc5e0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined **)((int)this + 0x1c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &DAT_01667bad;
  *(int *)((int)this + 0x30) = (int)this + 0x48;
  *(int *)((int)this + 0x34) = (int)this + 0x48;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(int *)((int)this + 0x38) = (int)this + 0xe8;
  FUN_0061c070((int *)((int)this + 0x30),param_2);
  *(undefined1 *)((int)this + 0xe8) = 0;
  return this;
}


// [PDB] SP::nProcLevelGen::ProcessGameplayMarkers
// [PDB] authentic signature: near_c void (bool8, const unsigned int *, unsigned int)
// [PDB] SP::nProcLevelGen::ProcessGameplayMarkers
// [PDB] authentic signature: near_c void (bool8, const unsigned int *, unsigned int)
void __thiscall __thiscall SP::nProcLevelGen::ProcessGameplayMarkers(bool8 this, const unsigned int *param_1, unsigned int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  void *local_4;
  
  pvVar5 = *(void **)this;
  uVar1 = (param_1 - param_2) / 0x70;
  local_4 = this;
  if ((uint)((*(int *)((int)this + 8) - (int)pvVar5) / 0x70) < uVar1) {
    local_4 = (void *)SP::nProcLevelGen::GetTRGStartingLocation(uVar1,param_1,param_2);
    piVar3 = *(int **)((int)this + 4);
    for (piVar4 = *(int **)this; piVar4 < piVar3; piVar4 = piVar4 + 0x1c) {
      eastl::uninitialized_move_eastl::pair_unsigned_int_SP::cGameDataView_eastl::pair_unsigned_int_SP::cGameDataView(piVar4);
    }
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar6);
    }
    pvVar5 = (void *)(uVar1 * 0x70 + (int)local_4);
    *(void **)this = local_4;
    *(void **)((int)this + 4) = pvVar5;
    *(void **)((int)this + 8) = pvVar5;
    return;
  }
  uVar2 = (*(int *)((int)this + 4) - (int)pvVar5) / 0x70;
  if (uVar1 <= uVar2) {
    piVar3 = FUN_00619650(param_1,param_2,pvVar5);
    eastl::pop_heap_EA::AutoRefCount_SP::cSpatialObject_SP::CompareDistance(piVar3,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar3;
    return;
  }
  iVar6 = param_1 + uVar2 * -0x70;
  FUN_00619650(param_1,iVar6,pvVar5);
  SP::nProcLevelGen::cHuddleCommand::Execute((int *)&local_4,iVar6,param_2,*(int *)((int)this + 4));
  *(void **)((int)this + 4) = local_4;
  return;
}


// [PDB] SP::nProcLevelGen::MakePlayerCityAppearInCiv
// [PDB] authentic signature: near_c SP::cCity * (SP::tCityAppearanceInfo *, const cSPVector3 *, const cSPQuaternion *)
// [PDB] SP::nProcLevelGen::MakePlayerCityAppearInCiv
// [PDB] authentic signature: near_c SP::cCity * (SP::tCityAppearanceInfo *, const cSPVector3 *, const cSPQuaternion *)
void __fastcall __thiscall SP::nProcLevelGen::MakePlayerCityAppearInCiv(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013fc88c;
  param_1[1] = 0;
  param_1[2] = &_Src_01667bac;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &DAT_01667bad;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &_Src_01667bac;
  param_1[9] = &DAT_01667bae;
  param_1[0xb] = &_Src_01667bac;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &DAT_01667bae;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &DAT_01667bad;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = &_Src_01667bac;
  param_1[0x1f] = &_Src_01667bac;
  param_1[0x20] = &DAT_01667bae;
  return;
}


// [PDB] SP::nProcLevelGen::MakePlayerCityAppearInCiv
// [PDB] authentic signature: near_c SP::cCity * (SP::tCityAppearanceInfo *, const cSPVector3 *, const cSPQuaternion *)
// [PDB] SP::nProcLevelGen::MakePlayerCityAppearInCiv
// [PDB] authentic signature: near_c SP::cCity * (SP::tCityAppearanceInfo *, const cSPVector3 *, const cSPQuaternion *)
void __fastcall __thiscall SP::nProcLevelGen::MakePlayerCityAppearInCiv(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_013fc88c;
  puVar1 = (undefined4 *)param_1[0x13];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[0x13] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
  }
  iVar2 = param_1[0x1e];
  if ((2 < (int)(param_1[0x20] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  piVar3 = (int *)param_1[0x19];
  for (piVar4 = (int *)param_1[0x18]; piVar4 < piVar3; piVar4 = piVar4 + 0x46) {
    FUN_00546f80(piVar4);
  }
  iVar2 = param_1[0x18];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x14];
  if ((1 < param_1[0x16] - iVar2) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  puVar1 = (undefined4 *)param_1[0x13];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)(1);
  }
  iVar2 = param_1[0xb];
  if ((2 < (int)(param_1[0xd] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[7];
  if ((2 < (int)(param_1[9] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[2];
  if ((1 < param_1[4] - iVar2) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


// [PDB] SP::nProcLevelGen::MakePlayerCityAppearInCiv
// [PDB] authentic signature: near_c SP::cCity * (SP::tCityAppearanceInfo *, const cSPVector3 *, const cSPQuaternion *)
// [PDB] SP::nProcLevelGen::MakePlayerCityAppearInCiv
// [PDB] authentic signature: near_c SP::cCity * (SP::tCityAppearanceInfo *, const cSPVector3 *, const cSPQuaternion *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::MakePlayerCityAppearInCiv(void *this,byte param_1)

{
  SP::nProcLevelGen::MakePlayerCityAppearInCiv(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
int * __cdecl __thiscall SP::nProcLevelGen::IsLegalLocation(int *param_1,char *param_2)

{
  FUN_0093abd0(param_1,param_2,-1,0);
  return param_1;
}


// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
undefined4 __thiscall SP::nProcLevelGen::IsLegalLocation(void)

{
  return DAT_015f5628;
}


// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
void __cdecl __thiscall SP::nProcLevelGen::IsLegalLocation(undefined4 param_1)

{
  DAT_015f5628 = param_1;
  return;
}


// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::IsLegalLocation(void *this,int *param_1)

{
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  return this;
}


// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
char * __cdecl __thiscall SP::nProcLevelGen::IsLegalLocation(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  
  pcVar1 = param_2;
  if (param_1 != param_2) {
    while (pcVar1 = param_1, param_3 != param_4) {
      pcVar1 = param_3;
      while (*param_1 != *pcVar1) {
        pcVar1 = pcVar1 + 1;
        if (pcVar1 == param_4) {
          return param_1;
        }
      }
      if (pcVar1 == param_4) {
        return param_1;
      }
      param_1 = param_1 + 1;
      if (param_1 == param_2) {
        return param_2;
      }
    }
  }
  return pcVar1;
}


// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
int __cdecl __thiscall SP::nProcLevelGen::IsLegalLocation(int param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = param_2;
  if (param_1 != param_2) {
    while (iVar1 = param_1, param_3 != param_4) {
      pcVar2 = param_3;
      while (*(char *)(param_1 + -1) != *pcVar2) {
        pcVar2 = pcVar2 + 1;
        if (pcVar2 == param_4) {
          return param_1;
        }
      }
      if (pcVar2 == param_4) {
        return param_1;
      }
      param_1 = param_1 + -1;
      if (param_1 == param_2) {
        return param_2;
      }
    }
  }
  return iVar1;
}


// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
// [PDB] SP::nProcLevelGen::IsLegalLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, float, float)
void __fastcall __thiscall SP::nProcLevelGen::IsLegalLocation(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x38;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x2c))(iVar2,0x60ba744,0xffffd8f1);
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    (**(code **)(*piVar1 + 8))();
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
                    // WARNING: Could not recover jumptable at 0x0061e032. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))();
    return;
  }
  return;
}


// [PDB] SP::nProcLevelGen::IsLegalLocationNearWater
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::IsLegalLocationNearWater
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::IsLegalLocationNearWater(void *this,byte param_1)

{
  if ((*(byte *)((int)this + 0x30) & 4) != 0) {
    SP::cSPUISpace::HandleMessage((void *)((int)this + 0x20),'\0');
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::IsLegalLocationNearWater
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::IsLegalLocationNearWater
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::IsLegalLocationNearWater(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013fca98;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fca94;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 8))();
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))();
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::IsLegalLocationNearWater
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::IsLegalLocationNearWater
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float)
int __thiscall __thiscall SP::nProcLevelGen::IsLegalLocationNearWater(void *this,char *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char **ppcVar6;
  
  uVar3 = param_2;
  pcVar2 = param_1;
  do {
    pcVar4 = param_1;
    param_1 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  iVar1 = *(int *)this;
  iVar5 = *(int *)((int)this + 4) - iVar1;
  param_1 = (char *)param_2;
  if (iVar5 != 0) {
    param_2 = iVar5 - 1;
    ppcVar6 = &param_1;
    if (param_2 <= uVar3) {
      ppcVar6 = (char **)&param_2;
    }
    iVar5 = SP::nProcLevelGen::IsLegalLocation((int)(*ppcVar6 + iVar1 + 1),iVar1,pcVar2,pcVar4);
    if (iVar5 != iVar1) {
      return (iVar5 - iVar1) + -1;
    }
  }
  return -1;
}


// [PDB] SP::nProcLevelGen::IsLegalCityLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, bool8)
// [PDB] SP::nProcLevelGen::IsLegalCityLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, bool8)
void __fastcall __thiscall SP::nProcLevelGen::IsLegalCityLocation(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fcac4;
  param_1[0xe] = &PTR_LAB_013fcabc;
  iVar1 = param_1[0x1c];
  if ((2 < (int)(param_1[0x1e] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x12));
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 8))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 8))();
  }
  param_1[0xe] = &PTR_SP::Audio::cListener::Update;
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1);
  return;
}


// [PDB] SP::nProcLevelGen::IsLegalCityLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, bool8)
// [PDB] SP::nProcLevelGen::IsLegalCityLocation
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, float, float, bool8)
undefined4 __fastcall __thiscall SP::nProcLevelGen::IsLegalCityLocation(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  uint3 extraout_var;
  undefined1 auStack_218 [12];
  WCHAR aWStack_20c [2];
  wchar_t local_208 [260];
  
  uVar3 = SP::cSPUISpace::GetMinimap(local_208,*(int *)(param_1 + 0x70));
  if ((char)uVar3 != '\0') {
    pvVar4 = (void *)SP::cMeshSimplifier::Simplify(0x22c,"Pollinator",0);
    if (pvVar4 == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = SP::cSPUISpace::UpdateActiveToolCursor(pvVar4,local_208);
    }
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      *(int **)(param_1 + 0x3c) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    pvVar4 = (void *)SP::cMeshSimplifier::Simplify(0xb0,"Pollinator",0);
    if (pvVar4 == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00609790(pvVar4,*(int **)(param_1 + 0x3c));
    }
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      *(int **)(param_1 + 0x40) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    FUN_0061e430(auStack_218,local_208);
    cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x3c))(auStack_218);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x4c))(2,3,1,0);
      if (cVar2 != '\0') {
        uVar6 = (**(code **)(**(int **)(param_1 + 0x40) + 0x38))
                          (PTR_s_<events>_01520728,DAT_015f5880);
        if ((char)uVar6 != '\0') {
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x18))();
      }
    }
    piVar5 = *(int **)(param_1 + 0x3c);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar5 + 8))();
    }
    piVar5 = *(int **)(param_1 + 0x40);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar5 + 8))();
    }
    FUN_00931fd0(aWStack_20c);
    uVar3 = (uint)extraout_var << 8;
  }
  return uVar3 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
undefined4 __thiscall __thiscall SP::nProcLevelGen::GenerateNests(void *this,int param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EAX;
  ushort *puVar5;
  ushort *puVar6;
  ushort local_410 [260];
  ushort auStack_208 [260];
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0xc))(0x60419ef);
    if (iVar3 != 0) {
      FUN_00931fd0((LPCWSTR)(iVar3 + 0xc));
    }
  }
  if (*(char *)((int)this + 0x69) == '\0') {
    bVar2 = FUN_0061e040(this,(short *)local_410,1);
    if (bVar2) {
      iVar3 = (**(code **)(**(int **)((int)this + 0x3c) + 0x44))(auStack_208,0x104);
      if (iVar3 != 0) {
        puVar6 = local_410;
        puVar5 = auStack_208;
        do {
          uVar1 = *puVar5;
          bVar2 = uVar1 < *puVar6;
          if (uVar1 != *puVar6) {
LAB_0061eb58:
            iVar3 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
            goto LAB_0061eb5d;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar5[1];
          bVar2 = uVar1 < puVar6[1];
          if (uVar1 != puVar6[1]) goto LAB_0061eb58;
          puVar5 = puVar5 + 2;
          puVar6 = puVar6 + 2;
        } while (uVar1 != 0);
        iVar3 = 0;
LAB_0061eb5d:
        if (iVar3 != 0) {
          uVar4 = FUN_0061e740(this);
          return uVar4;
        }
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x48));
  *(undefined1 *)((int)this + 0x68) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x48));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}


// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
void __fastcall __thiscall SP::nProcLevelGen::GenerateNests(undefined4 *param_1)

{
  char *pcVar1;
  char *_Dst;
  uint *puVar2;
  char *pcVar3;
  uint *puVar4;
  uint local_8;
  uint local_4;
  
  local_8 = CONCAT13(local_8._3_1_,0x920);
  puVar4 = &local_8;
  do {
    puVar2 = puVar4;
    puVar4 = (uint *)((int)puVar2 + 1);
  } while ((char)*puVar2 != '\0');
  pcVar1 = (char *)param_1[1];
  _Dst = (char *)*param_1;
  pcVar3 = SP::nProcLevelGen::IsLegalLocation(_Dst,pcVar1,(char *)&local_8,(char *)puVar2);
  if (pcVar3 == pcVar1) {
    local_4 = 0xffffffff;
  }
  else {
    local_4 = (int)pcVar3 - (int)_Dst;
  }
  local_8 = (int)pcVar1 - (int)_Dst;
  puVar4 = &local_8;
  if (local_4 <= (uint)((int)pcVar1 - (int)_Dst)) {
    puVar4 = &local_4;
  }
  pcVar3 = _Dst + *puVar4;
  if (_Dst != pcVar3) {
    memmove(_Dst,pcVar3,(size_t)(pcVar1 + (1 - (int)pcVar3)));
    param_1[1] = _Dst + (param_1[1] - (int)pcVar3);
  }
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
void __fastcall __thiscall SP::nProcLevelGen::GenerateNests(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *_Dst;
  void *_Src;
  int local_8 [2];
  
  local_8[0] = CONCAT13(local_8[0]._3_1_,0x920);
  local_8[1] = 0xffffffff;
  iVar2 = SP::nProcLevelGen::IsLegalLocationNearWater(param_1,(char *)local_8,0xffffffff);
  iVar1 = *param_1;
  iVar2 = iVar2 + 1;
  local_8[0] = (param_1[1] - iVar1) - iVar2;
  piVar3 = local_8;
  if (local_8[0] == -1) {
    piVar3 = local_8 + 1;
  }
  _Src = (void *)(*piVar3 + iVar1 + iVar2);
  _Dst = (void *)(iVar1 + iVar2);
  if (_Dst != _Src) {
    memmove(_Dst,_Src,(param_1[1] - (int)_Src) + 1);
    param_1[1] = (int)_Dst + (param_1[1] - (int)_Src);
  }
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::GenerateNests(void *this,byte param_1)

{
  SP::nProcLevelGen::IsLegalCityLocation(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
uint __thiscall __thiscall SP::nProcLevelGen::GenerateNests(void *this,int *param_1)

{
  void *this_00;
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uStack_184;
  uint uStack_180;
  uint uStack_17c;
  uint uStack_178;
  uint uStack_174;
  uint uStack_170;
  uint uStack_16c;
  uint uStack_168;
  uint uStack_164;
  int iStack_15c;
  int iStack_158;
  void *local_150;
  int aiStack_14c [4];
  int aiStack_13c [4];
  int aiStack_12c [4];
  int aiStack_11c [4];
  int aiStack_10c [4];
  int aiStack_fc [4];
  int aiStack_ec [4];
  int aiStack_dc [4];
  int aiStack_cc [4];
  int aiStack_bc [8];
  undefined4 local_9c [16];
  undefined4 local_5c [23];
  
  this_00 = (void *)((int)this + 0x18);
  local_150 = this;
  if (*(int *)((int)this + 0x10) == 0 && *(int *)((int)this + 0x14) == 0) {
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,10);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,9);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,8);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,6);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,2);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,1);
    SP::cSPUISpace::cSPUISpace((int)local_9c);
    uVar10 = 0x3e;
    puVar1 = local_9c;
  }
  else {
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,10);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,9);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,8);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,6);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,2);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(this_00,1);
    SP::cSPUISpace::cSPUISpace((int)local_5c);
    uVar10 = 0x5b;
    puVar1 = local_5c;
  }
  uVar2 = (**(code **)(*param_1 + 0x38))(puVar1,uVar10);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if ((*(byte *)((int)this + 0x30) & 0x30) == 0) {
    if (*(short *)((int)this + 0x32) == 0) goto LAB_0061f315;
    uVar2 = 1;
  }
  else {
    uVar2 = *(uint *)((int)this + 0x28);
    if (uVar2 == 0) goto LAB_0061f315;
  }
  if ((*(byte *)((int)this + 0x30) & 0x30) == 0) {
    uVar8 = -(uint)(*(short *)((int)this + 0x32) != 0) & (int)this + 0x20U;
  }
  else {
    uVar8 = *(uint *)((int)this + 0x20U);
  }
  uVar9 = 0;
  uVar11 = uVar8;
  if (uVar2 != 0) {
    do {
      switch(*(undefined2 *)(iStack_158 + 0x32)) {
      case 1:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<bool>_01520718,DAT_015f5894);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        pcVar3 = "true";
        if (*(char *)(uVar9 + uVar8) == '\0') {
          pcVar3 = "false";
        }
        SP::nProcLevelGen::IsLegalLocation(param_1,pcVar3);
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<_bool>_0152071c);
        goto LAB_0061f301;
      default:
        goto switchD_0061ee59_caseD_2;
      case 5:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<arg>_01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_164 = uStack_164 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_ec,uStack_164,"%I8d");
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar5);
        piVar6 = aiStack_ec;
        break;
      case 6:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<arg>_01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_17c = uStack_17c & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_12c,uStack_17c,"%I8u");
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar5);
        piVar6 = aiStack_12c;
        break;
      case 7:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<arg>_01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_16c = uStack_16c & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_bc,uStack_16c,"%I16d");
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar5);
        piVar6 = aiStack_bc;
        break;
      case 8:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<arg>_01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_174 = uStack_174 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_10c,uStack_174,"%I16u");
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar5);
        piVar6 = aiStack_10c;
        break;
      case 9:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<arg>_01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uVar2 = uVar2 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_cc,uVar2,"%I32d");
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar5);
        piVar6 = aiStack_cc;
        break;
      case 10:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<arg>_01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_180 = uStack_180 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_14c,uStack_180,"%I32u");
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar5);
        piVar6 = aiStack_14c;
        break;
      case 0xb:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<arg>_01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_178 = uStack_178 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_13c,uStack_178,"%I64d");
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar5);
        anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance(aiStack_13c);
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<_arg>_01520714);
        goto LAB_0061f301;
      case 0xc:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<arg>_01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_170 = uStack_170 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_11c,uStack_170,"%I64u");
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar5);
        piVar6 = aiStack_11c;
        break;
      case 0xd:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<arg>_01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_168 = uStack_168 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_fc,uStack_168,"%f");
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar5);
        piVar6 = aiStack_fc;
        break;
      case 0xe:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<arg>_01520710,DAT_015f5884);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uVar11 = uVar11 & 0xffffff00;
        puVar5 = FUN_00472f50(aiStack_dc,uVar11,"%f");
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar5);
        piVar6 = aiStack_dc;
        break;
      case 0x12:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<string>_01520720,DAT_015f5898);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar1);
        puVar7 = PTR_s_<_string>_01520724;
        goto LAB_0061f2f6;
      case 0x13:
        uVar4 = (**(code **)(*param_1 + 0x38))(PTR_s_<string>_01520720,DAT_015f5898);
        if ((char)uVar4 == '\0') goto LAB_0061f33a;
        uStack_184 = uStack_184 & 0xffffff00;
        puVar5 = FUN_00472f50(&iStack_15c,uStack_184,"%ls");
        SP::nProcLevelGen::IsLegalLocation(param_1,(char *)*puVar5);
        anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance(&iStack_15c);
        puVar7 = PTR_s_<_string>_01520724;
        goto LAB_0061f2f6;
      }
      anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance(piVar6);
      puVar7 = PTR_s_<_arg>_01520714;
LAB_0061f2f6:
      uVar4 = (**(code **)(*param_1 + 0x38))(puVar7);
LAB_0061f301:
      if ((char)uVar4 == '\0') {
LAB_0061f33a:
        return uVar4 & 0xffffff00;
      }
switchD_0061ee59_caseD_2:
      uVar9 = uVar9 + 1;
      uVar11 = uVar11 + 0x10;
    } while (uVar9 < uVar2);
  }
LAB_0061f315:
  uVar2 = (**(code **)(*param_1 + 0x38))(PTR_s_<_event>_0152070c,DAT_015f588c);
  return uVar2;
}


// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
// [PDB] SP::nProcLevelGen::GenerateNests
// [PDB] authentic signature: near_c void (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int)
void __thiscall __thiscall SP::nProcLevelGen::GenerateNests(void *this,int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *apuStack_10c [2];
  undefined4 uStack_104;
  undefined2 uStack_100;
  undefined1 uStack_fe;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))();
    piVar3 = (int *)SP::cMeshSimplifier::Simplify(0x214,"Pollinator",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = (int)&PTR_purecall_013f1ab0;
      piVar3[1] = (int)&PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
      LOCK();
      piVar3[2] = 0;
      UNLOCK();
      *piVar3 = (int)&PTR_FUN_013fca84;
      piVar3[1] = (int)&PTR_LAB_014188c0;
      (**(code **)*piVar3)();
      apuStack_10c[0] = (undefined4 *)0x0;
      piVar4 = (int *)FUN_0068f4d0();
      puVar1 = apuStack_10c[0];
      if (apuStack_10c[0] != (undefined4 *)0x0) {
        apuStack_10c[0] = (undefined4 *)0x0;
        SP::CreateCity((int)puVar1);
      }
      cVar2 = (**(code **)(*piVar4 + 0x10))(apuStack_10c);
      if (cVar2 != '\0') {
        SP::cCity::ExpandWalls(apuStack_10c[0],piVar3);
        iVar5 = (**(code **)(*param_1 + 0x44))(piVar3 + 3,0x104);
        if (iVar5 != 0) {
          *apuStack_10c[0] = &LAB_0061eca0;
          apuStack_10c[0][1] = this;
          apuStack_10c[0][6] = 4;
          SP::cCivilization::UpdateAlliance(apuStack_10c[0]);
          SP::cCity::GetSuperweaponTargetPoint((int)apuStack_10c[0]);
          if (apuStack_10c[0] != (undefined4 *)0x0) {
            SP::CreateCity((int)apuStack_10c[0]);
          }
          (**(code **)(*piVar3 + 4))();
          return;
        }
      }
      if (apuStack_10c[0] != (undefined4 *)0x0) {
        SP::CreateCity((int)apuStack_10c[0]);
      }
    }
    iVar5 = (**(code **)(*param_1 + 0x48))(&uStack_104,0x104);
    if (iVar5 == 0) {
      uStack_104 = 0x4c554e3c;
      uStack_100 = 0x3e4c;
      uStack_fe = 0;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x48));
  *(undefined1 *)((int)this + 0x68) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x48));
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
undefined4 __fastcall __thiscall SP::nProcLevelGen::GenerateNouns(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
  undefined4 *local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x12);
  local_4 = param_1;
  EnterCriticalSection(lpCriticalSection);
  if (*(char *)(param_1 + 0x1a) == '\0') {
    *(undefined1 *)(param_1 + 0x1a) = 1;
    iVar3 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0xf1) != '\0')) {
      local_4 = (undefined4 *)0x0;
      piVar4 = (int *)FUN_0068f4d0();
      puVar1 = local_4;
      if (local_4 != (undefined4 *)0x0) {
        local_4 = (undefined4 *)0x0;
        SP::CreateCity((int)puVar1);
      }
      cVar2 = (**(code **)(*piVar4 + 0x10))(&local_4);
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0x1a) = 1;
        *local_4 = &LAB_0061ecb0;
        local_4[1] = param_1;
        local_4[6] = 4;
        SP::cCivilization::UpdateAlliance(local_4);
        SP::cCity::GetSuperweaponTargetPoint((int)local_4);
        if (local_4 != (undefined4 *)0x0) {
          SP::CreateCity((int)local_4);
        }
        LeaveCriticalSection(lpCriticalSection);
        return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
      }
      if (local_4 != (undefined4 *)0x0) {
        SP::CreateCity((int)local_4);
      }
    }
    *(undefined1 *)(param_1 + 0x1a) = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  return extraout_EAX_00 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::GenerateNouns(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  
  *(undefined1 *)((int)param_1 + 0x69) = 1;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x2c))(param_1 + 0xe,0x44db12e,0xffffd8f1);
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x2c))(param_1 + 0xe,0x685f4af,0xffffd8f1);
  cVar1 = SP::cCheatObjectView::_scalar_deleting_destructor((int)param_1);
  if (cVar1 != '\0') {
    SP::cUFOLocomotion::UpdatePlanetLocomotion((int)param_1);
  }
  SP::nProcLevelGen::GenerateNouns(param_1);
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
undefined4 __fastcall __thiscall SP::nProcLevelGen::GenerateNouns(void *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  int iVar5;
  
  *(undefined1 **)((int)param_1 + 0x28) = &LAB_0061fbc0;
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(void **)((int)param_1 + 0x24) = param_1;
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1,0xed1cf0,param_1,(int *)0x0);
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  (**(code **)(*piVar2 + 0x2c))();
  if (((unaff_ESI != (int *)0x0) && (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 10)) {
    puVar3 = FUN_0041ea00(unaff_EDI);
    *(undefined4 *)((int)param_1 + 0x6c) = *puVar3;
  }
  iVar5 = 300;
  if (((unaff_ESI != (int *)0x0) && (cVar1 = (**(code **)(*unaff_ESI + 0x24))(), cVar1 != '\0')) &&
     (*(short *)((int)unaff_EDI + 0x12) == 10)) {
    piVar2 = FUN_0041ea00(unaff_EDI);
    iVar5 = *piVar2;
  }
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1,iVar5 * 1000);
  uVar4 = SP::cCelestialBody::cCelestialBody(0x60ba02f,(undefined **)((int)param_1 + 0x70));
  if ((char)uVar4 != '\0') {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x24))();
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x24))((int)param_1 + 0x38);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x24))((int)param_1 + 0x38,0x685f4af);
    iVar5 = 0;
    piVar2 = (int *)FUN_0068f4d0();
    if (iVar5 != 0) {
      SP::CreateCity(iVar5);
    }
    uVar4 = (**(code **)(*piVar2 + 0x10))(&stack0xffffffd4);
    if ((char)uVar4 != '\0') {
      *unaff_EDI = &LAB_0061fad0;
      unaff_EDI[1] = param_1;
      unaff_EDI[6] = 4;
      SP::cCivilization::UpdateAlliance(unaff_EDI);
      iVar5 = SP::cCity::GetSuperweaponTargetPoint((int)unaff_EDI);
      if (unaff_EDI != (undefined4 *)0x0) {
        iVar5 = SP::CreateCity((int)unaff_EDI);
      }
      if (unaff_ESI != (int *)0x0) {
        iVar5 = (**(code **)(*unaff_ESI + 4))();
      }
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    if (unaff_EDI != (undefined4 *)0x0) {
      uVar4 = SP::CreateCity((int)unaff_EDI);
    }
  }
  if (unaff_ESI != (int *)0x0) {
    uVar4 = (**(code **)(*unaff_ESI + 4))();
  }
  return uVar4 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
undefined4 __thiscall __thiscall SP::nProcLevelGen::GenerateNouns(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  void *this_00;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  puVar1 = param_2;
  if ((*(byte *)(param_2 + 4) & 0x20) == 0) {
    in_EAX = 0;
    switch(*(undefined2 *)((int)param_2 + 0x12)) {
    case 0:
    case 2:
    case 3:
    case 4:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x14:
      break;
    default:
      this_00 = (void *)SP::cMeshSimplifier::Simplify(0x38,"Pollinator",0);
      in_EAX = 0;
      if (this_00 != (void *)0x0) {
        piVar3 = FUN_0061e250(this_00,param_1,puVar1);
        in_EAX = 0;
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)();
          param_2 = (undefined4 *)0x0;
          piVar4 = (int *)FUN_0068f4d0();
          puVar1 = param_2;
          if (param_2 != (undefined4 *)0x0) {
            param_2 = (undefined4 *)0x0;
            SP::CreateCity((int)puVar1);
          }
          cVar2 = (**(code **)(*piVar4 + 0x10))(&param_2);
          if (cVar2 != '\0') {
            SP::cCity::ExpandWalls(param_1,piVar3);
            *param_1 = &LAB_0061fae0;
            param_1[1] = this;
            param_1[6] = 4;
            SP::cCivilization::UpdateAlliance(param_1);
            SP::cCity::GetSuperweaponTargetPoint((int)param_1);
            if (param_1 != (undefined4 *)0x0) {
              SP::CreateCity((int)param_1);
            }
            uVar5 = (**(code **)(*piVar3 + 4))();
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          if (param_1 != (undefined4 *)0x0) {
            SP::CreateCity((int)param_1);
          }
          in_EAX = (**(code **)(*piVar3 + 4))();
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
void __thiscall __thiscall SP::nProcLevelGen::GenerateNouns(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_008105b0((void *)((int)this + 0xc),0x65cf488,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,param_1,'\x01');
  }
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
void __thiscall __thiscall SP::nProcLevelGen::GenerateNouns(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_008105b0((void *)((int)this + 0x14),-1,'\x01');
  (**(code **)(*piVar1 + 0x7c))(1,param_1);
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    FUN_00809930((char)param_1);
  }
  piVar1 = FUN_008105b0((void *)((int)this + 0x14),-1,'\x01');
  if ((char)param_1 != '\0') {
    FUN_008099a0(piVar1,0,'\x01');
    return;
  }
  FUN_00809c50(piVar1,0);
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::GenerateNouns(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = FUN_008105b0((void *)(param_1 + 0x14),0x519e168,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_00806e40(piVar1,1);
    piVar2 = FUN_008105b0((void *)(param_1 + 0x14),0x519e308,'\x01');
    if (piVar2 != (int *)0x0) {
      SP::cRelationshipManager::CalculateRelationshipCityProximity(piVar1);
    }
  }
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
void __thiscall __thiscall SP::nProcLevelGen::GenerateNouns(void *this,undefined4 param_1)

{
  void *this_00;
  int *piVar1;
  undefined4 uVar2;
  
  this_00 = (void *)((int)this + 0x14);
  piVar1 = FUN_008105b0(this_00,0x6555818,'\x01');
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
    uVar2 = param_1;
    if (piVar1 == (int *)0x0) goto LAB_00620150;
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00620150;
    uVar2 = 0;
  }
  (**(code **)(*piVar1 + 0x7c))(1,uVar2);
LAB_00620150:
  piVar1 = FUN_008105b0(this_00,0x519e168,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,param_1);
  }
  piVar1 = FUN_008105b0(this_00,0x519e308,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,param_1);
  }
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
void __thiscall __thiscall SP::nProcLevelGen::GenerateNouns(void *this,undefined4 param_1)

{
  void *this_00;
  int *piVar1;
  
  this_00 = (void *)((int)this + 0x14);
  piVar1 = FUN_008105b0(this_00,0x519d9b8,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
  }
  piVar1 = FUN_008105b0(this_00,0x519e168,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
  }
  piVar1 = FUN_008105b0(this_00,-0xe,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
  }
  piVar1 = FUN_008105b0(this_00,0x65d20a8,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
  }
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::GenerateNouns(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2 = puVar1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
undefined4 __fastcall __thiscall SP::nProcLevelGen::GenerateNouns(int param_1)

{
  void *this;
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  int local_c [3];
  
  this = (void *)(param_1 + 0xc);
  local_c[0] = 0x6b5d940;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar3 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(this,local_c,'\x01',0x5b598f7);
  if ((char)uVar3 != '\0') {
    piVar4 = FUN_008105b0(this,-0xf,'\x01');
    if (piVar4 != (int *)0x0) {
      FUN_00806e40(piVar4,1);
      piVar5 = FUN_008105b0(this,-0xe,'\x01');
      if (piVar5 != (int *)0x0) {
        FUN_00806e40(piVar5,0);
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))();
        fVar1 = pfVar6[2];
        fVar2 = *pfVar6;
        pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))();
        (**(code **)(*piVar5 + 0x70))(*pfVar7 - (fVar1 - fVar2),pfVar6[1]);
      }
    }
    piVar4 = FUN_008105b0(this,0x65cf488,'\x01');
    if (piVar4 != (int *)0x0) {
      uVar8 = (**(code **)(*piVar4 + 0x104))(param_1);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    uVar3 = eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(this,'\x01');
  }
  return uVar3 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::GenerateNouns(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x2c))(iVar2,0x44db12e,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x2c))(iVar2,0x238de9c,0xffffd8f1);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00997140(*(int *)(param_1 + 0x2c));
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = FUN_008105b0((void *)(param_1 + 0x14),-1,'\x01');
  if (piVar1 != (int *)0x0) {
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      FUN_00809950(0);
      FUN_00809930(0);
    }
    (**(code **)(*piVar1 + 0x108))(param_1);
    FUN_00809c50(piVar1,0);
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0x5dd52c7,0,0);
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(param_1 + 0x14),'\x01');
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
undefined4 * __fastcall __thiscall SP::nProcLevelGen::GenerateNouns(undefined4 *param_1)

{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fcc08;
  param_1[1] = &PTR_LAB_013fa930;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 3);
  return param_1;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::GenerateNouns(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  (**(code **)(*piVar1 + 0x20))(1);
  (**(code **)(*piVar1 + 0x54))();
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    FUN_00809950(0);
    FUN_00809930(0);
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0x5b98f52,0,0);
  SP::nProcLevelGen::GenerateNouns(param_1);
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::GenerateNouns(void *this,byte param_1)

{
  FUN_00811fe0((undefined4 *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
int __thiscall SP::nProcLevelGen::GenerateNouns(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x28) != 0x15) {
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0x18) - 4;
    }
    while (uVar3 != param_1 + 0x14U) {
      iVar1 = cSPUIPieMenu::disjoin_items(uVar3);
      if (iVar1 == 1) {
        uVar2 = FUN_008e52f0(uVar3);
        iVar1 = SP::nProcLevelGen::GenerateNouns(uVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      if (*(int *)(uVar3 + 4) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(int *)(uVar3 + 4) - 4;
      }
    }
    param_1 = 0;
  }
  return param_1;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::GenerateNouns(void *this,byte param_1)

{
  SP::GetAttackRequestResponse(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
undefined4 * __fastcall __thiscall SP::nProcLevelGen::GenerateNouns(undefined4 *param_1)

{
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_013fcce8;
  param_1[1] = &PTR_LAB_013fccd8;
  param_1[2] = &PTR_pfnAPC_010829f0_013fcccc;
  param_1[3] = &PTR_LAB_013fccbc;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 5);
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &_Src_01667bac;
  param_1[0x13] = &DAT_01667bae;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &_Src_01667bac;
  param_1[0x17] = &DAT_01667bae;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  param_1[0x1a] = 0;
  return param_1;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::GenerateNouns(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_013fcce8;
  param_1[1] = &PTR_LAB_013fccd8;
  param_1[2] = &PTR_pfnAPC_010829f0_013fcccc;
  param_1[3] = &PTR_LAB_013fccbc;
  iVar1 = param_1[0x15];
  if ((2 < (int)(param_1[0x17] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  FUN_00811fe0(param_1 + 5);
  param_1[3] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
// [PDB] SP::nProcLevelGen::GenerateNouns
// [PDB] authentic signature: near_c unsigned int (const cSPVector3 *, const unsigned int *, unsigned int, unsigned int, bool8)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::GenerateNouns(void *this,byte param_1)

{
  SP::nProcLevelGen::GenerateNouns(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeScenarioFromLowLODNounsTribe
// [PDB] authentic signature: near_c void (SP::cPlanet *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeScenarioFromLowLODNounsTribe
// [PDB] authentic signature: near_c void (SP::cPlanet *)
undefined4 __cdecl __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(uint param_1,void *param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = DAT_015f5bd8;
  puVar2 = FUN_00549dc0(DAT_015f5bd4,(int)DAT_015f5bd8,&param_1);
  if (((puVar2 != puVar1) && (*puVar2 <= param_1)) && (puVar2 != puVar2 + 5)) {
    if (param_2 != (void *)0x0) {
      puVar2 = (uint *)SP::MainBehaviorWndProc(param_2,(void *)puVar2[1],(undefined1 *)puVar2[2]);
    }
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeScenarioFromLowLODNounsTribe
// [PDB] authentic signature: near_c void (SP::cPlanet *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeScenarioFromLowLODNounsTribe
// [PDB] authentic signature: near_c void (SP::cPlanet *)
undefined4 __cdecl __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(uint param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = DAT_015f5bd8;
  puVar2 = FUN_00549dc0(DAT_015f5bd4,(int)DAT_015f5bd8,&param_1);
  if (((puVar2 != puVar1) && (*puVar2 <= param_1)) && (puVar2 != puVar2 + 5)) {
    if (param_2 != (undefined4 *)0x0) {
      puVar2 = FUN_0041e050(param_2,&DAT_013f3da0);
    }
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}


// [PDB] eastl::vector<eastl::vector<cSPVector3,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::clear - see headers/eastl/vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<cSPVector3,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<eastl::vector<cSPVector3,eastl::sp_vector_allocator>,eastl::sp_vector_allocator>::clear - see headers/eastl/vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::vector<cSPVector3,eastl::sp_vector_allocator>,eastl::sp_vector_allocator> *; void)
undefined4 __cdecl eastl::vector_eastl::vector_cSPVector3_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::clear(undefined4 param_1,uint param_2,char *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint local_14;
  int local_10 [2];
  int local_8;
  
  puVar2 = DAT_015f5bc0;
  puVar1 = FUN_00549dc0(DAT_015f5bbc,(int)DAT_015f5bc0,&param_2);
  if ((((puVar1 != puVar2) && (*puVar1 <= param_2)) && (puVar1 != puVar1 + 5)) &&
     ((param_3 != (char *)0x0 && (*param_3 == '/')))) {
    local_14 = local_14 & 0xffffff00;
    puVar2 = FUN_00472f50(local_10,local_14,"http://%hs%hs");
    puVar1 = eastl::advance_SP::cMWPickData_unsigned_int(&DAT_015f5bd4,&param_1);
    if (puVar2 != puVar1) {
      SP::MainBehaviorWndProc(puVar1,(void *)*puVar2,(undefined1 *)puVar2[1]);
    }
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      local_10[0] = SP::cMeshSimplifier::Simplify(local_10[0]);
    }
    return CONCAT31((int3)((uint)local_10[0] >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}


// [PDB] eastl::vector<SP::nProcLevelGen::tTerrainObstacle,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::tTerrainObstacle,eastl::sp_vector_allocator> *; SP::nProcLevelGen::tTerrainObstacle *, const SP::nProcLevelGen::tTerrainObstacle *)
// [PDB] eastl::vector<SP::nProcLevelGen::tTerrainObstacle,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::nProcLevelGen::tTerrainObstacle,eastl::sp_vector_allocator> *; SP::nProcLevelGen::tTerrainObstacle *, const SP::nProcLevelGen::tTerrainObstacle *)
void eastl::vector_SP::nProcLevelGen::tTerrainObstacle_eastl::sp_vector_allocator_::DoInsertValue(void)

{
  FUN_00621540(0x5384c3f,PTR_s_pollinator_spore_com_01520cf4);
  FUN_00621540(0x53dd8c2,PTR_s_community_spore_com_01520cf8);
  FUN_00621540(0x55bdfd6,PTR_s_www_google_com_01520cfc);
  FUN_00621540(0x55e9027,PTR_s_uploads_gdata_youtube_com_01520d00);
  FUN_006216b0(0x539f4e1,0x5384c3f,"/pollinator/handshake");
  FUN_006216b0(0x539f864,0x5384c3f,"/pollinator/public-interface/login");
  FUN_006216b0(0x5387572,0x5384c3f,"/pollinator/public-interface/AssetUploadServlet");
  FUN_006216b0(0x68cb17d,0x5384c3f,"/pollinator/upload/status/");
  FUN_006216b0(0x539e135,0x5384c3f,"/pollinator/atom/randomAsset");
  FUN_006216b0(0x539e146,0x5384c3f,"/pollinator/atom/subscribe");
  FUN_006216b0(0x539e14b,0x5384c3f,"/pollinator/atom/userAssets");
  FUN_006216b0(0x539e150,0x5384c3f,"/pollinator/atom/static/");
  FUN_006216b0(0x539f3e1,0x5384c3f,"/pollinator/atom/creatureMatch");
  FUN_006216b0(0x539f69d,0x5384c3f,"/pollinator/atom/delete");
  FUN_006216b0(0x539f705,0x5384c3f,"/pollinator/atom/unsubscribe");
  FUN_006216b0(0x539f953,0x5384c3f,"/pollinator/telemetry");
  FUN_006216b0(0x539f86b,0x5384c3f,"/pollinator/atom/subscribe");
  FUN_006216b0(0x541aed9,0x5384c3f,"/pollinator/atom/asset/");
  FUN_006216b0(0xe10f3837,0x5384c3f,"/pollinator/atom/asset");
  FUN_006216b0(0x5efa12b,0x53dd8c2,"/community/assetBrowser/deleteAsset/");
  FUN_006216b0(0x5ffeebf,0x5384c3f,"/pollinator/event/upload");
  FUN_006216b0(0x538766b,0x53dd8c2,"/community/auth/registerNew");
  FUN_006216b0(0x53f0df9,0x53dd8c2,"/community/assetBrowser/comment/");
  FUN_006216b0(0xf4a5bd1e,0x53dd8c2,"/community/assetBrowser/requiredPacks");
  eastl::vector_eastl::vector_cSPVector3_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::clear(0x55192fa,0x53dd8c2,"/static/thumb/");
  eastl::vector_eastl::vector_cSPVector3_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::clear(0x56bbbd1,0x53dd8c2,"/community/auth/help");
  FUN_006216b0(0x5908ef2,0x53dd8c2,"/community/assetBrowser/createSporecast");
  FUN_006216b0(0x539e13b,0x53dd8c2,"/community/assetBrowser/createSporecast");
  FUN_006216b0(0x539e141,0x53dd8c2,"/community/assetBrowser/editSporecast");
  FUN_006216b0(0x53dd7c4,0x53dd8c2,"/community/assetBrowser/home");
  FUN_006216b0(0x5436cc92,0x53dd8c2,"/community/assetBrowser/findBuddy");
  FUN_006216b0(0x5436cc93,0x53dd8c2,"/community/assetBrowser/findSporecast");
  FUN_006216b0(0x5436cc94,0x53dd8c2,"/community/assetBrowser/createSporecast");
  FUN_006216b0(0x5436cc95,0x53dd8c2,"/community/assetBrowser/store");
  FUN_006216b0(0x34c040d5,0x53dd8c2,"/community/assetBrowser/achievements");
  FUN_006216b0(0x615ae67,0x53dd8c2,"/community/assetBrowser/singleDownload");
  FUN_006216b0(0x62ec46a,0x53dd8c2,"/community/assetBrowser/profile/");
  FUN_006216b0(0x53c3e41,0x53dd8c2,"/community/public-interface/SnapshotUploadServlet");
  FUN_006216b0(0x56518ed,0x53dd8c2,"/community-csa/csa/CSABrowser.html");
  FUN_006216b0(0x55bd0c8,0x55bdfd6,"/youtube/accounts/ClientLogin");
  eastl::vector_eastl::vector_cSPVector3_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::clear(0x55e8f9c,0x55e9027,"/feeds/users");
  FUN_006216b0(0x56cded4,0x53dd8c2,"/community/public-interface/VideoPathUploadServlet");
  FUN_006216b0(0x811c9dc5,0x53dd8c2,"/community/assetBrowser/leaderBoardDlg/");
  FUN_006216b0(0x811c9dc7,0x53dd8c2,"/community/assetBrowser/largeCard/gamesUsed/");
  FUN_006216b0(0x811c9dc8,0x53dd8c2,"/community/assetBrowser/largeCard/comments/");
  FUN_006216b0(0x811c9dc9,0x53dd8c2,"/community/assetBrowser/largeCard/leaderboard/");
  FUN_006216b0(0xf8671bdb,0x53dd8c2,"/community/assetBrowser/rate");
  return;
}











// [PDB] SP::nProcLevelGen::`anonymous namespace'::RunForestRules
// [PDB] authentic signature: near_c void (SP::cPropertyList *, const cSPVector3 *, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::RunForestRules
// [PDB] authentic signature: near_c void (SP::cPropertyList *, const cSPVector3 *, float)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::RunForestRules(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 8) {
    if (*(int **)(uVar2 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 4) + 4))();
    }
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar2);
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::RunForestRules
// [PDB] authentic signature: near_c void (SP::cPropertyList *, const cSPVector3 *, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::RunForestRules
// [PDB] authentic signature: near_c void (SP::cPropertyList *, const cSPVector3 *, float)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::RunForestRules(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013fd3fc;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::RunForestRules
// [PDB] authentic signature: near_c void (SP::cPropertyList *, const cSPVector3 *, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::RunForestRules
// [PDB] authentic signature: near_c void (SP::cPropertyList *, const cSPVector3 *, float)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::RunForestRules(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013fd3fc;
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 4))();
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))();
  }
  SP::nProcLevelGen::_anonymous_namespace_::RunForestRules((uint *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::RunForestRules
// [PDB] authentic signature: near_c void (SP::cPropertyList *, const cSPVector3 *, float)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::RunForestRules
// [PDB] authentic signature: near_c void (SP::cPropertyList *, const cSPVector3 *, float)
void __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::RunForestRules(SP::cPropertyList *this, const cSPVector3 *param_1, float param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::fixed_vector_allocator_4_3_4_0_1_::DoInsertValues(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    iVar2 = ((uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) >> 3) + 1;
    piVar3 = puVar1 + 1;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))();
      }
      piVar3 = piVar3 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return param_1;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(int param_1)

{
  SP::nProcLevelGen::_anonymous_namespace_::RunForestRules((void *)(param_1 + 8),*(undefined4 **)(param_1 + 8),*(undefined4 **)(param_1 + 0xc));
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
float10 __cdecl __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(wchar_t *param_1)

{
  double dVar1;
  wchar_t *local_4;
  
  dVar1 = wcstod(param_1,&local_4);
  return (float10)dVar1;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
undefined4 __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(void *param_1)

{
  int iVar1;
  wchar_t *in_EAX;
  wchar_t *pwVar2;
  
  if (param_1 != (void *)0x0) {
    in_EAX = (wchar_t *)SP::GiveGift(param_1,(ushort *)PTR_u_disabled_015212a0);
    if (in_EAX == (wchar_t *)0x0) {
      iVar1 = *(int *)((int)param_1 + 0x28);
      in_EAX = (wchar_t *)SP::GiveGift(param_1,(ushort *)PTR_DAT_01521294);
      if ((iVar1 != 0x15) && (iVar1 != 0x16)) {
        pwVar2 = in_EAX;
        if (iVar1 != 0x17) {
do {
          return CONCAT31((int3)((uint)pwVar2 >> 8),1);
        }
        if (in_EAX != (wchar_t *)0x0) {
          pwVar2 = (wchar_t *)_wcsicmp(in_EAX,(wchar_t *)PTR_u_hidden_015212c0);
          in_EAX = (wchar_t *)0x0;
} while (pwVar2 != (wchar_t *)0x0);
        }
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
int __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    param_1[1] = 1;
    (**(code **)(*param_1 + 8))(1);
    iVar1 = 0;
  }
  return iVar1;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
undefined4 __cdecl __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(int *param_1)

{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))(0x4c058d5);
    return uVar1;
  }
  return 0;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
bool __cdecl __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  int local_24 [9];
  
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(local_24 + 3);
  bVar3 = false;
  local_24[0] = -0x314922ae;
  local_24[1] = 0x510a95b;
  local_24[2] = 0x40464100;
  uVar1 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(local_24 + 3,local_24,'\0',0x5b598fa);
  if ((char)uVar1 != '\0') {
    piVar2 = FUN_008105b0(local_24 + 3,0,'\x01');
    bVar3 = piVar2 != (int *)0x0;
    if (bVar3) {
      (**(code **)*piVar2)();
      *param_1 = piVar2;
      (**(code **)*piVar2)();
    }
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(local_24 + 3,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  FUN_00811fe0(local_24 + 3);
  return bVar3;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
uint __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1[2] == 0x287259f6) && ((int *)*param_1 != (int *)0x0)) {
    iVar1 = *(int *)((int)this + 0xa888);
    iVar2 = (**(code **)(*(int *)*param_1 + 0x10))();
    if (iVar2 == iVar1) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  uVar3 = FUN_00993130(this,param_1);
  return uVar3;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
uint __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(void *this,int *param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  uint3 uVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *unaff_ESI;
  
  uVar5 = (**(code **)(*param_1 + 0x24))(*(undefined4 *)((int)this + 4),&param_1);
  if ((char)uVar5 != '\0') {
    sVar3 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)unaff_ESI);
      }
      else {
        pfVar6 = (float *)*unaff_ESI;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d9c6c;
    }
    fVar1 = *pfVar6;
    fVar2 = *(float *)((int)this + 0xc);
    uVar4 = CONCAT21((short)((uint)pfVar6 >> 0x10),
                     (fVar2 == fVar1) << 6 | (NAN(fVar2) || NAN(fVar1)) << 2 | 2U | fVar2 < fVar1);
    uVar5 = (uint)uVar4 << 8;
    if (fVar2 != fVar1) {
      *(float *)((int)this + 0xc) = fVar1;
      return CONCAT31(uVar4,1);
    }
  }
  return uVar5 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(void *this,int *param_1)

{
  if (this != (void *)0x0) {
    *param_1 = (int)this + -4;
    return;
  }
  *param_1 = 0;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[0x8f];
  *param_1 = &PTR_thunk_SP::BABY_FIGHT_Tick_013fdc38;
  param_1[1] = &PTR_LAB_013fdb18;
  param_1[0x83] = &PTR_LAB_013fdae8;
  param_1[0x84] = &PTR_LAB_013fdad4;
  if (iVar1 != 0) {
    SP::AddHighLODUberTurretUFO(iVar1);
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
  }
  puVar3 = (undefined4 *)param_1[0x2a3a];
  while (puVar3 != param_1 + 0x2a3a) {
    puVar2 = (undefined4 *)*puVar3;
    SP::cMeshSimplifier::Simplify((int)puVar3);
    puVar3 = puVar2;
  }
  FUN_00993000(param_1);
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
undefined4 __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(int param_1)

{
  int *in_EAX;
  int *piVar1;
  wchar_t *pwVar2;
  wchar_t *_Str;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  int *local_20;
  wchar_t *pwStack_18;
  wchar_t *pwStack_14;
  double dStack_10;
  
  local_20 = *(int **)(param_1 + 0xa8e8);
  piVar3 = (int *)(param_1 + 0xa8e8);
  if (local_20 != piVar3) {
    do {
      if (((*(int **)(local_20[2] + 0x44) != (int *)0x0) &&
          (piVar1 = (int *)(**(code **)(**(int **)(local_20[2] + 0x44) + 0xc))(0xeeee8218),
          piVar1 != (int *)0x0)) &&
         (in_EAX = (int *)(**(code **)(*piVar1 + 0xfc))(0), (char)in_EAX != '\0')) break;
      in_EAX = (int *)*local_20;
      local_20 = in_EAX;
    } while (in_EAX != piVar3);
    if (local_20 != piVar3) {
      iVar5 = 0;
      pwVar2 = (wchar_t *)SP::GiveGift((void *)local_20[2],(ushort *)PTR_u_tabindex_015212b0);
      piVar1 = local_20;
      while( true ) {
        piVar1 = (int *)*piVar1;
        if (piVar3 == piVar1) {
          piVar1 = (int *)*piVar3;
        }
        if (piVar1 == local_20) break;
        if (iVar5 == 0) {
          if (*(int **)(piVar1[2] + 0x44) == (int *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = (**(code **)(**(int **)(piVar1[2] + 0x44) + 0xc))(0xeeee8218);
          }
          pwVar2 = (wchar_t *)SP::GiveGift((void *)piVar1[2],(ushort *)PTR_u_tabindex_015212b0);
        }
        else {
          _Str = (wchar_t *)SP::GiveGift((void *)piVar1[2],(ushort *)PTR_u_tabindex_015212b0);
          if ((_Str != (wchar_t *)0x0) && (pwVar2 != (wchar_t *)0x0)) {
            dStack_10 = wcstod(_Str,&pwStack_18);
            dVar6 = wcstod(pwVar2,&pwStack_14);
            if (dVar6 < dStack_10) {
              pwVar2 = _Str;
              if (*(int **)(piVar1[2] + 0x44) == (int *)0x0) {
                iVar5 = 0;
              }
              else {
                iVar5 = (**(code **)(**(int **)(piVar1[2] + 0x44) + 0xc))(0xeeee8218);
              }
            }
          }
        }
      }
      in_EAX = piVar3;
      if (iVar5 != 0) {
        piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        uVar4 = (**(code **)(*piVar3 + 0x4c))(0,iVar5);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
void * __cdecl __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(int param_1)

{
  void *pvVar1;
  wchar_t *_Str1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18) - 4;
  }
  do {
    if (uVar3 == param_1 + 0x14U) {
      return (void *)0x0;
    }
    pvVar1 = (void *)FUN_008e52f0(uVar3);
    if (pvVar1 != (void *)0x0) {
      iVar2 = *(int *)((int)pvVar1 + 0x28);
      if ((iVar2 == 0x17) || (iVar2 == 0x1b)) {
        _Str1 = (wchar_t *)SP::GiveGift(pvVar1,(ushort *)PTR_DAT_01521294);
        if ((_Str1 != (wchar_t *)0x0) &&
           (iVar2 = _wcsicmp(_Str1,(wchar_t *)PTR_u_submit_015212b8), iVar2 == 0)) {
          return pvVar1;
        }
      }
      else if ((iVar2 != 0x15) && (pvVar1 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario((int)pvVar1), pvVar1 != (void *)0x0)) {
        return pvVar1;
      }
    }
    if (*(int *)(uVar3 + 4) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(uVar3 + 4) - 4;
    }
  } while( true );
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
uint __cdecl __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0x18) - 4;
  }
  do {
    if (uVar2 == param_1 + 0x14U) {
      return 0;
    }
    uVar1 = FUN_008e52f0(uVar2);
    if (uVar1 != 0) {
      if (*(int *)(uVar1 + 0x28) == 0x15) {
        return uVar1;
      }
      uVar1 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(uVar1);
      if (uVar1 != 0) {
        return uVar1;
      }
    }
    if (*(int *)(uVar2 + 4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(uVar2 + 4) - 4;
    }
  } while( true );
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
undefined4 __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piStack_8;
  undefined4 uStack_4;
  
  piVar5 = *(int **)(param_1 + 0xa8e8);
  uVar6 = 0;
  if (piVar5 != (int *)(param_1 + 0xa8e8)) {
    do {
      if (((*(int **)(piVar5[2] + 0x44) != (int *)0x0) &&
          (piVar3 = (int *)(**(code **)(**(int **)(piVar5[2] + 0x44) + 0xc))(0xeeee8218),
          piVar3 != (int *)0x0)) && (cVar2 = (**(code **)(*piVar3 + 0xfc))(0), cVar2 != '\0')) {
        uVar6 = piVar5[2];
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)(param_1 + 0xa8e8));
    if (uVar6 != 0) {
      while (*(int *)(uVar6 + 0x28) != 0x15) {
        uVar6 = Sims3::UI::IMEService::Init(uVar6);
        if (uVar6 == 0) {
          return 0;
        }
      }
      goto LAB_006236fe;
    }
  }
  if (*(int *)(param_1 + 0x23c) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x23c) + 0x40);
  if (iVar1 == 0) {
    return 0;
  }
  uVar6 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(iVar1);
  if (uVar6 == 0) {
    return 0;
  }
LAB_006236fe:
  piStack_8 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(uVar6);
  if (piStack_8 == (int *)0x0) {
    return 0;
  }
  uStack_4 = 2;
  uVar4 = (**(code **)(*piStack_8 + 0x24))(&piStack_8,1);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(void *this,undefined4 *param_1)

{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013fdcd8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fdcc8;
  *(undefined4 **)((int)this + 0xc) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)();
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0x7f7fffff;
  *(undefined **)((int)this + 0x1c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x24) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x2c) = 0;
  return this;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
int __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(*(int *)(param_1 + 0x30));
    return *(int *)(param_1 + 0x34) + iVar1;
  }
  return *(int *)(param_1 + 0x34);
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
bool __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((int)this + 4) != -1) {
    return false;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(*(int *)(param_1 + 0x30));
  }
  iVar2 = *(int *)(param_1 + 0x34) + iVar2;
  if (iVar2 != -1) {
    *(int *)((int)this + 4) = iVar2;
    for (piVar1 = *(int **)this; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
      (**(code **)(*piVar1 + 4))(param_1);
    }
  }
  return iVar2 != -1;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeTribeScenario
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(int param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 unaff_ESI;
  float fVar4;
  float fVar5;
  undefined1 *puVar6;
  float fStack_14;
  undefined4 uStack_8;
  
  fStack_14 = *(float *)(param_1 + 0x1c);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x80))();
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0xc))(0xf15f4bd);
    if (piVar1 != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x68))(0x44480000,0x44160000);
      (**(code **)(*piVar1 + 0x14))(1);
      (**(code **)(*piVar1 + 0x14))(0);
    }
  }
  FUN_00804ed0();
  puVar6 = &stack0xfffffff4;
  (**(code **)(**(int **)(param_1 + 0xc) + 200))(unaff_ESI,uStack_8);
  iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x38))();
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x14) + 0x34))();
  fVar4 = (pfVar3[2] - *pfVar3) + DAT_015f6144 + (float)puVar6;
  if (fVar4 < *(float *)(iVar2 + 8) || fVar4 == *(float *)(iVar2 + 8)) {
    fVar4 = DAT_015f6144 + (float)puVar6;
  }
  else {
    fVar4 = (float)puVar6 - ((pfVar3[2] - *pfVar3) + _DAT_015f6194);
  }
  fVar5 = (pfVar3[3] - pfVar3[1]) + DAT_015f6184 + fStack_14;
  if (fVar5 < *(float *)(iVar2 + 0xc) || fVar5 == *(float *)(iVar2 + 0xc)) {
    fStack_14 = DAT_015f6184 + fStack_14;
  }
  else {
    fStack_14 = fStack_14 - ((pfVar3[3] - pfVar3[1]) + _DAT_015f6164);
  }
  (**(code **)(**(int **)(param_1 + 0x14) + 0x70))(fVar4,fStack_14);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))(1,1);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x90))();
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
undefined4 * __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_013fde60;
  SP::cSPUISpace::AddPosseUIForUFO(&DAT_015f6470,0);
  return param_1;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(float param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_01601760);
  fVar2 = (float10)param_1;
  fVar1 = fVar1 * ((float10)param_2 - fVar2) + fVar2;
  if ((fVar1 < (float10)param_2) && (fVar2 <= fVar1)) {
    return;
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(float *param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_01601760);
  fVar4 = (float10)fVar1;
  fVar3 = fVar3 * ((float10)fVar2 - fVar4) + fVar4;
  if ((fVar3 < (float10)fVar2) && (fVar4 <= fVar3)) {
    return;
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(float param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_01601760);
  fVar2 = (float10)-param_1;
  fVar1 = fVar1 * ((float10)param_1 - fVar2) + fVar2;
  if ((fVar1 < (float10)param_1) && (fVar2 <= fVar1)) {
    return;
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(float param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_01601760);
  fVar2 = (float10)(param_1 - param_2);
  fVar1 = fVar1 * ((float10)(param_2 + param_1) - fVar2) + fVar2;
  if ((fVar1 < (float10)(param_2 + param_1)) && (fVar2 <= fVar1)) {
    return;
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(float param_1)

{
  float10 fVar1;
  
  fVar1 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_015f6470);
  fVar1 = fVar1 * (float10)param_1;
  if ((fVar1 < (float10)param_1) && (fVar1 < (float10)0)) {
    return;
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(float param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_015f6470);
  fVar2 = (float10)param_1;
  fVar1 = fVar1 * ((float10)param_2 - fVar2) + fVar2;
  if ((fVar1 < (float10)param_2) && (fVar2 <= fVar1)) {
    return;
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(float *param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_015f6470);
  fVar4 = (float10)fVar1;
  fVar3 = fVar3 * ((float10)fVar2 - fVar4) + fVar4;
  if ((fVar3 < (float10)fVar2) && (fVar4 <= fVar3)) {
    return;
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x1ef) != '\0') {
    *(undefined1 *)(param_1 + 0x1ec) = 0;
    *(undefined1 *)(param_1 + 0x1ed) = 0;
    *(undefined1 *)(param_1 + 0x1ee) = 0;
    piVar1 = *(int **)(param_1 + 0x1d0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x1d4),*(int *)(param_1 + 0x1d8),
                   *(uint *)(param_1 + 0x1dc),*(undefined4 *)(param_1 + 0x1e0));
    }
    *(undefined1 *)(param_1 + 0x1ef) = 0;
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
uint __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(void *this,float param_1,float param_2)

{
  uint in_EAX;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)((int)this + 0x1e4);
  fVar3 = *(float *)((int)this + 0x1e8);
  *(float *)((int)this + 0x1e4) = param_1;
  *(float *)((int)this + 0x1e8) = param_2;
  if (((*(char *)((int)this + 0x1ee) != '\0') || (*(char *)((int)this + 0x1ed) != '\0')) &&
     (*(char *)((int)this + 0x1ec) == '\0')) {
    fVar2 = param_1 - fVar2;
    fVar3 = param_2 - fVar3;
    if (fVar2 <= -20.0) {
      fVar2 = -20.0;
    }
    if (20.0 <= fVar2) {
      fVar2 = 20.0;
    }
    fVar4 = -(*(float *)((int)this + 0x154) * fVar2);
    fVar2 = fVar3;
    if (fVar3 <= -20.0) {
      fVar2 = -20.0;
    }
    if (20.0 <= fVar2) {
      fVar2 = 20.0;
    }
    fVar2 = *(float *)((int)this + 0x158) * fVar2;
    if (0.0 <= fVar4) {
      if (fVar4 <= 0.0) {
        if (fVar2 <= 0.0) {
          if (0.0 <= fVar2) {
            *(undefined4 *)((int)this + 0x8c) = 0;
          }
          else {
            *(undefined4 *)((int)this + 0x8c) = 7;
          }
        }
        else {
          *(undefined4 *)((int)this + 0x8c) = 6;
        }
      }
      else {
        *(undefined4 *)((int)this + 0x8c) = 2;
      }
    }
    else {
      *(undefined4 *)((int)this + 0x8c) = 1;
    }
    *(float *)((int)this + 0x124) = *(float *)((int)this + 0x124) + fVar4;
    if (((fVar3 < 0.0) && (*(char *)((int)this + 0x134) != '\0')) &&
       (0.0 < *(float *)((int)this + 0x130))) {
      fVar2 = 0.0;
    }
    fVar2 = *(float *)((int)this + 0x128) + fVar2;
    if (fVar2 <= *(float *)((int)this + 0x160)) {
      fVar2 = *(float *)((int)this + 0x160);
    }
    if (*(float *)((int)this + 0x164) <= fVar2) {
      fVar2 = *(float *)((int)this + 0x164);
    }
    *(float *)((int)this + 0x128) = fVar2;
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    in_EAX = (**(code **)(*piVar1 + 0x14))(0x52f180,0x1c,0);
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(void *this,float param_1)

{
  *(float *)((int)this + 300) = (param_1 + 1.0) * *(float *)((int)this + 300);
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(void *this,float param_1)

{
  *(float *)((int)this + 0x124) = param_1 + *(float *)((int)this + 0x124);
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x124);
  fVar2 = *(float *)(param_1 + 0xd0);
  if (ABS(fVar1 - fVar2) < 1.5258789e-05) {
    if ((DAT_015f6770 < fVar2) && (DAT_015f6770 < fVar1)) {
      fVar2 = fVar2 - DAT_015f6770;
      *(float *)(param_1 + 0x124) = fVar1 - DAT_015f6770;
      *(float *)(param_1 + 0xd0) = fVar2;
      return;
    }
    if ((fVar2 < -DAT_015f6770) && (fVar1 < -DAT_015f6770)) {
      fVar2 = fVar2 + DAT_015f6770;
      *(float *)(param_1 + 0x124) = fVar1 + DAT_015f6770;
      *(float *)(param_1 + 0xd0) = fVar2;
    }
  }
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 500) = param_1;
  *(undefined4 *)((int)this + 0x1f8) = param_2;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
uint __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(void *this,undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 0x3d72520:
  case 0x3d7252c:
  case 0x3d7253e:
  case 0x3d72548:
    uVar1 = *(uint *)(param_2 + 8);
  }
  switch(param_1) {
  case 0x3d72502:
    *(undefined4 *)((int)this + 0x84) = 3;
    break;
  case 0x3d72520:
    *(uint *)((int)this + 0x84) = (uint)(uVar1 != 0);
    *(uint *)((int)this + 0x88) = (uint)(uVar1 != 0);
    return 0;
  case 0x3d7252c:
    uVar1 = -(uint)(uVar1 != 0) & 2;
    *(uint *)((int)this + 0x84) = uVar1;
    *(uint *)((int)this + 0x88) = uVar1;
    return 0;
  case 0x3d7253e:
    uVar1 = -(uint)(uVar1 != 0) & 4;
    *(uint *)((int)this + 0x84) = uVar1;
    *(uint *)((int)this + 0x88) = uVar1;
    return 0;
  case 0x3d72548:
    uVar1 = -(uint)(uVar1 != 0) & 5;
    *(uint *)((int)this + 0x84) = uVar1;
    *(uint *)((int)this + 0x88) = uVar1;
    return 0;
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x84);
  return uVar1 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(void *this,undefined4 param_1,float param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = param_2;
  *(undefined4 *)((int)this + 0xd0) = param_1;
  param_2 = *(float *)((int)this + 0x160);
  if (fVar2 <= param_2) {
    fVar2 = param_2;
  }
  if (*(float *)((int)this + 0x164) <= fVar2) {
    fVar2 = *(float *)((int)this + 0x164);
  }
  *(float *)((int)this + 0xd4) = fVar2;
  param_1 = 0x3dcccccd;
  pfVar1 = &param_3;
  if (param_3 <= 0.1) {
    pfVar1 = (float *)&param_1;
  }
  fVar2 = *pfVar1;
  *(undefined1 *)((int)this + 0x1cc) = 1;
  *(float *)((int)this + 0xd8) = fVar2;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
float10 __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(int param_1,undefined4 *param_2)

{
  float10 fVar1;
  float local_14;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0.0;
  if ((*(code **)(param_1 + 500) != (code *)0x0) && (*(int *)(param_1 + 0x1f8) != 0)) {
    local_c = *param_2;
    local_8 = param_2[1];
    local_4 = param_2[2];
    fVar1 = (float10)(**(code **)(param_1 + 500))(*(int *)(param_1 + 0x1f8),&local_c);
    local_14 = (float)fVar1;
    if ((float10)0.4 <= fVar1) {
      local_14 = *(float *)(param_1 + 0x1fc);
    }
  }
  *(float *)(param_1 + 0x1fc) = local_14;
  return (float10)local_14;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(undefined4 *param_1)

{
  float *pfVar1;
  float local_1c;
  uint local_18;
  uint local_14;
  float local_10 [4];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_1c = -DAT_015f6774;
  local_18 = DAT_015f6778 ^ 0x80000000;
  local_14 = DAT_015f677c ^ 0x80000000;
  pfVar1 = eastl::vector_SP::cLaneInfo_eastl::sp_vector_allocator_::push_back(local_10,&local_1c,(float *)&DAT_015f66f8);
  param_1[3] = *pfVar1;
  param_1[4] = pfVar1[1];
  param_1[5] = pfVar1[2];
  param_1[6] = pfVar1[3];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(void *this,float param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x74);
  if (iVar1 != 0) {
    SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(this,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                 *(undefined4 *)(iVar1 + 0xc),'\0');
  }
  if (param_1 <= 0.01) {
    param_1 = 0.01;
  }
  if (0.15 <= param_1) {
    param_1 = 0.15;
  }
  *(float *)((int)this + 0x68) =
       *(float *)((int)this + 0x68) +
       (*(float *)((int)this + 0x5c) - *(float *)((int)this + 0x68)) * param_1 * 10.0;
  *(float *)((int)this + 0x6c) =
       (*(float *)((int)this + 0x60) - *(float *)((int)this + 0x6c)) * param_1 * 10.0 +
       *(float *)((int)this + 0x6c);
  *(float *)((int)this + 0x70) =
       (*(float *)((int)this + 100) - *(float *)((int)this + 0x70)) * param_1 * 10.0 +
       *(float *)((int)this + 0x70);
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeCivScenarioForCVG
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *(undefined4 *)(param_1 + 0xfc) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x100) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0x104) = DAT_015f6604;
  *(undefined4 *)(param_1 + 0x108) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x10c) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0x110) = DAT_015f6604;
  *(undefined4 *)(param_1 + 0x114) = DAT_01521a70;
  *(undefined4 *)(param_1 + 0x118) = DAT_01521a74;
  *(undefined4 *)(param_1 + 0x11c) = DAT_01521a78;
  *(undefined4 *)(param_1 + 0x120) = DAT_01521a7c;
  *(undefined4 *)(param_1 + 0x138) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x13c) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0x140) = DAT_015f6604;
  *(undefined4 *)(param_1 + 0x144) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x148) = DAT_015f6600;
  pfVar1 = (float *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14c) = DAT_015f6604;
  SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(pfVar1);
  if (*(int *)(param_1 + 0x84) == 0) {
    *(undefined4 *)(param_1 + 0x78) = DAT_015f65fc;
    *(undefined4 *)(param_1 + 0x7c) = DAT_015f6600;
    *(undefined4 *)(param_1 + 0x80) = DAT_015f6604;
    *(undefined4 *)(param_1 + 0x6c) = DAT_015f65fc;
    *(undefined4 *)(param_1 + 0x70) = DAT_015f6600;
    *(undefined4 *)(param_1 + 0x74) = DAT_015f6604;
  }
  fVar2 = *pfVar1 - DAT_015f6774;
  fVar3 = *(float *)(param_1 + 0x18) - DAT_015f677c;
  *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0x14) - DAT_015f6778;
  *(float *)(param_1 + 0xa4) = fVar3;
  *(float *)(param_1 + 0x9c) = fVar2;
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0xa8) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0xac) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0xb0) = DAT_015f6604;
  fVar2 = *(float *)(param_1 + 0x40);
  fVar4 = fVar2 * DAT_015f66fc;
  fVar3 = fVar2 * DAT_015f6700;
  *(float *)(param_1 + 0xc4) = *pfVar1 + fVar2 * DAT_015f66f8;
  *(float *)(param_1 + 200) = *(float *)(param_1 + 0x14) + fVar4;
  *(float *)(param_1 + 0xcc) = *(float *)(param_1 + 0x18) + fVar3;
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  fVar2 = *(float *)(param_1 + 200) - DAT_015f6778;
  fVar3 = *(float *)(param_1 + 0xcc) - DAT_015f677c;
  *(float *)(param_1 + 0xdc) = *(float *)(param_1 + 0xc4) - DAT_015f6774;
  *(float *)(param_1 + 0xe0) = fVar2;
  *(float *)(param_1 + 0xe4) = fVar3;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeScenarioFromLowLODNounsSpace
// [PDB] authentic signature: near_c void (SP::cPlanet *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeScenarioFromLowLODNounsSpace
// [PDB] authentic signature: near_c void (SP::cPlanet *)
void __fastcall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsSpace(SP::cPlanet *param_1)

{
  int *piVar1;
  
  if ((int *)param_1[0x80] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x80] + 4))();
  }
  piVar1 = (int *)param_1[0x74];
  if (piVar1 != (int *)0x0) {
    param_1[0x74] = 0;
    FUN_00571db0(piVar1,param_1[0x75],param_1[0x76],param_1[0x77],param_1[0x78]);
  }
  anonymous_namespace_::ParsePaintUnsigned();
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeScenarioFromLowLODNounsSpace
// [PDB] authentic signature: near_c void (SP::cPlanet *)
// [PDB] SP::nProcLevelGen::`anonymous namespace'::sMakeScenarioFromLowLODNounsSpace
// [PDB] authentic signature: near_c void (SP::cPlanet *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsSpace(void *this,byte param_1)

{
  SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsSpace(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x1ef) == '\0') {
    FUN_00626290(param_1);
    SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(param_1);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uVar3 = 0;
    iVar1 = param_1 + 4;
    *(int **)(param_1 + 0x1d0) = piVar2;
    *(int *)(param_1 + 0x1d4) = iVar1;
    *(undefined4 **)(param_1 + 0x1d8) = &DAT_013fdfa0;
    *(undefined4 *)(param_1 + 0x1dc) = 5;
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
      do {
        (**(code **)(*piVar2 + 0x24))(iVar1,*(undefined4 *)((int)&DAT_013fdfa0 + uVar3));
        uVar3 = uVar3 + 4;
      } while (uVar3 < 0x14);
    }
    *(undefined1 *)(param_1 + 0x1ec) = 0;
    *(undefined1 *)(param_1 + 0x1ed) = 0;
    *(undefined1 *)(param_1 + 0x1ee) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined1 *)(param_1 + 0x1ef) = 1;
  }
  return;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
void __thiscall __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(unsigned int this, bool8 param_1)

{
  float fVar1;
  
  if ((_DAT_015f65d0 & 1) == 0) {
    _DAT_015f65d0 = _DAT_015f65d0 | 1;
    DAT_015f65cc = DAT_015219dc;
  }
  switch(*(undefined4 *)((int)this + 0x88)) {
  case 1:
    *(float *)((int)this + 0x124) = *(float *)((int)this + 0x124) - DAT_015f65cc * param_1;
    break;
  case 2:
    *(float *)((int)this + 0x124) = DAT_015f65cc * param_1 + *(float *)((int)this + 0x124);
    break;
  case 4:
    *(float *)((int)this + 300) = (1.0 - param_1 * 30.30303 * 0.015) * *(float *)((int)this + 300);
    break;
  case 5:
    *(float *)((int)this + 300) = (param_1 * 30.30303 * 0.015 + 1.0) * *(float *)((int)this + 300);
  }
  fVar1 = *(float *)((int)this + 300);
  if (*(float *)((int)this + 300) <= *(float *)((int)this + 0x168)) {
    fVar1 = *(float *)((int)this + 0x168);
  }
  if (*(float *)((int)this + 0x16c) <= fVar1) {
    fVar1 = *(float *)((int)this + 0x16c);
  }
  *(float *)((int)this + 300) = fVar1;
  if (*(int *)((int)this + 0x90) == 0) {
    FUN_00626ee0(this,param_1);
  }
  return;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x74) + 0x3c);
  iVar3 = **(int **)(*(int *)(param_1 + 0x74) + 0x17c);
  fVar2 = *(float *)(iVar3 + 0x36c);
  fVar4 = *(float *)(iVar3 + 0x364) * fVar1 * -0.5;
  fVar5 = *(float *)(iVar3 + 0x368) * fVar1 * -0.5;
  *(float *)(param_1 + 0x28) = -fVar4;
  *(float *)(param_1 + 0x2c) = -fVar5;
  *(float *)(param_1 + 0x1c) = fVar4;
  *(float *)(param_1 + 0x30) = fVar2 * fVar1;
  *(float *)(param_1 + 0x20) = fVar5;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
void __fastcall __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x20) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x28) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x24) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x30) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
void __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))();
    piVar2 = piVar1;
  }
  piVar2[2] = 0;
  switch(param_1) {
  case 0x6b:
  case 0xbb:
    piVar2[0xc] = 0x3d7253e;
    break;
  case 0x6d:
  case 0xbd:
    piVar2[0xc] = 0x3d72548;
    break;
  case 0xbc:
    piVar2[0xc] = 0x3d72520;
    break;
  case 0xbe:
    piVar2[0xc] = 0x3d7252c;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(piVar2[0xc],piVar2,0);
  (**(code **)(*piVar2 + 8))();
  return;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
void __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))();
    piVar2 = piVar1;
  }
  piVar2[2] = 1;
  switch(param_1) {
  case 0x6b:
  case 0xbb:
    piVar2[0xc] = 0x3d7253e;
    break;
  case 0x6d:
  case 0xbd:
    piVar2[0xc] = 0x3d72548;
    break;
  case 0xbc:
    piVar2[0xc] = 0x3d72520;
    break;
  case 0xbe:
    piVar2[0xc] = 0x3d7252c;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(piVar2[0xc],piVar2,0);
  (**(code **)(*piVar2 + 8))();
  return;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
void __cdecl __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)FUN_0067ddd0();
    param_1 = (int *)(**(code **)(*piVar2 + 0x5c))();
  }
  cVar1 = (**(code **)(*param_1 + 8))(param_2,0,param_4);
  if (cVar1 != '\x01') {
    (**(code **)(*param_1 + 8))(0xe18d6423,0,param_4);
  }
  return;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
bool __fastcall __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(int param_1)

{
  return *(int *)(param_1 + 200) != 0;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
void __thiscall __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(unsigned int this, bool8 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc0);
  if (iVar1 != param_1) {
    if (iVar1 < 4) {
      (**(code **)(**(int **)((int)this + iVar1 * 4 + 200) + 8))();
    }
    *(int *)((int)this + 0xc0) = param_1;
    (**(code **)(**(int **)((int)this + param_1 * 4 + 200) + 4))((int)this + 0x98);
  }
  return;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
uint __fastcall __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x36d8);
  do {
    if (*piVar2 == 0) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 3);
  return 0xffffffff;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
void __thiscall __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(void *this,int param_1,char param_2)

{
  SP::StreamableWriteFunc_EA::AutoRefCount_SP::cStarRecord((void *)((int)this + 0x11b0),param_1,param_2);
  return;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
uint __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(uint param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_1;
  if (param_1 < 0x4485a09) {
    if (param_1 != 0x4485a08) {
      uVar1 = 0;
      switch(param_1) {
      case 0x44828e9:
      case 0x4482906:
      case 0x4482911:
      case 0x4482918:
      case 0x448291f:
        break;
      default:
        goto switchD_0062862e_caseD_44828ea;
      }
    }
  }
  else {
    if (param_1 < 0x452b64b) {
      if ((param_1 == 0x452b64a) || (param_1 == 0x4485a0f)) goto switchD_0062862e_caseD_44828e9;
      bVar2 = param_1 == 0x452b634;
    }
    else {
      bVar2 = param_1 == 0x452b651;
    }
    if (!bVar2) {
switchD_0062862e_caseD_44828ea:
      return uVar1 & 0xffffff00;
    }
  }
switchD_0062862e_caseD_44828e9:
  return CONCAT31((int3)(uVar1 >> 8),1);
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
int __fastcall __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1;
  do {
    uVar1 = SP::sBackgroundMapLookupColor(&DAT_01601760,6);
    switch(uVar1) {
    case 0:
      iVar2 = 0x431df93;
      break;
    case 1:
      iVar2 = 0x431df9a;
      break;
    case 2:
      iVar2 = 0x431df9f;
      break;
    case 3:
      iVar2 = 0x431dfa6;
      break;
    case 4:
      iVar2 = 0x44d798c;
      break;
    case 5:
      iVar2 = 0x44d7999;
    }
  } while (*(int *)(param_1 + 0x36d4) == iVar2);
  *(int *)(param_1 + 0x36d4) = iVar2;
  return iVar2;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
void __thiscall __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(unsigned int this, bool8 param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)((int)this + 0x36d8);
  do {
    if (*piVar2 == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 3);
  return 0xffffffff;
}


// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
// [PDB] SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen
// [PDB] authentic signature: near_c void (unsigned int, bool8)
void __thiscall __thiscall SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(unsigned int this, bool8 param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)((int)this + 0x36d8);
  do {
    if (*piVar2 == param_1) {
      return CONCAT31((int3)(uVar1 >> 8),*(undefined1 *)(uVar1 + 0x4e + (int)this));
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 3);
  return uVar1 & 0xffffff00;
}


// [PDB] SP::nProcLevelGen::ProcessPathMarkers
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::ProcessPathMarkers
// [PDB] authentic signature: near_c void (void)
byte __thiscall __thiscall SP::nProcLevelGen::ProcessPathMarkers(void *this,int param_1,int param_2)

{
  void *pvVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  
  piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  (**(code **)(*piVar3 + 0x84))();
  FUN_00401030();
  if (param_1 == 9) {
    piVar3 = (int *)FUN_00634e40(*(void **)((int)this + 0xc),0x3f67620);
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x28))();
      if ((uVar4 & 1) != 0) {
        piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        pvVar1 = *(void **)((int)this + 0xc);
        iVar8 = (**(code **)(*piVar3 + 0x48))(0);
        iVar5 = FUN_00634e40(pvVar1,0x4581d50);
        if (iVar8 == iVar5) {
          piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          iVar8 = *piVar3;
          uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d78);
          (**(code **)(iVar8 + 0x4c))(0,uVar6);
        }
        else {
          piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          pvVar1 = *(void **)((int)this + 0xc);
          iVar8 = (**(code **)(*piVar3 + 0x48))(0);
          iVar5 = FUN_00634e40(pvVar1,0x4581d78);
          if (iVar8 == iVar5) {
            piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
            iVar8 = *piVar3;
            uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d90);
            (**(code **)(iVar8 + 0x4c))(0,uVar6);
          }
          else {
            piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
            pvVar1 = *(void **)((int)this + 0xc);
            iVar8 = (**(code **)(*piVar3 + 0x48))(0);
            iVar5 = FUN_00634e40(pvVar1,0x4581d90);
            if (iVar8 == iVar5) {
              piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
              iVar8 = *piVar3;
              uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d50);
              (**(code **)(iVar8 + 0x4c))(0,uVar6);
            }
            else {
              piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
              iVar8 = *piVar3;
              uVar6 = FUN_00634e40(*(void **)((int)this + 0xc),0x4581d50);
              (**(code **)(iVar8 + 0x4c))(0,uVar6);
            }
          }
        }
      }
    }
  }
  else if ((param_1 == 0x43) && (param_2 == 0)) {
    (**(code **)(*(int *)this + 0x24))(0x3a8ede4);
    return 1;
  }
  bVar7 = 0;
  piVar3 = (int *)((int)this + 200);
  iVar8 = 4;
  do {
    if (*piVar3 != 0) {
      bVar2 = (**(code **)(*(int *)*piVar3 + 0x24))(param_1,param_2);
      bVar7 = bVar7 | bVar2;
    }
    piVar3 = piVar3 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return bVar7;
}


// [PDB] SP::nProcLevelGen::ProcessPathMarkers
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::nProcLevelGen::ProcessPathMarkers
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::nProcLevelGen::ProcessPathMarkers(void *this,char param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  char cVar5;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x3614) + 0x360);
  iVar2 = FUN_0059cac0(iVar1);
  if (iVar2 != 0) {
    cVar5 = param_1;
    pvVar3 = (void *)FUN_0059cac0(iVar1);
    FUN_0059aea0(pvVar3,cVar5);
  }
  for (iVar2 = (*(int *)(*(int *)((int)this + 0x3614) + 0x370) -
               *(int *)(*(int *)((int)this + 0x3614) + 0x36c)) / 0x30; iVar2 != 0;
      iVar2 = iVar2 + -1) {
    iVar4 = FUN_0059cac0(iVar1);
    if (iVar4 != 0) {
      cVar5 = param_1;
      pvVar3 = (void *)FUN_0059cac0(iVar1);
      FUN_0059aea0(pvVar3,cVar5);
    }
  }
  return;
}


// [PDB] SP::nProcLevelGen::MakeScenario
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::nProcLevelGen::MakeScenario
// [PDB] authentic signature: near_c void (unsigned int)
void __fastcall __thiscall SP::nProcLevelGen::MakeScenario(unsigned int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3614) + 0x36c);
  iVar2 = (*(int *)(*(int *)(param_1 + 0x3614) + 0x370) - iVar1) / 0x30;
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar2 * 0x30 + -0x30 + iVar1);
}


// [PDB] SP::nProcLevelGen::MakeScenario
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::nProcLevelGen::MakeScenario
// [PDB] authentic signature: near_c void (unsigned int)
void __fastcall __thiscall SP::nProcLevelGen::MakeScenario(unsigned int param_1)

{
  return (*(int *)(*(int *)(param_1 + 0x3614) + 0x370) -
         *(int *)(*(int *)(param_1 + 0x3614) + 0x36c)) / 0x30 + -1;
}


// [PDB] SP::nProcLevelGen::MakeScenario
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::nProcLevelGen::MakeScenario
// [PDB] authentic signature: near_c void (unsigned int)
uint __thiscall __thiscall SP::nProcLevelGen::MakeScenario(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(*(int *)((int)this + 0x3614) + 0x36c);
  iVar3 = *(int *)(*(int *)((int)this + 0x3614) + 0x370) - (int)piVar4;
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x30 + iVar1;
  uVar2 = 0;
  if (iVar3 != iVar1) {
    do {
      if (*piVar4 == param_1) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 0xc;
    } while (uVar2 < (uint)(iVar3 - iVar1));
  }
  return 0xffffffff;
}


// [PDB] SP::nProcLevelGen::MakeScenario
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::nProcLevelGen::MakeScenario
// [PDB] authentic signature: near_c void (unsigned int)
undefined4 __thiscall __thiscall SP::nProcLevelGen::MakeScenario(void *this,uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(*(int *)((int)this + 0x3614) + 0x36c);
  iVar3 = *(int *)(*(int *)((int)this + 0x3614) + 0x370) - (int)puVar1;
  iVar2 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x30 + iVar2;
  if (iVar3 == iVar2) {
    return 0xffffffff;
  }
  if (param_1 < (uint)(iVar3 - iVar2)) {
    return puVar1[param_1 * 0xc];
  }
  return *puVar1;
}


// [PDB] SP::nProcLevelGen::MakeScenarioFromLowLODNouns
// [PDB] authentic signature: near_c void (SP::cPlanet *)
// [PDB] SP::nProcLevelGen::MakeScenarioFromLowLODNouns
// [PDB] authentic signature: near_c void (SP::cPlanet *)
void __thiscall __thiscall SP::nProcLevelGen::MakeScenarioFromLowLODNouns(void *this,uint param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
  if (param_1 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar1) / 0x30)) {
    *(undefined1 *)(param_1 * 0x30 + 0x19 + iVar1) = param_2;
  }
  return;
}


// [PDB] SP::nProcLevelGen::MakeScenarioFromLowLODNouns
// [PDB] authentic signature: near_c void (SP::cPlanet *)
// [PDB] SP::nProcLevelGen::MakeScenarioFromLowLODNouns
// [PDB] authentic signature: near_c void (SP::cPlanet *)
int __thiscall __thiscall SP::nProcLevelGen::MakeScenarioFromLowLODNouns(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBX;
  float unaff_EBP;
  float10 fVar6;
  int iVar7;
  
  iVar1 = *(int *)((int)this + 0x3614);
  uVar2 = SP::nProcLevelGen::MakeScenario(this,param_1);
  iVar5 = *(int *)(iVar1 + 0x370) - *(int *)(iVar1 + 0x36c);
  iVar4 = iVar5 * 0x2aaaaaab;
  if ((uVar2 < (uint)(iVar5 / 0x30)) &&
     (iVar5 = uVar2 * 0x30, *(char *)(*(int *)(iVar1 + 0x36c) + 0x1c + iVar5) == '\x01')) {
    piVar3 = (int *)FUN_0059ca70(*(int *)(iVar1 + 0x360));
    iVar4 = (**(code **)(*piVar3 + 8))(param_2,0);
    iVar7 = iVar4;
    (**(code **)(*piVar3 + 0xc))(iVar4,1);
    (**(code **)(*piVar3 + 0x18))(iVar4);
    (**(code **)(*piVar3 + 0x38))(iVar4,unaff_EBX);
    iVar4 = *(int *)(iVar1 + 0x36c);
    fVar6 = (float10)(**(code **)(*piVar3 + 0x60))(unaff_EBP);
    *(float *)(iVar4 + iVar5 + 0x24) = (float)(fVar6 * (float10)unaff_EBP * (float10)0.5);
    iVar4 = FUN_00628a80(iVar7);
    if (iVar4 != -1) {
      iVar4 = *(int *)(iVar1 + 0x36c);
      *(float *)(iVar4 + 0x28 + iVar5) = unaff_EBP * 0.5;
      *(undefined1 *)(*(int *)(iVar1 + 0x36c) + 0x1c + iVar5) = 2;
      return iVar4;
    }
    *(undefined1 *)(*(int *)(iVar1 + 0x36c) + 0x1c + iVar5) = 3;
    iVar4 = -1;
  }
  return iVar4;
}


