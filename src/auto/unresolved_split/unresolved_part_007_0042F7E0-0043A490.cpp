undefined4 * __thiscall FUN_0042f7e0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  FUN_00423820(this,(void *)*param_1,param_1[1]);
  return this;
}


int * __fastcall FUN_0042f840(int *param_1)

{
  if (*param_1 == param_1[1]) {
    param_1[3] = param_1[3] + -4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0xc0;
    *param_1 = param_1[2];
  }
  *param_1 = *param_1 + -0x30;
  return param_1;
}


undefined4 * __thiscall FUN_0042f8b0(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *(undefined4 *)this = *param_1;
  piVar3 = (int *)((int)this + 4);
  iVar1 = param_1[1];
  if (iVar1 != *piVar3) {
    puVar2 = (undefined4 *)*piVar3;
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      UNLOCK();
    }
    *piVar3 = iVar1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00404f90(puVar2);
    }
  }
  return this;
}


int * __thiscall FUN_0042f920(void *this,void *param_1,undefined2 *param_2)

{
  uint uVar1;
  
  uVar1 = (int)param_2 - (int)param_1 >> 1;
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < uVar1) {
    memcpy(*(void **)this,param_1,(*(int *)((int)this + 4) - *(int *)this >> 1) << 1);
    FUN_0042f9d0(this,(undefined2 *)
                      ((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),param_2);
  }
  else {
    memcpy(*(void **)this,param_1,uVar1 << 1);
    FUN_0042e2f0(this,(void *)(*(int *)this + uVar1 * 2),*(void **)((int)this + 4));
  }
  return this;
}


int * __thiscall FUN_0042f9d0(void *this,undefined2 *param_1,undefined2 *param_2)

{
  int iVar1;
  void *_Src;
  uint *local_54;
  uint local_50;
  uint local_28;
  uint local_24;
  undefined2 *local_20;
  void *local_1c;
  int local_18;
  undefined2 *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
    local_c = (int)param_2 - (int)param_1 >> 1;
    local_10 = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
    if (local_10 < (uint)(local_8 + local_c)) {
      local_24 = local_8 + local_c;
      if (local_10 < 9) {
        local_50 = 8;
      }
      else {
        local_50 = local_10 * 2;
      }
      local_28 = local_50;
      if (local_50 < local_24) {
        local_54 = &local_24;
      }
      else {
        local_54 = &local_28;
      }
      local_18 = *local_54 + 1;
      local_1c = (void *)SP::cMeshSimplifier::Simplify(local_18 * 2,"Editor",0);
      iVar1 = *(int *)((int)this + 4);
      _Src = *(void **)this;
      local_14 = local_1c;
      memcpy(local_1c,_Src,(iVar1 - (int)_Src >> 1) << 1);
      local_14 = (undefined2 *)((int)local_1c + (iVar1 - (int)_Src >> 1) * 2);
      memcpy(local_14,param_1,((int)param_2 - (int)param_1 >> 1) << 1);
      local_14 = (undefined2 *)((int)local_14 + ((int)param_2 - (int)param_1 >> 1) * 2);
      *local_14 = 0;
      FUN_004292a0(this);
      *(void **)this = local_1c;
      *(undefined2 **)((int)this + 4) = local_14;
      *(void **)((int)this + 8) = (void *)((int)local_1c + local_18 * 2);
    }
    else {
      local_20 = param_1 + 1;
      memcpy((void *)(*(int *)((int)this + 4) + 2),local_20,((int)param_2 - (int)local_20 >> 1) << 1
            );
      *(undefined2 *)(*(int *)((int)this + 4) + local_c * 2) = 0;
      **(undefined2 **)((int)this + 4) = *param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_c * 2;
    }
  }
  return this;
}


undefined4 * __thiscall FUN_0042fbf0(void *this,uint param_1)

{
  FUN_004037b0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_0042ff30(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0x355dad8,0,0);
  *(undefined1 *)(param_1 + 0x80) = 1;
  FUN_0042fc40(param_1 + 0xc,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
               *(undefined4 *)(param_1 + 0x20),param_1 + 0x2c,param_1 + 0x40,param_1 + 0x58,
               param_1 + 0x6c);
  return;
}


undefined4 * __fastcall FUN_004301e0(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[1] = &PTR_LAB_013ebc38;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x10);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return param_1;
}


undefined4 * __thiscall FUN_004302f0(void *this,uint param_1)

{
  FUN_00430320(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_00430320(undefined4 *param_1)

{
  int *piVar1;
  uint local_8;
  
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[1] = &PTR_LAB_013ebc38;
  if (*(char *)(param_1 + 0x20) == '\0') {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x18))(0x355dad8,0,0,0);
  }
  for (local_8 = param_1[0x1b]; local_8 < (uint)param_1[0x1c]; local_8 = local_8 + 0x38) {
  }
  FUN_00427440(param_1 + 0x1b);
  FUN_00421230(param_1 + 0x16);
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::less_unsigned_int_eastl::fixed_node_pool_24_32_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_float_1_1_::DoInsertValue(param_1 + 0x10);
  FUN_0041eb80(param_1 + 0xb);
  FUN_0041eb80(param_1 + 3);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


void __cdecl FUN_00430450(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *local_cc;
  undefined4 *local_c8;
  undefined4 *local_c4;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 *local_38;
  undefined1 local_31;
  undefined4 local_30;
  undefined4 *local_2c;
  uint local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  int *local_10;
  int local_c;
  uint local_8;
  
  local_24 = DAT_015fd918;
  local_14 = 0;
  local_20 = (int *)0x0;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar1 = local_20;
  if (local_20 != (int *)0x0) {
    local_20 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))(param_2,param_3,&local_20);
  if (cVar2 != '\0') {
    uVar4 = FUN_00410370(local_20,0x4c6ba3c,&local_14);
    local_31 = (undefined1)uVar4;
  }
  local_18 = param_3 & 0xffff0000 | 0x2900;
  local_8 = param_3 & 0xffff0000 | 0x2901;
  local_28 = param_3 & 0xffff0000 | 0x2902;
  local_10 = (int *)FUN_0067dd60();
  local_30 = SP::cBuildingCityHall::Write();
  local_1c = FUN_0067dd40();
  local_4c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x70,"Graphics",0);
  if (local_4c == (undefined4 *)0x0) {
    local_c4 = (undefined4 *)0x0;
  }
  else {
    local_c4 = FUN_0040d010(local_4c);
  }
  local_2c = local_c4;
  local_c = (**(code **)(*local_10 + 0x20))(param_2,local_18,0);
  FUN_0077cb10(local_2c,0,local_c);
  FUN_00777a60(local_2c,0,1);
  FUN_00777a60(local_2c,0,1);
  SP::cTribe::GetLastInteraction(local_2c,0,2);
  SP::cTribe::GetLastInteraction(local_2c,0,2);
  if (local_14 == 1) {
    local_3c = (**(code **)(*local_10 + 0x20))(param_2,local_8,0);
    FUN_0077cb10(local_2c,1,local_3c);
    FUN_00777a60(local_2c,1,1);
    FUN_00777a60(local_2c,1,1);
    SP::cTribe::GetLastInteraction(local_2c,1,2);
    SP::cTribe::GetLastInteraction(local_2c,1,2);
    local_50 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Graphics",0);
    if (local_50 == (undefined4 *)0x0) {
      local_c8 = (undefined4 *)0x0;
    }
    else {
      local_c8 = FUN_00432cf0(local_50);
    }
    local_38 = local_c8;
    *(undefined1 *)(local_c8 + 3) = 0;
    local_c8[4] = 0x42700000;
    local_c8[5] = 0x3f800000;
    local_c8[6] = 0x3f800000;
    FUN_004cd3c0((void *)(param_1 + 8),2);
    **(undefined4 **)(param_1 + 8) = local_2c;
    *(undefined4 **)(*(int *)(param_1 + 8) + 4) = local_38;
  }
  else if (local_14 == 2) {
    local_48 = (**(code **)(*local_10 + 0x20))(param_2,local_8,0);
    local_44 = (**(code **)(*local_10 + 0x20))(param_2,local_28,0);
    FUN_0077cb10(local_2c,1,local_48);
    FUN_0077cb10(local_2c,2,local_44);
    FUN_00777a60(local_2c,1,1);
    FUN_00777a60(local_2c,1,1);
    SP::cTribe::GetLastInteraction(local_2c,1,2);
    SP::cTribe::GetLastInteraction(local_2c,1,2);
    FUN_00777a60(local_2c,2,1);
    FUN_00777a60(local_2c,2,1);
    SP::cTribe::GetLastInteraction(local_2c,2,2);
    SP::cTribe::GetLastInteraction(local_2c,2,2);
    local_54 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Graphics",0);
    if (local_54 == (undefined4 *)0x0) {
      local_cc = (undefined4 *)0x0;
    }
    else {
      local_cc = FUN_00432cf0(local_54);
    }
    local_40 = local_cc;
    *(undefined1 *)(local_cc + 3) = 1;
    local_cc[4] = 0x42700000;
    local_cc[5] = 0x3f800000;
    local_cc[6] = 0x3f800000;
    FUN_004cd3c0((void *)(param_1 + 8),2);
    **(undefined4 **)(param_1 + 8) = local_2c;
    *(undefined4 **)(*(int *)(param_1 + 8) + 4) = local_40;
  }
  else {
    local_58 = local_2c;
    FUN_00454860((void *)(param_1 + 8),&local_58);
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))();
  }
  return;
}


undefined4 * __fastcall FUN_00430c20(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[1] = 0;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[2] = 4;
  return param_1;
}


undefined4 * __thiscall FUN_00430c60(void *this,uint param_1)

{
  FUN_00432d60((int *)((int)this + 0xc));
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __cdecl FUN_00430ca0(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *local_58;
  int *local_54;
  int *local_20;
  int local_14;
  
  if (param_2 < 0) {
    if (param_4 == 0) {
      local_58 = (void *)0x0;
    }
    else {
      local_58 = (void *)(param_4 + 0xc);
    }
    SP::cDeepSpaceProjectileView::HandleSimulationUpdate(param_1,local_58,0,(int *)0x0);
  }
  else {
    piVar5 = (int *)FUN_0068f4d0();
    (**(code **)(*piVar5 + 0x20))();
    puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Graphics/SpriteTextureMIPs",0);
    if (puVar6 == (undefined4 *)0x0) {
      local_20 = (int *)0x0;
    }
    else {
      local_20 = (int *)EA::Swarm::cTransform::MakeIdentity(puVar6);
    }
    if (local_20 == (int *)0x0) {
      local_54 = (int *)0x0;
    }
    else {
      (**(code **)*local_20)();
      local_54 = local_20 + 3;
    }
    SP::cDeepSpaceProjectileView::HandleSimulationUpdate(param_1,local_54,0,(int *)0x0);
    FUN_00421bf0((void *)(param_4 + 0xc),local_20[4] - local_20[3] >> 2);
    local_14 = 0;
    iVar2 = *(int *)(param_4 + 0x10);
    iVar3 = *(int *)(param_4 + 0xc);
    for (; local_14 < iVar2 - iVar3 >> 2; local_14 = local_14 + 1) {
      piVar1 = (int *)(*(int *)(param_4 + 0xc) + local_14 * 4);
      if (*piVar1 != 0) {
        piVar4 = (int *)*piVar1;
        *piVar1 = 0;
        (**(code **)(*piVar4 + 4))();
      }
      SP::cDefaultBeamProjectileView::MakeView(*(int **)(local_20[3] + local_14 * 4),piVar1,param_2,param_3,0,(int *)0x0);
    }
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))();
    }
    (**(code **)(*piVar5 + 0x24))();
  }
  return;
}


