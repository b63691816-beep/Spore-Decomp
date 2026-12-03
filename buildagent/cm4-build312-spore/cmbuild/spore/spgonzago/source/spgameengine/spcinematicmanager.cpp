// [PDB] EA::Swarm::cTransform::SetTranslation - see headers/EA/Swarm/cTransform.h
// [PDB] authentic signature: thiscall void (this: EA::Swarm::cTransform *; const rw::math::fpu::Vector3Template<float,0> *)
// [PDB] EA::Swarm::cTransform::SetTranslation - see headers/EA/Swarm/cTransform.h
// [PDB] authentic signature: thiscall void (this: EA::Swarm::cTransform *; const rw::math::fpu::Vector3Template<float,0> *)
void __cdecl EA::Swarm::cTransform::SetTranslation(EA::Swarm::cTransform *param_1, const rw::math::fpu::Vector3Template<float,0> *param_2)

{
  int iVar1;
  int *local_e4;
  int *local_88;
  int *local_50;
  int *local_4c;
  int local_48;
  int *local_44;
  int *local_40;
  int *local_3c [2];
  uint local_34;
  int local_30;
  int *local_2c;
  int *local_28;
  int *local_18;
  int *local_14;
  
  local_30 = 0;
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_18);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_2c);
  FUN_0048c790((int)param_1,(int *)&local_18,'\0');
  local_3c[0] = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  SP::DrawBehaviorInfo(&local_18,(int *)local_3c);
  if (local_3c[0] != (int *)0x0) {
    (**(code **)(*local_3c[0] + 8))();
  }
  if (param_1[0xf8] != 0) {
    FUN_0048c790(param_1[0xf8],(int *)&local_18,'\0');
    local_40 = (int *)param_1[0xf8];
    if (local_40 != (int *)0x0) {
      (**(code **)(*local_40 + 4))();
    }
    SP::DrawBehaviorInfo(&local_18,(int *)&local_40);
    if (local_40 != (int *)0x0) {
      (**(code **)(*local_40 + 8))();
    }
  }
  for (local_34 = 0; iVar1 = local_30, local_34 < (uint)((int)local_14 - (int)local_18 >> 2);
      local_34 = local_34 + 1) {
    for (local_88 = local_2c; (local_88 != local_28 && (*local_88 != local_18[local_34]));
        local_88 = local_88 + 1) {
    }
    if (local_88 == local_28) {
      if ((*(uint *)(local_18[local_34] + 0xdcc) & 0x2000000) == 0) {
        local_30 = local_30 + *(int *)(local_18[local_34] + 0x5e4);
        if (*(int *)(local_18[local_34] + 0x3e0) != 0) {
          local_50 = *(int **)(local_18[local_34] + 0x3e0);
          if (local_50 != (int *)0x0) {
            (**(code **)(*local_50 + 4))();
          }
          SP::DrawBehaviorInfo(&local_2c,(int *)&local_50);
          if (local_50 != (int *)0x0) {
            (**(code **)(*local_50 + 8))();
          }
        }
      }
      else if (*(int *)(local_18[local_34] + 0x3e4) == 0) {
        if (param_2 == 1) {
          local_30 = local_30 + *(int *)(local_18[local_34] + 0x5e4);
        }
      }
      else if (param_2 == 2) {
        local_30 = local_30 + *(int *)(local_18[local_34] + 0x5e4);
        local_44 = *(int **)(local_18[local_34] + 0x3e4);
        if (local_44 != (int *)0x0) {
          (**(code **)(*local_44 + 4))();
        }
        SP::DrawBehaviorInfo(&local_2c,(int *)&local_44);
        if (local_44 != (int *)0x0) {
          (**(code **)(*local_44 + 8))();
        }
      }
      else if (param_2 == 1) {
        local_48 = *(int *)(local_18[local_34] + 0x3e4);
        for (local_e4 = local_18; (local_e4 != local_14 && (*local_e4 != local_48));
            local_e4 = local_e4 + 1) {
        }
        if (local_e4 != local_14) {
          local_30 = local_30 + *(int *)(local_18[local_34] + 0x5e4);
          local_4c = *(int **)(local_18[local_34] + 0x3e4);
          if (local_4c != (int *)0x0) {
            (**(code **)(*local_4c + 4))();
          }
          SP::DrawBehaviorInfo(&local_2c,(int *)&local_4c);
          if (local_4c != (int *)0x0) {
            (**(code **)(*local_4c + 8))();
          }
        }
      }
    }
  }
  SP::MainBehaviorWndProc(&local_2c,local_2c,local_28);
  FUN_00425990((int *)&local_2c);
  SP::DrawBehaviorInfo((int *)&local_18);
  return iVar1;
}




// [PDB] EA::AutoRefCount<SP::cCameraData>::AutoRefCount<SP::cCameraData> - see headers/EA/AutoRefCount_SP__cCameraData_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cCameraData> *; SP::cCameraData *)
// [PDB] EA::AutoRefCount<SP::cCameraData>::AutoRefCount<SP::cCameraData> - see headers/EA/AutoRefCount_SP__cCameraData_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cCameraData> *; SP::cCameraData *)
void __cdecl EA::AutoRefCount_SP::cCameraData_::AutoRefCount_SP::cCameraData(EA::AutoRefCount<SP::cCameraData> *param_1, SP::cCameraData *param_2)

