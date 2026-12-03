


// [PDB] `SP::cNounCOMFactory::RegisterClasses'::`23'::cNounMaker_cSPMissionFlight101::MakeNoun
// [PDB] authentic signature: near_c EA::COM::IUnknown32 * (void)
// [PDB] `SP::cNounCOMFactory::RegisterClasses'::`23'::cNounMaker_cSPMissionFlight101::MakeNoun
// [PDB] authentic signature: near_c EA::COM::IUnknown32 * (void)
uint * __thiscall __thiscall SP::cNounCOMFactory::RegisterClasses_::_23_::cNounMaker_cSPMissionFlight101::MakeNoun(void *this,uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_a4;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar4 = (int)(param_1[1] - *param_1) / 0xc;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < uVar4) {
      puVar5 = SP::GonzagoDebugUpdate(this,uVar4,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0xc)
      {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(undefined4 **)this = puVar5;
      *(uint *)((int)this + 8) = uVar4 * 0xc + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < uVar4) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)(((iVar1 - iVar2) / 0xc) * 0xc + uVar3); local_4c = local_4c + 3
          ) {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50 = local_50 + 3;
      }
      FUN_0050eb40((undefined4 *)(((*(int *)((int)this + 4) - *(int *)this) / 0xc) * 0xc + *param_1)
                   ,(undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_94 = *(undefined4 **)this;
      puVar5 = (undefined4 *)param_1[1];
      for (local_90 = (undefined4 *)*param_1; local_90 != puVar5; local_90 = local_90 + 3) {
        *local_94 = *local_90;
        local_94[1] = local_90[1];
        local_94[2] = local_90[2];
        local_94 = local_94 + 3;
      }
      for (local_a4 = local_94; local_a4 < *(undefined4 **)((int)this + 4); local_a4 = local_a4 + 3)
      {
      }
    }
    *(uint *)((int)this + 4) = uVar4 * 0xc + *(int *)this;
  }
  return this;
}


// [PDB] `SP::cNounCOMFactory::RegisterClasses'::`80'::cNounMaker_cCulturalProjectile::MakeNoun
// [PDB] authentic signature: near_c EA::COM::IUnknown32 * (void)
// [PDB] `SP::cNounCOMFactory::RegisterClasses'::`80'::cNounMaker_cCulturalProjectile::MakeNoun
// [PDB] authentic signature: near_c EA::COM::IUnknown32 * (void)
void __cdecl __thiscall SP::cNounCOMFactory::RegisterClasses_::_80_::cNounMaker_cCulturalProjectile::MakeNoun(int *param_1,int *param_2,char param_3)

{
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = (int)param_2 - (int)param_1 >> 2; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    FUN_0050f950(param_1,param_2,local_8 * 2 + -2,param_3);
    if ((int)param_2 - (int)param_1 >> 2 < 0x1d) {
      SP::cGameNounManager::CheckGonzagoSubsystemInitState(param_1,param_2,param_3);
    }
    else {
      SP::cGameNounManager::CheckGonzagoSubsystemInitState(param_1,param_1 + 0x1c,param_3);
      FUN_0050fb30(param_1 + 0x1c,param_2,param_3);
    }
  }
  return;
}


// [PDB] `SP::cNounCOMFactory::RegisterClasses'::`83'::cNounMaker_cSoundLoopObject::MakeNoun
// [PDB] authentic signature: near_c EA::COM::IUnknown32 * (void)
// [PDB] `SP::cNounCOMFactory::RegisterClasses'::`83'::cNounMaker_cSoundLoopObject::MakeNoun
// [PDB] authentic signature: near_c EA::COM::IUnknown32 * (void)
uint * __thiscall __thiscall SP::cNounCOMFactory::RegisterClasses_::_83_::cNounMaker_cSoundLoopObject::MakeNoun(void *this,uint *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *local_38;
  uint local_28;
  uint *local_20;
  undefined4 *local_1c;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_20 = param_1;
  for (local_1c = param_2; local_1c != puVar1; local_1c = local_1c + 0x19) {
    FUN_0050f210(local_20,local_1c);
    local_20 = local_20 + 0x19;
  }
  puVar2 = *(uint **)((int)this + 4);
  for (local_38 = local_20; local_38 < puVar2; local_38 = local_38 + 0x19) {
    for (local_28 = *local_38; local_28 < local_38[1]; local_28 = local_28 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)local_38);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 100) * -100;
  return param_1;
}








// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> *,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> &>::operator++ - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGameNounManager__tGameDataVector____e_f1cd39d6.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> *,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> &> * (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> *,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> &> *; void)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> *,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> &>::operator++ - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__SP__cGameNounManager__tGameDataVector____e_f1cd39d6.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> *,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> &> * (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> *,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> &> *; void)
void __cdecl eastl::rbtree_iterator_eastl::pair_unsigned_int_const_SP::cGameNounManager::tGameDataVector_eastl::pair_unsigned_int_const_SP::cGameNounManager::tGameDataVector_eastl::pair_unsigned_int_const_SP::cGameNounManager::tGameDataVector_::operator(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *local_20;
  uint *local_1c;
  uint *local_14;
  
  while ((0x1c < (int)param_2 - (int)param_1 >> 2 && (0 < param_3))) {
    puVar3 = param_2 + -1;
    local_14 = param_1 + (((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f)
                         >> 1);
    if (*param_1 < *local_14) {
      if ((*puVar3 <= *local_14) && (local_14 = puVar3, *puVar3 <= *param_1)) {
        local_14 = param_1;
      }
    }
    else if (*param_1 < *puVar3) {
      local_14 = param_1;
    }
    else if (*local_14 < *puVar3) {
      local_14 = puVar3;
    }
    uVar1 = *local_14;
    local_20 = param_2;
    local_1c = param_1;
    while( true ) {
      for (; *local_1c < uVar1; local_1c = local_1c + 1) {
      }
      do {
        local_20 = local_20 + -1;
      } while (uVar1 < *local_20);
      if (local_20 <= local_1c) break;
      uVar2 = *local_1c;
      *local_1c = *local_20;
      *local_20 = uVar2;
      local_1c = local_1c + 1;
    }
    param_3 = param_3 + -1;
    eastl::rbtree_iterator_eastl::pair_unsigned_int_const_SP::cGameNounManager::tGameDataVector_eastl::pair_unsigned_int_const_SP::cGameNounManager::tGameDataVector_eastl::pair_unsigned_int_const_SP::cGameNounManager::tGameDataVector_::operator(local_1c,param_2,param_3);
    param_2 = local_1c;
  }
  if (param_3 == 0) {
    SP::cNounCOMFactory::RegisterClasses_::_5_::cNounMaker_cSPMissionHappinessEvent::MakeNoun(param_1,param_2,param_2);
  }
  return;
}


// [PDB] eastl::operator==<eastl::pair<unsigned int const ,int>,eastl::pair<unsigned int const ,int> *,eastl::pair<unsigned int const ,int> &,eastl::pair<unsigned int const ,int> *,eastl::pair<unsigned int const ,int> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned int const ,int>,eastl::pair<unsigned int const ,int> *,eastl::pair<unsigned int const ,int> &> *, const eastl::rbtree_iterator<eastl::pair<unsigned int const ,int>,eastl::pair<unsigned int const ,int> *,eastl::pair<unsigned int const ,int> &> *)
// [PDB] eastl::operator==<eastl::pair<unsigned int const ,int>,eastl::pair<unsigned int const ,int> *,eastl::pair<unsigned int const ,int> &,eastl::pair<unsigned int const ,int> *,eastl::pair<unsigned int const ,int> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned int const ,int>,eastl::pair<unsigned int const ,int> *,eastl::pair<unsigned int const ,int> &> *, const eastl::rbtree_iterator<eastl::pair<unsigned int const ,int>,eastl::pair<unsigned int const ,int> *,eastl::pair<unsigned int const ,int> &> *)
bool8 __cdecl eastl::operator_eastl::pair_unsigned_int_const_int_eastl::pair_unsigned_int_const_int_eastl::pair_unsigned_int_const_int_eastl::pair_unsigned_int_const_int_eastl::pair_unsigned_int_const_int(const eastl::rbtree_iterator<eastl::pair<unsigned int const ,int>,eastl::pair<unsigned int const ,int> *,eastl::pair<unsigned int const ,int> &> *param_1, const eastl::rbtree_iterator<eastl::pair<unsigned int const ,int>,eastl::pair<unsigned int const ,int> *,eastl::pair<unsigned int const ,int> &> *param_2)

{
  uint uVar1;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_c = param_1;
  if (param_1 != param_2) {
    while (local_10 = local_c + 1, local_10 != param_2) {
      uVar1 = *local_10;
      local_8 = local_10;
      for (; (local_8 != param_1 && (uVar1 < *local_c)); local_c = local_c + -1) {
        *local_8 = *local_c;
        local_8 = local_8 + -1;
      }
      *local_8 = uVar1;
      local_c = local_10;
    }
  }
  return;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> > const &>::operator* - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cGameData____eastl__p_e4970ef1.h
// [PDB] authentic signature: thiscall const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> > * (this: const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> > const &> *; void)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> > const &>::operator* - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cGameData____eastl__p_e4970ef1.h
// [PDB] authentic signature: thiscall const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> > * (this: const eastl::rbtree_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> >,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> > const *,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cGameData> > const &> *; void)
void __thiscall eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cGameData_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cGameData_const_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cGameData_const_::operator(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_168;
  uint local_164;
  uint local_160;
  undefined4 *local_144;
  undefined4 *local_d4;
  undefined4 *local_d0;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 local_30 [2];
  uint local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 *local_1c;
  uint local_18;
  undefined4 *local_14;
  uint local_10;
  undefined4 *local_c;
  uint local_8;
  
  if (param_2 != param_3) {
    local_8 = ((int)param_3 - (int)param_2) / 0xc;
    if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xc) < local_8) {
      local_20 = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
      if (local_20 == 0) {
        local_160 = 1;
      }
      else {
        local_160 = local_20 << 1;
      }
      local_28 = local_160;
      if (local_20 + local_8 < local_160) {
        local_164 = local_160;
      }
      else {
        local_164 = local_20 + local_8;
      }
      local_18 = local_164;
      if (local_164 == 0) {
        local_168 = (undefined4 *)0x0;
      }
      else {
        local_168 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_164 * 0xc,4,0);
      }
      local_24 = local_168;
      local_1c = eastl::vector_SP::cSPDialogText_const_eastl::sp_vector_allocator_::DoInsertValue(*(undefined4 **)this,param_1,local_168);
      local_1c = SP::cCastingManager::LoadAnimalStageTuning(param_2,param_3,local_1c);
      puVar1 = *(undefined4 **)((int)this + 4);
      local_1c = eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_1_1_::DoCopySubtree(param_1,puVar1,local_1c);
      for (local_144 = param_1; local_144 != puVar1; local_144 = local_144 + 3) {
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(undefined4 **)this = local_24;
      *(undefined4 **)((int)this + 4) = local_1c;
      *(undefined4 **)((int)this + 8) = local_24 + local_18 * 3;
    }
    else {
      local_10 = (*(int *)((int)this + 4) - (int)param_1) / 0xc;
      local_c = *(undefined4 **)((int)this + 4);
      if (local_8 < local_10) {
        eastl::fixed_string_wchar_t_256_1_::_fixed_string_wchar_t_256_1(local_30,(undefined4 *)(*(int *)((int)this + 4) + local_8 * -0xc),
                     *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = local_8 * 0xc + *(int *)((int)this + 4);
        local_58 = local_c;
        local_54 = local_c + local_8 * -3;
        while (local_54 != param_1) {
          local_58[-3] = local_54[-3];
          local_58[-2] = local_54[-2];
          local_58[-1] = local_54[-1];
          local_58 = local_58 + -3;
          local_54 = local_54 + -3;
        }
        local_64 = param_1;
        for (local_60 = param_2; local_60 != param_3; local_60 = local_60 + 3) {
          *local_64 = *local_60;
          local_64[1] = local_60[1];
          local_64[2] = local_60[2];
          local_64 = local_64 + 3;
        }
      }
      else {
        local_14 = param_2 + local_10 * 3;
        SP::cCastingManager::LoadAnimalStageTuning(local_14,param_3,*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = (local_8 - local_10) * 0xc + *(int *)((int)this + 4);
        SP::cCastingManager::LoadAnimalStageTuning(param_1,local_c,*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = local_10 * 0xc + *(int *)((int)this + 4);
        local_d0 = local_14;
        local_d4 = param_1 + local_10 * 3;
        while (local_d0 != param_2) {
          local_d4[-3] = local_d0[-3];
          local_d4[-2] = local_d0[-2];
          local_d4[-1] = local_d0[-1];
          local_d4 = local_d4 + -3;
          local_d0 = local_d0 + -3;
        }
      }
    }
  }
  return;
}


// [PDB] eastl::VectorBase<SP::cMovingFormation,eastl::sp_vector_allocator>::~VectorBase<SP::cMovingFormation,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cMovingFormation_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cMovingFormation,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::VectorBase<SP::cMovingFormation,eastl::sp_vector_allocator>::~VectorBase<SP::cMovingFormation,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cMovingFormation_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cMovingFormation,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::VectorBase_SP::cMovingFormation_eastl::sp_vector_allocator_::_VectorBase_SP::cMovingFormation_eastl::sp_vector_allocator(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_164;
  uint local_160;
  uint local_15c;
  undefined4 *local_d4;
  undefined4 *local_d0;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 local_30 [2];
  uint local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 *local_1c;
  uint local_18;
  undefined4 *local_14;
  uint local_10;
  undefined4 *local_c;
  uint local_8;
  
  if (param_2 != param_3) {
    local_8 = (int)param_3 - (int)param_2 >> 3;
    if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < local_8) {
      local_20 = *(int *)((int)this + 4) - *(int *)this >> 3;
      if (local_20 == 0) {
        local_15c = 1;
      }
      else {
        local_15c = local_20 << 1;
      }
      local_28 = local_15c;
      if (local_20 + local_8 < local_15c) {
        local_160 = local_15c;
      }
      else {
        local_160 = local_20 + local_8;
      }
      local_18 = local_160;
      if (local_160 == 0) {
        local_164 = (undefined4 *)0x0;
      }
      else {
        local_164 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_160 << 3,4,0);
      }
      local_24 = local_164;
      local_1c = FUN_004763a0(*(undefined4 **)this,param_1,local_164);
      local_1c = FUN_00476290(param_2,param_3,local_1c);
      local_1c = FUN_004763a0(param_1,*(undefined4 **)((int)this + 4),local_1c);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(undefined4 **)this = local_24;
      *(undefined4 **)((int)this + 4) = local_1c;
      *(undefined4 **)((int)this + 8) = local_24 + local_18 * 2;
    }
    else {
      local_10 = *(int *)((int)this + 4) - (int)param_1 >> 3;
      local_c = *(undefined4 **)((int)this + 4);
      if (local_8 < local_10) {
        FUN_00479c00(local_30,(undefined4 *)(*(int *)((int)this + 4) + local_8 * -8),
                     *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_8 * 8;
        local_58 = local_c;
        local_54 = local_c + local_8 * -2;
        while (local_54 != param_1) {
          uVar1 = local_54[-1];
          local_58[-2] = local_54[-2];
          local_58[-1] = uVar1;
          local_58 = local_58 + -2;
          local_54 = local_54 + -2;
        }
        local_64 = param_1;
        for (local_60 = param_2; local_60 != param_3; local_60 = local_60 + 2) {
          uVar1 = local_60[1];
          *local_64 = *local_60;
          local_64[1] = uVar1;
          local_64 = local_64 + 2;
        }
      }
      else {
        local_14 = param_2 + local_10 * 2;
        FUN_00476290(local_14,param_3,*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (local_8 - local_10) * 8;
        FUN_00476290(param_1,local_c,*(undefined4 **)((int)this + 4));
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 8;
        local_d0 = local_14;
        local_d4 = param_1 + local_10 * 2;
        while (local_d0 != param_2) {
          uVar1 = local_d0[-1];
          local_d4[-2] = local_d0[-2];
          local_d4[-1] = uVar1;
          local_d4 = local_d4 + -2;
          local_d0 = local_d0 + -2;
        }
      }
    }
  }
  return;
}


// [PDB] eastl::rbtree_node<EA::AutoRefCount<SP::cVehicle> >::~rbtree_node<EA::AutoRefCount<SP::cVehicle> > - see headers/eastl/rbtree_node_EA__AutoRefCount_SP__cVehicle___.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_node<EA::AutoRefCount<SP::cVehicle> > *; void)
// [PDB] eastl::rbtree_node<EA::AutoRefCount<SP::cVehicle> >::~rbtree_node<EA::AutoRefCount<SP::cVehicle> > - see headers/eastl/rbtree_node_EA__AutoRefCount_SP__cVehicle___.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_node<EA::AutoRefCount<SP::cVehicle> > *; void)
undefined4 * __thiscall eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  return this;
}


// [PDB] eastl::generic_iterator<EA::AutoRefCount<SP::cSPGameDataUFO> *,void>::operator* - see headers/eastl/generic_iterator_EA__AutoRefCount_SP__cSPGameDataUFO____void_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPGameDataUFO> * (this: const eastl::generic_iterator<EA::AutoRefCount<SP::cSPGameDataUFO> *,void> *; void)
// [PDB] eastl::generic_iterator<EA::AutoRefCount<SP::cSPGameDataUFO> *,void>::operator* - see headers/eastl/generic_iterator_EA__AutoRefCount_SP__cSPGameDataUFO____void_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPGameDataUFO> * (this: const eastl::generic_iterator<EA::AutoRefCount<SP::cSPGameDataUFO> *,void> *; void)
int * __cdecl eastl::generic_iterator_EA::AutoRefCount_SP::cSPGameDataUFO_void_::operator(int *param_1,int *param_2,int *param_3,char param_4)

{
  bool bVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(*param_1 + 100) - *(float *)(*param_1 + 0x60);
  fVar4 = *(float *)(*param_2 + 100) - *(float *)(*param_2 + 0x60);
  if (param_4 == '\0') {
    bVar1 = fVar3 <= fVar4;
  }
  else {
    bVar1 = fVar4 <= fVar3;
  }
  if (bVar1) {
    fVar3 = *(float *)(*param_1 + 100) - *(float *)(*param_1 + 0x60);
    fVar4 = *(float *)(*param_3 + 100) - *(float *)(*param_3 + 0x60);
    if (param_4 == '\0') {
      bVar1 = fVar3 <= fVar4;
    }
    else {
      bVar1 = fVar4 <= fVar3;
    }
    piVar2 = param_1;
    if (bVar1) {
      fVar3 = *(float *)(*param_2 + 100) - *(float *)(*param_2 + 0x60);
      fVar4 = *(float *)(*param_3 + 100) - *(float *)(*param_3 + 0x60);
      if (param_4 == '\0') {
        bVar1 = fVar3 <= fVar4;
      }
      else {
        bVar1 = fVar4 <= fVar3;
      }
      piVar2 = param_2;
      if (!bVar1) {
        piVar2 = param_3;
      }
    }
  }
  else {
    fVar3 = *(float *)(*param_2 + 100) - *(float *)(*param_2 + 0x60);
    fVar4 = *(float *)(*param_3 + 100) - *(float *)(*param_3 + 0x60);
    if (param_4 == '\0') {
      bVar1 = fVar3 <= fVar4;
    }
    else {
      bVar1 = fVar4 <= fVar3;
    }
    piVar2 = param_2;
    if (bVar1) {
      fVar3 = *(float *)(*param_1 + 100) - *(float *)(*param_1 + 0x60);
      fVar4 = *(float *)(*param_3 + 100) - *(float *)(*param_3 + 0x60);
      if (param_4 == '\0') {
        bVar1 = fVar3 <= fVar4;
      }
      else {
        bVar1 = fVar4 <= fVar3;
      }
      piVar2 = param_1;
      if (!bVar1) {
        piVar2 = param_3;
      }
    }
  }
  return piVar2;
}


// [PDB] eastl::operator==<1,16,1,0,1>
// [PDB] authentic signature: near_c bool8 (const eastl::fixed_vector_allocator<1,16,1,0,1> *, const eastl::fixed_vector_allocator<1,16,1,0,1> *)
// [PDB] eastl::operator==<1,16,1,0,1>
// [PDB] authentic signature: near_c bool8 (const eastl::fixed_vector_allocator<1,16,1,0,1> *, const eastl::fixed_vector_allocator<1,16,1,0,1> *)
void __cdecl eastl::operator_1_16_1_0_1(void *param_1,void *param_2,undefined4 *param_3)

{
  undefined4 local_24;
  
  for (local_24 = param_1; local_24 != param_2; local_24 = (void *)((int)local_24 + 100)) {
    FUN_0050f210(local_24,param_3);
  }
  return;
}


// [PDB] `SP::cNounCOMFactory::RegisterClasses'::`5'::cNounMaker_cSPMissionHappinessEvent::MakeNoun
// [PDB] authentic signature: near_c EA::COM::IUnknown32 * (void)
// [PDB] `SP::cNounCOMFactory::RegisterClasses'::`5'::cNounMaker_cSPMissionHappinessEvent::MakeNoun
// [PDB] authentic signature: near_c EA::COM::IUnknown32 * (void)
void __cdecl __thiscall SP::cNounCOMFactory::RegisterClasses_::_5_::cNounMaker_cSPMissionHappinessEvent::MakeNoun(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *local_8;
  
  FUN_00511dd0((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 1) {
    if (*local_8 < *param_1) {
      uVar1 = *local_8;
      *local_8 = *param_1;
      FUN_00511e30((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,uVar1);
    }
  }
  SP::cSPNounDefinitionsWindow::Create(param_1,(int)param_2);
  return;
}





























// [PDB] eastl::uninitialized_move_start<EA::AutoRefCount<SP::cCivilization> *,EA::AutoRefCount<SP::cCivilization> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCivilization> * (EA::AutoRefCount<SP::cCivilization> *, EA::AutoRefCount<SP::cCivilization> *, EA::AutoRefCount<SP::cCivilization> *)
// [PDB] eastl::uninitialized_move_start<EA::AutoRefCount<SP::cCivilization> *,EA::AutoRefCount<SP::cCivilization> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCivilization> * (EA::AutoRefCount<SP::cCivilization> *, EA::AutoRefCount<SP::cCivilization> *, EA::AutoRefCount<SP::cCivilization> *)
void __fastcall eastl::uninitialized_move_start_EA::AutoRefCount_SP::cCivilization_EA::AutoRefCount_SP::cCivilization(void *param_1)

{
  undefined4 local_20 [7];
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x18;
  }
  else {
    FUN_005142b0(param_1,*(undefined4 **)((int)param_1 + 4),local_20);
  }
  return;
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cCivilization> *,EA::AutoRefCount<SP::cCivilization> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCivilization> * (EA::AutoRefCount<SP::cCivilization> *, EA::AutoRefCount<SP::cCivilization> *, EA::AutoRefCount<SP::cCivilization> *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cCivilization> *,EA::AutoRefCount<SP::cCivilization> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCivilization> * (EA::AutoRefCount<SP::cCivilization> *, EA::AutoRefCount<SP::cCivilization> *, EA::AutoRefCount<SP::cCivilization> *)
void * __fastcall eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCivilization_EA::AutoRefCount_SP::cCivilization(void *param_1)

{
  eastl::vector_SP::cMovingFormation_eastl::sp_vector_allocator_::_vector_SP::cMovingFormation_eastl::sp_vector_allocator(param_1,0);
  return param_1;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> >::AllocateSelf - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_16_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> > *; unsigned int)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> >::AllocateSelf - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_16_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> > *; unsigned int)
void __fastcall eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::AllocateSelf(int param_1)

{
  int *piVar1;
  undefined1 local_14 [16];
  
  piVar1 = eastl::pair_unsigned_int64_const_SP::cNounDefinition_::pair_unsigned_int64_const_SP::cNounDefinition(local_14,(int *)(param_1 + 0x18));
  SP::cSPEffectsWindow::UpdateList(piVar1);
  return;
}





// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cSpeciesArchetype>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cSpeciesArchetype> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::begin - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cSpeciesArchetype__eastl__alloc_70521585.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned int const ,SP::cSpeciesArchetype>,1,0> (this: const eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cSpeciesArchetype>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cSpeciesArchetype> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cSpeciesArchetype>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cSpeciesArchetype> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::begin - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cSpeciesArchetype__eastl__alloc_70521585.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned int const ,SP::cSpeciesArchetype>,1,0> (this: const eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cSpeciesArchetype>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cSpeciesArchetype> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
void __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cSpeciesArchetype_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSpeciesArchetype_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::begin(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_4c [18];
  
  eastl::pair_eastl::basic_string_char_eastl::allocator_const_enum_EA::COM::InterfaceId_::pair_eastl::basic_string_char_eastl::allocator_const_enum_EA::COM::InterfaceId(local_4c,param_1);
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_00514e40(this,1,1);
  }
  uVar1 = FUN_00514e10((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar1;
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    eastl::pair_eastl::basic_string_char_eastl::allocator_const_enum_EA::COM::InterfaceId_::pair_eastl::basic_string_char_eastl::allocator_const_enum_EA::COM::InterfaceId(*(void **)((int)this + 0x18),local_4c);
  }
  FUN_00515170((void *)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x24) + 4));
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}


// [PDB] eastl::vector<SP::cMovingFormation,eastl::sp_vector_allocator>::~vector<SP::cMovingFormation,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cMovingFormation_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cMovingFormation,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cMovingFormation,eastl::sp_vector_allocator>::~vector<SP::cMovingFormation,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cMovingFormation_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cMovingFormation,eastl::sp_vector_allocator> *; void)
undefined4 * __thiscall eastl::vector_SP::cMovingFormation_eastl::sp_vector_allocator_::_vector_SP::cMovingFormation_eastl::sp_vector_allocator(void *this,uint param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::lower_bound((undefined4 *)((int)this + 8));
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::lower_bound((undefined4 *)((int)this + 0x18));
  FUN_00515000(this,param_1);
  return this;
}


// [PDB] eastl::pair<unsigned __int64 const ,SP::cNounDefinition>::pair<unsigned __int64 const ,SP::cNounDefinition> - see headers/eastl/pair_unsigned___int64_const__SP__cNounDefinition_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned __int64 const ,SP::cNounDefinition> *; const uint64 *, const SP::cNounDefinition *)
// [PDB] eastl::pair<unsigned __int64 const ,SP::cNounDefinition>::pair<unsigned __int64 const ,SP::cNounDefinition> - see headers/eastl/pair_unsigned___int64_const__SP__cNounDefinition_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned __int64 const ,SP::cNounDefinition> *; const uint64 *, const SP::cNounDefinition *)
int * __thiscall eastl::pair_unsigned_int64_const_SP::cNounDefinition_::pair_unsigned_int64_const_SP::cNounDefinition(void *this,int *param_1)

{
  *(int *)this = *param_1;
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_255_1_0_1_::append(this);
  return this;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> >,1,1>::~rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> >,1,1> - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGameNounManager__tGameDataVector__7fc0b42d.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> >,1,1>::~rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> >,1,1> - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGameNounManager__tGameDataVector__7fc0b42d.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> >,1,1> *; void)
void __fastcall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cGameNounManager::tGameDataVector_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cGameNounManager::tGameDataVector_1_1_::_rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cGameNounManager::tGameDataVector_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cGameNounManager::tGameDataVector_1_1(eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGameNounManager::tGameDataVector *> >,1,1> *param_1)

{
  *param_1 = *param_1 + 0x48;
  if (*param_1 == param_1[2]) {
    param_1[3] = param_1[3] + 4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0x120;
    *param_1 = param_1[1];
  }
  return param_1;
}


// [PDB] eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::InterfaceId>::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::InterfaceId> - see headers/eastl/pair_eastl__basic_string_char_eastl__allocator__const__enum_EA__COM__InterfaceId_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::InterfaceId> *; const eastl::basic_string<char,eastl::allocator> *, const EA::COM::InterfaceId *)
// [PDB] eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::InterfaceId>::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::InterfaceId> - see headers/eastl/pair_eastl__basic_string_char_eastl__allocator__const__enum_EA__COM__InterfaceId_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::InterfaceId> *; const eastl::basic_string<char,eastl::allocator> *, const EA::COM::InterfaceId *)
undefined4 * __thiscall eastl::pair_eastl::basic_string_char_eastl::allocator_const_enum_EA::COM::InterfaceId_::pair_eastl::basic_string_char_eastl::allocator_const_enum_EA::COM::InterfaceId(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined2 *)((int)this + 0x44) = *(undefined2 *)(param_1 + 0x11);
  *(undefined1 *)((int)this + 0x46) = *(undefined1 *)((int)param_1 + 0x46);
  *(undefined1 *)((int)this + 0x47) = *(undefined1 *)((int)param_1 + 0x47);
  return this;
}