void __cdecl FUN_00430e70(int *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 *puVar8;
  undefined4 unaff_EDI;
  bool bVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
  int *local_594;
  int *local_58c;
  float *local_560;
  float *local_55c;
  int local_550;
  uint *local_54c;
  int local_548;
  uint *local_544;
  int local_540;
  int *local_53c;
  int local_538;
  undefined1 **local_534;
  undefined4 *local_504;
  undefined4 *local_4f4;
  undefined4 *local_4b0;
  undefined4 *local_4a0;
  int local_48c;
  uint *local_488;
  int local_484;
  int *local_480;
  int local_47c;
  int *local_478;
  int local_474;
  uint *local_470;
  int local_46c;
  uint *local_468;
  int local_464;
  uint *local_460;
  undefined1 local_41c [16];
  ushort local_40c;
  undefined2 local_40a;
  undefined1 local_408 [16];
  ushort local_3f8;
  undefined2 local_3f6;
  undefined1 local_3f4 [16];
  ushort local_3e4;
  undefined2 local_3e2;
  uint local_3e0;
  undefined4 local_3dc;
  uint local_3d8;
  undefined4 *local_3d4;
  void *local_3d0;
  float local_3cc;
  undefined4 local_3c8;
  float local_3c4;
  undefined4 local_3c0 [9];
  float local_39c;
  undefined4 local_398;
  float local_394;
  undefined4 local_390 [9];
  undefined4 local_36c;
  float local_368;
  float local_364;
  undefined4 local_360 [9];
  undefined4 local_33c;
  float local_338;
  float local_334;
  undefined4 local_330 [9];
  uint local_30c;
  undefined4 local_308;
  uint local_304;
  undefined4 *local_300;
  void *local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  float local_2f0;
  undefined4 local_2ec [9];
  float local_2c8;
  float local_2c4;
  int local_2c0;
  ushort local_2bc;
  short local_2ba;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  undefined4 local_2a8 [9];
  int local_284;
  int local_280 [5];
  float local_26c;
  int *local_268;
  undefined4 local_264;
  float local_260;
  float fStack_25c;
  float fStack_258;
  int local_254 [2];
  undefined1 *local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  uint local_23c [6];
  undefined4 *local_224;
  uint local_220 [4];
  void *local_210 [4];
  uint local_200 [6];
  undefined4 local_1e8;
  uint local_1e4 [18];
  undefined4 local_19c;
  undefined4 local_198;
  float local_194;
  int local_190 [4];
  undefined4 local_180;
  undefined1 local_17c [376];
  
  local_224 = (undefined4 *)0x0;
  local_220[0] = 0;
  local_220[1] = 0;
  local_220[2] = 0;
  uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(param_1,0xf9efbb,local_220,unaff_EDI,unaff_ESI);
  if (((uVar3 & 0xff) != 0) &&
     (puVar4 = (undefined4 *)(**(code **)(*param_2 + 0xc))(local_220[0],local_220[2],0),
     puVar8 = local_224, puVar4 != local_224)) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[0x10] = puVar4[0x10] + 1;
    }
    bVar9 = local_224 != (undefined4 *)0x0;
    local_224 = puVar4;
    if (bVar9) {
      FUN_0040f360(puVar8);
    }
  }
  if (local_224 != (undefined4 *)0x0) {
    (**(code **)(*param_2 + 0x58))(local_224);
    local_264 = 0x200;
    local_190[2] = 0x100;
    local_220[3] = 0x100;
    local_1e8 = 2;
    local_210[0] = (void *)0x5;
    local_210[1] = (void *)0x6;
    local_1e4[5] = 0x28;
    local_1e4[6] = 0x2c;
    local_280[2] = 6;
    local_280[3] = 4;
    local_280[0] = 0x32;
    local_280[1] = 0x32;
    local_268 = (int *)SP::cBuildingCityHall::Write();
    local_1e4[2] = FUN_0067dd60();
    (**(code **)(*local_268 + 0x10))(&local_19c,0x200,0x200,0x15,0,0x46c01b8f,0);
    local_210[2] = (void *)(**(code **)(*local_268 + 0x18))(local_19c,local_198);
    (**(code **)(*local_268 + 0x10))(local_190 + 3,0x100,0x100,0x15,0,0xa1043d28,0);
    local_210[3] = (void *)(**(code **)(*local_268 + 0x18))(local_190[3],local_180);
    local_280[4] = 0x40000;
    local_2c4 = -(float)local_224[0x1c];
    local_55c = (float *)(local_224 + 0x1f);
    if (*local_55c <= local_2c4) {
      local_55c = &local_2c4;
    }
    local_260 = *local_55c;
    local_2c8 = -(float)local_224[0x1d];
    local_560 = (float *)(local_224 + 0x20);
    if (*local_560 <= local_2c8) {
      local_560 = &local_2c8;
    }
    fStack_25c = *local_560;
    fStack_258 = (float)local_224[0x21] * 0.5;
    fVar10 = FUN_0041bf30(&local_260);
    local_26c = (float)fVar10;
    local_194 = local_26c * 2.0;
    SP::cTribeInputStrategy::GiveGroupOrder((int)local_17c);
    SP::cTribeInputStrategy::HandleMenuItem(local_17c,'\0');
    SP::cCubeSimPlantData::Read();
    EA::AutoRefCount_SP::cCommunityEditor_::operator_void(local_17c,local_210[2]);
    FUN_00432830(local_1e4 + 7);
    local_24c = local_17c;
    local_248 = 0;
    local_244 = 0;
    local_240 = 0;
    piVar5 = (int *)FUN_0067dd50();
    (**(code **)(*piVar5 + 0x88))();
    local_464 = 2;
    local_460 = local_1e4;
    while (local_464 = local_464 + -1, -1 < local_464) {
      *local_460 = 0;
      local_460 = local_460 + 1;
    }
    local_46c = 2;
    local_468 = local_1e4 + 3;
    while (local_46c = local_46c + -1, -1 < local_46c) {
      *local_468 = 0;
      local_468 = local_468 + 1;
    }
    local_474 = 2;
    local_470 = local_200;
    while (local_474 = local_474 + -1, -1 < local_474) {
      *local_470 = 0;
      local_470[1] = 0;
      local_470[2] = 0;
      local_470 = local_470 + 3;
    }
    local_47c = 2;
    local_478 = local_190;
    while (local_47c = local_47c + -1, -1 < local_47c) {
      *local_478 = 0;
      local_478 = local_478 + 1;
    }
    local_484 = 2;
    local_480 = local_254;
    while (local_484 = local_484 + -1, -1 < local_484) {
      *local_480 = 0;
      local_480 = local_480 + 1;
    }
    local_48c = 2;
    local_488 = local_23c;
    while (local_48c = local_48c + -1, -1 < local_48c) {
      *local_488 = 0;
      local_488[1] = 0;
      local_488[2] = 0;
      local_488 = local_488 + 3;
    }
    for (local_284 = 0; local_284 < 2; local_284 = local_284 + 1) {
      FUN_00409930(&local_2bc);
      FUN_007c3ce0(local_17c,local_210[local_284],0);
      FUN_00432c50(local_2ec,0x3f800000,0,0,0,0,0xbf800000,0,0x3f800000,0);
      puVar8 = local_2ec;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_2f8 = 0;
      local_2f4 = 0;
      local_2f0 = local_194;
      local_2b8 = 0.0;
      local_2b4 = 0.0;
      local_2b0 = local_194;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      SP::cTribeInputStrategy::HandleMenuItem(local_17c,&local_2bc);
      SP::cTribeInputStrategy::EndSelection(local_17c,local_26c,local_26c);
      SP::cTribeInputStrategy::CallSelectedGroupVocal(local_17c,0x38d1b717);
      FUN_007c4bc0(local_17c,local_194 + 1.0);
      SP::cTribeInputStrategy::EndSelection(local_17c,0,0,0x200,0x200);
      uVar3 = SP::cTribeInputStrategy::HandleMenuItem(local_17c);
      if ((uVar3 & 0xff) != 0) {
        FUN_007c3c50(local_17c,7);
        SP::cTribeInputStrategy::ToggleBanningContent();
      }
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))();
      (**(code **)(*piVar5 + 0xc))(0,0,&local_24c,local_1e4 + 7);
      piVar5 = (int *)SP::cBuildingCityHall::Write();
      (**(code **)(*piVar5 + 0x58))(&local_19c,local_190 + 3,local_1e4 + 7,0);
      local_2fc = (void *)SP::cMeshSimplifier::Simplify(0x2c,"Graphics",0);
      if (local_2fc == (void *)0x0) {
        local_4a0 = (undefined4 *)0x0;
      }
      else {
        local_4a0 = FUN_004328d0(local_2fc,0x100,0x100);
      }
      puVar1 = local_1e4 + local_284;
      if (local_4a0 != (undefined4 *)*puVar1) {
        piVar5 = (int *)*puVar1;
        if (local_4a0 != (undefined4 *)0x0) {
          (**(code **)*local_4a0)();
        }
        *puVar1 = (uint)local_4a0;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      FUN_011f0440(local_210[3],*(undefined4 **)(local_1e4[local_284] + 0x28),local_280[4],0);
      local_300 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Graphics/BakeSprites",0);
      if (local_300 == (undefined4 *)0x0) {
        local_4b0 = (undefined4 *)0x0;
      }
      else {
        local_4b0 = (undefined4 *)EA::Swarm::cTransform::MakeIdentity(local_300);
      }
      puVar1 = local_1e4 + local_284 + 3;
      if (local_4b0 != (undefined4 *)*puVar1) {
        piVar5 = (int *)*puVar1;
        if (local_4b0 != (undefined4 *)0x0) {
          (**(code **)*local_4b0)();
        }
        *puVar1 = (uint)local_4b0;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      local_304 = local_220[2] & 0xffff0000 | (local_1e4[local_284 + 5] & 0xff) << 8;
      local_30c = local_220[0];
      local_308 = 0x2f4e681c;
      local_200[local_284 * 3] = local_220[0];
      local_200[local_284 * 3 + 1] = 0x2f4e681c;
      local_200[local_284 * 3 + 2] = local_304;
      FUN_00430ca0((undefined4 *)local_1e4[local_284],local_280[local_284 + 2],
                   (undefined4 *)local_280[local_284],local_1e4[local_284 + 3]);
      uVar3 = SP::cTribeInputStrategy::HandleMenuItem(local_17c);
      if ((uVar3 & 0xff) != 0) {
        FUN_007c3c50(local_17c,7);
        SP::cTribeInputStrategy::ToggleBanningContent();
      }
      FUN_00432c50(local_330,0x3f800000,0,0,0,0x3f800000,0,0,0,0x3f800000);
      puVar8 = local_330;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_338 = -local_26c;
      local_33c = 0;
      local_334 = local_26c;
      local_2b8 = 0.0;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      local_2b4 = local_338;
      SP::cTribeInputStrategy::HandleMenuItem(local_17c,&local_2bc);
      SP::cTribeInputStrategy::EndSelection(local_17c,0,0,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))();
      (**(code **)(*piVar5 + 0xc))(0,0,&local_24c,local_1e4 + 7);
      FUN_00432c50(local_360,0xbf800000,0,0,0,0xbf800000,0,0,0,0x3f800000);
      puVar8 = local_360;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_36c = 0;
      local_368 = local_26c;
      local_364 = local_26c;
      local_2b8 = 0.0;
      local_2b4 = local_26c;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      SP::cTribeInputStrategy::HandleMenuItem(local_17c,&local_2bc);
      SP::cTribeInputStrategy::EndSelection(local_17c,0x100,0,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))();
      (**(code **)(*piVar5 + 0xc))(0,0,&local_24c,local_1e4 + 7);
      FUN_00432c50(local_390,0,0xbf800000,0,0x3f800000,0,0,0,0,0x3f800000);
      puVar8 = local_390;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_39c = -local_26c;
      local_398 = 0;
      local_394 = local_26c;
      local_2b4 = 0.0;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      local_2b8 = local_39c;
      SP::cTribeInputStrategy::HandleMenuItem(local_17c,&local_2bc);
      SP::cTribeInputStrategy::EndSelection(local_17c,0,0x100,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))();
      (**(code **)(*piVar5 + 0xc))(0,0,&local_24c,local_1e4 + 7);
      FUN_00432c50(local_3c0,0,0x3f800000,0,0xbf800000,0,0,0,0,0x3f800000);
      puVar8 = local_3c0;
      puVar4 = local_2a8;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar4 = puVar4 + 1;
      }
      local_3cc = local_26c;
      local_3c8 = 0;
      local_3c4 = local_26c;
      local_2b8 = local_26c;
      local_2b4 = 0.0;
      local_2b0 = local_26c;
      local_2bc = local_2bc | 6;
      local_2ba = local_2ba + 2;
      SP::cTribeInputStrategy::HandleMenuItem(local_17c,&local_2bc);
      SP::cTribeInputStrategy::EndSelection(local_17c,0x100,0x100,0x100,0x100);
      piVar5 = (int *)(**(code **)(*param_2 + 0x13c))();
      (**(code **)(*piVar5 + 0xc))(0,0,&local_24c,local_1e4 + 7);
      piVar5 = (int *)SP::cBuildingCityHall::Write();
      (**(code **)(*piVar5 + 0x58))(&local_19c,local_190 + 3,local_1e4 + 7,0);
      local_3d0 = (void *)SP::cMeshSimplifier::Simplify(0x2c,"Graphics",0);
      if (local_3d0 == (void *)0x0) {
        local_4f4 = (undefined4 *)0x0;
      }
      else {
        local_4f4 = FUN_004328d0(local_3d0,0x100,0x100);
      }
      piVar5 = local_190 + local_284;
      if (local_4f4 != (undefined4 *)*piVar5) {
        piVar2 = (int *)*piVar5;
        if (local_4f4 != (undefined4 *)0x0) {
          (**(code **)*local_4f4)();
        }
        *piVar5 = (int)local_4f4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      FUN_011f0440(local_210[3],*(undefined4 **)(local_190[local_284] + 0x28),local_280[4],0);
      local_3d4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Graphics/BakeSprites",0);
      if (local_3d4 == (undefined4 *)0x0) {
        local_504 = (undefined4 *)0x0;
      }
      else {
        local_504 = (undefined4 *)EA::Swarm::cTransform::MakeIdentity(local_3d4);
      }
      piVar5 = local_254 + local_284;
      if (local_504 != (undefined4 *)*piVar5) {
        piVar2 = (int *)*piVar5;
        if (local_504 != (undefined4 *)0x0) {
          (**(code **)*local_504)();
        }
        *piVar5 = (int)local_504;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      local_3d8 = local_220[2] & 0xffff0000 | (local_1e4[local_284 + 5] & 0xff) << 8 | 1;
      local_3e0 = local_220[0];
      local_3dc = 0x2f4e681c;
      local_23c[local_284 * 3] = local_220[0];
      local_23c[local_284 * 3 + 1] = 0x2f4e681c;
      local_23c[local_284 * 3 + 2] = local_3d8;
      FUN_00430ca0((undefined4 *)local_190[local_284],local_280[local_284 + 2],
                   (undefined4 *)local_280[local_284],local_254[local_284]);
    }
    (**(code **)(*(int *)*local_224 + 0x16c))(local_224,0);
    puVar8 = local_224;
    if ((local_224 != (undefined4 *)0x0) &&
       (local_224 = (undefined4 *)0x0, puVar8 != (undefined4 *)0x0)) {
      FUN_0040f360(puVar8);
    }
    FUN_007c3ba0((int)local_17c);
    piVar5 = (int *)FUN_0067dd50();
    (**(code **)(*piVar5 + 0x8c))();
    for (local_2c0 = 0; local_2c0 < 2; local_2c0 = local_2c0 + 1) {
      if (local_1e4[local_2c0 + 3] == 0) {
        local_58c = (int *)0x0;
      }
      else {
        local_58c = (int *)(local_1e4[local_2c0 + 3] + 0xc);
      }
      cVar13 = '\x01';
      puVar6 = SP::StreamableReadFunc_cSPColorRGB();
      SP::cCulturalProjectileView::HandleSimulationUpdate(local_58c,(int *)(local_200 + local_2c0 * 3),(int)puVar6,cVar13);
      if (local_254[local_2c0] == 0) {
        local_594 = (int *)0x0;
      }
      else {
        local_594 = (int *)(local_254[local_2c0] + 0xc);
      }
      cVar13 = '\x01';
      puVar6 = SP::StreamableReadFunc_cSPColorRGB();
      SP::cCulturalProjectileView::HandleSimulationUpdate(local_594,(int *)(local_23c + local_2c0 * 3),(int)puVar6,cVar13);
    }
    local_3e2 = 0x20;
    local_3e4 = 2;
    FUN_00422f40(local_3f4,local_200);
    (**(code **)(*param_1 + 0x14))(0xd124fce7,local_3f4);
    if ((local_3e4 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_3f4,'\0');
    }
    local_3f6 = 0x20;
    local_3f8 = 2;
    FUN_00422f40(local_408,local_23c);
    (**(code **)(*param_1 + 0x14))(0xd124fce4,local_408);
    if ((local_3f8 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_408,'\0');
    }
    local_40a = 0xd;
    local_40c = 2;
    FUN_00428060(local_41c,&local_26c);
    (**(code **)(*param_1 + 0x14))(0x4057881,local_41c);
    if ((local_40c & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_41c,'\0');
    }
    piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uVar12 = 0;
    uVar11 = 0;
    puVar6 = SP::StreamableReadFunc_cSPColorRGB();
    (**(code **)(*piVar5 + 0x20))(param_1,0,puVar6,uVar11,uVar12);
    if (param_3 != 0) {
      piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar5 + 0x18))(param_3,0,0,0);
    }
    local_538 = 2;
    local_534 = &local_24c;
    while (local_538 = local_538 + -1, -1 < local_538) {
      local_534 = local_534 + -1;
      if (*local_534 != (undefined1 *)0x0) {
        (**(code **)(*(int *)*local_534 + 4))();
      }
    }
    local_540 = 2;
    local_53c = local_190 + 2;
    while (local_540 = local_540 + -1, -1 < local_540) {
      local_53c = local_53c + -1;
      if (*local_53c != 0) {
        (**(code **)(*(int *)*local_53c + 4))();
      }
    }
    local_548 = 2;
    local_544 = local_1e4 + 5;
    while (local_548 = local_548 + -1, -1 < local_548) {
      local_544 = local_544 + -1;
      if (*local_544 != 0) {
        (**(code **)(*(int *)*local_544 + 4))();
      }
    }
    local_550 = 2;
    local_54c = local_1e4 + 2;
    while (local_550 = local_550 + -1, -1 < local_550) {
      local_54c = local_54c + -1;
      if (*local_54c != 0) {
        (**(code **)(*(int *)*local_54c + 4))();
      }
    }
    SP::cTribeInputStrategy::SignalCameraTrackMouse((int)local_17c);
    if (local_224 != (undefined4 *)0x0) {
      FUN_0040f360(local_224);
    }
  }
  return;
}