{
  int *local_74;
  int *local_50;
  int *local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  SP::DrawBehaviorInfo(param_2,(int *)*param_2,(int *)param_2[1]);
  local_c = 0;
  local_8 = param_1[1] - *param_1 >> 2;
  for (; local_c < local_8; local_c = local_c + 1) {
    local_10 = *(int **)(*param_1 + local_c * 4);
    if (local_10 != (int *)0x0) {
      if ((local_10[0xf8] == 0) && (local_10[0xf9] == 0)) {
        local_14 = local_10;
        if (local_10 != (int *)0x0) {
          (**(code **)(*local_10 + 4))();
        }
        SP::DrawBehaviorInfo(param_2,(int *)&local_14);
        if (local_14 != (int *)0x0) {
          (**(code **)(*local_14 + 8))();
        }
      }
      else if (local_10[0xf8] == 0) {
        if (local_10[0xf9] != 0) {
          local_20 = local_10[0xf9];
          for (local_74 = (int *)*param_2;
              (local_74 != (int *)param_2[1] && (*local_74 != local_20)); local_74 = local_74 + 1) {
          }
          if (local_74 == (int *)param_2[1]) {
            local_24 = local_10;
            if (local_10 != (int *)0x0) {
              (**(code **)(*local_10 + 4))();
            }
            SP::DrawBehaviorInfo(param_2,(int *)&local_24);
            if (local_24 != (int *)0x0) {
              (**(code **)(*local_24 + 8))();
            }
          }
        }
      }
      else {
        local_18 = local_10[0xf8];
        for (local_50 = (int *)*param_2; (local_50 != (int *)param_2[1] && (*local_50 != local_18));
            local_50 = local_50 + 1) {
        }
        if (local_50 == (int *)param_2[1]) {
          local_1c = local_10;
          if (local_10 != (int *)0x0) {
            (**(code **)(*local_10 + 4))();
          }
          SP::DrawBehaviorInfo(param_2,(int *)&local_1c);
          if (local_1c != (int *)0x0) {
            (**(code **)(*local_1c + 8))();
          }
        }
      }
    }
  }
  return param_2[1] - *param_2 >> 2;
}


// [PDB] EA::AutoRefCount<SP::cInteractableObject>::~AutoRefCount<SP::cInteractableObject> - see headers/EA/AutoRefCount_SP__cInteractableObject_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cInteractableObject> *; void)
// [PDB] EA::AutoRefCount<SP::cInteractableObject>::~AutoRefCount<SP::cInteractableObject> - see headers/EA/AutoRefCount_SP__cInteractableObject_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cInteractableObject> *; void)
void __cdecl EA::AutoRefCount_SP::cInteractableObject_::_AutoRefCount_SP::cInteractableObject(void *param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  int in_stack_00000040;
  float in_stack_fffffd70;
  float in_stack_fffffd74;
  float in_stack_fffffd78;
  float in_stack_fffffd7c;
  undefined4 in_stack_fffffd80;
  undefined4 in_stack_fffffd84;
  float in_stack_fffffd88;
  undefined4 in_stack_fffffd8c;
  undefined4 in_stack_fffffd90;
  undefined1 local_1d8 [48];
  float local_1a8 [3];
  float local_19c [3];
  float local_190 [3];
  float local_184 [3];
  float local_178 [3];
  float local_16c [3];
  float local_160 [3];
  undefined1 local_154 [36];
  float local_130 [3];
  float local_124 [3];
  float local_118 [3];
  float local_10c [3];
  float local_100 [3];
  undefined1 local_f4 [36];
  float local_d0 [3];
  float local_c4 [5];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98 [3];
  float local_8c [9];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_38;
  undefined4 uStack_34;
  float local_2c;
  undefined4 local_28;
  float local_24;
  int local_20;
  undefined1 local_1c [24];
  
  FUN_0044ae00(param_1,local_1c,0,'\0','\0');
  *in_stack_00000038 = param_2;
  in_stack_00000038[1] = param_3;
  in_stack_00000038[2] = param_4;
  puVar3 = (undefined4 *)&stack0x00000014;
  puVar5 = in_stack_0000003c;
  /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  local_20 = FUN_0044e800((int)param_1);
  if (in_stack_00000040 == -1) {
    FUN_0043d240(param_1,&local_38,'\0');
    pfVar1 = FUN_0041ded0(local_f4,(int)param_1 + 0x60);
    pfVar2 = FUN_0041db10(local_100,&param_2,(float *)((int)param_1 + 0x48));
    pfVar1 = _Unchecked_idl0<>(local_10c,pfVar2,pfVar1);
    local_24 = pfVar1[2];
    local_2c = local_38;
    local_28 = uStack_34;
    pfVar2 = (float *)((int)param_1 + 0x48);
    pfVar1 = _Unchecked_idl0<>(local_118,&local_2c,(float *)((int)param_1 + 0x60));
    pfVar1 = FUN_0041dc10(local_124,pfVar1,pfVar2);
    *in_stack_00000038 = *pfVar1;
    in_stack_00000038[1] = pfVar1[1];
    in_stack_00000038[2] = pfVar1[2];
  }
  else if ((-1 < in_stack_00000040) && (in_stack_00000040 < local_20)) {
    FUN_0041cb40(local_8c,(undefined4 *)((int)param_1 + 0x60));
    pfVar1 = FUN_0041db10(local_130,&param_2,(float *)((int)param_1 + 0x48));
    local_5c = *pfVar1;
    local_58 = pfVar1[1];
    local_54 = pfVar1[2];
    pfVar1 = FUN_0041ded0(local_154,(int)local_8c);
    pfVar1 = _Unchecked_idl0<>(local_160,&local_5c,pfVar1);
    local_b0 = *pfVar1;
    local_ac = pfVar1[1];
    local_a8 = pfVar1[2];
    FUN_0044d8f0(param_1,local_d0,in_stack_00000040);
    pfVar1 = FUN_0041db10(local_16c,&local_b0,local_c4);
    local_50 = *pfVar1;
    local_4c = pfVar1[1];
    local_48 = pfVar1[2];
    eastl::CharStringUninitializedFillN(local_98,local_d0,(float *)&DAT_015d6324);
    pfVar1 = local_c4;
    pfVar2 = FUN_004909d0(local_178,&local_50,local_98);
    pfVar1 = FUN_0041dc10(local_184,pfVar2,pfVar1);
    local_a4 = *pfVar1;
    local_a0 = pfVar1[1];
    local_9c = local_a8;
    pfVar1 = (float *)((int)param_1 + 0x48);
    pfVar2 = _Unchecked_idl0<>(local_190,&local_a4,local_8c);
    pfVar1 = FUN_0041dc10(local_19c,pfVar2,pfVar1);
    *in_stack_00000038 = *pfVar1;
    in_stack_00000038[1] = pfVar1[1];
    in_stack_00000038[2] = pfVar1[2];
    pfVar1 = _Unchecked_idl0<>(local_1a8,local_d0,local_8c);
    local_68 = *pfVar1;
    local_64 = pfVar1[1];
    local_60 = pfVar1[2];
    FUN_0041cb40(&stack0xfffffd70,(undefined4 *)&stack0x00000014);
    puVar3 = FUN_004906e0(local_1d8,in_stack_fffffd70,in_stack_fffffd74,in_stack_fffffd78,
                          in_stack_fffffd7c,in_stack_fffffd80,in_stack_fffffd84,in_stack_fffffd88,
                          in_stack_fffffd8c,in_stack_fffffd90);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    FUN_004ae250();
  }
  return;
}


