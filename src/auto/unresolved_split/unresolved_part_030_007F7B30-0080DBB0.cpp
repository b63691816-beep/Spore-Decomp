void __cdecl FUN_007f7b30(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 != param_2) {
    piVar3 = param_1 + 5;
    piVar4 = param_3 + 5;
    do {
      piVar2 = (int *)*param_1;
      piVar1 = (int *)*param_3;
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        *param_3 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      piVar4[-4] = piVar3[-4];
      piVar4[-2] = piVar3[-2];
      piVar2 = (int *)*piVar3;
      piVar1 = (int *)*piVar4;
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        *piVar4 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      piVar2 = piVar4 + 1;
      iVar5 = 0x70;
      do {
        *(undefined1 *)piVar2 = *(undefined1 *)(((int)piVar3 - (int)piVar4) + (int)piVar2);
        piVar2 = (int *)((int)piVar2 + 1);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      param_1 = param_1 + 0x22;
      param_3 = param_3 + 0x22;
      piVar4 = piVar4 + 0x22;
      piVar3 = piVar3 + 0x22;
    } while (param_1 != param_2);
  }
  return;
}


int * __cdecl FUN_007f7c00(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  if (param_2 != param_1) {
    piVar4 = (int *)(param_2 + 0x14);
    piVar3 = param_3 + 5;
    do {
      piVar1 = *(int **)(param_2 + -0x88);
      piVar2 = (int *)param_3[-0x22];
      param_2 = param_2 + -0x88;
      param_3 = param_3 + -0x22;
      piVar5 = piVar4 + -0x22;
      piVar6 = piVar3 + -0x22;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)();
        }
        *param_3 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      piVar3[-0x26] = piVar4[-0x26];
      piVar3[-0x24] = piVar4[-0x24];
      piVar4 = (int *)*piVar5;
      piVar1 = (int *)*piVar6;
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)();
        }
        *piVar6 = (int)piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      piVar3 = piVar3 + -0x21;
      iVar7 = 0x70;
      do {
        *(undefined1 *)piVar3 = *(undefined1 *)(((int)piVar5 - (int)piVar6) + (int)piVar3);
        piVar3 = (int *)((int)piVar3 + 1);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      piVar4 = piVar5;
      piVar3 = piVar6;
    } while (param_2 != param_1);
  }
  return param_3;
}


void __cdecl FUN_007f7ce0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != param_2) {
    piVar4 = (int *)(param_1 + 0x10);
    do {
      piVar4[-2] = *(int *)(param_3 + 8);
      piVar2 = *(int **)(param_3 + 0x10);
      piVar1 = (int *)*piVar4;
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        *piVar4 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      piVar2 = piVar4 + 1;
      iVar3 = 0x70;
      do {
        *(undefined1 *)piVar2 = *(undefined1 *)((param_3 - (int)piVar4) + 0x10 + (int)piVar2);
        piVar2 = (int *)((int)piVar2 + 1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      piVar2 = *(int **)(param_3 + 0x84);
      piVar1 = (int *)piVar4[0x1d];
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        piVar4[0x1d] = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_1 = param_1 + 0x8c;
      piVar4[0x1e] = *(int *)(param_3 + 0x88);
      piVar4 = piVar4 + 0x23;
    } while (param_1 != param_2);
  }
  return;
}


int __cdecl FUN_007f7db0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_2 != param_1) {
    piVar4 = (int *)(param_3 + 0x10);
    piVar6 = (int *)(param_2 + 0x10);
    do {
      param_3 = param_3 + -0x8c;
      param_2 = param_2 + -0x8c;
      piVar7 = piVar6 + -0x23;
      piVar5 = piVar4 + -0x23;
      piVar4[-0x25] = piVar6[-0x25];
      piVar2 = (int *)*piVar7;
      piVar1 = (int *)*piVar5;
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        *piVar5 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      piVar2 = piVar4 + -0x22;
      iVar3 = 0x70;
      do {
        *(undefined1 *)piVar2 = *(undefined1 *)(((int)piVar7 - (int)piVar5) + (int)piVar2);
        piVar2 = (int *)((int)piVar2 + 1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      piVar2 = (int *)piVar6[-6];
      piVar1 = (int *)piVar4[-6];
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        piVar4[-6] = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      piVar4[-5] = piVar6[-5];
      piVar4 = piVar5;
      piVar6 = piVar7;
    } while (param_2 != param_1);
  }
  return param_3;
}


int __thiscall FUN_007f8540(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_007f7a60(param_2,*(int *)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0x23) {
    (**(code **)*puVar2)(0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_2 - param_1) * 0x15f15f15) >> 0x20) -
          (param_2 - param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 7) - (iVar3 >> 0x1f)) * 0x8c;
  return param_1;
}


int __thiscall FUN_007f87e0(void *this,int param_1)

{
  if (param_1 + 0x8cU < *(uint *)((int)this + 4)) {
    FUN_007f7a60(param_1 + 0x8cU,*(uint *)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x8c;
  (**(code **)**(undefined4 **)((int)this + 4))(0);
  return param_1;
}


void __thiscall FUN_007f8820(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  void *this_00;
  undefined4 uVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x22;
    }
    if (piVar1 != (int *)0x0) {
      SP::cCityInputStrategy::HandleMessage(piVar1,piVar1 + -0x22);
    }
    FUN_007f7c00((int)param_1,(int)(*(int **)((int)this + 4) + -0x22),*(int **)((int)this + 4));
    FUN_007f7920(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x88;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x88;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_007f88e0;
    }
  }
  local_8 = (int *)SP::cMeshSimplifier::Simplify(local_4 * 0x88,&DAT_013f6b3c,0);
LAB_007f88e0:
  piVar1 = *(int **)this;
  this_00 = (void *)SP::cCityInputStrategy::HandleMessage(piVar1,param_1,local_8);
  SP::cCityInputStrategy::HandleMessage(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    SP::cCityInputStrategy::HandleMessage(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  uVar3 = SP::cCityInputStrategy::HandleMessage(param_1,piVar1,(int *)((int)this_00 + 0x88));
  SP::cCityInputStrategy::HandleMessage(param_1,piVar1,(int)this_00 + 0x88);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(int **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(int **)((int)this + 8) = local_8 + local_4 * 0x22;
  return;
}


float10 __fastcall FUN_007f9410(int param_1)

{
  return (float10)*(float *)(param_1 + 0x3c);
}


void __thiscall FUN_007f9430(void *this,float param_1)

{
  *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) + param_1;
  return;
}


bool __thiscall FUN_007f94b0(void *this,undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x5c))(param_1);
  if ((puVar1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = *puVar1;
  }
  return puVar1 != (undefined4 *)0x0;
}


void __thiscall FUN_007f9940(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xc) = param_1;
  return;
}


undefined4 __fastcall FUN_007f9d00(void *param_1)

{
  int in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  while (local_8 < 4) {
    piVar1 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements(param_1,local_8);
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)SP::cCivModeStrategy::DoCVGCompletionAchievements(param_1,local_8);
      (**(code **)(*(int *)*puVar2 + 0x30))(0);
      puVar2 = (undefined4 *)SP::cCivModeStrategy::DoCVGCompletionAchievements(param_1,local_8);
      (**(code **)(*(int *)*puVar2 + 4))();
      puVar2 = (undefined4 *)SP::cCivModeStrategy::DoCVGCompletionAchievements(param_1,local_8);
      *puVar2 = 0;
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


uint __thiscall FUN_007f9ee0(void *this,int *param_1)

{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  uint local_8;
  
  local_8 = 0;
  while ((param_1 != (int *)0x0 && ((int)local_8 < 4))) {
    piVar1 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements((void *)((int)this + -0x18),local_8);
    if ((int *)*piVar1 == param_1) {
      (**(code **)(*param_1 + 0x30))(0);
      uVar2 = (**(code **)(*param_1 + 4))();
      *piVar1 = 0;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return in_EAX & 0xffffff00;
}


int __thiscall FUN_007fa180(void *this,int param_1)

{
  undefined4 local_10;
  
  if (param_1 == 0x2f009dd0) {
    if (this == (void *)0x0) {
      local_10 = 0;
    }
    else {
      local_10 = (int)this + 0x18;
    }
  }
  else {
    local_10 = SP::cCityInputStrategy::GetCommunityEditor(this,param_1);
  }
  return local_10;
}


void __fastcall FUN_007fa1d0(void *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_10;
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    piVar2 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements(param_1,local_8);
    if (*piVar2 != 0) {
      if (param_1 == (void *)0x0) {
        local_1c = 0;
      }
      else {
        local_1c = (int)param_1 + 0x18;
      }
      iVar3 = (**(code **)(*(int *)*piVar2 + 0x2c))();
      if (iVar3 != local_1c) {
        if (param_1 == (void *)0x0) {
          local_20 = 0;
        }
        else {
          local_20 = (int)param_1 + 0x18;
        }
        (**(code **)(*(int *)*piVar2 + 0x30))(local_20);
      }
    }
  }
  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    piVar2 = (int *)SP::cCivModeStrategy::DoCVGCompletionAchievements(param_1,local_10);
    if (*piVar2 != 0) {
      if (param_1 == (void *)0x0) {
        local_24 = 0;
      }
      else {
        local_24 = (int)param_1 + 0x18;
      }
      iVar3 = (**(code **)(*(int *)*piVar2 + 0x24))();
      if (iVar3 != local_24) {
        if (param_1 == (void *)0x0) {
          local_28 = 0;
        }
        else {
          local_28 = (int)param_1 + 0x18;
        }
        (**(code **)(*(int *)*piVar2 + 0x28))(local_28);
        if (*(char *)((int)param_1 + 0x5c) != '\0') {
          cVar1 = (**(code **)(*(int *)*piVar2 + 0x18))();
          if (cVar1 == '\0') {
            (**(code **)(*(int *)*piVar2 + 0x1c))(1);
          }
        }
      }
    }
  }
  *(undefined4 *)((int)param_1 + 0x60) = 0xffffffff;
  return;
}


float10 __thiscall FUN_007faad0(int *param_1,undefined4 param_2)

{
  float10 fVar1;
  
  if (*(char *)((int)param_1 + 0x3a) != '\0') {
    SP::cCivModeStrategy::EnterBakingMode(param_1);
  }
  fVar1 = (float10)(**(code **)(*param_1 + 0x58))(param_2);
  if (*(char *)((int)param_1 + 0x39) == '\0') {
    fVar1 = (float10)(float)fVar1;
  }
  else {
    fVar1 = (float10)1 - (float10)(float)fVar1;
  }
  return fVar1;
}


void __thiscall FUN_007fab80(void *this,char param_1)

{
  float fVar1;
  float10 fVar2;
  float local_20;
  float local_1c;
  float local_14;
  int local_10;
  char local_9;
  
  if (*(char *)((int)this + 0x3a) != '\0') {
    (**(code **)(*(int *)this + 0x60))();
  }
  if (param_1 != *(char *)((int)this + 0x39)) {
    local_10 = 0x14d;
    local_14 = *(float *)((int)this + 0xc) / 300.0;
    local_1c = *(float *)((int)this + 0x40);
    fVar2 = (float10)(**(code **)(*(int *)this + 0x18))();
    fVar1 = (float)fVar2;
    *(char *)((int)this + 0x39) = param_1;
    fVar2 = FUN_007faad0(this,local_1c);
    local_20 = (float)fVar2;
    local_9 = fVar1 < local_20;
    while ((fVar2 = FUN_00571ce0(fVar1 - local_20), (float10)0.001 < fVar2 &&
           (local_10 = local_10 + -1, local_10 != 0))) {
      local_1c = local_1c + local_14;
      fVar2 = FUN_007faad0(this,local_1c);
      local_20 = (float)fVar2;
      if ((bool)local_9 != fVar1 < local_20) {
        local_9 = '\x01' - (local_9 != '\0');
        local_14 = local_14 * -0.47;
      }
    }
    *(float *)((int)this + 0x3c) = local_1c;
  }
  return;
}


undefined4 * __thiscall FUN_007fafd0(void *this,uint param_1)

{
  GonzagoHintConditions(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __cdecl FUN_007fb040(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_014156f4;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}


void __cdecl FUN_007fb070(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2);
  return;
}


void __fastcall FUN_007fb320(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_014158a8;
  param_1[1] = &PTR_LAB_01415894;
  param_1[3] = &PTR_LAB_01415884;
  FUN_007f9d00(param_1);
  SP::cSPPieMenu::_scalar_deleting_destructor(param_1 + 3);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  GonzagoHintConditions(param_1);
  return;
}


undefined4 __cdecl FUN_007fb700(int *param_1)

{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))(0x2f009dd0);
  }
  return local_14;
}


