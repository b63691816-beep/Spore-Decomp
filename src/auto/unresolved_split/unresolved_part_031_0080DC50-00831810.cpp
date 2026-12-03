void __fastcall FUN_0080dc50(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x144))(0);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x144))(0);
                    // WARNING: Could not recover jumptable at 0x0080dc81. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 0x30))();
      return;
    }
  }
  return;
}


int * __cdecl FUN_0080de80(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}


undefined4 * __fastcall FUN_0080e850(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  
  param_1[1] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::makenote_new;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[0xc] = DAT_0164cd08;
  param_1[0xd] = DAT_0164cd0c;
  param_1[0xe] = DAT_0164cd10;
  param_1[0xf] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x10,&DAT_0164ce30);
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  *(undefined1 *)((int)param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  iVar2 = SP::cMeshSimplifier::Simplify(0x174,"UI/cSPUILayeredObject/cViewer",0);
  if (iVar2 == 0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)SP::cTribeInputStrategy::GiveGroupOrder(iVar2);
  }
  param_1[2] = this;
  SP::cTribeInputStrategy::HandleMenuItem(this,'\0');
  piVar3 = (int *)SP::cMeshSimplifier::Simplify(0x10,"UI/cObjectWindowWinProc",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = (int)&PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
    piVar3[2] = 0;
    *piVar3 = (int)&PTR_FUN_01417d6c;
    piVar3[1] = (int)&PTR_LAB_014188c0;
    piVar3[3] = (int)param_1;
  }
  piVar1 = (int *)param_1[4];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    param_1[4] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return param_1;
}


void __fastcall FUN_0080ead0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = param_1 + 5;
  *param_1 = &PTR_EA::Audio::Eapd::makenote_new;
  if (*piVar1 != param_1[6]) {
    do {
      eastl::pair_SP::cSpatialObject_const_cSPVector3_::pair_SP::cSpatialObject_const_cSPVector3(param_1,*(undefined4 **)*piVar1);
    } while (*piVar1 != param_1[6]);
  }
  FUN_007c3ba0(param_1[2]);
  iVar2 = param_1[2];
  if (iVar2 != 0) {
    SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar2);
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  param_1[2] = 0;
  if ((int *)param_1[3] != (int *)0x0) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      (**(code **)(*(int *)param_1[3] + 0x108))(param_1[4]);
    }
    piVar3 = (int *)param_1[3];
    if (piVar3 != (int *)0x0) {
      param_1[3] = 0;
      (**(code **)(*piVar3 + 4))();
    }
    *(undefined1 *)(param_1 + 0x1d) = 0;
  }
  piVar3 = (int *)param_1[4];
  if (piVar3 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar3 + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  SP::cAirTradeRoutesGfx::AddTradeRibbon((int *)*piVar1,(int *)param_1[6]);
  iVar2 = *piVar1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  return;
}


undefined4 * __fastcall FUN_0080ebc0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_purecall_01442690;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_EA::Audio::Eapd::makenote_new;
  param_1[1] = &PTR_LAB_01417df4;
  puVar1 = param_1 + 9;
  param_1[7] = puVar1;
  param_1[4] = puVar1;
  param_1[3] = puVar1;
  param_1[5] = param_1 + 0x18;
  SP::cTribeInputStrategy::GiveGroupOrder((int)(param_1 + 0x18));
  *(undefined1 *)(param_1 + 0x93) = 0;
  SP::cTribeInputStrategy::HandleMenuItem(param_1 + 0x18,'\0');
  memset(param_1 + 0x75,0,0x78);
  return param_1;
}


undefined4 * __thiscall FUN_0080ec40(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::makenote_new;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01417df4;
  FUN_007c3ba0((int)this + 0x60);
  SP::cTribeInputStrategy::SignalCameraTrackMouse((int)this + 0x60);
  eastl::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1_::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1((int *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_0080eca0(undefined4 *param_1)

{
  *param_1 = &PTR_EA::Audio::Eapd::makenote_new;
  param_1[1] = &PTR_LAB_01417e14;
  if (param_1[0x96] != 0) {
    FUN_0080dbb0((int)param_1);
  }
  if ((int *)param_1[0x96] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x96] + 4))();
  }
  if ((int *)param_1[0x95] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x95] + 4))();
  }
  if ((int *)param_1[0x94] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x94] + 4))();
  }
  *param_1 = &PTR_EA::Audio::Eapd::makenote_new;
  param_1[1] = &PTR_LAB_01417df4;
  FUN_007c3ba0((int)(param_1 + 0x18));
  SP::cTribeInputStrategy::SignalCameraTrackMouse((int)(param_1 + 0x18));
  eastl::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1_::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1(param_1 + 3);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


undefined4 * __thiscall FUN_0080ee10(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::makenote_new;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01417dd4;
  SP::AddHighLODEnemyUFOs((int *)((int)this + 0x40));
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 4))();
  }
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare((int *)((int)this + 0x20));
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare((int *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_0080ee90(void *this,int *param_1,int *param_2)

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
    SP::cSPGonzagoWin32Window::LoadWindowSettings((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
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
      goto LAB_0080ef5e;
    }
  }
  local_8 = (void *)SP::cMeshSimplifier::Simplify(local_4 * 4,&DAT_013f6b3c,0);
LAB_0080ef5e:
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


void __thiscall FUN_0080efe0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
    }
    FUN_00ac97a0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar4 = (int *)*param_1;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *param_1 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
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
      local_8 = (int *)0x0;
      goto LAB_0080f0ac;
    }
  }
  local_8 = (int *)SP::cMeshSimplifier::Simplify(local_4 * 4,&DAT_013f6b3c,0);
LAB_0080f0ac:
  piVar1 = *(int **)this;
  piVar4 = FUN_0080de80(piVar1,param_1,local_8);
  SP::cCommunityEditor::SnapPointToPlanetIfNecessary(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)();
    }
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = FUN_0080de80(param_1,piVar1,piVar4 + 1);
  SP::cCommunityEditor::SnapPointToPlanetIfNecessary(param_1,piVar1,(int)(piVar4 + 1));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar5;
  *(int **)((int)this + 8) = local_8 + local_4;
  return;
}


void __thiscall FUN_0080f140(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 3;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-3];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      piVar1[1] = piVar1[-2];
      piVar1[2] = piVar1[-1];
    }
    SP::cTribe::UpdateColor((int)param_1,(int)(*(int **)((int)this + 4) + -3),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar4 = (int *)*param_1;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *param_1 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0xc;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_0080f243;
    }
  }
  local_8 = (int *)SP::cMeshSimplifier::Simplify(local_4 * 0xc,&DAT_013f6b3c,0);
LAB_0080f243:
  piVar1 = *(int **)this;
  piVar4 = SP::cCommunityEditor::SnapPointToPlanetIfNecessary(piVar1,param_1,local_8);
  SP::cPlayer::NoteWarStartedWithPlayer(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)();
    }
    piVar4[1] = param_2[1];
    piVar4[2] = param_2[2];
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = SP::cCommunityEditor::SnapPointToPlanetIfNecessary(param_1,piVar1,piVar4 + 3);
  SP::cPlayer::NoteWarStartedWithPlayer(param_1,piVar1,(int)(piVar4 + 3));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  *(int **)((int)this + 4) = piVar5;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 3;
  return;
}


SP::cCommunityEditor::BoundPositionInsideCommunity(void *this,undefined4 *param_1,undefined4 param_2,undefined *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_c [4];
  uint local_8;
  undefined4 local_4;
  
  iVar1 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  piVar3 = *(int **)((int)this + 0xc);
  if (piVar3 == (int *)0x0) {
    puVar2 = *(undefined4 **)(iVar1 + 0x40);
  }
  else {
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    local_8 = 10000;
    local_4 = 0xffffd8f0;
    local_c[0] = 0;
    SP::cRelationshipManager::Read(piVar3,&LAB_0080d6d0,local_c);
    if (local_8 < 0xf) {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x40) + local_8 * 4);
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
  }
  pcVar5 = (code *)param_3;
  if (param_3 == (undefined *)0x0) {
    pcVar5 = FUN_0080d770;
  }
  puVar2 = (undefined4 *)(*pcVar5)(param_1,param_2,*puVar2);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x10] = puVar2[0x10] + 1;
    puVar6 = &DAT_0164ce30;
    puVar7 = puVar2 + 7;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar2[6] = 0x3f800000;
    puVar2[3] = DAT_0164cd08;
    puVar2[4] = DAT_0164cd0c;
    puVar2[5] = DAT_0164cd10;
    *(undefined2 *)(puVar2 + 2) = 0;
    *(undefined2 *)((int)puVar2 + 10) = 0;
    param_3 = (undefined *)puVar2;
    piVar3 = (int *)SP::cBuildingCityHall::Write();
    uVar4 = (**(code **)(*piVar3 + 0x28))(0x32fab27,0);
    if (uVar4 < 0x40) {
      puVar2[(uVar4 >> 5) + 0x11] = puVar2[(uVar4 >> 5) + 0x11] & ~(1 << ((byte)uVar4 & 0x1f));
    }
    piVar3 = *(int **)(unaff_ESI + 0x18);
    if (piVar3 < *(int **)(unaff_ESI + 0x1c)) {
      *(int **)(unaff_ESI + 0x18) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)puVar2;
        puVar2[0x10] = puVar2[0x10] + 1;
      }
    }
    else {
      FUN_00423c40((void *)(unaff_ESI + 0x14),piVar3,(int *)&param_1);
      puVar2 = param_1;
    }
    *(undefined1 *)(unaff_ESI + 0x77) = 1;
    *(undefined4 *)(unaff_ESI + 0x6c) = 0;
    if (puVar2 != (undefined4 *)0x0) {
      if (1 < (int)puVar2[0x10]) {
        puVar2[0x10] = puVar2[0x10] + -1;
        return puVar2;
      }
      (**(code **)(*(int *)*puVar2 + 0x170))(puVar2,(uint)puVar2[1] >> 0x1f);
    }
  }
  return puVar2;
}


void __thiscall FUN_00810090(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x14);
  if (iVar1 != 0) {
    *(void **)(iVar1 + 0x90) = this;
    *(undefined4 *)(iVar1 + 0x94) = param_1;
    *(undefined4 *)(iVar1 + 0x98) = param_2;
  }
  return;
}


int __fastcall FUN_008100c0(int param_1)

{
  return *(int *)(param_1 + 0x14) + 100;
}


undefined4 * __fastcall FUN_008100d0(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[1] = 0;
  SP::DECORATE_NEST_Activate(param_1 + 2);
  *param_1 = &PTR_EA::Audio::Eapd::poly_new;
  param_1[2] = &PTR_EA::Audio::Eapd::poly_new;
  param_1[0x22] = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x23) = 1;
  return param_1;
}


void __fastcall FUN_00810140(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 100);
  if (puVar4 != *(undefined4 **)(param_1 + 0x68)) {
    do {
      piVar1 = (int *)*puVar4;
      puVar4 = puVar4 + 1;
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xeeee8218);
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x10))(), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*piVar1 + 0x10))();
        (**(code **)(*piVar3 + 0xdc))(piVar1);
      }
    } while (puVar4 != *(undefined4 **)(param_1 + 0x68));
  }
  return;
}


undefined4 * __thiscall FUN_008105d0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::poly_new;
  *(int *)((int)this + 8) = (int)&PTR_EA::Audio::Eapd::poly_new;
  if (*(int **)((int)this + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x88) + 4))();
  }
  SP::DECORATE_NEST_Activate((int *)((int)this + 8));
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_00810660(void *this,uint param_1,undefined4 param_2)

{
  void *local_4;
  
  local_4 = this;
  rw::math::vpu::operator_1_2((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  if ((local_4 != (void *)((int)this + 0x10)) && ((int)local_4 + 0x14 != 0)) {
    SP::cCommunityEditor::CreateAttractorEffect((int)local_4 + 0x14,(char)param_2);
  }
  return;
}


uint __fastcall FUN_00810730(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0x14);
  do {
    if (piVar2 == (int *)(param_1 + 0x10)) {
      return (uint)piVar2 & 0xffffff00;
    }
    piVar3 = SP::cSPPlaceColonyToolStrategy::CanUseTool(piVar2);
    piVar1 = piVar2 + 8;
    piVar2 = piVar3;
  } while (*piVar1 != 0);
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}


rw::math::fpu::AngleBetweenVectors_float_0(void *this,int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  uint in_EAX;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (param_4 == 0x510a95b) {
    piVar4 = (int *)SP::cMeshSimplifier::Simplify(0x24,"App/SPUILayoutResource",0);
    piVar6 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)&PTR_Reference_013ebcdc;
      LOCK();
      piVar4[1] = 0;
      UNLOCK();
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      *piVar4 = (int)&PTR_EA::Audio::Eapd::poly_new;
      piVar4[6] = 0;
      piVar4[7] = 0;
      piVar4[8] = 0;
      (**(code **)*piVar4)();
      piVar6 = piVar4;
    }
    piVar4 = (int *)(**(code **)(*param_1 + 0x10))();
    puVar1 = (undefined4 *)piVar4[1];
    iVar2 = piVar4[2];
    piVar6[2] = *piVar4;
    piVar6[3] = 0x510a95b;
    piVar6[4] = iVar2;
    cVar3 = (**(code **)(*(int *)this + 0x24))(param_1,piVar6,param_3,0x510a95b);
    if (cVar3 != '\0') {
      *puVar1 = piVar6;
      (**(code **)*piVar6)();
      uVar5 = (**(code **)(*piVar6 + 4))();
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    in_EAX = (**(code **)(*piVar6 + 4))();
  }
  return in_EAX & 0xffffff00;
}


int * __thiscall FUN_00810a90(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 4,&DAT_013f6b3c,0);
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


uint __fastcall FUN_00811330(void *param_1)

{
  float fVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  float fVar9;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float *local_118;
  float *local_114;
  float local_100 [64];
  
  if (*(int *)((int)param_1 + 0x88) == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = SP::cCommunityEditor::CreateOneShotEffect(param_1,-1,'\x01');
  if (piVar3 == (int *)0x0) {
    puVar7 = *(undefined4 **)((int)param_1 + 100);
    local_118 = local_100;
    local_114 = local_100;
    if (puVar7 != *(undefined4 **)((int)param_1 + 0x68)) {
      do {
        piVar3 = (int *)*puVar7;
        puVar7 = puVar7 + 1;
        fStack_12c = (float)(**(code **)(*piVar3 + 0xc))(0xeeee8218);
        pfVar4 = local_114;
        if (fStack_12c != 0.0) {
          if (local_114 < &stack0x00000000) {
            pfVar4 = local_114 + 1;
            if (local_114 != (float *)0x0) {
              *local_114 = fStack_12c;
            }
          }
          else {
            SP::cCreatureCamera::KeepCameraAboveGround(&local_118,local_114,&fStack_12c);
            pfVar4 = local_114;
          }
        }
        local_114 = pfVar4;
      } while (puVar7 != *(undefined4 **)((int)param_1 + 0x68));
    }
    uVar8 = 0;
    if ((int)local_114 - (int)local_118 >> 2 != 0) {
      do {
        pfVar4 = (float *)(**(code **)(*(int *)local_118[uVar8] + 0x38))();
        fVar1 = *pfVar4;
        if (uVar8 == 0) {
          fStack_124 = pfVar4[1];
          fStack_120 = pfVar4[2];
          fVar9 = pfVar4[3];
          fStack_128 = fVar1;
LAB_00811462:
          fStack_11c = fVar9;
        }
        else {
          if (fVar1 <= fStack_128) {
            fStack_128 = fVar1;
          }
          if (pfVar4[1] <= fStack_124) {
            fStack_124 = pfVar4[1];
          }
          if (fStack_120 <= pfVar4[2]) {
            fStack_120 = pfVar4[2];
          }
          fVar9 = pfVar4[3];
          if (fStack_11c <= fVar9) goto LAB_00811462;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)((int)local_114 - (int)local_118 >> 2));
    }
    uVar8 = 0;
    if ((int)local_114 - (int)local_118 >> 2 != 0) {
      do {
        pfVar4 = (float *)(**(code **)(*(int *)local_118[uVar8] + 0x38))();
        (**(code **)(*(int *)local_118[uVar8] + 100))(pfVar4[1] - fStack_124,*pfVar4 - fStack_128);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)((int)local_114 - (int)local_118 >> 2));
    }
    if ((local_118 != (float *)0x0) && (local_118 != local_100)) {
      SP::cMeshSimplifier::Simplify((int)local_118);
    }
  }
  else {
    piVar2 = *(int **)((int)param_1 + 0x88);
    iVar5 = (**(code **)(*piVar2 + 0x38))();
    fStack_12c = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))();
    (**(code **)(*piVar3 + 0x68))(pfVar4[2] - *pfVar4,fStack_12c);
    (**(code **)(*piVar3 + 100))(0,0);
    (**(code **)(*piVar3 + 0xac))(0);
    (**(code **)(*piVar3 + 0x7c))(0x10,1);
  }
  uVar6 = SP::cCommunityEditor::CreateAttractorEffect(param_1,(uint)*(byte *)((int)param_1 + 0x8c));
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


undefined4 __fastcall FUN_008115a0(void *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  void **ppvVar6;
  undefined4 *puVar7;
  int iVar8;
  void *pvStack_18;
  void *pvStack_14;
  
  DAT_0164cf58 = 1;
  pvStack_14 = (void *)0x8115b3;
  piVar5 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  pvStack_14 = (void *)0x22568e7;
  pvStack_18 = param_1;
  (**(code **)(*piVar5 + 0x20))();
  piVar5 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  (**(code **)(*piVar5 + 0x20))(param_1,0xf62ade);
  SP::cCityWalls::Init(6,0x40);
  SP::cCityWalls::Init(8,0x20);
  iVar8 = 0xe4;
  do {
    SP::cCommunityEditor::UpdateObjectRotation(param_1,*(float *)(iVar8 + 0x1544cc0),*(undefined4 *)(iVar8 + 0x1544cc4));
    iVar8 = iVar8 + -0xc;
  } while (-0xc < iVar8);
  puVar1 = (undefined4 *)((int)param_1 + 0x10);
  puVar4 = *(undefined4 **)((int)param_1 + 0x18);
  puVar7 = puVar1;
  while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
    if ((uint)puVar3[4] < 0x614de4c) {
      puVar4 = (undefined4 *)*puVar3;
    }
    else {
      puVar4 = (undefined4 *)puVar3[1];
      puVar7 = puVar3;
    }
  }
  if ((puVar7 == puVar1) || (0x614de4c < (uint)puVar7[4])) {
    puVar7 = puVar1;
  }
  if (((puVar7 != (undefined4 *)((int)param_1 + 0x10)) && (puVar7 != (undefined4 *)0xffffffec)) &&
     ((int *)puVar7[7] != (int *)0x0)) {
    (**(code **)(*(int *)puVar7[7] + 0xac))(0xff000000);
  }
  puVar1 = (undefined4 *)((int)param_1 + 0x10);
  puVar4 = *(undefined4 **)((int)param_1 + 0x18);
  puVar7 = puVar1;
  while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
    if ((uint)puVar3[4] < 0x614de4c) {
      puVar4 = (undefined4 *)*puVar3;
    }
    else {
      puVar4 = (undefined4 *)puVar3[1];
      puVar7 = puVar3;
    }
  }
  if ((puVar7 == puVar1) || (0x614de4c < (uint)puVar7[4])) {
    puVar7 = puVar1;
  }
  ppvVar6 = (void **)0x0;
  if ((puVar7 != (undefined4 *)((int)param_1 + 0x10)) && (puVar7 != (undefined4 *)0xffffffec)) {
    pvStack_18 = (void *)(puVar7[8] + 1);
    pvStack_14 = (void *)0x0;
    ppvVar6 = &pvStack_18;
    if (puVar7[8] + 1 < 1) {
      ppvVar6 = &pvStack_14;
    }
    pvVar2 = *ppvVar6;
    if (-1 < (int)pvVar2) {
      if ((int)pvVar2 < 2) {
        ppvVar6 = (void **)(**(code **)(*(int *)puVar7[7] + 0x7c))(1,pvVar2 == (void *)0x0);
      }
      puVar7[8] = pvVar2;
    }
  }
  return CONCAT31((int3)((uint)ppvVar6 >> 8),1);
}


