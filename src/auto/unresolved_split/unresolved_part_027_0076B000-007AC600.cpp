undefined4 __fastcall FUN_0076b000(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))(iVar4,0x1c91267,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))(iVar4,0x3ea7e1b,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))(iVar4,0x1c7f3db,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))(iVar4,0x1c7f90a,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))(iVar4,0x1c7fd85,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))(iVar4,0x202ce02,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))(iVar4,0x1fb2458,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    (**(code **)(*piVar2 + 0x2c))(iVar4,0x1c91276,0xffffd8f1);
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 8;
    }
    uVar3 = (**(code **)(*piVar2 + 0x2c))(iVar4,0x1c9127b,0xffffd8f1);
  }
  if (*(int *)(param_1 + 100) != 0) {
    uVar3 = FUN_007c3ba0(*(int *)(param_1 + 100));
    iVar4 = *(int *)(param_1 + 100);
    if (iVar4 != 0) {
      SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar4);
      uVar3 = SP::cMeshSimplifier::Simplify(iVar4);
    }
  }
  piVar2 = (int *)(param_1 + 0x14);
  iVar4 = 6;
  do {
    if (*piVar2 != 0) {
      uVar3 = FUN_007c3ba0(*piVar2);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar1);
        uVar3 = SP::cMeshSimplifier::Simplify(iVar1);
      }
    }
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar2 = (int *)(param_1 + 0x2c);
  iVar4 = 6;
  do {
    if (*piVar2 != 0) {
      uVar3 = FUN_007c3ba0(*piVar2);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar1);
        uVar3 = SP::cMeshSimplifier::Simplify(iVar1);
      }
    }
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))(0);
    piVar2 = *(int **)(param_1 + 0x9c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      uVar3 = (**(code **)(*piVar2 + 4))();
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


void __fastcall FUN_0076b350(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::gatom_param;
  param_1[1] = &PTR_LAB_0140e244;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[0x4f] = 0;
  return;
}


void __fastcall FUN_0076b660(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::gatom_param;
  param_1[1] = &PTR_LAB_0140e268;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  return;
}


undefined4 * __thiscall FUN_0076c640(void *this,byte param_1)

{
  SP::cSimPlanetLowLOD::Update(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_0076c660(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_EA::Audio::Eapd::gatom_param;
  param_1[2] = &PTR_LAB_0140e29c;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1d] = 0xffffffff;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = &_Src_01667bac;
  param_1[0x29] = &_Src_01667bac;
  param_1[0x2a] = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  return;
}


undefined4 * __thiscall FUN_0076cbb0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1 + 10;
  puVar5 = param_1;
  if (puVar1 <= puVar3) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x28;
    return param_1;
  }
  do {
    puVar4 = puVar3 + 10;
    puVar6 = puVar5;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar3 = puVar4;
    puVar5 = puVar5 + 10;
  } while (puVar4 != puVar1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x28;
  return param_1;
}


void __thiscall FUN_0076cc00(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 10;
    }
    if (puVar1 != (undefined4 *)0x0) {
      SP::cSimPlanetLowLOD::UpdateActivePlanet(puVar1,puVar1 + -10);
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar2 + -10;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -10;
      puVar2 = puVar2 + -10;
      puVar4 = puVar1;
      puVar5 = puVar2;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x28;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_0076ccc7;
    }
  }
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 * 0x28,"Graphics",0);
LAB_0076ccc7:
  puVar2 = EA::AutoRefCount_EA::Swarm::cIEffectsWorld_::operator(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    SP::cSimPlanetLowLOD::UpdateActivePlanet(puVar2,param_2);
  }
  puVar2 = EA::AutoRefCount_EA::Swarm::cIEffectsWorld_::operator(param_1,*(undefined4 **)((int)this + 4),puVar2 + 10);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)((int)this + 8) = puVar1 + local_4 * 10;
  return;
}


eastl::fill_imp_0_::do_fill_EA::AutoRefCount_SP::cPropertyList_EA::AutoRefCount_SP::cPropertyList(void *this,float *param_1,float *param_2,int *param_3,undefined1 *param_4)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float unaff_EBX;
  char ***pppcVar11;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  char *pcStack_128;
  undefined1 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint *puStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  float *pfStack_108;
  float *pfStack_104;
  char **ppcStack_100;
  undefined1 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float *pfStack_f0;
  float *pfStack_ec;
  float *pfStack_e8;
  undefined1 *puStack_e4;
  undefined1 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float *pfStack_d4;
  undefined4 uVar12;
  uint *puVar13;
  char *pcVar14;
  float fStack_94;
  char *pcStack_90;
  int *piStack_8c;
  undefined4 *puStack_88;
  int *local_84;
  char *pcStack_80;
  char *pcStack_7c;
  int iStack_74;
  uint auStack_70 [2];
  float fStack_68;
  undefined1 auStack_64 [8];
  undefined4 uStack_5c;
  int *piStack_58;
  int *local_54;
  undefined4 *puStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  char *local_28;
  undefined *local_24;
  undefined *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_012135d8;
  local_14 = ExceptionList;
  if (*(int *)((int)this + 0xc) == 0) {
    return;
  }
  ExceptionList = &local_14;
  SP::cTribeInputStrategy::HandleMenuItem(*(void **)((int)this + 0x18),(float *)*param_3,'\x01','\0');
  local_84 = (int *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013ebc58,0);
  if (local_84 == (int *)0x0) {
    local_84 = (int *)0x0;
  }
  else {
    local_84[4] = 0;
    *local_84 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    local_84[1] = 0;
    UNLOCK();
    *local_84 = (int)&PTR_LAB_01452a28;
  }
  piVar5 = local_84;
  local_54 = local_84;
  if (local_84 != (int *)0x0) {
    (**(code **)(*local_84 + 4))();
  }
  piVar5[2] = *param_3;
  local_c = 0;
  if (*(char *)((int)this + 0x24) == '\0') {
    SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x18),(undefined4 *)((int)this + 0x1c));
    FUN_007c3c50(*(void **)((int)this + 0x18),7);
    local_28 = *(char **)((int)this + 0x18);
    local_24 = (undefined *)0x0;
    local_20 = (undefined *)0x0;
    local_1c = 0;
    piVar5 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar5 + 0x40))();
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))();
    piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar5 + 0x14))();
    pfStack_d4 = param_1;
    uStack_d8 = 0x76d55b;
    (**(code **)(**(int **)((int)this + 0x10) + 0xc))();
    uStack_d8 = 0x76d560;
    piVar5 = (int *)FUN_0067ddd0();
    uStack_d8 = 0;
    uStack_dc = 0;
    puStack_e0 = (undefined1 *)0x76d575;
    (**(code **)(*piVar5 + 0x40))();
    puStack_e0 = param_4;
    puStack_e4 = auStack_64;
    pfStack_e8 = param_2;
    pfStack_ec = param_1;
    pfStack_f0 = (float *)0x76d58f;
    (**(code **)(**(int **)((int)this + 0x14) + 0xc))();
    goto LAB_0076d58f;
  }
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0xcc))();
  piVar5 = (int *)SP::cBuildingCityHall::Write();
  (**(code **)(*piVar5 + 0x24))();
  piVar5 = (int *)SP::cBuildingCityHall::Write();
  piStack_58 = (int *)(**(code **)(*piVar5 + 0x18))();
  auStack_70[0] = (uint)(*(byte *)(piStack_58 + 4) >> 3) * (int)piStack_8c * (int)fStack_94;
  iVar6 = *(int *)((int)this + 0x28);
  *(int *)((int)this + 0x2c) = iVar6 * (int)piStack_8c;
  *(int *)((int)this + 0x30) = iVar6 * (int)fStack_94;
  pcStack_90 = (char *)SP::cMeshSimplifier::Simplify(iVar6 * iVar6 * auStack_70[0],"Graphics",0);
  pfStack_d4 = (float *)0x76cfbc;
  iVar6 = SP::cMeshSimplifier::Simplify(auStack_70[0],"Graphics",0);
  pcStack_80 = (char *)0x0;
  if (*(int *)((int)this + 0x28) != 0) {
    do {
      puStack_88 = (undefined4 *)0x0;
      if (*(int *)((int)this + 0x28) != 0) {
        fStack_68 = (float)(int)pcStack_80;
        if ((int)pcStack_80 < 0) {
          fStack_68 = fStack_68 + 4.2949673e+09;
        }
        do {
          uStack_40 = 0xffffffff;
          uStack_3c = 0xffffffff;
          piVar5 = (int *)FUN_0067dd40();
          puVar7 = &uStack_40;
          (**(code **)(*piVar5 + 0xcc))();
          piVar5 = (int *)SP::cBuildingCityHall::Write();
          puVar13 = auStack_70;
          uVar12 = uStack_40;
          (**(code **)(*piVar5 + 0x24))();
          SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x18),&uStack_5c);
          FUN_007c40c0(*(void **)((int)this + 0x18),(undefined4 *)&stack0xffffff68,&fStack_94);
          unaff_EBX = unaff_EBX * 2.0;
          fStack_94 = fStack_94 * 2.0;
          fVar4 = (float)(int)puVar7;
          if ((int)puVar7 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          iVar10 = *(int *)((int)this + 0x28) * (int)puStack_88;
          fVar3 = (float)iVar10;
          if (iVar10 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          piStack_8c = (int *)(*(int *)((int)this + 0x28) * (int)pcStack_80);
          fVar2 = (float)(int)piStack_8c;
          if ((int)piStack_8c < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          SP::_anonymous_namespace_::ShowSelection_cSpatialObject_uint64(*(void **)((int)this + 0x18),-((unaff_EBX * (float)local_84) / fVar2),
                       (fVar4 * fStack_94) / fVar3);
          FUN_007c3c50(*(void **)((int)this + 0x18),7);
          uStack_44 = *(undefined4 *)((int)this + 0x18);
          uStack_40 = 0;
          uStack_3c = 0;
          local_38 = 0;
          piVar5 = (int *)FUN_0067ddd0();
          (**(code **)(*piVar5 + 0x40))();
          pfStack_d4 = param_1;
          uStack_d8 = 0x76d13a;
          (**(code **)(**(int **)((int)this + 0xc) + 0xc))();
          uStack_d8 = 0x76d13f;
          piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
          uStack_dc = uVar12;
          uStack_d8 = 0;
          puStack_e0 = &LAB_012d74a2;
          puStack_e4 = (undefined1 *)0x76d154;
          (**(code **)(*piVar5 + 0x14))();
          puStack_e4 = param_4;
          pfStack_e8 = &fStack_68;
          pfStack_ec = param_2;
          pfStack_f0 = param_1;
          uStack_f4 = 0x76d16c;
          (**(code **)(**(int **)((int)this + 0x10) + 0xc))();
          uStack_f4 = 0x76d171;
          piVar5 = (int *)FUN_0067ddd0();
          uStack_f4 = 0;
          uStack_f8 = 0;
          puStack_fc = (undefined1 *)0x76d186;
          (**(code **)(*piVar5 + 0x40))();
          puStack_fc = param_4;
          ppcStack_100 = &pcStack_80;
          pfStack_104 = param_2;
          pfStack_108 = param_1;
          iStack_10c = 0x76d19e;
          (**(code **)(**(int **)((int)this + 0x14) + 0xc))();
          if (*(char *)((int)this + 0x139) == '\0') {
            iStack_10c = 0x76d28e;
            piVar5 = (int *)SP::cBuildingCityHall::Write();
            puStack_110 = puVar7;
            puStack_114 = puVar13;
            uStack_118 = 0x76d2a2;
            iStack_10c = iVar6;
            (**(code **)(*piVar5 + 0x30))();
          }
          else {
            iStack_10c = 0x76d1bb;
            piVar5 = (int *)SP::cBuildingCityHall::Write();
            iStack_10c = 0;
            puStack_110 = (undefined4 *)0xffffffff;
            puStack_114 = (uint *)0x0;
            uStack_118 = 0x15;
            uStack_11c = 0x80;
            uStack_120 = 0x80;
            puStack_124 = &stack0xffffff68;
            pcStack_128 = (char *)0x76d1e0;
            puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x10))();
            uStack_12c = puVar7[1];
            uStack_130 = *puVar7;
            pcStack_128 = "ScreenshotThumbnailRTT";
            uStack_134 = 0x76d202;
            (**(code **)(*piVar5 + 0x48))();
            uStack_134 = 0x76d207;
            piVar8 = (int *)SP::cBuildingCityHall::Write();
            uStack_134 = 0;
            (**(code **)(*piVar8 + 0x58))(&stack0xffffff30,&uStack_d8,param_4);
            pppcVar11 = &ppcStack_100;
            (**(code **)(*piVar5 + 0x24))(pfStack_e8,puStack_e4,&puStack_fc,pppcVar11,&uStack_12c);
            *(int *)((int)this + 0x30) = *(int *)((int)this + 0x28) * (int)pppcVar11;
            *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x28) * (int)&uStack_134;
            (**(code **)(*piVar5 + 0x30))(ppcStack_100,puStack_fc,iVar6);
            (**(code **)(*piVar5 + 0x14))(iStack_10c,pfStack_108);
          }
          iVar9 = 0;
          iVar10 = (int)(pcStack_80 + *(int *)((int)this + 0x2c) * (int)puStack_88) * 4;
          auStack_70[0] = 0;
          if (0 < (int)fStack_94) {
            do {
              iStack_74 = 0;
              if (0 < (int)piStack_8c) {
                do {
                  pcStack_90[iVar10] = *(char *)(iVar6 + iVar9);
                  pcStack_90[iVar10 + 1] = *(char *)(iVar6 + 1 + iVar9);
                  pcStack_90[iVar10 + 2] = *(char *)(iVar6 + 2 + iVar9);
                  pcStack_90[iVar10 + 3] = *(char *)(iVar6 + 3 + iVar9);
                  iVar10 = iVar10 + *(int *)((int)this + 0x28) * 4;
                  iStack_74 = iStack_74 + 1;
                  iVar9 = iVar9 + 4;
                } while (iStack_74 < (int)piStack_8c);
              }
              iVar10 = iVar10 + (*(int *)((int)this + 0x28) + -1) * *(int *)((int)this + 0x2c) * 4;
              auStack_70[0] = auStack_70[0] + 1;
            } while ((int)auStack_70[0] < (int)fStack_94);
          }
          puStack_88 = (undefined4 *)((int)puStack_88 + 1);
        } while (puStack_88 < *(undefined4 **)((int)this + 0x28));
      }
      pcStack_80 = pcStack_80 + 1;
    } while (pcStack_80 < *(char **)((int)this + 0x28));
  }
  pcVar14 = pcStack_90;
  if (*(char *)((int)this + 0x34) == '\0') {
LAB_0076d4ae:
    SP::cMeshSimplifier::Simplify((int)pcVar14);
  }
  else {
    local_28 = &_Src_01667bac;
    local_24 = &_Src_01667bac;
    local_20 = &DAT_01667bad;
    local_c = CONCAT31(local_c._1_3_,1);
    SP::cCastingManager::ShouldActivate(&local_28,"%s.png");
    puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x124,"Graphics",0);
    if (puVar7 == (undefined4 *)0x0) {
      puStack_88 = (undefined4 *)0x0;
    }
    else {
      puStack_88 = (undefined4 *)SP::cSimPlanetLowLOD::UpdateTerraforming(puVar7);
    }
    puStack_4c = puStack_88;
    if (puStack_88 != (undefined4 *)0x0) {
      (**(code **)*puStack_88)();
    }
    local_c = CONCAT31(local_c._1_3_,2);
    pcStack_80 = local_28;
    pcStack_7c = (char *)(puStack_88 + 3);
    do {
      cVar1 = *pcStack_80;
      pcStack_80 = pcStack_80 + 1;
      pcVar14 = pcStack_7c + 1;
      *pcStack_7c = cVar1;
      pcStack_7c = pcVar14;
    } while (cVar1 != '\0');
    puStack_88[0x44] = piStack_58;
    puStack_88[0x45] = *(undefined4 *)((int)this + 0x2c);
    puStack_88[0x46] = *(undefined4 *)((int)this + 0x30);
    puStack_88[0x47] = pcStack_90;
    *(undefined1 *)(puStack_88 + 0x48) = 0;
    piStack_58 = (int *)FUN_0068f4d0();
    iVar10 = *(int *)((int)this + 0x13c);
    piVar5 = (int *)((int)this + 0x13c);
    if (iVar10 != 0) {
      *piVar5 = 0;
      SP::CreateCity(iVar10);
    }
    (**(code **)(*piStack_58 + 0x10))();
    puVar7 = (undefined4 *)*piVar5;
    *puVar7 = &LAB_0075d870;
    puVar7[1] = 0;
    *(undefined4 *)(*piVar5 + 0x18) = 4;
    SP::cCity::ExpandWalls((void *)*piVar5,piStack_8c);
    SP::cCity::GetSuperweaponTargetPoint(*piVar5);
    puStack_10 = (undefined1 *)CONCAT31(puStack_10._1_3_,1);
    (**(code **)(*piStack_8c + 4))();
    if ((1 < (int)local_20 - (int)local_28) && (pcVar14 = local_28, local_28 != (char *)0x0))
    goto LAB_0076d4ae;
  }
  SP::cMeshSimplifier::Simplify(iVar6);
LAB_0076d58f:
  local_c = 0xffffffff;
  if (local_84 != (int *)0x0) {
    (**(code **)(*local_84 + 8))();
  }
  ExceptionList = local_14;
  return;
}


int __cdecl FUN_0076d820(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  switch(param_3) {
  case 0x15:
  case 0x16:
  case 0x70:
  case 0x72:
    iVar1 = 4;
    break;
  case 0x1a:
  case 0x6f:
    return param_1 * 2 * param_2;
  case 0x1c:
    return param_1 * param_2;
  }
  return iVar1 * param_1 * param_2;
}


SP::cSolarSystem::UpdatePlanet(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
        param_4[4] = param_2[4];
        param_4[5] = param_2[5];
        param_4[6] = param_2[6];
        *(undefined1 *)(param_4 + 7) = *(undefined1 *)(param_2 + 7);
      }
      param_2 = param_2 + 8;
      param_4 = param_4 + 8;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


undefined4 * FUN_0076e260(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 << 5,"Graphics",0);
  }
  SP::cSolarSystem::UpdatePlanet(&param_1,param_2,param_3,puVar1);
  return puVar1;
}


void __fastcall FUN_0076e5c0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_EA::Audio::Eapd::gatom_param;
  param_1[1] = &PTR_LAB_0140e384;
  param_1[2] = &PTR_LAB_0140e374;
  SP::cSolarSystem::UpdatePlanets((int *)param_1[6],(int *)param_1[7]);
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  return;
}


SP::cSolarSystem::InitBinarySystem(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,void *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_3 == param_4) {
    return CONCAT44(param_2,param_5);
  }
  do {
    SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cCelestialBody_eastl::sp_vector_allocator(param_5,param_3);
    FUN_0050d4e0((void *)((int)param_5 + 0x14),(uint *)(param_3 + 5));
    *(int *)((int)param_5 + 0x28) = param_3[10];
    piVar4 = (int *)param_3[0xb];
    *(int **)((int)param_5 + 0x2c) = piVar4;
    *(int *)((int)param_5 + 0x30) = param_3[0xc];
    *(int *)((int)param_5 + 0x34) = param_3[0xd];
    iVar2 = param_3[0xe];
    iVar3 = *(int *)((int)param_5 + 0x38);
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        piVar4 = (int *)(iVar2 + 8);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      *(int *)((int)param_5 + 0x38) = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          piVar4 = piVar1;
        }
        else {
          LOCK();
          piVar4 = (int *)*piVar1;
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    param_3 = param_3 + 0xf;
    param_5 = (void *)((int)param_5 + 0x3c);
  } while (param_3 != param_4);
  return CONCAT44(piVar4,param_5);
}


SP::cSolarSystem::InitBinarySystem(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,void *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  
  if (param_4 == param_3) {
    return CONCAT44(param_2,param_5);
  }
  do {
    piVar5 = param_4 + -0xf;
    this = (void *)((int)param_5 + -0x3c);
    SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cCelestialBody_eastl::sp_vector_allocator(this,piVar5);
    FUN_0050d4e0((void *)((int)param_5 + -0x28),(uint *)(param_4 + -10));
    *(int *)((int)param_5 + -0x14) = param_4[-5];
    piVar4 = (int *)param_4[-4];
    *(int **)((int)param_5 + -0x10) = piVar4;
    *(int *)((int)param_5 + -0xc) = param_4[-3];
    *(int *)((int)param_5 + -8) = param_4[-2];
    iVar2 = param_4[-1];
    iVar3 = *(int *)((int)param_5 + -4);
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        piVar4 = (int *)(iVar2 + 8);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      *(int *)((int)param_5 + -4) = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          piVar4 = piVar1;
        }
        else {
          LOCK();
          piVar4 = (int *)*piVar1;
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    param_5 = this;
    param_4 = piVar5;
  } while (piVar5 != param_3);
  return CONCAT44(piVar4,this);
}


void __fastcall FUN_0076edf0(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  void *this;
  void *pvVar3;
  int *extraout_ECX;
  int *piVar4;
  undefined4 extraout_EDX;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)param_1[2]) {
    if ((param_3 <= param_4) && (param_4 < piVar1)) {
      param_4 = param_4 + 0xf;
    }
    local_4 = 0;
    piVar4 = param_1;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::DoInsertValues(piVar1,piVar1 + -0xf);
      piVar4 = extraout_ECX;
      param_2 = extraout_EDX;
    }
    local_4 = 0xffffffff;
    SP::cSolarSystem::InitBinarySystem(piVar4,param_2,param_3,(int *)(param_1[1] + -0x3c),(void *)param_1[1]);
    SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cCelestialBody_eastl::sp_vector_allocator(param_3,param_4);
    FUN_0050d4e0(param_3 + 5,(uint *)(param_4 + 5));
    param_3[10] = param_4[10];
    param_3[0xb] = param_4[0xb];
    param_3[0xc] = param_4[0xc];
    param_3[0xd] = param_4[0xd];
    SP::cCollidable::IsLowLOD(param_3 + 0xe,param_4[0xe]);
    param_1[1] = param_1[1] + 0x3c;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *param_1) / 0x3c;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_0076ef1a;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 0x3c,"Graphics",0);
LAB_0076ef1a:
  piVar1 = (int *)*param_1;
  this = eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::DoInsertValues(piVar1,param_3,local_18);
  SP::cSolarSystem::UpdatePlanets(piVar1,param_3,(int)local_18);
  local_4 = 1;
  if (this != (void *)0x0) {
    eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::DoInsertValues(this,param_4);
  }
  piVar1 = (int *)param_1[1];
  local_4 = 0xffffffff;
  pvVar3 = eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::DoInsertValues(param_3,piVar1,(void *)((int)this + 0x3c));
  SP::cSolarSystem::UpdatePlanets(param_3,piVar1,(int)this + 0x3c);
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  param_1[1] = (int)pvVar3;
  *param_1 = (int)local_18;
  param_1[2] = (int)((int)local_18 + local_14 * 0x3c);
  ExceptionList = local_c;
  return;
}


void __cdecl FUN_0076f640(undefined4 *param_1,undefined4 *param_2,undefined *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 5, puVar3 != param_2) {
      local_14 = *puVar3;
      local_10 = puVar3[1];
      local_c = puVar3[2];
      local_8 = puVar3[3];
      local_4 = puVar3[4];
      puVar2 = puVar3;
      while (puVar2 != param_1) {
        puVar1 = puVar2 + -5;
        cVar4 = (*(code *)param_3)(&local_14,puVar1);
        if (cVar4 == '\0') break;
        *puVar2 = *puVar1;
        puVar2[1] = puVar2[-4];
        puVar2[2] = puVar2[-3];
        puVar2[3] = puVar2[-2];
        puVar2[4] = puVar2[-1];
        puVar2 = puVar1;
      }
      *puVar2 = local_14;
      puVar2[1] = local_10;
      puVar2[2] = local_c;
      puVar2[3] = local_8;
      puVar2[4] = local_4;
    }
  }
  return;
}


void __cdecl FUN_0076f700(undefined4 *param_1,undefined4 *param_2,undefined *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    local_c = param_1[2];
    local_14 = *param_1;
    local_10 = param_1[1];
    puVar4 = param_1 + -5;
    local_8 = param_1[3];
    local_4 = param_1[4];
    cVar2 = (*(code *)param_3)(&local_14,puVar4);
    puVar3 = param_1;
    while (cVar2 != '\0') {
      *puVar3 = *puVar4;
      puVar3[1] = puVar4[1];
      puVar3[2] = puVar4[2];
      puVar3[3] = puVar4[3];
      puVar1 = puVar4 + 4;
      puVar4 = puVar4 + -5;
      puVar3[4] = *puVar1;
      puVar3 = puVar3 + -5;
      cVar2 = (*(code *)param_3)(&local_14,puVar4);
    }
    *puVar3 = local_14;
    puVar3[1] = local_10;
    puVar3[2] = local_c;
    puVar3[3] = local_8;
    puVar3[4] = local_4;
  }
  return;
}


void __thiscall FUN_0076f7c0(void *this,undefined1 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  *(undefined4 *)((int)this + 0x2c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar2;
  *(undefined4 *)((int)this + 0x3c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = uVar1;
  *(undefined4 *)((int)this + 0x48) = uVar2;
  *(undefined4 *)((int)this + 0x4c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = uVar1;
  *(undefined4 *)((int)this + 0x58) = uVar2;
  *(undefined4 *)((int)this + 0x5c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 100);
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = uVar1;
  *(undefined4 *)((int)this + 0x68) = uVar2;
  *(undefined4 *)((int)this + 0x6c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x74);
  uVar2 = *(undefined4 *)(param_1 + 0x78);
  uVar3 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = uVar2;
  *(undefined4 *)((int)this + 0x7c) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x84);
  uVar2 = *(undefined4 *)(param_1 + 0x88);
  uVar3 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = uVar1;
  *(undefined4 *)((int)this + 0x88) = uVar2;
  *(undefined4 *)((int)this + 0x8c) = uVar3;
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  return;
}


SP::cSolarSystem::InitTuning(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
      }
      param_2 = param_2 + 2;
      param_4 = param_4 + 2;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


SP::cSolarSystem::InitTuning(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar4 = param_4 + 6;
    do {
      if (param_4 != (undefined4 *)0x0) {
        uVar1 = param_2[1];
        uVar2 = param_2[2];
        uVar3 = param_2[3];
        *param_4 = *param_2;
        param_4[1] = uVar1;
        param_4[2] = uVar2;
        param_4[3] = uVar3;
        puVar4[-2] = param_2[4];
        puVar4[-1] = param_2[5];
        *puVar4 = param_2[6];
        puVar4[1] = param_2[7];
        puVar4[2] = param_2[8];
        puVar4[3] = param_2[9];
      }
      param_2 = param_2 + 0xc;
      param_4 = param_4 + 0xc;
      puVar4 = puVar4 + 0xc;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


int * __cdecl FUN_00770140(int *param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xb0) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_0076f7c0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0xb0;
  }
  return param_1;
}


SP::cSpatialObject::GetRolloverScreenPosition(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  
  SP::cSolarSystem::Init((int)param_1,(int)param_2,param_4);
  for (puVar7 = param_2; puVar7 < param_3; puVar7 = puVar7 + 5) {
    cVar6 = (*(code *)param_4)(puVar7,param_1);
    if (cVar6 != '\0') {
      uVar1 = puVar7[4];
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      *puVar7 = *param_1;
      puVar7[1] = param_1[1];
      puVar7[2] = param_1[2];
      puVar7[3] = param_1[3];
      puVar7[4] = param_1[4];
      SP::cSolarSystem::AddPlanet((int)param_1,0,((int)param_2 - (int)param_1) / 0x14,0,uVar2,uVar3,uVar4,uVar5,
                   uVar1,param_4);
    }
  }
  SP::cSolarSystem::Init(param_1,(int)param_2,param_4);
  return;
}


void __cdecl FUN_00774290(undefined4 *param_1,undefined4 *param_2,int param_3,undefined *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar3 / 0x14 && (0 < param_3))) {
    puVar2 = param_1 + (((int)param_2 - (int)param_1) / 0x28) * 5;
    cVar1 = (*(code *)param_4)(param_1,puVar2);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)(param_1,param_2 + -5);
      if (cVar1 == '\0') {
        (*(code *)param_4)(puVar2,param_2 + -5);
      }
    }
    else {
      cVar1 = (*(code *)param_4)(puVar2,param_2 + -5);
      if (cVar1 == '\0') {
        (*(code *)param_4)(param_1,param_2 + -5);
      }
    }
    puVar2 = SP::cSpatialObject::GetRolloverScreenPosition(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_00774290(puVar2,param_2,param_3,param_4);
    iVar3 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    SP::cSpatialObject::GetRolloverScreenPosition(param_1,param_2,param_2,param_4);
  }
  return;
}


int * __thiscall FUN_00774d30(void *this,uint param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x20;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0xa020;
  local_4 = 0;
  FUN_00767290(this,param_1);
  ExceptionList = local_c;
  return this;
}


int * __thiscall FUN_00774df0(void *this,uint param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x20;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x3020;
  local_4 = 0;
  eastl::rbtree_iterator_eastl::pair_unsigned_int_const_float_eastl::pair_unsigned_int_const_float_eastl::pair_unsigned_int_const_float_::operator(this,param_1);
  ExceptionList = local_c;
  return this;
}


undefined4 __cdecl FUN_00776320(void *param_1,void *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 != (void *)0x0) {
    iVar1 = SP::cNest::Read((int)param_1);
    if (iVar1 != 0) {
      local_c = *(undefined4 *)(iVar1 + 8);
      local_8 = *(undefined4 *)(iVar1 + 0xc);
      local_4 = *(undefined4 *)(iVar1 + 0x10);
      eastl::vector_SP::cCity::tLinkInfo_eastl::sp_vector_allocator_::DoDestroyValues((int)&local_c,0x61,0);
      uVar2 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_1_1_::DoInsertValueImpl(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  return 1;
}


void __thiscall FUN_007763e0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x1bc) = param_1;
  return;
}


undefined4 __thiscall FUN_00777290(void *this,uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *unaff_ESI;
  int unaff_EDI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012146d8;
  local_c = ExceptionList;
  if ((param_1 & param_2) == 0xffffffff) {
    return 0xffffff00;
  }
  local_4 = 0;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_0067dd60();
  iVar3 = (**(code **)(*piVar2 + 0x20))(param_1,param_2,0);
  if (iVar3 != 0) {
    SP::cCollidable::IsLowLOD(&stack0xffffffe4,iVar3);
    piVar2 = *(int **)((int)this + 0x164);
    if (piVar2 < *(int **)((int)this + 0x168)) {
      *(int **)((int)this + 0x164) = piVar2 + 1;
      if ((piVar2 != (int *)0x0) && (*piVar2 = unaff_EDI, unaff_EDI != 0)) {
        LOCK();
        *(int *)(unaff_EDI + 8) = *(int *)(unaff_EDI + 8) + 1;
        UNLOCK();
      }
    }
    else {
      FUN_00425a80((int *)((int)this + 0x160),piVar2,(int *)&stack0xffffffe4);
    }
    iVar3 = *(int *)((int)this + 0x164);
    iVar1 = *(int *)((int)this + 0x160);
    piVar2 = (int *)FUN_006f6630((void *)((int)this + 0x140),(uint *)&puStack_8);
    *piVar2 = (iVar3 - iVar1 >> 2) + -1;
    if (unaff_EDI != 0) {
      piVar2 = (int *)(unaff_EDI + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar3 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar3 < 1) {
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
    ExceptionList = unaff_ESI;
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  ExceptionList = unaff_ESI;
  return 0;
}


undefined * __cdecl FUN_007776f0(uint param_1)

{
  DAT_01539ec5 = (char)param_1;
  DAT_01539ec3 = (char)(param_1 >> 8) + '0';
  if ((param_1 & 0xff) < 10) {
    DAT_01539ec5 = DAT_01539ec5 + '0';
  }
  return &DAT_01539ec0;
}


undefined4 __cdecl FUN_00777740(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x10))(param_1,0,&param_1);
  return uVar1;
}


void __thiscall FUN_00777a60(void *this,int param_1,undefined1 param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 * 0x10 + 0x18 + (int)this);
  *pbVar1 = *pbVar1 | 1;
  *(undefined1 *)((int)this + param_1 * 0x10 + 0x19) = param_2;
  return;
}


void __cdecl FUN_00779290(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  uint *puVar5;
  float *pfVar6;
  int iVar7;
  uint local_158;
  uint local_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  undefined4 uStack_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110 [67];
  
  local_154 = param_2 + 1U >> 1;
  local_158 = DAT_016f8910;
  puVar5 = &local_154;
  if ((int)DAT_016f8910 <= (int)local_154) {
    puVar5 = &local_158;
  }
  uVar1 = *puVar5;
  iVar7 = 0;
  if (0 < (int)uVar1) {
    pfVar6 = local_110;
    do {
      iVar2 = (&DAT_016f8914)[iVar7];
      local_150 = *(float *)(iVar2 + 0x20);
      fStack_14c = *(float *)(iVar2 + 0x24);
      fStack_148 = *(float *)(iVar2 + 0x28);
      uStack_144 = *(undefined4 *)(iVar2 + 0x2c);
      local_140 = 0.0 - fStack_148;
      fStack_13c = 0.0 - fStack_148;
      fStack_138 = 0.0 - fStack_148;
      fStack_134 = 0.0 - fStack_148;
      local_120 = 0.0 - fStack_14c;
      fStack_11c = 0.0 - fStack_14c;
      fStack_118 = 0.0 - fStack_14c;
      fStack_114 = 0.0 - fStack_14c;
      local_130 = 0.0 - local_150;
      fStack_12c = 0.0 - local_150;
      fStack_128 = 0.0 - local_150;
      fStack_124 = 0.0 - local_150;
      iVar7 = iVar7 + 1;
      *pfVar6 = local_130;
      pfVar6[1] = local_120;
      pfVar6[2] = local_140;
      pfVar6[3] = 0.0;
      fVar3 = *(float *)(iVar2 + 0x14);
      fVar4 = *(float *)(iVar2 + 0x18);
      pfVar6[4] = *(float *)(iVar2 + 0x10);
      pfVar6[5] = fVar3;
      pfVar6[6] = fVar4;
      pfVar6[7] = 1.0;
      pfVar6 = pfVar6 + 8;
    } while (iVar7 < (int)uVar1);
  }
  if ((int)uVar1 < (int)local_154) {
    memset(local_110 + uVar1 * 8,0,(local_154 - uVar1) * 0x20);
  }
  if (param_3 == 0) {
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,local_110,param_2);
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x178))();
  return;
}