undefined4 * __fastcall FUN_007fbb20(undefined4 *param_1)

{
  FUN_00606c30(param_1);
  *param_1 = &PTR_purecall_014157c0;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[2] = 0;
  *param_1 = &PTR_LAB_01415808;
  param_1[1] = &PTR_LAB_014157f4;
  param_1[3] = 1;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  return param_1;
}


void __fastcall FUN_007fbce0(undefined4 *param_1)

{
  int local_8;
  
  *param_1 = &PTR_EA::Audio::Eapd::toggle_bang;
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    if ((*(char *)((int)param_1 + local_8 + 0x40) != '\0') && (param_1[local_8 * 2 + 2] != 0)) {
      (**(code **)(*(int *)param_1[local_8 * 2 + 2] + 4))();
    }
  }
  FUN_00421cf0(param_1);
  return;
}


undefined4 FUN_007fbe60(void)

{
  return 0xbdc5ca39;
}


undefined4 FUN_007fbe70(void)

{
  return 0x24b899e;
}


void __cdecl SP::cCivModeStrategy::AsInterface(int *param_1)

{
  (**(code **)(*param_1 + 0x2c))();
  return;
}


void __thiscall SP::cCivModeStrategy::Release(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_014159d4;
  param_1[1] = (int)this + -4;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}


undefined4 * __thiscall SP::cCivModeStrategy::Release_1(void *this,uint param_1)

{
  SP::cCivModeStrategy::OnTechLevelUpgradeButtonPress(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}


int __fastcall thunk_eastl::mem_fun_t_void_SP::cTribe_::mem_fun_t_void_SP::cTribe(int param_1)

{
  int iVar1;
  
  iVar1 = eastl::mem_fun_t_void_SP::cTribe_::mem_fun_t_void_SP::cTribe(param_1);
  return iVar1;
}


uint __thiscall FUN_007fc600(void *this,int param_1,int param_2)

{
  uint uVar1;
  int local_54 [12];
  undefined4 local_24;
  undefined4 local_8;
  
  SP::cCivModeStrategy::PreGameModeTransition(local_54);
  local_8 = SP::cCivModeStrategy::SetCameraTrackObject(local_54,param_1,param_2);
  (**(code **)(*(int *)((int)this + 0x10) + 4))(local_24,local_8);
  uVar1 = FUN_007fbce0(local_54);
  return uVar1 & 0xffffff00;
}


SP::cCivModeStrategy::ContinueLoading(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  code *pcVar1;
  
  if (param_6 != -1) {
    *(int *)((int)this + 0x4c) = param_6;
  }
  (**(code **)(*(int *)this + 0x24))();
  pcVar1 = *(code **)(*(int *)this + 0x60);
  *(int *)((int)this + 0x20) = param_2;
  *(int *)((int)this + 0x24) = param_3;
  *(int *)((int)this + 0x10) = param_4;
  *(int *)((int)this + 0x14) = param_5;
  *(int *)((int)this + 0xc) = param_1;
  (*pcVar1)();
  *(undefined1 *)((int)this + 0x49) = 1;
  return;
}


void __thiscall FUN_007fd9d0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415dd0;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}


void __thiscall FUN_007fda00(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415df0;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}


UMSFreeThreadProxy * __thiscall FUN_007fda30(void *this,byte param_1)

{
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}


void __thiscall FUN_007fda50(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_01415e10;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}


undefined4 * __fastcall FUN_007fdab0(undefined4 *param_1)

{
  DWORD *this;
  undefined8 uVar1;
  LARGE_INTEGER local_8;
  
  SP::cCivModeStrategy::OnKeyDown(param_1);
  this = param_1 + 0x12;
  *param_1 = &PTR_LAB_01415f18;
  param_1[1] = &PTR_LAB_01415f08;
  param_1[3] = &PTR_LAB_01415ef8;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_0093a560(this,5,'\0');
  SP::cCivModeStrategy::ContinueLoading(param_1,0x80,'\x01');
  SP::cCivModeStrategy::ContinueLoading(param_1,0x100,'\x01');
  if (param_1[0x16] == 1) {
    uVar1 = rdtsc();
    *this = (DWORD)uVar1;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x13] = (int)((ulonglong)uVar1 >> 0x20);
    return param_1;
  }
  QueryPerformanceCounter(&local_8);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *this = local_8.s.LowPart;
  param_1[0x13] = local_8.s.HighPart;
  return param_1;
}


void __thiscall FUN_007fdb60(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x3c);
  if (param_1 != piVar1) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(int **)((int)this + 0x3c) = param_1;
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
  }
  return;
}


void __thiscall FUN_007fdb90(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x40);
  if (param_1 != piVar1) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(int **)((int)this + 0x40) = param_1;
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
  }
  return;
}


uint __thiscall FUN_007fdbc0(void *this,int param_1,int param_2)

{
  char extraout_AL;
  char extraout_AL_00;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint uVar1;
  uint3 extraout_var_01;
  uint3 extraout_var_02;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uStack_4;
  
  SP::cCivModeStrategy::UnregisterSimulators();
  if (param_1 == 0xc) {
    if ((*(int *)((int)this + 0x30) != 0) && (*(int *)((int)this + 0x34) != 0)) {
      lVar6 = SP::cSPUISpace::UpdateStarRollover((uint *)((int)this + 0x3c));
      (**(code **)(**(int **)((int)this + 0x30) + 0x2c))
                ((float)lVar6 * *(float *)((int)this + 0x50) - *(float *)((int)this + 0x38));
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 0x30) + 0x18))();
      (**(code **)(**(int **)((int)this + 0x34) + 0x18))((float)fVar5,0);
      uStack_4 = (undefined4)((ulonglong)lVar6 >> 0x20);
      *(undefined4 *)((int)this + 0x38) = uStack_4;
      (**(code **)(**(int **)((int)this + 0x30) + 0x3c))();
      uVar2 = extraout_var_01;
      if (extraout_AL_00 == '\0') goto LAB_007fdce0;
    }
    (**(code **)(*(int *)((int)this + -0xc) + 0x1c))(0);
    uVar2 = extraout_var_02;
  }
  else {
    uVar2 = extraout_var;
    if (param_1 == 0x15) {
      piVar3 = *(int **)((int)this + 0x30);
      if ((piVar3 != (int *)0x0) && (*(int **)((int)this + 0x34) != (int *)0x0)) {
        uVar7 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18);
        iVar4 = **(int **)((int)this + 0x34);
LAB_007fdc2b:
        fVar5 = (float10)(**(code **)(*piVar3 + 0x18))(uVar7);
        uVar1 = (**(code **)(iVar4 + 0x18))((float)fVar5);
        return uVar1 & 0xffffff00;
      }
    }
    else if ((param_1 == 0x24f6efa) && (*(int **)((int)this + 0x30) != (int *)0x0)) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x30))(*(int *)(param_2 + 0x10) == 0);
      (**(code **)(*(int *)((int)this + -0xc) + 0x18))();
      uVar2 = extraout_var_00;
      if (extraout_AL == '\0') {
        iVar4 = **(int **)((int)this + 0x34);
        piVar3 = *(int **)((int)this + 0x30);
        uVar7 = 0;
        goto LAB_007fdc2b;
      }
    }
  }
LAB_007fdce0:
  return (uint)uVar2 << 8;
}


void * __thiscall FUN_007fe930(void *this,int param_1)

{
  void *pvVar1;
  
  if (param_1 != 0x25611e9) {
    pvVar1 = (void *)FUN_007fa180(this,param_1);
    return pvVar1;
  }
  return this;
}


undefined4 __cdecl FUN_007fe950(int *param_1)