undefined1 __thiscall FUN_008117f0(void *this,int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined1 local_165;
  int *local_164;
  float local_160;
  int *local_15c;
  undefined **local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_148;
  undefined4 local_128;
  undefined4 local_120;
  int *local_118;
  int *local_114;
  int local_100 [64];
  
  local_165 = 0;
  fVar7 = FUN_00805080();
  local_160 = (float)fVar7;
  local_164 = param_1;
  rw::math::vpu::operator_1_2((void *)((int)this + 0x28),(int *)&local_15c,(uint *)&local_164);
  local_164 = (int *)((int)this + 0x2c);
  if (local_15c != local_164) {
    *(undefined1 *)(local_15c + 5) = 1;
    local_15c[6] = (int)local_160;
    if (param_2 == '\0') {
      puVar6 = (undefined4 *)param_1[0x19];
      if (puVar6 != (undefined4 *)param_1[0x1a]) {
        do {
          piVar3 = (int *)*puVar6;
          puVar6 = puVar6 + 1;
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0xeeee8218);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))(1,0);
          }
        } while (puVar6 != (undefined4 *)param_1[0x1a]);
      }
      eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
    }
    else {
      local_15c[6] = (int)(local_160 - 6.0);
    }
    local_128 = 0x22568e7;
    LOCK();
    local_154 = 0;
    UNLOCK();
    local_158 = &PTR_SP::Audio::cListener::Update;
    local_120 = 0;
    local_150 = 0;
    local_148 = local_15c[4];
    piVar3 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    (**(code **)(*piVar3 + 0x14))(0x22568e7,&local_158,0);
    local_165 = 1;
    FUN_00421cf0(&local_158);
  }
  local_118 = local_100;
  piVar3 = *(int **)((int)this + 0x30);
  local_114 = local_118;
  if (*(int **)((int)this + 0x30) != local_164) {
    do {
      piVar4 = SP::cSPPlaceColonyToolStrategy::CanUseTool(piVar3);
      if (((char)piVar3[5] != '\0') && (5.0 < local_160 - (float)piVar3[6])) {
        piVar1 = piVar3 + 4;
        if (local_114 < &stack0x00000000) {
          piVar5 = local_114 + 1;
          if (local_114 != (int *)0x0) {
            piVar2 = (int *)*piVar1;
            *local_114 = (int)piVar2;
            if (piVar2 != (int *)0x0) {
              local_114 = piVar5;
              (**(code **)(*piVar2 + 4))();
              piVar5 = local_114;
            }
          }
        }
        else {
          SP::cCommunityEditor::MoveCameraToVehiclePlacement(&local_118,local_114,piVar1);
          piVar5 = local_114;
        }
        local_114 = piVar5;
        *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) + -1;
        SP::cSPPlaceColonyToolStrategy::CanUseTool(piVar3);
        SP::CreateColonyCallback(piVar3,(int *)((int)this + 0x2c));
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 8))();
        }
        SP::cMeshSimplifier::Simplify((int)piVar3);
      }
      piVar3 = piVar4;
    } while (piVar4 != local_164);
    if (local_118 != local_114) {
      do {
        (**(code **)(*(int *)(local_114[-1] + 8) + 8))();
        local_114 = local_114 + -1;
        if ((int *)*local_114 != (int *)0x0) {
          (**(code **)(*(int *)*local_114 + 8))();
        }
      } while (local_118 != local_114);
    }
  }
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoCreateNode((int *)&local_118);
  return local_165;
}


void __fastcall FUN_00811f20(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::poly_float;
  param_1[1] = &PTR_LAB_014182a0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  puVar1 = param_1 + 0xb;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *puVar1 = puVar1;
  param_1[0xc] = puVar1;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  DAT_0164cf5c = param_1;
  return;
}


undefined4 __cdecl FUN_008121f0(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x2f009dd0);
    return uVar1;
  }
  return 0;
}


bool __cdecl FUN_00812210(undefined4 *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  pbVar1 = (byte *)*param_2;
  pbVar2 = (byte *)*param_1;
  puVar5 = (undefined4 *)(param_1[1] - (int)pbVar2);
  puVar6 = (undefined4 *)(param_2[1] - (int)pbVar1);
  param_1 = puVar5;
  param_2 = puVar6;
  ppuVar4 = &param_2;
  if ((int)puVar5 <= (int)puVar6) {
    ppuVar4 = &param_1;
  }
  uVar3 = SP::cPlanetModel::IsPositionBelowSurface(pbVar2,pbVar1,(uint)*ppuVar4);
  if (uVar3 == 0) {
    if ((int)puVar5 < (int)puVar6) {
      return true;
    }
    uVar3 = (uint)((int)puVar6 < (int)puVar5);
  }
  return (int)uVar3 < 0;
}


eastl::rbtree_eastl::pair_int_int_eastl::pair_eastl::pair_int_int_const_SP::tBuildingLinkEffect_eastl::less_eastl::pair_int_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_int_int_const_SP::tBuildingLinkEffect_1_1_::insert(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar1 = FUN_00812210(param_3,param_2 + 4);
    if (!bVar1) {
      iVar3 = 1;
      goto LAB_008122b6;
    }
  }
  iVar3 = 0;
LAB_008122b6:
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x24,&DAT_013f6b3c,0);
  if (piVar2 + 4 != (int *)0x0) {
    SP::cGalaxyGameEntryUIStateMachine::UpdateSpecialitySummaryText(piVar2 + 4,param_3);
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}


void __thiscall FUN_00812c00(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01418598;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}


uint __fastcall FUN_00812c30(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x284) != '\0') {
    uVar1 = 8;
  }
  if (*(char *)(param_1 + 0x285) != '\0') {
    uVar1 = uVar1 | 0x10;
  }
  if (*(char *)(param_1 + 0x286) != '\0') {
    uVar1 = uVar1 | 0x20;
  }
  return uVar1;
}


void __fastcall FUN_00812d30(int param_1)

{
  SP::cCityInputStrategy::EndSelection();
  if (*(int *)(param_1 + 0x260) != 0) {
    (**(code **)(**(int **)(param_1 + 0x260) + 0x24))();
  }
  return;
}


undefined8 __fastcall FUN_008130a0(int param_1)

{
  return *(undefined8 *)(param_1 + 0x250);
}


undefined1 __fastcall FUN_008130b0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x220);
}


void __thiscall FUN_008130c0(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == '\0') {
    iVar2 = (**(code **)(*(int *)((int)this + 4) + 0x14))();
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))();
      SP::cCityVisualizer::cCityVisualizer(piVar1);
    }
  }
  else if (*(char *)((int)this + 0x2dc) == '\0') {
    *(undefined1 *)((int)this + 0x2dc) = 1;
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x18))(0x61205e6,0,0,0);
    return;
  }
  return;
}


void __fastcall FUN_00813120(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *local_4;
  
  piVar1 = DAT_015fd918;
  local_4 = param_1;
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))(0xe30a842c,&local_4), param_1 = local_4,
      cVar2 != '\0')) && (*(short *)((int)local_4 + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_4);
    param_1 = (undefined4 *)*puVar3;
  }
  SP::PLAYER_PERSONAL_SPACE_Decide((int)param_1,0);
  if (((piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*piVar1 + 0x24))(0xa5bbb508,&local_4), cVar2 != '\0')) &&
     (*(short *)((int)local_4 + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_4);
    param_1 = (undefined4 *)*puVar3;
  }
  SP::PLAYER_PERSONAL_SPACE_Decide((int)param_1,1);
  return;
}


SP::cCommunityEditor::Deactivate(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint in_EAX;
  int *piVar1;
  
  if (*(char *)((int)this + 0x28d) != '\0') {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0x268) + 0x38))();
    if ((in_EAX != DAT_01545184) && (*(char *)(param_3 + -0x161 + (int)this) != '\0')) {
      *(undefined1 *)(param_3 + -0x161 + (int)this) = 0;
      in_EAX = 0;
      do {
        if (*(char *)((int)this + in_EAX + 0x287) != '\0') goto LAB_008135b4;
        in_EAX = in_EAX + 1;
      } while (in_EAX < 5);
      in_EAX = (**(code **)(**(int **)((int)this + 0x34) + 0x5c))(1,(int)this + 4);
    }
  }
LAB_008135b4:
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))();
    in_EAX = (**(code **)(*piVar1 + 0x30))(param_3,param_1,param_2,param_4);
    if ((char)in_EAX != '\0') goto LAB_0081361d;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))();
    in_EAX = (**(code **)(*piVar1 + 0x34))(param_3,param_1,param_2,param_4);
    if ((char)in_EAX != '\0') {
LAB_0081361d:
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCommunityEditor::Deactivate(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  int *piVar1;
  
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))();
    in_EAX = (**(code **)(*piVar1 + 0x34))(param_1,param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_00813669;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))();
    in_EAX = (**(code **)(*piVar1 + 0x38))(param_1,param_2,param_3);
    if ((char)in_EAX != '\0') {
LAB_00813669:
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCommunityEditor::Deactivate(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  int *piVar1;
  
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))();
    in_EAX = (**(code **)(*piVar1 + 0x38))(param_4,param_1,param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_008136ef;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))();
    in_EAX = (**(code **)(*piVar1 + 0x3c))(param_4,param_1,param_2,param_3);
    if ((char)in_EAX != '\0') {
LAB_008136ef:
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


undefined4 __fastcall FUN_00813760(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar5 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    puVar3 = SP::cUFOLocomotion::UpdateIdleHover(8,"UI/HitMaskFactory",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)SP::EAT_FRUIT_Tick(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x298);
    piVar5 = piVar4;
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 4))();
      }
      *(int **)(param_1 + 0x298) = piVar4;
      if (piVar1 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar1 + 8))();
      }
    }
    if (*(int **)(param_1 + 0x298) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x298) + 0x10))();
      piVar5 = (int *)(**(code **)(*piVar2 + 0x44))(1,*(undefined4 *)(param_1 + 0x298),0);
    }
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}


undefined4 __fastcall FUN_008137f0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  undefined4 uVar5;
  uint *this_00;
  
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar5 = 0;
  if (piVar2 != (int *)0x0) {
    puVar3 = SP::cUFOLocomotion::UpdateIdleHover(0x10,"UI/FactoryStringTableXml",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)SP::OFFER_ITEM_Activate(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x290);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
      *(int **)(param_1 + 0x290) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0x290) != 0) {
      (**(code **)(*piVar2 + 0x44))(1,*(int *)(param_1 + 0x290));
      (**(code **)(**(int **)(param_1 + 0x290) + 0x2c))(&stack0xffffffd4,8);
      this = (void *)SP::cMeshSimplifier::Simplify(0x14,"UI/StringMan",0);
      if (this == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_00999820(this,piVar2);
      }
      this_00 = (uint *)(param_1 + 0x29c);
      SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo(this_00,puVar3);
      SP::DROP_ITEMS_Activate(*this_00);
      uVar5 = SP::HIT_SELF_WITH_ITEM_Activate(*this_00);
    }
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


undefined4 __thiscall FUN_00814d50(void *this,undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint in_EAX;
  undefined3 extraout_var;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(char *)((int)this + 0x28d) != '\0') {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if (((param_2 == 0x1b) || (param_2 == 0xd)) && (param_3 == 0)) {
    bVar1 = thunk_SP::cSPBuildingLimitMeter::_cSPBuildingLimitMeter();
    in_EAX = CONCAT31(extraout_var,bVar1);
    if (bVar1) goto LAB_00814e25;
  }
  if (param_2 == 0x56) {
    if (param_3 == 0) {
      uVar2 = SP::cCommunityEditor::HandleSwatchRolloverOff((int)this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if (param_2 == 0x70) {
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    in_EAX = (**(code **)(*piVar3 + 0x54))();
    if ((char)in_EAX != '\0') {
      in_EAX = eastl::vector_EA::AutoRefCount_SP::cTribeTool_eastl::sp_vector_allocator_::operator(param_3);
      if ((char)in_EAX != '\0') goto LAB_00814e25;
    }
  }
  if (*(char *)((int)this + 0x220) != '\0') {
    if (*(int **)((int)this + 0x268) != (int *)0x0) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))();
      in_EAX = (**(code **)(*piVar3 + 0x24))(param_2,param_3);
      if ((char)in_EAX != '\0') goto LAB_00814e25;
    }
    if (*(int **)((int)this + 0x26c) != (int *)0x0) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))();
      in_EAX = (**(code **)(*piVar3 + 0x28))(param_2,param_3);
      if ((char)in_EAX != '\0') goto LAB_00814e25;
    }
  }
  if ((param_2 != 0x43) || (param_3 != 0)) {
    return in_EAX & 0xffffff00;
  }
  in_EAX = SP::cCommunityEditor::HandleSwatchRolloverOn();
LAB_00814e25:
  return CONCAT31((int3)(in_EAX >> 8),1);
}


undefined4 * __thiscall FUN_00817000(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::intrusive_list_iterator_EA::Audio::Eapd::Collection::keynode_EA::Audio::Eapd::Collection::keynode_EA::Audio::Eapd::Collection::keynode_::intrusive_list_iterator_EA::Audio::Eapd::Collection::keynode_EA::Audio::Eapd::Collection::keynode_EA::Audio::Eapd::Collection::keynode;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01418dc4;
  eastl::map_eastl::pair_int_int_SP::tBuildingLinkEffect_eastl::less_eastl::pair_int_int_eastl::allocator_::erase((undefined4 *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined1 __thiscall FUN_00817040(void *this,undefined4 *param_1,undefined1 param_2)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  void *pvVar11;
  undefined1 uVar12;
  float unaff_EBP;
  int *unaff_ESI;
  float unaff_EDI;
  float10 fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int aiStack_34 [5];
  int aiStack_20 [6];
  char cStack_8;
  undefined4 *puStack_4;
  
  SP::cCommunityEditor::Activate((int)this);
  *(undefined1 *)((int)this + 0x5c) = param_2;
  piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  iVar4 = (**(code **)(*piVar3 + 4))();
  if (iVar4 == 0) {
    pvVar11 = (void *)0x0;
  }
  else {
    pvVar11 = (void *)(iVar4 + -4);
  }
  eastl::map_int_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_::operator(pvVar11,this);
  piStack_44 = (int *)0x0;
  piVar5 = (int *)SP::cBuildingCityHall::Read();
  piVar3 = piStack_44;
  if (piStack_44 != (int *)0x0) {
    piStack_44 = (int *)0x0;
    (**(code **)(*piVar3 + 4))();
  }
  uVar9 = param_1[2];
  uVar15 = *param_1;
  cVar1 = (**(code **)(*piVar5 + 0x2c))(uVar15,uVar9,&piStack_44);
  uVar12 = 0;
  if (cVar1 != '\0') {
    if (((unaff_ESI != (int *)0x0) &&
        (cVar2 = (**(code **)(*unaff_ESI + 0x24))(0x615a51a,&puStack_4), cVar2 != '\0')) &&
       (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar6 = FUN_0041e920(puStack_4);
      *(undefined1 *)((int)this + 0x70) = *(undefined1 *)puVar6;
    }
    if (*(char *)((int)this + 0x70) != '\0') {
      piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
      iVar4 = (**(code **)(*piVar3 + 0x30))(0x4ea96cb);
      cVar1 = iVar4 != 0;
      puStack_4 = (undefined4 *)CONCAT31(puStack_4._1_3_,cVar1);
    }
    uVar12 = 0;
    if (cVar1 != '\0') {
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))(0x5108509,&puStack_4);
        if ((cVar1 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 1)) {
          puVar6 = FUN_0041e920(puStack_4);
          *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)puVar6;
        }
        if (((unaff_ESI != (int *)0x0) &&
            (cVar1 = (**(code **)(*unaff_ESI + 0x24))(0xdb8b6bf2,&puStack_4), cVar1 != '\0')) &&
           (*(short *)((int)puStack_4 + 0x12) == 10)) {
          puVar6 = FUN_0041ea00(puStack_4);
          *(undefined4 *)((int)this + 0x34) = *puVar6;
        }
      }
      SP::cSPUISpace::UpdateStarRollover((void *)((int)this + 0x38),*(int *)((int)this + 0x34),'\0');
      FUN_006b5060(aiStack_20);
      FUN_006b5060(aiStack_34);
      uVar14 = 0x6b8241c9;
      piVar3 = unaff_ESI;
      uVar7 = FUN_006a1360(unaff_ESI,0x6b8241c9,aiStack_20,uVar15,uVar9);
      cStack_8 = (char)uVar7;
      FUN_006a1360(unaff_ESI,0x4629edb4,aiStack_34,piVar3,uVar14);
      if (((unaff_ESI != (int *)0x0) &&
          (cVar1 = (**(code **)(*unaff_ESI + 0x24))(0x615a45e,&puStack_4), cVar1 != '\0')) &&
         (*(short *)((int)puStack_4 + 0x12) == 10)) {
        puVar6 = FUN_0041ea00(puStack_4);
        *(undefined4 *)((int)this + 0x6c) = *puVar6;
      }
      uVar8 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_ESI,0x61594ab,(undefined4 *)((int)this + 0x60),uVar15,uVar9);
      uStack_40 = 0x510a95b;
      uStack_3c = 0x40464100;
      pvVar11 = (void *)((int)this + 0xc);
      if ((char)uVar8 == '\0') {
        cVar1 = *(char *)((int)this + 0x5c);
        piStack_44 = (int *)0x798ed839;
      }
      else {
        cVar1 = *(char *)((int)this + 0x5c);
        piStack_44 = *(int **)((int)this + 0x60);
      }
      uVar8 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(pvVar11,(int *)&piStack_44,cVar1,0x5b598f7);
      puStack_4 = (undefined4 *)CONCAT31(puStack_4._1_3_,(char)uVar8);
      if (((char)uVar8 != '\0') &&
         (piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar11,0x6318e78,'\x01'), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x104))(this);
        fVar16 = 0.0;
        if (*(char *)((int)this + 0x2c) == '\0') {
          iVar4 = 0x5107b17;
          do {
            SP::cCommunityEditor::Activate(this,iVar4,unaff_ESI);
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x5107b1b);
          fVar13 = SP::cCommunityEditor::Activate((int)this);
          fVar16 = (float)fVar13;
          unaff_EBP = 0.0;
          uVar9 = FUN_00410370(unaff_ESI,0x510a385,(undefined4 *)&stack0xffffffb4);
          if ((((char)uVar9 != '\0') &&
              (piVar5 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar11,0x5107b17,'\x01'), piVar5 != (int *)0x0)) &&
             (piVar5 = (int *)FUN_005ca960(piVar5), piVar5 != (int *)0x0)) {
            (**(code **)(*piVar5 + 0x28))(4,1);
          }
          piVar5 = (int *)((int)this + 0x24);
          uVar9 = FUN_00410370(unaff_ESI,0x55a7c85,piVar5);
          if ((((char)uVar9 == '\0') ||
              (piVar10 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar11,*piVar5 + 0x5107b17,'\x01'), piVar10 == (int *)0x0))
             || (uVar8 = (**(code **)(*piVar10 + 0x28))(), (uVar8 & 1) == 0)) {
            *piVar5 = -1;
          }
          piVar5 = (int *)((int)this + 0x28);
          uVar9 = FUN_00410370(unaff_ESI,0x55a7c84,piVar5);
          if ((((char)uVar9 == '\0') ||
              (piVar10 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar11,*piVar5 + 0x5107b17,'\x01'), piVar10 == (int *)0x0))
             || (uVar8 = (**(code **)(*piVar10 + 0x28))(), (uVar8 & 1) == 0)) {
            *piVar5 = -1;
          }
        }
        else {
          piVar5 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar11,-0xf,'\x01');
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x7c))(1,1);
          }
        }
        piVar5 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar11,0x1510d08,'\x01');
        if (piVar5 != (int *)0x0) {
          puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x38))();
          piStack_44 = (int *)*puVar6;
          iVar4 = *piVar5;
          uStack_40 = puVar6[1];
          uStack_3c = puVar6[2];
          uStack_38 = puVar6[3];
          uVar9 = SP::cCivilization::_cCivilization((int)aiStack_34);
          (**(code **)(iVar4 + 0x80))(uVar9);
          piVar10 = (int *)(**(code **)(*piVar5 + 0xc))(0xf15f4bd);
          (**(code **)(*piVar10 + 0x1c))(1);
          iVar4 = (**(code **)(*piVar5 + 0x38))();
          piStack_44 = (int *)(unaff_EBP + (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)));
          (**(code **)(*piVar5 + 0x6c))(&stack0xffffffb0);
          (**(code **)(*piVar3 + 0x74))
                    (unaff_EBP - unaff_EDI,
                     ((fVar16 - (float)unaff_ESI) + unaff_EDI + (float)unaff_ESI) - (float)unaff_ESI
                    );
          (**(code **)(*piVar3 + 0x94))();
          (**(code **)(*piVar3 + 0x90))();
          SP::cRelationshipManager::CalculateRelationshipCityProximity(piVar3);
        }
        if ((cStack_8 != '\0') &&
           (piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))(&DAT_01510d07,1), piVar3 != (int *)0x0)) {
          iVar4 = *piVar3;
          uVar9 = SP::cCivilization::_cCivilization((int)aiStack_20);
          (**(code **)(iVar4 + 0x80))(uVar9);
          piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar11,0x511f230,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))(1,1);
          }
        }
      }
      eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(aiStack_34);
      eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(aiStack_20);
      uVar12 = puStack_4._0_1_;
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))();
  }
  return uVar12;
}


void FUN_008175a0(void *param_1)

{
  SP::cCivilization::_cCivilization(param_1,0xacb4e314,0x6329c6c);
  return;
}


void __fastcall FUN_00817cb0(int param_1)

{
  undefined1 local_8 [8];
  
  SP::cSPUISpace::HideBakeTimeSplash(local_8,2);
  SP::cSPBadgeManager::SetMasterBadgeClaimed(local_8,1);
  FUN_0041e050((undefined4 *)(param_1 + 0x48),L"%04u");
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x48);
  SP::cSPBadgeManager::SetMasterBadgeClaimed(local_8,2);
  FUN_0041e050((undefined4 *)(param_1 + 0x58),L"%02u");
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x58);
  SP::cSPBadgeManager::SetMasterBadgeClaimed(local_8,6);
  FUN_0041e050((undefined4 *)(param_1 + 0x68),L"%02u");
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x68);
  SP::cSPBadgeManager::SetMasterBadgeClaimed(local_8,10);
  SP::cSPBadgeManager::SetMasterBadgeClaimed(local_8,9);
  SP::cSPBadgeManager::SetMasterBadgeClaimed(local_8,8);
  FUN_0041e050((undefined4 *)(param_1 + 0x78),L"%02u-%02u-%02u");
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x78);
  return;
}