void __cdecl FUN_0077bc10(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar13 [16];
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar3 = _DAT_016f90dc *
          (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
           _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
          _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0));
  fVar4 = _DAT_016f90dc *
          (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
           _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
          _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0));
  fVar5 = _DAT_016f90dc *
          (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
           _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
          _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0));
  fVar6 = _DAT_016f90dc *
          (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
           _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
          _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0));
  fVar7 = ((_DAT_016f90f8 * _DAT_016f910c - _DAT_016f90fc * _DAT_016f9108) * _DAT_016f90e4 +
           (_DAT_016f9104 * _DAT_016f90fc - _DAT_016f90f4 * _DAT_016f910c) * _DAT_016f90e8 +
          (_DAT_016f90f4 * _DAT_016f9108 - _DAT_016f9104 * _DAT_016f90f8) * _DAT_016f90ec) *
          _DAT_016f90d0 +
          _DAT_016f90d4 *
          ((_DAT_016f90fc * _DAT_016f9108 - _DAT_016f90f8 * _DAT_016f910c) * _DAT_016f90e0 +
           (_DAT_016f910c * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f9100) * _DAT_016f90e8 +
          _DAT_016f90ec * (_DAT_016f9100 * _DAT_016f90f8 - _DAT_016f90f0 * _DAT_016f9108)) +
          _DAT_016f90d8 *
          (_DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
           _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0) +
          _DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100)) + fVar3;
  fVar10 = ((_DAT_016f90f8 * _DAT_016f910c - _DAT_016f90fc * _DAT_016f9108) * _DAT_016f90e4 +
            (_DAT_016f9104 * _DAT_016f90fc - _DAT_016f90f4 * _DAT_016f910c) * _DAT_016f90e8 +
           (_DAT_016f90f4 * _DAT_016f9108 - _DAT_016f9104 * _DAT_016f90f8) * _DAT_016f90ec) *
           _DAT_016f90d0 +
           _DAT_016f90d4 *
           ((_DAT_016f90fc * _DAT_016f9108 - _DAT_016f90f8 * _DAT_016f910c) * _DAT_016f90e0 +
            (_DAT_016f910c * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f9100) * _DAT_016f90e8 +
           _DAT_016f90ec * (_DAT_016f9100 * _DAT_016f90f8 - _DAT_016f90f0 * _DAT_016f9108)) +
           _DAT_016f90d8 *
           (_DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
            _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0) +
           _DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100)) + fVar4;
  auVar13._4_4_ = fVar10;
  auVar13._0_4_ = fVar7;
  fVar11 = ((_DAT_016f90f8 * _DAT_016f910c - _DAT_016f90fc * _DAT_016f9108) * _DAT_016f90e4 +
            (_DAT_016f9104 * _DAT_016f90fc - _DAT_016f90f4 * _DAT_016f910c) * _DAT_016f90e8 +
           (_DAT_016f90f4 * _DAT_016f9108 - _DAT_016f9104 * _DAT_016f90f8) * _DAT_016f90ec) *
           _DAT_016f90d0 +
           _DAT_016f90d4 *
           ((_DAT_016f90fc * _DAT_016f9108 - _DAT_016f90f8 * _DAT_016f910c) * _DAT_016f90e0 +
            (_DAT_016f910c * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f9100) * _DAT_016f90e8 +
           _DAT_016f90ec * (_DAT_016f9100 * _DAT_016f90f8 - _DAT_016f90f0 * _DAT_016f9108)) +
           _DAT_016f90d8 *
           (_DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
            _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0) +
           _DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100)) + fVar5;
  fVar12 = ((_DAT_016f90f8 * _DAT_016f910c - _DAT_016f90fc * _DAT_016f9108) * _DAT_016f90e4 +
            (_DAT_016f9104 * _DAT_016f90fc - _DAT_016f90f4 * _DAT_016f910c) * _DAT_016f90e8 +
           (_DAT_016f90f4 * _DAT_016f9108 - _DAT_016f9104 * _DAT_016f90f8) * _DAT_016f90ec) *
           _DAT_016f90d0 +
           _DAT_016f90d4 *
           ((_DAT_016f90fc * _DAT_016f9108 - _DAT_016f90f8 * _DAT_016f910c) * _DAT_016f90e0 +
            (_DAT_016f910c * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f9100) * _DAT_016f90e8 +
           _DAT_016f90ec * (_DAT_016f9100 * _DAT_016f90f8 - _DAT_016f90f0 * _DAT_016f9108)) +
           _DAT_016f90d8 *
           (_DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
            _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0) +
           _DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100)) + fVar6;
  auVar13._8_4_ = fVar11;
  auVar13._12_4_ = fVar12;
  auVar9._4_4_ = -(uint)(fVar10 == 0.0);
  auVar9._0_4_ = -(uint)(fVar7 == 0.0);
  auVar9._8_4_ = -(uint)(fVar11 == 0.0);
  auVar9._12_4_ = -(uint)(fVar12 == 0.0);
  iVar2 = movmskps(in_EAX,auVar9);
  if (iVar2 != 0xf) {
    auVar8._8_4_ = 0x40000000;
    auVar8._0_8_ = 0x4000000040000000;
    auVar8._12_4_ = 0x40000000;
    auVar9 = rcpps(auVar8,auVar13);
    fVar3 = auVar9._0_4_ * fVar7;
    fVar4 = auVar9._4_4_ * fVar10;
    fVar5 = auVar9._8_4_ * fVar11;
    fVar6 = auVar9._12_4_ * fVar12;
    auVar1._4_4_ = fVar4;
    auVar1._0_4_ = fVar3;
    auVar1._8_4_ = fVar5;
    auVar1._12_4_ = fVar6;
    auVar9 = rcpps(auVar1,auVar13);
    local_f0 = (2.0 - fVar3) * auVar9._0_4_;
    fVar4 = (2.0 - fVar4) * auVar9._4_4_;
    fVar5 = (2.0 - fVar5) * auVar9._8_4_;
    fVar6 = (2.0 - fVar6) * auVar9._12_4_;
    local_f0 = (2.0 - local_f0 * fVar7) * local_f0;
    fVar4 = (2.0 - fVar4 * fVar10) * fVar4;
    fVar5 = (2.0 - fVar5 * fVar11) * fVar5;
    fVar6 = (2.0 - fVar6 * fVar12) * fVar6;
    fStack_b4 = ((_DAT_016f90e4 * _DAT_016f90f8 - _DAT_016f90e8 * _DAT_016f90f4) * _DAT_016f90d0 +
                 (_DAT_016f90f0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90f8) * _DAT_016f90d4 +
                (_DAT_016f90e0 * _DAT_016f90f4 - _DAT_016f90f0 * _DAT_016f90e4) * _DAT_016f90d8) *
                local_f0;
    fStack_9c = ((_DAT_016f90e4 * _DAT_016f90f8 - _DAT_016f90e8 * _DAT_016f90f4) * _DAT_016f90d0 +
                 (_DAT_016f90f0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90f8) * _DAT_016f90d4 +
                (_DAT_016f90e0 * _DAT_016f90f4 - _DAT_016f90f0 * _DAT_016f90e4) * _DAT_016f90d8) *
                fVar4;
    fStack_98 = ((_DAT_016f90e4 * _DAT_016f90f8 - _DAT_016f90e8 * _DAT_016f90f4) * _DAT_016f90d0 +
                 (_DAT_016f90f0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90f8) * _DAT_016f90d4 +
                (_DAT_016f90e0 * _DAT_016f90f4 - _DAT_016f90f0 * _DAT_016f90e4) * _DAT_016f90d8) *
                fVar5;
    fStack_94 = ((_DAT_016f90e4 * _DAT_016f90f8 - _DAT_016f90e8 * _DAT_016f90f4) * _DAT_016f90d0 +
                 (_DAT_016f90f0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90f8) * _DAT_016f90d4 +
                (_DAT_016f90e0 * _DAT_016f90f4 - _DAT_016f90f0 * _DAT_016f90e4) * _DAT_016f90d8) *
                fVar6;
    fStack_b8 = (_DAT_016f9100 * (_DAT_016f90d8 * _DAT_016f90e4 - _DAT_016f90d4 * _DAT_016f90e8) +
                 (_DAT_016f90d0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90d8) * _DAT_016f9104 +
                (_DAT_016f90e0 * _DAT_016f90d4 - _DAT_016f90d0 * _DAT_016f90e4) * _DAT_016f9108) *
                local_f0;
    fStack_7c = (_DAT_016f9100 * (_DAT_016f90d8 * _DAT_016f90e4 - _DAT_016f90d4 * _DAT_016f90e8) +
                 (_DAT_016f90d0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90d8) * _DAT_016f9104 +
                (_DAT_016f90e0 * _DAT_016f90d4 - _DAT_016f90d0 * _DAT_016f90e4) * _DAT_016f9108) *
                fVar4;
    fStack_78 = (_DAT_016f9100 * (_DAT_016f90d8 * _DAT_016f90e4 - _DAT_016f90d4 * _DAT_016f90e8) +
                 (_DAT_016f90d0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90d8) * _DAT_016f9104 +
                (_DAT_016f90e0 * _DAT_016f90d4 - _DAT_016f90d0 * _DAT_016f90e4) * _DAT_016f9108) *
                fVar5;
    fStack_74 = (_DAT_016f9100 * (_DAT_016f90d8 * _DAT_016f90e4 - _DAT_016f90d4 * _DAT_016f90e8) +
                 (_DAT_016f90d0 * _DAT_016f90e8 - _DAT_016f90e0 * _DAT_016f90d8) * _DAT_016f9104 +
                (_DAT_016f90e0 * _DAT_016f90d4 - _DAT_016f90d0 * _DAT_016f90e4) * _DAT_016f9108) *
                fVar6;
    fStack_bc = (_DAT_016f90f0 * (_DAT_016f9104 * _DAT_016f90d8 - _DAT_016f9108 * _DAT_016f90d4) +
                 _DAT_016f90f4 * (_DAT_016f9108 * _DAT_016f90d0 - _DAT_016f90d8 * _DAT_016f9100) +
                _DAT_016f90f8 * (_DAT_016f90d4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90d0)) *
                local_f0;
    fStack_5c = (_DAT_016f90f0 * (_DAT_016f9104 * _DAT_016f90d8 - _DAT_016f9108 * _DAT_016f90d4) +
                 _DAT_016f90f4 * (_DAT_016f9108 * _DAT_016f90d0 - _DAT_016f90d8 * _DAT_016f9100) +
                _DAT_016f90f8 * (_DAT_016f90d4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90d0)) *
                fVar4;
    fStack_58 = (_DAT_016f90f0 * (_DAT_016f9104 * _DAT_016f90d8 - _DAT_016f9108 * _DAT_016f90d4) +
                 _DAT_016f90f4 * (_DAT_016f9108 * _DAT_016f90d0 - _DAT_016f90d8 * _DAT_016f9100) +
                _DAT_016f90f8 * (_DAT_016f90d4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90d0)) *
                fVar5;
    fStack_54 = (_DAT_016f90f0 * (_DAT_016f9104 * _DAT_016f90d8 - _DAT_016f9108 * _DAT_016f90d4) +
                 _DAT_016f90f4 * (_DAT_016f9108 * _DAT_016f90d0 - _DAT_016f90d8 * _DAT_016f9100) +
                _DAT_016f90f8 * (_DAT_016f90d4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90d0)) *
                fVar6;
    local_c0 = (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
                _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
               _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0)) *
               local_f0;
    fStack_3c = (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
                 _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
                _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0)) *
                fVar4;
    fStack_38 = (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
                 _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
                _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0)) *
                fVar5;
    fStack_34 = (_DAT_016f90e0 * (_DAT_016f90f8 * _DAT_016f9104 - _DAT_016f9108 * _DAT_016f90f4) +
                 _DAT_016f90e4 * (_DAT_016f9108 * _DAT_016f90f0 - _DAT_016f90f8 * _DAT_016f9100) +
                _DAT_016f90e8 * (_DAT_016f90f4 * _DAT_016f9100 - _DAT_016f9104 * _DAT_016f90f0)) *
                fVar6;
    fStack_c4 = (_DAT_016f90dc * (_DAT_016f90e4 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f90e0) +
                 _DAT_016f90d0 * (_DAT_016f90f4 * _DAT_016f90ec - _DAT_016f90fc * _DAT_016f90e4) +
                _DAT_016f90d4 * (_DAT_016f90fc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90f0)) *
                local_f0;
    fStack_8c = (_DAT_016f90dc * (_DAT_016f90e4 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f90e0) +
                 _DAT_016f90d0 * (_DAT_016f90f4 * _DAT_016f90ec - _DAT_016f90fc * _DAT_016f90e4) +
                _DAT_016f90d4 * (_DAT_016f90fc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90f0)) *
                fVar4;
    fStack_88 = (_DAT_016f90dc * (_DAT_016f90e4 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f90e0) +
                 _DAT_016f90d0 * (_DAT_016f90f4 * _DAT_016f90ec - _DAT_016f90fc * _DAT_016f90e4) +
                _DAT_016f90d4 * (_DAT_016f90fc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90f0)) *
                fVar5;
    fStack_84 = (_DAT_016f90dc * (_DAT_016f90e4 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f90e0) +
                 _DAT_016f90d0 * (_DAT_016f90f4 * _DAT_016f90ec - _DAT_016f90fc * _DAT_016f90e4) +
                _DAT_016f90d4 * (_DAT_016f90fc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90f0)) *
                fVar6;
    fStack_c8 = (_DAT_016f910c * (_DAT_016f90e4 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f90e0) +
                 _DAT_016f9100 * (_DAT_016f90ec * _DAT_016f90d4 - _DAT_016f90e4 * _DAT_016f90dc) +
                _DAT_016f9104 * (_DAT_016f90dc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90d0)) *
                local_f0;
    fStack_4c = (_DAT_016f910c * (_DAT_016f90e4 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f90e0) +
                 _DAT_016f9100 * (_DAT_016f90ec * _DAT_016f90d4 - _DAT_016f90e4 * _DAT_016f90dc) +
                _DAT_016f9104 * (_DAT_016f90dc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90d0)) *
                fVar4;
    fStack_48 = (_DAT_016f910c * (_DAT_016f90e4 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f90e0) +
                 _DAT_016f9100 * (_DAT_016f90ec * _DAT_016f90d4 - _DAT_016f90e4 * _DAT_016f90dc) +
                _DAT_016f9104 * (_DAT_016f90dc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90d0)) *
                fVar5;
    fStack_44 = (_DAT_016f910c * (_DAT_016f90e4 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f90e0) +
                 _DAT_016f9100 * (_DAT_016f90ec * _DAT_016f90d4 - _DAT_016f90e4 * _DAT_016f90dc) +
                _DAT_016f9104 * (_DAT_016f90dc * _DAT_016f90e0 - _DAT_016f90ec * _DAT_016f90d0)) *
                fVar6;
    fStack_cc = (_DAT_016f90fc * (_DAT_016f9104 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f9100) +
                 _DAT_016f90f0 * (_DAT_016f910c * _DAT_016f90d4 - _DAT_016f9104 * _DAT_016f90dc) +
                _DAT_016f90f4 * (_DAT_016f90dc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90d0)) *
                local_f0;
    fStack_6c = (_DAT_016f90fc * (_DAT_016f9104 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f9100) +
                 _DAT_016f90f0 * (_DAT_016f910c * _DAT_016f90d4 - _DAT_016f9104 * _DAT_016f90dc) +
                _DAT_016f90f4 * (_DAT_016f90dc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90d0)) *
                fVar4;
    fStack_68 = (_DAT_016f90fc * (_DAT_016f9104 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f9100) +
                 _DAT_016f90f0 * (_DAT_016f910c * _DAT_016f90d4 - _DAT_016f9104 * _DAT_016f90dc) +
                _DAT_016f90f4 * (_DAT_016f90dc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90d0)) *
                fVar5;
    fStack_64 = (_DAT_016f90fc * (_DAT_016f9104 * _DAT_016f90d0 - _DAT_016f90d4 * _DAT_016f9100) +
                 _DAT_016f90f0 * (_DAT_016f910c * _DAT_016f90d4 - _DAT_016f9104 * _DAT_016f90dc) +
                _DAT_016f90f4 * (_DAT_016f90dc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90d0)) *
                fVar6;
    local_d0 = (_DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100) +
                _DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
               _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0)) *
               local_f0;
    fStack_2c = (_DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100) +
                 _DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
                _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0)) *
                fVar4;
    fStack_28 = (_DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100) +
                 _DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
                _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0)) *
                fVar5;
    fStack_24 = (_DAT_016f90ec * (_DAT_016f9104 * _DAT_016f90f0 - _DAT_016f90f4 * _DAT_016f9100) +
                 _DAT_016f90e0 * (_DAT_016f910c * _DAT_016f90f4 - _DAT_016f90fc * _DAT_016f9104) +
                _DAT_016f90e4 * (_DAT_016f90fc * _DAT_016f9100 - _DAT_016f910c * _DAT_016f90f0)) *
                fVar6;
    fStack_d4 = (_DAT_016f90d8 * (_DAT_016f90ec * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f90e0) +
                 _DAT_016f90dc * (_DAT_016f90f8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90f0) +
                _DAT_016f90d0 * (_DAT_016f90fc * _DAT_016f90e8 - _DAT_016f90f8 * _DAT_016f90ec)) *
                local_f0;
    fStack_1c = (_DAT_016f90d8 * (_DAT_016f90ec * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f90e0) +
                 _DAT_016f90dc * (_DAT_016f90f8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90f0) +
                _DAT_016f90d0 * (_DAT_016f90fc * _DAT_016f90e8 - _DAT_016f90f8 * _DAT_016f90ec)) *
                fVar4;
    fStack_18 = (_DAT_016f90d8 * (_DAT_016f90ec * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f90e0) +
                 _DAT_016f90dc * (_DAT_016f90f8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90f0) +
                _DAT_016f90d0 * (_DAT_016f90fc * _DAT_016f90e8 - _DAT_016f90f8 * _DAT_016f90ec)) *
                fVar5;
    fStack_14 = (_DAT_016f90d8 * (_DAT_016f90ec * _DAT_016f90f0 - _DAT_016f90fc * _DAT_016f90e0) +
                 _DAT_016f90dc * (_DAT_016f90f8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90f0) +
                _DAT_016f90d0 * (_DAT_016f90fc * _DAT_016f90e8 - _DAT_016f90f8 * _DAT_016f90ec)) *
                fVar6;
    fStack_d8 = (_DAT_016f9108 * (_DAT_016f90ec * _DAT_016f90d0 - _DAT_016f90dc * _DAT_016f90e0) +
                 _DAT_016f910c * (_DAT_016f90d8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90d0) +
                _DAT_016f9100 * (_DAT_016f90e8 * _DAT_016f90dc - _DAT_016f90ec * _DAT_016f90d8)) *
                local_f0;
    fStack_ac = (_DAT_016f9108 * (_DAT_016f90ec * _DAT_016f90d0 - _DAT_016f90dc * _DAT_016f90e0) +
                 _DAT_016f910c * (_DAT_016f90d8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90d0) +
                _DAT_016f9100 * (_DAT_016f90e8 * _DAT_016f90dc - _DAT_016f90ec * _DAT_016f90d8)) *
                fVar4;
    fStack_a8 = (_DAT_016f9108 * (_DAT_016f90ec * _DAT_016f90d0 - _DAT_016f90dc * _DAT_016f90e0) +
                 _DAT_016f910c * (_DAT_016f90d8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90d0) +
                _DAT_016f9100 * (_DAT_016f90e8 * _DAT_016f90dc - _DAT_016f90ec * _DAT_016f90d8)) *
                fVar5;
    fStack_a4 = (_DAT_016f9108 * (_DAT_016f90ec * _DAT_016f90d0 - _DAT_016f90dc * _DAT_016f90e0) +
                 _DAT_016f910c * (_DAT_016f90d8 * _DAT_016f90e0 - _DAT_016f90e8 * _DAT_016f90d0) +
                _DAT_016f9100 * (_DAT_016f90e8 * _DAT_016f90dc - _DAT_016f90ec * _DAT_016f90d8)) *
                fVar6;
    fStack_dc = ((_DAT_016f910c * _DAT_016f90d0 - _DAT_016f90dc * _DAT_016f9100) * _DAT_016f90f8 +
                 _DAT_016f90fc * (_DAT_016f90d8 * _DAT_016f9100 - _DAT_016f9108 * _DAT_016f90d0) +
                _DAT_016f90f0 * (_DAT_016f9108 * _DAT_016f90dc - _DAT_016f910c * _DAT_016f90d8)) *
                local_f0;
    local_e0 = ((_DAT_016f90f0 * _DAT_016f910c - _DAT_016f9100 * _DAT_016f90fc) * _DAT_016f90e8 +
                (_DAT_016f9100 * _DAT_016f90f8 - _DAT_016f90f0 * _DAT_016f9108) * _DAT_016f90ec +
               (_DAT_016f90fc * _DAT_016f9108 - _DAT_016f910c * _DAT_016f90f8) * _DAT_016f90e0) *
               local_f0;
    fStack_e4 = ((_DAT_016f90ec * _DAT_016f90f8 - _DAT_016f90e8 * _DAT_016f90fc) * _DAT_016f90d4 +
                 (_DAT_016f90e4 * _DAT_016f90fc - _DAT_016f90ec * _DAT_016f90f4) * _DAT_016f90d8 +
                (_DAT_016f90e8 * _DAT_016f90f4 - _DAT_016f90e4 * _DAT_016f90f8) * _DAT_016f90dc) *
                local_f0;
    fStack_e8 = ((_DAT_016f90d8 * _DAT_016f90ec - _DAT_016f90dc * _DAT_016f90e8) * _DAT_016f9104 +
                 (_DAT_016f90dc * _DAT_016f90e4 - _DAT_016f90d4 * _DAT_016f90ec) * _DAT_016f9108 +
                (_DAT_016f90d4 * _DAT_016f90e8 - _DAT_016f90d8 * _DAT_016f90e4) * _DAT_016f910c) *
                local_f0;
    fStack_ec = ((_DAT_016f90d8 * _DAT_016f910c - _DAT_016f90dc * _DAT_016f9108) * _DAT_016f90f4 +
                 (_DAT_016f90dc * _DAT_016f9104 - _DAT_016f90d4 * _DAT_016f910c) * _DAT_016f90f8 +
                (_DAT_016f90d4 * _DAT_016f9108 - _DAT_016f90d8 * _DAT_016f9104) * _DAT_016f90fc) *
                local_f0;
    fVar4 = ((_DAT_016f90d8 * _DAT_016f910c - _DAT_016f90dc * _DAT_016f9108) * _DAT_016f90f4 +
             (_DAT_016f90dc * _DAT_016f9104 - _DAT_016f90d4 * _DAT_016f910c) * _DAT_016f90f8 +
            (_DAT_016f90d4 * _DAT_016f9108 - _DAT_016f90d8 * _DAT_016f9104) * _DAT_016f90fc) * fVar4
    ;
    fVar5 = ((_DAT_016f90d8 * _DAT_016f910c - _DAT_016f90dc * _DAT_016f9108) * _DAT_016f90f4 +
             (_DAT_016f90dc * _DAT_016f9104 - _DAT_016f90d4 * _DAT_016f910c) * _DAT_016f90f8 +
            (_DAT_016f90d4 * _DAT_016f9108 - _DAT_016f90d8 * _DAT_016f9104) * _DAT_016f90fc) * fVar5
    ;
    fVar6 = ((_DAT_016f90d8 * _DAT_016f910c - _DAT_016f90dc * _DAT_016f9108) * _DAT_016f90f4 +
             (_DAT_016f90dc * _DAT_016f9104 - _DAT_016f90d4 * _DAT_016f910c) * _DAT_016f90f8 +
            (_DAT_016f90d4 * _DAT_016f9108 - _DAT_016f90d8 * _DAT_016f9104) * _DAT_016f90fc) * fVar6
    ;
    local_f0 = (_DAT_016f90e4 * (_DAT_016f910c * _DAT_016f90f8 - _DAT_016f9108 * _DAT_016f90fc) +
                _DAT_016f90e8 * (_DAT_016f90fc * _DAT_016f9104 - _DAT_016f910c * _DAT_016f90f4) +
               _DAT_016f90ec * (_DAT_016f9108 * _DAT_016f90f4 - _DAT_016f90f8 * _DAT_016f9104)) *
               local_f0;
    fVar3 = fStack_ec;
    local_b0 = fStack_d8;
    local_a0 = fStack_b4;
    local_90 = fStack_c4;
    local_80 = fStack_b8;
    local_70 = fStack_cc;
    local_60 = fStack_bc;
    local_50 = fStack_c8;
    local_40 = local_c0;
    local_30 = local_d0;
    local_20 = fStack_d4;
  }
  if (param_3 == 0) {
    fVar7 = fStack_ec;
    fStack_ec = local_e0;
    fVar10 = fStack_e8;
    fStack_e8 = local_d0;
    fVar11 = fStack_e4;
    fStack_e4 = local_c0;
    local_e0 = fVar7;
    fVar7 = fStack_d8;
    fStack_d8 = fStack_cc;
    fVar12 = fStack_d4;
    fStack_d4 = fStack_bc;
    local_d0 = fVar10;
    fStack_cc = fVar7;
    fVar7 = fStack_c4;
    fStack_c4 = fStack_b8;
    local_c0 = fVar11;
    fStack_bc = fVar12;
    fStack_b8 = fVar7;
    (**(code **)(*DAT_016f89d0 + 0x1b4))
              (DAT_016f89d0,param_1,&local_f0,param_2,fVar3,fVar4,fVar5,fVar6);
    return;
  }
  fVar3 = fStack_ec;
  fStack_ec = local_e0;
  fVar4 = fStack_e8;
  fStack_e8 = local_d0;
  fVar5 = fStack_e4;
  fStack_e4 = local_c0;
  local_e0 = fVar3;
  fVar3 = fStack_d8;
  fStack_d8 = fStack_cc;
  fVar6 = fStack_d4;
  fStack_d4 = fStack_bc;
  local_d0 = fVar4;
  fStack_cc = fVar3;
  fVar3 = fStack_c4;
  fStack_c4 = fStack_b8;
  local_c0 = fVar5;
  fStack_bc = fVar6;
  fStack_b8 = fVar3;
  (**(code **)(*DAT_016f89d0 + 0x178))();
  return;
}


SP::cTribe::UpdateToolPositions(void *this,uint param_1,float param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0xffff) * 0x10;
  pfVar1 = (float *)(iVar2 + (int)this);
  if ((((*(float *)(iVar2 + (int)this) != param_2) || (pfVar1[1] != param_3)) ||
      (pfVar1[2] != param_4)) || (param_1._0_1_ = '\0', pfVar1[3] != param_5)) {
    param_1._0_1_ = '\x01';
  }
  *pfVar1 = param_2;
  pfVar1[1] = param_3;
  pfVar1[2] = param_4;
  pfVar1[3] = param_5;
  SP::cTribe::GetLastInteraction(0x206,(int)this,(char)param_1);
  return;
}


int __thiscall FUN_0077cad0(void *this,short param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
  iVar1 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)((int)this + 8);
    do {
      if (*(short *)(*piVar2 + 4) == param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < iVar3);
  }
  return -1;
}


int __thiscall FUN_0077cb10(void *this,undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((*(int *)((int)this + 0xc) + 1) * 0x10 + (int)this);
  *puVar1 = param_1;
  SP::cCollidable::IsLowLOD(puVar1 + 1,param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  return *(int *)((int)this + 0xc) + -1;
}


void __cdecl FUN_0077cb40(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float *pfVar2;
  void *this;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70 [2];
  float fStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50 [12];
  float local_20;
  float local_1c;
  float local_18;
  
  pfVar2 = DAT_016f6ebc;
  local_a4 = *DAT_016f6e60;
  local_a0 = DAT_016f6e60[1];
  local_9c = DAT_016f6e60[2];
  local_98 = DAT_016f6e60[3];
  if (local_98 == 0.0) {
    local_80 = 3.0;
    local_7c = 3.0;
    local_78 = 2.0;
    local_94 = 0.3;
    local_90 = 0.3;
    local_8c = 0.3;
    local_60 = *(undefined4 *)(DAT_016f8914 + 0x20);
    uStack_5c = *(undefined4 *)(DAT_016f8914 + 0x24);
    uStack_58 = *(undefined4 *)(DAT_016f8914 + 0x28);
    uStack_54 = *(undefined4 *)(DAT_016f8914 + 0x2c);
    local_74 = 1.0;
    local_88 = 1.0;
    FUN_011fca60(local_70,&local_60);
    if (fStack_68 <= 0.2) {
      local_a4 = local_94;
      local_a0 = local_90;
      local_9c = local_8c;
      local_98 = local_88;
    }
    else {
      local_a4 = local_80;
      local_a0 = local_7c;
      local_9c = local_78;
      local_98 = local_74;
    }
  }
  else {
    if (local_98 == 0.5) {
      if (DAT_016f6ebc != (float *)0x0) {
        local_98 = *DAT_016f6ebc;
        goto LAB_0077cd15;
      }
    }
    else if (DAT_016f6ebc != (float *)0x0) {
      this = (void *)FUN_011f1120();
      SP::cTribe::CanFish(this,local_50);
      local_84 = 0x3f800000;
      fVar1 = (SQRT(local_20 * local_20 + local_1c * local_1c + local_18 * local_18) - pfVar2[1]) /
              (pfVar2[2] - pfVar2[1]);
      local_94 = 0.0;
      if (0.0 <= fVar1) {
        local_94 = fVar1;
      }
      if (1.0 <= local_94) {
        local_94 = 1.0;
      }
      local_98 = (local_94 * 0.975 + 0.025) * *pfVar2;
      goto LAB_0077cd15;
    }
    local_98 = 1.0;
  }
LAB_0077cd15:
  if (param_3 == 0) {
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_a4,1);
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x178))();
  return;
}


void __fastcall FUN_0077d170(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}


void __fastcall FUN_0077d1d0(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_EA::Audio::Eapd::text_getrect;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


void __cdecl FUN_0077d200(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (DAT_016f6dd0 != (float *)0x0) {
    local_90 = *DAT_016f85ac;
    local_8c = DAT_016f85ac[1];
    local_88 = DAT_016f85ac[2];
    local_78 = DAT_016f85ac[6];
    local_7c = DAT_016f85ac[5];
    local_80 = DAT_016f85ac[4];
    local_68 = DAT_016f85ac[10];
    local_6c = DAT_016f85ac[9];
    local_70 = DAT_016f85ac[8];
    local_84 = 0;
    local_74 = 0;
    local_64 = 0;
    fVar9 = DAT_016f85ac[0xc];
    fVar10 = DAT_016f85ac[0xd];
    fVar11 = DAT_016f85ac[0xe];
    fVar12 = DAT_016f85ac[0xf];
    fVar5 = DAT_016f85ac[0xc];
    fVar6 = DAT_016f85ac[0xd];
    fVar7 = DAT_016f85ac[0xe];
    fVar8 = DAT_016f85ac[0xf];
    fVar1 = DAT_016f85ac[0xc];
    fVar2 = DAT_016f85ac[0xd];
    fVar3 = DAT_016f85ac[0xe];
    fVar4 = DAT_016f85ac[0xf];
    local_54 = 0x3f800000;
    local_60 = fVar1;
    local_5c = fVar6;
    local_58 = fVar11;
    eastl::copy_chooser_SP::tNavigationWaypoint_SP::tNavigationWaypoint(&local_50,&local_90,DAT_016f6dd0);
    local_c0 = local_50;
    local_bc = local_40;
    local_b8 = local_30;
    local_b4 = local_20;
    local_b0 = local_4c;
    local_ac = local_3c;
    local_a8 = local_2c;
    local_a4 = local_1c;
    local_a0 = local_48;
    local_9c = local_38;
    local_98 = local_28;
    local_94 = local_18;
    if (param_3 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))(DAT_016f89d0,param_1,&local_c0);
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x1b4))
              (DAT_016f89d0,param_1,&local_c0,3,fVar1,fVar2,fVar3,fVar4,fVar5,fVar6,fVar7,fVar8,
               fVar9,fVar10,fVar11,fVar12);
  }
  return;
}


void FUN_0077e6d0(void)

{
  FUN_011f4270(0x200,&LAB_00777e10,&LAB_00777e30,&LAB_00777e30,&LAB_00778ab0);
  memset(&_Dst_01631ef0,0,0xd00);
  FUN_011f4270(4,&LAB_011fb1c0,&LAB_011fb1f0,&LAB_011fb1f0,&LAB_00777cb0);
  FUN_011f4270(3,FUN_011fb220,FUN_011fb220,FUN_011fb220,&LAB_00777d60);
  FUN_011f4270(0x201,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,0);
  _DAT_016326f4 = 8;
  FUN_011f4270(0x202,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00778c50);
  _DAT_016326f8 = 0x14;
  FUN_011f4270(0x203,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00778cc0);
  _DAT_016326fc = 8;
  FUN_011f4270(0x204,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00778d70);
  _DAT_01632700 = 0x10;
  FUN_011f4270(0x205,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00779670);
  _DAT_01632704 = 0x14;
  FUN_011f4270(0x206,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0077da20);
  _DAT_01632708 = 0x100;
  FUN_011f4270(0x207,0,0,0,0);
  FUN_011f4270(0x208,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,0);
  _DAT_01632710 = 8;
  FUN_011f4270(0x209,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,0);
  _DAT_01632714 = 4;
  FUN_011f4270(0x20a,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,FUN_0077d200);
  _DAT_01632718 = 0x40;
  FUN_011f4270(0x20b,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0077daf0);
  _DAT_0163271c = 0x40;
  FUN_011f4270(0x20c,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00778de0);
  _DAT_01632720 = 0x10;
  FUN_011f4270(0x20d,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,0);
  _DAT_01632724 = 100;
  FUN_011f4270(0x20e,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,0);
  _DAT_01632728 = 8;
  FUN_011f4270(0x20f,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00778f50);
  _DAT_0163272c = 8;
  FUN_011f4270(0x210,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_007790a0);
  _DAT_01632730 = 0x14;
  FUN_011f4270(0x211,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00777e50);
  _DAT_01632734 = 0x14;
  FUN_011f4270(0x212,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00777e90);
  _DAT_01632738 = 0x20;
  FUN_011f4270(0x213,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00778ea0);
  _DAT_0163273c = 0x30;
  FUN_011f4270(0x214,0,0,0,FUN_00779290);
  FUN_011f4270(0x215,0,0,0,SP::cTribe::SetStimuli);
  FUN_011f4270(0x216,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,0);
  _DAT_01632748 = 1;
  FUN_011f4270(0x217,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,0);
  _DAT_0163274c = 1;
  FUN_011f4270(0x219,0,0,0,&LAB_00779560);
  FUN_011f4270(0x21a,0,0,0,&LAB_0077e320);
  FUN_011f4270(0x254,0,0,0,SP::cSpear::Update);
  FUN_011f4270(0x21b,0,0,0,SP::cTribe::GetToolOfType);
  FUN_011f4270(0x21c,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0077dbc0);
  _DAT_01632760 = 0x20;
  FUN_011f4270(0x21e,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0077dc90);
  _DAT_01632768 = 0x10;
  FUN_011f4270(0x21f,0,0,0,&LAB_00779710);
  FUN_011f4270(0x220,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00777ed0);
  _DAT_01632770 = 0x10;
  FUN_011f4270(0x221,0,0,0,&LAB_00779790);
  FUN_011f4270(0x222,0,0,0,SP::cTribe::CheckAndReplaceData);
  FUN_011f4270(0x223,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00779b60);
  _DAT_0163277c = 0xa4;
  FUN_011f4270(0x224,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0077dd60);
  _DAT_01632780 = 0x98;
  FUN_011f4270(0x225,0,0,0,SP::cTribe::UpdateRoboTribeness);
  FUN_011f4270(0x226,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0077de30);
  _DAT_01632788 = 0x10;
  FUN_011f4270(0x23e,0,0,0,SP::cTribe::PromoteChieftain);
  FUN_011f4270(0x227,0,0,0,SP::cTribe::GetClosestWater);
  FUN_011f4270(0x228,0,0,0,EA::AutoRefCount_SP::cHitSphere_::operator_1);
  FUN_011f4270(0x229,0,0,0,FUN_0077bc10);
  FUN_011f4270(0x24b,0,0,0,&LAB_00777f00);
  FUN_011f4270(0x252,0,0,0,&LAB_00777f40);
  FUN_011f4270(0x22d,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0077df00);
  _DAT_016327a4 = 0x10;
  FUN_011f4270(0x22e,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0077dfd0);
  _DAT_016327a8 = 0x10;
  FUN_011f4270(0x22f,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0077cd50);
  _DAT_016327ac = 0x3fcc;
  FUN_011f4270(0x230,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00778fd0);
  _DAT_016327b0 = 4;
  FUN_011f4270(0x231,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00779030);
  _DAT_016327b4 = 0xc;
  FUN_011f4270(0x232,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,0);
  _DAT_016327b8 = 1;
  FUN_011f4270(0x237,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,0);
  _DAT_016327cc = 1;
  FUN_011f4270(0x23b,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_00779130);
  _DAT_016327dc = 0x60;
  FUN_011f4270(0x244,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,0);
  _DAT_01632800 = 1;
  FUN_011f4270(0x22e,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,FUN_0077cb40);
  _DAT_016327a8 = 0x10;
  FUN_011f4270(0x245,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned);
  _DAT_01632804 = 0xc;
  FUN_011f4270(0x246,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned);
  _DAT_01632808 = 0x14;
  FUN_011f4270(0x247,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0077e0a0);
  _DAT_0163280c = 0x10;
  FUN_011f4270(0x248,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0077e170);
  _DAT_01632810 = 0x10;
  FUN_011f4270(0x255,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,eastl::vector_SP::cTribeChatArea_eastl::sp_vector_allocator_::operator);
  _DAT_01632844 = 0x20;
  FUN_011f4270(0x256,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,SP::cTribe::UpdateToolPositions);
  _DAT_01632848 = 0x10;
  return;
}