{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))(0xee3f516e);
    return uVar1;
  }
  return 0;
}


undefined4 __cdecl FUN_007fe970(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0xee3f516e);
    return uVar1;
  }
  return 0;
}


void __thiscall FUN_007fea60(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_014161f4;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}


undefined4 * __thiscall FUN_007fea90(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::intrusive_list_EA::Audio::Eapd::FunctionNode_::erase;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014161ac;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014162a4;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_0141619c;
  *(undefined ***)((int)this + 0x18) = &PTR_LAB_01416140;
  SP::cCivModeStrategy::PreGameModeTransition(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}


EA::AutoRefCount_SP::cEventLogCommItem_::AsPPVoidParam(void *this,undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  eastl::vector_EA::AutoRefCount_SP::cEventLogCommItem_eastl::sp_vector_allocator_::size(this,param_2,param_3,param_4);
  *(undefined ***)this = &PTR_EA::Audio::Eapd::function_save;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014162b4;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014162a4;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_01416294;
  *(undefined ***)((int)this + 0x18) = &PTR_LAB_01416238;
  *(undefined4 *)((int)this + 0x8c) = 3;
  return this;
}


void __thiscall FUN_007ff570(void *this,float param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((*(int *)((int)this + 0x10) != 0) && (param_2 == 0)) {
    if ((*(char *)((int)this + 0xd) != '\0') && (*(char *)((int)this + 0xc) == '\0')) {
      (**(code **)(*(int *)this + 0x28))();
      *(undefined1 *)((int)this + 0xc) = 1;
    }
    iVar1 = **(int **)((int)this + 0x10);
    uVar2 = SP::cCityInputStrategy::HandleMessage(*(uint *)((int)this + 0x18),*(uint *)((int)this + 0x14),param_1);
    (**(code **)(iVar1 + 0x5c))(uVar2);
  }
  return;
}


UMSFreeThreadProxy * __thiscall FUN_007ff7a0(void *this,byte param_1)

{
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}


void __thiscall FUN_007ff7c0(void *this,float param_1,void *param_2)

{
  float fVar1;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  if (*(int *)((int)this + 0x10) != 0) {
    if (param_2 == (void *)0x0) {
      *(undefined1 *)((int)this + 0x20) = 1;
      if ((*(char *)((int)this + 0xd) != '\0') && (*(char *)((int)this + 0xc) == '\0')) {
        (**(code **)(*(int *)this + 0x28))();
        *(undefined1 *)((int)this + 0xc) = 1;
      }
      (**(code **)(**(int **)((int)this + 0x10) + 0x98))();
      fVar1 = (1.0 - param_1) * *(float *)((int)this + 0x1c) +
              *(float *)((int)this + 0x18) * param_1;
      *(float *)((int)this + 0x14) = fVar1;
      if (ABS(fVar1) < 0.03) {
        *(undefined4 *)((int)this + 0x14) = 0x3cf5c28f;
        return;
      }
      if (ABS(1.0 - fVar1) < 0.03) {
        *(undefined4 *)((int)this + 0x14) = 0x3f800000;
      }
    }
    else if (*(char *)((int)this + 0x20) != '\0') {
      local_c = *(float *)((int)this + 0x14);
      local_4 = 0x3f800000;
      local_8 = local_c;
      SP::BABY_FOLLOW_Tick(param_2,&local_c);
      return;
    }
  }
  return;
}


void FUN_008005f0(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_0164bbd9 == '\0') {
    DAT_0164bbd9 = '\x01';
    iVar1 = eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    DAT_0164bbd8 = iVar1 == 0;
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543400,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543404,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543408,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_0154340c,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543440,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_0154343c,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543438,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543410,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543414,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543418,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_0154341c,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543420,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543424,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_0154342c,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543428,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543430,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543434,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543444,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543448,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_0154344c,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543450,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543454,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543458,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_0154345c,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543460,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543464,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543468,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_0154346c,0);
    piVar2 = (int *)FUN_00920090();
    (**(code **)(*piVar2 + 4))(&PTR_PTR_01543470,0);
  }
  return;
}


void __fastcall thunk_eastl::remove_EA::AutoRefCount_SP::cSPEditorModel_SP::cSPEditorModel(int param_1)

{
  eastl::remove_EA::AutoRefCount_SP::cSPEditorModel_SP::cSPEditorModel(param_1);
  return;
}


int __fastcall thunk_FUN_007b86e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_007b86e0(param_1);
  return iVar1;
}


undefined4 __thiscall FUN_008017f0(void *this,int *param_1)

{
  undefined4 in_EAX;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x48);
  piVar3 = (int *)((int)this + 0x48);
  if (param_1 != piVar1) {
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))();
        (**(code **)(**(int **)((int)this + 0x4c) + 0xdc))();
      }
      (**(code **)(*(int *)*piVar3 + 0x10))();
    }
    in_EAX = (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))();
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      in_EAX = (**(code **)(*piVar1 + 4))();
    }
    if (param_1 != (int *)0x0) {
      uVar2 = (**(code **)(*param_1 + 0xc))();
      if ((char)uVar2 != '\0') {
        piVar1 = (int *)(**(code **)(*param_1 + 0x18))();
        if (piVar1 != (int *)0x0) {
          FUN_00b5f950(piVar3,param_1);
          piVar3 = piVar1;
          (**(code **)(**(int **)((int)this + 0x4c) + 0xd8))();
          (**(code **)(*piVar1 + 100))();
          (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))(1,1);
          (**(code **)(*piVar1 + 0x7c))(1,1);
          eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_1_1_::DoInsertValue();
          in_EAX = (**(code **)(*(int *)this + 0x38))(0,piVar3);
          goto LAB_008018f6;
        }
        uVar2 = (**(code **)(*param_1 + 0x10))();
      }
      return uVar2 & 0xffffff00;
    }
  }
LAB_008018f6:
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


undefined4 __fastcall FUN_00801920(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}


void __thiscall FUN_00801930(void *this,undefined4 param_1)

{
  *(char *)((int)this + 0x41) = (char)param_1;
  if (*(int **)((int)this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))(1,param_1);
  }
  return;
}


uint __thiscall FUN_00801950(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)((int)this + 0x50);
  if ((piVar1 != (int *)0x0) && (*(void **)((int)this + 0x54) != (void *)0x0)) {
    uVar2 = FUN_00806a60(piVar1,*(void **)((int)this + 0x54),param_1,0xffffffff);
    return uVar2;
  }
  return (uint)piVar1 & 0xffffff00;
}


void __thiscall FUN_00801980(void *this,char param_1)

{
  char *pcVar1;
  void *local_4;
  
  *(char *)((int)this + 0x44) = param_1;
  if (*(int *)((int)this + 0x50) != 0) {
    local_4 = this;
    if (param_1 == '\0') {
      eastl::operator_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const((int)this);
    }
    else {
      pcVar1 = &param_1;
      (**(code **)(*(int *)this + 0x34))(&local_4,pcVar1);
      (**(code **)(**(int **)((int)this + 0x50) + 100))((float)(int)pcVar1,(float)(int)local_4);
    }
    (**(code **)(**(int **)((int)this + 0x50) + 0x7c))(1,*(undefined1 *)((int)this + 0x44));
  }
  return;
}


undefined4 * __thiscall FUN_00801c80(void *this,undefined4 *param_1)

{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}


undefined4 __fastcall FUN_00802680(void *param_1)

{
  undefined4 in_EAX;
  
  if (*(char *)((int)param_1 + 0x28) != '\0') {
    FUN_008017f0(param_1,(int *)0x0);
    in_EAX = SP::cRelationshipManager::CalculateRelationshipCities((int)param_1);
    *(undefined4 *)((int)param_1 + 0x38) = 0;
    *(undefined4 *)((int)param_1 + 0x34) = 0;
    *(undefined4 *)((int)param_1 + 0x2c) = 0;
    *(undefined4 *)((int)param_1 + 0x30) = 0;
    *(undefined4 *)((int)param_1 + 0x3c) = 0;
    *(undefined1 *)((int)param_1 + 0x28) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


bool __thiscall FUN_008027a0(void *this,int param_1)

{
  HCURSOR hCursor;
  BOOL BVar1;
  bool bVar2;
  
  if (param_1 == (int)this + 0x10) {
    return false;
  }
  hCursor = *(HCURSOR *)(param_1 + 0x2c);
  bVar2 = true;
  if (hCursor != (HCURSOR)0x0) {
    BVar1 = DestroyCursor(hCursor);
    bVar2 = BVar1 != 0;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return bVar2;
}


void __thiscall FUN_00802a20(void *this,uint param_1)

{
  if (*(void **)((int)this + 0x28) != (void *)0x0) {
    SP::FLEE_Tick(*(void **)((int)this + 0x28),param_1);
    return;
  }
  return;
}


void __cdecl FUN_00803750(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined4 *local_4;
  
  local_14 = *param_2;
  local_4 = param_2;
  piVar1 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
  (**(code **)(*piVar1 + 0x10))(0,param_1,local_1c,0);
  return;
}


void __thiscall FUN_00803790(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)((int)this + 0x3c);
  local_1c = *(undefined4 *)((int)this + 0x2c);
  local_20 = param_1;
  local_14 = *(undefined4 *)((int)this + 0x34);
  local_10 = (int)this + 4;
  local_18 = *(undefined4 *)((int)this + 0x30);
  local_c = 0;
  local_8 = 0;
  switch(param_1) {
  case 0x7be2444:
    if (*(char *)(param_2 + 0x11) != '\0') {
      return;
    }
    (**(code **)(param_2 + 8))(*(undefined4 *)(param_2 + 0xc),&local_20);
    *(undefined1 *)(param_2 + 0x11) = 1;
    iVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0x24))();
    goto LAB_00803856;
  case 0x7be2445:
    if ((*(char *)(param_2 + 0x11) == '\0') &&
       (FUN_00803790(this,0x7be2444,param_2), *(char *)(param_2 + 0x11) == '\0')) {
      return;
    }
    (**(code **)(param_2 + 8))(*(undefined4 *)(param_2 + 0xc),&local_20);
    iVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0x24))();