undefined4 FUN_00818500(int param_1,int param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_4;
  
  local_4 = 5.0;
  fVar5 = 5.0;
  if (param_3 <= 0.0) {
    fVar2 = *(float *)(param_1 + 0x38) - *(float *)(param_2 + 0x40);
    local_4 = -5.0;
    if (0.0 < param_4) {
      fVar1 = *(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x3c);
      goto LAB_00818587;
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x40) - *(float *)(param_2 + 0x38);
    if (0.0 < param_4) {
      fVar1 = *(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x3c);
      goto LAB_00818587;
    }
  }
  fVar5 = -5.0;
  fVar1 = *(float *)(param_1 + 0x3c) - *(float *)(param_2 + 0x44);
LAB_00818587:
  if ((0.0 < fVar2 * param_3) && (0.0 < fVar1 * param_4)) {
    fVar3 = (fVar2 / param_3) * param_4;
    fVar4 = (fVar1 / param_4) * param_3;
    if (fVar4 * fVar4 + fVar1 * fVar1 < fVar3 * fVar3 + fVar2 * fVar2) {
      fVar3 = fVar1;
      fVar2 = fVar4;
    }
    *(float *)(param_2 + 0x38) = *(float *)(param_2 + 0x38) + fVar2 + local_4;
    *(float *)(param_2 + 0x3c) = *(float *)(param_2 + 0x3c) + fVar3 + fVar5;
    *(float *)(param_2 + 0x40) = *(float *)(param_2 + 0x40) + fVar2 + local_4;
    *(float *)(param_2 + 0x44) = *(float *)(param_2 + 0x44) + fVar3 + fVar5;
    param_1 = (**(code **)(**(int **)(param_2 + 8) + 0x60))((float *)(param_2 + 0x38));
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


void __fastcall FUN_00818c80(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *this;
  
  iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
  iVar3 = iVar1 >> 0x1f;
  uVar2 = 0;
  if (iVar1 / 0x4c + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      this = (void *)(*(int *)(param_1 + 0xc) + iVar3);
      if (*(int *)((int)this + 4) != -1) {
        *(undefined4 *)(*(int *)((int)this + 0x30) + 0x10) = 0xffffffff;
        if (*(int *)((int)this + 4) != -1) {
          SP::cCommunityEditor::EndObjectPlacement(this,(int *)0x0);
          *(undefined4 *)((int)this + 4) = 0xffffffff;
          if ((*(int **)((int)this + 8) != (int *)0x0) &&
             (iVar1 = (**(code **)(**(int **)((int)this + 8) + 0x10))(), iVar1 != 0)) {
            (**(code **)(**(int **)((int)this + 0x2c) + 0xdc))(*(undefined4 *)((int)this + 8));
          }
          *(undefined4 *)((int)this + 0x14) = 3;
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x4c;
    } while (uVar2 < (uint)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x4c));
  }
  return;
}


undefined4 __thiscall FUN_00818d20(void *this,undefined4 param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  undefined1 *puStack_60;
  float *pfVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_34;
  undefined1 auStack_30 [4];
  void *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 auStack_18 [8];
  float local_10;
  float local_c;
  
  iVar3 = *(int *)(param_2 + 8);
  if (iVar3 == 0x2ccb7e3) {
    if (*(code **)((int)this + 100) != (code *)0x0) {
      param_2 = (**(code **)((int)this + 100))();
    }
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  if (iVar3 == 0xd) {
    local_2c = *(void **)(param_2 + 0x18);
    piVar2 = (int *)SP::cCityVisualizer::OnTick(local_2c,0);
    iVar5 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc);
    iVar3 = iVar5 >> 0x1f;
    uVar6 = 0;
    if (iVar5 / 0x4c + iVar3 != iVar3) {
      local_34 = 0;
      do {
        iVar3 = *(int *)((int)this + 0xc) + local_34;
        if ((*(int *)(iVar3 + 4) != -1) && (*(int *)(iVar3 + 0x48) < 1)) {
          iVar5 = *(int *)(iVar3 + 0x1c);
          local_28 = *(float *)(iVar3 + 0x38) + *(float *)(iVar3 + 0xc);
          local_24 = *(float *)(iVar3 + 0x3c) + *(float *)(iVar3 + 0x10);
          fVar7 = *(float *)((int)this + 0xbc) + *(float *)((int)this + 0xb4);
          if (iVar5 == 0) {
            iVar5 = 0;
            uVar11 = 0x5f3f3f5f;
            uVar10 = 0xafffffff;
            local_c = *(float *)((int)this + 0xc0) + *(float *)((int)this + 0xb8);
            pfVar8 = &local_10;
            local_10 = fVar7;
          }
          else {
            uVar11 = 0xffffffff;
            uVar10 = 0xffffffff;
            local_1c = *(float *)((int)this + 0xc0) + *(float *)((int)this + 0xb8);
            pfVar8 = &local_20;
            local_20 = fVar7;
          }
          puStack_60 = (undefined1 *)0x818e65;
          SP::cCommunityEditor::EndObjectPlacement(piVar2,pfVar8,&local_28,uVar10,uVar11,*(float *)(iVar3 + 0x18),iVar5);
        }
        local_34 = local_34 + 0x4c;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c));
    }
    uVar6 = SP::cCityVisualizer::OnTick((int)local_2c);
    return uVar6 & 0xffffff00;
  }
  if ((iVar3 == 0xc) && (*(int **)((int)this + 0xb0) != (int *)0x0)) {
    param_2 = (**(code **)(**(int **)((int)this + 0xb0) + 0x10))();
    if ((char)param_2 != '\0') {
      uVar10 = *(undefined4 *)((int)this + 0xb4);
      puVar9 = auStack_18;
      puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x24) + 0xc4))();
      *(undefined4 *)((int)this + 0xb4) = *puVar4;
      *(undefined4 *)((int)this + 0xb8) = puVar4[1];
      (**(code **)(**(int **)((int)this + 0x24) + 0x90))();
      if (*(int *)((int)this + 0x3c) != 0) {
        piVar2 = *(int **)((int)this + 0x3c);
        (**(code **)(*piVar2 + 0x34))();
        (**(code **)(*piVar2 + 0x34))();
        puStack_60 = (undefined1 *)0x818f8f;
        (**(code **)(*piVar2 + 100))();
      }
      (**(code **)(**(int **)((int)this + 0x3c) + 0x38))();
      puStack_60 = &stack0xffffffb8;
      (**(code **)(**(int **)((int)this + 0x3c) + 0xc0))();
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x3c) + 0x14))();
      piVar2 = (int *)(**(code **)(*piVar2 + 4))();
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0xc4))(auStack_30,puVar9,uVar10);
      puStack_60 = (undefined1 *)*puVar4;
      SP::GetRelationshipEvents((undefined4 *)&stack0xffffffb4);
      cVar1 = (**(code **)(**(int **)((int)this + 0xb0) + 0x14))();
      if (cVar1 != '\0') {
        param_2 = eastl::vector_SP::cPlanetModel::cLandTradeRoute_eastl::sp_vector_allocator_::DoDestroyValues(&stack0xffffffb4,(float *)&puStack_60);
        if ((char)param_2 != '\0') goto LAB_008190d9;
      }
      (**(code **)(**(int **)((int)this + 0xb0) + 0x18))();
      param_2 = SP::cCommunityEditor::EndObjectPlacement((int)this);
    }
  }
LAB_008190d9:
  return param_2 & 0xffffff00;
}


SP::cCommunityEditor::UpdateBuildingLinkEffects(void *this,undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  float unaff_ESI;
  float unaff_EDI;
  float fVar5;
  float fVar6;
  float fVar7;
  float fStack_3c;
  float afStack_38 [3];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_8;
  float fStack_4;
  
  piVar1 = *(int **)((int)this + 0xb0);
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      afStack_38[2] = 1.1902363e-38;
      (**(code **)*param_3)();
    }
    *(int **)((int)this + 0xb0) = param_3;
    if (piVar1 != (int *)0x0) {
      afStack_38[2] = 1.190239e-38;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if ((*(int *)((int)this + 0x60) != param_4) &&
     (*(undefined1 *)((int)this + 0x5c) = 1, 0 < param_4)) {
    *(int *)((int)this + 0x60) = param_4;
  }
  if (*(char *)((int)this + 0x5c) != '\0') {
    afStack_38[2] = 1.1902436e-38;
    SP::cCommunityEditor::UpdateBuildingEffectivenessEffects((int)this);
  }
  afStack_38[2] = 1.4013e-45;
  afStack_38[1] = 1.4013e-45;
  afStack_38[0] = 1.1902455e-38;
  (**(code **)(**(int **)((int)this + 0x24) + 0x7c))();
  afStack_38[0] = 1.190247e-38;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x10))();
  fStack_3c = fStack_4;
  (**(code **)(*piVar1 + 0xc4))(&fStack_20);
  fStack_8 = 0.0;
  fStack_4 = 0.0;
  fVar5 = *(float *)((int)this + 0x6c) + unaff_EDI;
  fStack_20 = *(float *)((int)this + 0x70) + unaff_ESI;
  fStack_1c = *(float *)((int)this + 0x74) + unaff_EDI;
  fStack_18 = *(float *)((int)this + 0x78) + unaff_ESI;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x10))();
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))();
  fVar6 = pfVar2[2] - *pfVar2;
  fVar7 = pfVar2[3] - pfVar2[1];
  if (fStack_1c - fVar5 <= fVar6) {
    if (0.0 <= fVar5) {
      fVar5 = fStack_8;
      if (fVar6 < fStack_1c) {
        fVar5 = fVar6 - fStack_1c;
      }
    }
    else {
      fVar5 = -fVar5;
    }
  }
  else {
    fVar5 = ((fVar6 - fVar5) - fStack_1c) * 0.5;
  }
  if (fStack_18 - fStack_20 <= fVar7) {
    if (0.0 <= fStack_20) {
      fVar6 = fStack_4;
      if (fVar7 < fStack_18) {
        fVar6 = fVar7 - fStack_18;
      }
    }
    else {
      fVar6 = -fStack_20;
    }
  }
  else {
    fVar6 = ((fVar7 - fStack_20) - fStack_18) * 0.5;
  }
  (**(code **)(**(int **)((int)this + 0x24) + 100))(unaff_EDI + fVar5,unaff_ESI + fVar6);
  fStack_3c = fStack_18;
  afStack_38[0] = fStack_14;
  if (*(int **)((int)this + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb0) + 0x10))(&fStack_3c,afStack_38);
  }
  *(float *)((int)this + 0xbc) = fStack_18 - fStack_3c;
  *(float *)((int)this + 0xc0) = fStack_14 - afStack_38[0];
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0x24) + 0xc4))
                     (&stack0xffffffd4,fStack_3c,afStack_38[0]);
  *(undefined4 *)((int)this + 0xb4) = *puVar3;
  *(undefined4 *)((int)this + 0xb8) = puVar3[1];
  (**(code **)(**(int **)((int)this + 0x24) + 0x90))();
  piVar1 = *(int **)((int)this + 0x3c);
  if (piVar1 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar1 + 0x34))();
    fStack_20 = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x34))();
    (**(code **)(*piVar1 + 100))
              ((*(float *)((int)this + 0xb4) + *(float *)((int)this + 0xbc)) -
               (pfVar2[2] - *pfVar2) * 0.5,
               (*(float *)((int)this + 0xb8) + *(float *)((int)this + 0xc0)) - fStack_20 * 0.5);
  }
  eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
  return;
}


undefined4 * __fastcall FUN_0081a1f0(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::coll_length;
  param_1[1] = &PTR_LAB_01418f94;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 1;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 0x1f);
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 0x25);
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  return param_1;
}


SP::cCommunityEditor::HandleMessage(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x10))();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x4c058d5);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x48))(param_1,param_2,param_3,param_4);
      return;
    }
  }
  SP::cSPCreatureCitizen::ForceOrdersUpdate();
  return;
}


void __fastcall FUN_0081b7d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  int *piVar3;
  int *unaff_EBP;
  int local_8;
  int iStack_4;
  
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))(&local_8);
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))(&local_8);
  piVar3 = (int *)0x0;
  if (unaff_EBP != unaff_EBX) {
    do {
      piVar1 = unaff_EBP + -1;
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))(0x4c058cf), iVar2 != 0)) {
        if (*(int *)(iVar2 + 0x888) == iStack_4) {
          *(undefined4 *)(iVar2 + 0x888) = 0xffffffff;
          piVar3 = piVar1;
        }
        if (iStack_4 < *(int *)(iVar2 + 0x888)) {
          *(int *)(iVar2 + 0x888) = *(int *)(iVar2 + 0x888) + -1;
        }
      }
      unaff_EBP = (int *)*unaff_EBP;
    } while (unaff_EBP != unaff_EBX);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*(int *)(param_1 + 4) + 0xdc))(piVar3);
      if (*(int *)(param_1 + 0x8ac) == local_8) {
        *(undefined4 *)(param_1 + 0x8ac) = 0;
        *(undefined4 *)(param_1 + 0x8b0) = 0;
      }
      *(int *)(param_1 + 0x8a8) = *(int *)(param_1 + 0x8a8) + -1;
    }
  }
  return;
}


void __fastcall FUN_0081b8b0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_ESI;
  char unaff_retaddr;
  int local_8;
  char cStack_4;
  
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))();
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))(&local_8);
  for (piVar3 = &local_8; piVar3 != unaff_ESI; piVar3 = (int *)*piVar3) {
    piVar1 = piVar3 + -1;
    if (((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 0xc))(0x4c6ec97), iVar2 == 0)) ||
       (unaff_retaddr != '\0')) {
      (**(code **)(*piVar1 + 0x7c))(1,0);
    }
    if ((cStack_4 != '\0') && (iVar2 = (**(code **)(*piVar1 + 0xc))(0x4c058cf), iVar2 != 0)) {
      (**(code **)(*(int *)(iVar2 + 0x20c) + 0x28))(4,0);
    }
    iVar2 = (**(code **)(*piVar1 + 0xc))(0x4c058d5);
    if (iVar2 != 0) {
      FUN_0081b8b0(iVar2);
    }
  }
  return;
}


int __thiscall FUN_0081b990(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined4 local_30;
  float local_2c;
  undefined4 uStack_28;
  float fStack_24;
  undefined4 local_20;
  float local_1c;
  float fStack_14;
  undefined4 auStack_10 [4];
  
  if (param_1 == '\0') {
    iVar4 = *(int *)((int)this + 0x8a8) + -1;
  }
  else {
    iVar4 = 0;
  }
  if (this == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)((int)this + 4);
  }
  SP::GetRelationshipEvents(&local_20,piVar1);
  SP::GetRelationshipEvents(&local_30);
  if (*(int *)((int)this + 0x8c8) != 0) {
    for (piVar1 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x10))(); piVar1 != (int *)0x0;
        piVar1 = (int *)(**(code **)(*piVar1 + 0x10))()) {
      iVar2 = (**(code **)(*piVar1 + 0x1c))();
      if (iVar2 == *(int *)((int)this + 0x8c8)) {
        puVar3 = SP::GetRelationshipEvents(auStack_10,piVar1);
        local_30 = *puVar3;
        local_2c = (float)puVar3[1];
        uStack_28 = puVar3[2];
        fStack_24 = (float)puVar3[3];
        break;
      }
    }
  }
  fVar5 = fStack_24;
  if (param_1 == '\0') {
    fVar6 = *(float *)((int)this + 0x8b8) + fStack_14;
    if (fStack_24 <
        (float)((*(int *)((int)this + 0x8a8) - *(int *)((int)this + 0x8b0)) + -1) *
        *(float *)((int)this + 0x8b8) + fVar6) {
      iVar4 = (**(code **)(*(int *)(*(int *)((int)this + 0x89c) + 4) + 0x38))();
      fVar5 = ((fVar5 - fVar6) - (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4))) /
              *(float *)((int)this + 0x8b8);
      iVar4 = (int)ROUND(fVar5);
      if (fVar5 < (float)iVar4) {
        iVar4 = iVar4 + -1;
      }
      iVar4 = *(int *)((int)this + 0x8b0) + iVar4;
    }
    if (((*(char *)((int)this + 0x8c1) != '\0') && (*(char *)((int)this + 0x8c3) == '\0')) &&
       (iVar4 == *(int *)((int)this + 0x8a8) + -1)) {
      *(undefined1 *)((int)this + 0x8c3) = 1;
      iVar4 = iVar4 + -1;
    }
  }
  else {
    if (local_1c - (float)*(int *)((int)this + 0x8b0) * *(float *)((int)this + 0x8b8) < local_2c) {
      iVar4 = (**(code **)(*(int *)(*(int *)((int)this + 0x898) + 4) + 0x38))();
      fVar5 = ((local_1c - local_2c) - (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4))) /
              *(float *)((int)this + 0x8b8);
      iVar4 = (int)ROUND(fVar5);
      if (fVar5 < (float)iVar4) {
        iVar4 = iVar4 + -1;
      }
      iVar4 = *(int *)((int)this + 0x8b0) - iVar4;
    }
    if (((*(char *)((int)this + 0x8c0) != '\0') && (*(char *)((int)this + 0x8c2) == '\0')) &&
       (iVar4 == 0)) {
      *(undefined1 *)((int)this + 0x8c2) = 1;
      return 1;
    }
  }
  return iVar4;
}


int __fastcall FUN_0081bbe0(int param_1)

{
  wint_t wVar1;
  int iVar2;
  wint_t *pwVar3;
  int *unaff_EBX;
  int iVar4;
  int *unaff_EBP;
  int iVar5;
  undefined1 local_8 [4];
  wint_t wStack_4;
  
  iVar5 = -1;
  iVar4 = -1;
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))(local_8);
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))(local_8);
  if (unaff_EBP != unaff_EBX) {
    iVar5 = -1;
    do {
      if ((((unaff_EBP + -1 != (int *)0x0) &&
           (iVar2 = (**(code **)(unaff_EBP[-1] + 0xc))(0x4c058cf), iVar2 != 0)) &&
          (pwVar3 = (wint_t *)(**(code **)(*(int *)(iVar2 + 4) + 0x3c))(), pwVar3 != (wint_t *)0x0))
         && (wVar1 = towlower(*pwVar3), wVar1 == wStack_4)) {
        iVar5 = *(int *)(iVar2 + 0x888);
        if (iVar4 == -1) {
          iVar4 = iVar5;
        }
        if (*(int *)(param_1 + 0x8b0) < iVar5) break;
      }
      unaff_EBP = (int *)*unaff_EBP;
    } while (unaff_EBP != unaff_EBX);
  }
  if ((iVar5 != *(int *)(param_1 + 0x8b0)) &&
     ((iVar4 == -1 || (*(int *)(param_1 + 0x8b0) <= iVar5)))) {
    return iVar5;
  }
  return iVar4;
}


void __thiscall FUN_0081bcb0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  SP::cCommunityEditor::HandleMessage(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}


uint __thiscall FUN_0081bce0(void *this,int *param_1)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *unaff_ESI;
  
  uVar2 = (**(code **)(*param_1 + 0x24))(*(undefined4 *)((int)this + 4),&param_1);
  if ((char)uVar2 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar3 = (uint *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar3 = (uint *)*unaff_ESI;
      }
    }
    else {
      puVar3 = &DAT_0164dc58;
    }
    uVar2 = *puVar3;
    if (*(uint *)((int)this + 0xc) != uVar2) {
      *(uint *)((int)this + 0xc) = uVar2;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


void __thiscall FUN_0081bef0(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  while( true ) {
    pvVar4 = this;
    FUN_0081b8b0((int)pvVar4);
    if (param_2 != 0) {
      (**(code **)(*(int *)(param_2 + 0x20c) + 0x28))(4,1);
    }
    if ((void *)param_1 == (void *)0x0) {
      *(undefined4 *)((int)pvVar4 + 0x8ac) = *(undefined4 *)(param_2 + 0x888);
    }
    else {
      *(undefined4 *)((int)pvVar4 + 0x8ac) = *(undefined4 *)(param_1 + 0x8b4);
    }
    *(undefined4 *)((int)pvVar4 + 0x8b0) = *(undefined4 *)((int)pvVar4 + 0x8ac);
    SP::cRelationshipManager::RecordFoughtEnemyEvent((int *)((int)pvVar4 + 4),0);
    piVar2 = (int *)(**(code **)(*(int *)((int)pvVar4 + 4) + 0x10))();
    if (piVar2 == (int *)0x0) break;
    this = (void *)(**(code **)(*piVar2 + 0xc))(0x4c058d5);
    param_1 = (int)pvVar4;
    if (this == (void *)0x0) {
      iVar1 = *(int *)((int)pvVar4 + 4);
      uVar3 = (**(code **)(*(int *)(param_2 + 4) + 0x3c))();
      (**(code **)(iVar1 + 0x80))(uVar3);
      return;
    }
  }
  return;
}


void __fastcall FUN_0081cd50(int param_1)

{
  uint uVar1;
  int *piVar2;
  void *this;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  if ((uVar1 & 2) != 0) {
    piVar2 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x10))();
    if (piVar2 != (int *)0x0) {
      this = (void *)(**(code **)(*piVar2 + 0xc))(0x4c058d5);
      if (this != (void *)0x0) {
        SP::cCommandGameplayMarkerTemplate::Execute(this,*(char *)(param_1 + 0x8a8));
        SP::cSPUISpace::UpdateStarRollover((void *)(param_1 + 0x888),DAT_0164dd8c,'\x01');
      }
    }
  }
  return;
}