eastl::VectorBase_eastl::pair_unsigned_int_SP::cFishingHotSpot_eastl::fixed_vector_allocator_88_10_8_0_1_::DoAllocate(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  void *this_00;
  char cVar1;
  int *piVar2;
  void *this_01;
  ushort local_1c [4];
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121391a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  this_01 = (void *)((int)this + 0xc);
  local_4 = 1;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::text_getrect;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140e950;
  _eh_vector_constructor_iterator_(this_01,0x174,2,SP::cTribeInputStrategy::GiveGroupOrder,SP::cTribeInputStrategy::SignalCameraTrackMouse);
  this_00 = (void *)((int)this + 0x2f8);
  local_4 = 2;
  *(undefined4 *)((int)this + 0x2f4) = param_1;
  SP::cTribeInputStrategy::GiveGroupOrder((int)this_00);
  *(undefined1 *)((int)this + 0x46c) = param_3._0_1_;
  _local_4 = CONCAT31(uStack_3,3);
  *(int *)((int)this + 0x470) = param_4;
  *(undefined4 *)((int)this + 0x474) = 0;
  *(undefined1 *)((int)this + 0x478) = 0;
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_1c[3] = 0;
  local_14 = param_2;
  local_10 = param_2;
  param_3 = (undefined4 *)0x0;
  if (0 < param_4) {
    do {
      SP::cTribeInputStrategy::HandleMenuItem(this_01,'\0');
      FUN_007c4a60(this_01,local_1c);
      FUN_007c3ce0(this_01,10,0);
      FUN_007c3c20(this_01,(undefined4 *)&DAT_0153a208);
      SP::cTribeInputStrategy::CallSelectedGroupVocal(this_01,1.0,1.0);
      piVar2 = (int *)(*(int *)((int)this + 0x2f4) + 0xfc);
      if (*piVar2 != -1) {
        SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(this_01,piVar2);
        EA::AutoRefCount_cSPUITCCCursorStrategy_::AutoRefCount_cSPUITCCCursorStrategy(this_01,*(undefined4 *)(*(int *)((int)this + 0x2f4) + 0xe8));
      }
      param_3 = (undefined4 *)((int)param_3 + 1);
      this_01 = (void *)((int)this_01 + 0x174);
    } while ((int)param_3 < *(int *)((int)this + 0x470));
  }
  SP::cTribeInputStrategy::HandleMenuItem(this_00,'\0');
  FUN_007c4a60(this_00,local_1c);
  FUN_007c3c20(this_00,(undefined4 *)&DAT_0153a208);
  EA::AutoRefCount_cSPUITCCCursorStrategy_::AutoRefCount_cSPUITCCCursorStrategy(this_00,0);
  if (DAT_015fd918 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))(0x688fe4b,&param_3);
    if ((cVar1 != '\0') && (*(short *)((int)param_3 + 0x12) == 1)) {
      if ((*(byte *)(param_3 + 4) & 0x30) != 0) {
        param_3 = (undefined4 *)*param_3;
      }
      *(undefined1 *)((int)this + 0x478) = *(undefined1 *)param_3;
    }
  }
  ExceptionList = local_c;
  return this;
}


undefined4 * __thiscall FUN_0077f4f0(void *this,byte param_1)

{
  eastl::uninitialized_move_start_eastl::pair_unsigned_int_SP::cFishingHotSpot_eastl::pair_unsigned_int_SP::cFishingHotSpot(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_00780270(int param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_EBX;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  void *pvVar12;
  int unaff_ESI;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  void *pvStack_3c;
  undefined4 local_34;
  undefined4 local_30;
  void *pvStack_2c;
  int local_28;
  undefined4 *local_20;
  undefined1 auStack_1c [16];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar5 = DAT_015fd918;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  pvStack_c = ExceptionList;
  uVar9 = 0x200;
  local_30 = 0x200;
  ExceptionList = &pvStack_c;
  local_28 = param_1;
  if (((DAT_015fd918 != (int *)0x0) &&
      (ExceptionList = &pvStack_c, cVar2 = (**(code **)(*DAT_015fd918 + 0x24))(0x276ac00,&local_20),
      cVar2 != '\0')) && (*(short *)((int)local_20 + 0x12) == 9)) {
    puVar4 = FUN_0041e990(local_20);
    uVar9 = *puVar4;
    local_30 = uVar9;
  }
  local_34 = 0x200;
  if (((piVar5 != (int *)0x0) &&
      (cVar2 = (**(code **)(*piVar5 + 0x24))(0x33cb1dad,&local_20), cVar2 != '\0')) &&
     (*(short *)((int)local_20 + 0x12) == 9)) {
    puVar4 = FUN_0041e990(local_20);
    local_34 = *puVar4;
  }
  piVar5 = SP::cPlayer::Read((ushort)uVar9,(ushort)uVar9,'\x01',2,0x50);
  *(int **)(param_1 + 0xe8) = piVar5;
  piVar5 = (int *)SP::cBuildingCityHall::Write();
  uVar19 = 0;
  uVar18 = 0xd24f7;
  puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x10))(auStack_1c,uVar9,uVar9,0x15,0,0xd24f7);
  *(undefined4 *)(param_1 + 0xfc) = *puVar4;
  *(undefined4 *)(param_1 + 0x100) = puVar4[1];
  (**(code **)(*piVar5 + 0x48))(*puVar4,puVar4[1],"ShadowMap");
  iVar6 = (**(code **)(*piVar5 + 0x1c))
                    (*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x100));
  SP::cCollidable::IsLowLOD((void *)(param_1 + 0xf4),iVar6);
  bVar3 = FUN_006a25a0(DAT_015fd918,0x5879277);
  puVar4 = (undefined4 *)CONCAT31((int3)((uint)unaff_EBX >> 8),bVar3);
  uVar9 = 0x15;
  if (*(char *)(param_1 + 0x15) != '\0') {
    uVar9 = 0x72;
  }
  iVar6 = 0;
  pvVar12 = pvStack_2c;
  if (0 < (int)pvStack_2c) {
    piVar11 = (int *)(param_1 + 0x13c);
    iVar14 = 0;
    puVar15 = (undefined4 *)&DAT_0140e928;
    do {
      iVar17 = 2;
      if (iVar6 == (int)pvVar12 + -1) {
        iVar17 = 1;
      }
      iVar13 = 0;
      if (iVar17 != 0) {
        puVar16 = puVar15 + -2;
        piVar10 = piVar11 + -4;
        do {
          (**(code **)(*piVar5 + 0x10))(&iStack_4c,uVar18,uVar18,uVar9,0,*puVar16,0);
          if (iStack_4c != -1) {
            (**(code **)(*piVar5 + 0x48))(iStack_4c,iStack_48,"WorldShadowBasisMap");
            iVar7 = (**(code **)(*piVar5 + 0x1c))(unaff_ESI,iVar6);
            piVar1 = (int *)(param_1 + 0x10c + (iVar14 + iVar13) * 4);
            iVar8 = *piVar1;
            if (iVar7 != iVar8) {
              if (iVar7 != 0) {
                LOCK();
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
                UNLOCK();
                param_1 = unaff_ESI;
              }
              *piVar1 = iVar7;
              if (iVar8 != 0) {
                piVar1 = (int *)(iVar8 + 8);
                LOCK();
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                LOCK();
                iVar8 = *piVar1;
                *piVar1 = *piVar1;
                UNLOCK();
                if (iVar8 < 1) {
                  LOCK();
                  *piVar1 = *piVar1 + 1;
                  UNLOCK();
                }
                else {
                  LOCK();
                  *piVar1 = *piVar1;
                  UNLOCK();
                }
              }
            }
            *piVar10 = iStack_4c;
            piVar10[1] = iStack_48;
          }
          puVar16 = puVar16 + 1;
          iVar13 = iVar13 + 1;
          piVar10 = piVar10 + 2;
          pvVar12 = pvStack_2c;
        } while (iVar13 < iVar17);
      }
      piVar10 = piVar11;
      if (bVar3) {
        iVar17 = 2;
        puVar16 = puVar15;
        do {
          (**(code **)(*piVar5 + 0x10))(&iStack_44,uVar18,uVar18,uVar9,0,*puVar16,0);
          if (iStack_44 != -1) {
            (**(code **)(*piVar5 + 0x48))(iStack_44,iStack_40,"WorldShadowBasisMapBlur");
            iVar8 = (**(code **)(*piVar5 + 0x1c))(puVar4,iStack_4c);
            piVar1 = (int *)(param_1 + 0x10c + (iVar14 + iVar17) * 4);
            iVar13 = *piVar1;
            if (iVar8 != iVar13) {
              if (iVar8 != 0) {
                LOCK();
                *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
                UNLOCK();
                param_1 = unaff_ESI;
              }
              *piVar1 = iVar8;
              if (iVar13 != 0) {
                piVar1 = (int *)(iVar13 + 8);
                LOCK();
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                LOCK();
                iVar13 = *piVar1;
                *piVar1 = *piVar1;
                UNLOCK();
                if (iVar13 < 1) {
                  LOCK();
                  *piVar1 = *piVar1 + 1;
                  UNLOCK();
                }
                else {
                  LOCK();
                  *piVar1 = *piVar1;
                  UNLOCK();
                }
              }
            }
            *piVar11 = iStack_44;
            piVar11[1] = iStack_40;
          }
          puVar16 = puVar16 + 1;
          iVar17 = iVar17 + 1;
          piVar11 = piVar11 + 2;
          pvVar12 = pvStack_2c;
        } while (iVar17 < 4);
      }
      iVar14 = iVar14 + 4;
      puVar15 = puVar15 + 4;
      piVar11 = piVar10 + 8;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)pvVar12);
  }
  piVar5 = (int *)0x0;
  pvStack_2c = (void *)SP::cMeshSimplifier::Simplify(0x47c,"Graphics",0);
  local_34 = 0;
  if (pvStack_2c != (void *)0x0) {
    piVar5 = eastl::VectorBase_eastl::pair_unsigned_int_SP::cFishingHotSpot_eastl::fixed_vector_allocator_88_10_8_0_1_::DoAllocate(pvStack_2c,param_1,uVar19,puVar4,(int)pvVar12);
  }
  piVar11 = *(int **)(param_1 + 0x1bc);
  local_34 = 0xffffffff;
  if (piVar5 != piVar11) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
    *(int **)(param_1 + 0x1bc) = piVar5;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))();
    }
  }
  ExceptionList = pvStack_3c;
  return;
}


void __thiscall FUN_007819d0(void *this,int param_1)

{
  if (*(int *)((int)this + 8) == 0) {
    if ((((*(int *)((int)this + 0x10) != 0) && (param_1 == *(int *)((int)this + 0x10))) &&
        (*(char *)((int)this + 5) != '\0')) &&
       ((*(char *)((int)this + 4) != '\0' && (*(char *)((int)this + 6) != '\0')))) {
      SP::cTribe::GetLastInteraction(0x20a,0,'\0');
      SP::cTribe::GetLastInteraction(0x20b,0,'\0');
      SP::cTribe::GetLastInteraction(0x223,(int)this + 0x3c,'\x01');
      if (*(char *)((int)this + 0x1bc) != '\0') {
        eastl::sort_heap_cSPVector3_SP::_anonymous_namespace_::ComparePositions((int)this + -8);
        return;
      }
      SP::cTribe::LoadTribeArchetypeData((int)this + -8);
      return;
    }
    SP::cTribe::GetLastInteraction(0x223,0,'\0');
  }
  return;
}


void __fastcall FUN_00781ca0(int param_1)

{
  SP::cTribe::_cTribe((int *)(param_1 + 4));
  return;
}


int __cdecl FUN_00781cb0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SP::cTribe::_cTribe((int *)(param_1 + 4));
    param_1 = param_1 + 0x24;
    param_3 = param_3 + 0x24;
  } while (param_1 != param_2);
  return param_3;
}


void __fastcall SP::cTribe::AsInterface_1(uint *param_1)

{
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x24) {
    SP::cTribe::_cTribe((int *)(uVar3 + 4));
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  ExceptionList = local_c;
  return;
}