// [PDB] SP::StreamableReadFunc<EA::AutoRefCount<SP::cPlayer> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::StreamableReadFunc<EA::AutoRefCount<SP::cPlayer> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
void __thiscall __thiscall SP::StreamableReadFunc_EA::AutoRefCount_SP::cPlayer(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_108;
  uint local_104;
  uint local_100;
  undefined4 local_d8;
  undefined4 *local_d4;
  void *local_cc;
  undefined1 local_c6;
  undefined1 local_c5;
  undefined4 *local_c4;
  undefined4 *local_c0;
  void *local_bc;
  undefined4 *local_b8;
  undefined4 *local_b4;
  void *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined4 *local_a0;
  undefined4 *local_9c;
  void *local_98;
  undefined4 local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 *local_80;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  void *local_6c;
  int local_68;
  void *local_64;
  void *local_60;
  int local_5c;
  void *local_58;
  undefined1 local_52;
  undefined1 local_51;
  void *local_50;
  int local_4c;
  void *local_48;
  undefined4 local_40;
  uint local_3c;
  void *local_38;
  int local_34;
  undefined4 *local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24 [7];
  undefined4 *local_8;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1c) < param_2) {
    local_34 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    if (local_34 == 0) {
      local_100 = 1;
    }
    else {
      local_100 = local_34 << 1;
    }
    local_3c = local_100;
    if (local_34 + param_2 < local_100) {
      local_104 = local_100;
    }
    else {
      local_104 = local_34 + param_2;
    }
    local_2c = local_104;
    if (local_104 == 0) {
      local_108 = (void *)0x0;
    }
    else {
      local_108 = (void *)FUN_0042dee0((int)this + 0xc,local_104 * 0x1c,4,0);
    }
    local_38 = local_108;
    local_cc = *(void **)this;
    local_c5 = 1;
    iVar2 = (int)param_1 - (int)local_cc;
    pvVar1 = memcpy(local_108,local_cc,(int)param_1 - (int)local_cc);
    local_d4 = (undefined4 *)((int)pvVar1 + (iVar2 / 0x1c) * 0x1c);
    local_c6 = 1;
    local_c4 = local_d4;
    local_30 = local_d4;
    FUN_005155f0(&local_d8,local_d4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_30 + param_2 * 7,param_1,iVar2 - (int)param_1);
    local_30 = (undefined4 *)((int)pvVar1 + ((iVar2 - (int)param_1) / 0x1c) * 0x1c);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_38;
    *(undefined4 **)((int)this + 4) = local_30;
    *(void **)((int)this + 8) = (void *)(local_2c * 0x1c + (int)local_38);
  }
  else if (param_2 != 0) {
    puVar3 = local_24;
    /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
    local_28 = (*(int *)((int)this + 4) - (int)param_1) / 0x1c;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_28) {
      local_6c = *(void **)((int)this + 4);
      local_68 = *(int *)((int)this + 4);
      local_64 = (void *)(*(int *)((int)this + 4) + param_2 * -0x1c);
      local_52 = 1;
      local_51 = 1;
      local_60 = local_6c;
      local_5c = local_68;
      local_58 = local_64;
      local_50 = local_64;
      local_4c = local_68;
      local_48 = local_6c;
      FUN_00515650(&local_40,local_64,local_68,local_6c);
      *(uint *)((int)this + 4) = param_2 * 0x1c + *(int *)((int)this + 4);
      local_74 = local_8 + param_2 * -7;
      local_6e = 0;
      local_6d = 0;
      local_6f = 1;
      memmove(local_8 + (((int)local_74 - (int)param_1) / 0x1c) * -7,param_1,
              (int)local_74 - (int)param_1);
      for (local_78 = param_1; local_78 != param_1 + param_2 * 7; local_78 = local_78 + 7) {
        puVar3 = local_24;
        puVar4 = local_78;
        /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
      }
    }
    else {
      local_8c = *(undefined4 **)((int)this + 4);
      local_88 = local_8c;
      local_80 = local_8c;
      FUN_005155f0(&local_84,local_8c,param_2 - local_28,local_24);
      *(uint *)((int)this + 4) = (param_2 - local_28) * 0x1c + *(int *)((int)this + 4);
      local_bc = *(void **)((int)this + 4);
      local_b8 = local_8;
      local_b4 = param_1;
      local_9c = local_8;
      local_a0 = param_1;
      local_ac = local_8;
      local_a8 = param_1;
      local_a2 = 1;
      local_a1 = 1;
      local_b0 = local_bc;
      local_98 = local_bc;
      FUN_00515650(&local_90,param_1,(int)local_8,local_bc);
      *(uint *)((int)this + 4) = local_28 * 0x1c + *(int *)((int)this + 4);
      for (local_c0 = param_1; local_c0 != local_8; local_c0 = local_c0 + 7) {
        puVar3 = local_24;
        puVar4 = local_c0;
        /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
      }
    }
  }
  return;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,255,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_255_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,255,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,255,1,0,1> > *; const char *, const char *)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,255,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_255_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,255,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,255,1,0,1> > *; const char *, const char *)