undefined4 __thiscall FUN_0081d0f0(void *this,void *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 unaff_ESI;
  float unaff_EDI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  float local_8;
  float local_4;
  
  fVar4 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  fVar9 = *(float *)((int)this + 0x94);
  fVar7 = *(float *)((int)this + 0x8c);
  fVar5 = *(float *)((int)this + 0x218) * 0.01;
  piVar1 = (int *)SP::cCityVisualizer::OnTick(param_1,0);
  fVar8 = *(float *)((int)this + 0x228);
  if (fVar8 == 0.0) {
    iVar2 = (**(code **)(*(int *)((int)this + 4) + 0xa4))();
    if (iVar2 != 0) {
      iVar2 = *piVar1;
      uVar3 = (**(code **)(*(int *)((int)this + 4) + 0xa4))();
      (**(code **)(iVar2 + 4))(uVar3);
      (**(code **)(*piVar1 + 0x38))(0,0,unaff_ESI,fVar4);
    }
    iVar2 = *piVar1;
    fVar9 = (float)SP::cCityInputStrategy::HandleMessage(*(uint *)((int)this + 0x21c),*(uint *)((int)this + 0x220),fVar5);
    (**(code **)(iVar2 + 4))(fVar9);
    iVar2 = *(int *)((int)this + 0x22c);
    if (iVar2 == 1) {
      fVar9 = unaff_EDI * fVar9;
      fVar7 = 0.0;
    }
    else if (iVar2 == 2) {
      fVar7 = (1.0 - unaff_EDI) * fVar9;
    }
    else {
      if (iVar2 != 3) goto LAB_0081d415;
      if (unaff_EDI <= 0.5) {
        if (0.5 <= unaff_EDI) {
          fVar4 = fVar9 * 0.5 + 0.1;
          fVar8 = fVar9 * 0.5 - 0.1;
        }
        else {
          fVar8 = unaff_EDI * fVar9;
          fVar4 = fVar9 * 0.5;
        }
      }
      else {
        fVar4 = unaff_EDI * fVar9;
        fVar8 = fVar9 * 0.5;
      }
      fVar7 = fVar9 * 0.5;
      (**(code **)(*piVar1 + 0x38))(fVar8,0,fVar4,unaff_EBX);
      (**(code **)(*piVar1 + 4))(*(undefined4 *)((int)this + 0x224));
      fVar9 = fVar7 + 0.5;
      fVar7 = fVar7 - 0.5;
    }
  }
  else {
    fVar6 = 0.01;
    if ((fVar5 < 0.01) || (fVar6 = 0.99, local_1c = fVar5, 0.99 < fVar5)) {
      local_1c = fVar6;
    }
    unaff_EBX = &local_20;
    local_20 = 0;
    local_10 = 0;
    local_c = 0;
    local_18 = 0x3f800000;
    local_14 = local_1c;
    local_8 = fVar4;
    local_4 = fVar9 - fVar7;
    (**(code **)(*piVar1 + 0x58))(&local_10,fVar8,unaff_EBX);
    (**(code **)(*piVar1 + 4))(*(undefined4 *)((int)this + 0x224));
    fVar9 = fVar8 * 0.5 + 0.5;
    fVar7 = fVar8 * 0.5 - 0.5;
  }
  (**(code **)(*piVar1 + 0x38))(fVar7,0,fVar9,unaff_EBX);
LAB_0081d415:
  uVar3 = SP::cCityVisualizer::OnTick(local_c);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


undefined1 thunk_FUN_00b1fbf0(void)

{
  return 1;
}


undefined4 * __thiscall FUN_0081d6f0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_LAB_01419c70;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419b50;
  *(undefined ***)((int)this + 0x214) = &PTR_LAB_01419b34;
  *(undefined ***)((int)this + 0x20c) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  SP::_anonymous_namespace_::FindTribeMembersFightingTarget(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}


undefined4 * __thiscall FUN_0081d7a0(void *this,void *param_1)

{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 1)) {
    SP::cSPUISpace::HandleMessage(this,1,0x20,param_1,1,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 1;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 1;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}


undefined4 * __thiscall FUN_0081db80(void *this,void *param_1)

{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x32)) {
    SP::cSPUISpace::HandleMessage(this,0x32,0x20,param_1,0xc,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x32;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0xc;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}


undefined4 * __thiscall FUN_0081dbf0(void *this,void *param_1)

{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x34)) {
    SP::cSPUISpace::HandleMessage(this,0x34,0x20,param_1,0x10,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x34;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x10;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}


void * __thiscall FUN_0081dd70(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x30;
  FUN_006a3510(this,param_1);
  return this;
}


void * __thiscall FUN_0081de30(void *this,void *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x34;
  SP::cSPUISpace::HandleMessage(this,0x34,0,param_1,0x10,1);
  return this;
}


undefined4 * __thiscall FUN_0081df10(void *this,undefined4 *param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_c;
  
  piVar3 = (int *)FUN_008100c0((int)this + 0x44);
  iVar7 = piVar3[1] - *piVar3 >> 2;
  local_c = 0;
  if (iVar7 < 1) {
    *param_1 = 0;
    return param_1;
  }
  do {
    piVar1 = *(int **)(*piVar3 + local_c * 4);
    if (piVar1 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      (**(code **)*piVar1)();
      piVar4 = (int *)(**(code **)(*piVar1 + 0xc))(0xeeee8218);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
      iVar5 = (**(code **)(*piVar4 + 0x1c))();
      if (iVar5 == param_2) {
        pcVar2 = *(code **)*piVar4;
        *param_1 = piVar4;
        (*pcVar2)();
        (**(code **)(*piVar4 + 4))();
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
        return param_1;
      }
      piVar6 = (int *)(*(code *)((undefined4 *)*piVar4)[0x3c])(param_2,1);
      if (piVar6 != piVar4) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)();
        }
        (**(code **)(*piVar4 + 4))();
        piVar4 = piVar6;
      }
      if (piVar4 != (int *)0x0) {
        pcVar2 = *(code **)*piVar4;
        *param_1 = piVar4;
        (*pcVar2)();
        (**(code **)(*piVar4 + 4))();
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
        return param_1;
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    local_c = local_c + 1;
    if (iVar7 <= local_c) {
      *param_1 = 0;
      return param_1;
    }
  } while( true );
}


void * __thiscall FUN_0081e330(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 1;
  FUN_0081d7a0(this,(void *)*param_1);
  return this;
}


void * __thiscall FUN_0081e540(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x32;
  FUN_0081db80(this,(void *)*param_1);
  return this;
}


void * __thiscall FUN_0081e570(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x34;
  FUN_0081dbf0(this,(void *)*param_1);
  return this;
}


void __thiscall FUN_0081e5a0(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  char local_8 [4];
  uint local_4;
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)SP::cMeshSimplifier::Simplify(0xc,&DAT_013f6b3c,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        SP::_anonymous_namespace_::SetNounData(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}


void __fastcall FUN_0081f490(int param_1)

{
  short sVar1;
  int **ppiVar2;
  int *piVar3;
  int *piVar4;
  int **ppiVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  short *psVar13;
  int *piVar14;
  int *unaff_EBP;
  int iVar15;
  int *unaff_EDI;
  int *piVar16;
  float10 fVar17;
  int *piStack_60;
  int **ppiStack_5c;
  undefined4 local_48;
  int *local_44;
  int iStack_40;
  wint_t *pwStack_3c;
  wint_t *pwStack_38;
  int local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int iStack_28;
  wint_t *local_24;
  undefined *local_20;
  undefined2 *local_1c;
  undefined2 uStack_18;
  undefined2 uStack_16;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  char acStack_4 [4];
  
  piVar16 = (int *)0x0;
  local_24 = (wint_t *)&_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_1c = &DAT_01667bae;
  local_48 = 0;
  piVar14 = (int *)0x0;
  local_44 = (int *)0x0;
  local_34 = param_1;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar11 = local_44;
  if (local_44 != (int *)0x0) {
    local_44 = (int *)0x0;
    (**(code **)(*piVar11 + 4))();
  }
  piStack_60 = *(int **)(param_1 + 0xc);
  ppiStack_5c = &local_44;
  piVar11 = *(int **)(param_1 + 0x10);
  (**(code **)(*piVar3 + 0x2c))();
  if (acStack_4[0] == '\0') {
    piVar16 = (int *)(**(code **)(*piStack_8 + 0xcc))(acStack_4);
    piVar16 = (int *)*piVar16;
    piVar4 = (int *)(**(code **)(*piStack_8 + 0xd0))(&stack0xffffffb4);
    piVar3 = piStack_8;
    if (piVar16 != (int *)*piVar4) {
      piVar4 = (int *)0x0;
      do {
        piStack_c = (int *)(**(code **)(piVar16[-1] + 0x1c))();
        piVar14 = piVar4;
        if (piStack_c != (int *)0x0) {
          piVar7 = piVar16 + -1;
          if (piVar7 != piVar4) {
            if (piVar7 != (int *)0x0) {
              (**(code **)*piVar7)();
            }
            piVar14 = piVar7;
            piVar3 = piStack_10;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))();
              piVar3 = piStack_10;
            }
          }
          if (piVar14 == (int *)0x0) {
            ppiVar5 = (int **)0x0;
          }
          else {
            ppiVar5 = (int **)(**(code **)(*piVar14 + 0xc))(0xcf428691);
          }
          ppiVar2 = ppiStack_5c;
          if (ppiVar5 != ppiStack_5c) {
            if (ppiVar5 != (int **)0x0) {
              (*(code *)**ppiVar5)();
            }
            piVar3 = piStack_10;
            ppiVar2 = ppiVar5;
            if (ppiStack_5c != (int **)0x0) {
              (*(code *)(*ppiStack_5c)[1])();
              piVar3 = piStack_10;
            }
          }
          ppiStack_5c = ppiVar2;
          psVar6 = (short *)(*(code *)(*ppiStack_5c)[0x15])();
          sVar1 = *psVar6;
          psVar13 = psVar6;
          while (sVar1 != 0) {
            psVar13 = psVar13 + 1;
            sVar1 = *psVar13;
          }
          FUN_00423650(&pwStack_38,psVar6,psVar6 + ((int)psVar13 - (int)psVar6 >> 1));
          fVar17 = FUN_0092ddc0(pwStack_38,(undefined4 *)&stack0xffffffb4);
          (&local_44)[(int)piStack_c] = (int *)(float)fVar17;
        }
        piVar16 = (int *)*piVar16;
        piVar7 = (int *)(**(code **)(*piVar3 + 0xd0))(&stack0xffffffb0);
        piVar4 = piVar14;
      } while (piVar16 != (int *)*piVar7);
    }
    iStack_28 = iStack_40;
    local_24 = pwStack_3c;
    uStack_16 = 0x30;
    uStack_18 = 2;
    iVar15 = *unaff_EDI;
    uVar8 = (**(code **)(*piVar3 + 0x1c))(&iStack_28);
    (**(code **)(iVar15 + 0x14))(uVar8);
    if (((uint)local_20 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(auStack_30,'\0');
    }
  }
  else {
    iVar15 = *unaff_EBP;
    uVar8 = (**(code **)(*piStack_8 + 0x1c))();
    puVar9 = (undefined4 *)(**(code **)(iVar15 + 0x28))(uVar8);
    piVar11 = piStack_c;
    iVar15 = 0;
    if ((*(byte *)(puVar9 + 4) & 0x30) == 0) {
      unaff_EBP = (int *)(-(uint)(*(short *)((int)puVar9 + 0x12) != 0) & (uint)puVar9);
    }
    else {
      unaff_EBP = (int *)*puVar9;
    }
    puVar9 = (undefined4 *)(**(code **)(*piStack_c + 0xcc))(&piStack_8);
    iVar10 = *piStack_c;
    piStack_c = (int *)*puVar9;
    piVar7 = (int *)(**(code **)(iVar10 + 0xd0))(&stack0xffffffb4);
    piVar3 = piVar14;
    piVar4 = unaff_EDI;
    if (piStack_10 != (int *)*piVar7) {
      do {
        iVar10 = (**(code **)(piStack_10[-1] + 0x1c))();
        piVar14 = piVar3;
        piVar7 = piVar4;
        if (iVar10 != 0) {
          piVar11 = piStack_10 + -1;
          piVar12 = piVar16;
          if (piVar11 != piVar3) {
            if (piVar11 != (int *)0x0) {
              (**(code **)*piVar11)();
            }
            piVar14 = piVar11;
            piVar12 = piStack_60;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))();
            }
          }
          if (piVar14 == (int *)0x0) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = (int *)(**(code **)(*piVar14 + 0xc))(0xcf428691);
          }
          piVar16 = piVar12;
          if (piVar11 != piVar12) {
            if (piVar11 != (int *)0x0) {
              (**(code **)*piVar11)();
            }
            piVar16 = piVar11;
            piStack_60 = piVar11;
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 4))();
            }
          }
          psVar6 = (short *)(**(code **)(*piVar16 + 0x54))();
          sVar1 = *psVar6;
          psVar13 = psVar6;
          while (sVar1 != 0) {
            psVar13 = psVar13 + 1;
            sVar1 = *psVar13;
          }
          FUN_00423650(&pwStack_3c,psVar6,psVar6 + ((int)psVar13 - (int)psVar6 >> 1));
          fVar17 = FUN_0092ddc0(pwStack_3c,&local_48);
          (&local_44)[iVar15] = (int *)(float)fVar17;
          iVar15 = iVar15 + 1;
          piVar11 = piStack_14;
          if (iVar15 == 2) {
            piVar7 = piVar4 + 2;
            *piVar7 = (int)local_44;
            iVar15 = 0;
            piVar4[3] = iStack_40;
          }
        }
        piStack_10 = (int *)*piStack_10;
        piVar12 = (int *)(**(code **)(*piVar11 + 0xd0))(&stack0xffffffb0);
        piVar3 = piVar14;
        piVar4 = piVar7;
      } while (piStack_10 != (int *)*piVar12);
    }
    local_1c = (undefined2 *)0x300002;
    EA::AutoRefCount_EA::UTFWinControls::IWinText_::_AutoRefCount_EA::UTFWinControls::IWinText(auStack_2c,unaff_EDI);
    piVar11 = local_44;
    uVar8 = (**(code **)(*piStack_14 + 0x1c))(auStack_2c);
    (*(code *)piVar11[5])(uVar8);
    piVar11 = piVar16;
    if (((uint)local_20 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(auStack_30,'\0');
    }
  }
  if ((piVar14 != (int *)0x0) && (piVar14 != (int *)0x0)) {
    (**(code **)(*piVar14 + 4))();
  }
  if ((piVar11 != (int *)0x0) && (piVar11 != (int *)0x0)) {
    (**(code **)(*piVar11 + 4))();
  }
  SP::cGameEditInputStrategy::AddGameplayMarkerLabel((int)unaff_EBP);
  if (piStack_60 != (int *)0x0) {
    (**(code **)(*piStack_60 + 4))();
  }
  if ((2 < (int)((int)pwStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_40);
  }
  return;
}


void __fastcall FUN_0081fd70(float param_1)

{
  short sVar1;
  int *piVar2;
  float fVar3;
  wint_t *pwVar4;
  wint_t **ppwVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  wint_t **ppwVar9;
  short *psVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  short *psVar14;
  undefined **this;
  int *piVar15;
  int *piVar16;
  float *unaff_EBP;
  int *unaff_ESI;
  float10 fVar17;
  int *piStack_80;
  int *piStack_7c;
  wint_t **ppwStack_78;
  float *pfVar18;
  float *pfVar19;
  int local_64;
  wint_t *local_60;
  wint_t *apwStack_5c [3];
  float local_50 [2];
  undefined *local_48;
  undefined *local_44;
  undefined2 *local_40;
  undefined1 auStack_3c [8];
  byte bStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  byte bStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  int *piStack_14;
  int *piStack_10;
  int iStack_c;
  int *piStack_8;
  char acStack_4 [4];
  
  piVar15 = (int *)0x0;
  local_48 = &_Src_01667bac;
  local_44 = &_Src_01667bac;
  local_40 = &DAT_01667bae;
  local_64 = 0;
  local_60 = (wint_t *)0x0;
  local_50[0] = param_1;
  piVar6 = (int *)SP::cBuildingCityHall::Read();
  pwVar4 = local_60;
  if (local_60 != (wint_t *)0x0) {
    local_60 = (wint_t *)0x0;
    (**(code **)(*(int *)pwVar4 + 4))();
  }
  piStack_7c = *(int **)((int)param_1 + 0xc);
  ppwStack_78 = &local_60;
  piVar2 = *(int **)((int)param_1 + 0x10);
  (**(code **)(*piVar6 + 0x2c))();
  piVar6 = piStack_8;
  if (acStack_4[0] == '\0') {
    piVar7 = (int *)(**(code **)(*piStack_8 + 0xcc))(acStack_4);
    piVar7 = (int *)*piVar7;
    piVar8 = (int *)(**(code **)(*piVar6 + 0xd0))(&stack0xffffff98);
    piVar16 = piVar15;
    if (piVar7 != (int *)*piVar8) {
      do {
        iStack_c = (**(code **)(piVar7[-1] + 0x1c))();
        piVar15 = piVar16;
        if (iStack_c != 0) {
          piVar8 = piVar7 + -1;
          if (piVar8 != piVar16) {
            if (piVar8 != (int *)0x0) {
              (**(code **)*piVar8)();
            }
            piVar15 = piVar8;
            piVar6 = piStack_10;
            if (piVar16 != (int *)0x0) {
              (**(code **)(*piVar16 + 4))();
              piVar6 = piStack_10;
            }
          }
          if (piVar15 == (int *)0x0) {
            ppwVar9 = (wint_t **)0x0;
          }
          else {
            ppwVar9 = (wint_t **)(**(code **)(*piVar15 + 0xc))(0xcf428691);
          }
          ppwVar5 = ppwStack_78;
          if (ppwVar9 != ppwStack_78) {
            if (ppwVar9 != (wint_t **)0x0) {
              (**(code **)*ppwVar9)();
            }
            piVar6 = piStack_10;
            ppwVar5 = ppwVar9;
            if (ppwStack_78 != (wint_t **)0x0) {
              (**(code **)(*ppwStack_78 + 2))();
              piVar6 = piStack_10;
            }
          }
          ppwStack_78 = ppwVar5;
          psVar10 = (short *)(**(code **)(*ppwStack_78 + 0x2a))();
          sVar1 = *psVar10;
          psVar14 = psVar10;
          while (sVar1 != 0) {
            psVar14 = psVar14 + 1;
            sVar1 = *psVar14;
          }
          FUN_00423650(apwStack_5c,psVar10,psVar10 + ((int)psVar14 - (int)psVar10 >> 1));
          fVar17 = FUN_0092ddc0(apwStack_5c[0],(undefined4 *)&stack0xffffff98);
          local_50[iStack_c] = (float)fVar17;
        }
        piVar7 = (int *)*piVar7;
        piVar8 = (int *)(**(code **)(*piVar6 + 0xd0))(&stack0xffffff94);
        piVar16 = piVar15;
      } while (piVar7 != (int *)*piVar8);
    }
    uStack_2c._0_2_ = 2;
    uStack_2c._2_2_ = 0x33;
    SP::cSPUISpace::HandleMessage(auStack_3c,0x33,0,local_50 + 1,0x10,1);
    fVar3 = *unaff_EBP;
    uVar11 = (**(code **)(*piVar6 + 0x1c))(auStack_3c);
    (**(code **)((int)fVar3 + 0x14))(uVar11);
    if ((bStack_34 & 4) == 0) goto LAB_0082017a;
    this = &local_44;
  }
  else {
    iVar13 = *unaff_ESI;
    uVar11 = (**(code **)(*piStack_8 + 0x1c))();
    puVar12 = (undefined4 *)(**(code **)(iVar13 + 0x28))(uVar11);
    piStack_8 = (int *)0x0;
    if ((*(byte *)(puVar12 + 4) & 0x30) == 0) {
      unaff_ESI = (int *)(-(uint)(*(short *)((int)puVar12 + 0x12) != 0) & (uint)puVar12);
    }
    else {
      unaff_ESI = (int *)*puVar12;
    }
    puVar12 = (undefined4 *)(**(code **)(*piVar6 + 0xcc))(&iStack_c);
    piVar7 = (int *)*puVar12;
    piStack_10 = piVar7;
    puVar12 = (undefined4 *)(**(code **)(*piVar6 + 0xd0))(&stack0xffffff98);
    piVar16 = piVar15;
    pfVar18 = unaff_EBP;
    if (piVar7 != (int *)*puVar12) {
      do {
        piVar7 = piStack_14;
        iVar13 = (**(code **)(piStack_14[-1] + 0x1c))();
        piVar15 = piVar16;
        pfVar19 = pfVar18;
        if (iVar13 != 0) {
          piVar7 = piVar7 + -1;
          if (piVar7 != piVar16) {
            if (piVar7 != (int *)0x0) {
              (**(code **)*piVar7)();
            }
            piVar15 = piVar7;
            if (piVar16 != (int *)0x0) {
              (**(code **)(*piVar16 + 4))();
            }
          }
          if (piVar15 == (int *)0x0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = (int *)(**(code **)(*piVar15 + 0xc))(0xcf428691);
          }
          piVar16 = piStack_7c;
          if (piVar7 != piStack_7c) {
            if (piVar7 != (int *)0x0) {
              (**(code **)*piVar7)();
            }
            piVar16 = piVar7;
            if (piStack_7c != (int *)0x0) {
              (**(code **)(*piStack_7c + 4))();
            }
          }
          piStack_7c = piVar16;
          psVar10 = (short *)(**(code **)(*piStack_7c + 0x54))();
          sVar1 = *psVar10;
          psVar14 = psVar10;
          while (sVar1 != 0) {
            psVar14 = psVar14 + 1;
            sVar1 = *psVar14;
          }
          FUN_00423650(&local_60,psVar10,psVar10 + ((int)psVar14 - (int)psVar10 >> 1));
          fVar17 = FUN_0092ddc0(local_60,&local_64);
          local_50[(int)piStack_10] = (float)fVar17;
          piStack_10 = (int *)((int)piStack_10 + 1);
          if (piStack_10 == (int *)&DAT_00000004) {
            pfVar19 = pfVar18 + 4;
            *pfVar19 = local_50[0];
            pfVar18[5] = local_50[1];
            pfVar18[6] = (float)local_48;
            piStack_10 = (int *)0x0;
            pfVar18[7] = (float)local_44;
          }
        }
        piVar7 = (int *)*piStack_14;
        piStack_14 = piVar7;
        piVar8 = (int *)(**(code **)(*piVar6 + 0xd0))(&stack0xffffff94);
        piVar16 = piVar15;
        pfVar18 = pfVar19;
      } while (piVar7 != (int *)*piVar8);
    }
    uStack_1a = 0;
    uStack_1c = 0;
    eastl::ListIterator_EA::AutoRefCount_EA::UTFWin::IWindow_EA::AutoRefCount_EA::UTFWin::IWindow_EA::AutoRefCount_EA::UTFWin::IWindow_::operator(&uStack_2c,unaff_EBP);
    uStack_30 = 2;
    uStack_2e = 0x31;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(&local_40,&uStack_2c);
    pwVar4 = local_60;
    uVar11 = (**(code **)(*piVar6 + 0x1c))(&local_40);
    (**(code **)(pwVar4 + 10))(uVar11);
    if ((bStack_34 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&local_44,'\0');
    }
    if ((bStack_20 & 4) == 0) goto LAB_0082017a;
    this = (undefined **)&uStack_30;
  }
  SP::cSPUISpace::HandleMessage(this,'\0');
LAB_0082017a:
  if ((piVar15 != (int *)0x0) && (piVar15 != (int *)0x0)) {
    (**(code **)(*piVar15 + 4))();
  }
  piStack_80 = piVar2;
  if ((piVar2 != (int *)0x0) && (piStack_80 = (int *)0x0, piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))();
  }
  SP::cGameEditInputStrategy::AddGameplayMarkerLabel((int)unaff_ESI);
  if (piStack_7c != (int *)0x0) {
    (**(code **)(*piStack_7c + 4))();
  }
  if (piStack_80 != (int *)0x0) {
    (**(code **)(*piStack_80 + 4))();
  }
  if ((2 < (int)((int)apwStack_5c[0] - local_64 & 0xfffffffeU)) && (local_64 != 0)) {
    SP::cMeshSimplifier::Simplify(local_64);
  }
  return;
}