undefined4 * __fastcall SP::cTribe::GetIID(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_1c;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01213a5c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01444e80;
  *param_1 = &PTR_FUN_0140e9fc;
  param_1[2] = &PTR_EA::Audio::Eapd::text_getrect;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  local_4 = 4;
  uStack_3 = 0;
  memset(param_1 + 0x11,0,0xa4);
  param_1[0x3a] = 0;
  piVar5 = param_1 + 0x3d;
  param_1[0x3b] = 0xffffffff;
  param_1[0x3c] = 0xffffffff;
  _eh_vector_constructor_iterator_(piVar5,4,2,SP::cCreaturePersonalityData::LikesObjectType,FUN_00576620);
  _local_4 = CONCAT31(uStack_3,5);
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0xffffffff;
  param_1[0x41] = 0xffffffff;
  param_1[0x42] = 0xffffffff;
  _eh_vector_constructor_iterator_(param_1 + 0x43,4,8,SP::cCreaturePersonalityData::LikesObjectType,FUN_00576620);
  param_1[0x4b] = 0xffffffff;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4d] = 0xffffffff;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0xffffffff;
  param_1[0x50] = 0xffffffff;
  param_1[0x51] = 0xffffffff;
  param_1[0x52] = 0xffffffff;
  param_1[0x53] = 0xffffffff;
  param_1[0x54] = 0xffffffff;
  param_1[0x55] = 0xffffffff;
  param_1[0x56] = 0xffffffff;
  param_1[0x57] = 0xffffffff;
  param_1[0x58] = 0xffffffff;
  param_1[0x59] = 0xffffffff;
  param_1[0x5a] = 0xffffffff;
  param_1[0x5b] = DAT_0153a130;
  param_1[0x5c] = DAT_0153a134;
  param_1[0x5d] = DAT_0153a138;
  param_1[0x5e] = DAT_0153a130;
  param_1[0x5f] = DAT_0153a134;
  param_1[0x60] = DAT_0153a138;
  param_1[0x61] = DAT_01633bd0;
  param_1[0x62] = DAT_01633bd4;
  param_1[99] = DAT_01633bd8;
  param_1[100] = DAT_0153a130;
  param_1[0x65] = DAT_0153a134;
  param_1[0x66] = DAT_0153a138;
  param_1[0x67] = DAT_01633bd0;
  param_1[0x68] = DAT_01633bd4;
  param_1[0x69] = DAT_01633bd8;
  param_1[0x6a] = 0x40000000;
  param_1[0x6b] = 0x3f800000;
  param_1[0x6c] = DAT_01633bd0;
  param_1[0x6d] = DAT_01633bd4;
  param_1[0x6e] = DAT_01633bd8;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  param_1[0x72] = 0x40a00000;
  param_1[0x73] = 0x42c80000;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 2;
  param_1[0x79] = 2;
  param_1[0x76] = 0;
  param_1[0x78] = &DAT_0140e8fc;
  param_1[0x7a] = &DAT_0140e904;
  param_1[0x7b] = 1;
  param_1[0x7c] = &DAT_0140e90c;
  param_1[0x7d] = 1;
  param_1[0x7e] = &DAT_0140e910;
  param_1[0x7f] = 1;
  param_1[0x80] = &DAT_0140e914;
  param_1[0x81] = 0xc0000000;
  param_1[0x82] = 0x3f800000;
  piVar4 = param_1 + 0x43;
  param_1[0x83] = 0xbf800000;
  param_1[0x84] = 0x3f800000;
  param_1[0x85] = 0x3dcccccd;
  param_1[0x86] = 0x3f800000;
  param_1[0x87] = 0;
  param_1[0x88] = 1;
  param_1[0x89] = 0;
  local_10 = 2;
  do {
    if (*piVar5 != 0) {
      piVar2 = (int *)(*piVar5 + 8);
      *piVar5 = 0;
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
    local_1c = 2;
    piVar2 = piVar4;
    do {
      if (*piVar2 != 0) {
        piVar3 = (int *)(*piVar2 + 8);
        *piVar2 = 0;
        LOCK();
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = *piVar3;
        UNLOCK();
        if (iVar1 < 1) {
          LOCK();
          *piVar3 = *piVar3 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar3 = *piVar3;
          UNLOCK();
        }
      }
      piVar2 = piVar2 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    piVar5 = piVar5 + 1;
    piVar4 = piVar4 + 4;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  ExceptionList = local_c;
  return param_1;
}


undefined4 * __cdecl FUN_00782470(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -9;
    *puVar2 = *(undefined4 *)(param_2 + -0x24);
    SP::cTribe::GetDebugToolTip(param_3 + -8,(int *)(param_2 + -0x20));
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    *(undefined1 *)(param_3 + -2) = *(undefined1 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}


undefined4 * __thiscall FUN_007824c0(void *this,byte param_1)

{
  SP::cTribe::GetDebugToolTip(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_007824e0(int *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = param_1[0xb];
  (**(code **)(*param_1 + 0x10))(*(undefined4 *)(iVar1 + -0x24));
  SP::cTribe::GetDebugToolTip(param_1 + 5,(int *)(iVar1 + -0x20));
  pcVar2 = *(code **)(*param_1 + 0x14);
  param_1[0x87] = *(int *)(iVar1 + -0xc);
  (*pcVar2)(*(undefined4 *)(iVar1 + -4));
  (**(code **)(*param_1 + 0x28))(*(undefined1 *)(iVar1 + -8));
  SP::CreateTribeForSPG((int)(param_1 + -2));
  param_1[0xb] = param_1[0xb] + -0x24;
  SP::cTribe::_cTribe((int *)(param_1[0xb] + 4));
  return;
}


float10 __cdecl FUN_00782bb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_1 < 0xd) {
    fVar8 = (float10)*(int *)(&DAT_0153a2fc + param_1 * 4);
    if (*(int *)(&DAT_0153a2fc + param_1 * 4) < 0) {
      return fVar8 + (float10)4.2949673e+09;
    }
  }
  else {
    fVar11 = (float)DAT_0153a32c;
    if (DAT_0153a32c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    if (7 < param_1 + -0xc) {
      iVar7 = param_1 + -2;
      do {
        iVar1 = iVar7 + 1;
        fVar10 = (float)param_1;
        fVar9 = (float)iVar7;
        iVar2 = iVar7 + -1;
        iVar3 = iVar7 + -2;
        iVar4 = iVar7 + -3;
        iVar5 = iVar7 + -4;
        iVar6 = iVar7 + -5;
        param_1 = param_1 + -8;
        iVar7 = iVar7 + -8;
        fVar11 = fVar10 * fVar11 * (float)iVar1 * fVar9 * (float)iVar2 * (float)iVar3 * (float)iVar4
                 * (float)iVar5 * (float)iVar6;
      } while (0x13 < param_1);
    }
    for (; 0xc < param_1; param_1 = param_1 + -1) {
      fVar11 = (float)param_1 * fVar11;
    }
    fVar8 = (float10)fVar11;
  }
  return fVar8;
}


float10 __cdecl FUN_00783130(float param_1,uint param_2,float param_3,float param_4)

{
  uint uVar1;
  float10 fVar2;
  float10 fVar3;
  
  if ((_DAT_01633e48 & 1) == 0) {
    _DAT_01633e48 = _DAT_01633e48 | 1;
    _DAT_01633e44 = 1.4142135;
  }
  fVar2 = (float10)fcos((float10)param_3);
  uVar1 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  fVar2 = SP::cTribe::RemoveCreatureInternal(param_1,uVar1,(float)fVar2);
  fVar3 = SP::cTribe::RemoveFromSelectableObjects((int)param_1,uVar1);
  fVar3 = fVar3 * (float10)(float)fVar2;
  if (param_2 != 0) {
    fVar2 = (float10)(int)uVar1 * (float10)(DAT_0153ae10 + param_4);
    if (0 < (int)param_2) {
      fVar2 = (float10)fcos(fVar2);
      return fVar2 * (float10)_DAT_01633e44 * fVar3;
    }
    fVar2 = (float10)fsin(fVar2);
    fVar3 = fVar2 * (float10)_DAT_01633e44 * fVar3;
  }
  return fVar3;
}


void __cdecl FUN_00783c90(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar7 = 0;
  if (0 < param_1) {
    do {
      iVar8 = -iVar7;
      if (-iVar7 == iVar7 || iVar8 < iVar7) {
        bVar9 = false;
        do {
          if (bVar9) {
            iVar5 = ((iVar7 + 1) * iVar7 + iVar8) * 0x10;
            pfVar1 = (float *)(iVar5 + param_2);
            fVar2 = pfVar1[1];
            fVar3 = pfVar1[2];
            fVar4 = pfVar1[3];
            pfVar6 = (float *)(iVar5 + param_2);
            *pfVar6 = 0.0 - *pfVar1;
            pfVar6[1] = 0.0 - fVar2;
            pfVar6[2] = 0.0 - fVar3;
            pfVar6[3] = 0.0 - fVar4;
          }
          iVar8 = iVar8 + 1;
          bVar9 = (bool)(bVar9 ^ 1);
        } while (iVar8 <= iVar7);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1);
  }
  return;
}


void __cdecl FUN_00783f40(int param_1,int param_2,int param_3,void *param_4)

{
  if (param_1 == 3) {
    SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cTribeTool_eastl::sp_vector_allocator(9,param_2,param_3,param_4,&DAT_0153a330);
  }
  else {
    if (param_1 == 4) {
      SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cTribeTool_eastl::sp_vector_allocator(0x10,param_2,param_3,param_4,&DAT_0153a400);
      return;
    }
    if (param_1 == 5) {
      SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cTribeTool_eastl::sp_vector_allocator(0x19,param_2,param_3,param_4,&DAT_0153a670);
      return;
    }
  }
  return;
}


void __cdecl FUN_00785500(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float local_13c [15];
  undefined8 local_100;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_5c [22];
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  *param_4 = *param_3 + *param_4;
  param_4[1] = fVar1 + param_4[1];
  param_4[2] = fVar2 + param_4[2];
  param_4[3] = fVar3 + param_4[3];
  if (1 < param_2) {
    fVar1 = param_1[1];
    fVar6 = param_3[4];
    fVar7 = param_3[5];
    fVar4 = param_3[6];
    fVar8 = param_3[7];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    param_4[4] = fVar1 * fVar6 + param_4[4];
    param_4[5] = fVar1 * fVar7 + param_4[5];
    param_4[6] = fVar1 * fVar4 + param_4[6];
    param_4[7] = fVar1 * fVar8 + param_4[7];
    param_4[8] = fVar2 * fVar6 + param_4[8];
    param_4[9] = fVar2 * fVar7 + param_4[9];
    param_4[10] = fVar2 * fVar4 + param_4[10];
    param_4[0xb] = fVar2 * fVar8 + param_4[0xb];
    param_4[0xc] = fVar3 * fVar6 + param_4[0xc];
    param_4[0xd] = fVar3 * fVar7 + param_4[0xd];
    param_4[0xe] = fVar3 * fVar4 + param_4[0xe];
    param_4[0xf] = fVar3 * fVar8 + param_4[0xf];
    if (2 < param_2) {
      local_13c[0] = fVar3 * fVar1 * 2.0 * DAT_01634104;
      local_13c[1] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      local_13c[2] = fVar2 * fVar2 - (fVar1 * fVar1 + fVar3 * fVar3) * DAT_016340dc;
      local_13c[4] = (fVar3 * fVar3 - fVar1 * fVar1) * DAT_01634104;
      pfVar9 = param_4 + 0x10;
      fVar6 = param_3[8];
      fVar7 = param_3[9];
      fStack_f8 = param_3[10];
      fStack_f4 = param_3[0xb];
      local_13c[3] = fVar3 * fVar2 * 2.0 * DAT_01634104;
      iVar10 = 0;
      local_100 = *(undefined8 *)(param_3 + 8);
      do {
        fVar4 = local_13c[iVar10];
        *pfVar9 = fVar4 * fVar6 + *pfVar9;
        pfVar9[1] = fVar4 * fVar7 + pfVar9[1];
        pfVar9[2] = fVar4 * fStack_f8 + pfVar9[2];
        pfVar9[3] = fVar4 * fStack_f4 + pfVar9[3];
        iVar10 = iVar10 + 1;
        pfVar9 = pfVar9 + 4;
      } while (iVar10 < 5);
      if (3 < param_2) {
        fVar11 = (local_13c[4] * fVar1 + local_13c[0] * fVar3) * DAT_01634078;
        fVar12 = (local_13c[1] * fVar3 + local_13c[3] * fVar1 + local_13c[0] * fVar2) *
                 _DAT_016340cc;
        fStack_f8 = (DAT_016341e0 * local_13c[1] * fVar2 -
                    (local_13c[0] * fVar3 - local_13c[4] * fVar1) * DAT_016341b0) +
                    DAT_01634150 * local_13c[2] * fVar1;
        fStack_f4 = local_13c[2] * fVar2 -
                    (local_13c[1] * fVar1 + local_13c[3] * fVar3) * DAT_016340b0;
        local_f0 = (DAT_01634150 * local_13c[2] * fVar3 -
                   (local_13c[0] * fVar1 + local_13c[4] * fVar3) * DAT_016341b0) +
                   DAT_016341e0 * local_13c[3] * fVar2;
        local_ec = ((local_13c[3] * fVar3 - local_13c[1] * fVar1) + local_13c[4] * fVar2) *
                   _DAT_016340cc;
        local_e8 = (local_13c[4] * fVar3 - local_13c[0] * fVar1) * DAT_01634078;
        pfVar9 = param_4 + 0x24;
        fVar6 = param_3[0xc];
        fVar7 = param_3[0xd];
        fVar4 = param_3[0xe];
        fVar8 = param_3[0xf];
        local_100 = CONCAT44(fVar12,fVar11);
        iVar10 = 0;
        do {
          fVar5 = *(float *)((int)&local_100 + iVar10 * 4);
          *pfVar9 = fVar5 * fVar6;
          pfVar9[1] = fVar5 * fVar7;
          pfVar9[2] = fVar5 * fVar4;
          pfVar9[3] = fVar5 * fVar8;
          iVar10 = iVar10 + 1;
          pfVar9 = pfVar9 + 4;
        } while (iVar10 < 7);
        if (4 < param_2) {
          local_13c[0] = (local_e8 * fVar1 + fVar11 * fVar3) * DAT_016340fc;
          local_13c[1] = (local_ec * fVar1 + fVar12 * fVar3) * _DAT_0163409c +
                         DAT_016341dc * fVar11 * fVar2;
          local_13c[2] = ((fStack_f8 * fVar3 + local_f0 * fVar1) * DAT_016340d4 -
                         (fVar11 * fVar3 - local_e8 * fVar1) * DAT_01634130) +
                         DAT_01634104 * fVar12 * fVar2;
          local_13c[3] = (DAT_016340e8 * fStack_f8 * fVar2 -
                         (fVar12 * fVar3 - local_ec * fVar1) * DAT_01634074) +
                         DAT_016340ec * fStack_f4 * fVar1;
          local_13c[4] = fStack_f4 * fVar2 - (fStack_f8 * fVar1 + local_f0 * fVar3) * DAT_016340f8;
          local_13c[5] = (DAT_016340ec * fStack_f4 * fVar3 -
                         (fVar12 * fVar1 + local_ec * fVar3) * DAT_01634074) +
                         DAT_016340e8 * local_f0 * fVar2;
          pfVar9 = param_4 + 0x40;
          local_13c[6] = ((local_f0 * fVar3 - fStack_f8 * fVar1) * DAT_016340d4 -
                         (fVar11 * fVar1 + local_e8 * fVar3) * DAT_01634130) +
                         DAT_01634104 * local_ec * fVar2;
          local_13c[7] = (local_ec * fVar3 - fVar12 * fVar1) * _DAT_0163409c +
                         DAT_016341dc * local_e8 * fVar2;
          fVar6 = param_3[0x10];
          fVar7 = param_3[0x11];
          fVar4 = param_3[0x12];
          fVar8 = param_3[0x13];
          local_13c[8] = (local_e8 * fVar3 - fVar11 * fVar1) * DAT_016340fc;
          iVar10 = 0;
          do {
            fVar11 = local_13c[iVar10];
            *pfVar9 = fVar11 * fVar6;
            pfVar9[1] = fVar11 * fVar7;
            pfVar9[2] = fVar11 * fVar4;
            pfVar9[3] = fVar11 * fVar8;
            iVar10 = iVar10 + 1;
            pfVar9 = pfVar9 + 4;
          } while (iVar10 < 9);
          if (5 < param_2) {
            pfVar9 = param_4 + 100;
            fVar12 = (local_13c[8] * fVar1 + local_13c[0] * fVar3) * 0.94868326;
            fVar11 = fVar2 * local_13c[0] * 0.6 +
                     (local_13c[7] * fVar1 + local_13c[1] * fVar3) * _DAT_01634134;
            local_100 = CONCAT44(fVar11,fVar12);
            fStack_f8 = local_13c[1] * fVar2 * 0.8 +
                        ((local_13c[6] * fVar1 + local_13c[2] * fVar3) * _DAT_0163410c -
                        (local_13c[0] * fVar3 - local_13c[8] * fVar1) * _DAT_01634168);
            fStack_f4 = local_13c[2] * fVar2 * 0.9165151 +
                        ((local_13c[5] * fVar1 + local_13c[3] * fVar3) * _DAT_016340e4 -
                        (local_13c[1] * fVar3 - local_13c[7] * fVar1) * _DAT_016340a8);
            local_f0 = local_13c[3] * fVar2 * 0.9797959 +
                       (local_13c[4] * _DAT_01634064 * fVar1 -
                       (local_13c[2] * fVar3 - local_13c[6] * fVar1) * _DAT_0163405c);
            local_ec = local_13c[4] * fVar2 -
                       (local_13c[3] * fVar1 + local_13c[5] * fVar3) * 0.6324555;
            local_e8 = local_13c[5] * fVar2 * 0.9797959 +
                       (local_13c[4] * _DAT_01634064 * fVar3 -
                       (local_13c[2] * fVar1 + local_13c[6] * fVar3) * _DAT_0163405c);
            local_e4 = local_13c[6] * fVar2 * 0.9165151 +
                       ((local_13c[5] * fVar3 - local_13c[3] * fVar1) * _DAT_016340e4 -
                       (local_13c[1] * fVar1 + local_13c[7] * fVar3) * _DAT_016340a8);
            local_e0 = local_13c[7] * fVar2 * 0.8 +
                       ((local_13c[6] * fVar3 - local_13c[2] * fVar1) * _DAT_0163410c -
                       (local_13c[0] * fVar1 + local_13c[8] * fVar3) * _DAT_01634168);
            fVar6 = param_3[0x14];
            fVar7 = param_3[0x15];
            fVar4 = param_3[0x16];
            fVar8 = param_3[0x17];
            iVar10 = 0;
            local_dc = local_13c[8] * fVar2 * 0.6 +
                       (local_13c[7] * fVar3 - local_13c[1] * fVar1) * _DAT_01634134;
            local_d8 = (local_13c[8] * fVar3 - local_13c[0] * fVar1) * 0.94868326;
            do {
              fVar5 = *(float *)((int)&local_100 + iVar10 * 4);
              *pfVar9 = fVar5 * fVar6;
              pfVar9[1] = fVar5 * fVar7;
              pfVar9[2] = fVar5 * fVar4;
              pfVar9[3] = fVar5 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xb);
            if (param_2 < 7) {
              return;
            }
            pfVar9 = param_4 + 0x90;
            local_13c[0] = (fVar12 * fVar3 + local_d8 * fVar1) * 0.95742714;
            local_13c[1] = fVar12 * fVar2 * 0.5527708 +
                           (local_dc * fVar1 + fVar11 * fVar3) * 0.8740074;
            local_13c[2] = (fVar11 * _DAT_016340cc * fVar2 +
                           (local_e0 * fVar1 + fStack_f8 * fVar3) * DAT_016340ec) -
                           (fVar12 * fVar3 - local_d8 * fVar1) * 0.11785113;
            local_13c[3] = fStack_f8 * DAT_01634104 * fVar2 +
                           ((fStack_f4 * fVar3 + local_e4 * fVar1) * 0.70710677 -
                           (fVar11 * fVar3 - local_dc * fVar1) * 0.20412415);
            local_13c[4] = fStack_f4 * DAT_016341e0 * fVar2 +
                           ((local_e8 * fVar1 + local_f0 * fVar3) * 0.62360954 -
                           (fStack_f8 * fVar3 - local_e0 * fVar1) * _DAT_0163407c);
            local_13c[5] = fVar1 * local_ec * 0.7637626 +
                           (local_f0 * fVar2 * 0.9860133 -
                           (fStack_f4 * fVar3 - local_e4 * fVar1) * 0.37267798);
            local_13c[6] = local_ec * fVar2 - (local_f0 * fVar1 + local_e8 * fVar3) * 0.6454972;
            local_13c[7] = local_e8 * fVar2 * 0.9860133 +
                           (fVar3 * local_ec * 0.7637626 -
                           (fStack_f4 * fVar1 + local_e4 * fVar3) * 0.37267798);
            fVar6 = param_3[0x18];
            fVar7 = param_3[0x19];
            fVar4 = param_3[0x1a];
            fVar8 = param_3[0x1b];
            iVar10 = 0;
            local_13c[8] = local_e4 * DAT_016341e0 * fVar2 +
                           ((local_e8 * fVar3 - local_f0 * fVar1) * 0.62360954 -
                           (fStack_f8 * fVar1 + local_e0 * fVar3) * _DAT_0163407c);
            local_13c[9] = local_e0 * DAT_01634104 * fVar2 +
                           ((local_e4 * fVar3 - fStack_f4 * fVar1) * 0.70710677 -
                           (fVar11 * fVar1 + local_dc * fVar3) * 0.20412415);
            local_13c[10] =
                 (local_dc * _DAT_016340cc * fVar2 +
                 (local_e0 * fVar3 - fStack_f8 * fVar1) * DAT_016340ec) -
                 (fVar12 * fVar1 + local_d8 * fVar3) * 0.11785113;
            local_13c[0xb] =
                 local_d8 * fVar2 * 0.5527708 + (local_dc * fVar3 - fVar11 * fVar1) * 0.8740074;
            local_13c[0xc] = (local_d8 * fVar3 - fVar12 * fVar1) * 0.95742714;
            do {
              fVar11 = local_13c[iVar10];
              *pfVar9 = fVar11 * fVar6;
              pfVar9[1] = fVar11 * fVar7;
              pfVar9[2] = fVar11 * fVar4;
              pfVar9[3] = fVar11 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xd);
            if (7 < param_2) {
              pfVar9 = param_4 + 0xc4;
              local_5c[0] = (local_13c[0] * fVar3 + local_13c[0xc] * fVar1) * 0.9636241;
              local_100 = 0x3fe07b8660000000;
              local_5c[1] = local_13c[0] * fVar2 * 0.5150787 +
                            (local_13c[1] * fVar3 + local_13c[0xb] * fVar1) * 0.89214253;
              local_5c[2] = local_13c[1] * fVar2 * 0.6998542 +
                            ((local_13c[2] * fVar3 + local_13c[10] * fVar1) * 0.82065177 -
                            (local_13c[0] * fVar3 - local_13c[0xc] * fVar1) * 0.101015255);
              local_5c[3] = local_13c[2] * fVar2 * 0.82065177 +
                            ((local_13c[3] * fVar3 + local_13c[9] * fVar1) * 0.7491492 -
                            (local_13c[1] * fVar3 - local_13c[0xb] * fVar1) * 0.17496355);
              local_5c[4] = local_13c[3] * fVar2 * 0.9035079 +
                            ((local_13c[4] * fVar3 + local_13c[8] * fVar1) * 0.6776309 -
                            (local_13c[2] * fVar3 - local_13c[10] * fVar1) * 0.24743582);
              local_5c[5] = local_13c[4] * fVar2 * 0.95831484 +
                            ((local_13c[7] * fVar1 + local_13c[5] * fVar3) * 0.60609156 -
                            (local_13c[3] * fVar3 - local_13c[9] * fVar1) * 0.31943828);
              local_5c[6] = fVar1 * local_13c[6] * 0.75592893 +
                            (local_13c[5] * fVar2 * 0.98974335 -
                            (local_13c[4] * fVar3 - local_13c[8] * fVar1) * 0.3912304);
              local_5c[7] = local_13c[6] * fVar2 -
                            (local_13c[5] * fVar1 + local_13c[7] * fVar3) * 0.65465367;
              local_5c[8] = local_13c[7] * fVar2 * 0.98974335 +
                            (fVar3 * local_13c[6] * 0.75592893 -
                            (local_13c[4] * fVar1 + local_13c[8] * fVar3) * 0.3912304);
              local_5c[9] = fVar2 * local_13c[8] * 0.95831484 +
                            ((local_13c[7] * fVar3 - local_13c[5] * fVar1) * 0.60609156 -
                            (local_13c[3] * fVar1 + local_13c[9] * fVar3) * 0.31943828);
              local_5c[10] = local_13c[9] * fVar2 * 0.9035079 +
                             ((local_13c[8] * fVar3 - local_13c[4] * fVar1) * 0.6776309 -
                             (local_13c[2] * fVar1 + local_13c[10] * fVar3) * 0.24743582);
              fVar6 = param_3[0x1c];
              fVar7 = param_3[0x1d];
              fVar4 = param_3[0x1e];
              fVar8 = param_3[0x1f];
              iVar10 = 0;
              local_5c[0xb] =
                   fVar2 * local_13c[10] * 0.82065177 +
                   ((local_13c[9] * fVar3 - local_13c[3] * fVar1) * 0.7491492 -
                   (local_13c[1] * fVar1 + local_13c[0xb] * fVar3) * 0.17496355);
              local_5c[0xc] =
                   local_13c[0xb] * fVar2 * 0.6998542 +
                   ((local_13c[10] * fVar3 - local_13c[2] * fVar1) * 0.82065177 -
                   (local_13c[0] * fVar1 + local_13c[0xc] * fVar3) * 0.101015255);
              local_5c[0xd] =
                   local_13c[0xc] * fVar2 * 0.5150787 +
                   (local_13c[0xb] * fVar3 - local_13c[1] * fVar1) * 0.89214253;
              local_5c[0xe] = (local_13c[0xc] * fVar3 - local_13c[0] * fVar1) * 0.9636241;
              do {
                fVar1 = local_5c[iVar10];
                *pfVar9 = fVar1 * fVar6;
                pfVar9[1] = fVar1 * fVar7;
                pfVar9[2] = fVar1 * fVar4;
                pfVar9[3] = fVar1 * fVar8;
                iVar10 = iVar10 + 1;
                pfVar9 = pfVar9 + 4;
              } while (iVar10 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
}


void __cdecl FUN_007948d0(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar1 = DAT_01634100 * param_1[1];
  fVar2 = DAT_01634100 * param_1[2];
  fVar3 = DAT_01634100 * param_1[3];
  *param_4 = DAT_01634100 * *param_1 + *param_4;
  param_4[1] = fVar1 + param_4[1];
  param_4[2] = fVar2 + param_4[2];
  param_4[3] = fVar3 + param_4[3];
  fVar7 = DAT_0163414c;
  fVar1 = param_3[1];
  fVar2 = *param_3;
  fVar3 = param_3[2];
  fVar11 = param_1[1] * DAT_0163414c;
  fVar12 = param_1[2] * DAT_0163414c;
  fVar13 = param_1[3] * DAT_0163414c;
  param_4[4] = *param_1 * DAT_0163414c * fVar1 + param_4[4];
  param_4[5] = fVar11 * fVar1 + param_4[5];
  param_4[6] = fVar12 * fVar1 + param_4[6];
  param_4[7] = fVar13 * fVar1 + param_4[7];
  fVar12 = param_1[1];
  fVar13 = param_1[2];
  fVar4 = param_1[3];
  fVar11 = param_3[2];
  param_4[8] = *param_1 * fVar7 * fVar11 + param_4[8];
  param_4[9] = fVar12 * fVar7 * fVar11 + param_4[9];
  param_4[10] = fVar13 * fVar7 * fVar11 + param_4[10];
  param_4[0xb] = fVar4 * fVar7 * fVar11 + param_4[0xb];
  fVar12 = param_1[1];
  fVar13 = param_1[2];
  fVar4 = param_1[3];
  fVar11 = *param_3;
  fVar2 = fVar2 * fVar2;
  fVar1 = fVar1 * fVar1;
  fVar3 = fVar3 * fVar3;
  param_4[0xc] = *param_1 * fVar7 * fVar11 + param_4[0xc];
  param_4[0xd] = fVar12 * fVar7 * fVar11 + param_4[0xd];
  param_4[0xe] = fVar13 * fVar7 * fVar11 + param_4[0xe];
  param_4[0xf] = fVar4 * fVar7 * fVar11 + param_4[0xf];
  if (2 < param_2) {
    fVar11 = *param_3 * param_3[2];
    fVar7 = *param_3 * param_3[1];
    fVar8 = param_3[2] * param_3[1];
    fVar12 = DAT_016340a4 * param_1[1];
    fVar13 = DAT_016340a4 * param_1[2];
    fVar4 = DAT_016340a4 * param_1[3];
    param_4[0x10] = DAT_016340a4 * *param_1 * fVar7 + param_4[0x10];
    param_4[0x11] = fVar12 * fVar7 + param_4[0x11];
    param_4[0x12] = fVar13 * fVar7 + param_4[0x12];
    param_4[0x13] = fVar4 * fVar7 + param_4[0x13];
    fVar12 = DAT_01634088 * param_1[1];
    fVar13 = DAT_01634088 * param_1[2];
    fVar4 = DAT_01634088 * param_1[3];
    param_4[0x14] = DAT_01634088 * *param_1 * fVar8 + param_4[0x14];
    param_4[0x15] = fVar12 * fVar8 + param_4[0x15];
    param_4[0x16] = fVar13 * fVar8 + param_4[0x16];
    param_4[0x17] = fVar4 * fVar8 + param_4[0x17];
    fVar12 = DAT_01634058 * param_1[1];
    fVar13 = DAT_01634058 * param_1[2];
    fVar4 = DAT_01634058 * param_1[3];
    fVar9 = fVar3 * 3.0 - 1.0;
    param_4[0x18] = DAT_01634058 * *param_1 * fVar9 + param_4[0x18];
    param_4[0x19] = fVar12 * fVar9 + param_4[0x19];
    param_4[0x1a] = fVar13 * fVar9 + param_4[0x1a];
    param_4[0x1b] = fVar4 * fVar9 + param_4[0x1b];
    fVar12 = DAT_01634138 * param_1[1];
    fVar13 = DAT_01634138 * param_1[2];
    fVar4 = DAT_01634138 * param_1[3];
    param_4[0x1c] = DAT_01634138 * *param_1 * fVar11 + param_4[0x1c];
    param_4[0x1d] = fVar12 * fVar11 + param_4[0x1d];
    param_4[0x1e] = fVar13 * fVar11 + param_4[0x1e];
    param_4[0x1f] = fVar4 * fVar11 + param_4[0x1f];
    fVar9 = fVar2 - fVar1;
    fVar12 = DAT_0163406c * param_1[1];
    fVar13 = DAT_0163406c * param_1[2];
    fVar4 = DAT_0163406c * param_1[3];
    param_4[0x20] = DAT_0163406c * *param_1 * fVar9 + param_4[0x20];
    param_4[0x21] = fVar12 * fVar9 + param_4[0x21];
    param_4[0x22] = fVar13 * fVar9 + param_4[0x22];
    param_4[0x23] = fVar4 * fVar9 + param_4[0x23];
    if (3 < param_2) {
      fVar13 = DAT_01634050 * param_1[1];
      fVar4 = DAT_01634050 * param_1[2];
      fVar5 = DAT_01634050 * param_1[3];
      fVar12 = param_3[1];
      fVar10 = fVar2 * 3.0 - fVar1;
      param_4[0x24] = DAT_01634050 * *param_1 * fVar10 * fVar12 + param_4[0x24];
      param_4[0x25] = fVar13 * fVar10 * fVar12 + param_4[0x25];
      param_4[0x26] = fVar4 * fVar10 * fVar12 + param_4[0x26];
      param_4[0x27] = fVar5 * fVar10 * fVar12 + param_4[0x27];
      fVar13 = DAT_016340c4 * param_1[1];
      fVar4 = DAT_016340c4 * param_1[2];
      fVar5 = DAT_016340c4 * param_1[3];
      fVar12 = param_3[2];
      param_4[0x28] = DAT_016340c4 * *param_1 * fVar7 * fVar12 + param_4[0x28];
      param_4[0x29] = fVar13 * fVar7 * fVar12 + param_4[0x29];
      param_4[0x2a] = fVar4 * fVar7 * fVar12 + param_4[0x2a];
      param_4[0x2b] = fVar5 * fVar7 * fVar12 + param_4[0x2b];
      fVar13 = fVar3 * 5.0 - 1.0;
      fVar4 = DAT_016340f4 * param_1[1];
      fVar5 = DAT_016340f4 * param_1[2];
      fVar6 = DAT_016340f4 * param_1[3];
      fVar12 = param_3[1];
      param_4[0x2c] = DAT_016340f4 * *param_1 * fVar13 * fVar12 + param_4[0x2c];
      param_4[0x2d] = fVar4 * fVar13 * fVar12 + param_4[0x2d];
      param_4[0x2e] = fVar5 * fVar13 * fVar12 + param_4[0x2e];
      param_4[0x2f] = fVar6 * fVar13 * fVar12 + param_4[0x2f];
      fVar4 = DAT_01634118 * param_1[1];
      fVar5 = DAT_01634118 * param_1[2];
      fVar6 = DAT_01634118 * param_1[3];
      fVar14 = fVar3 * 5.0 - 3.0;
      fVar12 = param_3[2];
      param_4[0x30] = DAT_01634118 * *param_1 * fVar14 * fVar12 + param_4[0x30];
      param_4[0x31] = fVar4 * fVar14 * fVar12 + param_4[0x31];
      param_4[0x32] = fVar5 * fVar14 * fVar12 + param_4[0x32];
      param_4[0x33] = fVar6 * fVar14 * fVar12 + param_4[0x33];
      fVar4 = DAT_01634060 * param_1[1];
      fVar5 = DAT_01634060 * param_1[2];
      fVar6 = DAT_01634060 * param_1[3];
      fVar12 = *param_3;
      param_4[0x34] = DAT_01634060 * *param_1 * fVar13 * fVar12 + param_4[0x34];
      param_4[0x35] = fVar4 * fVar13 * fVar12 + param_4[0x35];
      param_4[0x36] = fVar5 * fVar13 * fVar12 + param_4[0x36];
      param_4[0x37] = fVar6 * fVar13 * fVar12 + param_4[0x37];
      fVar13 = DAT_0163416c * param_1[1];
      fVar4 = DAT_0163416c * param_1[2];
      fVar5 = DAT_0163416c * param_1[3];
      fVar12 = param_3[2];
      param_4[0x38] = DAT_0163416c * *param_1 * fVar9 * fVar12 + param_4[0x38];
      param_4[0x39] = fVar13 * fVar9 * fVar12 + param_4[0x39];
      param_4[0x3a] = fVar4 * fVar9 * fVar12 + param_4[0x3a];
      param_4[0x3b] = fVar5 * fVar9 * fVar12 + param_4[0x3b];
      fVar13 = fVar2 - fVar1 * 3.0;
      fVar4 = DAT_016340f0 * param_1[1];
      fVar5 = DAT_016340f0 * param_1[2];
      fVar6 = DAT_016340f0 * param_1[3];
      fVar12 = *param_3;
      param_4[0x3c] = DAT_016340f0 * *param_1 * fVar13 * fVar12 + param_4[0x3c];
      param_4[0x3d] = fVar4 * fVar13 * fVar12 + param_4[0x3d];
      param_4[0x3e] = fVar5 * fVar13 * fVar12 + param_4[0x3e];
      param_4[0x3f] = fVar6 * fVar13 * fVar12 + param_4[0x3f];
      if (4 < param_2) {
        fVar12 = DAT_0163408c * param_1[1];
        fVar4 = DAT_0163408c * param_1[2];
        fVar5 = DAT_0163408c * param_1[3];
        param_4[0x40] = DAT_0163408c * *param_1 * fVar9 * fVar7 + param_4[0x40];
        param_4[0x41] = fVar12 * fVar9 * fVar7 + param_4[0x41];
        param_4[0x42] = fVar4 * fVar9 * fVar7 + param_4[0x42];
        param_4[0x43] = fVar5 * fVar9 * fVar7 + param_4[0x43];
        fVar12 = DAT_01634128 * param_1[1];
        fVar4 = DAT_01634128 * param_1[2];
        fVar5 = DAT_01634128 * param_1[3];
        param_4[0x44] = DAT_01634128 * *param_1 * fVar10 * fVar8 + param_4[0x44];
        param_4[0x45] = fVar12 * fVar10 * fVar8 + param_4[0x45];
        param_4[0x46] = fVar4 * fVar10 * fVar8 + param_4[0x46];
        param_4[0x47] = fVar5 * fVar10 * fVar8 + param_4[0x47];
        fVar12 = fVar3 * 7.0 - 1.0;
        fVar10 = fVar3 * 7.0 - 3.0;
        fVar4 = DAT_016341e4 * param_1[1];
        fVar5 = DAT_016341e4 * param_1[2];
        fVar6 = DAT_016341e4 * param_1[3];
        param_4[0x48] = DAT_016341e4 * *param_1 * fVar12 * fVar7 + param_4[0x48];
        param_4[0x49] = fVar4 * fVar12 * fVar7 + param_4[0x49];
        param_4[0x4a] = fVar5 * fVar12 * fVar7 + param_4[0x4a];
        param_4[0x4b] = fVar6 * fVar12 * fVar7 + param_4[0x4b];
        fVar4 = DAT_01634070 * param_1[1];
        fVar7 = DAT_01634070 * param_1[2];
        fVar5 = DAT_01634070 * param_1[3];
        param_4[0x4c] = DAT_01634070 * *param_1 * fVar10 * fVar8 + param_4[0x4c];
        param_4[0x4d] = fVar4 * fVar10 * fVar8 + param_4[0x4d];
        param_4[0x4e] = fVar7 * fVar10 * fVar8 + param_4[0x4e];
        param_4[0x4f] = fVar5 * fVar10 * fVar8 + param_4[0x4f];
        fVar4 = DAT_0163400c * param_1[1];
        fVar7 = DAT_0163400c * param_1[2];
        fVar8 = DAT_0163400c * param_1[3];
        fVar3 = (3.0 - fVar3 * 30.0) + fVar3 * fVar3 * 35.0;
        param_4[0x50] = DAT_0163400c * *param_1 * fVar3 + param_4[0x50];
        param_4[0x51] = fVar4 * fVar3 + param_4[0x51];
        param_4[0x52] = fVar7 * fVar3 + param_4[0x52];
        param_4[0x53] = fVar8 * fVar3 + param_4[0x53];
        fVar3 = DAT_016340b8 * param_1[1];
        fVar4 = DAT_016340b8 * param_1[2];
        fVar7 = DAT_016340b8 * param_1[3];
        param_4[0x54] = DAT_016340b8 * *param_1 * fVar10 * fVar11 + param_4[0x54];
        param_4[0x55] = fVar3 * fVar10 * fVar11 + param_4[0x55];
        param_4[0x56] = fVar4 * fVar10 * fVar11 + param_4[0x56];
        param_4[0x57] = fVar7 * fVar10 * fVar11 + param_4[0x57];
        fVar3 = DAT_016341f0 * param_1[1];
        fVar4 = DAT_016341f0 * param_1[2];
        fVar7 = DAT_016341f0 * param_1[3];
        param_4[0x58] = DAT_016341f0 * *param_1 * fVar12 * fVar9 + param_4[0x58];
        param_4[0x59] = fVar3 * fVar12 * fVar9 + param_4[0x59];
        param_4[0x5a] = fVar4 * fVar12 * fVar9 + param_4[0x5a];
        param_4[0x5b] = fVar7 * fVar12 * fVar9 + param_4[0x5b];
        fVar3 = DAT_0163412c * param_1[1];
        fVar12 = DAT_0163412c * param_1[2];
        fVar4 = DAT_0163412c * param_1[3];
        param_4[0x5c] = DAT_0163412c * *param_1 * fVar13 * fVar11 + param_4[0x5c];
        param_4[0x5d] = fVar3 * fVar13 * fVar11 + param_4[0x5d];
        param_4[0x5e] = fVar12 * fVar13 * fVar11 + param_4[0x5e];
        param_4[0x5f] = fVar4 * fVar13 * fVar11 + param_4[0x5f];
        fVar3 = DAT_01634110 * param_1[1];
        fVar11 = DAT_01634110 * param_1[2];
        fVar12 = DAT_01634110 * param_1[3];
        fVar1 = (fVar2 * fVar2 - fVar1 * fVar2 * 6.0) + fVar1 * fVar1;
        param_4[0x60] = DAT_01634110 * *param_1 * fVar1 + param_4[0x60];
        param_4[0x61] = fVar3 * fVar1 + param_4[0x61];
        param_4[0x62] = fVar11 * fVar1 + param_4[0x62];
        param_4[99] = fVar12 * fVar1 + param_4[99];
      }
    }
  }
  return;
}


void __cdecl thunk_SP::cTribe::cTribe(float *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float *pfVar12;
  int iVar13;
  float afStack_10c [16];
  float afStack_cc [50];
  
  uVar9 = param_3[1];
  uVar10 = param_3[2];
  uVar11 = param_3[3];
  *param_4 = *param_3;
  param_4[1] = uVar9;
  param_4[2] = uVar10;
  param_4[3] = uVar11;
  if (1 < param_2) {
    fVar1 = param_1[1];
    fVar5 = (float)param_3[4];
    fVar6 = (float)param_3[5];
    fVar7 = (float)param_3[6];
    fVar8 = (float)param_3[7];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    param_4[4] = fVar1 * fVar5;
    param_4[5] = fVar1 * fVar6;
    param_4[6] = fVar1 * fVar7;
    param_4[7] = fVar1 * fVar8;
    param_4[8] = fVar2 * fVar5;
    param_4[9] = fVar2 * fVar6;
    param_4[10] = fVar2 * fVar7;
    param_4[0xb] = fVar2 * fVar8;
    param_4[0xc] = fVar3 * fVar5;
    param_4[0xd] = fVar3 * fVar6;
    param_4[0xe] = fVar3 * fVar7;
    param_4[0xf] = fVar3 * fVar8;
    if (2 < param_2) {
      afStack_10c[0] = fVar3 * fVar1 * 2.0 * DAT_01634104;
      afStack_10c[1] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      afStack_10c[2] = fVar2 * fVar2 - (fVar1 * fVar1 + fVar3 * fVar3) * DAT_016340dc;
      pfVar12 = (float *)(param_4 + 0x10);
      afStack_10c[3] = fVar3 * fVar2 * 2.0 * DAT_01634104;
      afStack_10c[4] = (fVar3 * fVar3 - fVar1 * fVar1) * DAT_01634104;
      fVar5 = (float)param_3[8];
      fVar6 = (float)param_3[9];
      fVar7 = (float)param_3[10];
      fVar8 = (float)param_3[0xb];
      iVar13 = 0;
      do {
        fVar4 = afStack_10c[iVar13];
        *pfVar12 = fVar4 * fVar5;
        pfVar12[1] = fVar4 * fVar6;
        pfVar12[2] = fVar4 * fVar7;
        pfVar12[3] = fVar4 * fVar8;
        iVar13 = iVar13 + 1;
        pfVar12 = pfVar12 + 4;
      } while (iVar13 < 5);
      if (3 < param_2) {
        afStack_cc[0] = (afStack_10c[4] * fVar1 + afStack_10c[0] * fVar3) * DAT_01634078;
        afStack_cc[1] =
             (afStack_10c[1] * fVar3 + afStack_10c[3] * fVar1 + afStack_10c[0] * fVar2) *
             _DAT_016340cc;
        afStack_cc[2] =
             (DAT_016341e0 * afStack_10c[1] * fVar2 -
             (afStack_10c[0] * fVar3 - afStack_10c[4] * fVar1) * DAT_016341b0) +
             DAT_01634150 * afStack_10c[2] * fVar1;
        afStack_cc[3] =
             afStack_10c[2] * fVar2 -
             (afStack_10c[1] * fVar1 + afStack_10c[3] * fVar3) * DAT_016340b0;
        afStack_cc[4] =
             (DAT_01634150 * afStack_10c[2] * fVar3 -
             (afStack_10c[0] * fVar1 + afStack_10c[4] * fVar3) * DAT_016341b0) +
             DAT_016341e0 * afStack_10c[3] * fVar2;
        afStack_cc[5] =
             ((afStack_10c[3] * fVar3 - afStack_10c[1] * fVar1) + afStack_10c[4] * fVar2) *
             _DAT_016340cc;
        afStack_cc[6] = (afStack_10c[4] * fVar3 - afStack_10c[0] * fVar1) * DAT_01634078;
        pfVar12 = (float *)(param_4 + 0x24);
        fVar5 = (float)param_3[0xc];
        fVar6 = (float)param_3[0xd];
        fVar7 = (float)param_3[0xe];
        fVar8 = (float)param_3[0xf];
        iVar13 = 0;
        do {
          fVar4 = afStack_cc[iVar13];
          *pfVar12 = fVar4 * fVar5;
          pfVar12[1] = fVar4 * fVar6;
          pfVar12[2] = fVar4 * fVar7;
          pfVar12[3] = fVar4 * fVar8;
          iVar13 = iVar13 + 1;
          pfVar12 = pfVar12 + 4;
        } while (iVar13 < 7);
        if (4 < param_2) {
          afStack_10c[0] = (afStack_cc[6] * fVar1 + afStack_cc[0] * fVar3) * DAT_016340fc;
          afStack_10c[1] =
               (afStack_cc[5] * fVar1 + afStack_cc[1] * fVar3) * _DAT_0163409c +
               DAT_016341dc * afStack_cc[0] * fVar2;
          afStack_10c[2] =
               ((afStack_cc[2] * fVar3 + afStack_cc[4] * fVar1) * DAT_016340d4 -
               (afStack_cc[0] * fVar3 - afStack_cc[6] * fVar1) * DAT_01634130) +
               DAT_01634104 * afStack_cc[1] * fVar2;
          afStack_10c[3] =
               (DAT_016340e8 * afStack_cc[2] * fVar2 -
               (afStack_cc[1] * fVar3 - afStack_cc[5] * fVar1) * DAT_01634074) +
               DAT_016340ec * afStack_cc[3] * fVar1;
          afStack_10c[4] =
               afStack_cc[3] * fVar2 -
               (afStack_cc[2] * fVar1 + afStack_cc[4] * fVar3) * DAT_016340f8;
          afStack_10c[5] =
               (DAT_016340ec * afStack_cc[3] * fVar3 -
               (afStack_cc[1] * fVar1 + afStack_cc[5] * fVar3) * DAT_01634074) +
               DAT_016340e8 * afStack_cc[4] * fVar2;
          pfVar12 = (float *)(param_4 + 0x40);
          afStack_10c[6] =
               ((afStack_cc[4] * fVar3 - afStack_cc[2] * fVar1) * DAT_016340d4 -
               (afStack_cc[0] * fVar1 + afStack_cc[6] * fVar3) * DAT_01634130) +
               DAT_01634104 * afStack_cc[5] * fVar2;
          afStack_10c[7] =
               (afStack_cc[5] * fVar3 - afStack_cc[1] * fVar1) * _DAT_0163409c +
               DAT_016341dc * afStack_cc[6] * fVar2;
          fVar5 = (float)param_3[0x10];
          fVar6 = (float)param_3[0x11];
          fVar7 = (float)param_3[0x12];
          fVar8 = (float)param_3[0x13];
          afStack_10c[8] = (afStack_cc[6] * fVar3 - afStack_cc[0] * fVar1) * DAT_016340fc;
          iVar13 = 0;
          do {
            fVar4 = afStack_10c[iVar13];
            *pfVar12 = fVar4 * fVar5;
            pfVar12[1] = fVar4 * fVar6;
            pfVar12[2] = fVar4 * fVar7;
            pfVar12[3] = fVar4 * fVar8;
            iVar13 = iVar13 + 1;
            pfVar12 = pfVar12 + 4;
          } while (iVar13 < 9);
          if (5 < param_2) {
            pfVar12 = (float *)(param_4 + 100);
            afStack_cc[0] = (afStack_10c[8] * fVar1 + afStack_10c[0] * fVar3) * 0.94868326;
            afStack_cc[1] =
                 fVar2 * afStack_10c[0] * 0.6 +
                 (afStack_10c[7] * fVar1 + afStack_10c[1] * fVar3) * _DAT_01634134;
            afStack_cc[2] =
                 afStack_10c[1] * fVar2 * 0.8 +
                 ((afStack_10c[6] * fVar1 + afStack_10c[2] * fVar3) * _DAT_0163410c -
                 (afStack_10c[0] * fVar3 - afStack_10c[8] * fVar1) * _DAT_01634168);
            afStack_cc[3] =
                 afStack_10c[2] * fVar2 * 0.9165151 +
                 ((afStack_10c[5] * fVar1 + afStack_10c[3] * fVar3) * _DAT_016340e4 -
                 (afStack_10c[1] * fVar3 - afStack_10c[7] * fVar1) * _DAT_016340a8);
            afStack_cc[4] =
                 afStack_10c[3] * fVar2 * 0.9797959 +
                 (afStack_10c[4] * _DAT_01634064 * fVar1 -
                 (afStack_10c[2] * fVar3 - afStack_10c[6] * fVar1) * _DAT_0163405c);
            afStack_cc[5] =
                 afStack_10c[4] * fVar2 -
                 (afStack_10c[3] * fVar1 + afStack_10c[5] * fVar3) * 0.6324555;
            afStack_cc[6] =
                 afStack_10c[5] * fVar2 * 0.9797959 +
                 (afStack_10c[4] * _DAT_01634064 * fVar3 -
                 (afStack_10c[2] * fVar1 + afStack_10c[6] * fVar3) * _DAT_0163405c);
            afStack_cc[7] =
                 afStack_10c[6] * fVar2 * 0.9165151 +
                 ((afStack_10c[5] * fVar3 - afStack_10c[3] * fVar1) * _DAT_016340e4 -
                 (afStack_10c[1] * fVar1 + afStack_10c[7] * fVar3) * _DAT_016340a8);
            afStack_cc[8] =
                 afStack_10c[7] * fVar2 * 0.8 +
                 ((afStack_10c[6] * fVar3 - afStack_10c[2] * fVar1) * _DAT_0163410c -
                 (afStack_10c[0] * fVar1 + afStack_10c[8] * fVar3) * _DAT_01634168);
            fVar5 = (float)param_3[0x14];
            fVar6 = (float)param_3[0x15];
            fVar7 = (float)param_3[0x16];
            fVar8 = (float)param_3[0x17];
            iVar13 = 0;
            afStack_cc[9] =
                 afStack_10c[8] * fVar2 * 0.6 +
                 (afStack_10c[7] * fVar3 - afStack_10c[1] * fVar1) * _DAT_01634134;
            afStack_cc[10] = (afStack_10c[8] * fVar3 - afStack_10c[0] * fVar1) * 0.94868326;
            do {
              fVar4 = afStack_cc[iVar13];
              *pfVar12 = fVar4 * fVar5;
              pfVar12[1] = fVar4 * fVar6;
              pfVar12[2] = fVar4 * fVar7;
              pfVar12[3] = fVar4 * fVar8;
              iVar13 = iVar13 + 1;
              pfVar12 = pfVar12 + 4;
            } while (iVar13 < 0xb);
            if (param_2 < 7) {
              return;
            }
            pfVar12 = (float *)(param_4 + 0x90);
            afStack_10c[0] = (afStack_cc[0] * fVar3 + afStack_cc[10] * fVar1) * 0.95742714;
            afStack_10c[1] =
                 afStack_cc[0] * fVar2 * 0.5527708 +
                 (afStack_cc[9] * fVar1 + afStack_cc[1] * fVar3) * 0.8740074;
            afStack_10c[2] =
                 (afStack_cc[1] * _DAT_016340cc * fVar2 +
                 (afStack_cc[8] * fVar1 + afStack_cc[2] * fVar3) * DAT_016340ec) -
                 (afStack_cc[0] * fVar3 - afStack_cc[10] * fVar1) * 0.11785113;
            afStack_10c[3] =
                 afStack_cc[2] * DAT_01634104 * fVar2 +
                 ((afStack_cc[3] * fVar3 + afStack_cc[7] * fVar1) * 0.70710677 -
                 (afStack_cc[1] * fVar3 - afStack_cc[9] * fVar1) * 0.20412415);
            afStack_10c[4] =
                 afStack_cc[3] * DAT_016341e0 * fVar2 +
                 ((afStack_cc[6] * fVar1 + afStack_cc[4] * fVar3) * 0.62360954 -
                 (afStack_cc[2] * fVar3 - afStack_cc[8] * fVar1) * _DAT_0163407c);
            afStack_10c[5] =
                 fVar1 * afStack_cc[5] * 0.7637626 +
                 (afStack_cc[4] * fVar2 * 0.9860133 -
                 (afStack_cc[3] * fVar3 - afStack_cc[7] * fVar1) * 0.37267798);
            afStack_10c[6] =
                 afStack_cc[5] * fVar2 - (afStack_cc[4] * fVar1 + afStack_cc[6] * fVar3) * 0.6454972
            ;
            afStack_10c[7] =
                 afStack_cc[6] * fVar2 * 0.9860133 +
                 (fVar3 * afStack_cc[5] * 0.7637626 -
                 (afStack_cc[3] * fVar1 + afStack_cc[7] * fVar3) * 0.37267798);
            fVar5 = (float)param_3[0x18];
            fVar6 = (float)param_3[0x19];
            fVar7 = (float)param_3[0x1a];
            fVar8 = (float)param_3[0x1b];
            iVar13 = 0;
            afStack_10c[8] =
                 afStack_cc[7] * DAT_016341e0 * fVar2 +
                 ((afStack_cc[6] * fVar3 - afStack_cc[4] * fVar1) * 0.62360954 -
                 (afStack_cc[2] * fVar1 + afStack_cc[8] * fVar3) * _DAT_0163407c);
            afStack_10c[9] =
                 afStack_cc[8] * DAT_01634104 * fVar2 +
                 ((afStack_cc[7] * fVar3 - afStack_cc[3] * fVar1) * 0.70710677 -
                 (afStack_cc[1] * fVar1 + afStack_cc[9] * fVar3) * 0.20412415);
            afStack_10c[10] =
                 (afStack_cc[9] * _DAT_016340cc * fVar2 +
                 (afStack_cc[8] * fVar3 - afStack_cc[2] * fVar1) * DAT_016340ec) -
                 (afStack_cc[0] * fVar1 + afStack_cc[10] * fVar3) * 0.11785113;
            afStack_10c[0xb] =
                 afStack_cc[10] * fVar2 * 0.5527708 +
                 (afStack_cc[9] * fVar3 - afStack_cc[1] * fVar1) * 0.8740074;
            afStack_10c[0xc] = (afStack_cc[10] * fVar3 - afStack_cc[0] * fVar1) * 0.95742714;
            do {
              fVar4 = afStack_10c[iVar13];
              *pfVar12 = fVar4 * fVar5;
              pfVar12[1] = fVar4 * fVar6;
              pfVar12[2] = fVar4 * fVar7;
              pfVar12[3] = fVar4 * fVar8;
              iVar13 = iVar13 + 1;
              pfVar12 = pfVar12 + 4;
            } while (iVar13 < 0xd);
            if (7 < param_2) {
              pfVar12 = (float *)(param_4 + 0xc4);
              afStack_cc[0] = (afStack_10c[0] * fVar3 + afStack_10c[0xc] * fVar1) * 0.9636241;
              afStack_cc[1] =
                   afStack_10c[0] * fVar2 * 0.5150787 +
                   (afStack_10c[1] * fVar3 + afStack_10c[0xb] * fVar1) * 0.89214253;
              afStack_cc[2] =
                   afStack_10c[1] * fVar2 * 0.6998542 +
                   ((afStack_10c[2] * fVar3 + afStack_10c[10] * fVar1) * 0.82065177 -
                   (afStack_10c[0] * fVar3 - afStack_10c[0xc] * fVar1) * 0.101015255);
              afStack_cc[3] =
                   afStack_10c[2] * fVar2 * 0.82065177 +
                   ((afStack_10c[3] * fVar3 + afStack_10c[9] * fVar1) * 0.7491492 -
                   (afStack_10c[1] * fVar3 - afStack_10c[0xb] * fVar1) * 0.17496355);
              afStack_cc[4] =
                   afStack_10c[3] * fVar2 * 0.9035079 +
                   ((afStack_10c[4] * fVar3 + afStack_10c[8] * fVar1) * 0.6776309 -
                   (afStack_10c[2] * fVar3 - afStack_10c[10] * fVar1) * 0.24743582);
              afStack_cc[5] =
                   afStack_10c[4] * fVar2 * 0.95831484 +
                   ((afStack_10c[7] * fVar1 + afStack_10c[5] * fVar3) * 0.60609156 -
                   (afStack_10c[3] * fVar3 - afStack_10c[9] * fVar1) * 0.31943828);
              afStack_cc[6] =
                   fVar1 * afStack_10c[6] * 0.75592893 +
                   (afStack_10c[5] * fVar2 * 0.98974335 -
                   (afStack_10c[4] * fVar3 - afStack_10c[8] * fVar1) * 0.3912304);
              afStack_cc[7] =
                   afStack_10c[6] * fVar2 -
                   (afStack_10c[5] * fVar1 + afStack_10c[7] * fVar3) * 0.65465367;
              afStack_cc[8] =
                   afStack_10c[7] * fVar2 * 0.98974335 +
                   (fVar3 * afStack_10c[6] * 0.75592893 -
                   (afStack_10c[4] * fVar1 + afStack_10c[8] * fVar3) * 0.3912304);
              afStack_cc[9] =
                   fVar2 * afStack_10c[8] * 0.95831484 +
                   ((afStack_10c[7] * fVar3 - afStack_10c[5] * fVar1) * 0.60609156 -
                   (afStack_10c[3] * fVar1 + afStack_10c[9] * fVar3) * 0.31943828);
              afStack_cc[10] =
                   afStack_10c[9] * fVar2 * 0.9035079 +
                   ((afStack_10c[8] * fVar3 - afStack_10c[4] * fVar1) * 0.6776309 -
                   (afStack_10c[2] * fVar1 + afStack_10c[10] * fVar3) * 0.24743582);
              fVar5 = (float)param_3[0x1c];
              fVar6 = (float)param_3[0x1d];
              fVar7 = (float)param_3[0x1e];
              fVar8 = (float)param_3[0x1f];
              iVar13 = 0;
              afStack_cc[0xb] =
                   fVar2 * afStack_10c[10] * 0.82065177 +
                   ((afStack_10c[9] * fVar3 - afStack_10c[3] * fVar1) * 0.7491492 -
                   (afStack_10c[1] * fVar1 + afStack_10c[0xb] * fVar3) * 0.17496355);
              afStack_cc[0xc] =
                   afStack_10c[0xb] * fVar2 * 0.6998542 +
                   ((afStack_10c[10] * fVar3 - afStack_10c[2] * fVar1) * 0.82065177 -
                   (afStack_10c[0] * fVar1 + afStack_10c[0xc] * fVar3) * 0.101015255);
              afStack_cc[0xd] =
                   afStack_10c[0xc] * fVar2 * 0.5150787 +
                   (afStack_10c[0xb] * fVar3 - afStack_10c[1] * fVar1) * 0.89214253;
              afStack_cc[0xe] = (afStack_10c[0xc] * fVar3 - afStack_10c[0] * fVar1) * 0.9636241;
              do {
                fVar1 = afStack_cc[iVar13];
                *pfVar12 = fVar1 * fVar5;
                pfVar12[1] = fVar1 * fVar6;
                pfVar12[2] = fVar1 * fVar7;
                pfVar12[3] = fVar1 * fVar8;
                iVar13 = iVar13 + 1;
                pfVar12 = pfVar12 + 4;
              } while (iVar13 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
}


void __cdecl thunk_FUN_00785500(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float afStack_13c [15];
  undefined8 uStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float afStack_5c [22];
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  *param_4 = *param_3 + *param_4;
  param_4[1] = fVar1 + param_4[1];
  param_4[2] = fVar2 + param_4[2];
  param_4[3] = fVar3 + param_4[3];
  if (1 < param_2) {
    fVar1 = param_1[1];
    fVar6 = param_3[4];
    fVar7 = param_3[5];
    fVar4 = param_3[6];
    fVar8 = param_3[7];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    param_4[4] = fVar1 * fVar6 + param_4[4];
    param_4[5] = fVar1 * fVar7 + param_4[5];
    param_4[6] = fVar1 * fVar4 + param_4[6];
    param_4[7] = fVar1 * fVar8 + param_4[7];
    param_4[8] = fVar2 * fVar6 + param_4[8];
    param_4[9] = fVar2 * fVar7 + param_4[9];
    param_4[10] = fVar2 * fVar4 + param_4[10];
    param_4[0xb] = fVar2 * fVar8 + param_4[0xb];
    param_4[0xc] = fVar3 * fVar6 + param_4[0xc];
    param_4[0xd] = fVar3 * fVar7 + param_4[0xd];
    param_4[0xe] = fVar3 * fVar4 + param_4[0xe];
    param_4[0xf] = fVar3 * fVar8 + param_4[0xf];
    if (2 < param_2) {
      afStack_13c[0] = fVar3 * fVar1 * 2.0 * DAT_01634104;
      afStack_13c[1] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      afStack_13c[2] = fVar2 * fVar2 - (fVar1 * fVar1 + fVar3 * fVar3) * DAT_016340dc;
      afStack_13c[4] = (fVar3 * fVar3 - fVar1 * fVar1) * DAT_01634104;
      pfVar9 = param_4 + 0x10;
      fVar6 = param_3[8];
      fVar7 = param_3[9];
      fStack_f8 = param_3[10];
      fStack_f4 = param_3[0xb];
      afStack_13c[3] = fVar3 * fVar2 * 2.0 * DAT_01634104;
      iVar10 = 0;
      uStack_100 = *(undefined8 *)(param_3 + 8);
      do {
        fVar4 = afStack_13c[iVar10];
        *pfVar9 = fVar4 * fVar6 + *pfVar9;
        pfVar9[1] = fVar4 * fVar7 + pfVar9[1];
        pfVar9[2] = fVar4 * fStack_f8 + pfVar9[2];
        pfVar9[3] = fVar4 * fStack_f4 + pfVar9[3];
        iVar10 = iVar10 + 1;
        pfVar9 = pfVar9 + 4;
      } while (iVar10 < 5);
      if (3 < param_2) {
        fVar11 = (afStack_13c[4] * fVar1 + afStack_13c[0] * fVar3) * DAT_01634078;
        fVar12 = (afStack_13c[1] * fVar3 + afStack_13c[3] * fVar1 + afStack_13c[0] * fVar2) *
                 _DAT_016340cc;
        fStack_f8 = (DAT_016341e0 * afStack_13c[1] * fVar2 -
                    (afStack_13c[0] * fVar3 - afStack_13c[4] * fVar1) * DAT_016341b0) +
                    DAT_01634150 * afStack_13c[2] * fVar1;
        fStack_f4 = afStack_13c[2] * fVar2 -
                    (afStack_13c[1] * fVar1 + afStack_13c[3] * fVar3) * DAT_016340b0;
        fStack_f0 = (DAT_01634150 * afStack_13c[2] * fVar3 -
                    (afStack_13c[0] * fVar1 + afStack_13c[4] * fVar3) * DAT_016341b0) +
                    DAT_016341e0 * afStack_13c[3] * fVar2;
        fStack_ec = ((afStack_13c[3] * fVar3 - afStack_13c[1] * fVar1) + afStack_13c[4] * fVar2) *
                    _DAT_016340cc;
        fStack_e8 = (afStack_13c[4] * fVar3 - afStack_13c[0] * fVar1) * DAT_01634078;
        pfVar9 = param_4 + 0x24;
        fVar6 = param_3[0xc];
        fVar7 = param_3[0xd];
        fVar4 = param_3[0xe];
        fVar8 = param_3[0xf];
        uStack_100 = CONCAT44(fVar12,fVar11);
        iVar10 = 0;
        do {
          fVar5 = *(float *)((int)&uStack_100 + iVar10 * 4);
          *pfVar9 = fVar5 * fVar6;
          pfVar9[1] = fVar5 * fVar7;
          pfVar9[2] = fVar5 * fVar4;
          pfVar9[3] = fVar5 * fVar8;
          iVar10 = iVar10 + 1;
          pfVar9 = pfVar9 + 4;
        } while (iVar10 < 7);
        if (4 < param_2) {
          afStack_13c[0] = (fStack_e8 * fVar1 + fVar11 * fVar3) * DAT_016340fc;
          afStack_13c[1] =
               (fStack_ec * fVar1 + fVar12 * fVar3) * _DAT_0163409c + DAT_016341dc * fVar11 * fVar2;
          afStack_13c[2] =
               ((fStack_f8 * fVar3 + fStack_f0 * fVar1) * DAT_016340d4 -
               (fVar11 * fVar3 - fStack_e8 * fVar1) * DAT_01634130) + DAT_01634104 * fVar12 * fVar2;
          afStack_13c[3] =
               (DAT_016340e8 * fStack_f8 * fVar2 -
               (fVar12 * fVar3 - fStack_ec * fVar1) * DAT_01634074) +
               DAT_016340ec * fStack_f4 * fVar1;
          afStack_13c[4] =
               fStack_f4 * fVar2 - (fStack_f8 * fVar1 + fStack_f0 * fVar3) * DAT_016340f8;
          afStack_13c[5] =
               (DAT_016340ec * fStack_f4 * fVar3 -
               (fVar12 * fVar1 + fStack_ec * fVar3) * DAT_01634074) +
               DAT_016340e8 * fStack_f0 * fVar2;
          pfVar9 = param_4 + 0x40;
          afStack_13c[6] =
               ((fStack_f0 * fVar3 - fStack_f8 * fVar1) * DAT_016340d4 -
               (fVar11 * fVar1 + fStack_e8 * fVar3) * DAT_01634130) +
               DAT_01634104 * fStack_ec * fVar2;
          afStack_13c[7] =
               (fStack_ec * fVar3 - fVar12 * fVar1) * _DAT_0163409c +
               DAT_016341dc * fStack_e8 * fVar2;
          fVar6 = param_3[0x10];
          fVar7 = param_3[0x11];
          fVar4 = param_3[0x12];
          fVar8 = param_3[0x13];
          afStack_13c[8] = (fStack_e8 * fVar3 - fVar11 * fVar1) * DAT_016340fc;
          iVar10 = 0;
          do {
            fVar11 = afStack_13c[iVar10];
            *pfVar9 = fVar11 * fVar6;
            pfVar9[1] = fVar11 * fVar7;
            pfVar9[2] = fVar11 * fVar4;
            pfVar9[3] = fVar11 * fVar8;
            iVar10 = iVar10 + 1;
            pfVar9 = pfVar9 + 4;
          } while (iVar10 < 9);
          if (5 < param_2) {
            pfVar9 = param_4 + 100;
            fVar12 = (afStack_13c[8] * fVar1 + afStack_13c[0] * fVar3) * 0.94868326;
            fVar11 = fVar2 * afStack_13c[0] * 0.6 +
                     (afStack_13c[7] * fVar1 + afStack_13c[1] * fVar3) * _DAT_01634134;
            uStack_100 = CONCAT44(fVar11,fVar12);
            fStack_f8 = afStack_13c[1] * fVar2 * 0.8 +
                        ((afStack_13c[6] * fVar1 + afStack_13c[2] * fVar3) * _DAT_0163410c -
                        (afStack_13c[0] * fVar3 - afStack_13c[8] * fVar1) * _DAT_01634168);
            fStack_f4 = afStack_13c[2] * fVar2 * 0.9165151 +
                        ((afStack_13c[5] * fVar1 + afStack_13c[3] * fVar3) * _DAT_016340e4 -
                        (afStack_13c[1] * fVar3 - afStack_13c[7] * fVar1) * _DAT_016340a8);
            fStack_f0 = afStack_13c[3] * fVar2 * 0.9797959 +
                        (afStack_13c[4] * _DAT_01634064 * fVar1 -
                        (afStack_13c[2] * fVar3 - afStack_13c[6] * fVar1) * _DAT_0163405c);
            fStack_ec = afStack_13c[4] * fVar2 -
                        (afStack_13c[3] * fVar1 + afStack_13c[5] * fVar3) * 0.6324555;
            fStack_e8 = afStack_13c[5] * fVar2 * 0.9797959 +
                        (afStack_13c[4] * _DAT_01634064 * fVar3 -
                        (afStack_13c[2] * fVar1 + afStack_13c[6] * fVar3) * _DAT_0163405c);
            fStack_e4 = afStack_13c[6] * fVar2 * 0.9165151 +
                        ((afStack_13c[5] * fVar3 - afStack_13c[3] * fVar1) * _DAT_016340e4 -
                        (afStack_13c[1] * fVar1 + afStack_13c[7] * fVar3) * _DAT_016340a8);
            fStack_e0 = afStack_13c[7] * fVar2 * 0.8 +
                        ((afStack_13c[6] * fVar3 - afStack_13c[2] * fVar1) * _DAT_0163410c -
                        (afStack_13c[0] * fVar1 + afStack_13c[8] * fVar3) * _DAT_01634168);
            fVar6 = param_3[0x14];
            fVar7 = param_3[0x15];
            fVar4 = param_3[0x16];
            fVar8 = param_3[0x17];
            iVar10 = 0;
            fStack_dc = afStack_13c[8] * fVar2 * 0.6 +
                        (afStack_13c[7] * fVar3 - afStack_13c[1] * fVar1) * _DAT_01634134;
            fStack_d8 = (afStack_13c[8] * fVar3 - afStack_13c[0] * fVar1) * 0.94868326;
            do {
              fVar5 = *(float *)((int)&uStack_100 + iVar10 * 4);
              *pfVar9 = fVar5 * fVar6;
              pfVar9[1] = fVar5 * fVar7;
              pfVar9[2] = fVar5 * fVar4;
              pfVar9[3] = fVar5 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xb);
            if (param_2 < 7) {
              return;
            }
            pfVar9 = param_4 + 0x90;
            afStack_13c[0] = (fVar12 * fVar3 + fStack_d8 * fVar1) * 0.95742714;
            afStack_13c[1] =
                 fVar12 * fVar2 * 0.5527708 + (fStack_dc * fVar1 + fVar11 * fVar3) * 0.8740074;
            afStack_13c[2] =
                 (fVar11 * _DAT_016340cc * fVar2 +
                 (fStack_e0 * fVar1 + fStack_f8 * fVar3) * DAT_016340ec) -
                 (fVar12 * fVar3 - fStack_d8 * fVar1) * 0.11785113;
            afStack_13c[3] =
                 fStack_f8 * DAT_01634104 * fVar2 +
                 ((fStack_f4 * fVar3 + fStack_e4 * fVar1) * 0.70710677 -
                 (fVar11 * fVar3 - fStack_dc * fVar1) * 0.20412415);
            afStack_13c[4] =
                 fStack_f4 * DAT_016341e0 * fVar2 +
                 ((fStack_e8 * fVar1 + fStack_f0 * fVar3) * 0.62360954 -
                 (fStack_f8 * fVar3 - fStack_e0 * fVar1) * _DAT_0163407c);
            afStack_13c[5] =
                 fVar1 * fStack_ec * 0.7637626 +
                 (fStack_f0 * fVar2 * 0.9860133 -
                 (fStack_f4 * fVar3 - fStack_e4 * fVar1) * 0.37267798);
            afStack_13c[6] = fStack_ec * fVar2 - (fStack_f0 * fVar1 + fStack_e8 * fVar3) * 0.6454972
            ;
            afStack_13c[7] =
                 fStack_e8 * fVar2 * 0.9860133 +
                 (fVar3 * fStack_ec * 0.7637626 -
                 (fStack_f4 * fVar1 + fStack_e4 * fVar3) * 0.37267798);
            fVar6 = param_3[0x18];
            fVar7 = param_3[0x19];
            fVar4 = param_3[0x1a];
            fVar8 = param_3[0x1b];
            iVar10 = 0;
            afStack_13c[8] =
                 fStack_e4 * DAT_016341e0 * fVar2 +
                 ((fStack_e8 * fVar3 - fStack_f0 * fVar1) * 0.62360954 -
                 (fStack_f8 * fVar1 + fStack_e0 * fVar3) * _DAT_0163407c);
            afStack_13c[9] =
                 fStack_e0 * DAT_01634104 * fVar2 +
                 ((fStack_e4 * fVar3 - fStack_f4 * fVar1) * 0.70710677 -
                 (fVar11 * fVar1 + fStack_dc * fVar3) * 0.20412415);
            afStack_13c[10] =
                 (fStack_dc * _DAT_016340cc * fVar2 +
                 (fStack_e0 * fVar3 - fStack_f8 * fVar1) * DAT_016340ec) -
                 (fVar12 * fVar1 + fStack_d8 * fVar3) * 0.11785113;
            afStack_13c[0xb] =
                 fStack_d8 * fVar2 * 0.5527708 + (fStack_dc * fVar3 - fVar11 * fVar1) * 0.8740074;
            afStack_13c[0xc] = (fStack_d8 * fVar3 - fVar12 * fVar1) * 0.95742714;
            do {
              fVar11 = afStack_13c[iVar10];
              *pfVar9 = fVar11 * fVar6;
              pfVar9[1] = fVar11 * fVar7;
              pfVar9[2] = fVar11 * fVar4;
              pfVar9[3] = fVar11 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xd);
            if (7 < param_2) {
              pfVar9 = param_4 + 0xc4;
              afStack_5c[0] = (afStack_13c[0] * fVar3 + afStack_13c[0xc] * fVar1) * 0.9636241;
              uStack_100 = 0x3fe07b8660000000;
              afStack_5c[1] =
                   afStack_13c[0] * fVar2 * 0.5150787 +
                   (afStack_13c[1] * fVar3 + afStack_13c[0xb] * fVar1) * 0.89214253;
              afStack_5c[2] =
                   afStack_13c[1] * fVar2 * 0.6998542 +
                   ((afStack_13c[2] * fVar3 + afStack_13c[10] * fVar1) * 0.82065177 -
                   (afStack_13c[0] * fVar3 - afStack_13c[0xc] * fVar1) * 0.101015255);
              afStack_5c[3] =
                   afStack_13c[2] * fVar2 * 0.82065177 +
                   ((afStack_13c[3] * fVar3 + afStack_13c[9] * fVar1) * 0.7491492 -
                   (afStack_13c[1] * fVar3 - afStack_13c[0xb] * fVar1) * 0.17496355);
              afStack_5c[4] =
                   afStack_13c[3] * fVar2 * 0.9035079 +
                   ((afStack_13c[4] * fVar3 + afStack_13c[8] * fVar1) * 0.6776309 -
                   (afStack_13c[2] * fVar3 - afStack_13c[10] * fVar1) * 0.24743582);
              afStack_5c[5] =
                   afStack_13c[4] * fVar2 * 0.95831484 +
                   ((afStack_13c[7] * fVar1 + afStack_13c[5] * fVar3) * 0.60609156 -
                   (afStack_13c[3] * fVar3 - afStack_13c[9] * fVar1) * 0.31943828);
              afStack_5c[6] =
                   fVar1 * afStack_13c[6] * 0.75592893 +
                   (afStack_13c[5] * fVar2 * 0.98974335 -
                   (afStack_13c[4] * fVar3 - afStack_13c[8] * fVar1) * 0.3912304);
              afStack_5c[7] =
                   afStack_13c[6] * fVar2 -
                   (afStack_13c[5] * fVar1 + afStack_13c[7] * fVar3) * 0.65465367;
              afStack_5c[8] =
                   afStack_13c[7] * fVar2 * 0.98974335 +
                   (fVar3 * afStack_13c[6] * 0.75592893 -
                   (afStack_13c[4] * fVar1 + afStack_13c[8] * fVar3) * 0.3912304);
              afStack_5c[9] =
                   fVar2 * afStack_13c[8] * 0.95831484 +
                   ((afStack_13c[7] * fVar3 - afStack_13c[5] * fVar1) * 0.60609156 -
                   (afStack_13c[3] * fVar1 + afStack_13c[9] * fVar3) * 0.31943828);
              afStack_5c[10] =
                   afStack_13c[9] * fVar2 * 0.9035079 +
                   ((afStack_13c[8] * fVar3 - afStack_13c[4] * fVar1) * 0.6776309 -
                   (afStack_13c[2] * fVar1 + afStack_13c[10] * fVar3) * 0.24743582);
              fVar6 = param_3[0x1c];
              fVar7 = param_3[0x1d];
              fVar4 = param_3[0x1e];
              fVar8 = param_3[0x1f];
              iVar10 = 0;
              afStack_5c[0xb] =
                   fVar2 * afStack_13c[10] * 0.82065177 +
                   ((afStack_13c[9] * fVar3 - afStack_13c[3] * fVar1) * 0.7491492 -
                   (afStack_13c[1] * fVar1 + afStack_13c[0xb] * fVar3) * 0.17496355);
              afStack_5c[0xc] =
                   afStack_13c[0xb] * fVar2 * 0.6998542 +
                   ((afStack_13c[10] * fVar3 - afStack_13c[2] * fVar1) * 0.82065177 -
                   (afStack_13c[0] * fVar1 + afStack_13c[0xc] * fVar3) * 0.101015255);
              afStack_5c[0xd] =
                   afStack_13c[0xc] * fVar2 * 0.5150787 +
                   (afStack_13c[0xb] * fVar3 - afStack_13c[1] * fVar1) * 0.89214253;
              afStack_5c[0xe] = (afStack_13c[0xc] * fVar3 - afStack_13c[0] * fVar1) * 0.9636241;
              do {
                fVar1 = afStack_5c[iVar10];
                *pfVar9 = fVar1 * fVar6;
                pfVar9[1] = fVar1 * fVar7;
                pfVar9[2] = fVar1 * fVar4;
                pfVar9[3] = fVar1 * fVar8;
                iVar10 = iVar10 + 1;
                pfVar9 = pfVar9 + 4;
              } while (iVar10 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
}


void __cdecl FUN_00794e80(float *param_1,int param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_114 [16];
  float local_d4 [52];
  
  fVar3 = *param_3;
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = param_3[3];
  fVar11 = *param_4;
  *param_5 = fVar11 * fVar3 + *param_5;
  param_5[1] = fVar11 * fVar4 + param_5[1];
  param_5[2] = fVar11 * fVar5 + param_5[2];
  param_5[3] = fVar11 * fVar6 + param_5[3];
  if (1 < param_2) {
    fVar11 = param_4[1];
    fVar9 = param_1[1];
    fVar1 = param_1[2];
    fVar2 = *param_1;
    fVar10 = fVar11 * fVar9;
    param_5[4] = fVar10 * fVar3 + param_5[4];
    param_5[5] = fVar10 * fVar4 + param_5[5];
    param_5[6] = fVar10 * fVar5 + param_5[6];
    param_5[7] = fVar10 * fVar6 + param_5[7];
    fVar10 = fVar11 * fVar1;
    fVar11 = fVar11 * fVar2;
    param_5[8] = fVar10 * fVar3 + param_5[8];
    param_5[9] = fVar10 * fVar4 + param_5[9];
    param_5[10] = fVar10 * fVar5 + param_5[10];
    param_5[0xb] = fVar10 * fVar6 + param_5[0xb];
    param_5[0xc] = fVar11 * fVar3 + param_5[0xc];
    param_5[0xd] = fVar11 * fVar4 + param_5[0xd];
    param_5[0xe] = fVar11 * fVar5 + param_5[0xe];
    param_5[0xf] = fVar11 * fVar6 + param_5[0xf];
    if (2 < param_2) {
      local_114[0] = fVar2 * fVar9 * 2.0 * DAT_01634104;
      local_114[1] = fVar1 * fVar9 * 2.0 * DAT_01634104;
      local_114[2] = fVar1 * fVar1 - (fVar9 * fVar9 + fVar2 * fVar2) * DAT_016340dc;
      local_114[4] = (fVar2 * fVar2 - fVar9 * fVar9) * DAT_01634104;
      fVar11 = param_4[2];
      local_114[3] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      iVar8 = 0;
      pfVar7 = param_5 + 0x10;
      do {
        fVar10 = local_114[iVar8] * fVar11;
        iVar8 = iVar8 + 1;
        *pfVar7 = fVar10 * fVar3 + *pfVar7;
        pfVar7[1] = fVar10 * fVar4 + pfVar7[1];
        pfVar7[2] = fVar10 * fVar5 + pfVar7[2];
        pfVar7[3] = fVar10 * fVar6 + pfVar7[3];
        pfVar7 = pfVar7 + 4;
      } while (iVar8 < 5);
      if (3 < param_2) {
        local_d4[0] = (local_114[4] * fVar9 + local_114[0] * fVar2) * DAT_01634078;
        local_d4[1] = (local_114[1] * fVar2 + local_114[0] * fVar1 + local_114[3] * fVar9) *
                      _DAT_016340cc;
        local_d4[2] = (DAT_016341e0 * local_114[1] * fVar1 -
                      (local_114[0] * fVar2 - local_114[4] * fVar9) * DAT_016341b0) +
                      DAT_01634150 * local_114[2] * fVar9;
        local_d4[3] = local_114[2] * fVar1 -
                      (local_114[1] * fVar9 + local_114[3] * fVar2) * DAT_016340b0;
        local_d4[4] = (DAT_01634150 * local_114[2] * fVar2 -
                      (local_114[0] * fVar9 + local_114[4] * fVar2) * DAT_016341b0) +
                      DAT_016341e0 * local_114[3] * fVar1;
        local_d4[6] = (local_114[4] * fVar2 - local_114[0] * fVar9) * DAT_01634078;
        local_d4[5] = ((local_114[4] * fVar1 + local_114[3] * fVar2) - local_114[1] * fVar9) *
                      _DAT_016340cc;
        fVar11 = param_4[3];
        iVar8 = 0;
        pfVar7 = param_5 + 0x24;
        do {
          fVar10 = local_d4[iVar8] * fVar11;
          iVar8 = iVar8 + 1;
          *pfVar7 = fVar10 * fVar3;
          pfVar7[1] = fVar10 * fVar4;
          pfVar7[2] = fVar10 * fVar5;
          pfVar7[3] = fVar10 * fVar6;
          pfVar7 = pfVar7 + 4;
        } while (iVar8 < 7);
        if (4 < param_2) {
          local_114[0] = (local_d4[6] * fVar9 + local_d4[0] * fVar2) * DAT_016340fc;
          local_114[1] = (local_d4[5] * fVar9 + local_d4[1] * fVar2) * _DAT_0163409c +
                         DAT_016341dc * local_d4[0] * fVar1;
          local_114[2] = ((local_d4[2] * fVar2 + local_d4[4] * fVar9) * DAT_016340d4 -
                         (local_d4[0] * fVar2 - local_d4[6] * fVar9) * DAT_01634130) +
                         DAT_01634104 * local_d4[1] * fVar1;
          local_114[3] = (DAT_016340e8 * local_d4[2] * fVar1 -
                         (local_d4[1] * fVar2 - local_d4[5] * fVar9) * DAT_01634074) +
                         DAT_016340ec * local_d4[3] * fVar9;
          local_114[4] = local_d4[3] * fVar1 -
                         (local_d4[2] * fVar9 + local_d4[4] * fVar2) * DAT_016340f8;
          local_114[5] = (DAT_016340ec * local_d4[3] * fVar2 -
                         (local_d4[1] * fVar9 + local_d4[5] * fVar2) * DAT_01634074) +
                         DAT_016340e8 * local_d4[4] * fVar1;
          local_114[6] = ((local_d4[4] * fVar2 - local_d4[2] * fVar9) * DAT_016340d4 -
                         (local_d4[0] * fVar9 + local_d4[6] * fVar2) * DAT_01634130) +
                         DAT_01634104 * local_d4[5] * fVar1;
          fVar11 = param_4[4];
          local_114[8] = (local_d4[6] * fVar2 - local_d4[0] * fVar9) * DAT_016340fc;
          local_114[7] = (local_d4[5] * fVar2 - local_d4[1] * fVar9) * _DAT_0163409c +
                         DAT_016341dc * local_d4[6] * fVar1;
          iVar8 = 0;
          pfVar7 = param_5 + 0x40;
          do {
            fVar10 = local_114[iVar8] * fVar11;
            iVar8 = iVar8 + 1;
            *pfVar7 = fVar10 * fVar3;
            pfVar7[1] = fVar10 * fVar4;
            pfVar7[2] = fVar10 * fVar5;
            pfVar7[3] = fVar10 * fVar6;
            pfVar7 = pfVar7 + 4;
          } while (iVar8 < 9);
          if (5 < param_2) {
            local_d4[0] = (local_114[8] * fVar9 + local_114[0] * fVar2) * 0.94868326;
            local_d4[1] = fVar1 * local_114[0] * 0.6 +
                          (local_114[7] * fVar9 + local_114[1] * fVar2) * _DAT_01634134;
            local_d4[2] = local_114[1] * fVar1 * 0.8 +
                          ((local_114[6] * fVar9 + local_114[2] * fVar2) * _DAT_0163410c -
                          (local_114[0] * fVar2 - local_114[8] * fVar9) * _DAT_01634168);
            local_d4[3] = local_114[2] * fVar1 * 0.9165151 +
                          ((local_114[5] * fVar9 + local_114[3] * fVar2) * _DAT_016340e4 -
                          (local_114[1] * fVar2 - local_114[7] * fVar9) * _DAT_016340a8);
            local_d4[4] = local_114[3] * fVar1 * 0.9797959 +
                          (local_114[4] * _DAT_01634064 * fVar9 -
                          (local_114[2] * fVar2 - local_114[6] * fVar9) * _DAT_0163405c);
            local_d4[5] = local_114[4] * fVar1 -
                          (local_114[3] * fVar9 + local_114[5] * fVar2) * 0.6324555;
            local_d4[6] = local_114[5] * fVar1 * 0.9797959 +
                          (local_114[4] * _DAT_01634064 * fVar2 -
                          (local_114[2] * fVar9 + local_114[6] * fVar2) * _DAT_0163405c);
            local_d4[7] = local_114[6] * fVar1 * 0.9165151 +
                          ((local_114[5] * fVar2 - local_114[3] * fVar9) * _DAT_016340e4 -
                          (local_114[1] * fVar9 + local_114[7] * fVar2) * _DAT_016340a8);
            local_d4[8] = local_114[7] * fVar1 * 0.8 +
                          ((local_114[6] * fVar2 - local_114[2] * fVar9) * _DAT_0163410c -
                          (local_114[0] * fVar9 + local_114[8] * fVar2) * _DAT_01634168);
            fVar11 = param_4[5];
            iVar8 = 0;
            local_d4[9] = local_114[8] * fVar1 * 0.6 +
                          (local_114[7] * fVar2 - local_114[1] * fVar9) * _DAT_01634134;
            local_d4[10] = (local_114[8] * fVar2 - local_114[0] * fVar9) * 0.94868326;
            pfVar7 = param_5 + 100;
            do {
              fVar10 = local_d4[iVar8] * fVar11;
              iVar8 = iVar8 + 1;
              *pfVar7 = fVar10 * fVar3;
              pfVar7[1] = fVar10 * fVar4;
              pfVar7[2] = fVar10 * fVar5;
              pfVar7[3] = fVar10 * fVar6;
              pfVar7 = pfVar7 + 4;
            } while (iVar8 < 0xb);
            if (param_2 < 7) {
              return;
            }
            local_114[0] = (local_d4[0] * fVar2 + local_d4[10] * fVar9) * 0.95742714;
            local_114[1] = local_d4[0] * fVar1 * 0.5527708 +
                           (local_d4[9] * fVar9 + local_d4[1] * fVar2) * 0.8740074;
            local_114[2] = (local_d4[1] * _DAT_016340cc * fVar1 +
                           (local_d4[8] * fVar9 + local_d4[2] * fVar2) * DAT_016340ec) -
                           (local_d4[0] * fVar2 - local_d4[10] * fVar9) * 0.11785113;
            local_114[3] = local_d4[2] * DAT_01634104 * fVar1 +
                           ((local_d4[3] * fVar2 + local_d4[7] * fVar9) * 0.70710677 -
                           (local_d4[1] * fVar2 - local_d4[9] * fVar9) * 0.20412415);
            local_114[4] = local_d4[3] * DAT_016341e0 * fVar1 +
                           ((local_d4[6] * fVar9 + local_d4[4] * fVar2) * 0.62360954 -
                           (local_d4[2] * fVar2 - local_d4[8] * fVar9) * _DAT_0163407c);
            local_114[5] = fVar9 * local_d4[5] * 0.7637626 +
                           (local_d4[4] * fVar1 * 0.9860133 -
                           (local_d4[3] * fVar2 - local_d4[7] * fVar9) * 0.37267798);
            local_114[6] = local_d4[5] * fVar1 -
                           (local_d4[4] * fVar9 + local_d4[6] * fVar2) * 0.6454972;
            local_114[7] = local_d4[6] * fVar1 * 0.9860133 +
                           (fVar2 * local_d4[5] * 0.7637626 -
                           (local_d4[3] * fVar9 + local_d4[7] * fVar2) * 0.37267798);
            fVar11 = param_4[6];
            iVar8 = 0;
            local_114[8] = local_d4[7] * DAT_016341e0 * fVar1 +
                           ((local_d4[6] * fVar2 - local_d4[4] * fVar9) * 0.62360954 -
                           (local_d4[2] * fVar9 + local_d4[8] * fVar2) * _DAT_0163407c);
            local_114[9] = local_d4[8] * DAT_01634104 * fVar1 +
                           ((local_d4[7] * fVar2 - local_d4[3] * fVar9) * 0.70710677 -
                           (local_d4[1] * fVar9 + local_d4[9] * fVar2) * 0.20412415);
            local_114[10] =
                 (local_d4[9] * _DAT_016340cc * fVar1 +
                 (local_d4[8] * fVar2 - local_d4[2] * fVar9) * DAT_016340ec) -
                 (local_d4[0] * fVar9 + local_d4[10] * fVar2) * 0.11785113;
            local_114[0xb] =
                 local_d4[10] * fVar1 * 0.5527708 +
                 (local_d4[9] * fVar2 - local_d4[1] * fVar9) * 0.8740074;
            local_114[0xc] = (local_d4[10] * fVar2 - local_d4[0] * fVar9) * 0.95742714;
            pfVar7 = param_5 + 0x90;
            do {
              fVar10 = local_114[iVar8] * fVar11;
              iVar8 = iVar8 + 1;
              *pfVar7 = fVar10 * fVar3;
              pfVar7[1] = fVar10 * fVar4;
              pfVar7[2] = fVar10 * fVar5;
              pfVar7[3] = fVar10 * fVar6;
              pfVar7 = pfVar7 + 4;
            } while (iVar8 < 0xd);
            if (7 < param_2) {
              local_d4[0] = (local_114[0] * fVar2 + local_114[0xc] * fVar9) * 0.9636241;
              local_d4[1] = local_114[0] * fVar1 * 0.5150787 +
                            (local_114[1] * fVar2 + local_114[0xb] * fVar9) * 0.89214253;
              local_d4[2] = local_114[1] * fVar1 * 0.6998542 +
                            ((local_114[2] * fVar2 + local_114[10] * fVar9) * 0.82065177 -
                            (local_114[0] * fVar2 - local_114[0xc] * fVar9) * 0.101015255);
              local_d4[3] = local_114[2] * fVar1 * 0.82065177 +
                            ((local_114[9] * fVar9 + local_114[3] * fVar2) * 0.7491492 -
                            (local_114[1] * fVar2 - local_114[0xb] * fVar9) * 0.17496355);
              local_d4[4] = local_114[3] * fVar1 * 0.9035079 +
                            ((local_114[8] * fVar9 + local_114[4] * fVar2) * 0.6776309 -
                            (local_114[2] * fVar2 - local_114[10] * fVar9) * 0.24743582);
              local_d4[5] = local_114[4] * fVar1 * 0.95831484 +
                            ((local_114[7] * fVar9 + local_114[5] * fVar2) * 0.60609156 -
                            (local_114[3] * fVar2 - local_114[9] * fVar9) * 0.31943828);
              local_d4[6] = fVar9 * local_114[6] * 0.75592893 +
                            (local_114[5] * fVar1 * 0.98974335 -
                            (local_114[4] * fVar2 - local_114[8] * fVar9) * 0.3912304);
              local_d4[7] = local_114[6] * fVar1 -
                            (local_114[5] * fVar9 + local_114[7] * fVar2) * 0.65465367;
              local_d4[8] = local_114[7] * fVar1 * 0.98974335 +
                            (fVar2 * local_114[6] * 0.75592893 -
                            (local_114[4] * fVar9 + local_114[8] * fVar2) * 0.3912304);
              local_d4[9] = fVar1 * local_114[8] * 0.95831484 +
                            ((local_114[7] * fVar2 - local_114[5] * fVar9) * 0.60609156 -
                            (local_114[3] * fVar9 + local_114[9] * fVar2) * 0.31943828);
              local_d4[10] = local_114[9] * fVar1 * 0.9035079 +
                             ((local_114[8] * fVar2 - local_114[4] * fVar9) * 0.6776309 -
                             (local_114[2] * fVar9 + local_114[10] * fVar2) * 0.24743582);
              fVar11 = param_4[7];
              iVar8 = 0;
              local_d4[0xb] =
                   fVar1 * local_114[10] * 0.82065177 +
                   ((local_114[9] * fVar2 - local_114[3] * fVar9) * 0.7491492 -
                   (local_114[1] * fVar9 + local_114[0xb] * fVar2) * 0.17496355);
              local_d4[0xc] =
                   local_114[0xb] * fVar1 * 0.6998542 +
                   ((local_114[10] * fVar2 - local_114[2] * fVar9) * 0.82065177 -
                   (local_114[0] * fVar9 + local_114[0xc] * fVar2) * 0.101015255);
              local_d4[0xd] =
                   local_114[0xc] * fVar1 * 0.5150787 +
                   (local_114[0xb] * fVar2 - local_114[1] * fVar9) * 0.89214253;
              local_d4[0xe] = (local_114[0xc] * fVar2 - local_114[0] * fVar9) * 0.9636241;
              pfVar7 = param_5 + 0xc4;
              do {
                fVar9 = local_d4[iVar8] * fVar11;
                iVar8 = iVar8 + 1;
                *pfVar7 = fVar9 * fVar3;
                pfVar7[1] = fVar9 * fVar4;
                pfVar7[2] = fVar9 * fVar5;
                pfVar7[3] = fVar9 * fVar6;
                pfVar7 = pfVar7 + 4;
              } while (iVar8 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
}


void __cdecl FUN_00795ec0(int param_1,int param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST1;
  float fVar16;
  int *local_84;
  int local_80;
  ushort *local_7c;
  int local_70;
  uint local_68;
  float local_4c [4];
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  uVar8 = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
  if ((((uVar8 & uVar8 - 1) == 0) && (uVar8 * 4 - iVar6 == 0)) &&
     (uVar8 * 3 == *(int *)(param_1 + 0x20))) {
    fVar10 = (float10)0.5;
    iVar7 = *(int *)(param_1 + 0x28);
    fVar11 = (float10)2.0;
    fVar12 = (float10)1;
    uStack_34 = 0;
    local_68 = 0;
    local_84 = &DAT_0140eae8;
    do {
      local_7c = (ushort *)(iVar7 + (local_84[1] * iVar6 * 3 + *local_84 * 3) * uVar8 * 2);
      local_80 = 0;
      if (0 < (int)uVar8) {
        iVar1 = ((int)local_68 >> 1) * 4;
        do {
          local_70 = 0;
          fVar14 = (float10)1 - (((float10)local_80 + fVar10) * fVar11) / (float10)(int)uVar8;
          fVar2 = (float)fVar14;
          puVar9 = local_7c;
          do {
            fVar13 = (((float10)local_70 + fVar10) * fVar11) / (float10)(int)uVar8 - (float10)1.0;
            fVar15 = (float10)(float)local_84[2] * fVar13 + (float10)(float)local_84[3] * fVar14;
            fStack_38 = (6.103609e-05 / ((float)(int)uVar8 * (float)(int)uVar8)) /
                        ((float)fVar13 * (float)fVar13 + fVar2 * fVar2 + 1.0);
            local_4c[3] = (float)*puVar9 * fStack_38;
            fVar14 = (float10)(float)local_84[5] * fVar14 + (float10)(float)local_84[4] * fVar13;
            fStack_3c = (float)puVar9[1] * fStack_38;
            fStack_38 = (float)puVar9[2] * fStack_38;
            uStack_24 = uStack_34;
            fVar3 = (float)(fVar12 / SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar12));
            fVar16 = fVar3;
            if ((local_68 & 1) != 0) {
              fVar16 = -fVar3;
            }
            bVar4 = (&DAT_0140eac5)[iVar1];
            bVar5 = (&DAT_0140eac6)[iVar1];
            local_30 = local_4c[3];
            fStack_2c = fStack_3c;
            fStack_28 = fStack_38;
            local_20 = fStack_38;
            fStack_1c = fStack_38;
            fStack_18 = fStack_38;
            fStack_14 = fStack_38;
            local_4c[(byte)(&DAT_0140eac4)[iVar1]] = fVar16 * (float)fVar15;
            local_4c[bVar4] = fVar3 * (float)fVar14;
            local_4c[bVar5] = fVar16;
            fVar14 = (float10)FUN_007948d0(local_4c + 3,param_2,local_4c,param_3);
            local_70 = local_70 + 1;
            puVar9 = puVar9 + 3;
            fVar12 = extraout_ST1;
          } while (local_70 < (int)uVar8);
          local_7c = local_7c + iVar6 * 3;
          local_80 = local_80 + 1;
        } while (local_80 < (int)uVar8);
      }
      local_84 = local_84 + 6;
      local_68 = local_68 + 1;
    } while ((int)local_84 < 0x140eb78);
  }
  return;
}


void __cdecl FUN_00796420(int param_1,float *param_2,int param_3,void *param_4)

{
  float *extraout_EDX;
  int extraout_EDX_00;
  float *pfVar1;
  int iVar2;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_80 [31];
  
  if (0 < param_1) {
    local_a0 = *param_2;
    fStack_9c = param_2[1];
    fStack_98 = param_2[2];
    fStack_94 = param_2[3];
    SP::cTribe::cTribe(param_2[3],&local_a0,7,local_80);
    param_2 = extraout_EDX;
  }
  if (1 < param_1) {
    pfVar1 = param_2 + 7;
    iVar2 = param_1 + -1;
    do {
      fStack_94 = *pfVar1;
      local_a0 = pfVar1[-3];
      fStack_9c = pfVar1[-2];
      fStack_98 = pfVar1[-1];
      SP::cTribe::cTribe(fStack_94,&local_a0,7,local_80);
      pfVar1 = (float *)(extraout_EDX_00 + 0x10);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  local_a0 = 1.7724532;
  fStack_9c = 1.5144709;
  fStack_98 = -6.083372e-05;
  fStack_94 = -0.5401834;
  local_90 = 0x38b36b33;
  local_8c = 0x3e988119;
  local_88 = 0xb9e65c49;
  if (param_3 == 3) {
    SP::cVehicle::DestroyVehicle(3,(int)&local_a0,(int)local_80,param_4,&DAT_0153a330);
  }
  else {
    if (param_3 == 4) {
      SP::cVehicle::DestroyVehicle(4,(int)&local_a0,(int)local_80,param_4,&DAT_0153a400);
      return;
    }
    if (param_3 == 5) {
      SP::cVehicle::DestroyVehicle(5,(int)&local_a0,(int)local_80,param_4,&DAT_0153a670);
      return;
    }
  }
  return;
}


void __cdecl FUN_00796680(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_01634378 = param_1;
  DAT_0163437c = param_2;
  DAT_01634380 = param_3;
  return;
}


void __fastcall FUN_007966a0(int param_1)

{
  undefined4 *_Dst;
  int iVar1;
  
  _Dst = (undefined4 *)**(undefined4 **)(param_1 + 8);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
  memset(_Dst,0,iVar1 * 0x30);
  if (0 < iVar1) {
    do {
      *_Dst = 0x3f800000;
      _Dst[5] = 0x3f800000;
      _Dst[10] = 0x3f800000;
      _Dst = _Dst + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


eastl::quick_sort_impl_EA::AutoRefCount_SP::cCombatant_int_HostileUnitPriorityCompare(int *param_1,int *param_2,void *param_3,int *param_4,float *param_5,float *param_6)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int local_11e8;
  float local_11e0;
  float fStack_11dc;
  float fStack_11d8;
  float fStack_11d4;
  float local_11d0;
  float fStack_11cc;
  float fStack_11c8;
  float fStack_11c4;
  float local_11c0;
  float fStack_11bc;
  float fStack_11b8;
  float fStack_11b4;
  float local_11b0;
  float fStack_11ac;
  float fStack_11a8;
  float fStack_11a4;
  float local_11a0;
  float fStack_119c;
  float fStack_1198;
  float fStack_1194;
  float local_1190;
  float fStack_118c;
  float fStack_1188;
  float fStack_1184;
  float local_1180;
  float fStack_117c;
  float fStack_1178;
  float fStack_1174;
  float local_1170;
  float fStack_116c;
  float fStack_1168;
  float fStack_1164;
  float fStack_1160;
  float fStack_115c;
  float fStack_1158;
  float fStack_1154;
  float local_1150;
  float fStack_114c;
  float fStack_1148;
  float fStack_1144;
  float fStack_1140;
  float fStack_113c;
  float fStack_1138;
  float fStack_1134;
  float fStack_1130;
  float fStack_112c;
  float fStack_1128;
  float fStack_1124;
  float fStack_1120;
  float fStack_111c;
  float fStack_1118;
  float fStack_1114;
  float fStack_1110;
  float fStack_110c;
  float fStack_1108;
  float fStack_1104;
  float fStack_1100;
  float fStack_10fc;
  float fStack_10f8;
  float fStack_10f4;
  float fStack_10f0;
  float fStack_10ec;
  float fStack_10e8;
  float fStack_10e4;
  float fStack_10e0;
  float fStack_10dc;
  float fStack_10d8;
  float fStack_10d4;
  float fStack_10d0;
  float fStack_10cc;
  float fStack_10c8;
  float fStack_10c4;
  float fStack_10c0;
  float fStack_10bc;
  float fStack_10b8;
  float fStack_10b4;
  float fStack_10b0;
  float fStack_10ac;
  float fStack_10a8;
  float fStack_10a4;
  float local_10a0;
  float fStack_109c;
  float fStack_1098;
  undefined4 uStack_1094;
  float local_1090;
  float fStack_108c;
  float fStack_1088;
  float fStack_1084;
  float local_1080;
  float fStack_107c;
  float fStack_1078;
  undefined4 uStack_1074;
  float fStack_1070;
  float fStack_106c;
  float fStack_1068;
  float fStack_1064;
  float fStack_1060;
  float fStack_105c;
  float fStack_1058;
  float fStack_1054;
  float fStack_1030;
  float fStack_102c;
  float fStack_1028;
  float fStack_1024;
  float local_fd0 [1007];
  undefined4 uStack_14;
  
  uStack_14 = 0x796920;
  pfVar7 = (float *)*param_4;
  local_11e0 = *param_5;
  fStack_11dc = param_5[1];
  fStack_11d8 = param_5[2];
  fStack_11d4 = param_5[3];
  local_11d0 = param_5[4];
  fStack_11cc = param_5[5];
  fStack_11c8 = param_5[6];
  fStack_11c4 = param_5[7];
  local_11c0 = param_5[8];
  fStack_11bc = param_5[9];
  fStack_11b8 = param_5[10];
  fStack_11b4 = param_5[0xb];
  local_11b0 = param_5[0xc];
  fStack_11ac = param_5[0xd];
  fStack_11a8 = param_5[0xe];
  fStack_11a4 = param_5[0xf];
  uVar1 = *(uint *)((int)param_3 + 0x14);
  uVar8 = 0;
  if (uVar1 != 0) {
    local_1090 = 1.4142135;
    fStack_108c = 1.4142135;
    fStack_1088 = 1.4142135;
    fStack_1084 = 1.4142135;
    local_10a0 = 0.0;
    fStack_109c = 0.0;
    fStack_1098 = 0.0;
    uStack_1094 = 0;
    local_1080 = 0.5;
    fStack_107c = 0.5;
    fStack_1078 = 0.5;
    uStack_1074 = 0x3f000000;
    local_1150 = 1.0;
    fStack_114c = 1.0;
    fStack_1148 = 1.0;
    fStack_1144 = 1.0;
    local_11e8 = 0;
    pfVar6 = local_fd0;
    do {
      pfVar4 = (float *)FUN_011fda50(param_3,uVar8);
      fVar9 = local_1090 * *pfVar4;
      fVar10 = fStack_108c * pfVar4[1];
      fVar11 = fStack_1088 * pfVar4[2];
      fVar12 = fStack_1084 * pfVar4[3];
      fVar13 = (local_10a0 - fVar9) * fVar9 + local_1080;
      fVar14 = (fStack_109c - fVar10) * fVar10 + fStack_107c;
      fVar15 = (fStack_1098 - fVar11) * fVar11 + fStack_1078;
      fVar16 = fVar12 * fVar11 + fVar10 * fVar9;
      fVar18 = fVar12 * fVar9 + fVar11 * fVar10;
      fVar20 = fVar12 * fVar10 + fVar9 * fVar11;
      fVar22 = fVar10 * fVar9 - fVar12 * fVar11;
      fVar23 = fVar11 * fVar10 - fVar12 * fVar9;
      fVar12 = fVar9 * fVar11 - fVar12 * fVar10;
      fVar24 = fVar14 + fVar13;
      fVar14 = fVar15 + fVar14;
      fVar13 = fVar13 + fVar15;
      fVar9 = pfVar4[4];
      fVar10 = pfVar4[5];
      fVar11 = pfVar4[6];
      local_11a0 = fVar16 * local_11d0 + fVar14 * local_11e0 + fVar12 * local_11c0;
      fStack_119c = fVar16 * fStack_11cc + fVar14 * fStack_11dc + fVar12 * fStack_11bc;
      fStack_1198 = fVar16 * fStack_11c8 + fVar14 * fStack_11d8 + fVar12 * fStack_11b8;
      fStack_1194 = fVar16 * fStack_11c4 + fVar14 * fStack_11d4 + fVar12 * fStack_11b4;
      local_1190 = fVar13 * local_11d0 + fVar22 * local_11e0 + fVar18 * local_11c0;
      fStack_118c = fVar13 * fStack_11cc + fVar22 * fStack_11dc + fVar18 * fStack_11bc;
      fStack_1188 = fVar13 * fStack_11c8 + fVar22 * fStack_11d8 + fVar18 * fStack_11b8;
      fStack_1184 = fVar13 * fStack_11c4 + fVar22 * fStack_11d4 + fVar18 * fStack_11b4;
      local_1180 = fVar23 * local_11d0 + fVar20 * local_11e0 + fVar24 * local_11c0;
      fStack_117c = fVar23 * fStack_11cc + fVar20 * fStack_11dc + fVar24 * fStack_11bc;
      fStack_1178 = fVar23 * fStack_11c8 + fVar20 * fStack_11d8 + fVar24 * fStack_11b8;
      fStack_1174 = fVar23 * fStack_11c4 + fVar20 * fStack_11d4 + fVar24 * fStack_11b4;
      local_1170 = fVar10 * local_11d0 + fVar9 * local_11e0 + fVar11 * local_11c0 +
                   local_11b0 * local_1150;
      fStack_116c = fVar10 * fStack_11cc + fVar9 * fStack_11dc + fVar11 * fStack_11bc +
                    fStack_11ac * fStack_114c;
      fStack_1168 = fVar10 * fStack_11c8 + fVar9 * fStack_11d8 + fVar11 * fStack_11b8 +
                    fStack_11a8 * fStack_1148;
      fStack_1164 = fVar10 * fStack_11c4 + fVar9 * fStack_11d4 + fVar11 * fStack_11b4 +
                    fStack_11a4 * fStack_1144;
      iVar2 = *(int *)(param_2[2] + uVar8 * 4);
      if ((DAT_01634380 == -1) || (DAT_01634380 == iVar2)) {
        (*DAT_01634378)(iVar2,&local_11a0,0,DAT_0163437c);
      }
      pfVar4 = (float *)(*param_1 + local_11e8);
      fVar9 = *pfVar4;
      fVar10 = pfVar4[1];
      fVar11 = pfVar4[2];
      fVar12 = pfVar4[6];
      fVar13 = pfVar4[4];
      fVar14 = fVar9 * local_11a0 + fVar10 * local_1190 + fVar11 * local_1180;
      fVar15 = fVar9 * fStack_119c + fVar10 * fStack_118c + fVar11 * fStack_117c;
      fVar16 = fVar9 * fStack_1198 + fVar10 * fStack_1188 + fVar11 * fStack_1178;
      fVar18 = fVar9 * fStack_1194 + fVar10 * fStack_1184 + fVar11 * fStack_1174;
      fVar9 = pfVar4[5];
      fVar10 = pfVar4[9];
      fVar11 = pfVar4[10];
      fVar20 = fVar13 * local_11a0 + fVar9 * local_1190 + fVar12 * local_1180;
      fVar22 = fVar13 * fStack_119c + fVar9 * fStack_118c + fVar12 * fStack_117c;
      fVar23 = fVar13 * fStack_1198 + fVar9 * fStack_1188 + fVar12 * fStack_1178;
      fVar24 = fVar13 * fStack_1194 + fVar9 * fStack_1184 + fVar12 * fStack_1174;
      fVar9 = pfVar4[8];
      fVar12 = pfVar4[0xc];
      fVar13 = pfVar4[0xd];
      fVar17 = fVar9 * local_11a0 + fVar10 * local_1190 + fVar11 * local_1180;
      fVar19 = fVar9 * fStack_119c + fVar10 * fStack_118c + fVar11 * fStack_117c;
      fVar21 = fVar9 * fStack_1198 + fVar10 * fStack_1188 + fVar11 * fStack_1178;
      fVar10 = fVar9 * fStack_1194 + fVar10 * fStack_1184 + fVar11 * fStack_1174;
      fVar9 = pfVar4[0xe];
      fStack_1100 = fVar12 * local_11a0 + fVar13 * local_1190 + fVar9 * local_1180 +
                    local_1170 * local_1150;
      fStack_10fc = fVar12 * fStack_119c + fVar13 * fStack_118c + fVar9 * fStack_117c +
                    fStack_116c * fStack_114c;
      fStack_10f8 = fVar12 * fStack_1198 + fVar13 * fStack_1188 + fVar9 * fStack_1178 +
                    fStack_1168 * fStack_1148;
      fStack_10f4 = fVar12 * fStack_1194 + fVar13 * fStack_1184 + fVar9 * fStack_1174 +
                    fStack_1164 * fStack_1144;
      fStack_1110 = fVar14;
      fStack_110c = fVar15;
      fStack_1108 = fVar16;
      fStack_1104 = fVar18;
      fStack_1140 = fVar20;
      fStack_113c = fVar22;
      fStack_1138 = fVar23;
      fStack_1134 = fVar24;
      fStack_1130 = fVar17;
      fStack_112c = fVar19;
      fStack_1128 = fVar21;
      fStack_1124 = fVar10;
      if (param_6 != (float *)0x0) {
        fVar9 = *param_6;
        fVar11 = param_6[1];
        fVar12 = param_6[2];
        fVar13 = param_6[4];
        fVar3 = param_6[6];
        fStack_1110 = fVar11 * fVar20 + fVar9 * fVar14 + fVar12 * fVar17;
        fStack_110c = fVar11 * fVar22 + fVar9 * fVar15 + fVar12 * fVar19;
        fStack_1108 = fVar11 * fVar23 + fVar9 * fVar16 + fVar12 * fVar21;
        fStack_1104 = fVar11 * fVar24 + fVar9 * fVar18 + fVar12 * fVar10;
        fVar9 = param_6[5];
        fVar11 = param_6[9];
        fVar12 = param_6[8];
        fStack_1140 = fVar9 * fVar20 + fVar13 * fVar14 + fVar3 * fVar17;
        fStack_113c = fVar9 * fVar22 + fVar13 * fVar15 + fVar3 * fVar19;
        fStack_1138 = fVar9 * fVar23 + fVar13 * fVar16 + fVar3 * fVar21;
        fStack_1134 = fVar9 * fVar24 + fVar13 * fVar18 + fVar3 * fVar10;
        fStack_1160 = fVar11 * fVar20 + fVar12 * fVar14;
        fStack_115c = fVar11 * fVar22 + fVar12 * fVar15;
        fStack_1158 = fVar11 * fVar23 + fVar12 * fVar16;
        fStack_1154 = fVar11 * fVar24 + fVar12 * fVar18;
        fVar9 = param_6[10];
        fStack_1130 = fStack_1160 + fVar9 * fVar17;
        fStack_112c = fStack_115c + fVar9 * fVar19;
        fStack_1128 = fStack_1158 + fVar9 * fVar21;
        fStack_1124 = fStack_1154 + fVar9 * fVar10;
        fVar9 = param_6[0xd];
        fVar11 = param_6[0xc];
        fVar12 = param_6[0xe];
        fStack_1100 = fVar9 * fVar20 + fVar11 * fVar14 + fVar12 * fVar17 + fStack_1100 * local_1150;
        fStack_10fc = fVar9 * fVar22 + fVar11 * fVar15 + fVar12 * fVar19 + fStack_10fc * fStack_114c
        ;
        fStack_10f8 = fVar9 * fVar23 + fVar11 * fVar16 + fVar12 * fVar21 + fStack_10f8 * fStack_1148
        ;
        fStack_10f4 = fVar9 * fVar24 + fVar11 * fVar18 + fVar12 * fVar10 + fStack_10f4 * fStack_1144
        ;
        fStack_1030 = fStack_1130;
        fStack_102c = fStack_112c;
        fStack_1028 = fStack_1128;
        fStack_1024 = fStack_1124;
      }
      iVar2 = *param_2;
      pfVar7[8] = fStack_1108;
      pfVar7[1] = fStack_1140;
      pfVar7[5] = fStack_113c;
      pfVar7[9] = fStack_1138;
      pfVar7[2] = fStack_1130;
      pfVar7[6] = fStack_112c;
      pfVar7[10] = fStack_1128;
      pfVar7[3] = fStack_1100;
      *pfVar7 = fStack_1110;
      pfVar7[7] = fStack_10fc;
      pfVar7[4] = fStack_110c;
      pfVar7[0xb] = fStack_10f8;
      uVar5 = *(uint *)(iVar2 + uVar8 * 4) & 3;
      pfVar4 = pfVar6;
      if (uVar5 == 0) {
LAB_00796e53:
        local_11e0 = local_11a0;
        fStack_11dc = fStack_119c;
        fStack_11d8 = fStack_1198;
        fStack_11d4 = fStack_1194;
        local_11d0 = local_1190;
        fStack_11cc = fStack_118c;
        fStack_11c8 = fStack_1188;
        fStack_11c4 = fStack_1184;
        local_11c0 = local_1180;
        fStack_11bc = fStack_117c;
        fStack_11b8 = fStack_1178;
        fStack_11b4 = fStack_1174;
        local_11b0 = local_1170;
        fStack_11ac = fStack_116c;
        fStack_11a8 = fStack_1168;
        fStack_11a4 = fStack_1164;
      }
      else if (uVar5 == 1) {
        local_11e0 = pfVar6[-0x10];
        fStack_11dc = pfVar6[-0xf];
        fStack_11d8 = pfVar6[-0xe];
        fStack_11d4 = pfVar6[-0xd];
        pfVar4 = pfVar6 + -0x10;
        local_11d0 = pfVar6[-0xc];
        fStack_11cc = pfVar6[-0xb];
        fStack_11c8 = pfVar6[-10];
        fStack_11c4 = pfVar6[-9];
        local_11c0 = pfVar6[-8];
        fStack_11bc = pfVar6[-7];
        fStack_11b8 = pfVar6[-6];
        fStack_11b4 = pfVar6[-5];
        local_11b0 = pfVar6[-4];
        fStack_11ac = pfVar6[-3];
        fStack_11a8 = pfVar6[-2];
        fStack_11a4 = pfVar6[-1];
      }
      else if (uVar5 == 2) {
        *pfVar6 = local_11e0;
        pfVar6[1] = fStack_11dc;
        pfVar6[2] = fStack_11d8;
        pfVar6[3] = fStack_11d4;
        pfVar6[4] = local_11d0;
        pfVar6[5] = fStack_11cc;
        pfVar6[6] = fStack_11c8;
        pfVar6[7] = fStack_11c4;
        pfVar6[8] = local_11c0;
        pfVar6[9] = fStack_11bc;
        pfVar6[10] = fStack_11b8;
        pfVar6[0xb] = fStack_11b4;
        pfVar4 = pfVar6 + 0x10;
        pfVar6[0xc] = local_11b0;
        pfVar6[0xd] = fStack_11ac;
        pfVar6[0xe] = fStack_11a8;
        pfVar6[0xf] = fStack_11a4;
        goto LAB_00796e53;
      }
      local_11e8 = local_11e8 + 0x40;
      uVar8 = uVar8 + 1;
      pfVar7 = pfVar7 + 0xc;
      pfVar6 = pfVar4;
      fStack_1120 = fStack_1130;
      fStack_111c = fStack_112c;
      fStack_1118 = fStack_1128;
      fStack_1114 = fStack_1124;
      fStack_10f0 = fStack_1140;
      fStack_10ec = fStack_113c;
      fStack_10e8 = fStack_1138;
      fStack_10e4 = fStack_1134;
      fStack_10e0 = fStack_1100;
      fStack_10dc = fStack_10fc;
      fStack_10d8 = fStack_10f8;
      fStack_10d4 = fStack_10f4;
      fStack_10d0 = fStack_1140;
      fStack_10cc = fStack_113c;
      fStack_10c8 = fStack_1138;
      fStack_10c4 = fStack_1134;
      fStack_10c0 = fStack_1100;
      fStack_10bc = fStack_10fc;
      fStack_10b8 = fStack_10f8;
      fStack_10b4 = fStack_10f4;
      fStack_10b0 = fStack_1110;
      fStack_10ac = fStack_110c;
      fStack_10a8 = fStack_1108;
      fStack_10a4 = fStack_1104;
      fStack_1070 = fStack_1110;
      fStack_106c = fStack_110c;
      fStack_1068 = fStack_1108;
      fStack_1064 = fStack_1104;
      fStack_1060 = fStack_1130;
      fStack_105c = fStack_112c;
      fStack_1058 = fStack_1128;
      fStack_1054 = fStack_1124;
    } while (uVar8 < uVar1);
  }
  return 1;
}


anonymous_namespace_::cPathAndTurnLocomotion::Execute(int *param_1,int *param_2,void *param_3,int *param_4,float *param_5,float *param_6)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float *local_1734;
  int local_1730;
  float local_172c;
  float local_1728;
  float local_1724;
  float local_1720;
  float fStack_171c;
  float fStack_1718;
  float fStack_1714;
  uint local_1704;
  float local_1700;
  float fStack_16fc;
  float fStack_16f8;
  float fStack_16f4;
  float local_16f0;
  float fStack_16ec;
  float fStack_16e8;
  float fStack_16e4;
  float local_16e0;
  float fStack_16dc;
  float fStack_16d8;
  float fStack_16d4;
  float local_16d0;
  float fStack_16cc;
  float fStack_16c8;
  float fStack_16c4;
  float local_16c0;
  float fStack_16bc;
  float fStack_16b8;
  float fStack_16b4;
  float local_16b0;
  float fStack_16ac;
  float fStack_16a8;
  float fStack_16a4;
  float local_16a0;
  float fStack_169c;
  float fStack_1698;
  float fStack_1694;
  float local_1690;
  float fStack_168c;
  float fStack_1688;
  float fStack_1684;
  float local_1680;
  float fStack_167c;
  float fStack_1678;
  float fStack_1674;
  float local_1670;
  float fStack_166c;
  float fStack_1668;
  float fStack_1664;
  float fStack_1660;
  float fStack_165c;
  float fStack_1658;
  float fStack_1654;
  float fStack_1650;
  float fStack_164c;
  float fStack_1648;
  float fStack_1644;
  float fStack_1640;
  float fStack_163c;
  float fStack_1638;
  float fStack_1634;
  float fStack_1630;
  float fStack_162c;
  float fStack_1628;
  float fStack_1624;
  float fStack_1620;
  float fStack_161c;
  float fStack_1618;
  float fStack_1614;
  float fStack_1610;
  float fStack_160c;
  float fStack_1608;
  float fStack_1604;
  float fStack_1600;
  float fStack_15fc;
  float fStack_15f8;
  float fStack_15f4;
  float fStack_15f0;
  float fStack_15ec;
  float fStack_15e8;
  float fStack_15e4;
  float fStack_15e0;
  float fStack_15dc;
  float fStack_15d8;
  float fStack_15d4;
  float local_15d0;
  float fStack_15cc;
  float fStack_15c8;
  float fStack_15c4;
  float fStack_15c0;
  float fStack_15bc;
  float fStack_15b8;
  float fStack_15b4;
  float fStack_15b0;
  float fStack_15ac;
  float fStack_15a8;
  float fStack_15a4;
  float local_15a0;
  float fStack_159c;
  float fStack_1598;
  float fStack_1594;
  float fStack_1590;
  float fStack_158c;
  float fStack_1588;
  float fStack_1584;
  float local_1580;
  float fStack_157c;
  float fStack_1578;
  undefined4 uStack_1574;
  float fStack_1570;
  float fStack_156c;
  float fStack_1568;
  float fStack_1564;
  float fStack_1560;
  float fStack_155c;
  float fStack_1558;
  float fStack_1554;
  float fStack_1550;
  float fStack_154c;
  float fStack_1548;
  float fStack_1544;
  float fStack_1540;
  float fStack_153c;
  float fStack_1538;
  float fStack_1534;
  float fStack_1530;
  float fStack_152c;
  float fStack_1528;
  float fStack_1524;
  float fStack_1520;
  float fStack_151c;
  float fStack_1518;
  float fStack_1514;
  float local_1500;
  float fStack_14fc;
  float fStack_14f8;
  float fStack_14f4;
  float local_14f0;
  float fStack_14ec;
  float fStack_14e8;
  float fStack_14e4;
  float fStack_14d0;
  float fStack_14cc;
  float fStack_14c8;
  float fStack_14c4;
  float fStack_14c0;
  float fStack_14bc;
  float fStack_14b8;
  float fStack_14b4;
  float fStack_14b0;
  float fStack_14ac;
  float fStack_14a8;
  float fStack_14a4;
  float fStack_1480;
  float fStack_147c;
  float fStack_1478;
  float fStack_1474;
  float fStack_1470;
  float fStack_146c;
  float fStack_1468;
  float fStack_1464;
  float local_1430;
  float fStack_142c;
  float fStack_1428;
  float fStack_1424;
  float local_1400 [268];
  float local_fd0 [1007];
  undefined4 uStack_14;
  
  uStack_14 = 0x796ee0;
  pfVar5 = (float *)*param_4;
  local_16b0 = *param_5;
  fStack_16ac = param_5[1];
  fStack_16a8 = param_5[2];
  fStack_16a4 = param_5[3];
  local_16a0 = param_5[4];
  fStack_169c = param_5[5];
  fStack_1698 = param_5[6];
  fStack_1694 = param_5[7];
  local_1690 = param_5[8];
  fStack_168c = param_5[9];
  fStack_1688 = param_5[10];
  fStack_1684 = param_5[0xb];
  local_1680 = param_5[0xc];
  fStack_167c = param_5[0xd];
  fStack_1678 = param_5[0xe];
  fStack_1674 = param_5[0xf];
  local_1704 = *(uint *)((int)param_3 + 0x14);
  uVar6 = 0;
  local_1734 = local_1400;
  local_1670 = 1.0;
  fStack_166c = 1.0;
  fStack_1668 = 1.0;
  fStack_1664 = 1.0;
  if (local_1704 != 0) {
    local_15a0 = 1.4142135;
    fStack_159c = 1.4142135;
    fStack_1598 = 1.4142135;
    fStack_1594 = 1.4142135;
    local_1580 = 0.5;
    fStack_157c = 0.5;
    fStack_1578 = 0.5;
    uStack_1574 = 0x3f000000;
    local_15d0 = 0.0;
    fStack_15cc = 0.0;
    fStack_15c8 = 0.0;
    fStack_15c4 = 0.0;
    local_1720 = 1.0;
    fStack_171c = 1.0;
    fStack_1718 = 1.0;
    fStack_1714 = 1.0;
    local_1730 = 0;
    pfVar4 = local_fd0;
    do {
      pfVar2 = (float *)FUN_011fda50(param_3,uVar6);
      local_172c = pfVar2[7];
      local_1728 = pfVar2[8];
      local_1724 = pfVar2[9];
      fVar7 = local_15a0 * *pfVar2;
      fVar8 = fStack_159c * pfVar2[1];
      fVar9 = fStack_1598 * pfVar2[2];
      fVar10 = fStack_1594 * pfVar2[3];
      fStack_14fc = (local_15d0 - fVar7) * fVar7 + local_1580;
      fVar16 = (fStack_15cc - fVar8) * fVar8 + fStack_157c;
      fVar18 = (fStack_15c8 - fVar9) * fVar9 + fStack_1578;
      fStack_14f4 = fVar10 * fVar9 + fVar8 * fVar7;
      fStack_14f8 = fVar10 * fVar7 + fVar9 * fVar8;
      local_14f0 = fVar10 * fVar8 + fVar7 * fVar9;
      local_1500 = fVar8 * fVar7 - fVar10 * fVar9;
      fStack_14ec = fVar9 * fVar8 - fVar10 * fVar7;
      fVar22 = fVar7 * fVar9 - fVar10 * fVar8;
      fStack_14e8 = fVar16 + fStack_14fc;
      fVar16 = fVar18 + fVar16;
      fStack_14fc = fStack_14fc + fVar18;
      fVar7 = local_172c * fVar16 + fStack_15cc * local_1500 + fStack_15c8 * local_14f0;
      fVar8 = local_172c * fStack_14f4 + fStack_15cc * fStack_14fc + fStack_15c8 * fStack_14ec;
      fVar9 = local_172c * fVar22 + fStack_15cc * fStack_14f8 + fStack_15c8 * fStack_14e8;
      fVar15 = local_15d0 * fVar16 + local_1728 * local_1500 + fStack_15c8 * local_14f0;
      fVar17 = local_15d0 * fStack_14f4 + local_1728 * fStack_14fc + fStack_15c8 * fStack_14ec;
      fVar19 = local_15d0 * fVar22 + local_1728 * fStack_14f8 + fStack_15c8 * fStack_14e8;
      fVar20 = local_15d0 * fVar16 + fStack_15cc * local_1500 + local_1724 * local_14f0;
      fVar21 = local_15d0 * fStack_14f4 + fStack_15cc * fStack_14fc + local_1724 * fStack_14ec;
      fVar23 = local_15d0 * fVar22 + fStack_15cc * fStack_14f8 + local_1724 * fStack_14e8;
      fVar10 = local_15d0 * fVar16 + fStack_15cc * local_1500 + fStack_15c8 * local_14f0 +
               local_1720 * local_15d0;
      fVar16 = local_15d0 * fStack_14f4 + fStack_15cc * fStack_14fc + fStack_15c8 * fStack_14ec +
               fStack_171c * fStack_15cc;
      fVar18 = local_15d0 * fVar22 + fStack_15cc * fStack_14f8 + fStack_15c8 * fStack_14e8 +
               fStack_1718 * fStack_15c8;
      fVar22 = fVar8 * local_15d0 + fVar7 * local_1670 + fVar9 * local_15d0;
      fVar11 = fVar8 * fStack_166c + fVar7 * fStack_15cc + fVar9 * fStack_15cc;
      fVar12 = fVar8 * fStack_15c8 + fVar7 * fStack_15c8 + fVar9 * fStack_1668;
      fVar13 = fVar17 * local_15d0 + fVar15 * local_1670 + fVar19 * local_15d0;
      fVar14 = fVar17 * fStack_166c + fVar15 * fStack_15cc + fVar19 * fStack_15cc;
      fVar15 = fVar17 * fStack_15c8 + fVar15 * fStack_15c8 + fVar19 * fStack_1668;
      local_1430 = fVar21 * local_15d0 + fVar20 * local_1670 + fVar23 * local_15d0;
      fStack_142c = fVar21 * fStack_166c + fVar20 * fStack_15cc + fVar23 * fStack_15cc;
      fStack_1428 = fVar21 * fStack_15c8 + fVar20 * fStack_15c8 + fVar23 * fStack_1668;
      fStack_1424 = fVar21 * fStack_15c4 + fVar20 * fStack_15c4 + fVar23 * fStack_15c4;
      fVar7 = fVar16 * local_15d0 + fVar10 * local_1670 + fVar18 * local_15d0 +
              local_1720 * local_15d0;
      fVar8 = fVar16 * fStack_166c + fVar10 * fStack_15cc + fVar18 * fStack_15cc +
              fStack_171c * fStack_15cc;
      fVar9 = fVar16 * fStack_15c8 + fVar10 * fStack_15c8 + fVar18 * fStack_1668 +
              fStack_1718 * fStack_15c8;
      fStack_16b4 = pfVar2[4];
      local_16c0 = pfVar2[4];
      fStack_16bc = pfVar2[5];
      fStack_16b8 = pfVar2[6];
      fVar17 = fVar11 * local_15d0 + fVar22 * local_1720 + fVar12 * local_15d0;
      fVar19 = fVar11 * fStack_171c + fVar22 * fStack_15cc + fVar12 * fStack_15cc;
      fVar20 = fVar11 * fStack_15c8 + fVar22 * fStack_15c8 + fVar12 * fStack_1718;
      fVar18 = fVar14 * local_15d0 + fVar13 * local_1720 + fVar15 * local_15d0;
      fVar22 = fVar14 * fStack_171c + fVar13 * fStack_15cc + fVar15 * fStack_15cc;
      fVar11 = fVar14 * fStack_15c8 + fVar13 * fStack_15c8 + fVar15 * fStack_1718;
      fVar12 = fStack_142c * local_15d0 + local_1430 * local_1720 + fStack_1428 * local_15d0;
      fVar13 = fStack_142c * fStack_171c + local_1430 * fStack_15cc + fStack_1428 * fStack_15cc;
      fVar14 = fStack_142c * fStack_15c8 + local_1430 * fStack_15c8 + fStack_1428 * fStack_1718;
      fVar10 = fVar8 * local_15d0 + fVar7 * local_1720 + fVar9 * local_15d0 +
               local_1720 * local_16c0;
      fVar16 = fVar8 * fStack_171c + fVar7 * fStack_15cc + fVar9 * fStack_15cc +
               fStack_171c * fStack_16bc;
      fVar7 = fVar8 * fStack_15c8 + fVar7 * fStack_15c8 + fVar9 * fStack_1718 +
              fStack_1718 * fStack_16b8;
      local_1700 = fVar19 * local_16a0 + fVar17 * local_16b0 + fVar20 * local_1690;
      fStack_16fc = fVar19 * fStack_169c + fVar17 * fStack_16ac + fVar20 * fStack_168c;
      fStack_16f8 = fVar19 * fStack_1698 + fVar17 * fStack_16a8 + fVar20 * fStack_1688;
      fStack_16f4 = fVar19 * fStack_1694 + fVar17 * fStack_16a4 + fVar20 * fStack_1684;
      local_16f0 = fVar22 * local_16a0 + fVar18 * local_16b0 + fVar11 * local_1690;
      fStack_16ec = fVar22 * fStack_169c + fVar18 * fStack_16ac + fVar11 * fStack_168c;
      fStack_16e8 = fVar22 * fStack_1698 + fVar18 * fStack_16a8 + fVar11 * fStack_1688;
      fStack_16e4 = fVar22 * fStack_1694 + fVar18 * fStack_16a4 + fVar11 * fStack_1684;
      local_16e0 = fVar13 * local_16a0 + fVar12 * local_16b0 + fVar14 * local_1690;
      fStack_16dc = fVar13 * fStack_169c + fVar12 * fStack_16ac + fVar14 * fStack_168c;
      fStack_16d8 = fVar13 * fStack_1698 + fVar12 * fStack_16a8 + fVar14 * fStack_1688;
      fStack_16d4 = fVar13 * fStack_1694 + fVar12 * fStack_16a4 + fVar14 * fStack_1684;
      local_16d0 = fVar16 * local_16a0 + fVar10 * local_16b0 + fVar7 * local_1690 +
                   local_1720 * local_1680;
      fStack_16cc = fVar16 * fStack_169c + fVar10 * fStack_16ac + fVar7 * fStack_168c +
                    fStack_171c * fStack_167c;
      fStack_16c8 = fVar16 * fStack_1698 + fVar10 * fStack_16a8 + fVar7 * fStack_1688 +
                    fStack_1718 * fStack_1678;
      fStack_16c4 = fVar16 * fStack_1694 + fVar10 * fStack_16a4 + fVar7 * fStack_1684 +
                    fStack_1714 * fStack_1674;
      iVar1 = *(int *)(param_2[2] + uVar6 * 4);
      fStack_14e4 = fStack_14e8;
      if ((DAT_01634380 == -1) || (DAT_01634380 == iVar1)) {
        (*DAT_01634378)(iVar1,&local_1700,&local_172c,DAT_0163437c);
      }
      pfVar2 = (float *)(*param_1 + local_1730);
      fVar7 = *pfVar2;
      fVar8 = pfVar2[1];
      fVar9 = pfVar2[2];
      fVar10 = pfVar2[5];
      fStack_1630 = fVar8 * local_16f0 + fVar7 * local_1700 + fVar9 * local_16e0;
      fStack_162c = fVar8 * fStack_16ec + fVar7 * fStack_16fc + fVar9 * fStack_16dc;
      fStack_1628 = fVar8 * fStack_16e8 + fVar7 * fStack_16f8 + fVar9 * fStack_16d8;
      fStack_1624 = fVar8 * fStack_16e4 + fVar7 * fStack_16f4 + fVar9 * fStack_16d4;
      fVar7 = pfVar2[4];
      fVar8 = pfVar2[6];
      fVar9 = pfVar2[8];
      fStack_1480 = fVar10 * local_16f0 + fVar7 * local_1700 + fVar8 * local_16e0;
      fStack_147c = fVar10 * fStack_16ec + fVar7 * fStack_16fc + fVar8 * fStack_16dc;
      fStack_1478 = fVar10 * fStack_16e8 + fVar7 * fStack_16f8 + fVar8 * fStack_16d8;
      fStack_1474 = fVar10 * fStack_16e4 + fVar7 * fStack_16f4 + fVar8 * fStack_16d4;
      fVar7 = pfVar2[9];
      fVar8 = pfVar2[10];
      fVar10 = pfVar2[0xc];
      fStack_1470 = fVar7 * local_16f0 + fVar9 * local_1700 + fVar8 * local_16e0;
      fStack_146c = fVar7 * fStack_16ec + fVar9 * fStack_16fc + fVar8 * fStack_16dc;
      fStack_1468 = fVar7 * fStack_16e8 + fVar9 * fStack_16f8 + fVar8 * fStack_16d8;
      fStack_1464 = fVar7 * fStack_16e4 + fVar9 * fStack_16f4 + fVar8 * fStack_16d4;
      fVar7 = pfVar2[0xd];
      fVar8 = pfVar2[0xe];
      fStack_15b0 = fVar7 * local_16f0 + fVar10 * local_1700 + fVar8 * local_16e0 +
                    local_1720 * local_16d0;
      fStack_15ac = fVar7 * fStack_16ec + fVar10 * fStack_16fc + fVar8 * fStack_16dc +
                    fStack_171c * fStack_16cc;
      fStack_15a8 = fVar7 * fStack_16e8 + fVar10 * fStack_16f8 + fVar8 * fStack_16d8 +
                    fStack_1718 * fStack_16c8;
      fStack_15a4 = fVar7 * fStack_16e4 + fVar10 * fStack_16f4 + fVar8 * fStack_16d4 +
                    fStack_1714 * fStack_16c4;
      fStack_1610 = fStack_1480;
      fStack_160c = fStack_147c;
      fStack_1608 = fStack_1478;
      fStack_1604 = fStack_1474;
      fStack_1660 = fStack_1470;
      fStack_165c = fStack_146c;
      fStack_1658 = fStack_1468;
      fStack_1654 = fStack_1464;
      if (param_6 != (float *)0x0) {
        fVar7 = *param_6;
        fVar8 = param_6[1];
        fVar9 = param_6[2];
        fStack_14d0 = fVar8 * fStack_1480 + fVar7 * fStack_1630 + fVar9 * fStack_1470;
        fStack_14cc = fVar8 * fStack_147c + fVar7 * fStack_162c + fVar9 * fStack_146c;
        fStack_14c8 = fVar8 * fStack_1478 + fVar7 * fStack_1628 + fVar9 * fStack_1468;
        fStack_14c4 = fVar8 * fStack_1474 + fVar7 * fStack_1624 + fVar9 * fStack_1464;
        fVar7 = param_6[5];
        fVar8 = param_6[4];
        fVar9 = param_6[6];
        fStack_14c0 = fVar7 * fStack_1480 + fVar8 * fStack_1630 + fVar9 * fStack_1470;
        fStack_14bc = fVar7 * fStack_147c + fVar8 * fStack_162c + fVar9 * fStack_146c;
        fStack_14b8 = fVar7 * fStack_1478 + fVar8 * fStack_1628 + fVar9 * fStack_1468;
        fStack_14b4 = fVar7 * fStack_1474 + fVar8 * fStack_1624 + fVar9 * fStack_1464;
        fVar7 = param_6[9];
        fVar8 = param_6[8];
        fVar9 = param_6[10];
        fStack_14b0 = fVar7 * fStack_1480 + fVar8 * fStack_1630 + fVar9 * fStack_1470;
        fStack_14ac = fVar7 * fStack_147c + fVar8 * fStack_162c + fVar9 * fStack_146c;
        fStack_14a8 = fVar7 * fStack_1478 + fVar8 * fStack_1628 + fVar9 * fStack_1468;
        fStack_14a4 = fVar7 * fStack_1474 + fVar8 * fStack_1624 + fVar9 * fStack_1464;
        fVar7 = param_6[0xd];
        fVar8 = param_6[0xc];
        fVar9 = param_6[0xe];
        fStack_15b0 = fVar7 * fStack_1480 + fVar8 * fStack_1630 + fVar9 * fStack_1470 +
                      local_1720 * fStack_15b0;
        fStack_15ac = fVar7 * fStack_147c + fVar8 * fStack_162c + fVar9 * fStack_146c +
                      fStack_171c * fStack_15ac;
        fStack_15a8 = fVar7 * fStack_1478 + fVar8 * fStack_1628 + fVar9 * fStack_1468 +
                      fStack_1718 * fStack_15a8;
        fStack_15a4 = fVar7 * fStack_1474 + fVar8 * fStack_1624 + fVar9 * fStack_1464 +
                      fStack_1714 * fStack_15a4;
        fStack_1630 = fStack_14d0;
        fStack_162c = fStack_14cc;
        fStack_1628 = fStack_14c8;
        fStack_1624 = fStack_14c4;
        fStack_1610 = fStack_14c0;
        fStack_160c = fStack_14bc;
        fStack_1608 = fStack_14b8;
        fStack_1604 = fStack_14b4;
        fStack_1660 = fStack_14b0;
        fStack_165c = fStack_14ac;
        fStack_1658 = fStack_14a8;
        fStack_1654 = fStack_14a4;
      }
      iVar1 = *param_2;
      pfVar5[8] = fStack_1628;
      pfVar5[1] = fStack_1610;
      pfVar5[5] = fStack_160c;
      pfVar5[9] = fStack_1608;
      pfVar5[2] = fStack_1660;
      pfVar5[6] = fStack_165c;
      pfVar5[10] = fStack_1658;
      pfVar5[3] = fStack_15b0;
      *pfVar5 = fStack_1630;
      pfVar5[7] = fStack_15ac;
      pfVar5[4] = fStack_162c;
      pfVar5[0xb] = fStack_15a8;
      uVar3 = *(uint *)(iVar1 + uVar6 * 4) & 3;
      if (uVar3 == 0) {
        fStack_15c0 = local_172c;
        fStack_15bc = local_1728;
        fStack_15b8 = local_1724;
        fStack_15b4 = local_172c;
        fStack_15e0 = local_172c;
        fStack_15dc = local_1728;
        fStack_15d8 = local_1724;
        fStack_15d4 = local_172c;
        fStack_1600 = local_172c;
        fStack_15fc = local_1728;
        fStack_15f8 = local_1724;
        fStack_15f4 = local_172c;
LAB_007979e3:
        fStack_1674 = fStack_16c4;
        fStack_1678 = fStack_16c8;
        fStack_167c = fStack_16cc;
        local_1680 = local_16d0;
        fStack_1684 = fStack_16d4;
        fStack_1688 = fStack_16d8;
        fStack_168c = fStack_16dc;
        local_1690 = local_16e0;
        fStack_1694 = fStack_16e4;
        fStack_1698 = fStack_16e8;
        fStack_169c = fStack_16ec;
        local_16a0 = local_16f0;
        fStack_16a4 = fStack_16f4;
        fStack_16a8 = fStack_16f8;
        fStack_16ac = fStack_16fc;
        local_16b0 = local_1700;
        fStack_166c = 1.0 / local_1728;
        local_1670 = 1.0 / local_172c;
        fStack_1668 = 1.0 / local_1724;
        pfVar2 = pfVar4;
        fStack_1664 = fStack_1668;
      }
      else if (uVar3 == 1) {
        local_16b0 = pfVar4[-0x10];
        fStack_16ac = pfVar4[-0xf];
        fStack_16a8 = pfVar4[-0xe];
        fStack_16a4 = pfVar4[-0xd];
        pfVar2 = pfVar4 + -0x10;
        local_16a0 = pfVar4[-0xc];
        fStack_169c = pfVar4[-0xb];
        fStack_1698 = pfVar4[-10];
        fStack_1694 = pfVar4[-9];
        local_1690 = pfVar4[-8];
        fStack_168c = pfVar4[-7];
        fStack_1688 = pfVar4[-6];
        fStack_1684 = pfVar4[-5];
        local_1680 = pfVar4[-4];
        fStack_167c = pfVar4[-3];
        fStack_1678 = pfVar4[-2];
        fStack_1674 = pfVar4[-1];
        local_1670 = local_1734[-4];
        fStack_166c = local_1734[-3];
        fStack_1668 = local_1734[-2];
        fStack_1664 = local_1734[-1];
        local_1734 = local_1734 + -4;
      }
      else {
        pfVar2 = pfVar4;
        if (uVar3 == 2) {
          pfVar4[8] = local_1690;
          pfVar4[9] = fStack_168c;
          pfVar4[10] = fStack_1688;
          pfVar4[0xb] = fStack_1684;
          pfVar4[0xc] = local_1680;
          pfVar4[0xd] = fStack_167c;
          pfVar4[0xe] = fStack_1678;
          pfVar4[0xf] = fStack_1674;
          *pfVar4 = local_16b0;
          pfVar4[1] = fStack_16ac;
          pfVar4[2] = fStack_16a8;
          pfVar4[3] = fStack_16a4;
          pfVar4[4] = local_16a0;
          pfVar4[5] = fStack_169c;
          pfVar4[6] = fStack_1698;
          pfVar4[7] = fStack_1694;
          *local_1734 = local_1670;
          local_1734[1] = fStack_166c;
          local_1734[2] = fStack_1668;
          local_1734[3] = fStack_1664;
          pfVar4 = pfVar4 + 0x10;
          local_1734 = local_1734 + 4;
          fStack_1620 = local_172c;
          fStack_161c = local_1728;
          fStack_1618 = local_1724;
          fStack_1614 = local_172c;
          fStack_1640 = local_172c;
          fStack_163c = local_1728;
          fStack_1638 = local_1724;
          fStack_1634 = local_172c;
          fStack_1650 = local_172c;
          fStack_164c = local_1728;
          fStack_1648 = local_1724;
          fStack_1644 = local_172c;
          goto LAB_007979e3;
        }
      }
      local_1730 = local_1730 + 0x40;
      uVar6 = uVar6 + 1;
      pfVar5 = pfVar5 + 0xc;
      pfVar4 = pfVar2;
      fStack_15f0 = fStack_1610;
      fStack_15ec = fStack_160c;
      fStack_15e8 = fStack_1608;
      fStack_15e4 = fStack_1604;
      fStack_1590 = fStack_15b0;
      fStack_158c = fStack_15ac;
      fStack_1588 = fStack_15a8;
      fStack_1584 = fStack_15a4;
      fStack_1570 = fStack_1630;
      fStack_156c = fStack_162c;
      fStack_1568 = fStack_1628;
      fStack_1564 = fStack_1624;
      fStack_1560 = fStack_15b0;
      fStack_155c = fStack_15ac;
      fStack_1558 = fStack_15a8;
      fStack_1554 = fStack_15a4;
      fStack_1550 = fStack_1660;
      fStack_154c = fStack_165c;
      fStack_1548 = fStack_1658;
      fStack_1544 = fStack_1654;
      fStack_1540 = fStack_1630;
      fStack_153c = fStack_162c;
      fStack_1538 = fStack_1628;
      fStack_1534 = fStack_1624;
      fStack_1530 = fStack_1660;
      fStack_152c = fStack_165c;
      fStack_1528 = fStack_1658;
      fStack_1524 = fStack_1654;
      fStack_1520 = fStack_1610;
      fStack_151c = fStack_160c;
      fStack_1518 = fStack_1608;
      fStack_1514 = fStack_1604;
    } while (uVar6 < local_1704);
  }
  return 1;
}


anonymous_namespace_::cPathAndTurnLocomotion::StopForOtherVehicles(undefined4 param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  switch(param_1) {
  case 1:
    *param_5 = (1.0 - param_2) * *param_3 + *param_4 * param_2;
    return;
  default:
    return;
  case 3:
    if (param_2 <= 0.5) {
      *param_5 = *param_3;
      return;
    }
switchD_00798e4a_caseD_5:
    *param_5 = *param_4;
    return;
  case 4:
    *param_5 = *param_3;
    return;
  case 5:
    goto switchD_00798e4a_caseD_5;
  }
}


void __cdecl FUN_00798fb0(undefined4 param_1,float param_2,int *param_3,int *param_4,int *param_5)

{
  switch(param_1) {
  case 1:
    *param_5 = (int)((1.0 - param_2) * (float)*param_3 + (float)*param_4 * param_2);
    return;
  default:
    return;
  case 3:
    break;
  case 4:
    *param_5 = *param_3;
    return;
  case 5:
    *param_5 = *param_4;
    return;
  }
  if (param_2 <= 0.5) {
    *param_5 = *param_3;
    return;
  }
  *param_5 = *param_4;
  return;
}


anonymous_namespace_::cPathAndTurnLocomotion::DrawBlockingVehicle(int param_1,float param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  if (param_1 == 3) {
    if (0.5 < param_2) goto LAB_00799087;
  }
  else if (param_1 != 4) {
    if (param_1 != 5) {
      return;
    }
    *param_5 = *param_4;
    return;
  }
  param_4 = param_3;
LAB_00799087:
  *param_5 = *param_4;
  return;
}


anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(undefined4 param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c [3];
  
  switch(param_1) {
  case 1:
    fVar5 = param_3[1];
    fVar1 = param_3[2];
    fVar2 = param_4[1];
    fVar3 = param_4[2];
    fVar4 = 1.0 - param_2;
    *param_5 = *param_4 * param_2 + *param_3 * fVar4;
    param_5[1] = fVar2 * param_2 + fVar5 * fVar4;
    param_5[2] = fVar3 * param_2 + fVar1 * fVar4;
    return;
  case 2:
    fVar5 = 1.0 - param_2;
    local_18 = *param_4 * param_2 + *param_3 * fVar5;
    local_14 = param_4[1] * param_2 + param_3[1] * fVar5;
    local_10 = param_4[2] * param_2 + param_3[2] * fVar5;
    param_4 = FUN_00436ce0(local_c,&local_18);
    break;
  case 3:
    if (param_2 <= 0.5) {
      *param_5 = *param_3;
      param_5[1] = param_3[1];
      param_5[2] = param_3[2];
      return;
    }
    *param_5 = *param_4;
    param_5[1] = param_4[1];
    param_5[2] = param_4[2];
    return;
  case 4:
    param_4 = param_3;
    break;
  case 5:
    break;
  default:
    goto switchD_00799121_default;
  }
  *param_5 = *param_4;
  param_5[1] = param_4[1];
  param_5[2] = param_4[2];
switchD_00799121_default:
  return;
}


anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(undefined4 param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  switch(param_1) {
  case 1:
    fVar1 = param_3[1];
    fVar2 = param_4[1];
    *param_5 = *param_4 * param_2 + *param_3 * (1.0 - param_2);
    param_5[1] = fVar2 * param_2 + fVar1 * (1.0 - param_2);
    return;
  case 2:
    fVar2 = param_4[1] * param_2 + param_3[1] * (1.0 - param_2);
    fVar1 = *param_4 * param_2 + *param_3 * (1.0 - param_2);
    fVar3 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2);
    *param_5 = fVar3 * fVar1;
    param_5[1] = fVar3 * fVar2;
    return;
  case 3:
    if (param_2 <= 0.5) {
      *param_5 = *param_3;
      param_5[1] = param_3[1];
      return;
    }
    break;
  case 4:
    *param_5 = *param_3;
    param_5[1] = param_3[1];
    return;
  case 5:
    break;
  default:
    goto switchD_007994e1_default;
  }
  *param_5 = *param_4;
  param_5[1] = param_4[1];
switchD_007994e1_default:
  return;
}


anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(undefined4 param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10 [4];
  
  switch(param_1) {
  case 1:
    fVar7 = param_3[1];
    fVar1 = param_3[2];
    fVar2 = param_3[3];
    fVar3 = param_4[2];
    fVar4 = param_4[3];
    fVar6 = 1.0 - param_2;
    fVar5 = param_4[1];
    *param_5 = *param_4 * param_2 + *param_3 * fVar6;
    param_5[1] = fVar5 * param_2 + fVar7 * fVar6;
    param_5[2] = fVar3 * param_2 + fVar1 * fVar6;
    param_5[3] = fVar4 * param_2 + fVar2 * fVar6;
    return;
  case 2:
    fVar7 = 1.0 - param_2;
    local_14 = param_4[3] * param_2 + param_3[3] * fVar7;
    local_20 = *param_4 * param_2 + *param_3 * fVar7;
    local_1c = param_4[1] * param_2 + param_3[1] * fVar7;
    local_18 = param_4[2] * param_2 + param_3[2] * fVar7;
    param_3 = (float *)anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(local_10,&local_20);
    break;
  case 3:
    param_3 = param_3;
    if (0.5 < param_2) {
      param_3 = param_4;
    }
    break;
  case 4:
    break;
  case 5:
    param_3 = param_4;
    break;
  default:
    goto switchD_00799651_default;
  }
  *param_5 = *param_3;
  param_5[1] = param_3[1];
  param_5[2] = param_3[2];
  param_5[3] = param_3[3];
switchD_00799651_default:
  return;
}


void __thiscall FUN_007997f0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined ***)this = &PTR_EA::Audio::Eapd::g_text_setup;
  *(undefined4 *)((int)this + 0x1c) = 1;
  return;
}


int * __thiscall FUN_00799840(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 2,"Graphics",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 2;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


float10 __thiscall FUN_007998a0(float *param_1,float *param_2,float *param_3)

{
  return ((float10)param_1[3] -
         ((float10)*param_1 * (float10)*param_2 +
         (float10)param_1[1] * (float10)param_2[1] + (float10)param_1[2] * (float10)param_2[2])) /
         ((float10)param_1[2] * (float10)(param_3[2] - param_2[2]) +
         (float10)param_1[1] * (float10)(param_3[1] - param_2[1]) +
         (float10)*param_1 * (float10)(*param_3 - *param_2));
}


undefined4 * __cdecl FUN_0079ac10(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"Graphics",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
    puVar1[2] = 0;
    *puVar1 = &PTR_EA::Audio::Eapd::g_text_setup;
    puVar1[1] = &PTR_LAB_0140f588;
    puVar1[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[9] = param_2;
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      return puVar1;
    }
  }
  return puVar1;
}


void __fastcall FUN_0079ac70(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  EA::ArgScript::cArguments::MainArguments((int *)param_1[6],(int *)param_1[7]);
  iVar2 = param_1[6];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[1];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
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
        (**(code **)*puVar3)(1);
      }
    }
  }
  return;
}


void __thiscall FUN_0079ace0(void *this,undefined4 *param_1,undefined4 *param_2)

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
      puVar3[3] = puVar3[-1];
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
      goto LAB_0079ad8a;
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar2 << 4,"Graphics",0);
LAB_0079ad8a:
  puVar4 = (undefined4 *)eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}


int FUN_0079ae00(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x14,"Graphics",0);
  }
  anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


void * __cdecl FUN_0079b430(int *param_1,int *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}


void * __cdecl FUN_0079b470(int *param_1,int *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}


void __thiscall FUN_0079b4b0(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  local_10 = param_1;
  local_c = param_2;
  local_8 = 0;
  local_4 = 0;
  if (puVar1 < *(undefined4 **)((int)this + 0xc)) {
    *(undefined4 **)((int)this + 8) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      return;
    }
  }
  else {
    FUN_0079ace0((void *)((int)this + 4),puVar1,&local_10);
  }
  return;
}


anonymous_namespace_::cPathAndTurnLocomotion::CalculateSegment2(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  anonymous_namespace_::cPathAndTurnLocomotion::CalculateSegment2((int *)((int)this + 8));
  piVar1 = (int *)(*(int *)((int)this + 0x48) + param_2 * 0x14);
  iVar3 = piVar1[1] - *piVar1 >> 1;
  *(int *)((int)this + 0x68) = iVar3;
  if (*(int *)((int)this + 100) < iVar3) {
    *(int *)((int)this + 0x60) = param_2;
    *(int *)((int)this + 0x6c) = param_5;
    iVar3 = *(int *)this;
    piVar1 = (int *)((int)this + 0x5c);
    *piVar1 = param_1;
    piVar2 = *(int **)(iVar3 + 0x34);
    if (piVar2 < *(int **)(iVar3 + 0x38)) {
      *(int **)(iVar3 + 0x34) = piVar2 + 5;
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar1;
        piVar2[1] = *(int *)((int)this + 0x60);
        piVar2[2] = *(int *)((int)this + 100);
        piVar2[3] = *(int *)((int)this + 0x68);
        piVar2[4] = *(int *)((int)this + 0x6c);
        return;
      }
    }
    else {
      FUN_00428900((void *)(iVar3 + 0x30),piVar2,piVar1);
    }
  }
  return;
}


int * __thiscall FUN_0079f640(void *this,int *param_1)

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
    uVar8 = (int)piVar3 - (int)piVar1 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 3) < uVar8) {
      iVar5 = anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(uVar8,piVar1,piVar3);
      FUN_008dede0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 8;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 8;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 3;
    if (uVar7 < uVar8) {
      FUN_008defe0(piVar1,piVar1 + uVar7 * 2,piVar2);
      anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 8;
      return this;
    }
    piVar6 = FUN_008defe0(piVar1,piVar3,piVar2);
    FUN_008dede0(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 8;
  }
  return this;
}


void __fastcall FUN_0079fe20(void *param_1)

{
  undefined4 *puVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213bf9;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0xe;
      puVar1[4] = 0;
      puVar1[5] = 0;
      *(undefined2 *)(puVar1 + 6) = 0;
      *(undefined2 *)((int)puVar1 + 0x1a) = 0;
      puVar1[7] = 0;
      return;
    }
  }
  else {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0xe;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_12 = 0;
    local_10 = (int *)0x0;
    local_4 = 1;
    ExceptionList = &local_c;
    FUN_00424cf0(param_1,puVar1,&local_2c);
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))();
    }
  }
  ExceptionList = local_c;
  return;
}


int __thiscall FUN_0079ff40(void *this,undefined1 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_e8 [4];
  ushort local_e4 [28];
  ushort local_ac [28];
  undefined1 local_74 [116];
  
  iVar3 = *(int *)this;
  piVar1 = (int *)((int)this + 4);
  if (iVar3 < 1) {
    iVar3 = (*(int *)((int)this + 8) - *piVar1) / 0x78;
    EA::COM::interface_cast_SP::cSPCreatureAnimal_SP::cCombatant_EA::AutoRefCount(piVar1);
  }
  else {
    *(undefined4 *)this = *(undefined4 *)(*piVar1 + iVar3 * 0x78);
    *(undefined4 *)(*piVar1 + iVar3 * 0x78) = 0xfffffffe;
  }
  anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(local_74,param_1);
  anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(local_e8,local_74);
  puVar2 = (undefined4 *)(*piVar1 + iVar3 * 0x78);
  *puVar2 = 0xfffffffe;
  *(undefined1 *)(puVar2 + 1) = local_e8[0];
  SP::cGamePlantManager::InitForGame(puVar2 + 2,local_e4);
  SP::cGamePlantManager::InitForGame(puVar2 + 0x10,local_ac);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
  return iVar3;
}


void __thiscall FUN_007a0600(void *this,int *param_1,int *param_2)

{
  int *this_00;
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 5;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (this_00 != (int *)0x0) {
      ExceptionList = &local_c;
      anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(this_00,this_00 + -5);
    }
    local_4 = 0xffffffff;
    SP::cCulturalProjectile::Write(param_1,(int *)((int)*(void **)((int)this + 4) + -0x14),*(void **)((int)this + 4));
    FUN_0079f640(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)this_00 - *(int *)this) / 0x14;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_007a06f1;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 0x14,"Graphics",0);
LAB_007a06f1:
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(local_18,*(void **)this,sVar3);
  pvVar2 = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  local_4 = 1;
  if (pvVar2 != (void *)0x0) {
    anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(pvVar2,param_2);
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy((void *)((int)pvVar2 + 0x14),param_1,sVar3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x14);
  ExceptionList = local_c;
  return;
}


undefined4 * __thiscall FUN_007a0ac0(void *this,byte param_1)

{
  SP::cFlakProjectile::cFlakProjectile(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_007a0b90(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213c78;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  ExceptionList = &local_c;
  anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(local_20,this);
  local_4 = 0;
  SP::cBallisticLocomotion::CalculateFiringVelocity(this,param_1);
  SP::cBallisticLocomotion::CalculateFiringVelocity(param_1,local_20);
  local_4 = 0xffffffff;
  FUN_00432de0(local_20);
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_007a1100(void *this,uint param_1)

{
  int iVar1;
  int *piVar2;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213c58;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)(((int)piVar2 - iVar1) / 0x14) < param_1) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    SP::cArtilleryProjectile::Init(this,piVar2,(void *)(param_1 - ((int)piVar2 - iVar1) / 0x14),local_20);
    local_4 = 0xffffffff;
    FUN_00432e80(local_20);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  SP::cBallisticLocomotion::CalculateFiringVelocity(this,(void *)(iVar1 + param_1 * 0x14),piVar2);
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_007a1f40(void *this,int param_1,void *param_2,void *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int local_34;
  
  iVar5 = param_1;
  SP::cDefaultToolProjectile::Init(param_2,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
  SP::cDefaultToolProjectile::Init(param_3,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14,
               (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
  local_34 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
  if (local_34 != 0) {
    param_1 = 0;
    do {
      pfVar7 = (float *)(*(int *)(iVar5 + 0x30) + param_1);
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[4];
      iVar4 = (int)fVar2 * 0x14;
      *(int *)((int)param_2 + 100) =
           *(int *)(*(int *)((int)param_2 + 0x48) + 4 + iVar4) -
           *(int *)(*(int *)((int)param_2 + 0x48) + iVar4) >> 1;
      *(float *)((int)param_2 + 0x34) = fVar1;
      piVar6 = (int *)(*(int *)((int)param_2 + 0x20) + iVar4);
      *(float *)((int)param_2 + 0x38) = fVar2;
      *(float *)((int)param_2 + 0x44) = fVar3;
      *(int *)((int)param_2 + 0x3c) = piVar6[1] - *piVar6 >> 1;
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      iVar4 = (int)fVar2 * 0x14;
      piVar6 = (int *)(*(int *)((int)param_3 + 0x48) + iVar4);
      fVar3 = pfVar7[4];
      *(int *)((int)param_3 + 100) = piVar6[1] - *piVar6 >> 1;
      *(float *)((int)param_3 + 0x38) = fVar2;
      *(float *)((int)param_3 + 0x34) = fVar1;
      *(float *)((int)param_3 + 0x44) = fVar3;
      piVar6 = (int *)(*(int *)((int)param_3 + 0x20) + iVar4);
      *(int *)((int)param_3 + 0x3c) = piVar6[1] - *piVar6 >> 1;
      SP::cVehicle::NotifyInvalidArea(this,iVar5,pfVar7,(void *)(*(int *)((int)param_2 + 0x48) + (int)pfVar7[1] * 0x14)
                   ,(void *)(*(int *)((int)param_3 + 0x48) + (int)pfVar7[1] * 0x14),
                   (void *)((int)param_2 + 8),(void *)((int)param_3 + 8));
      anonymous_namespace_::cPathAndTurnLocomotion::CalculateSegment2(param_2,(int)*pfVar7,(int)pfVar7[1],pfVar7[2],pfVar7[3],(int)pfVar7[4]);
      anonymous_namespace_::cPathAndTurnLocomotion::CalculateSegment2(param_3,(int)*pfVar7,(int)pfVar7[1],pfVar7[2],pfVar7[3],(int)pfVar7[4]);
      param_1 = param_1 + 0x14;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  SP::cDefaultAoEArea::GetClassId(param_2,iVar5);
  SP::cDefaultAoEArea::GetClassId(param_3,iVar5);
  return;
}


void __thiscall SP::cCulturalProjectile::Write_1(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  void *this_00;
  int local_bc;
  uint local_b0;
  uint local_ac;
  undefined4 *local_a4;
  int local_a0;
  undefined4 *local_98;
  int local_94;
  int *local_90;
  int *local_8c;
  undefined4 local_88;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01213d04;
  pvStack_c = ExceptionList;
  local_90 = (int *)0x0;
  local_8c = (int *)0x0;
  local_88 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_007a0b90(&local_90,param_1);
  piVar5 = local_90;
  local_ac = ((int)local_8c - (int)local_90) / 0x14;
  FUN_007a1100(param_1,local_ac);
  local_7c = (undefined4 *)0x0;
  local_78 = (undefined4 *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_48 = 4;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_20 = 4;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4._0_1_ = 1;
  piVar6 = piVar5;
  if (local_ac != 0) {
    local_bc = 0;
    do {
      this_00 = (void *)(*param_1 + local_bc);
      anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(this_00,piVar5[1] - *piVar5 >> 3);
      local_b0 = 0;
      uVar4 = piVar5[1] - *piVar5 >> 3;
      if (uVar4 != 0) {
        do {
          iVar1 = *piVar5 + local_b0 * 8;
          SP::cDefaultAoEArea::GetAoEEffectPositionAndOrientation(this,*(int *)(*piVar5 + local_b0 * 8),&local_7c);
          if (local_7c != (undefined4 *)0x0) {
            local_94 = *(int *)(iVar1 + 4);
            piVar6 = local_7c + 1;
            local_98 = local_7c;
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            local_4._0_1_ = 2;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_7c;
                LOCK();
                *piVar6 = *piVar6 + 1;
                UNLOCK();
                piVar3[1] = local_94;
              }
            }
            else {
              SP::FitParabola(this_00,piVar3,(int *)&local_98);
            }
            local_4._0_1_ = 1;
            if (local_98 != (undefined4 *)0x0) {
              piVar6 = local_98 + 1;
              LOCK();
              iVar2 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar6 = 1;
                UNLOCK();
                (**(code **)*local_98)(1);
              }
            }
          }
          if (local_78 != (undefined4 *)0x0) {
            local_a0 = *(int *)(iVar1 + 4);
            piVar6 = local_78 + 1;
            local_a4 = local_78;
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            local_4._0_1_ = 3;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_78;
                LOCK();
                *piVar6 = *piVar6 + 1;
                UNLOCK();
                piVar3[1] = local_a0;
              }
            }
            else {
              SP::FitParabola(this_00,piVar3,(int *)&local_a4);
            }
            local_4._0_1_ = 1;
            if (local_a4 != (undefined4 *)0x0) {
              piVar6 = local_a4 + 1;
              LOCK();
              iVar1 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar6 = 1;
                UNLOCK();
                (**(code **)*local_a4)(1);
              }
            }
          }
          local_b0 = local_b0 + 1;
        } while (local_b0 < uVar4);
      }
      local_bc = local_bc + 0x14;
      piVar5 = piVar5 + 5;
      local_ac = local_ac - 1;
      piVar6 = local_90;
    } while (local_ac != 0);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  eastl::vector_anonymous_namespace_::cPathAndTurnLocomotion::tTurnInfo_eastl::sp_vector_allocator_::erase((int *)&local_7c);
  local_4 = 4;
  anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(piVar6,local_8c);
  if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)piVar6);
  }
  ExceptionList = pvStack_c;
  return;
}


void SP::cFlakProjectile::AddRef_1(int *param_1)

{
  void *this;
  void *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *local_14c;
  uint local_144;
  int local_13c;
  int local_138;
  undefined4 *puStack_130;
  int iStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 *local_120;
  int local_11c;
  int *local_118;
  int *local_114;
  undefined4 local_110;
  void *local_104;
  undefined4 *local_100;
  int local_fc;
  undefined4 *local_f8;
  undefined4 *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  int local_c;
  
  puStack_10 = &LAB_01213d65;
  pvStack_14 = ExceptionList;
  local_118 = (int *)0x0;
  local_114 = (int *)0x0;
  local_110 = 0;
  local_c = 0;
  ExceptionList = &pvStack_14;
  FUN_007a0b90(&local_118,param_1);
  local_88 = (undefined4 *)0x0;
  local_84 = (undefined4 *)0x0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 4;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_2c = 4;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_f8 = (undefined4 *)0x0;
  local_f4 = (undefined4 *)0x0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_c4 = 4;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_9c = 4;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_138 = ((int)local_114 - (int)local_118) / 0x14;
  local_c._0_1_ = 2;
  FUN_007a1100(param_1,local_138 * 2);
  if (local_138 != 0) {
    local_13c = 0;
    local_14c = local_118;
    do {
      this_00 = (void *)(local_13c + *param_1);
      this = (void *)((int)this_00 + 0x14);
      anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(this_00,local_14c[1] - *local_14c >> 3);
      anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(this,local_14c[1] - *local_14c >> 3);
      local_144 = 0;
      uVar4 = local_14c[1] - *local_14c >> 3;
      if (uVar4 != 0) {
        do {
          iVar1 = *local_14c + local_144 * 8;
          SP::cDefaultAoEArea::StartArea(local_104,*(int *)(*local_14c + local_144 * 8),&local_88,&local_f8);
          if (local_88 != (undefined4 *)0x0) {
            local_11c = *(int *)(iVar1 + 4);
            piVar5 = local_88 + 1;
            local_120 = local_88;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            local_c._0_1_ = 3;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_88;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = local_11c;
              }
            }
            else {
              SP::FitParabola(this_00,piVar3,(int *)&local_120);
            }
            local_c._0_1_ = 2;
            if (local_120 != (undefined4 *)0x0) {
              piVar3 = local_120 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*local_120)(1);
              }
            }
          }
          if (local_84 != (undefined4 *)0x0) {
            local_fc = *(int *)(iVar1 + 4);
            piVar5 = local_84 + 1;
            local_100 = local_84;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            local_c._0_1_ = 4;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_84;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = local_fc;
              }
            }
            else {
              SP::FitParabola(this_00,piVar3,(int *)&local_100);
            }
            local_c._0_1_ = 2;
            if (local_100 != (undefined4 *)0x0) {
              piVar3 = local_100 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*local_100)(1);
              }
            }
          }
          if (local_f8 != (undefined4 *)0x0) {
            iStack_12c = *(int *)(iVar1 + 4);
            piVar5 = local_f8 + 1;
            puStack_130 = local_f8;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 0x18);
            local_c._0_1_ = 5;
            if (piVar3 < *(int **)((int)this_00 + 0x1c)) {
              *(int **)((int)this_00 + 0x18) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_f8;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = iStack_12c;
              }
            }
            else {
              SP::FitParabola(this,piVar3,(int *)&puStack_130);
            }
            local_c._0_1_ = 2;
            if (puStack_130 != (undefined4 *)0x0) {
              piVar3 = puStack_130 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*puStack_130)(1);
              }
            }
          }
          if (local_f4 != (undefined4 *)0x0) {
            iStack_124 = *(int *)(iVar1 + 4);
            piVar5 = local_f4 + 1;
            puStack_128 = local_f4;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 0x18);
            local_c._0_1_ = 6;
            if (piVar3 < *(int **)((int)this_00 + 0x1c)) {
              *(int **)((int)this_00 + 0x18) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_f4;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = iStack_124;
              }
            }
            else {
              SP::FitParabola(this,piVar3,(int *)&puStack_128);
            }
            local_c._0_1_ = 2;
            if (puStack_128 != (undefined4 *)0x0) {
              piVar3 = puStack_128 + 1;
              LOCK();
              iVar1 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*puStack_128)(1);
              }
            }
          }
          local_144 = local_144 + 1;
        } while (local_144 < uVar4);
      }
      local_13c = local_13c + 0x28;
      local_14c = local_14c + 5;
      local_138 = local_138 + -1;
    } while (local_138 != 0);
  }
  local_c._0_1_ = 1;
  eastl::vector_anonymous_namespace_::cPathAndTurnLocomotion::tTurnInfo_eastl::sp_vector_allocator_::erase((int *)&local_f8);
  local_c = (uint)local_c._1_3_ << 8;
  eastl::vector_anonymous_namespace_::cPathAndTurnLocomotion::tTurnInfo_eastl::sp_vector_allocator_::erase((int *)&local_88);
  piVar3 = local_118;
  local_c = 7;
  anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(local_118,local_114);
  if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)piVar3);
  }
  ExceptionList = pvStack_14;
  return;
}