// [PDB] SP::cCinematicManager::cEffectData::cEffectData - see headers/SP/cCinematicManager/cEffectData.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager::cEffectData *; void)
// [PDB] SP::cCinematicManager::cEffectData::cEffectData - see headers/SP/cCinematicManager/cEffectData.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager::cEffectData *; void)
void * __cdecl __thiscall SP::cCinematicManager::cEffectData::cEffectData(void *param_1,void *param_2)

{
  float in_stack_ffffffa4;
  float in_stack_ffffffa8;
  float in_stack_ffffffac;
  float in_stack_ffffffb0;
  float in_stack_ffffffb4;
  float in_stack_ffffffb8;
  float in_stack_ffffffbc;
  float in_stack_ffffffc0;
  float in_stack_ffffffc4;
  
  FUN_0041cb40(&stack0xffffffa4,(undefined4 *)((int)param_2 + 0xa8));
  FUN_00493ce0(param_1,param_2,in_stack_ffffffa4,in_stack_ffffffa8,in_stack_ffffffac,
               in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,
               in_stack_ffffffc0,in_stack_ffffffc4);
  return param_1;
}







// [PDB] eastl::remove_copy_if<EA::AutoRefCount<SP::cCinematicManager::cActionData> *,EA::AutoRefCount<SP::cCinematicManager::cActionData> *,bool (__cdecl*)(SP::cCinematicManager::cActionData *)>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCinematicManager::cActionData> * (EA::AutoRefCount<SP::cCinematicManager::cActionData> *, EA::AutoRefCount<SP::cCinematicManager::cActionData> *, EA::AutoRefCount<SP::cCinematicManager::cActionData> *, bool8 (__near_c *)(SP::cCinematicManager::cActionData *))
// [PDB] eastl::remove_copy_if<EA::AutoRefCount<SP::cCinematicManager::cActionData> *,EA::AutoRefCount<SP::cCinematicManager::cActionData> *,bool (__cdecl*)(SP::cCinematicManager::cActionData *)>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCinematicManager::cActionData> * (EA::AutoRefCount<SP::cCinematicManager::cActionData> *, EA::AutoRefCount<SP::cCinematicManager::cActionData> *, EA::AutoRefCount<SP::cCinematicManager::cActionData> *, bool8 (__near_c *)(SP::cCinematicManager::cActionData *))
undefined4 * __fastcall eastl::remove_copy_if_EA::AutoRefCount_SP::cCinematicManager::cActionData_EA::AutoRefCount_SP::cCinematicManager::cActionData_bool_cdecl_SP::cCinematicManager::cActionData(undefined4 *param_1)

{
  int local_c;
  
  *param_1 = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
  param_1[1] = 0x7f7fffee;
  *param_1 = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
  param_1[4] = param_1 + 8;
  param_1[5] = 0;
  param_1[6] = 0x80000008;
  local_c = 8;
  do {
    local_c = local_c + -1;
  } while (-1 < local_c);
  param_1[5] = 0;
  param_1[1] = 0x7f7fffee;
  return param_1;
}