void __fastcall FUN_008220e0(int param_1)

{
  ushort uVar1;
  byte bVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  short *psVar9;
  void *pvVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  int *piVar14;
  float *pfVar15;
  int *unaff_EDI;
  float10 fVar16;
  int *piVar17;
  int *piStack_1a0;
  float *pfVar18;
  float *pfStack_18c;
  int iStack_188;
  float *pfStack_184;
  undefined4 local_180;
  int aiStack_17c [2];
  int iStack_174;
  wchar_t *pwStack_170;
  int *piStack_16c;
  LPCWSTR pWStack_168;
  undefined *puStack_164;
  int *piStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined1 auStack_150 [16];
  float *apfStack_140 [2];
  float fStack_138;
  undefined1 auStack_134 [4];
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [4];
  int iStack_128;
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [4];
  int local_11c;
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [4];
  float afStack_110 [3];
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  float afStack_e0 [4];
  int iStack_d0;
  ulong auStack_c8 [4];
  int iStack_b8;
  float local_b0 [9];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int iStack_48;
  float afStack_44 [4];
  int aiStack_34 [3];
  float fStack_28;
  undefined1 auStack_24 [36];
  
  pfVar15 = (float *)0x0;
  local_180 = (int *)0x0;
  local_b0[0] = 0.0;
  local_b0[1] = 0.0;
  local_b0[2] = 0.0;
  local_11c = param_1;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar17 = local_180;
  if (local_180 != (int *)0x0) {
    local_180 = (int *)0x0;
    (**(code **)(*piVar17 + 4))();
  }
  piStack_1a0 = &local_180;
  piVar17 = *(int **)(param_1 + 0x10);
  (**(code **)(*piVar3 + 0x2c))(piVar17,*(undefined4 *)(param_1 + 0xc));
  local_180 = (int *)((uint)local_180 & 0xffffff);
  piStack_154 = (int *)0x0;
  pWStack_168 = (LPCWSTR)&_Src_01667bac;
  puStack_164 = &_Src_01667bac;
  piStack_160 = (int *)&DAT_01667bae;
  pfVar18 = (float *)0x0;
  uStack_158 = 0;
  if ((pfStack_18c != (float *)0x0) &&
     ((**(code **)((int)*pfStack_18c + 0x44))(auStack_c8 + 3), auStack_c8[3] != iStack_b8)) {
    pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 100) + 0xcc))(&fStack_138);
    pfVar4 = (float *)*pfVar4;
    apfStack_140[0] = pfVar4;
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 100) + 0xd0))(apfStack_140 + 1);
    if (pfVar4 != (float *)*pfVar5) {
      do {
        piVar3 = piStack_154;
        iStack_188 = (**(code **)((int)pfVar4[-1] + 0x1c))();
        if (iStack_188 != 0) {
          puVar6 = (undefined4 *)(**(code **)((int)*pfStack_18c + 0x28))(iStack_188);
          uVar1 = *(ushort *)((int)puVar6 + 0x12);
          if (uVar1 == 1) {
            pfVar4 = pfVar4 + -1;
            pfVar5 = pfVar15;
            if (pfVar4 != pfVar15) {
              if (pfVar4 != (float *)0x0) {
                (**(code **)*pfVar4)();
              }
              pfVar5 = pfVar4;
              pfVar18 = pfVar4;
              if (pfVar15 != (float *)0x0) {
                (**(code **)((int)*pfVar15 + 4))();
              }
            }
            if (pfVar5 == (float *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(**(code **)((int)*pfVar5 + 0xc))(0x8ed27e7a);
            }
            piVar14 = piVar3;
            if (piVar7 != piVar3) {
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)();
              }
              piVar14 = piVar7;
              piStack_154 = piVar7;
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 4))();
              }
            }
            uVar8 = (**(code **)(*piVar14 + 0x20))();
            pfVar4 = pfStack_18c;
            pfVar15 = pfVar5;
            if ((uVar8 & 4) == 0) {
              local_180 = (int *)((uint)local_180 & 0xffffff);
              apfStack_140[0] = (float *)0x10002;
              FUN_00422e20(auStack_150,(undefined1 *)((int)&local_180 + 3));
              (**(code **)((int)*pfVar4 + 0x14))(iStack_188,auStack_150);
              if (((uint)apfStack_140[0] & 4) != 0) {
                SP::cSPUISpace::HandleMessage(auStack_150,'\0');
              }
            }
            else {
              local_180 = (int *)CONCAT13(1,(undefined3)local_180);
              apfStack_140[0] = (float *)0x10002;
              FUN_00422e20(auStack_150,(undefined1 *)((int)&local_180 + 3));
              (**(code **)((int)*pfVar4 + 0x14))(iStack_188,auStack_150);
              if (((uint)apfStack_140[0] & 4) != 0) {
                SP::cSPUISpace::HandleMessage(auStack_150,'\0');
              }
            }
          }
          else {
            if (uVar1 == 9) {
              FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
              if (pfVar18 == (float *)0x0) {
                piVar3 = (int *)0x0;
              }
              else {
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xc))(0xcf428691);
              }
              FUN_00b5f950(&stack0xfffffe6c,piVar3);
              psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
              SP::RCGetHealthStrength(&pWStack_168,psVar9);
              piStack_16c = (int *)0x0;
              SP::cSPUISpace::HandleMessage(aiStack_17c,0x13,9,&pWStack_168,0x10,1);
              pfVar15 = pfStack_18c;
              apfStack_140[0] = (float *)0x90002;
              eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(auStack_150,aiStack_17c);
              (**(code **)((int)*pfVar15 + 0x14))(iStack_188,auStack_150);
LAB_00823749:
              if (((uint)apfStack_140[0] & 4) != 0) {
                SP::cSPUISpace::HandleMessage(auStack_150,'\0');
              }
            }
            else {
              if (uVar1 == 10) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                if (pfVar18 == (float *)0x0) {
                  piVar3 = (int *)0x0;
                }
                else {
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xc))(0xcf428691);
                }
                FUN_00b5f950(&stack0xfffffe6c,piVar3);
                psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
                SP::RCGetHealthStrength(&pWStack_168,psVar9);
                FUN_005a74a0(aiStack_17c,&pWStack_168);
                fVar12 = *pfStack_18c;
                pvVar10 = SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(auStack_150,aiStack_17c);
                (**(code **)((int)fVar12 + 0x14))(iStack_188,pvVar10);
                goto LAB_00823749;
              }
              if (uVar1 == 0xd) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                FUN_00b5f950(&stack0xfffffe6c,piVar3);
                psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
                SP::RCGetHealthStrength(&pWStack_168,psVar9);
                FUN_005a74a0(aiStack_17c,&pWStack_168);
                fVar12 = *pfStack_18c;
                pvVar10 = SP::cCulturalTarget::RemoveAttackOrder(auStack_150,aiStack_17c);
                (**(code **)((int)fVar12 + 0x14))(iStack_188,pvVar10);
                if (((uint)apfStack_140[0] & 4) != 0) {
                  SP::cSPUISpace::HandleMessage(auStack_150,'\0');
                }
LAB_008224f5:
                pfVar15 = pfVar18;
                if (((uint)piStack_16c & 4) != 0) {
LAB_008224fe:
                  SP::cSPUISpace::HandleMessage(aiStack_17c,'\0');
                  pfVar15 = pfVar18;
                }
                goto LAB_0082250b;
              }
              if (uVar1 == 0x12) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                FUN_00b5f950(&stack0xfffffe6c,piVar3);
                psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
                SP::RCGetHealthStrength(&pWStack_168,psVar9);
                FUN_0093c440(&iStack_48,pWStack_168,0xffffffff);
                fVar12 = *pfStack_18c;
                pvVar10 = SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI(aiStack_17c,&iStack_48);
                (**(code **)((int)fVar12 + 0x14))(iStack_188,pvVar10);
                if (((uint)piStack_16c & 4) != 0) {
                  SP::cSPUISpace::HandleMessage(aiStack_17c,'\0');
                }
                anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance(&iStack_48);
                pfVar15 = pfVar18;
                goto LAB_0082250b;
              }
              if (uVar1 == 0x13) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                FUN_00b5f950(&stack0xfffffe6c,piVar3);
                psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
                SP::RCGetHealthStrength(&pWStack_168,psVar9);
                fVar12 = *pfStack_18c;
                pvVar10 = SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI(aiStack_17c,&pWStack_168);
                (**(code **)((int)fVar12 + 0x14))(iStack_188,pvVar10);
                goto LAB_008224f5;
              }
              if (uVar1 == 0x20) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                FUN_00b5f950(&stack0xfffffe6c,piVar3);
                psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
                SP::RCGetHealthStrength(&pWStack_168,psVar9);
                auStack_c8[0] = 0;
                auStack_c8[1] = 0;
                auStack_c8[2] = 0;
                eastl::advance_impl_EA::AutoRefCount_SP::cSPCreatureCitizen_unsigned_int(auStack_c8,pWStack_168,0,0);
                fVar12 = *pfStack_18c;
                pvVar10 = eastl::ListBase_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::allocator_::DoInit(aiStack_17c,auStack_c8);
                (**(code **)((int)fVar12 + 0x14))(iStack_188,pvVar10);
                pfVar15 = pfVar18;
                if (((uint)piStack_16c & 4) == 0) goto LAB_0082250b;
                goto LAB_008224fe;
              }
              if (uVar1 == 0x30) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_8c);
                piVar3 = (int *)*piVar3;
                piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f0);
                if (piVar3 != (int *)*piVar7) {
                  do {
                    iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                    if (iVar11 != 0) {
                      FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                      piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                      FUN_00b5f950(&piStack_160,piVar7);
                      psVar9 = (short *)(**(code **)(*piStack_160 + 0x54))();
                      SP::RCGetHealthStrength(&pwStack_170,psVar9);
                      fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                      apfStack_140[iVar11] = (float *)(float)fVar16;
                    }
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f4);
                  } while (piVar3 != (int *)*piVar7);
                }
                pvVar10 = FUN_0081dd70(&pfStack_184,apfStack_140 + 1);
              }
              else if (uVar1 == 0x31) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_6c);
                piVar3 = (int *)*piVar3;
                piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_124);
                if (piVar3 != (int *)*piVar7) {
                  do {
                    iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                    if (iVar11 != 0) {
                      FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                      piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                      FUN_00b5f950(&piStack_160,piVar7);
                      psVar9 = (short *)(**(code **)(*piStack_160 + 0x54))();
                      SP::RCGetHealthStrength(&pwStack_170,psVar9);
                      fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                      afStack_110[iVar11 + -1] = (float)fVar16;
                    }
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(&iStack_128);
                  } while (piVar3 != (int *)*piVar7);
                }
                pvVar10 = eastl::intrusive_list_iterator_eastl::intrusive_list_node_eastl::intrusive_list_node_eastl::intrusive_list_node_::intrusive_list_iterator_eastl::intrusive_list_node_eastl::intrusive_list_node_eastl::intrusive_list_node(&pfStack_184,afStack_110);
              }
              else if (uVar1 == 0x33) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_58);
                piVar3 = (int *)*piVar3;
                piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(&local_11c);
                if (piVar3 != (int *)*piVar7) {
                  do {
                    iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                    if (iVar11 != 0) {
                      FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                      piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                      FUN_00b5f950(&piStack_160,piVar7);
                      psVar9 = (short *)(**(code **)(*piStack_160 + 0x54))();
                      SP::RCGetHealthStrength(&pwStack_170,psVar9);
                      fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                      afStack_e0[iVar11 + -1] = (float)fVar16;
                    }
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_120);
                  } while (piVar3 != (int *)*piVar7);
                }
                pvVar10 = SP::cKeyFilter::cKeyFilter(&pfStack_184,afStack_e0);
              }
              else if (uVar1 == 0x32) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_84);
                piVar3 = (int *)*piVar3;
                piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_114);
                if (piVar3 != (int *)*piVar7) {
                  do {
                    iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                    if (iVar11 != 0) {
                      FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                      piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                      FUN_00b5f950(&piStack_160,piVar7);
                      psVar9 = (short *)(**(code **)(*piStack_160 + 0x54))();
                      SP::RCGetHealthStrength(&pwStack_170,psVar9);
                      fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                      afStack_44[iVar11] = (float)fVar16;
                    }
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_118);
                  } while (piVar3 != (int *)*piVar7);
                }
                pvVar10 = SP::cKeyFilter::IsKeyIncluded(&pfStack_184,afStack_44 + 1);
              }
              else if (uVar1 == 0x34) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_88);
                piVar3 = (int *)*piVar3;
                piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_e4);
                if (piVar3 != (int *)*piVar7) {
                  do {
                    iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                    if (iVar11 != 0) {
                      FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                      piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                      FUN_00b5f950(&piStack_160,piVar7);
                      psVar9 = (short *)(**(code **)(*piStack_160 + 0x54))();
                      SP::RCGetHealthStrength(&pwStack_170,psVar9);
                      fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                      (&fStack_28)[iVar11] = (float)fVar16;
                    }
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_e8);
                  } while (piVar3 != (int *)*piVar7);
                }
                pvVar10 = FUN_0081de30(&pfStack_184,auStack_24);
              }
              else {
                uVar8 = (uint)uVar1;
                if (uVar8 == 0x80000001) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_70);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f8);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)eastl::hash_map_int_HWND_eastl::hash_int_eastl::equal_to_int_eastl::allocator_0_::hash_map_int_HWND_eastl::hash_int_eastl::equal_to_int_eastl::allocator_0((int *)&stack0xfffffe68);
                        FUN_00b5f950(&piStack_15c,piVar7);
                        bVar2 = (**(code **)(*piStack_15c + 0x20))();
                        *(bool *)pfVar15 = (bVar2 & 4) == 4;
                        pfVar15 = (float *)((int)pfVar15 + 1);
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_fc);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = FUN_0081e330(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000009) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_68);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(&iStack_128);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))();
                        SP::RCGetHealthStrength(&pwStack_170,psVar9);
                        fVar12 = (float)wcstol(pwStack_170,(wchar_t **)0x0,0);
                        *pfVar15 = fVar12;
                        pfVar15 = pfVar15 + 1;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_12c);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x8000000a) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_60);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_e8);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))();
                        SP::RCGetHealthStrength(&pwStack_170,psVar9);
                        fVar12 = (float)wcstoul(pwStack_170,(wchar_t **)0x0,0);
                        *pfVar15 = fVar12;
                        pfVar15 = pfVar15 + 1;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_ec);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x8000000d) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_4c);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_120);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))();
                        SP::RCGetHealthStrength(&pwStack_170,psVar9);
                        fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                        *pfVar15 = (float)fVar16;
                        pfVar15 = pfVar15 + 1;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_124);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000012) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_50);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_130);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))();
                        SP::RCGetHealthStrength(&pwStack_170,psVar9);
                        puVar6 = eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::push_back(aiStack_34,&pwStack_170);
                        FUN_00579c60(pfVar15,puVar6);
                        anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance(aiStack_34);
                        pfVar15 = pfVar15 + 4;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_134);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000013) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_64);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_118);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))();
                        SP::RCGetHealthStrength(&pwStack_170,psVar9);
                        SP::UpdateFlockTuning(pfVar15,&pwStack_170);
                        pfVar15 = pfVar15 + 4;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(&local_11c);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000020) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_80);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(afStack_e0);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))();
                        SP::RCGetHealthStrength(&pwStack_170,psVar9);
                        eastl::advance_impl_EA::AutoRefCount_SP::cSPCreatureCitizen_unsigned_int((ulong *)pfVar15,pwStack_170,0,0);
                        pfVar15 = pfVar15 + 3;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_e4);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000030) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  iVar11 = 0;
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_78);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(afStack_110);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar13 = (**(code **)(piVar3[-1] + 0x1c))();
                      pfVar4 = pfVar15;
                      if (iVar13 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))();
                        SP::RCGetHealthStrength(&pwStack_170,psVar9);
                        fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                        apfStack_140[iVar11 + 1] = (float *)(float)fVar16;
                        iVar11 = iVar11 + 1;
                        if (iVar11 == 2) {
                          pfVar4 = pfVar15 + 2;
                          *pfVar4 = (float)apfStack_140[1];
                          iVar11 = 0;
                          pfVar15[3] = fStack_138;
                        }
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_114);
                      pfVar15 = pfVar4;
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000031) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  iVar11 = 0;
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_7c);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_fc);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar13 = (**(code **)(piVar3[-1] + 0x1c))();
                      pfVar4 = pfVar15;
                      if (iVar13 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))();
                        SP::RCGetHealthStrength(&pwStack_170,psVar9);
                        fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                        afStack_110[iVar11] = (float)fVar16;
                        iVar11 = iVar11 + 1;
                        if (iVar11 == 3) {
                          pfVar4 = pfVar15 + 3;
                          *pfVar4 = afStack_110[0];
                          pfVar15[4] = afStack_110[1];
                          iVar11 = 0;
                          pfVar15[5] = afStack_110[2];
                        }
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_100);
                      pfVar15 = pfVar4;
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(&pfStack_184,&pfStack_18c);
                }
                else {
                  if (uVar8 == 0x80000033) {
                    FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                    iVar11 = 0;
                    pfStack_184 = (float *)FUN_00446ff0(puVar6);
                    piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_54);
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_100);
                    pfVar15 = pfStack_18c;
                    if (piVar3 != (int *)*piVar7) {
                      do {
                        iVar13 = (**(code **)(piVar3[-1] + 0x1c))();
                        pfVar4 = pfVar15;
                        if (iVar13 != 0) {
                          FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                          piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                          FUN_00b5f950(&stack0xfffffe64,piVar7);
                          psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))();
                          SP::RCGetHealthStrength(&pwStack_170,psVar9);
                          fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                          afStack_e0[iVar11] = (float)fVar16;
                          iVar11 = iVar11 + 1;
                          if (iVar11 == 4) {
                            pfVar4 = pfVar15 + 4;
                            *pfVar4 = afStack_e0[0];
                            pfVar15[5] = afStack_e0[1];
                            pfVar15[6] = afStack_e0[2];
                            iVar11 = 0;
                            pfVar15[7] = afStack_e0[3];
                          }
                        }
                        piVar3 = (int *)*piVar3;
                        piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_104);
                        pfVar15 = pfVar4;
                      } while (piVar3 != (int *)*piVar7);
                    }
                    SP::cGameEditInputStrategy::GetGameplayMarkerTriggerUsageFromUI(&pfStack_184,pfStack_18c);
                    pvVar10 = SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(&uStack_158,&pfStack_184);
                    (**(code **)(_DAT_00000000 + 0x14))(0,pvVar10);
                    goto LAB_00823749;
                  }
                  if (uVar8 == 0x80000032) {
                    FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                    iVar11 = 0;
                    pfVar15 = (float *)FUN_00446ff0(puVar6);
                    pfStack_184 = pfVar15;
                    piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_74);
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f4);
                    if (piVar3 != (int *)*piVar7) {
                      do {
                        iVar13 = (**(code **)(piVar3[-1] + 0x1c))();
                        pfVar4 = pfVar15;
                        if (iVar13 != 0) {
                          FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                          piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                          FUN_00b5f950(&stack0xfffffe64,piVar7);
                          psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))();
                          SP::RCGetHealthStrength(&pwStack_170,psVar9);
                          fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                          local_b0[iVar11] = (float)fVar16;
                          iVar11 = iVar11 + 1;
                          if (iVar11 == 3) {
                            pfVar4 = pfVar15 + 3;
                            *pfVar4 = local_b0[0];
                            pfVar15[4] = local_b0[1];
                            iVar11 = 0;
                            pfVar15[5] = local_b0[2];
                          }
                        }
                        piVar3 = (int *)*piVar3;
                        piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f8);
                        pfVar15 = pfVar4;
                      } while (piVar3 != (int *)*piVar7);
                    }
                    pvVar10 = FUN_0081e540(&pfStack_184,&pfStack_18c);
                  }
                  else {
                    if (uVar8 != 0x80000034) goto LAB_0082250b;
                    FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                    iVar11 = 0;
                    pfVar15 = (float *)FUN_00446ff0(puVar6);
                    pfStack_184 = pfVar15;
                    piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_5c);
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_ec);
                    if (piVar3 != (int *)*piVar7) {
                      do {
                        iVar13 = (**(code **)(piVar3[-1] + 0x1c))();
                        pfVar4 = pfVar15;
                        if (iVar13 != 0) {
                          FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                          piVar7 = (int *)SP::cGameEditInputStrategy::EndSelection((int *)&stack0xfffffe68);
                          FUN_00b5f950(&stack0xfffffe64,piVar7);
                          psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))();
                          SP::RCGetHealthStrength(&pwStack_170,psVar9);
                          fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                          local_b0[iVar11 + 3] = (float)fVar16;
                          iVar11 = iVar11 + 1;
                          if (iVar11 == 4) {
                            pfVar4 = pfVar15 + 4;
                            *pfVar4 = local_b0[3];
                            pfVar15[5] = local_b0[4];
                            pfVar15[6] = local_b0[5];
                            iVar11 = 0;
                            pfVar15[7] = local_b0[6];
                          }
                        }
                        piVar3 = (int *)*piVar3;
                        piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f0);
                        pfVar15 = pfVar4;
                      } while (piVar3 != (int *)*piVar7);
                    }
                    pvVar10 = FUN_0081e570(&pfStack_184,&pfStack_18c);
                  }
                }
              }
              (**(code **)(_DAT_00000000 + 0x14))(0,pvVar10);
            }
            pfVar15 = pfVar18;
            if (((uint)piStack_16c & 4) != 0) {
              SP::cSPUISpace::HandleMessage(aiStack_17c,'\0');
            }
          }
        }