int * __fastcall eastl::basic_string_char_eastl::fixed_vector_allocator_1_255_1_0_1_::append(int *param_1)

{
  if (*param_1 == param_1[1]) {
    param_1[3] = param_1[3] + -4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0x120;
    *param_1 = param_1[2];
  }
  *param_1 = *param_1 + -0x48;
  return param_1;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> >::RangeInitialize - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_16_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> > *; const char *, const char *)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> >::RangeInitialize - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_16_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> > *; const char *, const char *)
void __fastcall eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


// [PDB] eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId> >,1,1>::DoCreateNode - see headers/eastl/rbtree_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eas_ec421ed5.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId> > * (this: eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId> >,1,1> *; const eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId> *)
// [PDB] eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId> >,1,1>::DoCreateNode - see headers/eastl/rbtree_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eas_ec421ed5.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId> > * (this: eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId> >,1,1> *; const eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId> *)
eastl::rbtree_node<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId> > * eastl::rbtree_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_enum_EA::COM::ClassId_eastl::less_eastl::basic_string_char_eastl::allocator_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_enum_EA::COM::ClassId_1_1_::DoCreateNode(eastl::rbtree<eastl::basic_string<char,eastl::allocator>,eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId>,eastl::less<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId> >,1,1> *param_1, const eastl::pair<eastl::basic_string<char,eastl::allocator> const ,enum EA::COM::ClassId> *param_2)

