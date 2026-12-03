// [PDB] EA::AutoRefCount<SP::cCivilization>::~AutoRefCount<SP::cCivilization> - see headers/EA/AutoRefCount_SP__cCivilization_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cCivilization> *; void)
// [PDB] EA::AutoRefCount<SP::cCivilization>::~AutoRefCount<SP::cCivilization> - see headers/EA/AutoRefCount_SP__cCivilization_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cCivilization> *; void)
void __cdecl EA::AutoRefCount_SP::cCivilization_::_AutoRefCount_SP::cCivilization(EA::AutoRefCount<SP::cCivilization> *param_1)

{
  int iVar1;
  int iVar2;
  uint local_c;
  
  local_c = 0;
  iVar1 = SP::CommWindowDebugDraw((int)param_1);
  while( true ) {
    if (iVar1 <= (int)local_c) {
      return 0;
    }
    iVar2 = SP::CommWindowDebugDraw(param_1,local_c);
    if (((iVar2 != 0) && ((*(uint *)(iVar2 + 0xdc8) & 0x80) != 0)) && (*(int *)(iVar2 + 0x33c) == 0)
       ) break;
    local_c = local_c + 1;
  }
  return iVar2;
}


// [PDB] eastl::generic_iterator<EA::AutoRefCount<SP::cCivilization> *,void>::operator* - see headers/eastl/generic_iterator_EA__AutoRefCount_SP__cCivilization____void_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cCivilization> * (this: const eastl::generic_iterator<EA::AutoRefCount<SP::cCivilization> *,void> *; void)
// [PDB] eastl::generic_iterator<EA::AutoRefCount<SP::cCivilization> *,void>::operator* - see headers/eastl/generic_iterator_EA__AutoRefCount_SP__cCivilization____void_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cCivilization> * (this: const eastl::generic_iterator<EA::AutoRefCount<SP::cCivilization> *,void> *; void)
void __cdecl eastl::generic_iterator_EA::AutoRefCount_SP::cCivilization_void_::operator(void *param_1,float param_2)

{
  FUN_0049e6a0(param_1,*(float *)((int)param_1 + 0x1d8) + param_2,'\x01','\x01');
  return;
}


// [PDB] SP::cGameTimeManager::IsSimulationElementPaused - see headers/SP/cGameTimeManager.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cGameTimeManager *; void)
// [PDB] SP::cGameTimeManager::IsSimulationElementPaused - see headers/SP/cGameTimeManager.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cGameTimeManager *; void)
bool8 __cdecl __thiscall SP::cGameTimeManager::IsSimulationElementPaused(const SP::cGameTimeManager *param_1)

{
  FUN_004a5c00(*(float *)(param_1 + 0x1d8));
  return;
}







// [PDB] eastl::ListBase<SP::cCityIntroAnimInfo,eastl::allocator>::ListBase<SP::cCityIntroAnimInfo,eastl::allocator> - see headers/eastl/ListBase_SP__cCityIntroAnimInfo_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<SP::cCityIntroAnimInfo,eastl::allocator> *; const eastl::allocator *)
// [PDB] eastl::ListBase<SP::cCityIntroAnimInfo,eastl::allocator>::ListBase<SP::cCityIntroAnimInfo,eastl::allocator> - see headers/eastl/ListBase_SP__cCityIntroAnimInfo_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<SP::cCityIntroAnimInfo,eastl::allocator> *; const eastl::allocator *)
int __cdecl eastl::ListBase_SP::cCityIntroAnimInfo_eastl::allocator_::ListBase_SP::cCityIntroAnimInfo_eastl::allocator(int param_1)