LAB_0082250b:
        param_1 = iStack_128;
        pfVar4 = (float *)*apfStack_140[1];
        apfStack_140[1] = pfVar4;
        pfVar5 = (float *)(**(code **)(**(int **)(iStack_128 + 100) + 0xd0))(&fStack_138);
      } while (pfVar4 != (float *)*pfVar5);
    }
  }
  piVar3 = (int *)FUN_008de1a0();
  (**(code **)(*piVar3 + 0x20))(pfStack_18c,0,0,0,0);
  if (piStack_1a0 != (int *)0x0) {
    piStack_1a0 = (int *)0x0;
    (**(code **)((int)local_180 + 4))();
  }
  piVar3 = (int *)0x0;
  if (piVar17 != (int *)0x0) {
    piVar3 = (int *)0x0;
    (**(code **)(*piVar17 + 4))();
  }
  if ((pfVar15 != (float *)0x0) && (pfVar15 != (float *)0x0)) {
    (**(code **)((int)*pfVar15 + 4))();
  }
  if ((piStack_16c != (int *)0x0) && (piStack_16c != (int *)0x0)) {
    (**(code **)(*piStack_16c + 4))();
  }
  SP::cGameEditInputStrategy::AddGameplayMarkerLabel(param_1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  if ((2 < (int)(iStack_174 - aiStack_17c[0] & 0xfffffffeU)) && (aiStack_17c[0] != 0)) {
    SP::cMeshSimplifier::Simplify(aiStack_17c[0]);
  }
  if (pWStack_168 != (LPCWSTR)0x0) {
    (**(code **)(*(int *)pWStack_168 + 4))();
  }
  if ((iStack_d0 != 0) && (*(int *)(iStack_d0 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_d0);
  }
  if (piStack_1a0 != (int *)0x0) {
    (**(code **)(*piStack_1a0 + 4))();
  }
  return;
}


void __fastcall FUN_00823a00(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(400,"UI/SPUIPropertyEditor/mPropUI",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = SP::cGameEditInputStrategy::HandleSimulationUpdate(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)();
      }
      *(int **)(param_1 + 0xc) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    cVar2 = SP::cGameEditInputStrategy::GetGameplayMarkerTriggerIdsFromUI(*(void **)(param_1 + 0xc),L"PropertyEditor",(int *)0x40464100);
    piVar4 = *(int **)(param_1 + 0xc);
    if (cVar2 == '\0') {
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x00823abe. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar4 + 4))();
        return;
      }
    }
    else {
      EA::COM::interface_cast_SP::cGameplayMarker_SP::cSpatialObject_EA::AutoRefCount((int)piVar4);
      *(undefined1 *)(param_1 + 0x10) = 1;
      piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x20))(param_1,&DAT_015bbbf3);
        (**(code **)(*piVar4 + 0x20))(param_1,&DAT_016af8d8);
      }
    }
  }
  return;
}


undefined4 __fastcall FUN_00825930(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int unaff_EBX;
  int *unaff_ESI;
  int *piVar11;
  int *this;
  int *piStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined4 uStack_7c;
  uint uVar12;
  int local_58;
  int *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int *piStack_40;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_54 = (int *)(param_1 + 0xfc);
  if (*(int *)(param_1 + 0xfc) == *(int *)(param_1 + 0x100)) {
    local_58 = 0;
  }
  else {
    local_58 = *(int *)(param_1 + 0x100) - *local_54 >> 2;
  }
  iVar1 = *(int *)(param_1 + 0x70);
  local_4c = param_1 + 0x70;
  if (iVar1 == *(int *)(param_1 + 0x74)) {
    local_48 = 0;
  }
  else {
    local_48 = *(int *)(param_1 + 0x74) - iVar1 >> 2;
  }
  if (iVar1 == *(int *)(param_1 + 0x74)) {
    local_44 = 1;
  }
  else {
    local_44 = (*(int *)(param_1 + 0x74) - iVar1 >> 2) + 1;
  }
  local_50 = param_1;
  piVar3 = spstl::slot_vector_base_SP::_anonymous_namespace_::cTribeFightSlots_eastl::vector_spstl::slot_vector_entry_SP::_anonymous_namespace_::cTribeFightSlots_eastl::allocator_::create(1);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)();
  }
  piVar4 = spstl::slot_vector_base_SP::_anonymous_namespace_::cTribeFightSlots_eastl::vector_spstl::slot_vector_entry_SP::_anonymous_namespace_::cTribeFightSlots_eastl::allocator_::create(1);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)();
  }
  piVar5 = (int *)SP::SetUpCitizenBodyScaleRanges();
  uStack_7c = 0x8259fa;
  puVar6 = SP::SetUpCitizenBodyScaleRanges(0x658,8,"UI/UI/WinTextEdit",piVar5);
  if ((puVar6 == (uint *)0x0) || (puVar7 = FUN_0098c110(puVar6), puVar7 == (undefined4 *)0x0)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = puVar7 + 0x83;
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0x42700000;
  uStack_14 = 0x41a00000;
  piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
  puVar7 = &uStack_20;
  (**(code **)(*piVar8 + 0x60))();
  uVar12 = 0xff000000;
  (**(code **)(*piVar5 + 0x20))();
  uStack_7c = 1;
  puStack_80 = (undefined *)0x825a85;
  (**(code **)(*piVar5 + 0x20))();
  puStack_80 = (undefined *)0xff777777;
  puStack_84 = (undefined *)0x2;
  puStack_88 = (undefined *)0x825a95;
  (**(code **)(*piVar5 + 0x20))();
  puStack_88 = (undefined *)0xffffffff;
  uStack_8c = 3;
  uStack_90 = 0x825aa2;
  (**(code **)(*piVar5 + 0x20))();
  uStack_90 = 0xffffffff;
  uStack_94 = 4;
  uStack_98 = 0x825aaf;
  (**(code **)(*piVar5 + 0x20))();
  uStack_98 = 0xff43a2ff;
  uStack_9c = 5;
  uStack_a0 = 0x825abf;
  (**(code **)(*piVar5 + 0x20))();
  uStack_a0 = 0xff000000;
  piStack_a4 = (int *)0x6;
  piStack_a8 = (int *)0x825acf;
  (**(code **)(*piVar5 + 0x20))();
  piStack_a8 = (int *)0xff000000;
  piStack_ac = (int *)0x7;
  (**(code **)(*piVar5 + 0x20))();
  (**(code **)(*piVar5 + 0x18))(&DAT_015a4361);
  puStack_88 = &_Src_01667bac;
  puStack_84 = &_Src_01667bac;
  puStack_80 = &DAT_01667bad;
  SP::cCastingManager::ShouldActivate(&puStack_88,&DAT_013fcac8);
  piStack_40 = (int *)(**(code **)(*piVar5 + 0x10))();
  SP::cSPUISpace::UpdateGlobal(&local_58,&puStack_88);
  (**(code **)(*piStack_40 + 0x80))();
  if ((2 < (int)((int)local_54 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    SP::cMeshSimplifier::Simplify(unaff_EBX);
  }
  (**(code **)(*piVar5 + 0x30))(0x3e800000);
  (**(code **)(*piVar5 + 0x94))(0,0);
  (**(code **)(*piVar5 + 0x44))(0x54,1);
  (**(code **)(*piVar5 + 0x40))(0);
  (**(code **)(*piVar5 + 0xc0))(10);
  if (unaff_EBX == *(int *)(param_1 + 100)) {
    piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
    (**(code **)(*piVar8 + 100))(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
    (**(code **)(*piVar8 + 0x54))(puVar7);
    puVar6 = (uint *)&stack0xffffff90;
  }
  else {
    piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
    (**(code **)(*piVar8 + 100))(*(undefined4 *)(param_1 + 0x14),0);
    uVar10 = (**(code **)(*unaff_ESI + 0x1c))();
    piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
    (**(code **)(*piVar8 + 0x54))(uVar10);
    puVar6 = (uint *)&stack0xffffff94;
  }
  piVar8 = (int *)SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI((void *)(param_1 + 0x130),puVar6);
  *piVar8 = (int)piVar5;
  piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
  (**(code **)(*piVar8 + 0x90))();
  piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
  (**(code **)(*piVar8 + 0x50))(uVar12);
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 80.0;
  piStack_a8 = (int *)0x0;
  piStack_a4 = (int *)0x0;
  uStack_a0 = 0x41a00000;
  uStack_9c = 0x41200000;
  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar8 + 0x60))(&piStack_a8);
  piVar8 = (int *)(**(code **)(*piVar4 + 0x10))();
  (**(code **)(*piVar8 + 0x60))();
  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar8 + 0x84))(0xaf14b67e);
  piVar8 = (int *)(**(code **)(*piVar4 + 0x10))();
  (**(code **)(*piVar8 + 0x84))();
  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar8 + 0x80))();
  piVar8 = (int *)(**(code **)(*piVar4 + 0x10))();
  (**(code **)(*piVar8 + 0x80))(&DAT_013faf54);
  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar8 + 0x50))();
  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))();
  puVar7 = *(undefined4 **)(param_1 + 0x34);
  puVar6 = (uint *)(param_1 + 0x34);
  (**(code **)(*piVar8 + 0x54))();
  piVar8 = (int *)SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI(&stack0x000000a4,puVar6);
  *piVar8 = (int)piVar5;
  *puVar6 = *puVar6 + 1;
  piVar8 = (int *)(**(code **)(*piVar4 + 0x10))();
  this = (int *)0x0;
  (**(code **)(*piVar8 + 0x50))();
  piVar9 = (int *)(**(code **)(*piVar4 + 0x10))();
  piVar8 = (int *)*puVar6;
  (**(code **)(*piVar9 + 0x54))();
  piVar9 = (int *)SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI((void *)0xaf14b7ce,puVar6);
  *piVar9 = (int)piVar5;
  *puVar6 = *puVar6 + 1;
  piVar9 = (int *)(**(code **)(*piVar3 + 0x10))();
  piVar11 = (int *)0x0;
  (**(code **)(*piVar9 + 100))();
  piVar9 = (int *)(**(code **)(*piVar4 + 0x10))();
  (**(code **)(*piVar9 + 100))(0x42a00000);
  fRamaf14b692 = fRamaf14b692 + 30.0;
  piVar9 = (int *)this[1];
  if (piVar9 < (int *)this[2]) {
    this[1] = (int)(piVar9 + 1);
    if (piVar9 != (int *)0x0) {
      *piVar9 = (int)piVar5;
    }
  }
  else {
    piStack_ac = piVar5;
    SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI(this,piVar9,&piStack_ac);
  }
  if (_DAT_00000004 < _DAT_00000008) {
    puVar2 = _DAT_00000004 + 1;
    if (_DAT_00000004 != (undefined4 *)0x0) {
      *_DAT_00000004 = piVar3;
      _DAT_00000004 = puVar2;
      puVar2 = _DAT_00000004;
    }
  }
  else {
    piStack_ac = piVar3;
    eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size((void *)0x0,_DAT_00000004,&piStack_ac);
    puVar2 = _DAT_00000004;
  }
  _DAT_00000004 = puVar2;
  piStack_ac = piVar4;
  if (_DAT_00000004 < _DAT_00000008) {
    puVar2 = _DAT_00000004 + 1;
    if (_DAT_00000004 != (undefined4 *)0x0) {
      *_DAT_00000004 = piVar4;
      _DAT_00000004 = puVar2;
      puVar2 = _DAT_00000004;
    }
  }
  else {
    eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size((void *)0x0,_DAT_00000004,&piStack_ac);
    puVar2 = _DAT_00000004;
  }
  _DAT_00000004 = puVar2;
  iVar1 = *piStack_a4;
  uVar10 = (**(code **)(**(int **)(*this + (int)piVar8 * 4) + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar10);
  piStack_a8 = *(int **)*puVar7;
  piVar8 = (int *)(**(code **)(**(int **)(*piVar8 + (int)piVar11 * 4) + 0x10))();
  iVar1 = *piVar8;
  uVar10 = (**(code **)(*piStack_a8 + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar10);
  piStack_ac = *(int **)*this;
  piVar8 = (int *)(**(code **)(**(int **)(*piVar11 + 0xa800000) + 0x10))();
  iVar1 = *piVar8;
  uVar10 = (**(code **)(*piStack_ac + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar10);
  (**(code **)(*piVar5 + 4))();
  (**(code **)(*piVar4 + 4))();
  (**(code **)(*piVar3 + 4))();
  return 0x41300000;
}


undefined4 __fastcall FUN_00825fc0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
  uStack_38 = 0x82600b;
  puVar3 = SP::SetUpCitizenBodyScaleRanges(0x658,8,"UI/UI/WinTextEdit",piVar2);
  if ((puVar3 == (uint *)0x0) || (puVar4 = FUN_0098c110(puVar3), puVar4 == (undefined4 *)0x0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = puVar4 + 0x83;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
  }
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar5 + 0x60))();
  (**(code **)(*piVar2 + 0x20))();
  uStack_38 = 1;
  uStack_3c = 0x826096;
  (**(code **)(*piVar2 + 0x20))();
  uStack_3c = 0xff777777;
  uStack_40 = 2;
  uStack_44 = 0x8260a6;
  (**(code **)(*piVar2 + 0x20))();
  uStack_44 = 0xffffffff;
  uStack_48 = 3;
  uStack_4c = 0x8260b3;
  (**(code **)(*piVar2 + 0x20))();
  uStack_4c = 0xffffffff;
  uStack_50 = 4;
  uStack_54 = 0x8260c0;
  (**(code **)(*piVar2 + 0x20))();
  uStack_54 = 0xff43a2ff;
  uStack_58 = 5;
  uStack_5c = 0x8260d0;
  (**(code **)(*piVar2 + 0x20))();
  uStack_5c = 0xff000000;
  piStack_60 = (int *)0x6;
  uStack_64 = 0x8260e0;
  (**(code **)(*piVar2 + 0x20))();
  uStack_64 = 0xff000000;
  uStack_68 = 7;
  puStack_6c = (undefined *)0x8260f0;
  (**(code **)(*piVar2 + 0x20))();
  puStack_6c = &DAT_015a4361;
  uStack_70 = 0x8260fe;
  (**(code **)(*piVar2 + 0x18))();
  uStack_70 = 0x826107;
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))();
  uStack_70 = uStack_40;
  piStack_74 = (int *)0x826118;
  (**(code **)(*piVar5 + 0x80))();
  piStack_74 = (int *)0x3e800000;
  (**(code **)(*piVar2 + 0x30))();
  (**(code **)(*piVar2 + 0x94))(0,0);
  (**(code **)(*piVar2 + 0x44))(0x54,1);
  (**(code **)(*piVar2 + 0x40))(0);
  (**(code **)(*piVar2 + 0xc0))();
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar5 + 0x90))();
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))();
  uVar7 = uStack_64;
  (**(code **)(*piVar5 + 0x50))(uStack_64);
  piVar5 = piStack_60;
  if (piStack_60 == *(int **)(param_1 + 100)) {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))();
    (**(code **)(*piVar6 + 100))(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))();
    (**(code **)(*piVar6 + 100))(*(undefined4 *)(param_1 + 0x14),0);
    uVar7 = (**(code **)(*piVar5 + 0x1c))();
    uStack_70 = uVar7;
  }
  piVar6 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar6 + 0x54))(uVar7);
  piVar6 = (int *)SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI((void *)(param_1 + 0x130),(uint *)&piStack_74);
  *piVar6 = (int)piVar2;
  piVar6 = *(int **)(param_1 + 0x100);
  piStack_74 = piVar2;
  if (piVar6 < *(int **)(param_1 + 0x104)) {
    *(int **)(param_1 + 0x100) = piVar6 + 1;
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)piVar2;
    }
  }
  else {
    SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI((int *)(param_1 + 0xfc),piVar6,&piStack_74);
  }
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 210.0;
  iVar1 = *piVar5;
  uVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 0xfc) + 0x28) + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar7);
  (**(code **)(*piVar2 + 4))();
  return 10;
}


void __thiscall FUN_00827fa0(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = param_2;
  return;
}


void __thiscall FUN_00827fc0(void *this,wchar_t *param_1,ulong param_2)

{
  ulong local_c [3];
  
  if (param_1 != (wchar_t *)0x0) {
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    eastl::advance_impl_EA::AutoRefCount_SP::cSPCreatureCitizen_unsigned_int(local_c,param_1,0x510a95b,param_2);
    *(ulong *)((int)this + 0x28) = param_2;
    *(ulong *)((int)this + 0x24) = local_c[0];
  }
  return;
}


void __thiscall FUN_00828010(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x4c) = param_1;
  return;
}


void __thiscall FUN_00828020(void *this,char param_1)

{
  int *piVar1;
  
  if (param_1 != *(char *)((int)this + 0x74)) {
    *(char *)((int)this + 0x74) = param_1;
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0xc),*(int *)((int)this + 0x48),'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x104))(this);
      (**(code **)(*piVar1 + 0x7c))(1,*(undefined1 *)((int)this + 0x74));
    }
  }
  return;
}


byte __fastcall FUN_00828070(int param_1)

{
  return -(*(char *)(param_1 + 0x74) != '\0') & 2;
}


uint __thiscall FUN_00828080(void *this,undefined4 param_1,uint param_2)

{
  longlong lVar1;
  
  if (*(int *)(param_2 + 8) == 0xc) {
    if (*(float *)((int)this + 0x4c) <= *(float *)((int)this + 0x68) &&
        *(float *)((int)this + 0x68) != *(float *)((int)this + 0x4c)) {
      (**(code **)(*(int *)this + 0x20))();
    }
    lVar1 = SP::cSPUISpace::UpdateStarRollover((uint *)((int)this + 0x50));
    param_2 = (uint)lVar1;
    *(float *)((int)this + 0x68) = (float)lVar1 * *(float *)((int)this + 100);
  }
  return param_2 & 0xffffff00;
}


uint __thiscall FUN_008280d0(void *this,int param_1)

{
  if ((param_1 != -0x51634f06) && (param_1 != -0x11c0ae92)) {
    this = (void *)((uint)this & (param_1 != 0x2f009dd0) - 1);
  }
  return (uint)this;
}


void __fastcall FUN_00828100(int param_1)

{
  SP::cCommunityEditor::OnAssetBrowserSelection((void *)(param_1 + 0xc),*(int *)(param_1 + 0x48),'\x01');
  return;
}


void __fastcall FUN_00828110(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float afStack_10 [2];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)(param_1 + 0xc),*(int *)(param_1 + 0x48),'\x01');
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))();
    if (iVar2 != 0) {
      piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      iVar2 = (**(code **)(*piVar3 + 4))();
      if (iVar2 != 0) {
        piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        piVar3 = (int *)(**(code **)(*piVar3 + 4))();
        iVar2 = (**(code **)(*piVar3 + 0x38))();
        SP::cRelationshipManager::StartPeace(afStack_10,piVar1,1);
        pfVar4 = (float *)(**(code **)(*piVar3 + 0xc4))(&fStack_18,uStack_8,uStack_4);
        if (*(float *)(iVar2 + 8) <= *pfVar4 && *pfVar4 != *(float *)(iVar2 + 8)) {
          fStack_1c = (fStack_1c - *(float *)(param_1 + 0x6c) * 2.0) - (fStack_14 - fStack_1c);
        }
        if (*(float *)(iVar2 + 0xc) <= pfVar4[1] && pfVar4[1] != *(float *)(iVar2 + 0xc)) {
          fStack_18 = (fStack_18 - *(float *)(param_1 + 0x70) * 2.0) - (afStack_10[0] - fStack_18);
        }
        (**(code **)(*piVar1 + 0x70))(fStack_1c,fStack_18);
      }
    }
  }
  return;
}