void __thiscall FUN_007a3ce0(void *this,int param_1)

{
  if (DAT_0153b690 != '\0') {
    DAT_0153b690 = 0;
    _DAT_01634770 = FUN_007c3af0((byte *)"V3FC4B");
    _DAT_01634774 = FUN_007c3af0((byte *)"V3FT2F");
    _DAT_01634778 = FUN_007c3af0((byte *)"V3FC4BT2F");
    _DAT_0163477c = FUN_007c3af0((byte *)"V3FC4BT3F");
    _DAT_01634780 = FUN_007c3af0((byte *)"V3FN3FC4BT2F");
    _DAT_01634784 = FUN_007c3af0((byte *)"V3FC4BP1F");
    _DAT_01634788 = FUN_007c3af0((byte *)"V4FN4FC4BT2F");
    _DAT_0163478c = FUN_007c3af0((byte *)"V4FN4FC4BC4B");
    _DAT_01634790 = FUN_007c3af0((byte *)"V4FN4FG3FC4BC4B");
    _DAT_01634794 = FUN_007c3af0((byte *)"V4FN3FC4BT4FT4FT4FT4FT4F");
    _DAT_01634798 = FUN_007c3af0((byte *)"V3FC4BT2FT2FT2F");
    _DAT_0163479c = FUN_007c3af0((byte *)"V4FN4FC4BC4BT4B");
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(&DAT_01634770 + param_1 * 4);
    return;
  }
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(&DAT_01634770 + param_1 * 4);
  return;
}