LAB_00803856:
    if (local_8 != iVar1) {
      (**(code **)(**(int **)((int)this + 0x38) + 0x78))(local_8);
      return;
    }
    break;
  case 0x7be2446:
    if (*(char *)(param_2 + 0x11) != '\0') {
      (**(code **)(param_2 + 8))(*(undefined4 *)(param_2 + 0xc),&local_20);
      *(undefined1 *)(param_2 + 0x11) = 0;
      return;
    }
    break;
  case 0x7be2447:
    if (*(char *)(param_2 + 0x11) != '\0') {
      (**(code **)(param_2 + 8))(*(undefined4 *)(param_2 + 0xc),&local_20);
    }
  }
  return;
}


undefined4 * __thiscall FUN_00803b70(void *this,undefined4 *param_1)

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
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)((int)this + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  return this;
}


void __fastcall FUN_00803e60(void *param_1)

{
  undefined4 *this;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_54;
  int *local_50;
  code *local_4c;
  int *local_48;
  undefined1 local_44;
  undefined1 local_43;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  int **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1c = *(undefined4 *)((int)param_1 + 0x2c);
  local_4 = *(undefined4 *)((int)param_1 + 0x3c);
  local_14 = *(undefined4 *)((int)param_1 + 0x34);
  local_18 = *(undefined4 *)((int)param_1 + 0x30);
  local_c = &local_54;
  puVar3 = (undefined4 *)((int)param_1 + 4);
  local_54 = (int *)0x0;
  local_50 = (int *)0x0;
  local_4c = (code *)0x0;
  local_48 = (int *)0x0;
  local_44 = 1;
  local_43 = 0;
  local_20 = 0x7be2442;
  local_8 = 0;
  local_10 = puVar3;
  piVar1 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
  if (piVar1 != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x38) + 0x7c))(0x10,1);
    iVar2 = (**(code **)(*piVar1 + 0x44))((int)param_1 + 0x2c);
    (**(code **)(**(int **)((int)param_1 + 0x38) + 0x7c))(0x10,0);
    if (iVar2 != 0) {
      puStack_28 = &local_20;
      uStack_38 = local_20;
      piVar1 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
      (**(code **)(*piVar1 + 0x10))(0,iVar2,&uStack_40,0);
    }
  }
  if (local_4c == (code *)0x0) {
    if (local_50 == (int *)0x0) {
      if (local_54 == (int *)0x0) {
        piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
        (**(code **)(*piVar1 + 0x14))(0x7be2442,&local_20,0);
      }
      else {
        local_48 = local_54;
        local_4c = (code *)&LAB_00803730;
      }
    }
    else {
      local_48 = local_50;
      local_4c = FUN_00803750;
    }
    if (local_4c == (code *)0x0) {
      if (local_50 == (int *)0x0) {
        if (local_54 == (int *)0x0) {
          FUN_00803b70(&local_54,puVar3);
        }
        else {
          local_48 = local_54;
          local_4c = (code *)&LAB_00803730;
        }
      }
      else {
        local_48 = local_50;
        local_4c = FUN_00803750;
      }
    }
  }
  this = (undefined4 *)((int)param_1 + 0x18);
  if ((*(code **)((int)param_1 + 0x20) != local_4c) || (*(int **)((int)param_1 + 0x24) != local_48))
  {
    if ((*(int *)((int)param_1 + 0x20) != *(int *)((int)param_1 + 0xc)) ||
       (*(int *)((int)param_1 + 0x24) != *(int *)((int)param_1 + 0x10))) {
      uStack_3c = *(undefined4 *)((int)param_1 + 0x2c);
      uStack_24 = *(undefined4 *)((int)param_1 + 0x3c);
      uStack_34 = *(undefined4 *)((int)param_1 + 0x34);
      uStack_38 = *(undefined4 *)((int)param_1 + 0x30);
      uStack_40 = 0x7be2446;
      uStack_2c = 0;
      puStack_28 = (undefined4 *)0x0;
      puStack_30 = puVar3;
      if (*(char *)((int)param_1 + 0x29) != '\0') {
        (**(code **)((int)param_1 + 0x20))(*(undefined4 *)((int)param_1 + 0x24),&uStack_40);
        *(undefined1 *)((int)param_1 + 0x29) = 0;
      }
    }
    FUN_00803b70(this,&local_54);
    if ((*(int *)((int)param_1 + 0xc) != *(int *)((int)param_1 + 0x20)) ||
       (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x24))) {
      if (*(char *)((int)param_1 + 0x28) != '\0') {
        FUN_00803790(param_1,0x7be2444,(int)this);
        uStack_3c = *(undefined4 *)((int)param_1 + 0x2c);
        uStack_24 = *(undefined4 *)((int)param_1 + 0x3c);
        uStack_34 = *(undefined4 *)((int)param_1 + 0x34);
        uStack_38 = *(undefined4 *)((int)param_1 + 0x30);
        uStack_40 = 0x7be2446;
        uStack_2c = 0;
        puStack_28 = (undefined4 *)0x0;
        puStack_30 = puVar3;
        if (*(char *)((int)param_1 + 0x15) != '\0') {
          (**(code **)((int)param_1 + 0xc))(*(undefined4 *)((int)param_1 + 0x10),&uStack_40);
          *(undefined1 *)((int)param_1 + 0x15) = 0;
        }
        goto LAB_008040bc;
      }
      FUN_00803790(param_1,0x7be2444,(int)puVar3);
      puVar3 = this;
    }
    FUN_00803790(param_1,0x7be2444,(int)puVar3);
  }
LAB_008040bc:
  if (local_50 != (int *)0x0) {
    (**(code **)(*local_50 + 4))();
  }
  return;
}


void __fastcall FUN_00804910(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}


undefined4 __thiscall FUN_00804920(void *this,int *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_14 [4];
  ushort local_4;
  undefined2 local_2;
  
  local_2 = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  local_4 = 0;
  puVar3 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1((void *)((int)this + 0x44),local_14);
  if ((local_4 & 4) != 0) {
    puVar3 = (undefined4 *)SP::cSPUISpace::HandleMessage(local_14,'\0');
  }
  piVar1 = *(int **)((int)this + 0x3c);
  if (param_1 != piVar1) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    if (piVar1 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar1 + 0x18))();
      *(undefined4 *)((int)this + 0x2c) = uVar4;
      (**(code **)(**(int **)((int)this + 0x3c) + 4))();
    }
    (**(code **)(*(int *)this + 0x28))();
    *(int **)((int)this + 0x3c) = param_1;
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
      iVar5 = (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
      *(int *)((int)this + 0x28) = iVar5;
      *(float *)((int)this + 0x10) = 1.0 / ((float)iVar5 - 1e-05);
      if (iVar5 == 0) {
        *(undefined4 *)((int)this + 0x14) = 0x3f800000;
      }
      iVar5 = *(int *)this;
      uVar4 = (**(code **)(**(int **)((int)this + 0x3c) + 0x2c))();
      (**(code **)(iVar5 + 0x4c))(uVar4);
      iVar5 = *(int *)this;
      uVar4 = (**(code **)(**(int **)((int)this + 0x3c) + 0x1c))();
      (**(code **)(iVar5 + 0x20))(uVar4);
      iVar5 = *(int *)this;
      uVar4 = (**(code **)(**(int **)((int)this + 0x3c) + 0x28))();
      (**(code **)(iVar5 + 0x44))(uVar4);
      iVar5 = (**(code **)(*(int *)this + 0x48))();
      if ((iVar5 == 0) && (*(int *)((int)this + 0x2c) != 0)) {
        *(undefined4 *)((int)this + 0x2c) = 0;
        uVar4 = (**(code **)(**(int **)((int)this + 0x3c) + 0x14))(0);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      iVar5 = (**(code **)(*(int *)this + 0x48))();
      if ((iVar5 == 1) &&
         (iVar5 = *(int *)((int)this + 0x28) + -1, *(int *)((int)this + 0x2c) != iVar5)) {
        *(int *)((int)this + 0x2c) = iVar5;
      }
      uVar4 = (**(code **)(**(int **)((int)this + 0x3c) + 0x14))(*(undefined4 *)((int)this + 0x2c));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    pcVar2 = *(code **)(*(int *)this + 0x4c);
    *(undefined4 *)((int)this + 0x10) = 0x3f800000;
    (*pcVar2)(0);
    puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x20))(1000);
  }
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}


void __fastcall FUN_00804ab0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  
  (**(code **)(*param_1 + 0x28))();
  cVar2 = (**(code **)(*param_1 + 0x18))();
  if (cVar2 != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x48);
    param_1[0xe] = param_1[0xe] | 1;
    iVar3 = (*pcVar1)();
    if ((iVar3 == 0) && (param_1[0xb] != 0)) {
      param_1[0xb] = 0;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x48))();
      if ((iVar3 == 1) && (param_1[0xb] != param_1[10] + -1)) {
        param_1[0xb] = param_1[10] + -1;
      }
    }
    (**(code **)(*(int *)param_1[0xf] + 0x14))(param_1[0xb]);
    SP::cRelationshipManager::DumpRelationshipMap(param_1 + -2,param_1[0xb],param_1[8],'\0');
  }
                    // WARNING: Could not recover jumptable at 0x00804b24. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x38))();
  return;
}


void FUN_00804f10(void)

{
  int *piVar1;
  
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  (**(code **)(*piVar1 + 4))();
  SP::cCommunityEditor::cCommunityEditor();
  return;
}


float10 __cdecl FUN_00805040(int *param_1)

{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    return (float10)1;
  }
  uVar1 = (**(code **)(*param_1 + 0x30))();
  return (float10)(uVar1 >> 0x18) * (float10)0.003921569;
}


undefined4 thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint(void)

{
  return DAT_0164cf5c;
}


float10 FUN_00805080(void)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 4))();
    if (iVar2 != 0) {
      fVar3 = SP::cCommunityEditor::cCommunityEditor(iVar2 + -4);
      return fVar3;
    }
  }
  return (float10)0;
}


void __cdecl thunk_SP::cCivModeStrategy::ContinueLoading(int *param_1)