undefined4 * __thiscall FUN_008284a0(void *this,undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)((int)this + 4) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1((void *)((int)this + 8),param_1 + 2);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}


SP::cGameEditModeStrategy::LoadScenario(void *this,uint param_1,undefined4 *param_2,uint param_3,int *param_4)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 local_38 [4];
  ushort local_28;
  undefined2 local_26;
  undefined4 local_24;
  uint local_20;
  int *local_1c;
  undefined1 local_18 [16];
  ushort local_8;
  undefined2 local_6;
  undefined4 local_4;
  
  local_20 = param_1;
  local_26 = 0;
  local_6 = 0;
  local_28 = 0;
  local_1c = (int *)0x0;
  local_8 = 0;
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(local_18,local_38);
  puVar1 = *(uint **)((int)this + 0x30);
  local_4 = local_24;
  puVar3 = (uint *)SP::BlockGetAbilities(*(uint **)((int)this + 0x2c),(int)puVar1,&local_20);
  if ((puVar3 == puVar1) || (local_20 < *puVar3)) {
    puVar3 = (uint *)SP::cGameEditModeStrategy::LoadScenario((undefined4 *)((int)this + 0x2c),puVar3,&local_20);
  }
  if ((local_8 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_18,'\0');
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  if ((local_28 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_38,'\0');
  }
  puVar4 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(puVar3 + 2,param_2);
  piVar2 = (int *)puVar3[1];
  puVar3[7] = param_3 | 4;
  if (param_4 != piVar2) {
    if (param_4 != (int *)0x0) {
      puVar4 = (undefined4 *)(**(code **)*param_4)();
    }
    puVar3[1] = (uint)param_4;
    if (piVar2 != (int *)0x0) {
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))();
    }
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}


void __fastcall FUN_008290e0(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
                    // WARNING: Could not recover jumptable at 0x008290ee. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x10) + 8))();
    return;
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008290fc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x28) + 0x6c))();
    return;
  }
  return;
}


int * __cdecl FUN_00829110(int *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_2;
      *(int *)*param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    *param_1 = *param_1 + 4;
  }
  return param_1;
}


void __thiscall FUN_00829160(void *this,char param_1)

{
  undefined4 *this_00;
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  undefined1 *puVar7;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uVar8;
  undefined4 uStack_58;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [8];
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [4];
  undefined1 *puStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)((int)this + 8) == '\0') {
    *(undefined1 *)((int)this + 8) = 1;
    if (*(int *)((int)this + 0x28) != 0) {
      if (param_1 == '\0') {
        if (*(char *)((int)this + 9) != '\0') {
          if (*(int *)((int)this + 0x30) != 0) {
            *(undefined1 *)((int)this + 10) = 1;
          }
          *(undefined1 *)((int)this + 9) = 0;
          SP::cGameEditModeStrategy::LoadScenario(this,&local_10);
          local_20 = local_10;
          local_1c = local_c;
          local_18 = (*(float *)((int)this + 0xc) - (local_8 - local_10)) + local_8;
          local_14 = local_4;
          FUN_008290e0((int)this);
        }
      }
      else {
        fVar5 = SP::cGameEditModeStrategy::LoadScenario((int)this);
        if ((float10)0 < fVar5) {
          SP::cGameEditModeStrategy::LoadScenario(this,&local_30);
          if (*(char *)((int)this + 9) == '\0') {
            *(float *)((int)this + 0xc) = local_28 - local_30;
          }
          this_00 = (undefined4 *)((int)this + 0x30);
          if ((*(int *)((int)this + 0x30) == 0) && (*(int *)((int)this + 0x2c) != 0)) {
            uStack_70 = 0x8291eb;
            SP::cRelationshipManager::SetFlag(&local_20,*(int **)((int)this + 0x28),'\0');
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))();
            FUN_00b5f950(this_00,piVar2);
            (**(code **)(*(int *)*this_00 + 0xdc))();
            (**(code **)(**(int **)((int)this + 0x2c) + 0xd8))();
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x14))();
            uVar8 = *(undefined4 *)((int)this + 0x28);
            uStack_70 = 1;
            uStack_74 = 0x82923a;
            (**(code **)(*piVar2 + 0x4c))();
            fVar1 = fStack_24;
            uStack_74 = 0x829274;
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))();
            puVar7 = auStack_48;
            puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc4))(puVar7);
            uStack_74 = *puVar3;
            uStack_70 = puVar3[1];
            fVar6 = local_30;
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))();
            pfVar4 = (float *)(**(code **)(*piVar2 + 0xc4))(auStack_54,uVar8,fVar6);
            local_30 = *pfVar4;
            fStack_2c = pfVar4[1];
            puStack_34 = puVar7;
            (**(code **)(**(int **)((int)this + 0x28) + 0x6c))(auStack_38);
            (**(code **)(*(int *)*this_00 + 0xc0))(&uStack_74,fVar1,uStack_58);
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))();
            (**(code **)(*piVar2 + 0xc4))(auStack_78,fVar6,puVar7);
            fStack_24 = (fStack_24 - fStack_2c) + fStack_3c;
            local_28 = (local_28 - local_30) + fStack_40;
            local_30 = fStack_40;
            fStack_2c = fStack_3c;
          }
          pfVar4 = (float *)SP::GetRelationshipEvents(&local_20,*(int **)((int)this + 0x28));
          local_c = fStack_2c;
          local_8 = (pfVar4[2] - *pfVar4) + local_30 + (float)fVar5;
          local_10 = local_30;
          local_4 = fStack_24;
          FUN_008290e0((int)this);
          *(undefined1 *)((int)this + 9) = 1;
          *(undefined1 *)((int)this + 10) = 0;
        }
      }
    }
    *(undefined1 *)((int)this + 8) = 0;
    eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
  }
  return;
}


void __thiscall FUN_008294c0(void *this,float *param_1,char param_2)

{
  int *piVar1;
  undefined4 unaff_ESI;
  float fStack_20;
  float fStack_1c;
  undefined1 local_18 [8];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(int **)((int)this + 0x30) == (int *)0x0) {
    if (param_2 == '\0') {
      if (*(int *)((int)this + 0x10) != 0) {
        (**(code **)(**(int **)((int)this + 0x10) + 8))();
        return;
      }
      if (*(int **)((int)this + 0x28) == (int *)0x0) {
        return;
      }
      (**(code **)(**(int **)((int)this + 0x28) + 0x6c))();
      return;
    }
    SP::cGameEditModeStrategy::LoadScenario(this,&local_10);
    local_c = param_1[1];
    local_4 = param_1[3];
    local_8 = (local_8 - local_10) + *param_1;
    local_10 = *param_1;
  }
  else {
    (**(code **)(**(int **)((int)this + 0x30) + 0xc0))(local_18,*param_1);
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))();
    (**(code **)(*piVar1 + 0xc4))(&stack0xffffffd4,unaff_ESI,fStack_20);
    if (param_2 == '\0') {
      local_8 = (param_1[2] - *param_1) + fStack_20;
      local_10 = fStack_20;
      local_4 = (param_1[3] - param_1[1]) + fStack_1c;
      local_c = fStack_1c;
    }
    else {
      SP::cGameEditModeStrategy::LoadScenario(this,&local_10);
      local_8 = (local_8 - local_10) + fStack_20;
      local_4 = (param_1[3] - param_1[1]) + fStack_1c;
      local_10 = fStack_20;
      local_c = fStack_1c;
    }
  }
  if (*(int *)((int)this + 0x10) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 8))();
    return;
  }
  if (*(int **)((int)this + 0x28) == (int *)0x0) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0x28) + 0x6c))();
  return;
}


undefined4 * __thiscall FUN_00829a70(void *this,byte param_1)

{
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x30) + 4))();
  }
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 4))();
  }
  if (*(int **)((int)this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x28) + 4))();
  }
  SP::cSPCommParser::IsResponseAvailable((int *)((int)this + 0x14));
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


int * __thiscall FUN_00829ad0(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar8) {
      iVar5 = SP::cGameEditModeStrategy::SaveScenario(uVar8,piVar1,piVar3);
      FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 4;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar7 < uVar8) {
      SP::cModifiers::Update(piVar1,piVar1 + uVar7,piVar2);
      FUN_00829110((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
      return this;
    }
    piVar6 = SP::cModifiers::Update(piVar1,piVar3,piVar2);
    FUN_00b007f0(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
  }
  return this;
}


undefined1 __thiscall FUN_0082a140(void *this,int param_1,undefined1 param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  
  local_3c = param_1;
  local_38 = 6.801953e-36;
  local_34 = 3.0977173;
  uVar1 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0xc),&local_3c,'\x01',0);
  if ((char)uVar1 != '\0') {
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0xc),0x4ab5e60,'\0');
    piVar3 = *(int **)((int)this + 0x10);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0xc),0x4ab5e50,'\x01');
    piVar3 = *(int **)((int)this + 0x14);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x14) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0xc),0x580a910,'\x01');
    piVar3 = *(int **)((int)this + 0x18);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x18) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0xc),0x4ab5e70,'\x01');
    piVar3 = *(int **)((int)this + 0x1c);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x1c) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    if (*(int **)((int)this + 0x1c) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0xc))(0x2ef0c885);
    }
    piVar2 = *(int **)((int)this + 0x20);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)();
      }
      *(int **)((int)this + 0x20) = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    if ((((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x14) != 0)) &&
        (*(int *)((int)this + 0x18) != 0)) &&
       ((*(int *)((int)this + 0x1c) != 0 && (*(int **)((int)this + 0x20) != (int *)0x0)))) {
      (**(code **)(**(int **)((int)this + 0x20) + 0x24))(0,0);
      pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x14) + 0x38))();
      local_38 = *pfVar4;
      local_34 = pfVar4[1];
      fStack_30 = pfVar4[2];
      fStack_2c = pfVar4[3];
      puVar5 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x1c) + 0x38))();
      uStack_18 = *puVar5;
      uStack_10 = puVar5[2];
      uStack_28 = 0;
      uStack_24 = 0;
      fStack_20 = fStack_30 - local_38;
      fStack_1c = fStack_2c - local_34;
      (**(code **)(**(int **)((int)this + 0x18) + 0x6c))(&uStack_28);
      *(int *)((int)this + 0x28) = local_3c;
      *(float *)((int)this + 0x2c) = local_38;
      iVar6 = (**(code **)(**(int **)((int)this + 0x10) + 0x38))();
      *(float *)((int)this + 0x34) = (*(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4)) - fStack_30;
      pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))();
      *(float *)((int)this + 0x30) = (pfVar4[2] - *pfVar4) - fStack_14;
      *(float *)((int)this + 0x38) = fStack_1c - local_34;
      *(undefined4 *)((int)this + 0x3c) = 0;
      *(undefined4 *)((int)this + 0x40) = 0;
      (**(code **)(**(int **)((int)this + 0x10) + 0xac))(0);
      (**(code **)(**(int **)((int)this + 0x14) + 0xac))(0);
      (**(code **)(**(int **)((int)this + 0x18) + 0xac))(0);
      eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0xc),(int *)0x0,'\0',0x5b598fa);
      *(uint *)((int)this + 0x44) = (-(uint)((char)uStack_10 != '\0') & 0x41) + 0x80;
      (**(code **)(**(int **)((int)this + 0x10) + 0x104))(this);
      *(undefined4 *)((int)this + 0x24) = uStack_10;
      return 1;
    }
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)((int)this + 0xc),'\x01');
  }
  return param_2;
}


float10 __fastcall FUN_0082a4e0(int param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x38))();
  return ((float10)pfVar1[2] - (float10)*pfVar1) + (float10)*(float *)(param_1 + 0x38);
}


void __thiscall FUN_0082a500(void *this,char param_1)

{
  bool bVar1;
  byte bVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  float unaff_EBX;
  int unaff_EDI;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))();
  fVar10 = -*pfVar3;
  fVar11 = -pfVar3[1];
  fStack_40 = (fVar10 + *pfVar3) - -*(float *)((int)this + 0x28);
  fStack_3c = (pfVar3[1] + fVar11) - -*(float *)((int)this + 0x2c);
  fStack_38 = -*(float *)((int)this + 0x30) + pfVar3[2] + fVar10;
  fStack_34 = -*(float *)((int)this + 0x34) + pfVar3[3] + fVar11;
  fStack_30 = fStack_40;
  fStack_2c = fStack_3c;
  fStack_28 = fStack_38;
  fStack_24 = fStack_34;
  pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x1c) + 0x38))();
  fStack_30 = fStack_28 - (pfVar3[2] - *pfVar3);
  (**(code **)(**(int **)((int)this + 0x1c) + 0x6c))();
  if (*(undefined4 **)((int)this + 0x24) == (undefined4 *)0x0) {
    eastl::vector_SP::cSPDialogText_eastl::sp_vector_allocator_::DoInsertValue(&fStack_24,*(int **)((int)this + 0x18));
    if ((fStack_24 == fStack_1c) || (fStack_20 == fStack_18)) {
      fStack_18 = fStack_38;
      fStack_20 = fStack_40;
    }
    fStack_48 = fStack_18 - fStack_20;
    fVar10 = fStack_48;
  }
  else {
    fVar9 = (float10)(**(code **)**(undefined4 **)((int)this + 0x24))(fStack_3c - fStack_44);
    fStack_4c = (float)fVar9;
    fVar9 = (float10)(**(code **)**(undefined4 **)((int)this + 0x24))
                               (((fStack_40 - fStack_48) - (fStack_30 - fStack_38)) -
                                *(float *)((int)this + 0x38));
    fStack_4c = (float)fVar9;
    fVar10 = fStack_4c;
  }
  bVar1 = fStack_38 - fStack_40 < fStack_48;
  fStack_50 = fStack_48;
  if (bVar1) {
    fStack_3c = fStack_3c - ((fStack_2c - fStack_34) + *(float *)((int)this + 0x38));
    fStack_50 = fVar10;
  }
  if (*(int **)((int)this + 0x1c) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0xc))(0x2ef0c885);
  }
  fStack_4c = (float)(int)fStack_50;
  fStack_48 = (float)(int)(fStack_38 - fStack_40);
  bVar2 = (**(code **)(**(int **)((int)this + 0x1c) + 0x28))();
  uVar12 = 1;
  (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))(1,bVar1);
  pfVar3 = &fStack_4c;
  (**(code **)(**(int **)((int)this + 0x14) + 0x6c))();
  (**(code **)(**(int **)((int)this + 0x14) + 0x7c))(0x400,unaff_EDI);
  pfVar5 = (float *)(**(code **)(**(int **)((int)this + 0x18) + 0x38))();
  fStack_34 = pfVar5[1];
  fStack_38 = *pfVar5;
  fStack_2c = fStack_34 + (float)&fStack_30;
  fStack_30 = (fStack_50 - unaff_EBX) + fStack_38;
  (**(code **)(**(int **)((int)this + 0x18) + 0x6c))(&fStack_38);
  if (((char)uVar12 == '\0') ||
     ((((bVar2 & 1) != 0 && (*(float **)((int)this + 0x3c) == &fStack_30)) &&
      (unaff_EDI == *(int *)((int)this + 0x40))))) {
    if (((bVar2 & 1) == 0) || (((char)uVar12 != '\0' && (param_1 == '\0')))) goto LAB_0082a869;
    iVar7 = *piVar4;
    iVar6 = (**(code **)(iVar7 + 0x30))(1);
    pcVar8 = *(code **)(iVar7 + 0x24);
  }
  else {
    (**(code **)(*piVar4 + 0x2c))(0,1);
    *(undefined4 *)((int)this + 0x3c) = uVar12;
    (**(code **)(*piVar4 + 0x34))(uVar12,1);
    *(float **)((int)this + 0x40) = pfVar3;
    (**(code **)(*piVar4 + 0x3c))(pfVar3,1);
    iVar6 = (**(code **)(*piVar4 + 0x28))();
    if (((param_1 != '\0') || (iVar7 = (**(code **)(*piVar4 + 0x30))(), iVar6 < iVar7)) ||
       (iVar7 = (**(code **)(*piVar4 + 0x38))(), iVar7 < iVar6)) {
      iVar6 = (**(code **)(*piVar4 + 0x30))();
    }
    pcVar8 = *(code **)(*piVar4 + 0x24);
  }
  (*pcVar8)(iVar6);
LAB_0082a869:
  if ((char)uVar12 == '\0') {
    (**(code **)(*piVar4 + 0x34))(0,1);
    (**(code **)(*piVar4 + 0x3c))(0,1);
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0x90))();
  return;
}


undefined4 __cdecl SP::cRotationRing::AsInterface(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  iVar2 = param_1;
  if (param_2 < param_1) {
    do {
      param_2 = iVar2;
      param_1 = iVar1;
      iVar1 = param_2;
      iVar2 = param_1;
    } while (param_2 < param_1);
  }
  if ((param_1 - 3U < 4) && (param_2 - param_1 == 4)) {
    return 1;
  }
  return 0;
}


SP::cCreatureCamera::OnMouseUp(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013f6b3c,0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


SP::cCreatureCamera::OnMouseWheel(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013f6b3c,0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


uint __thiscall FUN_0082c210(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_EBP;
  undefined1 *puVar6;
  int *piVar7;
  int *piStack_40;
  int *piStack_3c;
  undefined **ppuStack_38;
  int iStack_34;
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  undefined1 auStack_18 [24];
  
  iStack_34 = 0x82c21d;
  piVar2 = (int *)FUN_008de1a0();
  iStack_34 = param_1;
  ppuStack_38 = (undefined **)0x82c22b;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))();
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    ppuStack_38 = (undefined **)0x0;
    piStack_3c = (int *)&DAT_00000001;
    piStack_40 = (int *)0x6;
    uStack_24 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x34))(param_1,&uStack_24,1);
    if ((char)uVar3 != '\0') {
      piStack_40 = (int *)0x0;
      SP::EAT_FRUIT_Tick(&ppuStack_38);
      FUN_00b1fbf0();
      piVar2 = piStack_40;
      if (piStack_40 != (int *)0x0) {
        piStack_40 = (int *)0x0;
        (**(code **)(*piVar2 + 4))();
      }
      uVar3 = SP::EAT_FRUIT_Tick(&ppuStack_38,(int)piStack_3c,&piStack_40,0,0x19aef76);
      if ((char)uVar3 == '\0') {
        ppuStack_38 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
        if (piStack_40 != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_40 + 4))();
        }
        if (piStack_3c != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_3c + 8))();
        }
      }
      else {
        if (piStack_40 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*piStack_40 + 0xc))(0xf074e1c8);
          if (piVar2 != (int *)0x0) {
            puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x10))();
            uVar5 = *puVar4;
            iVar1 = puVar4[1];
            piVar7 = (int *)&stack0xffffffd0;
            puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x10))();
            SP::cCityVisualizer::AllegianceUpdate(piVar2,puVar4,piVar7);
            auStack_18[0] = 1;
            puVar6 = auStack_18;
            (**(code **)(**(int **)this + 0x38))(puVar6,1);
            auStack_20[0] = uVar5;
            (**(code **)(**(int **)this + 0x38))(auStack_20,4);
            (**(code **)(**(int **)this + 0x38))();
            (**(code **)(**(int **)this + 0x38))(&stack0xffffffd0,4);
            (**(code **)(**(int **)this + 0x38))(unaff_EBP,(param_1 - unaff_EBP >> 1) * 2);
            if ((puVar6 != (undefined1 *)0x0) && (*(int *)(puVar6 + -4) != 0)) {
              SP::cMeshSimplifier::Simplify((int)puVar6);
            }
            if (&stack0x00000000 != (undefined1 *)0x28) {
              (**(code **)(iVar1 + 4))();
            }
            uVar5 = (**(code **)(_DAT_00000004 + 8))();
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          uVar3 = 0;
        }
        ppuStack_38 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
        if (piStack_40 != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_40 + 4))();
        }
        if (piStack_3c != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_3c + 8))();
          return uVar3 & 0xffffff00;
        }
      }
      return uVar3 & 0xffffff00;
    }
    if (piStack_3c != (int *)0x0) {
      uVar3 = (**(code **)(*piStack_3c + 8))();
    }
  }
  return uVar3 & 0xffffff00;
}


undefined4 * __thiscall FUN_0082c810(void *this,int *param_1,undefined4 param_2)

{
  int iVar1;
  
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_014613b0;
  SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x10),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0141a320;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined1 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  iVar1 = (int)this + 0x38;
  *(int *)((int)this + 0x3c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined1 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  iVar1 = (int)this + 0x7c;
  *(int *)((int)this + 0x80) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined1 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  iVar1 = (int)this + 0x98;
  *(int *)((int)this + 0x9c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined1 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  iVar1 = (int)this + 0xb4;
  *(int *)((int)this + 0xb8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  iVar1 = (int)this + 0xd0;
  *(int *)((int)this + 0xd4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined1 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  iVar1 = (int)this + 0xec;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(int *)((int)this + 0xf0) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined1 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  return this;
}


void __thiscall FUN_0082c970(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
    }
    FUN_0042f5b0(param_1,*(int **)((int)this + 4) + -1,*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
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
      goto LAB_0082ca3c;
    }
  }
  local_8 = (void *)SP::cMeshSimplifier::Simplify(local_4 * 4,&DAT_013f6b3c,0);
LAB_0082ca3c:
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_8,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)();
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}