void __fastcall FUN_007a41a0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


void FUN_007a41c0(void)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213d8a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x44,"Graphics/StaticBufferDraw",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    SP::cDefaultBeamProjectile::Fire(puVar1);
  }
  ExceptionList = local_c;
  return;
}


SP::AngleToTarget(void *this,undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  void *this_00;
  int *piVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213e1a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(uint *)((int)this + 4) = ((int)param_4 < 1) - 1 & param_4;
  this_00 = (void *)SP::cMeshSimplifier::Simplify(0x4c,"Graphics/StaticBufferDraw",0);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = SP::AngleToTarget(this_00,param_2,param_3);
  }
  *(int **)this = piVar1;
  local_4 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  ExceptionList = pvStack_c;
  return;
}


undefined4 __cdecl FUN_007a49e0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  puVar2 = (undefined4 *)FUN_011f8af0();
  uVar5 = *puVar2;
  iVar1 = *DAT_016f89c8;
  uVar9 = 3;
  uVar8 = 1;
  uVar6 = DAT_01712458;
  uVar7 = param_1;
  puVar3 = FUN_011f8af0();
  uVar4 = (**(code **)(iVar1 + 0x28))
                    (DAT_016f89c8,*(undefined4 *)(puVar3 + 4),uVar5,uVar6,uVar8,uVar9,uVar7);
  if (-1 < (int)uVar4) {
    puVar2 = (undefined4 *)FUN_011f8af0();
    iVar1 = *DAT_016f89c8;
    uVar5 = *puVar2;
    uVar6 = DAT_01712458;
    uVar7 = DAT_016f8bc4;
    puVar3 = FUN_011f8af0();
    uVar4 = (**(code **)(iVar1 + 0x30))
                      (DAT_016f89c8,*(undefined4 *)(puVar3 + 4),uVar5,uVar6,param_1,uVar7);
    if (-1 < (int)uVar4) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}