// [PDB] eastl::basic_string<wchar_t,eastl::allocator>::`scalar deleting destructor' - see headers/eastl/basic_string_wchar_t_eastl__allocator_.h
// [PDB] authentic signature: thiscall void * (this: eastl::basic_string<wchar_t,eastl::allocator> *; unsigned int)
// [PDB] eastl::basic_string<wchar_t,eastl::allocator>::`scalar deleting destructor' - see headers/eastl/basic_string_wchar_t_eastl__allocator_.h
// [PDB] authentic signature: thiscall void * (this: eastl::basic_string<wchar_t,eastl::allocator> *; unsigned int)
void * __thiscall eastl::basic_string_wchar_t_eastl::allocator_::_scalar_deleting_destructor(eastl::basic_string<wchar_t,eastl::allocator> *this, unsigned int param_1)

{
  FUN_004960d0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))(this,8,0x1c);
  }
  return this;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cICinematicGam_364e42f4.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> >,0,0>,bool> (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> > *, eastl::integral_constant<bool,1>)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoInsertValue - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__AutoRefCount_SP__cICinematicGam_364e42f4.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> >,0,0>,bool> (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned int const ,EA::AutoRefCount<SP::cICinematicGameContext> > *, eastl::integral_constant<bool,1>)
void __cdecl eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cICinematicGameContext_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cICinematicGameContext_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(void *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  
  FUN_00435a10(param_1,0xf,param_2);
  iVar1 = *(int *)((int)param_1 + 0x344);
  iVar2 = *(int *)((int)param_1 + 0x340);
  for (local_10 = 0; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cICinematicGameContext_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cICinematicGameContext_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(*(void **)(*(int *)((int)param_1 + 0x340) + local_10 * 4),param_2);
  }
  return;
}


// [PDB] `anonymous namespace'::cStartSoundCommand::Execute
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cStartSoundCommand *; EA::ArgScript::cArguments *)
// [PDB] `anonymous namespace'::cStartSoundCommand::Execute
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cStartSoundCommand *; EA::ArgScript::cArguments *)
bool anonymous_namespace_::cStartSoundCommand::Execute(void)

{
  bool bVar1;
  float *pfVar2;
  float *in_stack_0000001c;
  float local_30 [3];
  float local_24 [3];
  float local_18;
  float local_14 [4];
  
  FUN_0044e510(local_14,(float *)&DAT_015d64d8,(float *)&DAT_015d6324);
  bVar1 = FUN_0044e640((float *)&stack0x00000004,(float *)&stack0x00000010,local_14,&local_18);
  if (bVar1) {
    pfVar2 = FUN_0041de40(local_24,&local_18,(float *)&stack0x00000010);
    pfVar2 = FUN_0041dc10(local_30,(float *)&stack0x00000004,pfVar2);
    *in_stack_0000001c = *pfVar2;
    in_stack_0000001c[1] = pfVar2[1];
    in_stack_0000001c[2] = pfVar2[2];
  }
  return bVar1;
}


// [PDB] eastl::vector<eastl::basic_string<wchar_t,eastl::allocator>,eastl::sp_vector_allocator>::~vector<eastl::basic_string<wchar_t,eastl::allocator>,eastl::sp_vector_allocator> - see headers/eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::basic_string<wchar_t,eastl::allocator>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<eastl::basic_string<wchar_t,eastl::allocator>,eastl::sp_vector_allocator>::~vector<eastl::basic_string<wchar_t,eastl::allocator>,eastl::sp_vector_allocator> - see headers/eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::basic_string<wchar_t,eastl::allocator>,eastl::sp_vector_allocator> *; void)
void __cdecl eastl::vector_eastl::basic_string_wchar_t_eastl::allocator_eastl::sp_vector_allocator_::_vector_eastl::basic_string_wchar_t_eastl::allocator_eastl::sp_vector_allocator(eastl::vector<eastl::basic_string<wchar_t,eastl::allocator>,eastl::sp_vector_allocator> *param_1)

{
  uint in_EAX;
  
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 0xdc8) & 0x80) != 0) {
      return 1;
    }
    if ((*(uint *)(param_1 + 0xdc8) & 0x100) != 0) {
      return 1;
    }
    in_EAX = 0;
    if ((*(uint *)(param_1 + 0xdcc) & 8) != 0) {
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}