undefined4 * __fastcall FUN_00432830(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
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


undefined4 * __thiscall FUN_004328d0(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_00432960(this,param_1,param_2);
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)((int)this + 0x18) = &PTR_SP::Audio::cListener::Update;
  uVar1 = SP::cMeshSimplifier::Simplify(param_1 * param_2 * 4,"Graphics",0);
  *(undefined4 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x24) = 2;
  return this;
}


int __fastcall FUN_00432940(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2;
  UNLOCK();
  return iVar1 >> 1;
}


undefined4 * __thiscall FUN_00432960(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_004329e0(this);
  *(undefined ***)this = &PTR_SP::Audio::cListener::ReadTuningValues;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_01453e9c;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)((int)this + 0x18) = &PTR_SP::Audio::cListener::Update;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0;
  return this;
}


undefined4 * __fastcall FUN_004329e0(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}


uint __thiscall Concurrency::details::ResourceManager::Reference(ResourceManager *this)

{
  int iVar1;
  ResourceManager *pRVar2;
  
  pRVar2 = this + 4;
  LOCK();
  iVar1 = *(int *)pRVar2;
  *(int *)pRVar2 = *(int *)pRVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}


int __fastcall FUN_00432a70(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + 1;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 + -1 == 0) {
    LOCK();
    param_1[1] = 1;
    UNLOCK();
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))(1);
    }
  }
  return iVar1 + -1;
}


void * __thiscall FUN_00432ad0(void *this,int param_1)

{
  if ((param_1 != 0x2269ed1) && (param_1 != -0x11c0ae92)) {
    this = (void *)0x0;
  }
  return this;
}


undefined4 * __thiscall FUN_00432b10(void *this,uint param_1)

{
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


int __fastcall FUN_00432b50(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + 1;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -2;
  UNLOCK();
  iVar1 = iVar1 + -2;
  if (iVar1 == 0) {
    LOCK();
    param_1[1] = 2;
    UNLOCK();
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))(1);
    }
  }
  else if ((iVar1 == 3) && (param_1[5] != 0)) {
    (*(code *)**(undefined4 **)param_1[5])(param_1);
  }
  return iVar1;
}


int __fastcall FUN_00432be0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 2;
  UNLOCK();
  return iVar1 + 2 >> 1;
}


void __fastcall FUN_00432c00(int *param_1)

{
  FUN_00432b50(param_1);
  return;
}


undefined4 * __thiscall FUN_00432c20(void *this,uint param_1)

{
  SP::cEmpire::CacheAddEnemy(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __fastcall FUN_00432cf0(undefined4 *param_1)

{
  undefined4 *local_c;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined2 *)(param_1 + 1) = 0x210;
  *(undefined2 *)((int)param_1 + 6) = 0x14;
  param_1[2] = 0;
  FUN_0040cf60((undefined1 *)(param_1 + 3));
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if (param_1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = param_1 + 3;
  }
  param_1[2] = local_c;
  return param_1;
}


void __fastcall FUN_00432d60(int *param_1)

{
  int *piVar1;
  int *local_14;
  
  piVar1 = (int *)param_1[1];
  for (local_14 = (int *)*param_1; local_14 < piVar1; local_14 = local_14 + 1) {
    if (*local_14 != 0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)*local_14);
    }
  }
  FUN_00425990(param_1);
  return;
}


void __thiscall FUN_00432dc0(void *this,undefined4 param_1)

{
  *(code **)this = FUN_00432e40;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}


void __fastcall FUN_00432de0(int *param_1)

{
  int *piVar1;
  int *local_28;
  
  piVar1 = (int *)param_1[1];
  for (local_28 = (int *)*param_1; local_28 < piVar1; local_28 = local_28 + 5) {
    FUN_00432e80(local_28);
  }
  FUN_0050ea50(param_1);
  return;
}


void __cdecl FUN_00432e40(undefined4 param_1,int param_2)

{
  FUN_0042ff30(param_2);
  return;
}


void __fastcall FUN_00432e80(int *param_1)

{
  int *piVar1;
  int *local_14;
  
  piVar1 = (int *)param_1[1];
  for (local_14 = (int *)*param_1; local_14 < piVar1; local_14 = local_14 + 2) {
    if (*local_14 != 0) {
      FUN_00404f90((undefined4 *)*local_14);
    }
  }
  SP::cAStar::DrawSearchRecord(param_1);
  return;
}


undefined4 __cdecl FUN_00432f10(int param_1)

{
  if (param_1 < 0x1a4e0709) {
    if (param_1 == 0x1a4e0708) {
      return 0x1a4e0708;
    }
    if (param_1 < -0x4328c176) {
      if (param_1 == -0x4328c177) {
        return 0x1c7eca95;
      }
      if (param_1 < -0x65282b55) {
        if (param_1 == -0x65282b56) {
          return 0x9ad7d4aa;
        }
        if (param_1 == -0x7069c235) {
          return 0x8f963dcb;
        }
        if (param_1 == -0x671fc3f3) {
          return 0x96b24187;
        }
        if (param_1 == -0x6616d0fb) {
          return 0x99e92f05;
        }
      }
      else {
        if (param_1 == -0x615cfce6) {
          if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
            return 0x5bf8f774;
          }
          return 0x465c50ba;
        }
        if (param_1 == -0x47996137) {
          return 0x1c7eca95;
        }
        if (param_1 == -0x43efbe1a) {
          return 0xbc1041e6;
        }
      }
    }
    else if (param_1 < -0x333ca3b9) {
      if (param_1 == -0x333ca3ba) {
        return 0x9adf00a9;
      }
      if (param_1 == -0x422ea0c3) {
        return 0xbdd15f3d;
      }
      if (param_1 == -0x3f48bd79) {
        return 0xc0b74287;
      }
      if (param_1 == -0x3ea96a26) {
        return 0xc15695da;
      }
    }
    else {
      if (param_1 == -0x205260af) {
        return 0x1d2ec0a4;
      }
      if (param_1 == -0x98f55bd) {
        return 0xf670aa43;
      }
    }
  }
  else if (param_1 < 0x441cd3e7) {
    if (param_1 == 0x441cd3e6) {
      return 0x441cd3e6;
    }
    if (param_1 < 0x37148142) {
      if (param_1 == 0x37148141) {
        return 0x1c7eca95;
      }
      if (param_1 == 0x1f2a25b6) {
        return 0x1f2a25b6;
      }
      if (param_1 == 0x2090a11b) {
        return 0x2090a11b;
      }
      if (param_1 == 0x2a5147a9) {
        return 0x2a5147a9;
      }
    }
    else {
      if (param_1 == 0x372e2c04) {
        return 0x156276d1;
      }
      if (param_1 == 0x4178b8e8) {
        return 0xa56567f7;
      }
    }
  }
  else if (param_1 < 0x65672adf) {
    if (param_1 == 0x65672ade) {
      return 0x37e82da1;
    }
    if (param_1 == 0x449c040f) {
      return 0x449c040f;
    }
    if (param_1 == 0x47c10953) {
      return 0x8707be7d;
    }
    if (param_1 == 0x4e3f7777) {
      return 0x4e3f7777;
    }
  }
  else {
    if (param_1 == 0x72c49181) {
      return 0x72c49181;
    }
    if (param_1 == 0x7d433fad) {
      return 0x7d433fad;
    }
  }
  return 0xffffffff;
}