{
  int iStack_24;
  int iStack_20;
  int aiStack_1c [2];
  int *piStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  if (param_1 != (int *)0x0) {
    iStack_8 = 1;
    SP::cSPArchetypesDebugWindow::WndProc(&DAT_0164b414,&iStack_24,(uint *)&param_1);
    if (iStack_24 == iStack_20) {
      iStack_c = DAT_0164b418;
    }
    else {
      iStack_c = iStack_24;
    }
    if (iStack_c == DAT_0164b418) {
      piStack_14 = param_1;
      iStack_10 = iStack_8;
      SP::cCivModeStrategy::ContinueLoading(&DAT_0164b414,aiStack_1c,(uint *)&piStack_14);
      (**(code **)*param_1)();
    }
    else {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      iStack_8 = *(int *)(iStack_c + 4);
    }
    if (iStack_8 == 1) {
      (**(code **)(*param_1 + 0x9c))();
    }
  }
  return;
}


void __cdecl thunk_SP::cCivModeStrategy::ContinueLoading(int *param_1)

{
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  if (param_1 != (int *)0x0) {
    SP::cSPArchetypesDebugWindow::WndProc(&DAT_0164b414,&puStack_10,(uint *)&param_1);
    if (puStack_10 == puStack_c) {
      puStack_8 = DAT_0164b418;
    }
    else {
      puStack_8 = puStack_10;
    }
    if ((puStack_8 != DAT_0164b418) && (puStack_8[1] = puStack_8[1] + -1, puStack_8[1] == 0)) {
      (**(code **)(*param_1 + 0xa0))();
      SP::cNounCOMFactory::RegisterClasses_::_38_::cNounMaker_cCulturalTarget::MakeNoun(&DAT_0164b414,puStack_8);
      (**(code **)(*param_1 + 4))();
    }
  }
  return;
}


undefined4 * __cdecl FUN_008060d0(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *puVar5;
  int unaff_retaddr;
  
  piVar2 = (int *)FUN_0067dd60();
  iVar3 = (**(code **)(*piVar2 + 0x20))(param_1,param_2,0);
  if (iVar3 != 0) {
    pvVar4 = (void *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013f6b3c,0);
    if (pvVar4 != (void *)0x0) {
      piVar2 = (int *)SP::cCreatureCamera::ApplyPlayerRequests(pvVar4,iVar3);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
        if (unaff_retaddr < 0) {
          uVar1 = SP::cCreatureCamera::ApplyPlayerRequests((int)piVar2);
          unaff_retaddr = CONCAT22(extraout_var,uVar1);
        }
        if (param_1 < 0) {
          uVar1 = SP::cCreatureCamera::ApplyPlayerRequests((int)piVar2);
          param_1 = CONCAT22(extraout_var_00,uVar1);
        }
        pvVar4 = (void *)SP::cMeshSimplifier::Simplify(0x2c,&DAT_013f6b3c,0);
        if (pvVar4 != (void *)0x0) {
          puVar5 = SP::cCityVisualizer::UpdateSimFeedbackIcons(pvVar4,piVar2,unaff_retaddr,param_1,0,0,0x3f800000,0x3f800000,0);
          (**(code **)(*piVar2 + 4))();
          return puVar5;
        }
        (**(code **)(*piVar2 + 4))();
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}


undefined4 __cdecl FUN_008061c0(void *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 != (void *)0x0) {
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(param_1,param_2,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xa8))();
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 0xc))(0xef3c47cf);
        if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00806208. Too many branches
                    // WARNING: Treating indirect jump as call
          uVar3 = (**(code **)(*piVar2 + 0x18))();
          return uVar3;
        }
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x103c1908);
        if (piVar1 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar1 + 0x10))(0);
          return uVar3;
        }
      }
      return 0;
    }
  }
  return 0;
}


char __cdecl FUN_00806230(float *param_1,int *param_2,char param_3,float param_4,float param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  float local_24;
  float local_20;
  float local_1c;
  undefined *local_18;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c [3];
  
  *param_2 = 0;
  local_24 = *param_1;
  local_20 = param_1[1];
  local_1c = param_1[2];
  SP::cCreatureCamera::CalculateCameraToWorldMatrix(local_c);
  local_14 = param_2;
  local_18 = &DAT_014178f4;
  local_10 = 1;
  *param_2 = 0;
  if ((local_20 != 0.0) && (local_24 != 0.0)) {
    uVar1 = FUN_00833ba0(&local_18,1.43073e-42,&local_24,param_4,param_5);
    if ((char)uVar1 != '\0') {
      cVar4 = '\x01';
      goto LAB_008062b4;
    }
  }
  cVar4 = '\0';
LAB_008062b4:
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_2)();
  }
  if ((cVar4 != '\0') && (param_3 != '\0')) {
    if (*(int **)(*param_2 + 4) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(*param_2 + 4) + 0xc))("onBounceDuration");
    }
    iVar2 = SP::cCityInputStrategy::SetBanModePickPriorities(iVar2);
    if ((*(byte *)(iVar2 + 4) & 1) == 0) {
      piVar3 = (int *)FUN_0067dd60();
      (**(code **)(*piVar3 + 0x34))(iVar2);
    }
  }
  SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords(local_c);
  return cVar4;
}


int * FUN_00806370(void)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined1 *puStack_24;
  
  piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puStack_24 = (undefined1 *)0x80638a;
  puVar3 = SP::SetUpCitizenBodyScaleRanges(0x20c,4,"UI/Window",piVar2);
  if (puVar3 != (uint *)0x0) {
    puVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_spstl::slot_vector_entry_SP::_anonymous_namespace_::cTribeFightSlots_spstl::slot_vector_entry_SP::_anonymous_namespace_::cTribeFightSlots(puVar3);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x54))();
        puStack_24 = (undefined1 *)0x8063c7;
        (**(code **)(*piVar2 + 0x50))();
        puStack_24 = &stack0xffffffe8;
        piStack_28 = (int *)0x8063f8;
        (**(code **)(*piVar2 + 0x60))();
        piStack_28 = (int *)0xffffffff;
        uStack_2c = 0x806403;
        (**(code **)(*piVar2 + 0x5c))();
        uStack_2c = 0xffffff;
        fStack_30 = 1.1790845e-38;
        (**(code **)(*piVar2 + 0xac))();
        fStack_30 = 1.4013e-45;
        fStack_34 = 1.4013e-45;
        uStack_38 = 0x806421;
        (**(code **)(*piVar2 + 0x7c))();
        uStack_38 = 0;
        uStack_3c = 0x10;
        (**(code **)(*piVar2 + 0x7c))();
        (**(code **)(*piVar2 + 0x7c))(2,1);
        piVar1 = piStack_28;
        if (piStack_28 != (int *)0x0) {
          pfVar5 = (float *)(**(code **)(*piStack_28 + 0x34))();
          fStack_34 = pfVar5[2] - *pfVar5;
          fStack_30 = pfVar5[3] - pfVar5[1];
          uStack_3c = 0;
          uStack_38 = 0;
          (**(code **)(*piVar2 + 0x60))(&uStack_3c);
          (**(code **)(*piVar1 + 0xd8))(piVar2);
        }
        (**(code **)(*piVar2 + 0x90))();
      }
      return piVar2;
    }
  }
  return (int *)0x0;
}


int * __cdecl FUN_00806780(undefined4 param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar1 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar2 = SP::SetUpCitizenBodyScaleRanges(0x888,4,"UI/WinButton",piVar1);
  if (puVar2 != (uint *)0x0) {
    puVar3 = eastl::vector_spstl::slot_vector_entry_SP::_anonymous_namespace_::cTribeFightSlots_eastl::allocator_::DoInsertValue(puVar2);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 0x83;
      goto LAB_008067b4;
    }
  }
  piVar1 = (int *)0x0;
LAB_008067b4:
  piVar4 = (int *)(**(code **)(*piVar1 + 0x10))();
  (**(code **)(*piVar4 + 0xb0))(param_1);
  eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_int_cRelationshipData(piVar1,param_1);
  return piVar1;
}


uint __cdecl FUN_008068d0(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint in_EAX;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xa8))();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(0x103c1908);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0xa8))();
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0xef3c47cf);
  }
  if (piVar2 == (int *)0x0) {
    if (piVar3 == (int *)0x0) {
      piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
      if (param_3 < 8) {
        puVar4 = SP::SetUpCitizenBodyScaleRanges(0x7c,4,"UI/StdDrawable",piVar2);
        if (puVar4 == (uint *)0x0) {
LAB_0080696c:
          piVar2 = (int *)0x0;
        }
        else {
          puVar5 = SP::THROW_AWAY_ITEM_Decide(puVar4);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0080696c;
          piVar2 = puVar5 + 3;
        }
        iVar1 = *param_1;
        uVar6 = SP::GetRelationshipEvents(piVar2);
        piVar7 = (int *)(**(code **)(iVar1 + 0xb0))(uVar6);
        if (piVar2 == (int *)0x0) goto LAB_00806a4b;
        goto LAB_0080698c;
      }
      puVar4 = SP::SetUpCitizenBodyScaleRanges(0x50,4,"UI/ImageDrawable",piVar2);
      if (puVar4 == (uint *)0x0) {
LAB_00806a0f:
        piVar3 = (int *)0x0;
LAB_00806a11:
        piVar7 = (int *)(**(code **)(*param_1 + 0xb0))(0);
      }
      else {
        puVar5 = SP::TRIBE_GATHER_Tick(puVar4);
        if (puVar5 == (undefined4 *)0x0) goto LAB_00806a0f;
        piVar3 = puVar5 + 3;
        if (piVar3 == (int *)0x0) goto LAB_00806a11;
        uVar6 = (**(code **)(*piVar3 + 0xc))(0x6ec581fd);
        piVar7 = (int *)(**(code **)(*param_1 + 0xb0))(uVar6);
      }
      if (piVar3 == (int *)0x0) goto LAB_00806a4b;
    }
    piVar7 = (int *)(**(code **)(*piVar3 + 0x18))();
    if (piVar7 != (int *)param_2) {
      (**(code **)(*piVar3 + 0x14))(param_2);
      piVar7 = (int *)(**(code **)(*param_1 + 0x90))();
    }
  }
  else {
LAB_0080698c:
    if (((int)param_3 < 0) || (7 < (int)param_3)) {
      param_3 = 0;
    }
    piVar7 = (int *)(**(code **)(*piVar2 + 0x10))(param_3);
    if (piVar7 != param_1) {
      (**(code **)(*piVar2 + 0x14))(param_3,param_1);
      uVar6 = (**(code **)(*param_1 + 0x90))();
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
LAB_00806a4b:
  return CONCAT31((int3)((uint)piVar7 >> 8),1);
}


undefined4 __cdecl FUN_00806a60(int *param_1,void *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008061c0(param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_4 == 0xffffffff) {
    param_4 = 0;
  }
  uVar2 = FUN_008068d0(param_1,iVar1,param_4);
  return uVar2;
}


void __cdecl SP::cRelationshipManager::Release(int *param_1)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  float fStack_4;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
    if (piVar1 != (int *)0x0) {
      pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))();
      fStack_8 = pfVar2[2] - *pfVar2;
      fStack_4 = pfVar2[3] - pfVar2[1];
      uStack_10 = 0;
      uStack_c = 0;
      (**(code **)(*param_1 + 0x6c))(&uStack_10);
    }
  }
  return;
}