void __thiscall FUN_007a4f50(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *puStack_8;
  
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  if (param_1 == 0) {
    pcVar4 = *(code **)(*(int *)this + 0xb0);
  }
  else if (param_1 == 1) {
    pcVar4 = *(code **)(*(int *)this + 0xac);
  }
  else if (param_1 == 2) {
    pcVar4 = *(code **)(*(int *)this + 0xbc);
  }
  else if (param_1 == 4) {
    pcVar4 = *(code **)(*(int *)this + 0xb8);
  }
  else {
    if (param_1 != 3) goto LAB_007a4fb6;
    pcVar4 = *(code **)(*(int *)this + 0xb4);
  }
  (*pcVar4)(&local_14);
LAB_007a4fb6:
  iVar1 = **(int **)((int)this + 0x14);
  uVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x1c))(local_14,local_10);
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x2c))(&local_14,uVar2);
  *puStack_8 = *puVar3;
  puStack_8[1] = puVar3[1];
  puStack_8[2] = puVar3[2];
  return;
}


undefined4 __fastcall FUN_007a52f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_8 [8];
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     (local_8,*(undefined2 *)(param_1 + 0x170),*(undefined2 *)(param_1 + 0x170),0x15
                      ,0,0xffffffff,0);
  iVar1 = puVar3[1];
  uVar2 = *puVar3;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar2,iVar1,"SplatterRTT");
  if (iVar1 != -1) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar2,iVar1);
    uVar6 = SP::cCollidable::IsLowLOD((void *)(param_1 + 0x54),iVar5);
    *(int *)(param_1 + 0xdc) = iVar1;
    *(undefined4 *)(param_1 + 0xd8) = uVar2;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}