void __cdecl FUN_00433210(int param_1,int *param_2)

{
  int *piVar1;
  int *local_60;
  int *local_44;
  undefined4 local_30 [2];
  int *local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  
  if (param_1 != 0) {
    FUN_004335c0(param_2,*(int *)(param_1 + 0x18));
    local_18 = (int *)0x0;
    local_14 = (int *)0x0;
    local_10 = 0;
    FUN_00429360(local_c);
    local_20 = 0;
    local_1c = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8;
    for (; local_20 < local_1c; local_20 = local_20 + 1) {
      for (local_44 = local_18; (local_44 != local_14 && (*local_44 != local_20));
          local_44 = local_44 + 1) {
      }
      if (local_44 == local_14) {
        local_24 = (undefined4 *)(local_20 * 0x1d8 + *(int *)(param_1 + 0x98));
        piVar1 = (int *)FUN_00401010();
        local_28 = (int *)(**(code **)(*piVar1 + 0x58))(local_24[1],*local_24);
        if (local_28 != (int *)0x0) {
          (**(code **)*local_28)();
        }
        FUN_00433800(local_28,param_2);
        FUN_00454860(&local_18,&local_20);
        if (local_24[3] != -1) {
          local_30[0] = local_24[3];
          FUN_00454860(&local_18,local_30);
        }
        if (local_28 != (int *)0x0) {
          (**(code **)(*local_28 + 4))();
        }
      }
    }
    FUN_00433720(param_2,0,20.0);
    for (local_60 = local_18; local_60 < local_14; local_60 = local_60 + 1) {
    }
    FUN_00425990((int *)&local_18);
  }
  return;
}


void __cdecl FUN_004333c0(void *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *local_80;
  int *local_44;
  undefined4 local_34;
  undefined4 local_30 [2];
  int *local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  
  FUN_004335c0(param_2,*(int *)((int)param_1 + 0x58));
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = 0;
  FUN_00429360(local_c);
  local_20 = 0;
  local_1c = SP::CommWindowDebugDraw((int)param_1);
  for (; (int)local_20 < local_1c; local_20 = local_20 + 1) {
    local_24 = SP::CommWindowDebugDraw(param_1,local_20);
    for (local_44 = local_18; (local_44 != local_14 && (*local_44 != local_24));
        local_44 = local_44 + 1) {
    }
    if (local_44 == local_14) {
      local_28 = (int *)0x0;
      piVar2 = (int *)SP::cBuildingCityHall::Read();
      piVar1 = local_28;
      if (local_28 != (int *)0x0) {
        local_28 = (int *)0x0;
        (**(code **)(*piVar1 + 4))();
      }
      (**(code **)(*piVar2 + 0x2c))
                (*(undefined4 *)(local_24 + 0x1c),*(undefined4 *)(local_24 + 0x20),&local_28);
      FUN_00433800(local_28,param_2);
      FUN_00454860(&local_18,&local_24);
      if (*(int *)(local_24 + 0x3e0) == 0) {
        if (*(int *)(local_24 + 0x3e4) != 0) {
          local_34 = *(undefined4 *)(local_24 + 0x3e4);
          FUN_00454860(&local_18,&local_34);
        }
      }
      else {
        local_30[0] = *(undefined4 *)(local_24 + 0x3e0);
        FUN_00454860(&local_18,local_30);
      }
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))();
      }
    }
  }
  FUN_00433720(param_2,0,20.0);
  for (local_80 = local_18; local_80 < local_14; local_80 = local_80 + 1) {
  }
  FUN_00425990((int *)&local_18);
  return;
}


void __cdecl FUN_004335c0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_c;
  
  FUN_004338e0(param_1,3);
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    uVar2 = FUN_00433660(*(uint *)(&DAT_013ebd5c + local_c * 4));
    if ((uVar2 & 0xff) == 0) {
      *(undefined4 *)(*param_1 + local_c * 8) = *(undefined4 *)(&DAT_013ebd5c + local_c * 4);
    }
    else {
      iVar1 = *param_1;
      uVar3 = SP::cAdjectives::Read(param_2);
      *(undefined4 *)(iVar1 + local_c * 8) = uVar3;
    }
    *(undefined4 *)(*param_1 + 4 + local_c * 8) = 0;
  }
  return;
}


int __cdecl FUN_00433660(uint param_1)

{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)(param_1 >> 8);
  if ((param_1 < 0x6329468) || ((0x632946a < param_1 && (param_1 != 0x11b78a72)))) {
    iVar1 = (uint)uVar2 << 8;
  }
  else {
    iVar1 = CONCAT31(uVar2,1);
  }
  return iVar1;
}


int __cdecl FUN_004336a0(uint param_1)

{
  uint uVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (2 < local_c) {
      return -1;
    }
    if (param_1 == *(uint *)(&DAT_013ebd5c + local_c * 4)) break;
    uVar1 = FUN_00433660(param_1);
    if (((uVar1 & 0xff) != 0) &&
       (uVar1 = FUN_00433660(*(uint *)(&DAT_013ebd5c + local_c * 4)), (uVar1 & 0xff) != 0)) {
      return local_c;
    }
    local_c = local_c + 1;
  }
  return local_c;
}


void __cdecl FUN_00433720(int *param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  int local_14;
  int local_10;
  float local_c;
  
  local_c = 0.0;
  iVar1 = param_1[1] - *param_1 >> 3;
  for (local_10 = 0; local_10 < iVar1; local_10 = local_10 + 1) {
    local_c = local_c + *(float *)(*param_1 + 4 + local_10 * 8);
  }
  if (0.0 < local_c) {
    if (local_c < param_3 / 3.0) {
      param_3 = local_c * 3.0;
    }
    for (local_14 = 0; local_14 < iVar1; local_14 = local_14 + 1) {
      *(float *)(*param_1 + 4 + local_14 * 8) =
           (*(float *)(*param_1 + local_14 * 8 + 4) * param_3) / local_c;
    }
  }
  return;
}


void __cdecl FUN_00433800(int *param_1,int *param_2)

{
  float *pfVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  undefined4 *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 6;
  local_c = 0;
  do {
    if (local_8 <= local_c) {
      return;
    }
    local_10 = 0;
    if (param_1 == (int *)0x0) {
LAB_00433880:
      bVar2 = false;
    }
    else {
      cVar3 = (**(code **)(*param_1 + 0x24))(*(undefined4 *)(&DAT_013ebd44 + local_c * 4),&local_18)
      ;
      if ((cVar3 == '\0') || (*(short *)((int)local_18 + 0x12) != 9)) goto LAB_00433880;
      piVar4 = FUN_0041e990(local_18);
      local_10 = *piVar4;
      bVar2 = true;
    }
    if (bVar2) {
      local_14 = FUN_004336a0(*(uint *)(&DAT_013ebd44 + local_c * 4));
      if (local_14 != -1) {
        pfVar1 = (float *)(*param_2 + 4 + local_14 * 8);
        *pfVar1 = (float)local_10 + *pfVar1;
      }
    }
    local_c = local_c + 1;
  } while( true );
}


void __thiscall FUN_004338e0(void *this,uint param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    local_8 = DAT_015d1e9c;
    eastl::hashtable_SP::cLocomotiveObject_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::allocator_eastl::use_first_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::equal_to_SP::cLocomotiveObject_eastl::hash_SP::cLocomotiveObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),&local_c);
  }
  else {
    eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}


undefined4 * __fastcall FUN_00433960(undefined4 *param_1)

{
  *param_1 = DAT_015d255c;
  param_1[1] = DAT_015d2560;
  param_1[2] = DAT_015d2564;
  param_1[3] = DAT_015d255c;
  param_1[4] = DAT_015d2560;
  param_1[5] = DAT_015d2564;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return param_1;
}


undefined4 * __fastcall FUN_004339f0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x3dcccccd;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}


void __thiscall FUN_00433a80(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  return;
}


void __fastcall FUN_00433aa0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(0);
    piVar2 = (int *)(param_1 + 0x30);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  return;
}


void __thiscall FUN_00433b30(void *this,float param_1)

{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  undefined2 *puVar5;
  void *this_00;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  ushort *puVar12;
  void *pvVar13;
  undefined1 local_130;
  ushort local_ec;
  short local_ea;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8 [9];
  undefined1 local_b4 [4];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0 [9];
  ushort local_7c;
  short local_7a;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68 [9];
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [9];
  undefined4 local_c;
  undefined1 local_5;
  
  if (*(char *)((int)this + 0x11) != '\0') {
    if ((*(float *)((int)this + 8) < *(float *)((int)this + 4) ||
         *(float *)((int)this + 8) == *(float *)((int)this + 4)) ||
       (*(char *)((int)this + 0x29) == '\0')) {
      local_130 = 0;
    }
    else {
      local_130 = 1;
    }
    local_5 = local_130;
    *(float *)((int)this + 8) = *(float *)((int)this + 8) + param_1;
    if (*(char *)((int)this + 0x29) == '\0') {
      local_c = *(undefined4 *)((int)this + 8);
      if (*(float *)((int)this + 4) <= *(float *)((int)this + 8) &&
          *(float *)((int)this + 8) != *(float *)((int)this + 4)) {
        if (*(int *)((int)this + 0x24) == 1) {
          *(float *)((int)this + 8) = *(float *)((int)this + 8) - *(float *)((int)this + 4);
          local_c = *(undefined4 *)((int)this + 8);
          if (*(int *)((int)this + 0x14) != 0) {
            puVar5 = (undefined2 *)FUN_0043d220(*(int *)((int)this + 0x2c));
            FUN_0040ce80(local_44,puVar5);
            FUN_00434040(&local_7c);
            sVar3 = local_7a;
            uVar2 = local_7c;
            local_6c = local_34;
            local_78 = local_40;
            local_74 = local_3c;
            local_70 = local_38;
            local_7c = local_7c | 4;
            local_7a = local_7a + 2;
            puVar9 = local_30;
            puVar10 = local_68;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            local_7c = uVar2 | 6;
            local_7a = sVar3 + 3;
            puVar12 = &local_7c;
            iVar7 = 0;
            uVar11 = *(uint *)((int)this + 0x14);
            pvVar13 = this;
            this_00 = (void *)FUN_00401050();
            piVar6 = FUN_0045ac20(this_00,uVar11,iVar7,puVar12,(uint)pvVar13);
            piVar8 = (int *)((int)this + 0x30);
            if (piVar6 != (int *)*piVar8) {
              piVar1 = (int *)*piVar8;
              if (piVar6 != (int *)0x0) {
                (**(code **)*piVar6)();
              }
              *piVar8 = (int)piVar6;
              if (piVar1 != (int *)0x0) {
                (**(code **)(*piVar1 + 4))();
              }
            }
          }
        }
        else {
          local_c = *(undefined4 *)((int)this + 4);
          FUN_00434120((int)this);
        }
      }
      (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x74))
                (*(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,local_c,0);
      FUN_0043d420(*(int *)((int)this + 0x2c));
      if ((*(int *)((int)this + 0x30) != 0) &&
         (cVar4 = (**(code **)(**(int **)((int)this + 0x30) + 0x10))(), cVar4 != '\0')) {
        puVar5 = (undefined2 *)FUN_0043d220(*(int *)((int)this + 0x2c));
        FUN_0040ce80(local_b4,puVar5);
        FUN_00434040(&local_ec);
        local_dc = local_a4;
        local_e8 = local_b0;
        local_e4 = local_ac;
        local_e0 = local_a8;
        puVar9 = local_a0;
        puVar10 = local_d8;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        local_ec = local_ec | 6;
        local_ea = local_ea + 3;
        (**(code **)(**(int **)((int)this + 0x30) + 0x18))(&local_ec);
      }
    }
    else {
      if (*(float *)((int)this + 0xc) <= *(float *)((int)this + 8) &&
          *(float *)((int)this + 8) != *(float *)((int)this + 0xc)) {
        *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
        *(undefined1 *)((int)this + 0x11) = 0;
      }
      if (0.0 < *(float *)((int)this + 8)) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x78))
                  (*(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,
                   1.0 - *(float *)((int)this + 8) / *(float *)((int)this + 0xc),0);
      }
      if (*(char *)((int)this + 0x11) == '\0') {
        FUN_004341c0((int)this);
      }
    }
  }
  return;
}


undefined2 * __fastcall FUN_00434040(undefined2 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = DAT_015d22f0;
  *(undefined4 *)(param_1 + 4) = DAT_015d22f4;
  *(undefined4 *)(param_1 + 6) = DAT_015d22f8;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  FUN_0041cb40(param_1 + 10,(undefined4 *)&DAT_015d2638);
  return param_1;
}