void __cdecl FUN_00806ca0(int *param_1,float param_2,float param_3)

{
  float *pfVar1;
  
  if (param_1 != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x34))();
    (**(code **)(*param_1 + 100))
              (param_2 - (pfVar1[2] - *pfVar1) * 0.5,param_3 - (pfVar1[3] - pfVar1[1]) * 0.5);
  }
  return;
}


undefined1 __cdecl FUN_00806db0(int *param_1,undefined4 *param_2)

{
  (**(code **)(*param_1 + 0x8c))(*param_2);
  (**(code **)(*param_1 + 0x90))();
  return *(undefined1 *)(param_2 + 1);
}


void __cdecl FUN_00806fc0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 != (int *)0x0) && (piVar1 = eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData(0x3ec2e62), piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 0xc))(0x3ec2e62);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x14) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
      uVar3 = eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_1_1_::DoInsertValue(iVar2);
      if ((char)uVar3 != '\0') {
        (**(code **)(*param_1 + 0x108))(piVar1);
      }
    }
    (**(code **)(*param_1 + 0x98))();
                    // WARNING: Could not recover jumptable at 0x00807031. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x90))();
    return;
  }
  return;
}


undefined4 __cdecl FUN_008074a0(int *param_1)

{
  uint in_EAX;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xb4))(0x4a61af0);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x4a61af0);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    (**(code **)(*param_1 + 0xb8))(0x4a61af0,0);
    if (piVar1 != (int *)0x0) {
      eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(piVar1 + 2,'\x01');
    }
    piVar2 = (int *)(**(code **)(*param_1 + 0xb4))(0x4a61af1);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(0x4a61af0);
    }
    piVar4 = piVar1;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      piVar4 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    uVar3 = (**(code **)(*param_1 + 0xb8))(0x4a61af1,0);
    if (piVar4 != (int *)0x0) {
      eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(piVar4 + 2,'\x01');
      uVar3 = (**(code **)(*piVar4 + 4))();
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}


undefined4 __cdecl FUN_00807690(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xb4))(0x4a61af1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x4a61af2);
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
      FUN_0082a500(piVar1,unaff_retaddr);
      uVar2 = (**(code **)(*piVar1 + 4))();
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}


int * __cdecl FUN_00807a50(float *param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *unaff_EDI;
  uint *puVar4;
  int local_10;
  float local_c [3];
  
  local_c[0] = *param_1;
  local_c[2] = param_1[2];
  local_10 = 0;
  local_c[1] = 2.3010222e-10;
  FUN_00806230(local_c,&local_10,'\0',-NAN,-NAN);
  if (local_10 == 0) {
    return (int *)0x0;
  }
  puVar4 = (uint *)0x0;
  piVar1 = (int *)SP::SetUpCitizenBodyScaleRanges();
  if (param_2 == 3) {
    puVar2 = SP::SetUpCitizenBodyScaleRanges(0x18,4,"UI/ButtonDrawableRadio",piVar1);
    if (puVar2 == (uint *)0x0) goto LAB_00807b1d;
    FUN_00966dc0(puVar2);
    *puVar2 = (uint)&PTR_thunk_FUN_0083f5d0_014178b0;
    puVar2[1] = (uint)&PTR_LAB_01417874;
    puVar2 = puVar2 + 3;
    *puVar2 = (uint)&PTR_EA::Audio::Eapd::tabread4_float;
  }
  else {
    puVar2 = SP::SetUpCitizenBodyScaleRanges(0x18,4,"UI/ButtonDrawableStandard",piVar1);
    if (puVar2 == (uint *)0x0) goto LAB_00807b1d;
    FUN_00966dc0(puVar2);
    *puVar2 = (uint)&PTR_thunk_FUN_0083f5d0_0141788c;
    puVar2[1] = (uint)&PTR_LAB_01417874;
    puVar2 = puVar2 + 3;
    *puVar2 = (uint)&PTR_EA::Audio::Eapd::tabread4_float;
  }
  if (puVar2 != (uint *)0x0) {
    (**(code **)*puVar2)();
    puVar4 = puVar2;
  }
LAB_00807b1d:
  (**(code **)(*puVar4 + 0x14))(local_10,0);
  piVar1 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar2 = SP::SetUpCitizenBodyScaleRanges(0x888,4,"UI/WinButton",piVar1);
  if ((puVar2 == (uint *)0x0) || (puVar3 = eastl::vector_spstl::slot_vector_entry_SP::_anonymous_namespace_::cTribeFightSlots_eastl::allocator_::DoInsertValue(puVar2), puVar3 == (undefined4 *)0x0)) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = puVar3 + 0x83;
  }
  (**(code **)(*piVar1 + 0x60))(puVar4);
  eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_int_cRelationshipData(piVar1,param_2);
  (**(code **)(*puVar4 + 4))();
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))();
  }
  return piVar1;
}


void __thiscall FUN_00807f50(void *this,undefined4 param_1,void *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  float local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = 1.1920929e-07 < ABS(*(float *)((int)this + 0x1c));
  uVar2 = 1.1920929e-07 < ABS(*(float *)((int)this + 0x20));
  if ((bool)uVar2) {
    bVar1 = bVar1 + 1;
  }
  if (1.1920929e-07 < ABS(*(float *)((int)this + 0x24))) {
    uVar2 = 2;
    bVar1 = bVar1 + 1;
  }
  if (1 < bVar1) {
    uVar2 = 3;
  }
  if (bVar1 != 0) {
    switch(uVar2) {
    case 0:
      SP::BABY_FOLLOW_Tick(param_2,*(float *)((int)this + 0x28));
      return;
    case 1:
      SP::BABY_FOLLOW_Tick(param_2,*(float *)((int)this + 0x28));
      return;
    case 2:
      SP::BABY_FOLLOW_Tick(param_2,*(float *)((int)this + 0x28));
      return;
    case 3:
      local_c = *(float *)((int)this + 0x1c);
      uStack_8 = *(undefined4 *)((int)this + 0x20);
      uStack_4 = *(undefined4 *)((int)this + 0x24);
      SP::BABY_FIGHT_Activate(param_2,&local_c,*(float *)((int)this + 0x28) * 0.017453292);
    }
  }
  return;
}


void __cdecl FUN_00808210(int *param_1,int param_2)

{
  SP::cRelationshipManager::StartWar(param_1,param_2,param_2);
  return;
}


void __cdecl FUN_00808230(int *param_1,float *param_2)

{
  int *piVar1;
  uint *puVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData(0x3ec2e62);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)SP::SetUpCitizenBodyScaleRanges();
      puVar2 = SP::SetUpCitizenBodyScaleRanges(0x2c,4,"UI/cWindowTransform",piVar1);
      if (puVar2 == (uint *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)SP::cRelationshipManager::Read(puVar2);
      }
      (**(code **)(*param_1 + 0x104))(piVar1);
    }
    if (((((float)piVar1[7] != *param_2) || ((float)piVar1[8] != param_2[1])) ||
        ((float)piVar1[9] != param_2[2])) || ((float)piVar1[10] != param_2[3])) {
      piVar1[7] = (int)*param_2;
      piVar1[8] = (int)param_2[1];
      piVar1[9] = (int)param_2[2];
      piVar1[10] = (int)param_2[3];
                    // WARNING: Could not recover jumptable at 0x008082e8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x98))();
      return;
    }
  }
  return;
}


void __cdecl FUN_00808b20(int *param_1,int *param_2,char param_3)

{
  int *piVar1;
  float *pfVar2;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  float fVar3;
  float fVar4;
  undefined1 auStack_48 [8];
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x10))();
    if (piVar1 != (int *)0x0) {
      SP::GetRelationshipEvents(&uStack_10);
      SP::cRelationshipManager::CalculateRelationshipPersonality(&fStack_30,param_1,param_3);
      if (param_3 == '\0') {
        pfVar2 = (float *)(**(code **)(*param_2 + 0x38))();
      }
      else {
        fStack_40 = 0.0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        SP::cRelationshipManager::Read(param_2,SP::GetRelationshipEvents,&fStack_40);
        fStack_20 = fStack_40;
        uStack_1c = uStack_3c;
        uStack_18 = uStack_38;
        uStack_14 = uStack_34;
        pfVar2 = &fStack_20;
      }
      fVar4 = (pfVar2[2] - *pfVar2) + fStack_30;
      fVar3 = (fStack_2c - (pfVar2[3] - pfVar2[1])) - 5.0;
      if (fVar4 <= fStack_8) {
        if (fStack_30 < 0.0) {
          fStack_30 = 0.0;
        }
      }
      else {
        pfVar2 = &fStack_28;
        if (fStack_8 <= fStack_28) {
          pfVar2 = &fStack_8;
        }
        fStack_30 = *pfVar2 - (fVar4 - fStack_30);
      }
      if (((param_3 != '\0') && ((fStack_24 + fStack_2c) * 0.5 < (fStack_4 + fStack_c) * 0.5)) ||
         (fVar3 < 0.0)) {
        fVar3 = fStack_24 + 5.0;
      }
      (**(code **)(*piVar1 + 0xc4))(auStack_48,fStack_30,fVar3);
      (**(code **)(*param_2 + 0x70))(unaff_ESI,unaff_EBP);
    }
  }
  return;
}