{
  *param_1 = 0xbf800000;
  param_1[1] = 0xbf800000;
  param_1[2] = 0;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_2 = 0x40000000;
  return 0x3f800000;
}


// [PDB] eastl::fixed_string<char,16,1>::~fixed_string<char,16,1> - see headers/eastl/fixed_string_char_16_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_string<char,16,1> *; void)
// [PDB] eastl::fixed_string<char,16,1>::~fixed_string<char,16,1> - see headers/eastl/fixed_string_char_16_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_string<char,16,1> *; void)
void __fastcall eastl::fixed_string_char_16_1_::_fixed_string_char_16_1(eastl::fixed_string<char,16,1> *param_1)

{
  *param_1 = 1;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return param_1;
}











// [PDB] SP::cSPNounManagerDebugWindow::DrawVectorMap - see headers/SP/cSPNounManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounManagerDebugWindow *; tagRECT *)
// [PDB] SP::cSPNounManagerDebugWindow::DrawVectorMap - see headers/SP/cSPNounManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounManagerDebugWindow *; tagRECT *)
void __thiscall __thiscall SP::cSPNounManagerDebugWindow::DrawVectorMap(SP::cSPNounManagerDebugWindow *this, tagRECT *param_1)

{
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] eastl::fixed_string<char,255,1>::fixed_string<char,255,1> - see headers/eastl/fixed_string_char_255_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_string<char,255,1> *; void)
// [PDB] eastl::fixed_string<char,255,1>::fixed_string<char,255,1> - see headers/eastl/fixed_string_char_255_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_string<char,255,1> *; void)
void __fastcall eastl::fixed_string_char_255_1_::fixed_string_char_255_1(eastl::fixed_string<char,255,1> *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *local_18c;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_8c [15];
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_8 = 0xff000000;
  local_1c = 0;
  iVar2 = FUN_00401080();
  local_24 = *(int **)(*(int *)(iVar2 + 0xc) + 0x10 + *(int *)(param_1 + 0x10) * 4);
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_00528e90();
    SP::cGamePersistenceManager::LoadGameSnapshot(local_24,'\0','\0','\0','\x01');
    local_24[1] = 0xf8b396;
    SP::cGamePersistenceManager::DeleteGame(local_24,2);
    local_8c[0xb] = 0;
    local_8c[0xc] = 0;
    FUN_005295b0(local_8c + 0xb,&local_10,&local_34,local_1c);
    local_8c[9] = 0x3f800000;
    local_8c[10] = 0;
    FUN_005295b0(local_8c + 9,&local_10,&local_34,local_1c);
    local_8c[7] = 0x3f800000;
    local_8c[8] = 0x3f800000;
    FUN_005295b0(local_8c + 7,&local_10,&local_34,local_1c);
    local_8c[5] = 0x3f800000;
    local_8c[6] = 0x3f800000;
    FUN_005295b0(local_8c + 5,&local_10,&local_34,local_1c);
    local_8c[3] = 0;
    local_8c[4] = 0x3f800000;
    FUN_005295b0(local_8c + 3,&local_10,&local_34,local_1c);
    local_8c[1] = 0;
    local_8c[2] = 0;
    FUN_005295b0(local_8c + 1,&local_10,&local_34,local_1c);
    SP::cGamePersistenceManager::InitGonzagoSubsystem_::_3_::cCOMFactory_SP_SimulatorcSavedGameHeader0::CreateInstance();
    iVar2 = FUN_00401080();
    local_40 = *(int *)(iVar2 + 0x10);
    iVar2 = FUN_00401080();
    local_3c = *(int *)(iVar2 + 0x20);
    local_44 = *(undefined4 *)(*(int *)(local_3c + 8) + 0x98);
    local_38 = (*(int *)(*(int *)(local_3c + 8) + 0x9c) - *(int *)(*(int *)(local_3c + 8) + 0x98)) /
               0x8c;
    local_4c = 0;
    local_48 = (uint)(*(int *)(local_40 + 0x5c) - *(int *)(local_40 + 0x58) >> 2) / 3;
    while (local_48 != 0) {
      local_50 = SP::cGamePersistenceManager::DeleteGame(local_24,local_48);
      local_8c[0xe] = local_50 * 3 + local_4c;
      for (; local_4c < (uint)local_8c[0xe]; local_4c = local_4c + 1) {
        FUN_005295b0((undefined4 *)
                     (*(int *)(local_40 + 0x30) +
                     *(int *)(*(int *)(local_40 + 0x80) + local_4c * 4) * 8),
                     (undefined4 *)
                     (*(int *)(local_40 + 0x30) +
                     *(int *)(*(int *)(local_40 + 0x80) + local_4c * 4) * 8),&local_34,local_8);
      }
      local_48 = local_48 - local_50;
      SP::cGamePersistenceManager::InitGonzagoSubsystem_::_3_::cCOMFactory_SP_SimulatorcSavedGameHeader0::CreateInstance();
    }
    SP::cGamePersistenceManager::LoadGameSnapshot(local_24,'\x01','\x01','\x01','\x01');
    uVar3 = SP::_anonymous_namespace_::sUpdatePlanetCivTribeData(local_24);
    *(undefined4 *)(param_1 + 0x18) = 1;
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
    cVar1 = (**(code **)(*piVar4 + 0x44))();
    local_20 = (-(uint)(cVar1 != '\0') & 6) + 2;
    local_8c[0] = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18)) + 1;
    if (local_8c[0] < local_20) {
      local_18c = local_8c;
    }
    else {
      local_18c = &local_20;
    }
    local_18 = *local_18c;
    local_14 = local_24;
    iVar2 = FUN_00401080();
    local_28 = *(int **)(*(int *)(iVar2 + 0xc) + 0x18);
    for (local_8c[0xd] = 0; local_8c[0xd] < local_18; local_8c[0xd] = local_8c[0xd] + 1) {
      FUN_00528e90();
      local_28[1] = -0x5d0c20c;
      local_9c = 1.0 / (float)(uint)local_24[0x16];
      local_98 = 1.0 / (float)(uint)local_24[0x17];
      local_94 = 0;
      local_90 = 0;
      if (local_28[0x11] < 1) {
        local_28[0x11] = 1;
      }
      local_28[3] = (int)local_9c;
      local_28[4] = (int)local_98;
      local_28[5] = 0;
      local_28[6] = 0;
      iVar2 = local_24[0x18];
      if ((iVar2 != 0) && (local_28[0x12] < 1)) {
        local_28[0x12] = 1;
      }
      local_28[0xf] = iVar2;
      local_a4 = 0x3f800000;
      local_a0 = 0x3f800000;
      local_ac = 0;
      local_a8 = 0;
      FUN_005296b0(local_28,&local_ac,&local_a4,0xffffffff);
      SP::_anonymous_namespace_::sUpdatePlanetCivTribeData(local_28);
      FUN_00518b00(local_28,local_24);
    }
    if (local_24 != local_14) {
      FUN_00528e90();
      local_28[1] = -0x5fb97aa0;
      iVar2 = local_24[0x18];
      if ((iVar2 != 0) && (local_28[0x12] < 1)) {
        local_28[0x12] = 1;
      }
      local_28[0xf] = iVar2;
      local_b4 = 0x3f800000;
      local_b0 = 0x3f800000;
      local_bc = 0;
      local_b8 = 0;
      FUN_005296b0(local_28,&local_bc,&local_b4,0xffffffff);
      SP::_anonymous_namespace_::sUpdatePlanetCivTribeData(local_28);
      FUN_00518b00(local_28,local_24);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + local_18;
    uVar3 = (uint)(*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x18));
  }
  return uVar3;
}