undefined1 __fastcall FUN_004340c0(int param_1)

{
  undefined1 local_c;
  
  if ((*(char *)(param_1 + 0x11) == '\0') || (*(char *)(param_1 + 0x29) != '\0')) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}


undefined1 __fastcall FUN_00434100(int param_1)

{
  return *(undefined1 *)(param_1 + 0x11);
}


void __fastcall FUN_00434120(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(0);
    piVar2 = (int *)(param_1 + 0x30);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  *(undefined1 *)(param_1 + 0x29) = 1;
  return;
}


void __fastcall FUN_004341c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))();
    piVar2 = (int *)(param_1 + 0x30);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0x18) + 0x78))();
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_00448690(*(void **)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  }
  FUN_0043d420(*(int *)(param_1 + 0x2c));
  return;
}


void __thiscall FUN_004342f0(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  void *this_00;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  ushort *puVar10;
  void *pvVar11;
  ushort local_7c;
  short local_7a;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68 [9];
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [9];
  float local_c;
  float local_8;
  
  cVar2 = FUN_00434100((int)this);
  if (cVar2 != '\0') {
    FUN_004341c0((int)this);
  }
  iVar3 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(*(int *)((int)this + 0x2c));
  if (iVar3 != 0) {
    *(undefined1 *)((int)this + 0x10) = 1;
    iVar3 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(*(int *)((int)this + 0x2c));
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar3 + 0x4c);
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar3 + 0x50);
    *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(iVar3 + 0x54);
  }
  FUN_00448a80(*(int *)((int)this + 0x2c));
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x78))
            (*(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,0x3f800000,0);
  (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x70))
            (*(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,3,0,0);
  (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x74))
            (*(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,0,0);
  FUN_0043d420(*(int *)((int)this + 0x2c));
  local_c = 0.0;
  local_8 = 0.0;
  (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + 0x18) + 0x80))
            (*(undefined4 *)(*(int *)((int)this + 0x2c) + 0x10),*(undefined4 *)this,&local_c,
             &local_8,0);
  *(float *)((int)this + 4) = local_8 - local_c;
  *(undefined4 *)((int)this + 8) = 0;
  if (*(int *)((int)this + 0x14) != 0) {
    puVar4 = (undefined2 *)FUN_0043d220(*(int *)((int)this + 0x2c));
    FUN_0040ce80(local_44,puVar4);
    FUN_00434040(&local_7c);
    local_6c = local_34;
    local_78 = local_40;
    local_74 = local_3c;
    local_70 = local_38;
    puVar7 = local_30;
    puVar8 = local_68;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    local_7c = local_7c | 6;
    local_7a = local_7a + 3;
    puVar10 = &local_7c;
    iVar3 = 0;
    uVar9 = *(uint *)((int)this + 0x14);
    pvVar11 = this;
    this_00 = (void *)FUN_00401050();
    piVar5 = FUN_0045ac20(this_00,uVar9,iVar3,puVar10,(uint)pvVar11);
    piVar6 = (int *)((int)this + 0x30);
    if (piVar5 != (int *)*piVar6) {
      piVar1 = (int *)*piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)();
      }
      *piVar6 = (int)piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  *(undefined1 *)((int)this + 0x11) = 1;
  return;
}


undefined4 * __fastcall FUN_004346b0(undefined4 *param_1)

{
  int *piVar1;
  int local_5c;
  undefined4 *local_58;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013ec448;
  param_1[2] = &PTR_LAB_013ec438;
  param_1[3] = 0;
  piVar1 = param_1 + 4;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
  }
  piVar1 = param_1 + 5;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
  }
  piVar1 = param_1 + 6;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)();
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 1;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x11] = 0;
  FUN_004098a0(param_1 + 0x12,&DAT_015d255c);
  FUN_004098a0(param_1 + 0x15,&DAT_015d255c);
  FUN_0041cb40(param_1 + 0x18,&DAT_015d2428);
  FUN_0041cb40(param_1 + 0x21,&DAT_015d2428);
  FUN_0041cb40(param_1 + 0x2a,&DAT_015d2428);
  FUN_0041cb40(param_1 + 0x33,&DAT_015d2428);
  FUN_0041cb40(param_1 + 0x3c,&DAT_015d2428);
  FUN_0041cb40(param_1 + 0x45,&DAT_015d2428);
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0xfffffffe;
  local_5c = 3;
  local_58 = param_1 + 0x55;
  while (local_5c = local_5c + -1, -1 < local_5c) {
    *local_58 = 0;
    local_58 = local_58 + 1;
  }
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  FUN_0093a560(param_1 + 0x5c,0,'\0');
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  param_1[0x69] = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)((int)param_1 + 0x1a9) = 0;
  param_1[0x6d] = 0xffffffff;
  param_1[0x6e] = 0xffffffff;
  param_1[0x6f] = 0xffffffff;
  param_1[0x70] = 0xfffffffe;
  param_1[0x71] = 1;
  param_1[0x72] = 1;
  param_1[0x73] = 3;
  param_1[0x74] = 0x3f000000;
  param_1[0x75] = 0x3f800000;
  param_1[0x76] = 0x3f800000;
  param_1[0x77] = 0x3f800000;
  param_1[0x78] = 0x3e4ccccd;
  param_1[0x79] = 0x40400000;
  FUN_004098a0(param_1 + 0x7a,&DAT_015d255c);
  FUN_0041cb40(param_1 + 0x7d,&DAT_015d2428);
  param_1[0x86] = 0x3f000000;
  param_1[0x87] = 0x40000000;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0x3ecccccd;
  param_1[0x8b] = 0x3f000000;
  *(undefined1 *)(param_1 + 0x8c) = 1;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  FUN_00429360(param_1 + 0x90);
  param_1[0x92] = 0xffffffff;
  FUN_00409930((undefined2 *)(param_1 + 0x93));
  FUN_00409930((undefined2 *)(param_1 + 0xa1));
  FUN_00409930((undefined2 *)(param_1 + 0xb0));
  FUN_00409930((undefined2 *)(param_1 + 0xbe));
  piVar1 = param_1 + 0xcf;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (**(code **)(*(int *)*piVar1 + 4))();
  }
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0xd0);
  eastl::basic_string_char_eastl::allocator_::operator_char(param_1 + 0xd0);
  param_1[0xde] = 0;
  FUN_004098a0(param_1 + 0xe8,&DAT_015d255c);
  FUN_004098a0(param_1 + 0xeb,&DAT_015d255c);
  *(undefined1 *)((int)param_1 + 0x3c9) = 0;
  param_1[0xf6] = 0xffffffff;
  param_1[0xf7] = 0;
  piVar1 = param_1 + 0xf8;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (**(code **)(*(int *)*piVar1 + 4))();
  }
  piVar1 = param_1 + 0xf9;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (**(code **)(*(int *)*piVar1 + 4))();
  }
  *(undefined1 *)(param_1 + 0xfa) = 0;
  piVar1 = param_1 + 0xfb;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)();
  }
  piVar1 = param_1 + 0xfc;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
  }
  FUN_004098a0(param_1 + 0xfd,&DAT_015d255c);
  FUN_004098a0(param_1 + 0x100,&DAT_015d255c);
  FUN_004098a0(param_1 + 0x103,&DAT_015d255c);
  FUN_004098a0(param_1 + 0x106,&DAT_015d255c);
  FUN_004098a0(param_1 + 0x109,&DAT_015d255c);
  param_1[0x10c] = 0xffffffff;
  param_1[0x10d] = 0;
  *(undefined1 *)(param_1 + 0x10e) = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x114] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  eastl::basic_string_char_eastl::allocator_::push_back(param_1 + 0x118);
  eastl::basic_string_char_eastl::allocator_::push_back(param_1 + 0x125);
  SP::DrawBehaviorInfo(param_1 + 0x132);
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  *(undefined1 *)(param_1 + 0x183) = 0;
  param_1[0x184] = 0;
  SP::cSPCommParser::GetConditions((int)(param_1 + 0x185));
  FUN_00454730(param_1 + 0x18c);
  piVar1 = param_1 + 0x1b3;
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(piVar1);
  eastl::basic_string_char_eastl::allocator_::operator_char(piVar1);
  FUN_00421bf0(piVar1,0);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x1c1);
  eastl::basic_string_char_eastl::allocator_::operator_char(param_1 + 0x1c1);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x1cf);
  eastl::basic_string_char_eastl::allocator_::operator_char(param_1 + 0x1cf);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x1dd);
  eastl::vector_wchar_t_eastl::fixed_vector_allocator_2_512_2_0_1_::resize(param_1 + 0x1dd);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x1fb);
  eastl::vector_wchar_t_eastl::fixed_vector_allocator_2_512_2_0_1_::resize(param_1 + 0x1fb);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x219);
  eastl::vector_wchar_t_eastl::fixed_vector_allocator_2_512_2_0_1_::resize(param_1 + 0x219);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x237);
  eastl::vector_wchar_t_eastl::fixed_vector_allocator_2_512_2_0_1_::resize(param_1 + 0x237);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x255);
  eastl::vector_wchar_t_eastl::fixed_vector_allocator_2_512_2_0_1_::resize(param_1 + 0x255);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x273);
  eastl::vector_wchar_t_eastl::fixed_vector_allocator_2_512_2_0_1_::resize(param_1 + 0x273);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x291);
  eastl::vector_wchar_t_eastl::fixed_vector_allocator_2_512_2_0_1_::resize(param_1 + 0x291);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x2af);
  eastl::vector_wchar_t_eastl::fixed_vector_allocator_2_512_2_0_1_::resize(param_1 + 0x2af);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x2cd);
  FUN_0041d830(param_1 + 0x2cd);
  SP::UpdateBehaviorDebugWindow(param_1 + 0x303);
  param_1[0x36d] = 0;
  param_1[0x36e] = 0;
  param_1[0x36f] = 0;
  param_1[0x372] = 0;
  param_1[0x373] = 0;
  FUN_004339f0(param_1 + 0x374);
  param_1[0x381] = 0;
  FUN_00435480(param_1 + 0x5c);
  eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(param_1 + 0x55,(undefined4 *)0x0);
  eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(param_1 + 0x56,(undefined4 *)0x0);
  eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(param_1 + 0x57,(undefined4 *)0x0);
  return param_1;
}


void __fastcall FUN_00435480(DWORD *param_1)

{
  undefined8 uVar1;
  LARGE_INTEGER local_14 [2];
  
  if (*param_1 == 0 && param_1[1] == 0) {
    if (param_1[4] == 1) {
      uVar1 = rdtsc();
      *param_1 = (DWORD)uVar1;
      param_1[1] = (DWORD)((ulonglong)uVar1 >> 0x20);
    }
    else {
      QueryPerformanceCounter(local_14);
      *param_1 = local_14[0].s.LowPart;
      param_1[1] = local_14[0].s.HighPart;
    }
  }
  return;
}


undefined4 * __thiscall FUN_004354e0(void *this,uint param_1)