{
  int iVar1;
  
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x33c) != 0)) && (*(int *)(param_1 + 0x3e0) == 0)) &&
     (((iVar1 = FUN_0044f220(param_1), iVar1 != 0 &&
       (*(int *)(*(int *)(param_1 + 0x33c) + 0x3e0) == 0)) &&
      (iVar1 = FUN_0044f220(*(int *)(param_1 + 0x33c)), iVar1 != 0)))) {
    param_1 = eastl::ListBase_SP::cCityIntroAnimInfo_eastl::allocator_::ListBase_SP::cCityIntroAnimInfo_eastl::allocator(*(int *)(param_1 + 0x33c));
  }
  return param_1;
}


// [PDB] eastl::VectorBase<SP::tCityAppearanceInfo,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::tCityAppearanceInfo * (this: eastl::VectorBase<SP::tCityAppearanceInfo,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<SP::tCityAppearanceInfo,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::tCityAppearanceInfo * (this: eastl::VectorBase<SP::tCityAppearanceInfo,eastl::sp_vector_allocator> *; unsigned int)
SP::tCityAppearanceInfo * __cdecl eastl::VectorBase_SP::tCityAppearanceInfo_eastl::sp_vector_allocator_::DoAllocate(eastl::VectorBase<SP::tCityAppearanceInfo,eastl::sp_vector_allocator> *param_1, unsigned int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004a5e10(param_1);
  FUN_004a63c0(iVar1,param_2);
  return;
}