undefined * __thiscall FUN_0082d7b0(void *this,undefined4 *param_1)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  ulong *local_11c;
  undefined4 *local_118;
  undefined4 *local_114;
  undefined4 local_100 [64];
  
  piVar1 = (int *)*param_1;
  iVar5 = param_1[4];
  puVar6 = local_100;
  local_118 = local_100;
  local_114 = local_100;
  do {
    if (piVar1 == (int *)0x0) {
      if ((local_118 != (undefined4 *)0x0) && (local_118 != local_100)) {
        SP::cMeshSimplifier::Simplify((int)local_118);
        return (undefined *)0x0;
      }
      return (undefined *)0x0;
    }
    if (piVar1[4] <= iVar5) {
      if (local_118 != puVar6) {
        iVar5 = 1;
        iVar7 = (int)puVar6 - (int)local_118 >> 2;
        if (1 < iVar7) {
          do {
            iVar3 = iVar5 + -1;
            puVar6 = local_118 + iVar5;
            iVar5 = iVar5 + 1;
            *(undefined4 *)(local_118[iVar3] + 0xc) = *puVar6;
          } while (iVar5 < iVar7);
        }
        puVar2 = (undefined *)*local_118;
        if (local_118 != local_100) {
          SP::cMeshSimplifier::Simplify((int)local_118);
        }
        return puVar2;
      }
      if ((local_118 != (undefined4 *)0x0) && (local_118 != local_100)) {
        SP::cMeshSimplifier::Simplify((int)local_118);
      }
      return &DAT_0164e8b8;
    }
    puVar4 = local_114;
    if ((piVar1[4] == iVar5 + 1) && (piVar1[1] == 1)) {
      local_11c = SP::cCreatureCamera::EnsureAvatarVisibility(this,piVar1);
      if (local_11c == (ulong *)0x0) {
        if (local_118 == (undefined4 *)0x0) {
          return (undefined *)0x0;
        }
        if (local_118 == local_100) {
          return (undefined *)0x0;
        }
        SP::cMeshSimplifier::Simplify((int)local_118);
        return (undefined *)0x0;
      }
      puVar6 = local_114;
      puVar4 = local_114;
      if ((short)local_11c[1] != 0) {
        if (local_114 < &stack0x00000000) {
          puVar6 = local_114 + 1;
          puVar4 = puVar6;
          if (local_114 != (undefined4 *)0x0) {
            *local_114 = local_11c;
          }
        }
        else {
          SP::cCreatureCamera::KeepCameraAboveGround(&local_118,local_114,&local_11c);
          puVar6 = local_114;
          puVar4 = local_114;
        }
      }
    }
    local_114 = puVar4;
    piVar1 = (int *)*piVar1;
  } while( true );
}


void __thiscall FUN_0082e550(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  SP::cTribeInputStrategy::HandleMenuItem(DAT_0164e8fc);
  uVar2 = FUN_00962da0((int)this + 0xc28);
  *(char *)this = (char)uVar2;
  *(undefined4 *)((int)this + 0x614) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(int *)((int)this + 0xc68) = param_1;
  if (*(int *)(param_1 + 0x174) == 0) {
    uVar2 = 0;
  }
  else {
    piVar3 = (int *)SP::cBuildingCityHall::Write();
    uVar2 = (**(code **)(*piVar3 + 0x28))(*(undefined4 *)(param_1 + 0x174));
  }
  iVar1 = *(int *)((int)this + 0xc2c);
  *(undefined4 *)((int)this + 0xc64) = uVar2;
  iVar4 = FUN_011fa000(1);
  DAT_0164e90c = *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0xb8) != 0;
  if ((bool)DAT_0164e90c) {
    (**(code **)(*DAT_016f89d0 + 0xe8))(DAT_016f89d0,0xae,(int)this + 0xc5c);
    (**(code **)(*DAT_016f89d0 + 0x130))(DAT_016f89d0,(undefined4 *)((int)this + 0xc4c));
    (**(code **)(*DAT_016f89d0 + 0xe4))(DAT_016f89d0,0xae,1);
    *(undefined4 *)((int)this + 0xc18) = *(undefined4 *)((int)this + 0xc4c);
    *(undefined4 *)((int)this + 0xc1c) = *(undefined4 *)((int)this + 0xc50);
    *(undefined4 *)((int)this + 0xc20) = *(undefined4 *)((int)this + 0xc54);
    *(undefined4 *)((int)this + 0xc24) = *(undefined4 *)((int)this + 0xc58);
    iVar4 = FUN_011fa000(2);
  }
  *(int *)(iVar1 + 0x18) = iVar4;
  return;
}


void __fastcall FUN_0082e890(int param_1)

{
  void *this;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 *puStack_1c;
  uint uStack_18;
  int local_14;
  uint uStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  undefined4 *puStack_4;
  
  if (*(int *)(param_1 + 4) != 0) {
    this = *(void **)(param_1 + 0xc2c);
    if (*(int *)((int)this + 0x18) == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
    local_14 = *(int *)(param_1 + 0x114);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(&DAT_0141a524 + local_14 * 8);
    piVar1 = *(int **)(*(int *)(param_1 + 0xc68) + 0x180);
    if (piVar1 == (int *)0x0) {
      iVar11 = *(int *)(param_1 + 0x10);
    }
    else {
      if ((*(byte *)(piVar1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))(piVar1);
      }
      iVar11 = *piVar1;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0xc68) + 0x184);
    if (piVar1 == (int *)0x0) {
      iVar5 = *(int *)(param_1 + 0x10);
    }
    else {
      if ((*(byte *)(piVar1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))(piVar1);
      }
      iVar5 = *piVar1;
    }
    FUN_011ee6b0(this,0,iVar11);
    FUN_011ee6b0(this,1,iVar5);
    if ((iVar11 != 0) || (iVar5 != 0)) {
      if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
        FUN_011eea30(this,0,5,1);
        FUN_011eea30(this,0,6,1);
        FUN_011eea30(this,1,5,1);
        iVar11 = 1;
      }
      else {
        FUN_011eea30(this,0,5,2);
        FUN_011eea30(this,0,6,2);
        FUN_011eea30(this,1,5,2);
        iVar11 = 2;
      }
      FUN_011eea30(this,1,6,iVar11);
    }
    if ((*(byte *)(param_1 + 0xc) & 2) == 0) {
      iVar11 = 5;
    }
    else {
      iVar11 = 2;
    }
    FUN_011edab0(this,0x13,iVar11);
    FUN_011edab0(this,0x14,6);
    FUN_011ee580(this);
    puVar10 = (undefined4 *)(param_1 + 0x614);
    puStack_4 = puVar10;
    SP::cTribe::GetLastInteraction(0x234,(int)puVar10,'\x01');
    puVar7 = (undefined4 *)0x0;
    if (*(int *)(param_1 + 0xc64) != 0) {
      FUN_011ee580(*(void **)(*(int *)(param_1 + 0xc64) + 4));
      SP::cTribe::GetLastInteraction(0x206,*(int *)(param_1 + 0xc68) + 0x188,'\x01');
    }
    uStack_18 = *(uint *)(&DAT_0141a520 + local_14 * 8);
    uVar6 = 0;
    uStack_24 = *(uint *)(param_1 + 8);
    uStack_20 = 0;
    if (DAT_0164e8f8 != 0) {
      *(int *)(DAT_0164e8f8 + 0x20) = *(int *)(DAT_0164e8f8 + 0x20) + *(uint *)(param_1 + 8);
    }
    uStack_10 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      puStack_c = (undefined4 *)(param_1 + 0x120);
      puStack_1c = (undefined4 *)(param_1 + 0x14);
      do {
        uStack_28 = puStack_c[-2];
        uStack_8 = *puStack_1c;
        puVar10 = (undefined4 *)*puStack_c;
        while (uStack_28 != 0) {
          if (puVar7 == (undefined4 *)0x0) {
            puVar3 = &uStack_18;
            if (uStack_24 <= uStack_18) {
              puVar3 = &uStack_24;
            }
            uVar6 = *puVar3;
            uStack_24 = uStack_24 - uVar6;
            uStack_20 = uVar6;
            puVar7 = (undefined4 *)SP::FIGHT_memory_block::FIGHT_memory_block((void *)(param_1 + 0xc28),local_14,uVar6);
            if (puVar7 == (undefined4 *)0x0) break;
          }
          puVar3 = &uStack_20;
          if (uStack_28 <= uVar6) {
            puVar3 = &uStack_28;
          }
          uVar4 = *puVar3;
          uVar6 = uVar6 - uVar4;
          uStack_28 = uStack_28 - uVar4;
          uStack_20 = uVar6;
          puVar8 = puVar7;
          puVar9 = puVar10;
          do {
            puVar10 = puVar9 + 5;
            *puVar8 = *puVar9;
            puVar7 = puVar8 + 6;
            uVar4 = uVar4 - 1;
            puVar8[1] = puVar9[1];
            puVar8[2] = puVar9[2];
            puVar8[3] = uStack_8;
            puVar8[4] = puVar9[3];
            puVar8[5] = puVar9[4];
            puVar8 = puVar7;
            puVar9 = puVar10;
          } while (uVar4 != 0);
          if (uVar6 == 0) {
            puVar7 = (undefined4 *)0x0;
            SP::FIGHT_memory_block::_FIGHT_memory_block(param_1 + 0xc28);
            if (DAT_0164e8f8 != 0) {
              *(int *)(DAT_0164e8f8 + 0x28) = *(int *)(DAT_0164e8f8 + 0x28) + 1;
            }
          }
        }
        puStack_1c = puStack_1c + 1;
        uStack_10 = uStack_10 + 1;
        puStack_c = puStack_c + 5;
        puVar10 = puStack_4;
      } while (uStack_10 < *(uint *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *puVar10 = 0;
    SP::cTribe::GetLastInteraction(0x234,0,'\0');
  }
  return;
}


void __fastcall FUN_0082f500(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = param_1 + 0x62;
  iVar4 = 1;
  do {
    piVar2 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if (*piVar2 != 0) {
      piVar2 = (int *)(*piVar2 + 8);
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
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar4 = param_1[0x48];
  if (((2 < (int)(param_1[0x4a] - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) && (iVar4 != param_1[0x4c])
     ) {
    SP::cMeshSimplifier::Simplify(iVar4);
  }
  iVar4 = param_1[1];
  if ((iVar4 != 0) && (iVar4 != param_1[5])) {
    SP::cMeshSimplifier::Simplify(iVar4);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}


SP::cCreatureCamera::RotateAvatarToFaceCamDir(void *this,uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 8);
  puVar2 = (uint *)SP::cThumbnailManager::DilateStartNL(*(uint **)((int)this + 4),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 4)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    if (param_2 != (uint *)0x0) {
      *param_2 = puVar2[1];
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = puVar2[2];
    }
    if (param_3 != (uint *)0x0) {
      puVar2 = (uint *)puVar2[3];
      *param_3 = (uint)puVar2;
    }
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}


void __cdecl FUN_00830380(int *param_1,int *param_2)

{
  if (param_1[9] == DAT_015476b4) {
    param_1[9] = param_2[9];
  }
  if (*param_1 == DAT_01547690) {
    *param_1 = *param_2;
  }
  if (param_1[1] == DAT_01547694) {
    param_1[1] = param_2[1];
  }
  if (param_1[2] == DAT_01547698) {
    param_1[2] = param_2[2];
  }
  if ((float)param_1[5] == _DAT_015476a4) {
    param_1[5] = param_2[5];
  }
  if ((float)param_1[6] == _DAT_015476a8) {
    param_1[6] = param_2[6];
  }
  if ((float)param_1[7] == _DAT_015476ac) {
    param_1[7] = param_2[7];
  }
  if ((float)param_1[8] == _DAT_015476b0) {
    param_1[8] = param_2[8];
  }
  return;
}


void __cdecl FUN_00830480(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_0141a6f0;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}


void __cdecl FUN_008304a0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_0141a710;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}


void __thiscall FUN_00831760(void *this,uint param_1,int *param_2)

{
  int *piVar1;
  int *this_00;
  void *this_01;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  this_00 = SP::cCreatureCamera::ReloadTuning(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar5 = 0;
    uVar4 = 0;
    iVar3 = (int)this + param_1 * 4 + 0x114;
    uVar2 = 0x540037e;
    this_01 = (void *)FUN_00920090();
    this_00 = FUN_008304c0(this_01,uVar2,iVar3,uVar4,uVar5);
    SP::cCreatureCamera::ReloadTuning(this_00,(int)this + 0x7c);
  }
  piVar1 = (int *)this_00[4];
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    this_00[4] = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    SP::cCreatureCamera::ReloadTuning((int)this);
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  SP::cCreatureCamera::ReloadTuning((int)this);
  return;
}


void __thiscall FUN_00831810(void *this,void *param_1,float *param_2,uint *param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float *pfStack_1ac;
  float local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  uint uStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  longlong lStack_14c;
  int *apiStack_144 [2];
  int aiStack_13c [2];
  undefined1 *puStack_134;
  char acStack_130 [4];
  int *piStack_12c;
  int *piStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined1 *puStack_11c;
  undefined1 uStack_118;
  int *piStack_114;
  int *piStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  int *piStack_fc;
  int *piStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 *puStack_ec;
  undefined1 uStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 *puStack_d4;
  undefined1 uStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  int aiStack_a4 [3];
  int *piStack_98;
  int *piStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_84;
  int iStack_80;
  undefined1 auStack_5c [40];
  undefined1 auStack_34 [48];
  
  piVar3 = (int *)SP::cCityVisualizer::OnTick(param_1,0);
  (**(code **)(*piVar3 + 4))(0xffffffff);
  *(uint *)((int)this + 0x138) = *param_3;
  *(uint *)((int)this + 0x13c) = param_3[1];
  *(uint *)((int)this + 0x140) = param_3[2];
  *(uint *)((int)this + 0x144) = param_3[3];
  SP::cCreatureCamera::ReloadTuning(aiStack_a4);
  SP::cCreatureCamera::ReloadTuning(this,*(uint *)((int)this + 0x138),aiStack_a4);
  pfVar1 = (float *)((int)this + 0x148);
  if ((((*(float *)((int)this + 0x148) != *param_2) || (*(float *)((int)this + 0x14c) != param_2[1])
       ) || (*(float *)((int)this + 0x150) != param_2[2])) ||
     (*(float *)((int)this + 0x154) != param_2[3])) {
    *pfVar1 = *param_2;
    *(float *)((int)this + 0x14c) = param_2[1];
    *(float *)((int)this + 0x150) = param_2[2];
    *(float *)((int)this + 0x154) = param_2[3];
    *(float *)((int)this + 0x158) = 1.0 / (*(float *)((int)this + 0x150) - *pfVar1) + 1e-06;
    *(float *)((int)this + 0x15c) =
         1.0 / (*(float *)((int)this + 0x154) - *(float *)((int)this + 0x14c)) + 1e-06;
  }
  if ((piStack_98 == (int *)0x0) && (piStack_94 == (int *)0x0)) {
    SP::BABY_FIGHT_Deactivate((int *)pfStack_1ac,pfVar1,param_3[2],*param_3 & 0xf);
    if ((*param_3 & 0x10) != 0) {
      SP::TEACH_ABILITIES_Deactivate((int *)pfStack_1ac,pfVar1,0xffffffff,*(float *)((int)this + 0x50));
    }
    if (piStack_94 != (int *)0x0) {
      (**(code **)(*piStack_94 + 4))();
    }
    if (piStack_98 != (int *)0x0) {
      (**(code **)(*piStack_98 + 4))();
      return;
    }
  }
  else {
    apiStack_144[0] = aiStack_a4;
    apiStack_144[1] = piStack_98;
    aiStack_13c[0] = iStack_90;
    aiStack_13c[1] = 0;
    puStack_134 = auStack_34;
    if ((iStack_80 == 1) || (acStack_130[0] = '\0', iStack_80 == 2)) {
      acStack_130[0] = '\x01';
    }
    piStack_12c = aiStack_a4;
    puStack_11c = auStack_5c;
    piStack_128 = piStack_98;
    iStack_124 = iStack_90;
    uStack_120 = 0;
    if ((iStack_84 == 1) || (uStack_118 = 0, iStack_84 == 2)) {
      uStack_118 = 1;
    }
    iStack_10c = iStack_90;
    piStack_110 = piStack_98;
    puStack_ec = auStack_34;
    piStack_114 = aiStack_a4;
    piStack_fc = aiStack_a4;
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_100 = 1;
    piStack_f8 = piStack_94;
    uStack_f4 = uStack_8c;
    uStack_f0 = 1;
    if ((iStack_80 == 1) || (uStack_e8 = 0, iStack_80 == 3)) {
      uStack_e8 = 1;
    }
    piStack_e4 = aiStack_a4;
    puStack_d4 = auStack_5c;
    piStack_e0 = piStack_94;
    uStack_dc = uStack_8c;
    uStack_d8 = 1;
    if ((iStack_84 == 1) || (uStack_d0 = 0, iStack_84 == 3)) {
      uStack_d0 = 1;
    }
    piStack_cc = aiStack_a4;
    piStack_c8 = piStack_94;
    uStack_c4 = uStack_8c;
    uStack_c0 = 1;
    uStack_bc = 0;
    uStack_b8 = 1;
    iVar5 = 0;
    do {
      if ((*(int *)((int)apiStack_144 + iVar5 + 4) != 0) && (acStack_130[iVar5] != '\0')) {
        puVar2 = *(undefined4 **)(acStack_130 + iVar5 + -4);
        if (puVar2 == (undefined4 *)0x0) {
          SP::cCreatureCamera::ReloadTuning(this,pfStack_1ac,(int)this + 0x148,*(undefined4 *)((int)apiStack_144 + iVar5)
                       ,*(int *)((int)aiStack_13c + iVar5));
        }
        else {
          uStack_1a4 = 0;
          uStack_1a0 = 2;
          uStack_19c = 3;
          fStack_190 = 0.0;
          fStack_18c = 0.0;
          fStack_198 = 0.0;
          fStack_194 = 0.0;
          uStack_180 = 0;
          SP::cCreatureCamera::TransitionFixedAndFollow(&uStack_1a4,2);
          SP::PATROL_RETURN_Tick(&uStack_1a4,puVar2,1);
          fStack_15c = fStack_194;
          fStack_164 = fStack_198;
          fVar7 = -fStack_18c;
          fVar6 = -fStack_190;
          fStack_16c = (fVar7 + fStack_18c) * 0.5;
          fStack_160 = (fVar6 + fStack_190) * 0.5;
          uVar4 = uStack_180 & 0xffffff;
          fStack_17c = (fStack_190 - fStack_160) * (fStack_190 - fStack_160) +
                       (fStack_18c - fStack_16c) * (fStack_18c - fStack_16c) + 1.0;
          fStack_168 = fStack_190;
          fStack_178 = fStack_18c;
          fStack_158 = SQRT(fStack_190 * fStack_190 + fStack_18c * fStack_18c) + 1.0;
          fVar8 = fStack_18c;
          fStack_170 = fVar7;
          if (fVar6 <= fStack_190) {
            do {
              if (fVar7 <= fVar8) {
                dVar9 = floor((double)(fVar6 + fStack_164));
                fStack_174 = (float)dVar9;
                local_1a8 = fVar7;
                do {
                  dVar9 = floor((double)(local_1a8 + fStack_15c));
                  fStack_154 = (float)dVar9;
                  if ((fStack_174 != 0.0) || (fStack_154 != 0.0)) {
                    fStack_b0 = *(float *)((int)this + 0x14c) + fStack_154;
                    fStack_b4 = *(float *)((int)this + 0x148) + fStack_174;
                    fStack_a8 = *(float *)((int)this + 0x154) + fStack_154;
                    fStack_ac = *(float *)((int)this + 0x150) + fStack_174;
                    fStack_150 = (fStack_184 / fStack_158) *
                                 (1.0 - ((fVar6 - fStack_160) * (fVar6 - fStack_160) +
                                        (local_1a8 - fStack_16c) * (local_1a8 - fStack_16c)) /
                                        fStack_17c) + fStack_188;
                    if (0.0 <= fStack_150) {
                      if (1.0 < fStack_150) {
                        fStack_150 = 1.0;
                      }
                    }
                    else {
                      fStack_150 = 0.0;
                    }
                    fStack_150 = fStack_150 * 255.0;
                    lStack_14c = (longlong)ROUND(fStack_150);
                    SP::cCreatureCamera::ReloadTuning(this,pfStack_1ac,(int)&fStack_b4,
                                 *(undefined4 *)((int)apiStack_144 + iVar5),
                                 (int)lStack_14c * 0x1000000 + uVar4);
                  }
                  local_1a8 = local_1a8 + 1.0;
                  fVar7 = fStack_170;
                  fVar8 = fStack_178;
                } while (local_1a8 <= fStack_178);
              }
              fVar6 = fVar6 + 1.0;
            } while (fVar6 <= fStack_168);
          }
        }
      }
      iVar5 = iVar5 + 0x18;
    } while (iVar5 < 0x90);
    if (piStack_94 != (int *)0x0) {
      (**(code **)(*piStack_94 + 4))();
    }
    if (piStack_98 != (int *)0x0) {
      (**(code **)(*piStack_98 + 4))();
    }
  }
  return;
}