{
  FUN_00435510(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_00435510(undefined4 *param_1)

{
  int *this;
  int local_70;
  int *local_6c;
  undefined1 local_5;
  
  *param_1 = &PTR_FUN_013ec448;
  param_1[2] = &PTR_LAB_013ec438;
  if ((param_1[4] != 0) && (param_1[6] != 0)) {
    (**(code **)(*(int *)param_1[6] + 0xd4))(param_1[4],0,0);
  }
  if (param_1[99] != 0) {
    eastl::fixed_hash_map_unsigned_int_EA::Text::StyleManager::TextStyleEx_8_9_1_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0_::fixed_hash_map_unsigned_int_EA::Text::StyleManager::TextStyleEx_8_9_1_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0(*(void **)(param_1[99] + 8),&local_5,(int *)param_1[99]);
    EA::Internet::HTTPClient::ConnectToServer((undefined4 *)param_1[99]);
  }
  param_1[99] = 0;
  if (param_1[0x380] != 0) {
    (**(code **)(*(int *)param_1[0x380] + 4))();
  }
  SP::cInteractionAgent::PopInteraction(param_1 + 0x303);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x2cd);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x2af);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x291);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x273);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x255);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x237);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x219);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x1fb);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x1dd);
  SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(param_1 + 0x1cf);
  SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(param_1 + 0x1c1);
  SP::cSPCommParser::IsResponseAvailable(param_1 + 0x1b3);
  eastl::list_EA::AutoRefCount_SP::cGamePlant_eastl::allocator_::DoInsertValue(param_1 + 0x18c);
  FUN_004554a0((undefined4 *)param_1[0x188]);
  SP::DrawBehaviorInfo(param_1 + 0x132);
  FUN_00429300(param_1 + 0x125);
  FUN_00429300(param_1 + 0x118);
  if (param_1[0xfc] != 0) {
    FUN_0040f360((undefined4 *)param_1[0xfc]);
  }
  if (param_1[0xfb] != 0) {
    (**(code **)(*(int *)param_1[0xfb] + 4))();
  }
  if (param_1[0xf9] != 0) {
    (**(code **)(*(int *)param_1[0xf9] + 8))();
  }
  if (param_1[0xf8] != 0) {
    (**(code **)(*(int *)param_1[0xf8] + 8))();
  }
  this = param_1 + 0xd0;
  SP::MainBehaviorWndProc(this,(int *)*this,(int *)param_1[0xd1]);
  FUN_00425990(this);
  if (param_1[0xcf] != 0) {
    (**(code **)(*(int *)param_1[0xcf] + 8))();
  }
  SP::DrawBehaviorInfo(param_1 + 0x8d);
  if (param_1[0x58] != 0) {
    (**(code **)(*(int *)param_1[0x58] + 4))();
  }
  local_70 = 3;
  local_6c = param_1 + 0x58;
  while (local_70 = local_70 + -1, -1 < local_70) {
    local_6c = local_6c + -1;
    if (*local_6c != 0) {
      (**(code **)(*(int *)*local_6c + 4))();
    }
  }
  if (param_1[6] != 0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if (param_1[5] != 0) {
    FUN_0040f360((undefined4 *)param_1[5]);
  }
  if (param_1[4] != 0) {
    FUN_0040f360((undefined4 *)param_1[4]);
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  return;
}


int __thiscall FUN_004359b0(void *this,int param_1)

{
  void *local_10;
  
  if (param_1 == -0x11c0ae92) {
    local_10 = this;
    if (this == &DAT_00000008) {
      local_10 = (void *)0x0;
    }
  }
  else if (param_1 == -0x102990f5) {
    local_10 = (void *)((int)this + -8);
  }
  else {
    local_10 = (void *)0x0;
  }
  return (int)local_10;
}


void __thiscall FUN_00435a10(void *this,uint param_1,char param_2)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  
  if (param_1 < 0x3c) {
    if (param_2 == '\0') {
      puVar1 = (uint *)((int)this + (param_1 >> 5) * 4 + 0xdc8);
      *puVar1 = ~(1 << (sbyte)((ulonglong)param_1 % 0x20)) & *puVar1;
    }
    else {
      puVar1 = (uint *)((int)this + (param_1 >> 5) * 4 + 0xdc8);
      *puVar1 = 1 << (sbyte)((ulonglong)param_1 % 0x20) | *puVar1;
    }
  }
  if (*(int *)((int)this + 0x28) != 0) {
    cVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28));
    if ((cVar2 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      iVar3 = *(int *)((int)this + 0x3e0) + 0xdc8;
      if (param_1 < 0x3c) {
        if (param_2 == '\0') {
          puVar1 = (uint *)(iVar3 + (param_1 >> 5) * 4);
          *puVar1 = ~(1 << (sbyte)((ulonglong)param_1 % 0x20)) & *puVar1;
        }
        else {
          puVar1 = (uint *)(iVar3 + (param_1 >> 5) * 4);
          *puVar1 = 1 << (sbyte)((ulonglong)param_1 % 0x20) | *puVar1;
        }
      }
    }
  }
  return;
}


undefined4 __thiscall FUN_00435b60(void *this,int param_1)

{
  int local_c;
  
  local_c = 0;
  while( true ) {
    if ((*(int *)((int)this + 0xc10) - *(int *)((int)this + 0xc0c)) / 0x14 <= local_c) {
      return 0;
    }
    if (*(int *)(local_c * 0x14 + *(int *)((int)this + 0xc0c)) == param_1) break;
    local_c = local_c + 1;
  }
  return *(undefined4 *)(*(int *)((int)this + 0xc0c) + 0xc + local_c * 0x14);
}


void __thiscall FUN_00435be0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x28) = param_1;
  return;
}


float10 __fastcall FUN_00435c00(int param_1)

{
  return (float10)*(float *)(param_1 + 0x30);
}


undefined4 __thiscall FUN_00435c20(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0xe40c402) {
    uVar1 = *(undefined4 *)((int)this + 0xdb8);
  }
  else if (param_1 == 0x2dc2a89d) {
    uVar1 = *(undefined4 *)((int)this + 0xdbc);
  }
  else if (param_1 == -0x226b049b) {
    uVar1 = *(undefined4 *)((int)this + 0xdb4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


undefined1 __fastcall FUN_00435c80(int param_1)

{
  undefined1 local_1c;
  
  if (((*(uint *)(param_1 + 0xdcc) & 0x2000000) == 0) &&
     ((*(uint *)(param_1 + 0xdcc) & 0x4000000) == 0)) {
    local_1c = 0;
  }
  else {
    local_1c = 1;
  }
  return local_1c;
}


uint __fastcall FUN_00435d40(int param_1)

{
  int local_c;
  
  local_c = 0;
  while( true ) {
    if ((param_1 == 0) || (99 < local_c)) {
      return param_1 & 0xffffff00;
    }
    if ((((*(uint *)(param_1 + 0xdc8) & 0x80) != 0) || ((*(uint *)(param_1 + 0xdc8) & 0x100) != 0))
       || ((*(uint *)(param_1 + 0xdcc) & 8) != 0)) break;
    param_1 = *(uint *)(param_1 + 0x33c);
    local_c = local_c + 1;
  }
  return 1;
}


undefined4 FUN_00435e90(void)

{
  int *piVar1;
  undefined4 local_c;
  
  piVar1 = (int *)cSPUIMinimapWin::DoMessage();
  if (piVar1 == (int *)0x0) {
    local_c = 0;
  }
  else {
    local_c = (**(code **)(*piVar1 + 0x20))();
  }
  return local_c;
}


void __cdecl FUN_00435ed0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)cSPUIMinimapWin::DoMessage();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))(0x3475365);
    (**(code **)(*piVar1 + 0x40))(0x3475381,param_1);
    (**(code **)(*piVar1 + 0x40))(0x3475385,param_2);
    (**(code **)(*piVar1 + 0x58))();
  }
  return;
}


void __thiscall FUN_00435fd0(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)this + 0x33c);
  if (param_1 != (int *)*piVar2) {
    piVar1 = (int *)*piVar2;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
    }
    *piVar2 = (int)param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  if ((*(int *)((int)this + 0x33c) != 0) && (*(int *)((int)this + 0xc) != 0)) {
    FUN_004360f0(this);
  }
  return;
}


void __fastcall FUN_00436060(void *param_1)

{
  if (((*(uint *)((int)param_1 + 0xdcc) & 8) == 0) && (*(int *)((int)param_1 + 0x33c) == 0)) {
    FUN_00435a10(param_1,0x23,'\x01');
    FUN_00435a10(param_1,0x33,'\0');
  }
  return;
}


void __fastcall FUN_004360f0(void *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *local_20;
  int *local_1c;
  undefined4 *local_14;
  int *local_10;
  int local_c;
  char local_6;
  char local_5;
  
  local_c = *(int *)((int)param_1 + 0xc);
  if (local_c != 0) {
    local_6 = '\0';
    local_10 = *(int **)((int)param_1 + 0xc);
    if (local_10 != (int *)0x0) {
      cVar1 = (**(code **)(*local_10 + 0x24))(0x8e31d974,&local_14);
      if ((cVar1 != '\0') && (*(short *)((int)local_14 + 0x12) == 1)) {
        pcVar2 = (char *)FUN_0041e920(local_14);
        local_6 = *pcVar2;
      }
    }
    FUN_00435a10(param_1,0x23,local_6);
    local_5 = '\0';
    local_1c = *(int **)((int)param_1 + 0xc);
    if (local_1c != (int *)0x0) {
      cVar1 = (**(code **)(*local_1c + 0x24))(0x538a895,&local_20);
      if ((cVar1 != '\0') && (*(short *)((int)local_20 + 0x12) == 1)) {
        pcVar2 = (char *)FUN_0041e920(local_20);
        local_5 = *pcVar2;
      }
    }
    FUN_00435a10(param_1,0x33,local_5);
  }
  return;
}


void * __thiscall FUN_004361c0(void *this,void *param_1)

{
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_0041cb40(param_1,(undefined4 *)((int)this + 0x60));
  }
  else {
    FUN_0041cb40(param_1,(undefined4 *)(*(int *)((int)this + 0x10) + 0x1c));
  }
  return param_1;
}


undefined4 * __thiscall FUN_00436210(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x10) == 0) {
    *param_1 = *(undefined4 *)((int)this + 0x48);
    param_1[1] = *(undefined4 *)((int)this + 0x4c);
    param_1[2] = *(undefined4 *)((int)this + 0x50);
  }
  else {
    iVar1 = *(int *)((int)this + 0x10);
    *param_1 = *(undefined4 *)(iVar1 + 0xc);
    param_1[1] = *(undefined4 *)(iVar1 + 0x10);
    param_1[2] = *(undefined4 *)(iVar1 + 0x14);
  }
  return param_1;
}


void * __thiscall FUN_004362a0(void *this,void *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [9];
  
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00409930(&local_3c);
    puVar3 = &DAT_015d2428;
    puVar4 = local_28;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_2c = 0x3f800000;
    local_38 = DAT_015d255c;
    local_34 = DAT_015d2560;
    local_30 = DAT_015d2564;
    local_3c = 0;
    local_3a = 0;
    FUN_0040ce80(param_1,&local_3c);
  }
  else {
    puVar1 = (undefined2 *)
             (**(code **)(**(int **)((int)this + 0x18) + 0x108))(*(undefined4 *)((int)this + 0x10));
    FUN_0040ce80(param_1,puVar1);
  }
  return param_1;
}


undefined2 * __thiscall FUN_00436380(void *this,undefined2 *param_1)

{
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00409930(param_1);
  }
  else {
    FUN_0040ce80(param_1,(undefined2 *)(*(int *)((int)this + 0x10) + 8));
  }
  return param_1;
}


undefined2 * __thiscall FUN_004363d0(void *this,undefined2 *param_1)

{
  ushort *puVar1;
  undefined2 local_50 [28];
  undefined4 local_18;
  int local_14;
  int local_c;
  int local_8;
  
  local_8 = *(int *)((int)this + 0x10);
  if ((local_8 == 0) || (local_c = *(int *)((int)this + 0x18), local_c == 0)) {
    FUN_00409930(param_1);
  }
  else {
    local_14 = *(int *)((int)this + 0x10);
    local_18 = *(undefined4 *)((int)this + 0x10);
    puVar1 = (ushort *)(**(code **)(**(int **)((int)this + 0x18) + 0x108))(local_18);
    FUN_0040ce80(local_50,(undefined2 *)(local_14 + 8));
    FUN_0040ccb0(local_50,puVar1);
    FUN_0040ce80(param_1,local_50);
  }
  return param_1;
}