// [PDB] eastl::ListNode<SP::cCityIntroAnimInfo>::`scalar deleting destructor' - see headers/eastl/ListNode_SP__cCityIntroAnimInfo_.h
// [PDB] authentic signature: thiscall void * (this: eastl::ListNode<SP::cCityIntroAnimInfo> *; unsigned int)
// [PDB] eastl::ListNode<SP::cCityIntroAnimInfo>::`scalar deleting destructor' - see headers/eastl/ListNode_SP__cCityIntroAnimInfo_.h
// [PDB] authentic signature: thiscall void * (this: eastl::ListNode<SP::cCityIntroAnimInfo> *; unsigned int)
void __cdecl eastl::ListNode_SP::cCityIntroAnimInfo_::_scalar_deleting_destructor(int param_1)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float10 fVar5;
  float in_stack_fffffcd8;
  undefined4 uVar6;
  float *pfVar7;
  float fVar8;
  undefined4 uVar9;
  int *local_268;
  int *local_23c;
  float local_188 [3];
  float local_17c [3];
  float local_170 [3];
  float local_164 [3];
  float local_158;
  float local_154;
  float local_150;
  int *local_14c;
  int *local_148;
  int local_144;
  int *local_138 [2];
  float local_130;
  float local_12c;
  float local_128;
  int local_124;
  float fStack_11c;
  float fStack_114;
  float fStack_10c;
  undefined4 local_104;
  float local_fc [3];
  float local_f0 [3];
  int local_e4;
  float local_e0;
  void *local_dc;
  undefined4 local_d4;
  char local_c5;
  void *local_c4;
  int local_c0;
  float local_bc [3];
  float local_b0 [3];
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int *local_64;
  uint local_60;
  void *local_5c;
  uint local_58;
  int local_54;
  float local_50;
  char local_49;
  int *local_48;
  int *local_44;
  int *local_34;
  int *local_30;
  undefined1 local_1d;
  float local_1c [3];
  undefined1 local_d;
  int local_c;
  void *local_8;
  
  local_8 = *(void **)(param_1 + 0x28);
  if (local_8 != (void *)0x0) {
    *(int *)((int)local_8 + 8) = *(int *)((int)local_8 + 8) + 1;
    local_d = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)local_8);
    FUN_004adc20(local_8,0);
    local_c = SP::CommWindowDebugDraw((int)local_8);
    local_1d = 0;
    for (local_58 = 0; (int)local_58 < local_c; local_58 = local_58 + 1) {
      local_5c = (void *)SP::CommWindowDebugDraw(local_8,local_58);
      cVar1 = FUN_0044c030((int)local_5c);
      if (cVar1 == '\0') {
        FUN_00435a10(local_5c,1,'\x01');
      }
      if ((((((*(uint *)((int)local_5c + 0xdc8) & 0x800) != 0) &&
            ((*(uint *)((int)local_5c + 0xdc8) & 2) == 0)) && (*(int *)((int)local_5c + 0x3f0) != 0)
           ) && ((iVar2 = FUN_0044f220((int)local_5c), (float10)iVar2 == (float10)0 &&
                 (*(int *)((int)local_5c + 0x3e0) != 0)))) &&
         (FUN_00435a10(*(void **)((int)local_5c + 0x3e0),1,'\x01'),
         *(int *)((int)local_5c + 0x3e0) == param_1)) {
        local_1d = 1;
      }
    }
    local_49 = '\0';
    local_54 = 0;
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_48);
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_34);
    local_c = SP::CommWindowDebugDraw((int)local_8);
    for (local_60 = 0; (int)local_60 < local_c; local_60 = local_60 + 1) {
      local_64 = (int *)SP::CommWindowDebugDraw(local_8,local_60);
      if ((local_64[0x372] & 2U) != 0) {
        local_138[0] = local_64;
        if (local_64 != (int *)0x0) {
          (**(code **)(*local_64 + 4))();
        }
        SP::DrawBehaviorInfo(&local_34,(int *)local_138);
        if (local_138[0] != (int *)0x0) {
          (**(code **)(*local_138[0] + 8))();
        }
        iVar2 = FUN_0044f220((int)local_64);
        if ((((float)iVar2 == 0.0) && (local_64[0xf8] != 0)) &&
           ((*(uint *)(local_64[0xf8] + 0xdc8) & 2) == 0)) {
          SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_9c);
          eastl::basic_string_char_eastl::allocator_::operator(&local_9c);
          SP::DrawBehaviorInfo(&local_9c,local_64 + 0xd0);
          local_a0 = local_98 - local_9c >> 2;
          for (local_a4 = 0; local_a4 < local_a0; local_a4 = local_a4 + 1) {
            FUN_00438700((void *)local_64[0xf8],*(int **)(local_9c + local_a4 * 4));
            if ((*(uint *)(local_64[0xf8] + 0xdc8) & 0x400) == 0) {
              FUN_00438120(*(void **)(local_9c + local_a4 * 4),local_b0,'\x01');
              uVar9 = 1;
              pfVar3 = local_bc;
              fVar8 = 6.837726e-39;
              FUN_004381e0(*(void **)(local_9c + local_a4 * 4),pfVar3,'\x01');
              pfVar7 = local_bc;
              uVar6 = 0x4a74e7;
              FUN_004098a0(&stack0xfffffce4,pfVar7);
              FUN_004098a0(&stack0xfffffcd8,local_b0);
              FUN_00437b00(*(void **)(local_9c + local_a4 * 4),in_stack_fffffcd8,uVar6,pfVar7,fVar8,
                           pfVar3,uVar9);
            }
          }
          SP::DrawBehaviorInfo(&local_9c);
        }
      }
    }
    local_c = (int)local_30 - (int)local_34 >> 2;
    FUN_004adc20(local_8,0);
    FUN_004098a0(local_1c,&DAT_015d64d8);
    local_50 = 0.0;
    for (local_c0 = 0; local_c0 < local_c; local_c0 = local_c0 + 1) {
      local_c4 = (void *)local_34[local_c0];
      local_c5 = '\x01';
      if ((*(uint *)((int)local_c4 + 0xdc8) & 0x100000) == 0) {
        for (local_23c = local_48; (local_23c != local_44 && ((void *)*local_23c != local_c4));
            local_23c = local_23c + 1) {
        }
        if ((local_23c != local_44) ||
           ((*(int *)((int)local_c4 + 0x3e0) != 0 &&
            ((*(uint *)(*(int *)((int)local_c4 + 0x3e0) + 0xdc8) & 2) == 0)))) goto LAB_004a773b;
      }
      else {
LAB_004a773b:
        local_c5 = '\0';
      }
      if (local_c5 != '\0') {
        local_e4 = 0;
        cVar1 = FUN_00435c80((int)local_c4);
        if (cVar1 == '\0') {
          local_e4 = *(int *)((int)local_c4 + 0x5e4);
        }
        else if (*(int *)((int)local_c4 + 0x3e4) == 0) {
          local_e4 = *(int *)((int)local_c4 + 0x5e4);
        }
        else {
          local_144 = *(int *)((int)local_c4 + 0x3e4);
          for (local_268 = local_34; (local_268 != local_30 && (*local_268 != local_144));
              local_268 = local_268 + 1) {
          }
          if (local_268 != local_30) {
            local_148 = *(int **)((int)local_c4 + 0x3e4);
            if (local_148 != (int *)0x0) {
              (**(code **)(*local_148 + 4))();
            }
            SP::DrawBehaviorInfo(&local_48,(int *)&local_148);
            if (local_148 != (int *)0x0) {
              (**(code **)(*local_148 + 8))();
            }
            local_e4 = *(int *)((int)local_c4 + 0x5e4);
          }
        }
        local_54 = local_54 + local_e4;
        local_49 = '\x01';
        if (*(int *)((int)local_c4 + 0x3e0) != 0) {
          local_14c = *(int **)((int)local_c4 + 0x3e0);
          if (local_14c != (int *)0x0) {
            (**(code **)(*local_14c + 4))();
          }
          SP::DrawBehaviorInfo(&local_48,(int *)&local_14c);
          if (local_14c != (int *)0x0) {
            (**(code **)(*local_14c + 8))();
          }
        }
        FUN_0044ae00(local_c4,local_fc,0,'\0','\0');
        pfVar3 = FUN_0041db10(local_164,local_f0,local_fc);
        local_158 = *pfVar3;
        local_154 = pfVar3[1];
        local_150 = pfVar3[2];
        fVar5 = FUN_0040ae50();
        local_e0 = (float)fVar5;
        pfVar3 = FUN_00409b90(local_fc,local_170);
        pfVar3 = FUN_0041de40(local_17c,&local_e0,pfVar3);
        FUN_0041ddb0(local_1c,pfVar3);
        local_50 = local_50 + local_e0;
      }
      local_d4 = 0x7f18f481;
      local_dc = local_c4;
      piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar4 + 0x14))();
      iVar2 = FUN_00401050();
      EA::Allocator::FixedAllocatorBase::Malloc(iVar2);
      FUN_004acab0(local_8,local_c4,'\0');
    }
    if (local_49 != '\0') {
      pfVar3 = SP::cInteractionAgent::GetTransitionDebugString(local_188,local_1c,&local_50);
      local_130 = *pfVar3;
      local_12c = pfVar3[1];
      local_128 = pfVar3[2];
      local_104 = 0;
      local_124 = local_54;
      fStack_11c = local_130;
      fStack_114 = local_12c;
      fStack_10c = local_128;
      piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar4 + 0x14))();
    }
    FUN_004adc20(local_8,local_d);
    SP::DrawBehaviorInfo((int *)&local_34);
    SP::DrawBehaviorInfo((int *)&local_48);
  }
  if (local_8 != (void *)0x0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)((int)local_8 + 4));
  }
  return;
}