undefined4 * __thiscall FUN_00808ce0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::tabwrite_setup;
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((undefined4 *)((int)this + 8),'\x01');
  eastl::map_eastl::pair_int_int_SP::tBuildingLinkEffect_eastl::less_eastl::pair_int_int_eastl::allocator_::erase((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


SP::cRelationshipManager::UpdateEventDecay(wchar_t *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_EDI;
  int *piVar8;
  char unaff_retaddr;
  uint in_stack_00000028;
  int *piVar9;
  int *piVar10;
  int *local_2c [5];
  undefined4 local_18 [6];
  
  local_2c[0] = (int *)SP::cMeshSimplifier::Simplify(0x40,"UI/RolloverFrameBoxedLayout",0);
  if (local_2c[0] == (int *)0x0) {
    local_2c[0] = (int *)0x0;
  }
  else {
    SP::cCommunityEditor::GetIndexOfClosestSnapPoint(local_18);
    local_2c[0][1] = 0;
    *local_2c[0] = (int)&PTR_EA::Audio::Eapd::tabwrite_setup;
    SP::cCommunityEditor::GetIndexOfClosestSnapPoint(local_2c[0] + 2);
    eastl::map_eastl::pair_int_int_SP::tBuildingLinkEffect_eastl::less_eastl::pair_int_int_eastl::allocator_::erase(local_18);
    *local_2c[0] = (int)&PTR_EA::Audio::Eapd::tabwrite_setup;
  }
  piVar4 = local_2c[0];
  if (local_2c[0] != (int *)0x0) {
    (**(code **)*local_2c[0])();
  }
  piVar9 = piVar4 + 2;
  cVar1 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(piVar9,param_1,0x40464100,'\x01',in_stack_00000028);
  if ((((cVar1 != '\0') && (piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(piVar9,0x4aa0748,'\0'), piVar2 != (int *)0x0)) &&
      (piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(piVar9,0x4a61af0,'\x01'), piVar2 != (int *)0x0)) &&
     (piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(piVar9,0x4a612b0,'\x01'), piVar2 != (int *)0x0)) {
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(piVar9,0x4aa0748,'\0');
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    piVar10 = (int *)0x4a61af0;
    (**(code **)(*piVar2 + 0xb8))(0x4a61af0,piVar4);
    uVar3 = SP::cRelationshipManager::SetFlag(piVar2);
    if ((char)uVar3 != '\0') {
      piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(piVar9,0x4a61af0,'\x01');
      SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo(local_2c,piVar4);
      piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(piVar9,0x4a612b0,'\x01');
      SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo(&stack0xffffffd0,piVar4);
      *param_4 = unaff_EBX;
      (**(code **)*unaff_EBX)();
      piVar9 = (int *)&DAT_00000001;
      (**(code **)(*piVar2 + 0x7c))(1,0);
      piVar5 = (int *)(**(code **)(*unaff_EBP + 0xf0))(0x4a9c6b8,1);
      puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x10c))(0);
      SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo(&stack0xffffffc4,puVar6);
      piVar4 = unaff_EDI;
      while (piVar4 != (int *)0x0) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)();
        }
        piVar7 = (int *)(**(code **)(*piVar5 + 0x10c))(piVar4);
        piVar8 = piVar4;
        if (piVar7 != piVar4) {
          if (piVar7 != (int *)0x0) {
            (**(code **)*piVar7)();
          }
          piVar8 = piVar7;
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))();
          }
        }
        (**(code **)(*piVar5 + 0x108))(unaff_EDI);
        (**(code **)(*piVar2 + 0x104))(unaff_EDI);
        unaff_EBX = piVar10;
        piVar4 = piVar8;
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 4))();
          unaff_EBX = piVar10;
        }
      }
      if (unaff_retaddr != '\0') {
        (**(code **)(*piVar2 + 0x7c))(1,1);
      }
      (**(code **)(*unaff_EBX + 0xac))(0);
      (**(code **)(*unaff_EBX + 4))();
      (**(code **)(*piVar10 + 4))();
      (**(code **)(*piVar2 + 4))();
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))();
      }
      return piVar2;
    }
    FUN_008074a0(piVar2);
    (**(code **)(*piVar2 + 4))();
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  return (int *)0x0;
}


void __cdecl FUN_00809930(undefined1 param_1)

{
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    DAT_0164c896 = param_1;
  }
  return;
}


void __cdecl FUN_00809950(undefined4 param_1)

{
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    DAT_0164c8a0 = param_1;
  }
  return;
}


undefined4 FUN_00809970(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  if (iVar1 != 0) {
    piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    iVar1 = (**(code **)(*piVar2 + 0x84))();
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


uint __cdecl FUN_008099a0(int *param_1,undefined4 param_2,char param_3)

{
  uint in_EAX;
  void *this;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar7 = 0x5b598f7;
  this = (void *)thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
  piVar1 = (int *)eastl::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator(this,uVar7);
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 0) {
    (**(code **)(*piVar1 + 0xd8))(param_1);
  }
  if (param_3 != '\0') {
    piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x38))();
    fStack_8 = -*pfVar3;
    fStack_4 = -pfVar3[1];
    fStack_10 = fStack_8 + *pfVar3;
    fStack_c = fStack_4 + pfVar3[1];
    fStack_8 = pfVar3[2] + fStack_8;
    fStack_4 = pfVar3[3] + fStack_4;
    SP::cRelationshipManager::ShutdownGonzagoSubsystem(param_1,&fStack_10);
  }
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    if (DAT_0164c8f8 == (int *)0x0) {
      piVar1 = FUN_00806370();
      FUN_00b5f950(&DAT_0164c8f8,piVar1);
      (**(code **)(*DAT_0164c8f8 + 0x5c))(0xffffffff);
      (**(code **)(*DAT_0164c8f8 + 0xac))(0xbe3c4166);
      piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      piVar1 = (int *)(**(code **)(*piVar1 + 4))();
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x38))();
      (**(code **)(*DAT_0164c8f8 + 0x68))(pfVar3[2] - *pfVar3,pfVar3[3] - pfVar3[1]);
      (**(code **)(*DAT_0164c8f8 + 0x7c))(1,1);
    }
    if ((((DAT_0164c8a0 == (int *)0x0) || (DAT_0164c896 == '\0')) || (param_1 == DAT_0164c8a0)) &&
       (DAT_0164c895 == '\0')) {
      iVar2 = (**(code **)(*DAT_0164c8f8 + 0x10))();
      if (iVar2 != 0) {
        piVar1 = (int *)(**(code **)(*DAT_0164c8f8 + 0x10))();
        (**(code **)(*piVar1 + 0xdc))(DAT_0164c8f8);
      }
      piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
      (**(code **)(*piVar1 + 0xd8))(DAT_0164c8f8);
      piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
      (**(code **)(*piVar1 + 0xe8))(DAT_0164c8f8);
      DAT_0164c890 = param_1;
    }
  }
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x48))(0);
  puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"UI/cModalCallbackProxy",0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = &PTR_LAB_01417b84;
    puVar5[1] = param_1;
    puVar5[2] = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)();
    }
    puVar5[3] = 0;
  }
  (**(code **)(*piVar1 + 0x74))(param_1,puVar5);
  iVar2 = SP::cBuildingCityHall::Read();
  uVar6 = 0;
  if (iVar2 != 0) {
    piVar1 = (int *)SP::cBuildingCityHall::Read();
    uVar6 = (**(code **)(*piVar1 + 0x40))(1);
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


void __fastcall FUN_00809e40(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *this;
  
  piVar2 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
  if (piVar2 != (int *)0x0) {
    this = (int *)(param_1 + 8);
    if ((*(int **)(param_1 + 8) != (int *)0x0) &&
       (((iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x10))(), iVar3 == 0 ||
         (uVar4 = eastl::vector_enum_SP::eRelationshipEvents_eastl::sp_vector_allocator_::clear((int *)*this), (char)uVar4 == '\0')) &&
        (piVar5 = (int *)*this, piVar5 != (int *)0x0)))) {
      *this = 0;
      (**(code **)(*piVar5 + 4))();
    }
    piVar5 = (int *)(**(code **)(*piVar2 + 0x84))();
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
      if (((*this == 0) || (cVar1 = (**(code **)(*piVar5 + 0xf8))(*this), cVar1 == '\0')) &&
         (piVar6 = (int *)*this, piVar5 != piVar6)) {
        (**(code **)*piVar5)();
        *this = (int)piVar5;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))();
        }
      }
    }
    if ((*this == 0) && (iVar3 = (**(code **)(*piVar2 + 4))(), iVar3 != 0)) {
      piVar6 = (int *)(**(code **)(*piVar2 + 4))();
      FUN_00b5f950(this,piVar6);
    }
    if (*this != 0) {
      (**(code **)(*piVar2 + 0x4c))(0,*this);
      piVar2 = (int *)*this;
      if (piVar2 != (int *)0x0) {
        *this = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    if (piVar5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00809f35. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar5 + 4))();
      return;
    }
  }
  return;
}


bool thunk_SP::cSPBuildingLimitMeter::_cSPBuildingLimitMeter(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  int *unaff_ESI;
  int iVar5;
  int unaff_retaddr;
  int *piVar6;
  undefined4 uVar7;
  int *piStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  
  puStack_18 = (undefined4 *)0x0;
  iStack_14 = 0;
  piStack_1c = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar6 = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    piStack_1c = (int *)0x0;
    (**(code **)(*piVar6 + 4))();
  }
  uVar7 = 0x5c770db7;
  cVar1 = (**(code **)(*piVar2 + 0x30))(0x5c770db7,&piStack_1c);
  if (cVar1 != '\0') {
    if (unaff_retaddr == 0x1b) {
      piVar6 = (int *)0x8ae332a;
    }
    else {
      if (unaff_retaddr != 0xd) goto LAB_0080a220;
      piVar6 = (int *)0x98051d6d;
    }
    SP::cCity::RunCitizenSimulation(unaff_ESI,piVar6,(int)&piStack_1c,&stack0xffffffe0,uVar7);
  }