float * __thiscall FUN_004364a0(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  undefined2 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  void *pvVar7;
  int local_260;
  float local_24c [3];
  float local_240 [3];
  undefined1 local_234 [36];
  undefined1 local_210 [36];
  float local_1ec [3];
  float local_1e0 [3];
  float local_1d4 [3];
  undefined1 local_1c8 [36];
  undefined1 local_1a4 [36];
  float local_180 [6];
  float local_168 [3];
  float local_15c [3];
  float local_150 [3];
  float local_144 [3];
  float local_138 [3];
  float local_12c;
  float local_128 [3];
  float local_11c;
  float local_118 [3];
  float local_10c;
  uint local_108 [10];
  undefined2 local_e0 [28];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  undefined1 local_38 [12];
  float local_2c;
  float local_28;
  float local_24;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (*(int *)((int)this + 0x33c) == 0) {
    FUN_00436ca0(param_1,0xbf800000,0xbf800000,0xbf800000);
  }
  else if ((**(int **)((int)this + 0x378) == 0) || (*(int *)(*(int *)((int)this + 0x378) + 4) == 0))
  {
    pfVar4 = FUN_0041db10(local_1ec,(float *)(*(int *)((int)this + 0x33c) + 0x48),
                          (float *)((int)this + 0x48));
    local_a8 = *pfVar4;
    local_a4 = pfVar4[1];
    local_a0 = pfVar4[2];
    pvVar7 = FUN_004361c0(*(void **)((int)this + 0x33c),local_210);
    pfVar4 = FUN_0041ded0(local_234,(int)pvVar7);
    pfVar5 = FUN_00436ce0(local_240,&local_a8);
    pfVar4 = _Unchecked_idl0<>(local_24c,pfVar5,pfVar4);
    local_a8 = *pfVar4;
    local_a4 = pfVar4[1];
    local_a0 = pfVar4[2];
    FUN_004098a0(param_1,&local_a8);
  }
  else {
    local_6c = *(undefined4 *)(**(int **)((int)this + 0x378) + 0x18);
    local_260 = 3;
    do {
      local_260 = local_260 + -1;
    } while (-1 < local_260);
    (**(code **)(**(int **)(*(int *)((int)this + 0x378) + 4) + 0xc))();
    pfVar4 = &local_68;
    puVar3 = FUN_004363d0((void *)**(undefined4 **)((int)this + 0x378),local_e0);
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cCinematicObjectData_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cCinematicObjectData_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(puVar3,(int)pfVar4);
    local_14 = local_68;
    local_10 = local_64;
    local_c = local_60;
    local_84 = local_5c;
    local_80 = local_58;
    local_7c = local_54;
    local_78 = local_50;
    local_74 = local_4c;
    local_70 = local_48;
    FUN_00499f10(local_38);
    anonymous_namespace_::cWaitCommand::Execute(&local_44);
    local_8 = local_44 + fStack_40 + fStack_3c;
    if (1.0 < local_8) {
      local_10c = 0.333333;
      local_11c = 0.333333;
      local_12c = 0.333333;
      pfVar4 = FUN_0041dca0(local_118,&local_78,&local_10c);
      pfVar5 = FUN_0041dca0(local_128,&local_84,&local_11c);
      pfVar6 = FUN_0041dca0(local_138,&local_14,&local_12c);
      pfVar5 = FUN_0041dc10(local_144,pfVar6,pfVar5);
      pfVar4 = FUN_0041dc10(local_150,pfVar5,pfVar4);
      local_9c = *pfVar4;
      local_98 = pfVar4[1];
      local_94 = pfVar4[2];
      pfVar4 = FUN_0041dc10(local_15c,(float *)((int)this + 0x48),&local_2c);
      pfVar4 = FUN_0041db10(local_168,&local_9c,pfVar4);
      local_90 = *pfVar4;
      local_8c = pfVar4[1];
      local_88 = pfVar4[2];
      if (local_90 * local_2c + local_8c * local_28 + local_88 * local_24 == 0.0) {
        pfVar4 = FUN_0041db10(local_180,(float *)(*(int *)((int)this + 0x33c) + 0x48),
                              (float *)((int)this + 0x48));
        local_90 = *pfVar4;
        local_8c = pfVar4[1];
        local_88 = pfVar4[2];
      }
      pvVar7 = FUN_004361c0(*(void **)((int)this + 0x33c),local_1a4);
      pfVar4 = FUN_0041ded0(local_1c8,(int)pvVar7);
      pfVar5 = FUN_00436ce0(local_1d4,&local_90);
      pfVar4 = _Unchecked_idl0<>(local_1e0,pfVar5,pfVar4);
      fVar1 = pfVar4[1];
      fVar2 = pfVar4[2];
      *param_1 = *pfVar4;
      param_1[1] = fVar1;
      param_1[2] = fVar2;
    }
    else {
      pfVar4 = (float *)FUN_00422020(local_108,(uint *)&local_2c);
      *param_1 = *pfVar4;
      param_1[1] = pfVar4[1];
      param_1[2] = pfVar4[2];
    }
  }
  return param_1;
}


float * __cdecl FUN_00436ce0(float *param_1,float *param_2)

{
  float *pfVar1;
  float10 fVar2;
  float local_18 [3];
  float local_c;
  float local_8;
  
  local_8 = *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2];
  fVar2 = (float10)_CIsqrt();
  local_c = (float)fVar2;
  pfVar1 = SP::cInteractionAgent::GetTransitionDebugString(local_18,param_2,&local_c);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}


void __thiscall FUN_00436d80(void *this,int *param_1)

{
  undefined2 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int local_bc;
  float local_a8 [3];
  float local_9c [3];
  float local_90 [3];
  float local_84 [3];
  float local_78 [3];
  undefined2 local_6c [28];
  float local_34 [3];
  float local_28 [3];
  float local_1c [3];
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)((int)this + 0x33c) != 0) {
    local_bc = 3;
    do {
      local_bc = local_bc + -1;
    } while (-1 < local_bc);
    (**(code **)(*param_1 + 0xc))();
    pfVar2 = local_34;
    puVar1 = FUN_004363d0(*(void **)((int)this + 0x33c),local_6c);
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cCinematicObjectData_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cCinematicObjectData_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(puVar1,(int)pfVar2);
    pfVar2 = FUN_0041dca0(local_78,local_1c,(float *)&stack0x00000010);
    pfVar3 = FUN_0041dca0(local_84,local_28,(float *)&stack0x0000000c);
    pfVar4 = FUN_0041dca0(local_90,local_34,(float *)&stack0x00000008);
    pfVar3 = FUN_0041dc10(local_9c,pfVar4,pfVar3);
    pfVar2 = FUN_0041dc10(local_a8,pfVar3,pfVar2);
    local_10 = *pfVar2;
    local_c = pfVar2[1];
    local_8 = pfVar2[2];
    FUN_004e9050(*(void **)((int)this + 0x378),*(void **)((int)this + 0x33c),param_1,local_10,
                 local_c,local_8,(float *)((int)this + 0x48),(int)this + 0xa8);
    FUN_004380a0(this,local_10,local_c,local_8,'\0');
  }
  return;
}


void __thiscall FUN_00437310(void *this,int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = -1;
  if ((param_2 != '\0') && (param_1 != -1)) {
    if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4) + 0xb4) != 0) {
      local_8 = FUN_0043c3d0(this,*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4) +
                                          0xb4));
    }
  }
  local_10 = 0;
  iVar1 = *(int *)((int)this + 0x6d0);
  iVar2 = *(int *)((int)this + 0x6cc);
  for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
    if ((param_1 != local_10) && (local_8 != local_10)) {
      SP::cCastingManager::UpdateAnimalStages(*(int **)(*(int *)((int)this + 0x6cc) + local_10 * 4));
    }
  }
  return;
}


void __thiscall FUN_00437400(void *this,char param_1)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  bool bVar4;
  undefined4 local_1e4;
  undefined1 auStack_1dc [4];
  undefined4 uStack_1d8;
  undefined1 local_1ac;
  char local_1a0;
  undefined1 local_cc [36];
  uint local_a8 [16];
  char local_65;
  float local_64 [3];
  uint local_58 [6];
  char local_3d;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [39];
  char local_5;
  
  if (((*(uint *)((int)this + 0xdc8) & 0x1000) == 0) ||
     ((*(uint *)((int)this + 0xdc8) & 0x80000000) == 0)) {
    local_1a0 = '\0';
  }
  else {
    local_1a0 = '\x01';
  }
  local_5 = local_1a0;
  if ((((local_1a0 == '\0') && (*(int *)(*(int *)((int)this + 0x378) + 4) != 0)) &&
      (*(int *)((int)this + 0x33c) != 0)) &&
     ((*(uint *)(*(int *)((int)this + 0x33c) + 0xdc8) & 0x400) == 0)) {
    spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteraction_::slot_vector_entry_EA::AutoRefCount_SP::cInteraction(*(void **)((int)this + 0x378),&local_38,local_64);
    if ((*(uint *)((int)this + 0xdc8) & 1) != 0) {
      pfVar1 = (float *)FUN_00422020(local_a8,local_58);
      pfVar1 = FUN_0049c210(local_cc,(int)this,*pfVar1,pfVar1[1],pfVar1[2]);
      pfVar3 = local_64;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar3 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar3 = pfVar3 + 1;
      }
    }
    local_3c = eastl::operator_eastl::basic_string_char_eastl::allocator_eastl::basic_string_char_eastl::allocator_const_eastl::basic_string_char_eastl::allocator_const_16((int)this);
    local_3d = 0;
    bVar4 = local_3c != -2;
    if (bVar4) {
      FUN_0041cb40(&local_1e4,local_64);
      EA::AutoRefCount_SP::cInteractableObject_::_AutoRefCount_SP::cInteractableObject(*(void **)((int)this + 0x33c),local_38,local_34,local_30);
    }
    local_3d = bVar4;
    FUN_0041cb40(local_2c,local_64);
    uStack_1d8 = 0x4377b3;
    local_65 = SP::cCinematicManager::cEffectData::AddRef(this,&local_38,local_64);
    if ((local_65 == '\0') && (local_3d == '\0')) {
      local_1ac = 0;
    }
    else {
      local_1ac = 1;
    }
    local_3d = local_1ac;
    if (param_1 == '\0') {
      FUN_00449420(local_64,0);
      FUN_00448e90(this,&local_38,'\0');
    }
    else {
      local_1e4 = 0x437816;
      FUN_0041cb40(auStack_1dc,local_64);
      FUN_0049fbd0(this);
    }
  }
  return;
}


void __fastcall FUN_00437890(void *param_1)

{
  int iVar1;
  uint *puVar2;
  
  if (*(int *)((int)param_1 + 0x10) != 0) {
    if ((*(uint *)((int)param_1 + 0xdcc) & 0x4000) == 0) {
      puVar2 = (uint *)(*(int *)((int)param_1 + 0x10) + 4);
      *puVar2 = *puVar2 & 0xfffffeff;
    }
    else {
      iVar1 = eastl::rbtree_iterator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_::rbtree_iterator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const((int)param_1);
      FUN_00437990(param_1,iVar1);
    }
  }
  return;
}


void __thiscall FUN_00437990(void *this,int param_1)

{
  char cVar1;
  uint *puVar2;
  
  if ((param_1 == 2) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(0xf9efc0), cVar1 == '\0')) {
    param_1 = 4;
  }
  puVar2 = (uint *)(*(int *)((int)this + 0x10) + 4);
  *puVar2 = *puVar2 | 0x100;
  *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5d) = (undefined1)param_1;
  return;
}


void __thiscall FUN_00437a60(void *this,int param_1,char param_2)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x10) != 0) {
    if ((param_2 == '\0') && ((*(uint *)((int)this + 0xdcc) & 0x8000) != 0)) {
      iVar1 = eastl::operator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData((int)this);
      FUN_00437990(this,iVar1);
    }
    else {
      FUN_00437990(this,param_1);
    }
  }
  return;
}


void __thiscall FUN_00437f70(void *this,char param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)((int)this + 4);
  if (param_1 == '\0') {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  else {
    *puVar1 = *puVar1 | 1;
  }
  return;
}


float * __thiscall FUN_00438120(void *this,float *param_1,char param_2)