// [PDB] SP::cCitySimulator::TurretCheck - see headers/SP/cCitySimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCitySimulator *; SP::cCity *)
// [PDB] SP::cCitySimulator::TurretCheck - see headers/SP/cCitySimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCitySimulator *; SP::cCity *)
void __cdecl __thiscall SP::cCitySimulator::TurretCheck(SP::cCitySimulator *param_1, SP::cCity *param_2)

{
  undefined1 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00438f20(param_1,&local_10,-1,0);
  FUN_00438f20(param_2,&local_1c,-1,0);
  if (((local_10 == local_1c) && (local_c == local_18)) && (local_8 == local_14)) {
    local_20 = 1;
  }
  else {
    local_20 = 0;
  }
  return local_20;
}




// [PDB] SP::cCitySimulator::TurretCheck - see headers/SP/cCitySimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCitySimulator *; SP::cCity *)
// [PDB] SP::cCitySimulator::TurretCheck - see headers/SP/cCitySimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCitySimulator *; SP::cCity *)
void __cdecl __thiscall SP::cCitySimulator::TurretCheck(SP::cCitySimulator *param_1, SP::cCity *param_2)

{
  char cVar1;
  int *local_38;
  undefined4 local_1c;
  int local_18;
  void *local_14;
  uint local_10;
  int local_c;
  void *local_8;
  
  if ((param_1 != (void *)0x0) &&
     (local_8 = *(void **)((int)param_1 + 0x28), local_8 != (void *)0x0)) {
    local_10 = 0;
    local_c = SP::CommWindowDebugDraw((int)local_8);
    for (; (int)local_10 < local_c; local_10 = local_10 + 1) {
      local_14 = (void *)SP::CommWindowDebugDraw(local_8,local_10);
      if (((local_14 != (void *)0x0) && (local_14 != param_1)) &&
         (cVar1 = SP::cCitySimulator::TurretCheck(local_14,param_1), cVar1 != '\0')) {
        FUN_00454860(param_2,&local_14);
        cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)local_8);
        if ((cVar1 != '\0') && (*(int *)((int)local_14 + 0x3e0) != 0)) {
          local_18 = *(int *)((int)local_14 + 0x3e0);
          for (local_38 = (int *)*param_2;
              (local_38 != (int *)param_2[1] && (*local_38 != local_18)); local_38 = local_38 + 1) {
          }
          if (local_38 == (int *)param_2[1]) {
            local_1c = *(undefined4 *)((int)local_14 + 0x3e0);
            FUN_00454860(param_2,&local_1c);
          }
        }
      }
    }
  }
  return;
}