LAB_0080a220:
  piVar6 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
  puStack_18 = (undefined4 *)(**(code **)(*piVar6 + 0x84))();
  if (puStack_18 != (undefined4 *)0x0) {
    (**(code **)*puStack_18)();
  }
  piVar6 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
  iStack_14 = (**(code **)(*piVar6 + 4))();
  if ((undefined4 *)iStack_14 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)iStack_14)();
  }
  uVar3 = 0;
  do {
    if ((&puStack_18)[uVar3] != (int *)0x0) {
      piStack_c = piStack_1c;
      uVar7 = SP::cRelationshipManager::Read((&puStack_18)[uVar3],SP::cSoundLoopObject::cSoundLoopObject,auStack_10);
      if ((char)uVar7 == '\0') {
        puVar4 = auStack_10;
        iVar5 = 1;
        do {
          piVar6 = (int *)(puVar4 + -4);
          puVar4 = puVar4 + -4;
          if ((int *)*piVar6 != (int *)0x0) {
            (**(code **)(*(int *)*piVar6 + 4))();
          }
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))();
        }
        return uVar3 == 0;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  puVar4 = auStack_10;
  iVar5 = 1;
  do {
    piVar6 = (int *)(puVar4 + -4);
    puVar4 = puVar4 + -4;
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))();
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))();
  }
  return false;
}


void FUN_0080a4f0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x30);
        SP::cMeshSimplifier::Simplify(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}


undefined4 * __thiscall FUN_0080af90(void *this,int param_1)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_EA::Audio::Eapd::table_setup;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  *(undefined4 **)((int)this + 0x2c) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return this;
}


undefined4 FUN_0080b170(int *param_1,char param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float fVar4;
  
  if (param_1 == (int *)0x0) {
LAB_0080b194:
    fVar4 = 0.0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))(0xf15f4bd);
    if (iVar1 == 0) goto LAB_0080b194;
    fVar4 = (float)(iVar1 + -0x20c);
  }
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))(0x8ed27e7a);
    if (iVar1 != 0) {
      piVar2 = (int *)(iVar1 + -0x20c);
      goto LAB_0080b1b5;
    }
  }
  piVar2 = (int *)0x0;
LAB_0080b1b5:
  if (param_2 == '\0') {
    if (fVar4 != 0.0) {
      uVar3 = SP::cSPCityEconomy::CanAffordWithReason((int)fVar4);
      return uVar3;
    }
    if (piVar2 != (int *)0x0) {
      uVar3 = SP::cSPCityEconomy::CanAffordWithReason(piVar2);
      return uVar3;
    }
  }
  else {
    if (fVar4 != 0.0) {
      uVar3 = SP::cSPCityEconomy::CanAffordWithReason(fVar4,param_3,param_4,param_5);
      return uVar3;
    }
    if (piVar2 != (int *)0x0) {
      uVar3 = SP::cSPTribeEconomy::CanAffordWithReason(piVar2,param_3,param_4,param_5);
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


undefined4 * __thiscall FUN_0080b3b0(void *this,byte param_1)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_EA::Audio::Eapd::table_setup;
  piVar1 = *(int **)((int)this + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 4))();
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


int * __thiscall FUN_0080b8a0(void *this,undefined4 param_1)

{
  int *piVar1;
  
  if ((*(void **)((int)this + 0x418) != (void *)0x0) && (*(char *)((int)this + 0x41c) != '\0')) {
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x418),0x79830aa,'\0');
    SP::cCommunityEditor::SetupShoppingUI(this,param_1);
    SP::cSPUIBlockingWin::DoMessage((int)this);
    EA::UTFWin::CustomWindow::_scalar_deleting_destructor((int)this);
    return piVar1;
  }
  return (int *)0x0;
}


int * __thiscall FUN_0080c520(void *this,float param_1,float param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  float *pfVar3;
  
  piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x418),0x79830aa,'\0');
  if (*(int *)((int)this + 0x420) == 0) {
    piVar2 = FUN_0080b8a0(this,param_3);
  }
  if ((piVar2 == (int *)0x0) ||
     ((*(int *)((int)this + 0x420) != 1 && (*(int *)((int)this + 0x420) != 2)))) {
    return (int *)0x0;
  }
  *(undefined4 *)((int)this + 0x420) = 2;
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))();
  if (pfVar3[2] - *pfVar3 < param_1) {
    EA::Messaging::MessageBasic_2_::GetUint32(this,param_1);
    return piVar2;
  }
  if ((param_2 < pfVar3[2] - *pfVar3) && (bVar1 = EA::COM::interface_cast_SP::cTribeTool_SP::cSpatialObject(this,param_2), !bVar1)) {
    return (int *)0x0;
  }
  return piVar2;
}


void __thiscall FUN_0080c5d0(void *this,int *param_1,float param_2,float param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  int local_1c;
  float local_18;
  
  piVar2 = *(int **)((int)this + 4);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 4) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  iVar5 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc);
  iVar7 = iVar5 >> 0x1f;
  uVar6 = 0;
  local_18 = 0.0;
  if (iVar5 / 0x42c + iVar7 != iVar7) {
    local_1c = 0;
    do {
      pvVar8 = (void *)(*(int *)((int)this + 0xc) + local_1c);
      uVar1 = SP::cCommunityEditor::SetupShoppingUI((int)pvVar8);
      if ((((char)uVar1 != '\0') && (*(void **)((int)pvVar8 + 0x418) != (void *)0x0)) &&
         (*(char *)((int)pvVar8 + 0x41c) != '\0')) {
        piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)pvVar8 + 0x418),0x79830aa,'\0');
        SP::cCommunityEditor::SetupShoppingUI(pvVar8,param_4);
        SP::cSPUIBlockingWin::DoMessage((int)pvVar8);
        EA::UTFWin::CustomWindow::_scalar_deleting_destructor((int)pvVar8);
        if (piVar2 != (int *)0x0) {
          pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))();
          if (local_18 <= pfVar3[2] - *pfVar3) {
            local_18 = pfVar3[2] - *pfVar3;
          }
        }
      }
      local_1c = local_1c + 0x42c;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x42c));
  }
  if (local_18 <= param_2) {
    local_18 = param_2;
  }
  if (param_3 <= local_18) {
    local_18 = param_3;
  }
  iVar5 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc);
  iVar7 = iVar5 >> 0x1f;
  uVar6 = 0;
  if (iVar5 / 0x42c + iVar7 != iVar7) {
    iVar7 = 0;
    do {
      pvVar8 = (void *)(*(int *)((int)this + 0xc) + iVar7);
      uVar1 = SP::cCommunityEditor::SetupShoppingUI((int)pvVar8);
      if (((char)uVar1 != '\0') &&
         (piVar2 = FUN_0080c520(pvVar8,local_18,local_18,param_4), piVar2 != (int *)0x0)) {
        (**(code **)*piVar2)();
        iVar5 = (**(code **)(*piVar2 + 0x10))();
        if (iVar5 != 0) {
          piVar4 = (int *)(**(code **)(*piVar2 + 0x10))();
          (**(code **)(*piVar4 + 0xdc))(piVar2);
        }
        (**(code **)(*param_1 + 0xd8))(piVar2);
        (**(code **)(*piVar2 + 0x70))(0,param_2);
        (**(code **)(*piVar2 + 0x38))();
        (**(code **)(*piVar2 + 4))();
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x42c;
    } while (uVar6 < (uint)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x42c));
  }
  (**(code **)(*param_1 + 0x74))(local_18,0);
  return;
}


undefined4 * __thiscall FUN_0080ceb0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::table_setup;
  SP::cSPPlannerTribeToolMessage::AddRef((int)this);
  EA::AutoRefCount_SP::cSPEditorSellBackRollover_::_AutoRefCount_SP::cSPEditorSellBackRollover((int *)((int)this + 0xc));
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 8))();
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 4))();
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


int __fastcall FUN_0080d5a0(int param_1)

{
  if ((param_1 != 0) && (param_1 != 0x250)) {
    return param_1 + -0x244;
  }
  return 0;
}


int __fastcall FUN_0080d610(int param_1)

{
  if (param_1 != 0) {
    return param_1 + -0x250;
  }
  return 0;
}


undefined4 __cdecl FUN_0080d620(int *param_1,uint param_2)

{
  int *this;
  int *piVar1;
  undefined4 uVar2;
  
  this = (int *)(**(code **)(*param_1 + 0x4c))();
  if (this != (int *)0x0) {
    piVar1 = SP::cCreatureCamera::RotateAvatarToFaceCamDir();
    if (this != piVar1) goto LAB_0080d652;
  }
  this = (int *)SP::cCreatureCamera::RotateAvatarToFaceCamDir();
  (**(code **)(*param_1 + 0x8c))(this);
LAB_0080d652:
  (**(code **)(*param_1 + 0x90))();
  uVar2 = anonymous_namespace_::rotateAboutAxis(this,param_2);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


void __cdecl FUN_0080d770(undefined4 param_1,undefined4 param_2,int *param_3)

{
  (**(code **)(*param_3 + 0xc))(param_1,param_2,4);
  return;
}


undefined4 __fastcall FUN_0080db90(int param_1)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 4);
  }
  return uRam00000254;
}


void __fastcall FUN_0080dbb0(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 600) != 0) {
    piVar1 = *(int **)(param_1 + 600);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 600) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = (int *)SP::cBuildingCityHall::Write();
    (**(code **)(*piVar1 + 0x18))(*(undefined4 *)(param_1 + 0x25c));
    *(undefined4 *)(param_1 + 0x25c) = 0;
    piVar1 = *(int **)(param_1 + 0x254);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x254) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))(*(undefined4 *)(param_1 + 0x260));
    *(undefined4 *)(param_1 + 0x260) = 0;
    (**(code **)(**(int **)(param_1 + 0x250) + 0x7c))();
    piVar1 = *(int **)(param_1 + 0x250);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x250) = 0;
                    // WARNING: Could not recover jumptable at 0x0080dc4a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))();
      return;
    }
  }
  return;
}