// [PDB] eastl::vector<EA::AutoRefCount<SP::cGameData>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cGameData__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cGameData>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cGameData> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cGameData>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cGameData__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cGameData>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cGameData> *)
void __cdecl eastl::vector_EA::AutoRefCount_SP::cGameData_eastl::sp_vector_allocator_::push_back(eastl::vector<EA::AutoRefCount<SP::cGameData>,eastl::sp_vector_allocator> *param_1, const EA::AutoRefCount<SP::cGameData> *param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined1 local_150 [36];
  float local_12c [3];
  float local_120 [3];
  float local_114 [3];
  undefined1 local_108 [36];
  undefined1 local_e4 [36];
  undefined4 local_c0 [9];
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  int local_84;
  undefined4 local_80 [9];
  float local_5c [3];
  int local_50;
  float local_4c [9];
  undefined1 local_28 [36];
  
  FUN_0041cb40(local_28,(undefined4 *)((int)param_1 + 0xa8));
  FUN_004098a0(local_5c,(undefined4 *)((int)param_1 + 0x48));
  FUN_0041cb40(local_80,(undefined4 *)((int)param_1 + 0xa8));
  puVar1 = FUN_0041ded0(local_e4,(int)local_80);
  puVar5 = local_80;
  /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  pfVar2 = _Unchecked_idl0<>(local_108,(int)local_80,(float *)&stack0x00000018);
  pfVar4 = local_4c;
  /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  FUN_00448e90(param_1,(float *)&stack0x0000000c,'\x01');
  FUN_00449420((undefined4 *)&stack0x00000018,1);
  local_50 = param_2[1] - *param_2 >> 2;
  for (local_84 = 0; local_84 < local_50; local_84 = local_84 + 1) {
    pfVar2 = FUN_0041db10(local_114,(float *)(*(int *)(*param_2 + local_84 * 4) + 0x48),local_5c);
    local_90 = *pfVar2;
    local_8c = pfVar2[1];
    local_88 = pfVar2[2];
    pfVar2 = _Unchecked_idl0<>(local_120,&local_90,local_4c);
    pfVar2 = FUN_0041dc10(local_12c,(float *)((int)param_1 + 0x48),pfVar2);
    local_9c = *pfVar2;
    local_98 = pfVar2[1];
    local_94 = pfVar2[2];
    puVar1 = _Unchecked_idl0<>(local_150,*(int *)(*param_2 + local_84 * 4) + 0xa8,local_4c);
    puVar5 = local_c0;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    FUN_00449420(local_c0,1);
    FUN_00448e90(*(void **)(*param_2 + local_84 * 4),&local_9c,'\x01');
  }
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cCinematicObjectData>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cCinematicObjectData> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cCinematicObjectData__eastl__al_9a8f64fd.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cCinematicObjectData>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cCinematicObjectData> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cCinematicObjectData>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cCinematicObjectData> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cCinematicObjectData__eastl__al_9a8f64fd.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cCinematicObjectData>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cCinematicObjectData> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
void __cdecl eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cCinematicObjectData_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cCinematicObjectData_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(void *param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
    FUN_0044d4f0(param_1,(float *)(local_8 * 0xc + param_2));
  }
  return;
}