// [PDB] eastl::list<SP::cCityIntroAnimInfo,eastl::allocator>::list<SP::cCityIntroAnimInfo,eastl::allocator> - see headers/eastl/list_SP__cCityIntroAnimInfo_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cCityIntroAnimInfo,eastl::allocator> *; const eastl::allocator *)
// [PDB] eastl::list<SP::cCityIntroAnimInfo,eastl::allocator>::list<SP::cCityIntroAnimInfo,eastl::allocator> - see headers/eastl/list_SP__cCityIntroAnimInfo_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cCityIntroAnimInfo,eastl::allocator> *; const eastl::allocator *)
void __cdecl eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(void *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int local_6c;
  int local_64;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 local_50 [11];
  char local_45;
  int *local_44;
  char local_3d;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int *local_2c;
  int *local_28;
  bool local_15;
  int local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  if (((*(int *)((int)param_1 + 0x28) != 0) &&
      (cVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)param_1 + 0x28)), cVar2 != '\0')) &&
     ((*(uint *)((int)param_1 + 0xdcc) & 0x2000000) == 0)) {
    local_10 = FUN_0044f240(param_1);
    local_8 = *(undefined4 *)((int)param_1 + 0x33c);
    if ((*(uint *)((int)param_1 + 0xdcc) & 8) == 0) {
      cVar2 = FUN_004a7e60((uint)param_1);
      if (cVar2 == '\0') {
        if ((*(int *)((int)param_1 + 0x3e0) != 0) &&
           (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 != '\0')) {
          FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
        }
        SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_2c);
        SP::cCinematicManager::CheckEffects((int)param_1,&local_2c,'\x01');
        local_30 = (int)local_28 - (int)local_2c >> 2;
        for (local_34 = 0; local_34 < local_30; local_34 = local_34 + 1) {
          cVar2 = FUN_0044c030((int)param_1);
          if (cVar2 == '\0') {
            FUN_0044ba20((void *)local_2c[local_34],'\0','\0');
          }
          else {
            spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator((void *)local_2c[local_34],'\0','\0');
          }
        }
        SP::DrawBehaviorInfo(&local_2c,local_2c,local_28);
        SP::cCinematicManager::CheckEffects(*(int *)((int)param_1 + 0x3e0),&local_2c,'\x01');
        local_38 = (int)local_28 - (int)local_2c >> 2;
        for (local_3c = 0; local_3c < local_38; local_3c = local_3c + 1) {
          cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0));
          if (cVar2 == '\0') {
            FUN_0044ba20((void *)local_2c[local_3c],'\0','\0');
          }
          else {
            spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator((void *)local_2c[local_3c],'\0','\0');
          }
        }
        SP::DrawBehaviorInfo((int *)&local_2c);
      }
      else if (local_10 == 0) {
        if (*(int *)((int)param_1 + 0x3e0) != 0) {
          local_3d = (*(uint *)((int)param_1 + 0xdc8) & 0x800) != 0;
          local_45 = '\0';
          local_44 = *(int **)((int)param_1 + 0xc);
          FUN_00407190(local_44,0x7bd0ca3e,&local_45);
          if ((local_45 == '\0') && ((local_3d == '\0' || (param_3 == '\0')))) {
            cVar2 = FUN_0044c030((int)param_1);
            if (cVar2 != '\0') {
              FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
              local_5c = 0;
              local_58 = 0;
              local_54 = 0;
              FUN_00429360(local_50);
              SP::cCinematicManager::CheckEffects(*(int *)((int)param_1 + 0x3e0),&local_5c,'\x01');
              iVar3 = local_58 - local_5c;
              for (local_64 = 0; local_64 < iVar3 >> 2; local_64 = local_64 + 1) {
                if ((*(int *)(local_5c + local_64 * 4) != 0) &&
                   (cVar2 = FUN_0044c030(*(int *)(local_5c + local_64 * 4)), cVar2 == '\0')) {
                  spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(*(void **)(local_5c + local_64 * 4),'\0','\0');
                }
              }
              SP::DrawBehaviorInfo(&local_5c);
            }
          }
          else {
            cVar2 = FUN_0044c030((int)param_1);
            if ((cVar2 != '\0') &&
               ((cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 == '\0' &&
                ((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) == 0)))) {
              spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(*(void **)((int)param_1 + 0x3e0),'\0','\0');
            }
          }
        }
      }
      else if (*(int *)((int)param_1 + 0x3e0) != 0) {
        cVar2 = FUN_0044c030((int)param_1);
        if (cVar2 == '\0') {
          cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0));
          if (cVar2 != '\0') {
            spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(param_1,'\0','\0');
          }
        }
        else {
          cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0));
          if ((cVar2 == '\0') && ((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) == 0)) {
            spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(*(void **)((int)param_1 + 0x3e0),'\0','\0');
          }
          else if (((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) != 0) &&
                  (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 != '\0')) {
            FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
          }
        }
      }
    }
    else {
      local_14 = FUN_0044c050((int)param_1);
      local_15 = local_14 != 0 || local_10 == 0;
      if (local_14 != 0 || local_10 == 0) {
        if ((*(int *)((int)param_1 + 0x3e0) != 0) &&
           (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 != '\0')) {
          FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
        }
      }
      else if (((*(int *)((int)param_1 + 0x3e0) != 0) &&
               (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 == '\0')) &&
              ((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) == 0)) {
        spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(*(void **)((int)param_1 + 0x3e0),'\0','\0');
      }
    }
    local_c = (int *)((int)param_1 + 0x340);
    local_6c = 0;
    iVar3 = *(int *)((int)param_1 + 0x344);
    iVar1 = *local_c;
    for (; local_6c < iVar3 - iVar1 >> 2; local_6c = local_6c + 1) {
      eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(*(void **)(*local_c + local_6c * 4),0,param_3);
    }
  }
  return;
}