// [PDB] SP::checkMapsPostLoad
// [PDB] authentic signature: near_c bool8 (eastl::map<unsigned int,int,eastl::less<unsigned int>,eastl::allocator> *, eastl::map<unsigned int,int,eastl::less<unsigned int>,eastl::allocator> *)
// [PDB] SP::checkMapsPostLoad
// [PDB] authentic signature: near_c bool8 (eastl::map<unsigned int,int,eastl::less<unsigned int>,eastl::allocator> *, eastl::map<unsigned int,int,eastl::less<unsigned int>,eastl::allocator> *)
undefined4 __fastcall __thiscall SP::checkMapsPostLoad(int param_1)

{
  int iVar1;
  uint uVar2;
  int *in_stack_ffffff70;
  int *in_stack_ffffff74;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_00401080();
  local_10 = *(int *)(iVar1 + 0xc);
  local_18 = *(int **)(local_10 + 0x10);
  iVar1 = FUN_00401080();
  local_c = *(int *)(iVar1 + 0x20);
  local_14 = *(int *)(*(int *)(local_c + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(local_c + 8) + 0x9c) - *(int *)(*(int *)(local_c + 8) + 0x98)) / 0x8c
  ;
  FUN_00528e90();
  local_1c = 0;
  while ((*(int *)(param_1 + 0x10) < local_8 && (local_1c < 10))) {
    if ((*(ushort *)(local_14 + 8 + *(int *)(param_1 + 0x10) * 0x8c) & 1) == 0) {
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      uVar2 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(*(int **)(*(int *)(local_c + 0xc) + *(int *)(param_1 + 0x10) * 4),
                           0x2424657,&local_28,in_stack_ffffff70,in_stack_ffffff74);
      if ((uVar2 & 0xff) != 0) {
        in_stack_ffffff74 = (int *)FUN_0067dd60();
        local_2c = (int *)(**(code **)(*in_stack_ffffff74 + 0x1c))(local_28,local_24,local_20,6);
        if (local_2c != (int *)0x0) {
          local_30 = (undefined4 *)(*(int *)(param_1 + 0x10) * 0x10 + *(int *)(local_c + 0x90));
          local_38 = *local_30;
          local_34 = local_30[1];
          local_40 = local_30[2];
          local_3c = local_30[3];
          SP::cGamePersistenceManager::LoadGameSnapshot(local_18,'\0','\0','\0','\x01');
          local_18[1] = -0x56e49aaf;
          if (local_18[0x11] < 1) {
            local_18[0x11] = 1;
          }
          local_18[3] = 0x3f800000;
          local_18[4] = 0x3f800000;
          local_18[5] = 0x3f800000;
          local_18[6] = 0x3f800000;
          if ((*(byte *)(local_2c + 1) & 1) == 0) {
            in_stack_ffffff70 = (int *)FUN_0067dd60();
            (**(code **)(*in_stack_ffffff70 + 0x34))(local_2c);
          }
          iVar1 = *local_2c;
          if ((iVar1 != 0) && (local_18[0x12] < 1)) {
            local_18[0x12] = 1;
          }
          local_18[0xf] = iVar1;
          local_18[0x10] = 0;
          FUN_005296b0(local_18,&local_38,&local_40,0xffffffff);
          local_1c = local_1c + 1;
        }
      }
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  SP::_anonymous_namespace_::sUpdatePlanetCivTribeData(local_18);
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),local_8 <= *(int *)(param_1 + 0x10));
}