// [PDB] `anonymous namespace'::cObjectContext::Shutdown
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cObjectContext *; void)
// [PDB] `anonymous namespace'::cObjectContext::Shutdown
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cObjectContext *; void)
void __cdecl anonymous_namespace_::cObjectContext::Shutdown(`anonymous-namespace'::cObjectContext *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = SP::CommWindowDebugDraw((int)param_1);
  for (; (int)local_8 < iVar1; local_8 = local_8 + 1) {
    iVar2 = SP::CommWindowDebugDraw(param_1,local_8);
    FUN_00451360(iVar2);
  }
  return;
}





// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
void __cdecl __thiscall SP::cCinematicManager::InitGonzagoSubsystem(SP::cCinematicManager *param_1)

{
  char cVar1;
  void *this;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *local_38;
  int *local_34 [2];
  void *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if ((param_1[0x373] & 0x400U) != 0) {
    local_c = FUN_00401060();
    if (local_c != 0) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_00429360(local_14);
      local_34[0] = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))();
      }
      SP::DrawBehaviorInfo(&local_20,(int *)local_34);
      if (local_34[0] != (int *)0x0) {
        (**(code **)(*local_34[0] + 8))();
      }
      FUN_0048c790((int)param_1,&local_20,'\0');
      if (param_1[0xf8] != 0) {
        local_38 = (int *)param_1[0xf8];
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 4))();
        }
        SP::DrawBehaviorInfo(&local_20,(int *)&local_38);
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
        FUN_0048c790(param_1[0xf8],&local_20,'\0');
      }
      local_28 = local_1c - local_20 >> 2;
      for (local_24 = 0; local_24 < local_28; local_24 = local_24 + 1) {
        local_2c = *(void **)(local_20 + local_24 * 4);
        SP::cCinematicManager::InitGonzagoSubsystem(local_2c,(float *)&DAT_015d64d8);
        FUN_00435a10(local_2c,0x2a,'\0');
        spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(local_2c,'\0','\0');
        if (*(int *)((int)local_2c + 0x3e0) != 0) {
          FUN_00435a10(*(void **)((int)local_2c + 0x3e0),0x2a,'\0');
        }
      }
      SP::DrawBehaviorInfo(&local_20);
    }
    cVar1 = FUN_0044c030((int)param_1);
    if (cVar1 == '\0') {
      spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(param_1,'\x01','\x01');
    }
    eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(param_1,0,'\0');
    FUN_004a6d20(param_1,(int *)0x0,0,(void *)0x0,0,'\0','\x01','\x01');
    uVar4 = 0;
    iVar3 = 0;
    uVar2 = 0x3f1bf59;
    this = (void *)FUN_00401050();
    eastl::intrusive_list_base::size(this,uVar2,iVar3,(int)param_1,uVar4);
    local_5 = 1;
  }
  return local_5;
}




// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
void __cdecl __thiscall SP::cCinematicManager::InitGonzagoSubsystem(SP::cCinematicManager *param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else if ((((*(uint *)(param_1 + 0xdc8) & 0x80) == 0) &&
           ((*(uint *)(param_1 + 0xdc8) & 0x100000) == 0)) &&
          ((*(uint *)(param_1 + 0xdc8) & 2) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}










// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
void __cdecl __thiscall SP::cCinematicManager::InitGonzagoSubsystem(SP::cCinematicManager *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_1c;
  undefined4 local_10;
  undefined1 local_5;
  
  local_5 = '\0';
  if (param_1 != (void *)0x0) {
    local_10 = 0;
    iVar2 = SP::CommWindowDebugDraw((int)param_1);
    for (; (int)local_10 < iVar2; local_10 = local_10 + 1) {
      piVar3 = (int *)SP::CommWindowDebugDraw(param_1,local_10);
      cVar1 = SP::cCinematicManager::InitGonzagoSubsystem(piVar3);
      if ((cVar1 == '\0') && (local_5 == '\0')) {
        local_1c = '\0';
      }
      else {
        local_1c = '\x01';
      }
      local_5 = local_1c;
    }
  }
  return local_5;
}




// [PDB] SP::cCinematicManager::HandleMessage - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; unsigned int, void *)
// [PDB] SP::cCinematicManager::HandleMessage - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cCinematicManager::HandleMessage(SP::cCinematicManager *param_1, unsigned int param_2, void *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  void *this;
  float *pfVar7;
  float10 fVar8;
  undefined1 auStack_3b8 [16];
  undefined4 uStack_3a8;
  undefined4 in_stack_fffffc68;
  int *in_stack_fffffc6c;
  uint uVar9;
  undefined4 uVar10;
  undefined1 local_1fc [40];
  float local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  float local_1c8 [7];
  int local_1ac [22];
  int local_154 [22];
  int local_fc;
  char local_f5;
  int local_f4;
  ushort local_f0;
  short local_ee;
  float local_dc [9];
  float local_b8 [9];
  int *local_94;
  void *pvStack_8c;
  float fStack_84;
  undefined4 local_7c;
  int local_74;
  int local_70;
  undefined4 *local_6c;
  int local_68;
  int *local_64;
  float local_60 [9];
  char local_39;
  float local_38;
  char local_31;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_11;
  int local_10;
  int *local_c;
  undefined1 local_5;
  
  local_10 = param_1[10];
  local_c = (int *)param_1[0xfb];
  local_11 = 0;
  local_5 = 0;
  local_18 = 1.0;
  if ((param_3 != (void *)0x0) && (*(int *)((int)param_3 + 0x3f0) != 0)) {
    local_64 = (int *)((int)param_3 + 0x340);
    local_68 = 0;
    local_39 = '\0';
    local_74 = 0;
    local_70 = *(int *)((int)param_3 + 0x344) - *local_64 >> 2;
    for (; local_74 < local_70; local_74 = local_74 + 1) {
      if (*(int *)(*(int *)(*local_64 + local_74 * 4) + 0x3ec) != 0) {
        uVar10 = 0x4a2ab5;
        fVar8 = FUN_0043eed0(*(int *)(*local_64 + local_74 * 4));
        local_18 = (float)fVar8;
        FUN_004098a0(&stack0xfffffc68,(undefined4 *)(*(int *)(*local_64 + local_74 * 4) + 0x48));
        eastl::deque_eastl::basic_string_char_eastl::allocator_eastl::allocator_16_::DoPopFront(*(void **)(*local_64 + local_74 * 4),in_stack_fffffc68,in_stack_fffffc6c,uVar10
                    );
      }
      if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdc8) & 0x1000) != 0) {
        in_stack_fffffc6c = (int *)&DAT_00000001;
        in_stack_fffffc68 = 0x4a2bf8;
        (**(code **)(**(int **)(*(int *)(*local_64 + local_74 * 4) + 0x3ec) + 0x30))();
        if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdc8) & 0x800) == 0) {
          FUN_0044ba20(*(void **)(*local_64 + local_74 * 4),'\x01','\x01');
          if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdcc) & 0x2000) != 0) {
            local_5 = 1;
          }
          if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdc8) & 0x100000) == 0) {
            local_39 = '\x01';
          }
          in_stack_fffffc6c = *(int **)(*local_64 + local_74 * 4);
          in_stack_fffffc68 = 0x4a2de2;
          iVar3 = EA::Swarm::cTransform::SetTranslation(in_stack_fffffc6c,1);
          local_68 = iVar3 + local_68;
        }
      }
    }
    if (local_39 != '\0') {
      local_7c = 0;
      local_94 = param_1;
      pvStack_8c = param_3;
      fStack_84 = (float)local_68;
      piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar4 + 0x14))();
    }
    local_6c = *(undefined4 **)((int)param_3 + 0x3f0);
    if (local_6c != (undefined4 *)0x0) {
      local_6c[0x10] = local_6c[0x10] + 1;
    }
    FUN_00438700(param_3,param_1);
    eastl::rbtree_node_eastl::pair_HWND_const_SP::tWindowData_::_rbtree_node_eastl::pair_HWND_const_SP::tWindowData(param_1);
    FUN_00435a10(param_1,0xc,'\x01');
    fVar8 = FUN_0043eed0((int)param_1);
    local_38 = (float)((float10)local_18 - fVar8);
    if (param_1[0xfb] != 0) {
      FUN_00496b60(param_1[0xfb],local_38);
    }
    puVar1 = local_6c;
    pfVar5 = (float *)(**(code **)(*local_c + 0x24))();
    pfVar5 = FUN_0041db10(local_1c8,(float *)(puVar1 + 3),pfVar5);
    local_24 = *pfVar5;
    local_20 = pfVar5[1];
    local_1c = pfVar5[2];
    local_30 = local_6c[3];
    local_2c = local_6c[4];
    local_28 = local_6c[5];
    FUN_0041cb40(local_60,param_1 + 0x2a);
    local_31 = '\0';
    if ((param_1[0x372] & 0x10U) == 0) {
      if ((param_1[0x372] & 0x800U) == 0) {
        local_31 = '\x01';
        pfVar5 = (float *)(param_1 + 0x2a);
        pfVar7 = local_60;
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      }
      else {
        local_31 = '\x01';
        pfVar5 = (float *)(param_1 + 0x2a);
        pfVar7 = local_60;
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      }
    }
    else if ((param_1[0x372] & 0x800U) == 0) {
      if ((param_1[0x373] & 0x1000U) == 0) {
        pfVar5 = (float *)((int)param_3 + 0x60);
        pfVar7 = local_60;
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      }
      else {
        FUN_0044f220((int)param_3);
        FUN_0041cb40(auStack_3b8,(undefined4 *)((int)param_3 + 0x60));
        pfVar5 = FUN_004a25f0(local_1fc);
        pfVar7 = local_60;
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      }
    }
    else {
      uVar6 = FUN_00448c10((int)param_1);
      if ((uVar6 & 0xff) == 0) {
        FUN_0041cb40(local_b8,(undefined4 *)((int)param_3 + 0x60));
        if ((*(uint *)((int)param_3 + 0xdc8) & 0x100) != 0) {
          FUN_00409930(&local_f0);
          pfVar5 = local_b8;
          pfVar7 = local_dc;
          /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
          local_f0 = local_f0 | 2;
          local_ee = local_ee + 1;
          local_1d4 = local_b8[0];
          local_1d0 = local_b8[1];
          local_1cc = local_b8[2];
          SP::cCivilization::UpdateNonTradeVehicles(&local_f0,&local_1d4);
          pfVar5 = local_dc;
          pfVar7 = local_b8;
          /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
        }
        pfVar5 = local_b8;
        pfVar7 = local_60;
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      }
      else {
        pfVar5 = (float *)(param_1 + 0x2a);
        pfVar7 = local_60;
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
        local_31 = '\x01';
      }
    }
    FUN_0041cb40(auStack_3b8,local_60);
    FUN_0049fbd0(param_1);
    cVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(local_10);
    if (cVar2 != '\0') {
      local_f4 = FUN_0044f240(param_1);
      iVar3 = FUN_0044f220((int)param_1);
      if (local_f4 != iVar3) {
        local_f5 = local_31;
        uStack_3a8 = 0x4a33ed;
        FUN_00439110(param_1,local_f4,local_31,'\x01','\0',0);
        local_c = (int *)param_1[0xfb];
      }
    }
    uVar9 = 0;
    iVar3 = 0;
    uVar6 = 0x3f1bf58;
    piVar4 = param_1;
    this = (void *)FUN_00401050();
    eastl::intrusive_list_base::size(this,uVar6,iVar3,(int)piVar4,uVar9);
    (**(code **)(*local_c + 0x30))();
    cVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(local_10);
    if (((cVar2 != '\0') && (local_fc = param_1[0xf8], local_fc != 0)) &&
       (*(int *)(local_fc + 0x3ec) != 0)) {
      (**(code **)(**(int **)(local_fc + 0x3ec) + 0x30))();
    }
    uStack_3a8 = 0x4a34bf;
    eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(param_1,0,'\0');
    if ((((*(uint *)((int)param_3 + 0xdc8) & 0x800) != 0) &&
        (cVar2 = FUN_004a7e60((uint)param_3), cVar2 != '\0')) &&
       (uVar6 = FUN_004a7dd0((int)param_3), (uVar6 & 0xff) == 0)) {
      eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPGameDataUFO_EA::AutoRefCount_SP::cSPGameDataUFO(local_154);
      eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPGameDataUFO_EA::AutoRefCount_SP::cSPGameDataUFO(local_1ac);
      uStack_3a8 = 0x4a357c;
      FUN_004891a0(local_154,(int)param_1,'\0','\0');
      eastl::vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator_::DoInsertValue((int)local_154);
      cVar2 = FUN_00435c80((int)param_1);
      if (cVar2 == '\0') {
        uStack_3a8 = 0x4a35bb;
        FUN_004891a0(local_1ac,param_1[0xf8],'\0','\0');
        eastl::vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator_::DoInsertValue((int)local_1ac);
      }
      SP::AddObject(local_154);
      FUN_0048a4c0((int)local_154);
      cVar2 = FUN_00435c80((int)param_1);
      if (cVar2 == '\0') {
        SP::AddObject(local_1ac);
        FUN_0048a4c0((int)local_1ac);
        FUN_00488980(local_1ac);
      }
      FUN_00488980(local_154);
      FUN_00488900(local_1ac);
      FUN_00488900(local_154);
    }
    if ((param_1[0x372] & 0x400U) != 0) {
      FUN_00435a10(param_1,9,'\x01');
    }
    if ((param_1[0xcf] != 0) && ((*(uint *)(param_1[0xcf] + 0xdc8) & 0x400) != 0)) {
      FUN_00435a10((void *)param_1[0xcf],10,'\x01');
    }
    if (local_6c != (undefined4 *)0x0) {
      FUN_0040f360(local_6c);
    }
  }
  return;
}




// [PDB] SP::cCinematicManager::HandleMessage - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; unsigned int, void *)
// [PDB] SP::cCinematicManager::HandleMessage - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cCinematicManager::HandleMessage(SP::cCinematicManager *param_1, unsigned int param_2, void *param_3)

{
  int *piVar1;
  void *this;
  float *pfVar2;
  float local_20;
  float fStack_1c;
  undefined4 local_14 [2];
  float local_c;
  float local_8;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  pfVar2 = &local_20;
  this = (void *)(**(code **)(*piVar1 + 0x58))();
  SP::cTribeInputStrategy::UpdateSelection(this,pfVar2,param_1);
  SP::GetRelationshipEvents(local_14);
  *param_2 = (local_20 + 1.0) * local_c * 0.5;
  *param_3 = (1.0 - fStack_1c) * local_8 * 0.5;
  return;
}




// [PDB] SP::cCinematicManager::HandleMessage - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; unsigned int, void *)
// [PDB] SP::cCinematicManager::HandleMessage - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cCinematicManager::HandleMessage(SP::cCinematicManager *param_1, unsigned int param_2, void *param_3)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint local_74;
  uint local_64;
  uint local_50 [5];
  char local_39;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  if (param_2 != (void *)0x0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    puVar2 = SP::cCinematicManager::HandleMessage(local_50,param_2,'\0');
    FUN_0050d4e0(&local_2c,puVar2);
    SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(local_50);
    bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)&local_2c);
    if (!bVar1) {
      local_30 = (int)(local_28 - local_2c) >> 2;
      for (local_34 = 0; local_34 < local_30; local_34 = local_34 + 1) {
        uVar3 = SP::cCitySimulator::OnTick(param_3,*(int *)(local_2c + local_34 * 4),&local_38);
        local_39 = (char)uVar3;
        if ((local_39 != '\0') && (local_38 != 0)) {
          FUN_00454860(&local_18,&local_38);
        }
      }
    }
    for (local_64 = local_2c; local_64 < local_28; local_64 = local_64 + 4) {
    }
    FUN_00425990((int *)&local_2c);
  }
  FUN_0050d440(param_1,(int *)&local_18);
  for (local_74 = local_18; local_74 < local_14; local_74 = local_74 + 4) {
  }
  FUN_00425990((int *)&local_18);
  return param_1;
}




// [PDB] SP::cCinematicManager::HandleMessage - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; unsigned int, void *)
// [PDB] SP::cCinematicManager::HandleMessage - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cCinematicManager::HandleMessage(SP::cCinematicManager *param_1, unsigned int param_2, void *param_3)

{
  char cVar1;
  uint local_b0;
  int *local_a0;
  int *local_4c;
  undefined4 local_40 [2];
  int local_38;
  uint local_34;
  int local_30;
  int *local_2c;
  int *local_28;
  uint local_18;
  uint local_14;
  
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_18);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_2c);
  if (param_2 != (void *)0x0) {
    if ((param_3 != '\0') && (cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)param_2), cVar1 == '\0')) {
      param_3 = '\0';
    }
    local_34 = 0;
    local_30 = SP::CommWindowDebugDraw((int)param_2);
    for (; (int)local_34 < local_30; local_34 = local_34 + 1) {
      local_38 = SP::CommWindowDebugDraw(param_2,local_34);
      for (local_4c = local_2c; (local_4c != local_28 && (*local_4c != local_38));
          local_4c = local_4c + 1) {
      }
      if (((((local_4c == local_28) && (*(int *)(local_38 + 0x33c) != 0)) &&
           ((*(uint *)(*(int *)(local_38 + 0x33c) + 0xdc8) & 0x800) != 0)) &&
          ((*(uint *)(*(int *)(local_38 + 0x33c) + 0xdc8) & 0x80) == 0)) &&
         (((((*(uint *)(local_38 + 0xdc8) & 0x100000) != 0 ||
            ((*(uint *)(local_38 + 0xdcc) & 0x2000) != 0)) ||
           ((*(uint *)(local_38 + 0xdcc) & 0x1000) != 0)) &&
          ((FUN_00454860(&local_18,&local_38), param_3 != '\0' && (*(int *)(local_38 + 0x3e0) != 0))
          )))) {
        local_40[0] = *(undefined4 *)(local_38 + 0x3e0);
        FUN_00454860(&local_2c,local_40);
      }
    }
  }
  FUN_0050d440(param_1,(int *)&local_18);
  for (local_a0 = local_2c; local_a0 < local_28; local_a0 = local_a0 + 1) {
  }
  FUN_00425990((int *)&local_2c);
  for (local_b0 = local_18; local_b0 < local_14; local_b0 = local_b0 + 4) {
  }
  FUN_00425990((int *)&local_18);
  return param_1;
}