{
  float *pfVar1;
  float local_34 [3];
  undefined1 local_28 [36];
  
  if ((param_2 == '\0') || (*(int *)((int)this + 0x33c) == 0)) {
    *param_1 = *(float *)((int)this + 0x3a0);
    param_1[1] = *(float *)((int)this + 0x3a4);
    param_1[2] = *(float *)((int)this + 0x3a8);
  }
  else {
    pfVar1 = FUN_004361c0(*(void **)((int)this + 0x33c),local_28);
    pfVar1 = _Unchecked_idl0<>(local_34,(float *)((int)this + 0x3a0),pfVar1);
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  return param_1;
}


float * __thiscall FUN_004381e0(void *this,float *param_1,char param_2)

{
  float *pfVar1;
  float local_10 [3];
  
  if (param_2 == '\0') {
    *param_1 = *(float *)((int)this + 0x3ac);
    param_1[1] = *(float *)((int)this + 0x3b0);
    param_1[2] = *(float *)((int)this + 0x3b4);
  }
  else {
    pfVar1 = FUN_0041dc10(local_10,(float *)((int)this + 0x3ac),(float *)((int)this + 0x48));
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  return param_1;
}


void __thiscall FUN_00438270(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + 0x3cc) = param_1;
  *(undefined4 *)((int)this + 0x3d0) = param_2;
  *(undefined4 *)((int)this + 0x3d4) = param_3;
  return;
}


undefined4 __thiscall FUN_004382a0(void *this,void *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar2;
  uint uVar3;
  undefined1 local_54;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int local_3c;
  int local_38 [3];
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18 [3];
  char local_a;
  char local_9;
  int *local_8;
  
  local_8 = (int *)((int)this + 0xa44);
  local_9 = '\0';
  uVar3 = 0;
  if (local_8 != (int *)0x0) {
    bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(local_8);
    if (bVar1) {
      local_9 = '\x01';
      uVar3 = CONCAT31(extraout_var,bVar1);
    }
    else {
      FUN_00440b90(param_1,local_18);
      local_20 = 0;
      local_1c = (local_8[1] - *local_8) / 0xc;
      for (; uVar3 = local_20, (int)local_20 < local_1c; local_20 = local_20 + 1) {
        piVar2 = (int *)(*local_8 + local_20 * 0xc);
        local_2c = *piVar2;
        local_28 = piVar2[1];
        local_24 = piVar2[2];
        uVar3 = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cIProjectile_EA::AutoRefCount_SP::cIProjectile(local_18,&local_2c);
        uVar3 = uVar3 & 0xff;
        if (uVar3 != 0) {
          local_9 = '\x01';
          break;
        }
      }
    }
  }
  local_a = '\0';
  local_8 = (int *)((int)this + 0xb34);
  if (local_8 != (int *)0x0) {
    bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(local_8);
    if (bVar1) {
      local_a = '\0';
      uVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    else {
      FUN_00440b90(param_1,local_38);
      local_40 = 0;
      local_3c = (local_8[1] - *local_8) / 0xc;
      for (; uVar3 = local_40, (int)local_40 < local_3c; local_40 = local_40 + 1) {
        piVar2 = (int *)(*local_8 + local_40 * 0xc);
        local_4c = *piVar2;
        local_48 = piVar2[1];
        local_44 = piVar2[2];
        uVar3 = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cIProjectile_EA::AutoRefCount_SP::cIProjectile(local_38,&local_4c);
        uVar3 = uVar3 & 0xff;
        if (uVar3 != 0) {
          local_a = '\x01';
          break;
        }
      }
    }
  }
  if ((local_9 == '\0') || (local_a != '\0')) {
    local_54 = 0;
  }
  else {
    local_54 = 1;
  }
  return CONCAT31((int3)(uVar3 >> 8),local_54);
}


void __thiscall FUN_00438420(void *this,void *param_1)

{
  FUN_004382a0(this,param_1);
  return;
}


uint __thiscall FUN_00438440(void *this,void *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int *local_1c;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_1c = (int *)0x0;
  switch(param_2) {
  case (int *)0x16:
    local_8 = (int *)((int)this + 0x864);
    break;
  case (int *)0x17:
    local_8 = (int *)((int)this + 0x774);
    break;
  case (int *)0x1a:
    local_8 = (int *)((int)this + 0x8dc);
    break;
  case (int *)0x1b:
    local_1c = (int *)((int)this + 0x954);
    local_8 = local_1c;
    break;
  case (int *)0x1c:
  case (int *)0x1d:
    local_1c = (int *)((int)this + 0x7ec);
    local_8 = local_1c;
    break;
  case (int *)0x2b:
    local_8 = (int *)((int)this + 0xabc);
    break;
  case (int *)0x35:
    local_8 = (int *)((int)this + 0x9cc);
  }
  if (local_8 != (int *)0x0) {
    FUN_00440b90(param_1,&local_14);
    local_1c = (int *)0x0;
    for (; (int)local_1c < (local_8[1] - *local_8) / 0xc; local_1c = (int *)((int)local_1c + 1)) {
      piVar1 = (int *)(*local_8 + (int)local_1c * 0xc);
      bVar2 = local_c != piVar1[2];
      if (((!bVar2) && (*piVar1 != 0)) && (local_14 != *piVar1)) {
        bVar2 = true;
      }
      if (((!bVar2) && (piVar1[1] != 0)) && (local_10 != piVar1[1])) {
        bVar2 = true;
      }
      if (!bVar2) {
        return 1;
      }
    }
  }
  return (uint)local_1c & 0xffffff00;
}


uint __thiscall FUN_004385e0(void *this,undefined4 *param_1)

{
  bool bVar1;
  int *local_20;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  switch(param_1) {
  case (undefined4 *)0x16:
    local_8 = (undefined4 *)((int)this + 0x864);
    break;
  case (undefined4 *)0x17:
    param_1 = (undefined4 *)((int)this + 0x774);
    local_8 = param_1;
    break;
  case (undefined4 *)0x1a:
    param_1 = (undefined4 *)((int)this + 0x8dc);
    local_8 = param_1;
    break;
  case (undefined4 *)0x1b:
    local_8 = (undefined4 *)((int)this + 0x954);
  }
  if (local_8 != (undefined4 *)0x0) {
    for (local_20 = (int *)*local_8; local_20 != (int *)local_8[1]; local_20 = local_20 + 3) {
      if (((*local_20 == -0x6947bcb0) && (local_20[1] == 0)) && (local_20[2] == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) break;
    }
    param_1 = local_8;
    if (local_20 == (int *)local_8[1]) {
      return CONCAT31((int3)((uint)local_8 >> 8),1);
    }
  }
  return (uint)param_1 & 0xffffff00;
}


void __thiscall FUN_00438700(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_004388b0(this,param_1);
  if (((*(int *)((int)this + 0x28) != 0) &&
      (cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28)), cVar1 != '\0')) &&
     ((param_1[0x372] & 0x80U) == 0)) {
    if (*(int *)((int)this + 0x3e0) == 0) {
      if ((param_1[0xf8] != 0) && (cVar1 = FUN_004a7e60((uint)this), cVar1 != '\0')) {
        if ((*(uint *)((int)this + 0xdc8) & 0x800) == 0) {
          FUN_004388b0(this,(int *)param_1[0xf8]);
        }
        else {
          iVar2 = eastl::copy_impl_1_std::random_access_iterator_tag_::do_copy_wchar_t((int)this);
          if ((float10)iVar2 == (float10)0) {
            FUN_004388b0(this,(int *)param_1[0xf8]);
          }
        }
      }
    }
    else if (param_1[0xf8] != 0) {
      FUN_004388b0(*(void **)((int)this + 0x3e0),(int *)param_1[0xf8]);
    }
  }
  return;
}


void __thiscall FUN_004388b0(void *this,int *param_1)

{
  int *local_20;
  int *local_10;
  int local_c;
  
  if (param_1 != (int *)0x0) {
    for (local_20 = *(int **)((int)this + 0x340);
        (local_20 != *(int **)((int)this + 0x344) && ((int *)*local_20 != param_1));
        local_20 = local_20 + 1) {
    }
    if (local_20 == *(int **)((int)this + 0x344)) {
      if (param_1[0xcf] != 0) {
        FUN_00438a40((void *)param_1[0xcf],param_1);
      }
      local_10 = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))();
      }
      SP::DrawBehaviorInfo((void *)((int)this + 0x340),(int *)&local_10);
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 8))();
      }
      FUN_00435fd0(param_1,this);
      if ((param_1[0x372] & 0x800U) != 0) {
        FUN_00435a10(this,9,'\x01');
      }
    }
    for (local_c = 0; local_c < *(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) >> 2;
        local_c = local_c + 1) {
    }
  }
  return;
}


void __thiscall FUN_00438a40(void *this,void *param_1)

{
  void *pvVar1;
  char cVar2;
  
  FUN_00438b10(this,param_1);
  if ((((*(int *)((int)this + 0x28) != 0) &&
       (cVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28)), cVar2 != '\0')) &&
      ((*(uint *)((int)param_1 + 0xdc8) & 0x80) == 0)) &&
     ((pvVar1 = *(void **)((int)param_1 + 0x3e0), pvVar1 != (void *)0x0 &&
      (*(int *)((int)pvVar1 + 0x33c) != 0)))) {
    FUN_00438b10(*(void **)((int)pvVar1 + 0x33c),pvVar1);
  }
  return;
}


void __thiscall FUN_00438b10(void *this,void *param_1)

{
  int *piVar1;
  int *piVar2;
  int *local_18;
  
  for (local_18 = *(int **)((int)this + 0x340);
      (local_18 != *(int **)((int)this + 0x344) && ((void *)*local_18 != param_1));
      local_18 = local_18 + 1) {
  }
  if (local_18 != *(int **)((int)this + 0x344)) {
    SP::DrawBehaviorInfo((void *)((int)this + 0x340),local_18);
    if ((*(uint *)((int)param_1 + 0xdc8) & 0x800) != 0) {
      FUN_00435a10(this,9,'\x01');
      FUN_00435a10(param_1,9,'\x01');
    }
    piVar2 = (int *)((int)param_1 + 0x33c);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    if (*(int *)((int)param_1 + 0x378) != 0) {
      **(undefined4 **)((int)param_1 + 0x378) = 0;
      piVar2 = (int *)(*(int *)((int)param_1 + 0x378) + 4);
      if (*piVar2 != 0) {
        piVar1 = (int *)*piVar2;
        *piVar2 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(undefined4 *)(*(int *)((int)param_1 + 0x378) + 0x44) = 0xffffffff;
    }
  }
  return;
}


void __thiscall FUN_00438cc0(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int **)((int)this + 0x3e0) != param_1) {
    if ((*(int *)((int)this + 0x3e0) != 0) &&
       (piVar2 = (int *)(*(int *)((int)this + 0x3e0) + 0x3e0), *piVar2 != 0)) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    piVar2 = (int *)((int)this + 0x3e0);
    if (param_1 != (int *)*piVar2) {
      piVar1 = (int *)*piVar2;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))();
      }
      *piVar2 = (int)param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    if ((param_1 != (int *)0x0) && (piVar2 = param_1 + 0xf8, this != (void *)*piVar2)) {
      piVar1 = (int *)*piVar2;
      if (this != (void *)0x0) {
        (**(code **)(*(int *)this + 4))();
      }
      *piVar2 = (int)this;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
  }
  return;
}


void __thiscall FUN_00438df0(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int **)((int)this + 0x3e4) != param_1) {
    if ((*(int *)((int)this + 0x3e4) != 0) &&
       (piVar2 = (int *)(*(int *)((int)this + 0x3e4) + 0x3e4), *piVar2 != 0)) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    piVar2 = (int *)((int)this + 0x3e4);
    if (param_1 != (int *)*piVar2) {
      piVar1 = (int *)*piVar2;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))();
      }
      *piVar2 = (int)param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    if ((param_1 != (int *)0x0) && (piVar2 = param_1 + 0xf9, this != (void *)*piVar2)) {
      piVar1 = (int *)*piVar2;
      if (this != (void *)0x0) {
        (**(code **)(*(int *)this + 4))();
      }
      *piVar2 = (int)this;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
  }
  return;
}


undefined4 * __thiscall FUN_00438f20(void *this,undefined4 *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_stack_ffffffac;
  int *piVar5;
  undefined4 local_1c [3];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  if (*(int *)((int)this + 0xc) != 0) {
    if (param_2 == 0) {
      uVar4 = 0x3a3b9d21;
      cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))();
      if (cVar1 == '\0') {
        if (param_3 == 0) {
          uVar3 = 0x18c1dbe0;
          cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))();
          if (cVar1 == '\0') {
            local_8 = *(undefined4 *)((int)this + 0x20);
            local_10 = *(undefined4 *)((int)this + 0x1c);
          }
          else {
            SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(*(int **)((int)this + 0xc),0x18c1dbe0,&local_10,uVar3,uVar4);
          }
        }
        else {
          puVar2 = FUN_00438f20(this,local_1c,param_3,0);
          local_10 = *puVar2;
          local_c = puVar2[1];
          local_8 = puVar2[2];
        }
      }
      else {
        SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(*(int **)((int)this + 0xc),0x3a3b9d21,&local_10,uVar4,in_stack_ffffffac);
      }
    }
    else if (param_2 == -1) {
      uVar4 = 0x18c1dbe0;
      cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))();
      if (cVar1 == '\0') {
        local_8 = *(undefined4 *)((int)this + 0x20);
        local_10 = *(undefined4 *)((int)this + 0x1c);
      }
      else {
        SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(*(int **)((int)this + 0xc),0x18c1dbe0,&local_10,uVar4,in_stack_ffffffac);
      }
    }
    else if (param_2 == 1) {
      piVar5 = *(int **)((int)this + 0xc);
      uVar4 = 0xf48eb09;
      cVar1 = (**(code **)(*piVar5 + 0x1c))();
      if (cVar1 == '\0') {
        local_8 = *(undefined4 *)((int)this + 0x20);
        local_10 = *(undefined4 *)((int)this + 0x1c);
      }
      else {
        SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(*(int **)((int)this + 0xc),0xf48eb09,&local_10,uVar4,piVar5);
      }
    }
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}


void __fastcall FUN_0043a460(void *param_1)

{
  float local_10 [3];
  
  FUN_0043a490(param_1,local_10);
  FUN_0040ae50();
  return;
}


float * __thiscall FUN_0043a490(void *this,float *param_1)

{
  float *pfVar1;
  float local_14 [3];
  float local_8;
  
  local_8 = *(float *)((int)this + 0x1d8);
  pfVar1 = FUN_0041dca0(local_14,(float *)((int)this + 0x3f4),&local_8);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}