// [PDB] SP::ShowNounBreakpointWindow
// [PDB] authentic signature: near_c void (SP::cGameData *)
// [PDB] SP::ShowNounBreakpointWindow
// [PDB] authentic signature: near_c void (SP::cGameData *)
void __fastcall __thiscall SP::ShowNounBreakpointWindow(SP::cGameData *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x330) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x330) + 0xc) = 1;
    piVar2 = (int *)(param_1 + 0x330);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  FUN_004259e0((undefined4 *)(param_1 + 8),*(int **)(param_1 + 8),*(int **)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
  return;
}


// [PDB] SP::cGameNounManager::~cGameNounManager - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
// [PDB] SP::cGameNounManager::~cGameNounManager - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
void __fastcall __thiscall SP::cGameNounManager::_cGameNounManager(SP::cGameNounManager *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0xc);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}







// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
void __thiscall __thiscall SP::cGameNounManager::PostLoad(SP::cGameNounManager *this, SP::cSavedGameHeader *param_1)

{
  SP::cGameNounManager::PostLoad(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
void __thiscall __thiscall SP::cGameNounManager::PostLoad(SP::cGameNounManager *this, SP::cSavedGameHeader *param_1)

{
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}













// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
void __thiscall __thiscall SP::cGameNounManager::PostLoad(SP::cGameNounManager *this, SP::cSavedGameHeader *param_1)

{
  int *piVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    piVar1 = *(int **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_1, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
  }
  else {
    FUN_0051d300(this,*(int **)((int)this + 4),param_1);
  }
  return;
}













// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> >::set_capacity - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_16_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> > *; unsigned int)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> >::set_capacity - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_16_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,16,1,0,1> > *; unsigned int)
undefined4 * __fastcall eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::set_capacity(undefined4 *param_1)

{
  *param_1 = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f1c74;
  param_1[1] = &PTR_LAB_013f1c70;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00409c00(param_1 + 9);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_00429360(param_1 + 0x12);
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  FUN_00429360(param_1 + 0x23);
  FUN_0041cfe0(param_1 + 0x25);
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  return param_1;
}


// [PDB] SP::cCulturalConvertCityOrder::cCulturalConvertCityOrder - see headers/SP/cCulturalConvertCityOrder.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalConvertCityOrder *; void)
// [PDB] SP::cCulturalConvertCityOrder::cCulturalConvertCityOrder - see headers/SP/cCulturalConvertCityOrder.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalConvertCityOrder *; void)
void __fastcall __thiscall SP::cCulturalConvertCityOrder::cCulturalConvertCityOrder(SP::cCulturalConvertCityOrder *param_1)

{
  eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(param_1 + 4));
  return;
}













// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
void __fastcall __thiscall SP::cSPNounBrowserWindow::UpdateList(SP::cSPNounBrowserWindow *param_1)

{
  undefined1 local_14;
  
  if ((((*(char *)(param_1 + 0x62) == '\0') &&
       ((uint)(*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94) >> 3) <=
        *(uint *)(param_1 + 0xec))) && (*(int *)(param_1 + 0xf0) == 0)) &&
     ((*(char *)(param_1 + 0x61) == '\0' && (*(char *)(param_1 + 0x60) == '\0')))) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  return local_14;
}






















// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
void __fastcall __thiscall SP::cSPNounBrowserWindow::UpdateList(SP::cSPNounBrowserWindow *param_1)

{
  void *this;
  undefined4 *local_10;
  
  this = (void *)SP::cMeshSimplifier::Simplify(0x1d0,"Skinner",0);
  if (this == (void *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    local_10 = FUN_00507c70(this,param_1);
  }
  return local_10;
}




// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
void __thiscall SP::cSPNounBrowserWindow::UpdateList(SP::cSPNounBrowserWindow *param_1)

{
  float10 fVar1;
  float *local_2c;
  float local_14;
  int local_10;
  int local_c;
  float local_8;
  
  local_8 = 1e-08;
  local_10 = DAT_015de474 - DAT_015de470 >> 6;
  local_c = param_1;
  while (local_c = local_c + 1, local_c < local_10) {
    if (*(char *)(DAT_015de470 + local_c * 0x40) == param_1) {
      fVar1 = SP::cSPNounBrowserWindow::UpdateList(local_c);
      local_14 = (float)fVar1;
      if (local_14 <= local_8) {
        local_2c = &local_8;
      }
      else {
        local_2c = &local_14;
      }
      local_8 = *local_2c;
    }
  }
  return (float10)local_8 + (float10)ABS(*(float *)(param_1 * 0x40 + DAT_015de470 + 0x34));
}




// [PDB] eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,255,2,0,1> >::set_capacity - see headers/eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_255_2_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,255,2,0,1> > *; unsigned int)
// [PDB] eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,255,2,0,1> >::set_capacity - see headers/eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_255_2_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,255,2,0,1> > *; unsigned int)
void __thiscall eastl::basic_string_wchar_t_eastl::fixed_vector_allocator_2_255_2_0_1_::set_capacity(eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,255,2,0,1> > *this, unsigned int param_1)

{
  uint in_stack_00000014;
  uint local_10;
  float local_c;
  int local_8;
  
  local_10 = 0xffffffff;
  SP::cGameInputManager::cGameInputManager(*(void **)((int)this + 0x10),(float *)&stack0x00000008,(float *)0x0,&local_10,
               &local_c,(float *)0x0,(float *)0x0);
  if (local_10 != 0xffffffff) {
    FUN_005240e0(this,param_1,local_10,(int)local_c,local_8,in_stack_00000014);
  }
  return;
}











// [PDB] SP::cGameNounManager::RemoveAllPlanetaryContextNouns - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
// [PDB] SP::cGameNounManager::RemoveAllPlanetaryContextNouns - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
void __fastcall __thiscall SP::cGameNounManager::RemoveAllPlanetaryContextNouns(SP::cGameNounManager *param_1)

{
  bool bVar1;
  undefined1 local_14;
  
  bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(param_1 + 0x3c));
  if (bVar1) {
    if (*(int *)(param_1 + 0xc) != 0) {
      bVar1 = FUN_00425430(*(int *)(*(int *)(param_1 + 0xc) + 8) + 0x28);
      if (!bVar1) goto LAB_00525a91;
    }
    local_14 = 0;
  }
  else {
LAB_00525a91:
    local_14 = 1;
  }
  return local_14;
}




// [PDB] SP::cGameNounManager::PreLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
// [PDB] SP::cGameNounManager::PreLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
void __thiscall SP::cGameNounManager::PreLoad(SP::cGameNounManager * pThis)

{
  FUN_00525b40();
  return;
}










// [PDB] SP::cGameNounManager::OnQuitGame - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
// [PDB] SP::cGameNounManager::OnQuitGame - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
void __fastcall __thiscall SP::cGameNounManager::OnQuitGame(SP::cGameNounManager *param_1)

{
  int iVar1;
  undefined4 local_40 [11];
  undefined4 local_14;
  undefined4 local_c;
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    iVar1 = *(int *)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x38;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 0x34) = 0;
    }
  }
  else {
    local_14 = 0;
    local_c = 0;
    FUN_005267c0(param_1,*(undefined4 **)((int)param_1 + 4),local_40);
    EA::UTFWin::IModalWindowCallback::_IModalWindowCallback((int)local_40);
  }
  return;
}