undefined4 __fastcall FUN_007a5410(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 local_8 [8];
  
  iVar2 = SP::cCity::GrowPopulation(DAT_015fd918,0x5893ed4);
  iVar3 = SP::cCity::GrowPopulation(DAT_015fd918,0x5893ee8);
  puVar4 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     (local_8,iVar3 * iVar2,iVar3 * iVar2,0x15,0,0xffffffff,0);
  iVar2 = puVar4[1];
  uVar1 = *puVar4;
  uVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar1,iVar2,"EditGIFExportRTT");
  if (iVar2 != -1) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar1,iVar2);
    uVar6 = SP::cCollidable::IsLowLOD((void *)(param_1 + 0x5c),iVar3);
    *(int *)(param_1 + 0xec) = iVar2;
    *(undefined4 *)(param_1 + 0xe8) = uVar1;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}


undefined4 __fastcall FUN_007a57d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_8 [8];
  
  piVar3 = (int *)FUN_0067dd50();
  (**(code **)(*piVar3 + 0x1c))();
  puVar4 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                     (auStack_8,0x200,0x200,0x15,8,0xf19d8d5,0);
  iVar1 = puVar4[1];
  uVar2 = *puVar4;
  uVar5 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(uVar2,iVar1,"ShadowRTT");
  if (iVar1 != -1) {
    iVar6 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))(uVar2,iVar1);
    uVar7 = SP::cCollidable::IsLowLOD((void *)(param_1 + 0x78),iVar6);
    *(int *)(param_1 + 0x11c) = iVar1;
    *(undefined4 *)(param_1 + 0x118) = uVar2;
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}


undefined4 __fastcall FUN_007a5b00(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 100) == 0) {
    SP::cArtilleryProjectile::Update(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 100);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))(puVar1);
  }
  return *puVar1;
}


undefined4 __fastcall FUN_007a5b30(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x60) == 0) {
    SP::cArtilleryProjectile::Fire(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x60);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))(puVar1);
  }
  return *puVar1;
}


undefined4 __fastcall FUN_007a5b60(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    SP::cArtilleryProjectile::Update(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x6c);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))(puVar1);
  }
  return *puVar1;
}


undefined4 __fastcall FUN_007a5b90(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    eastl::rbtree_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_0_1_::DoInsertValueImpl(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x58);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))(puVar1);
  }
  return *puVar1;
}


void __thiscall FUN_007a6ac0(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    SP::cSpaceDefenseMissile::Explode(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}


undefined4 __fastcall FUN_007a6b40(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    SP::cThumbnailManager::Shutdown((undefined4 *)(param_1 + 0x40),*(int **)(param_1 + 0x40),*(int **)(param_1 + 0x44))
    ;
    if (*(int *)(param_1 + 0x1c) != 0) {
      SP::cBuildingIndustry::Read(0);
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))();
      piVar1 = *(int **)(param_1 + 0x1c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0067df90(0);
      (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
      piVar1 = *(int **)(param_1 + 0x28);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x28) = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0x14))();
      piVar1 = *(int **)(param_1 + 0x30);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x7c))();
      piVar1 = *(int **)(param_1 + 0x38);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        (**(code **)(*piVar1 + 4))();
      }
      FUN_0067e020(0);
    }
    checkerlib::matrix_3x3::ConcatenateXRotation_float();
    if (*(int *)(param_1 + 0x34) != 0) {
      SP::cSPCreatureCitizen::Update(*(int *)(param_1 + 0x34));
      piVar1 = *(int **)(param_1 + 0x34);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x34) = 0;
        (**(code **)(*piVar1 + 4))();
      }
      FUN_0067e010(0);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0067dfa0(0);
      (**(code **)(**(int **)(param_1 + 0x24) + 0x10))();
      piVar1 = *(int **)(param_1 + 0x24);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      SP::cBuildingIndustry::Write(0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x10))();
      piVar1 = *(int **)(param_1 + 0x20);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      SP::cBuildingIndustry::Read(0);
      eastl::quick_sort_impl_cSPVector3_int_SP::_anonymous_namespace_::ComparePositions(*(int *)(param_1 + 0x3c));
      iVar3 = *(int *)(param_1 + 0x3c);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x3c) = 0;
        (**(code **)(*(int *)(iVar3 + 8) + 4))();
      }
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc));
      if (*(int *)(param_1 + 0x54) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x54) + 8);
        *(undefined4 *)(param_1 + 0x54) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4));
      if (*(int *)(param_1 + 0x68) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x68) + 8);
        *(undefined4 *)(param_1 + 0x68) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xf4));
      if (*(int *)(param_1 + 0x60) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x60) + 8);
        *(undefined4 *)(param_1 + 0x60) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 100) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xfc));
      if (*(int *)(param_1 + 100) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 100) + 8);
        *(undefined4 *)(param_1 + 100) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
      if (*(int *)(param_1 + 0x6c) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x6c) + 8);
        *(undefined4 *)(param_1 + 0x6c) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x114));
      if (*(int *)(param_1 + 0x74) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x74) + 8);
        *(undefined4 *)(param_1 + 0x74) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c));
      if (*(int *)(param_1 + 0x78) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x78) + 8);
        *(undefined4 *)(param_1 + 0x78) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    piVar1 = (int *)(param_1 + 0x9c);
    puVar4 = (undefined4 *)(param_1 + 0xac);
    iVar3 = 4;
    do {
      if (*piVar1 != 0) {
        (**(code **)(**(int **)(param_1 + 0x18) + 0x14))(*puVar4,puVar4[1]);
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
      puVar4 = puVar4 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (*(int *)(param_1 + 0x7c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x134));
      if (*(int *)(param_1 + 0x7c) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x7c) + 8);
        *(undefined4 *)(param_1 + 0x7c) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x80) != 0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    if (*(int *)(param_1 + 0x88) != 0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    if (*(int *)(param_1 + 0x84) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(param_1 + 0x13c));
      if (*(int *)(param_1 + 0x84) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x84) + 8);
        *(undefined4 *)(param_1 + 0x84) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4));
      if (*(int *)(param_1 + 0x58) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x58) + 8);
        *(undefined4 *)(param_1 + 0x58) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x5c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xec));
      if (*(int *)(param_1 + 0x5c) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x5c) + 8);
        *(undefined4 *)(param_1 + 0x5c) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                (*(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c));
      if (*(int *)(param_1 + 0x70) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x70) + 8);
        *(undefined4 *)(param_1 + 0x70) = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      SP::cBuildingIndustry::Read(0);
      (**(code **)(**(int **)(param_1 + 0x18) + 0xc))();
      piVar1 = *(int **)(param_1 + 0x18);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
    SP::cPathFollowingLocomotion::Execute();
    if (*(int *)(param_1 + 0x14) != 0) {
      SP::cBuildingIndustry::Write(0);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
      piVar1 = *(int **)(param_1 + 0x14);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
    SP::cSPCreatureBase::GetBodyPartPositionAndOrientation();
    SP::AngleToTarget();
    SP::cSPCreatureBase::GetBestAttack();
    SP::cTribeInputStrategy::PrepareToolMenu();
    iVar3 = 3;
    do {
      piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar1 + 0x70))(0,0);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    SP::cBuildingIndustry::Write(0);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x48))(0x2f4e681b,0xffffffff);
  if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0x18))(), iVar3 == -0x50b005d9)) {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x44))(0,piVar1,0);
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x48))(0x3e421ed,0xffffffff);
  iVar3 = 0;
  if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0x18))(), iVar3 == 0x5f10581)) {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    iVar3 = (**(code **)(*piVar2 + 0x44))(0,piVar1,0);
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


void __fastcall FUN_007a84d0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(param_1 + 0xc) = 1;
    piVar2 = (int *)SP::cBuildingCityHall::Write();
    uVar3 = SP::cSPUISpace::UpdateCargoSlots((byte *)0x140f95c,0x811c9dc5,1);
    uVar4 = (**(code **)(*piVar2 + 0x28))(uVar3);
    *(undefined4 *)(iVar1 + 0xa380) = uVar4;
    uVar4 = SP::cBuildingCityHall::Read();
    *(undefined4 *)(iVar1 + 0xa37c) = uVar4;
    puVar5 = (undefined4 *)SP::GetPropertyAsArray_eastl::basic_string_char_eastl::allocator('\x01');
    SP::cSPSimPlanetHighLOD::UpdateGenesisDevice(*(void **)(param_1 + 0x14),puVar5);
  }
  return;
}


void __fastcall FUN_007a8530(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(iVar1 + 0xa380) = 0;
    *(undefined4 *)(iVar1 + 0xa37c) = 0;
  }
  return;
}


void __thiscall FUN_007a8550(void *this,wchar_t *param_1)

{
  int iVar1;
  
  if (*(char *)((int)this + 0xc) == '\0') {
    FUN_007a84d0((int)this);
  }
  iVar1 = wcsncmp(*(wchar_t **)((int)this + 0x18),param_1,0x1f);
  if (iVar1 != 0) {
    wcsncpy(*(wchar_t **)((int)this + 0x18),param_1,0x1f);
    *(undefined2 *)(*(int *)((int)this + 0x18) + 0x3e) = 0;
    *(undefined1 *)((int)this + 0x1c) = 1;
  }
  return;
}


int * __thiscall FUN_007a88b0(void *this,byte param_1)

{
  int iVar1;
  
  SP::cGameplayMarker::InitFromDefinition(*(int **)((int)this + 400),*(int **)((int)this + 0x194));
  iVar1 = *(int *)((int)this + 400);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_0088b450(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


SP::cCulturalProjectile::Update(void *this,undefined4 *param_1,int param_2,float *param_3,char param_4)

{
  void *pvVar1;
  bool bVar2;
  undefined4 *puVar3;
  float *pfVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  void **ppvVar9;
  int iVar10;
  undefined4 unaff_EBX;
  float fVar11;
  void **ppvVar12;
  undefined4 *puVar13;
  bool bVar14;
  int *piVar15;
  int iStack_14f4;
  undefined4 *local_14ec;
  undefined4 *local_14e8;
  undefined4 *puStack_14e0;
  int local_14dc;
  undefined1 auStack_14d8 [4];
  undefined4 *local_14d4;
  void *local_14d0;
  float local_14cc;
  float *pfStack_14c8;
  uint auStack_14c4 [35];
  void **local_1438;
  void **local_1434;
  void **local_1430;
  void **local_1428;
  void *local_1420 [1279];
  undefined4 uStack_24;
  void *local_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_0121423b;
  local_1c = ExceptionList;
  uStack_24 = 0x7a8a76;
  if (param_2 != 0) {
    local_1438 = local_1420;
    local_1430 = &local_20;
    fVar11 = *param_3;
    local_14 = 0;
    local_14dc = 0;
    local_14d0 = (void *)0x0;
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x110) == 0) {
      local_14cc = 0.0;
    }
    else {
      local_14cc = 0.5;
    }
    auStack_14c4[6] = 0;
    auStack_14c4[7] = 0;
    auStack_14c4[8] = 0;
    auStack_14c4[9] = 0;
    auStack_14c4[0x11] = 0x3f800000;
    auStack_14c4[0x12] = 0;
    auStack_14c4[0x13] = 0;
    auStack_14c4[0x14] = 0;
    auStack_14c4[10] = 0;
    auStack_14c4[0x19] = 0;
    auStack_14c4[0x1a] = 0;
    auStack_14c4[0x1b] = 0x3f800000;
    auStack_14c4[0x1c] = 0;
    auStack_14c4[0xb] = 0;
    auStack_14c4[0xc] = 0;
    auStack_14c4[0xd] = 0;
    auStack_14c4[0xe] = 0;
    auStack_14c4[0xf] = 0;
    auStack_14c4[0x10] = 0;
    auStack_14c4[0x15] = 0;
    auStack_14c4[0x16] = 0x3f800000;
    auStack_14c4[0x17] = 0;
    auStack_14c4[0x18] = 0;
    auStack_14c4[0x1d] = 0;
    auStack_14c4[0x1e] = 0;
    auStack_14c4[0x1f] = 0;
    auStack_14c4[0x20] = 0;
    ExceptionList = &local_1c;
    local_1434 = local_1438;
    local_1428 = local_1438;
    local_20 = this;
    FUN_005291f0(auStack_14c4 + 0x11,4);
    local_14d4 = param_1 + param_2 * 10;
    puVar13 = param_1;
    puVar3 = param_1;
    if (param_1 < local_14d4) {
      do {
        local_14e8 = puVar3 + 10;
        if (local_1434 < local_1430) {
          ppvVar9 = local_1434 + 5;
          if (local_1434 != (void **)0x0) {
            *local_1434 = (void *)0x0;
            local_1434[1] = (void *)0x0;
            local_1434[2] = (void *)0x0;
            local_1434[3] = (void *)0x0;
            local_1434[4] = (void *)0x0;
          }
        }
        else {
          auStack_14c4[1] = 0;
          auStack_14c4[2] = 0;
          auStack_14c4[3] = 0;
          auStack_14c4[4] = 0;
          auStack_14c4[5] = 0;
          SP::cCulturalProjectile::Update(&local_1438,local_1434,auStack_14c4 + 1);
          ppvVar9 = local_1434;
        }
        local_1434 = ppvVar9;
        ppvVar9 = local_1434 + -5;
        cVar5 = (**(code **)(**(int **)((int)this + 0xa37c) + 0x14))
                          (*param_1,*(undefined2 *)(param_1 + 9),ppvVar9);
        if ((cVar5 == '\0') &&
           (cVar5 = (**(code **)(*(int *)*param_1 + 0x50))
                              (auStack_14d8,*(undefined2 *)(param_1 + 9),0,0,0), cVar5 != '\0')) {
          piVar15 = *(int **)((int)this + 0xa37c);
          iVar10 = *piVar15;
          uVar6 = (**(code **)(*piVar15 + 0x28))(0);
          (**(code **)(iVar10 + 0x40))(uVar6);
          (**(code **)(*(int *)param_1[0x28df] + 0x1c))
                    (*piVar15,(short)piVar15[9],puStack_14e0[7],*puStack_14e0,puStack_14e0[1],
                     puStack_14e0[9],puStack_14e0[8],unaff_EBX);
          piVar15 = (int *)param_1[0x28df];
          iVar10 = *piVar15;
          uVar7 = (**(code **)(*piVar15 + 0x28))(0);
          (**(code **)(iVar10 + 0x44))(uVar7);
          (**(code **)(*(int *)*piVar15 + 0x54))(uVar6);
        }
        ppvVar12 = local_1438;
        pvVar1 = *ppvVar9;
        if ((local_14d0 == (void *)0x0) || (local_14d0 == pvVar1)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        bVar14 = local_14e8 == local_14d4;
        local_14ec = param_1;
        if (bVar14) {
          local_14ec = param_1 + 10;
          local_14e8 = puVar3 + 0x14;
        }
        if ((bVar2) || (bVar14)) {
          iVar10 = ((int)local_14ec - (int)puVar13) / 0x28;
          local_14d0 = pvVar1;
          FUN_011ee580(*(void **)(*(int *)((int)this + 0xa380) + 4));
          FUN_011f1280(0,*(int *)((int)pvVar1 + 0x34));
          DAT_016f8b00 = DAT_016f8b00 | 1;
          SP::cSPCreatureBase::GetSocialGoal(3,2);
          iStack_14f4 = 0;
          if (0 < iVar10) {
            do {
              iVar8 = SP::cSPCreatureBase::GetSocialGoal((iVar10 - iStack_14f4) * 4,(int *)&pfStack_14c8,auStack_14c4,
                                   auStack_14c4 + 6);
              puStack_14e0 = (undefined4 *)((int)(iVar8 + (iVar8 >> 0x1f & 3U)) >> 2);
              if ((puStack_14e0 == (undefined4 *)0x0) || (auStack_14c4[0] != 0x18)) break;
              puVar3 = puVar13 + (int)puStack_14e0 * 10;
              pfVar4 = pfStack_14c8;
              for (; puVar13 != puVar3; puVar13 = puVar13 + 10) {
                if (param_4 != '\0') {
                  fVar11 = param_3[local_14dc];
                  local_14dc = local_14dc + 1;
                }
                *pfVar4 = (float)(int)(float)puVar13[3] - local_14cc;
                pfVar4[1] = (float)(int)(float)puVar13[4] - local_14cc;
                pfVar4[2] = 0.0;
                pfVar4[3] = fVar11;
                pfVar4[4] = (float)ppvVar12[1];
                pfVar4[5] = (float)ppvVar12[2];
                pfVar4[6] = (float)(int)(float)puVar13[5] - local_14cc;
                pfVar4[7] = (float)(int)(float)puVar13[4] - local_14cc;
                pfVar4[8] = 0.0;
                pfVar4[9] = fVar11;
                pfVar4[10] = (float)ppvVar12[3];
                pfVar4[0xb] = (float)ppvVar12[2];
                pfVar4[0xc] = (float)(int)(float)puVar13[5] - local_14cc;
                pfVar4[0xd] = (float)(int)(float)puVar13[6] - local_14cc;
                pfVar4[0xe] = 0.0;
                pfVar4[0xf] = fVar11;
                pfVar4[0x10] = (float)ppvVar12[3];
                pfVar4[0x11] = (float)ppvVar12[4];
                pfVar4[0x12] = (float)(int)(float)puVar13[3] - local_14cc;
                pfVar4[0x13] = (float)(int)(float)puVar13[6] - local_14cc;
                pfVar4[0x14] = 0.0;
                pfVar4[0x15] = fVar11;
                pfVar4[0x16] = (float)ppvVar12[1];
                pfVar4[0x17] = (float)ppvVar12[4];
                ppvVar12 = ppvVar12 + 5;
                pfVar4 = pfVar4 + 0x18;
              }
              SP::cSPCreatureBase::GetSocialGoal();
              iStack_14f4 = iStack_14f4 + (int)puStack_14e0;
            } while (iStack_14f4 < iVar10);
          }
          SP::cSPCreatureBase::GetSocialGoal(auStack_14c4 + 6);
          ppvVar12 = local_1438;
          for (ppvVar9 = local_1438 + iStack_14f4 * 5; ppvVar9 != local_1434; ppvVar9 = ppvVar9 + 5)
          {
            *ppvVar12 = *ppvVar9;
            ppvVar12[1] = ppvVar9[1];
            ppvVar12[2] = ppvVar9[2];
            ppvVar12[3] = ppvVar9[3];
            ppvVar12[4] = ppvVar9[4];
            ppvVar12 = ppvVar12 + 5;
          }
          iVar10 = (int)((ulonglong)
                         ((longlong)((int)(local_1438 + iStack_14f4 * 5) - (int)local_1438) *
                         -0x66666667) >> 0x20);
          local_1434 = local_1434 + ((iVar10 >> 3) - (iVar10 >> 0x1f)) * 5;
        }
        param_1 = local_14ec + 10;
        puVar3 = local_14e8;
      } while (param_1 < local_14d4);
    }
    if ((local_1438 != (void **)0x0) && (local_1438 != local_1428)) {
      SP::cMeshSimplifier::Simplify((int)local_1438);
    }
  }
  ExceptionList = local_1c;
  return 0;
}


SP::cDefaultToolProjectile::Update(void *this,uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0x801) {
    iVar1 = *(int *)((int)this + 8);
    if (0x800 < iVar1 + param_2) {
      if (0 < iVar1) {
        SP::cCulturalProjectile::Update(*(void **)((int)this + 0x10),*(undefined4 **)this,iVar1,
                     *(float **)((int)this + 4),'\x01');
      }
      *(undefined4 *)((int)this + 8) = 0xffffffff;
      SP::cPathFollowingLocomotion::Execute(this);
    }
    iVar1 = FUN_0088f860(*(void **)((int)this + 0x14),param_1,param_2,param_3,param_4,
                         *(int **)(*(int *)((int)*(void **)((int)this + 0x14) + 0x1c) + 0x10),
                         (undefined4 *)(*(int *)this + *(int *)((int)this + 8) * 0x28));
    SP::cSPUIRares::Deactivate((undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4),
                 *(undefined4 *)(*(int *)((int)this + 0x18) + 0x224),iVar1);
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + iVar1;
  }
  return;
}


void __thiscall FUN_007a9920(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


void __thiscall FUN_007a99d0(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[1];
        puVar1[1] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


int * __thiscall FUN_007a9a80(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (*(int *)this - *(int *)((int)this + 4) >> 2) + param_1;
  if (uVar4 < 0x40) {
    *(int *)this = *(int *)this + param_1 * 4;
    return this;
  }
  iVar3 = ((int)(uVar4 + 0x1000000 + ((int)(uVar4 + 0x1000000) >> 0x1f & 0x3fU)) >> 6) + -0x40000;
  piVar1 = (int *)(*(int *)((int)this + 0xc) + iVar3 * 4);
  *(int **)((int)this + 0xc) = piVar1;
  iVar2 = *piVar1;
  *(int *)((int)this + 4) = iVar2;
  *(int *)((int)this + 8) = iVar2 + 0x100;
  *(uint *)this = *(int *)((int)this + 4) + (uVar4 + iVar3 * -0x40) * 4;
  return this;
}


void __cdecl FUN_007a9d70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  int *in_stack_00000034;
  
  while (in_stack_00000018 != param_2) {
    if (in_stack_00000018 == in_stack_0000001c) {
      in_stack_00000024 = in_stack_00000024 + -1;
      in_stack_0000001c = (undefined4 *)*in_stack_00000024;
      in_stack_00000018 = in_stack_0000001c + 0x40;
    }
    in_stack_00000018 = in_stack_00000018 + -1;
    if (in_stack_00000028 == in_stack_0000002c) {
      in_stack_00000034 = in_stack_00000034 + -1;
      in_stack_0000002c = (undefined4 *)*in_stack_00000034;
      in_stack_00000028 = in_stack_0000002c + 0x40;
      in_stack_00000030 = in_stack_00000028;
    }
    in_stack_00000028 = in_stack_00000028 + -1;
    *in_stack_00000028 = *in_stack_00000018;
  }
  *param_1 = in_stack_00000028;
  param_1[1] = in_stack_0000002c;
  param_1[2] = in_stack_00000030;
  param_1[3] = in_stack_00000034;
  return;
}


undefined4 __thiscall FUN_007aa3a0(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint in_EAX;
  
  piVar2 = *(int **)((int)this + 0xc);
  if ((piVar2 != (int *)0x0) && (piVar1 = (int *)((int)this + 8), *(int *)((int)this + 8) == 0)) {
    piVar3 = (int *)*piVar1;
    if (piVar3 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar3 + 4))();
    }
    in_EAX = (**(code **)(*piVar2 + 0x14))(piVar1);
  }
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    in_EAX = (**(code **)(*piVar2 + 4))();
  }
  if ((*(int *)((int)this + 8) != 0) &&
     (iVar4 = *(int *)(*(int *)((int)this + 8) + 0x18), iVar4 != 0)) {
    pcVar5 = *(code **)(param_1 + 0x24);
    uVar6 = *(undefined4 *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar4;
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (pcVar5 != (code *)0x0) {
      param_1 = (*pcVar5)(uVar6);
    }
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}


void __fastcall FUN_007aa620(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


void __fastcall FUN_007aaf90(int param_1)

{
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x98),(uint *)&DAT_0140fa10);
  SP::cCivilization::cCivilization((void *)(param_1 + 0x78),(uint *)&stack0x00000004);
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x98));
  return;
}


void __thiscall FUN_007aafc0(void *this,int *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214380;
  local_c = ExceptionList;
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    ExceptionList = &local_c;
    SP::BuildStraightProjectilePath(this,param_1);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  if (iVar1 != 0) {
    ExceptionList = &local_c;
    SP::cCity::ExpandWalls(iVar1);
  }
  local_4 = 0;
  if (iVar1 != 0) {
    SP::cCity::ExpandWalls(iVar1);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x20));
  eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cLaneInfo_SP::cLaneInfo(iVar1);
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0140fa10);
  if (param_1[1] == iVar1) {
    SP::BuildStraightProjectilePath(this,param_1);
  }
  local_4 = local_4 & 0xffffff00;
  if (iVar1 != 0) {
    SP::CreateCity(iVar1);
  }
  local_4 = 0xffffffff;
  if (iVar1 != 0) {
    SP::CreateCity(iVar1);
  }
  ExceptionList = local_c;
  return;
}


int __thiscall FUN_007ac080(void *this,uint *param_1)

{
  int local_1c [3];
  uint local_10;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  SP::cCreatureCamera::CalculateCameraToWorldMatrix(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = param_1[2];
    local_4 = 0;
    SP::BuildEllipticOrbit(this,local_1c,&local_10);
  }
  return local_1c[0] + 0xc;
}


undefined4 * __fastcall FUN_007ac0f0(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214436;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  _eh_vector_constructor_iterator_(param_1 + 1,0x10,4,FUN_007aa620,SP::BuildCruisePath);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  local_4 = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  eastl::vector_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator_::DoInsertValues(param_1 + 0x11,0);
  param_1[0x1c] = 0;
  ExceptionList = local_c;
  return param_1;
}


SP::cResourceProjectile::Fire(void *this,int *param_1,int *param_2,int param_3,uint param_4,undefined1 param_5)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0140fa10);
  local_4 = 0;
  piVar2 = SP::BuildCruisePath(&DAT_01634f5c);
  piVar2[1] = *(int *)((int)this + 0x54);
  *piVar2 = (int)this + 0x50;
  *(int **)((int)this + 0x54) = piVar2;
  *(int **)piVar2[1] = piVar2;
  piVar2[6] = *param_1;
  piVar2[7] = param_1[1];
  piVar2[8] = param_1[2];
  piVar2[7] = 0;
  piVar1 = (int *)piVar2[9];
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    piVar2[9] = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar2[10] = param_4;
  piVar2[2] = param_3;
  *(undefined1 *)(piVar2 + 3) = param_5;
  if ((((param_4 & 4) == 0) && (((byte)*(undefined4 *)(param_3 + 4) & 0x1f) == 8)) &&
     (*(int *)((int)this + 0xcc) != 0)) {
    (**(code **)(**(int **)(param_3 + 8) + 0x2c))(*(int **)(param_3 + 8),*(int *)((int)this + 0xcc))
    ;
  }
  LOCK();
  piVar2[4] = 1;
  UNLOCK();
  piVar2[5] = *(int *)((int)this + 200);
  puVar3 = (undefined4 *)FUN_007ac080((void *)((int)this + 0x58),(uint *)(piVar2 + 6));
  *puVar3 = piVar2;
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x20));
  ExceptionList = pvStack_c;
  return piVar2 + 2;
}


SP::cResourceProjectile::Fire(void *this,int *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10 [4];
  
  local_20 = param_2 + 4;
  local_1c = param_3;
  local_18 = param_4;
  local_14 = param_5;
  if (local_20 == param_4) {
    local_14 = param_5 + 1;
    local_20 = *local_14;
    local_18 = local_20 + 0x100;
    local_1c = local_20;
  }
  piVar6 = (int *)((int)this + 8);
  iVar1 = ((int)param_5 - *(int *)((int)this + 0x14) >> 2) * 0x40 +
          (*(int *)((int)this + 0x10) - *(int *)((int)this + 8) >> 2) + -0x40 +
          (param_2 - param_3 >> 2);
  piVar4 = (int *)((int)this + 0x18);
  if (iVar1 < (int)((uint)(((*(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2) + -1) *
                           0x40 + (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c) >> 2) +
                          (*(int *)((int)this + 0x10) - *piVar6 >> 2)) >> 1)) {
    SP::cResourceProjectile::Fire(piVar6);
    if (*piVar6 + 4 == *(int *)((int)this + 0x10)) {
      if (*(int *)((int)this + 0xc) != 0) {
        SP::cMeshSimplifier::Simplify(*(int *)((int)this + 0xc));
      }
      piVar4 = (int *)(*(int *)((int)this + 0x14) + 4);
      *(int **)((int)this + 0x14) = piVar4;
      iVar2 = *piVar4;
      *(int *)((int)this + 0xc) = iVar2;
      *(int *)((int)this + 0x10) = iVar2 + 0x100;
      *piVar6 = *(int *)((int)this + 0xc);
    }
    else {
      *piVar6 = *piVar6 + 4;
    }
  }
  else {
    SP::cCulturalProjectile::Fire(local_10,&local_20,piVar4);
    iVar3 = *piVar4;
    iVar2 = *(int *)((int)this + 0x1c);
    if (iVar3 == iVar2) {
      if (iVar2 != 0) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      piVar5 = (int *)(*(int *)((int)this + 0x24) + -4);
      *(int **)((int)this + 0x24) = piVar5;
      iVar2 = *piVar5;
      *(int *)((int)this + 0x1c) = iVar2;
      *(int *)((int)this + 0x20) = iVar2 + 0x100;
      iVar3 = *(int *)((int)this + 0x20);
    }
    *piVar4 = iVar3 + -4;
  }
  local_20 = *piVar6;
  local_1c = *(undefined4 *)((int)this + 0xc);
  local_18 = *(undefined4 *)((int)this + 0x10);
  local_14 = *(int **)((int)this + 0x14);
  piVar6 = FUN_007a9a80(&local_20,iVar1);
  *param_1 = *piVar6;
  param_1[1] = piVar6[1];
  iVar1 = piVar6[2];
  param_1[3] = piVar6[3];
  param_1[2] = iVar1;
  return param_1;
}


int * __thiscall FUN_007ac600(void *this,int *param_1,uint param_2)

{
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  int *piVar2;
  int local_20 [2];
  uint local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012144b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_2 & 8) == 0) {
    ExceptionList = &local_c;
    SP::cCityWalls::UpdateDome(2,(int)param_1);
  }
  local_18 = param_1[2];
  local_14 = param_1[3];
  local_10 = param_1[4];
  SP::cCityWalls::UpdateLotPositions(&local_18,param_1);
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  SP::cCropCirclesToolStrategy::DoToolAction(this_00,(uint *)&DAT_0140fa10);
  local_4 = 0;
  local_14 = 0;
  SP::cCreatureCamera::CalculateCameraToWorldMatrix((void *)((int)this + 0x58),local_20,&local_18);
  if (local_20[0] != *(int *)(*(int *)((int)this + 0x5c) + *(int *)((int)this + 0x60) * 4)) {
    uVar1 = *(uint *)(local_20[0] + 0xc);
    param_2 = uVar1;
    if ((*(byte *)(uVar1 + 0xc) & 1) == 0) {
      SP::cDefaultToolProjectile::Update((void *)((int)this + 0xd4),(int *)&param_2);
    }
    piVar2 = *(int **)(uVar1 + 0x24);
    if (param_1 != piVar2) {
      (**(code **)*param_1)();
      *(int **)(uVar1 + 0x24) = param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int *)(uVar1 + 8) = param_1[6];
    *(undefined1 *)(uVar1 + 0xc) = 9;
    local_4 = 0xffffffff;
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    ExceptionList = local_c;
    return (int *)(uVar1 + 8);
  }
  piVar2 = SP::cResourceProjectile::Fire(this,(int *)&local_18,param_1,param_1[6],param_2,9);
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return piVar2;
}


SP::cDefaultAoEArea::Update(void *this,uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *local_20;
  LPCRITICAL_SECTION local_1c;
  uint local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214510;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  ExceptionList = &local_c;
  local_1c = this_00;
  SP::cCropCirclesToolStrategy::DoToolAction(this_00,(uint *)&DAT_0140fa10);
  local_4 = 0;
  param_2 = 0;
  SP::cCreatureCamera::CalculateCameraToWorldMatrix((void *)((int)this + 0x58),local_18,&param_1);
  if (local_18[0] == *(uint *)(*(int *)((int)this + 0x5c) + *(int *)((int)this + 0x60) * 4)) {
    local_20 = (int *)0x0;
    local_4._0_1_ = 1;
    if ((param_4 & 2) == 0) {
      local_18[0] = param_1;
      local_18[1] = 0;
      local_18[2] = param_3;
      piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
      local_18[1] = 0x2f4e681c;
      cVar2 = (**(code **)(*piVar3 + 0x14))(local_18,&local_20);
      if (cVar2 == '\0') {
        piVar3 = SP::cDefaultAoEArea::Update(this,param_1,param_2);
      }
      else {
        piVar3 = SP::cDefaultAoEArea::Update(this,param_1,param_2);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))();
      }
    }
    else {
      piVar3 = SP::cDefaultAoEArea::Update(this,param_1,0);
      local_4 = (uint)local_4._1_3_ << 8;
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))();
      }
    }
    local_4 = 0xffffffff;
    SP::cGenesisDeviceToolStrategy::DoToolAction(local_1c);
    ExceptionList = local_c;
    return piVar3;
  }
  uVar1 = *(uint *)(local_18[0] + 0xc);
  *(undefined4 *)(uVar1 + 0x14) = *(undefined4 *)((int)this + 200);
  if (((param_4 & 2) != 0) && ((*(byte *)(uVar1 + 0xc) & 1) == 0)) {
    param_4 = uVar1;
    SP::cDefaultAoEArea::Update((void *)((int)this + 0xd4),(int *)&param_4);
    if ((~(*(byte *)(uVar1 + 0xc) >> 2) & 1) == 0) {
      local_4 = 0xffffffff;
      SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      ExceptionList = local_c;
      return (int *)0x0;
    }
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return (int *)(uVar1 + 8);
}


