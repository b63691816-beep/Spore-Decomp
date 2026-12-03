undefined4 __thiscall FUN_00832010(void *this,int param_1,int param_2,int *param_3)

{
  short sVar1;
  uint in_EAX;
  short *psVar2;
  uint *puVar3;
  undefined4 uVar4;
  short *psVar5;
  int local_14 [5];
  
  if (param_2 == 0x12) {
    FUN_006b5770(local_14,param_3[2],*param_3);
    eastl::rbtree_enum_SP::eCreatureSchedulerVerb_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_1_0_::DoCopySubtree((void *)((int)this + 0xc),*(uint *)((int)this + 0x210));
    psVar2 = (short *)SP::cCivilization::_cCivilization((int)local_14);
    psVar5 = psVar2 + 1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    puVar3 = SP::cDamageDisplay::DamageDisplayUpdate((void *)((int)this + 0xc),((int)psVar2 - (int)psVar5 >> 1) * 2 + 2,4);
    *(uint **)((int)this + 0x210) = puVar3;
    psVar2 = (short *)SP::cCivilization::_cCivilization((int)local_14);
    psVar5 = *(short **)((int)this + 0x210);
    do {
      sVar1 = *psVar2;
      *psVar5 = sVar1;
      psVar2 = psVar2 + 1;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    **(undefined4 **)(param_1 + 4) = *(undefined4 *)((int)this + 0x210);
    uVar4 = eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}


undefined4 __thiscall FUN_00832230(void *this,char param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  longlong lVar6;
  undefined ***pppuVar7;
  undefined **ppuStack_8c;
  int *piStack_88;
  float local_84;
  undefined **appuStack_80 [2];
  undefined **ppuStack_78;
  int *piStack_74;
  
  uVar1 = SP::cCreatureCamera::UpdateAvatarAlpha((int)this);
  if ((char)uVar1 == '\0') {
    if (param_1 == '\0') {
      uVar1 = SP::cCityInputStrategy::HandleMessage((void *)((int)this + 0x40),*(int *)((int)this + 100),0x61ee327);
      if ((char)uVar1 != '\0') goto LAB_00832363;
    }
    lVar6 = SP::cSPUISpace::UpdateStarRollover((uint *)((int)this + 0x10));
    local_84 = *(float *)((int)this + 0x30) - (float)lVar6 * *(float *)((int)this + 0x24);
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))();
    iVar3 = (**(code **)(*piVar2 + 0x38))();
    fVar5 = *(float *)(iVar3 + 4) - *(float *)(iVar3 + 0xc);
    SP::cCityInputStrategy::HandleMessage(&ppuStack_8c,(int)local_84,0,0,0,0);
    pppuVar7 = &ppuStack_8c;
    iVar3 = 0;
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))();
    SP::cCityInputStrategy::HandleMessage(appuStack_80,piVar2,iVar3,(int)fVar5,(int)pppuVar7);
    uVar4 = SP::cCivModeStrategy::Init((void *)((int)this + 0x40),(int)appuStack_80,*(int **)((int)this + 100),
                         0x61ee327);
    appuStack_80[0] = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
    ppuStack_78 = &PTR_FUN_013f63fc;
    if (piStack_74 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_74 + 4))();
    }
    ppuStack_8c = &PTR_FUN_013f63fc;
    if (piStack_88 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_88 + 4))();
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
LAB_00832363:
  return uVar1 & 0xffffff00;
}


void __fastcall FUN_008324d0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0) {
    uVar1 = SP::cCreatureCamera::UpdateAvatarAlpha(param_1);
    if ((char)uVar1 == '\0') {
      SP::cCityInputStrategy::HandleMessage((void *)(param_1 + 0x40),*(int *)(param_1 + 100),0x61ee329);
    }
  }
  SP::cSPUISpace::UpdateStarRollover((uint *)(param_1 + 0x10));
  SP::cCityInputStrategy::HandleMessage((void *)(param_1 + 0x40),*(int *)(param_1 + 100),0x61ee327);
  *(uint *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[0xc] = 0x620837e;
    *puVar2 = &PTR_SP::Audio::cListener::Update;
    LOCK();
    puVar2[1] = 0;
    UNLOCK();
    *puVar2 = &PTR_SP::Audio::cListener::Update;
    puVar2[0xe] = 0;
  }
  puVar2[2] = param_1;
  puVar2[4] = *(undefined4 *)(param_1 + 0x3c);
  piVar3 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  (**(code **)(*piVar3 + 0x18))(puVar2[0xc],puVar2,0,0);
  return;
}


void __fastcall FUN_00832dc0(undefined2 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0164efc8;
  puVar3 = (undefined4 *)(param_1 + 10);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  *(undefined4 *)(param_1 + 2) = DAT_0164ee48;
  *(undefined4 *)(param_1 + 4) = DAT_0164ee4c;
  *(undefined4 *)(param_1 + 6) = DAT_0164ee50;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


void * __thiscall FUN_00832e20(void *this,int param_1)

{
  void *pvVar1;
  
  if (param_1 != 0x664cdf0) {
    pvVar1 = (void *)SP::FIGHT_memory_block::FindGroup(this,param_1);
    return pvVar1;
  }
  return this;
}


void __thiscall FUN_00832e40(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141a920;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}


void __fastcall FUN_00833400(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_EA::Audio::Eapd::coll_new;
  param_1[2] = &PTR_LAB_0141aa9c;
  if (param_1[4] != 0) {
    piVar2 = (int *)(param_1[4] + 8);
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
      param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
      *param_1 = &PTR_purecall_013eb938;
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  param_1[2] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


int FUN_00833460(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  bool bVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 local_30 [5];
  undefined4 auStack_1c [3];
  undefined4 uStack_10;
  
  iVar8 = param_3;
  pbVar6 = *(byte **)(param_3 + 0x10);
  if (((*(int *)pbVar6 != 0x67616d69) || (pbVar6[4] != 0x65)) ||
     (pbVar5 = pbVar6, pbVar11 = PTR_s_image_bmp_01547df4, pbVar6[5] != 0x2f)) {
    return 3;
  }
  do {
    bVar3 = *pbVar5;
    bVar13 = bVar3 < *pbVar11;
    if (bVar3 != *pbVar11) {
LAB_008334b8:
      iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_008334bd;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar5[1];
    bVar13 = bVar3 < pbVar11[1];
    if (bVar3 != pbVar11[1]) goto LAB_008334b8;
    pbVar5 = pbVar5 + 2;
    pbVar11 = pbVar11 + 2;
  } while (bVar3 != 0);
  iVar4 = 0;
LAB_008334bd:
  puVar12 = (undefined4 *)0x0;
  pbVar5 = pbVar6;
  pbVar11 = PTR_s_image_gif_01547df8;
  if (iVar4 == 0) {
    iVar4 = 5;
  }
  else {
    do {
      bVar3 = *pbVar5;
      bVar13 = bVar3 < *pbVar11;
      if (bVar3 != *pbVar11) {
LAB_008334f5:
        iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
        goto LAB_008334fa;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar5[1];
      bVar13 = bVar3 < pbVar11[1];
      if (bVar3 != pbVar11[1]) goto LAB_008334f5;
      pbVar5 = pbVar5 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar3 != 0);
    iVar4 = 0;
LAB_008334fa:
    pbVar5 = pbVar6;
    pbVar11 = PTR_s_image_jpeg_01547dfc;
    if (iVar4 == 0) {
      iVar4 = 7;
    }
    else {
      do {
        bVar3 = *pbVar5;
        bVar13 = bVar3 < *pbVar11;
        if (bVar3 != *pbVar11) {
LAB_00833530:
          iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_00833535;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar5[1];
        bVar13 = bVar3 < pbVar11[1];
        if (bVar3 != pbVar11[1]) goto LAB_00833530;
        pbVar5 = pbVar5 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar3 != 0);
      iVar4 = 0;
LAB_00833535:
      pbVar5 = pbVar6;
      pbVar11 = PTR_s_image_png_01547e00;
      if (iVar4 == 0) {
        iVar4 = 2;
      }
      else {
        do {
          bVar3 = *pbVar5;
          bVar13 = bVar3 < *pbVar11;
          if (bVar3 != *pbVar11) {
LAB_00833568:
            iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_0083356d;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar5[1];
          bVar13 = bVar3 < pbVar11[1];
          if (bVar3 != pbVar11[1]) goto LAB_00833568;
          pbVar5 = pbVar5 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar3 != 0);
        iVar4 = 0;
LAB_0083356d:
        pbVar5 = PTR_s_image_targa_01547e04;
        if (iVar4 == 0) {
          iVar4 = 4;
        }
        else {
          do {
            bVar3 = *pbVar6;
            bVar13 = bVar3 < *pbVar5;
            if (bVar3 != *pbVar5) {
LAB_008335a0:
              iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
              goto LAB_008335a5;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar6[1];
            bVar13 = bVar3 < pbVar5[1];
            if (bVar3 != pbVar5[1]) goto LAB_008335a0;
            pbVar6 = pbVar6 + 2;
            pbVar5 = pbVar5 + 2;
          } while (bVar3 != 0);
          iVar4 = 0;
LAB_008335a5:
          if (iVar4 != 0) {
            return 3;
          }
          iVar4 = 6;
        }
      }
    }
  }
  param_3 = 1;
  SP::cCivTransitionMiniGame::ButtonFromColor(local_30);
  piVar9 = *(int **)(iVar8 + 0x3c);
  uVar7 = (**(code **)(*piVar9 + 0x1c))();
  *param_2 = uVar7;
  bVar3 = SP::cCivTransitionMiniGame::ButtonFromColor(local_30,piVar9);
  if (bVar3 != 0) {
    bVar13 = EA::COM::interface_cast_SP::cOrnament_EA::COM::IUnknown32(local_30,iVar4);
    if ((bVar13) && (iVar8 = SP::cCivTransitionMiniGame::DisableAllButtons(local_30,0), iVar8 != 0)) {
      piVar9 = (int *)FUN_0067dd60();
      iVar4 = (**(code **)(*piVar9 + 0x40))
                        (*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14),1,8,0x15,0);
      FUN_005725b0(&param_2,iVar4);
      puVar2 = param_2;
      if ((param_2 != (undefined4 *)0x0) && (iVar4 = EA::AutoRefCount_SP::cGameData_::operator(param_2), iVar4 != 0)) {
        bVar3 = 0;
        uVar14 = 2;
        pvVar10 = (void *)EA::AutoRefCount_SP::cGameData_::operator(puVar2);
        iVar4 = FUN_011ef750(pvVar10,uVar14,bVar3);
        if (iVar4 != 0) {
          uVar14 = FUN_0087cf00(local_30,iVar8,auStack_1c[0],uStack_10);
          if ((char)uVar14 != '\0') {
            param_3 = 0;
          }
          puVar15 = auStack_1c;
          pvVar10 = (void *)EA::AutoRefCount_SP::cGameData_::operator(puVar2);
          FUN_011ef880(pvVar10,(int)puVar15);
        }
      }
      thunk_anonymous_namespace_::GetUFOSoundIDByColor(iVar8);
      if (param_3 == 0) {
        pvVar10 = (void *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013f6b3c,0);
        if (pvVar10 != (void *)0x0) {
          puVar12 = (undefined4 *)SP::cCreatureCamera::ApplyPlayerRequests(pvVar10,(int)puVar2);
        }
        pvVar10 = (void *)SP::cMeshSimplifier::Simplify(0x2c,"UI/Image",0);
        if (pvVar10 == (void *)0x0) {
          puVar12 = (undefined4 *)0x0;
        }
        else {
          iVar8 = EA::AutoRefCount_SP::cGameData_::operator(puVar2);
          uVar1 = *(ushort *)(iVar8 + 0xe);
          iVar8 = EA::AutoRefCount_SP::cGameData_::operator(puVar2);
          puVar12 = SP::cCityVisualizer::UpdateSimFeedbackIcons(pvVar10,puVar12,(uint)*(ushort *)(iVar8 + 0xc),(uint)uVar1,0,0,
                                 0x3f800000,0x3f800000,0);
        }
        (**(code **)*puVar12)();
        *param_1 = puVar12;
      }
      FUN_00576620((int *)&param_2);
    }
    eastl::vector_enum_SP::cCivTransitionMiniGame::eColor_eastl::sp_vector_allocator_::operator(local_30);
    return param_3;
  }
  eastl::vector_enum_SP::cCivTransitionMiniGame::eColor_eastl::sp_vector_allocator_::operator(local_30);
  return 1;
}


undefined4 * __fastcall FUN_008345c0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  param_1[3] = &PTR_purecall_01442690;
  *param_1 = &PTR_EA::Audio::Eapd::x_coll_setup;
  param_1[2] = &PTR_LAB_0141ad98;
  param_1[3] = &PTR_LAB_0141ad7c;
  SP::cCityInputStrategy::Init(param_1 + 4);
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 0xc);
  param_1[0x12] = DAT_0164f240;
  param_1[0x13] = DAT_0164f244;
  uVar1 = DAT_0164f248;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x14] = uVar1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  return param_1;
}


undefined4 * __thiscall FUN_00834640(void *this,byte param_1)

{
  SP::cCreatureCamera::UpdateCamera_Free(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_00834660(void *this,char param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0x60) != '\0') {
      piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
      (**(code **)(*piVar1 + 0x2c))((int)this + 8,0x61dd1b7,0xffffd8f1);
      *(undefined1 *)((int)this + 0x60) = 0;
    }
  }
  else if (*(char *)((int)this + 0x60) == '\0') {
    piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    (**(code **)(*piVar1 + 0x20))((int)this + 8,0x61dd1b7);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[0xc] = 0;
      *puVar2 = &PTR_SP::Audio::cListener::Update;
      LOCK();
      puVar2[1] = 0;
      UNLOCK();
      *puVar2 = &PTR_SP::Audio::cListener::Update;
      puVar2[0xe] = 0;
    }
    puVar2[2] = this;
    piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    (**(code **)(*piVar1 + 0x18))(0x61dd1b7,puVar2,0,0);
    *(undefined1 *)((int)this + 0x60) = 1;
    return;
  }
  return;
}


int FUN_008352c0(void)

{
  if (DAT_0164f328 != 0) {
    return DAT_0164f328 + -8;
  }
  return 0;
}


void __fastcall FUN_008352d0(undefined4 *param_1)

{
  DAT_0164f328 = param_1 + 2;
  param_1[1] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::x_thisinstance_setup;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  return;
}


void __fastcall FUN_00835520(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fStack_18;
  float fStack_14;
  undefined4 local_10 [2];
  float fStack_8;
  float fStack_4;
  
  SP::GetRelationshipEvents(local_10);
  pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0xc) + 0x38))();
  fStack_14 = 0.0;
  pfVar3 = pfVar2;
  if (*pfVar2 <= 0.0) {
    pfVar3 = &fStack_14;
  }
  pfVar1 = pfVar2 + 1;
  fStack_14 = *pfVar3;
  fStack_18 = 0.0;
  pfVar3 = pfVar1;
  if (*pfVar1 <= 0.0) {
    pfVar3 = &fStack_18;
  }
  fStack_18 = *pfVar3;
  if (fStack_8 < pfVar2[2]) {
    fStack_14 = *pfVar2 - (pfVar2[2] - fStack_8);
  }
  if (fStack_4 < pfVar2[3]) {
    fStack_18 = *pfVar1 - (pfVar2[3] - *pfVar1);
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x70))(fStack_14,fStack_18);
  return;
}


int __thiscall FUN_00836500(void *this,short param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  uVar1 = *(uint *)this;
  iVar2 = (int)(*(int *)((int)this + 4) - uVar1) >> 1;
  if (iVar2 != 0) {
    local_4 = iVar2 - 1;
    puVar3 = &param_2;
    if (local_4 <= param_2) {
      puVar3 = &local_4;
    }
    for (uVar4 = uVar1 + 2 + *puVar3 * 2;
        (uVar5 = uVar1, uVar1 < uVar4 && (uVar5 = uVar4, *(short *)(uVar4 - 2) != param_1));
        uVar4 = uVar4 - 2) {
    }
    if (uVar5 != uVar1) {
      return (int)((uVar5 - uVar1) + -2) >> 1;
    }
  }
  return -1;
}


int * __thiscall FUN_00836560(void *this,uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_4;
  
  uVar5 = param_1;
  uVar2 = *(int *)((int)this + 4) - *(int *)this >> 1;
  uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
  uVar4 = uVar3 - 1;
  local_4 = uVar2 + param_1;
  if (uVar4 < local_4) {
    if (uVar4 < 9) {
      uVar4 = 8;
    }
    else {
      uVar4 = uVar4 * 2;
    }
    puVar6 = &local_4;
    if (local_4 <= uVar4) {
      puVar6 = &param_1;
    }
    local_4 = *puVar6;
    puVar7 = &param_1;
    if (uVar2 <= *puVar6) {
      puVar7 = &local_4;
    }
    if (uVar3 < *puVar7 + 1) {
      param_1 = uVar2;
      SP::cCreatureCamera::ManageAutoCameraMovement(this,*puVar7 + 1);
    }
  }
  if (uVar5 != 0) {
    puVar7 = (uint *)(*(int *)((int)this + 4) + 2);
    iVar1 = uVar5 * 2;
    puVar6 = (uint *)(iVar1 + -2 + (int)puVar7);
    if (puVar7 < puVar6) {
      uVar4 = ((uint)((int)puVar6 + (-1 - (int)puVar7)) >> 1) + 1;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = param_2 & 0xffff | (param_2 & 0xffff) << 0x10;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(short *)puVar7 = (short)param_2;
        puVar7 = (uint *)((int)puVar7 + 2);
      }
    }
    **(undefined2 **)((int)this + 4) = (short)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar1;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}


void __thiscall FUN_00836b30(void *this,void **param_1)

{
  void *pvVar1;
  void *local_14;
  int *local_10;
  int local_c;
  void *local_4;
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  SP::cCreatureCamera::UpdateDesiredLookAt(&local_14,this);
  if (param_1 != this) {
    SP::cModifiers::AddModifier(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    SP::cModifiers::AddModifier(param_1,local_14,local_10);
  }
  if (((2 < (int)(local_c - (int)local_14 & 0xfffffffeU)) && (local_14 != (void *)0x0)) &&
     (local_14 != local_4)) {
    SP::cMeshSimplifier::Simplify((int)local_14);
  }
  return;
}


uint __thiscall FUN_00836bd0(void *this,void *param_1)

{
  wchar_t *pwVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EDI;
  uint auStack_64 [22];
  int *apiStack_c [3];
  
  if (*(int *)((int)this + 8) != 0) {
    iVar3 = FUN_008de1a0();
    in_EAX = 0;
    if (iVar3 != 0) {
      nSPBehaviorTree::TickBehaviorTree(auStack_64 + 4,*(int **)((int)param_1 + 0xc));
      sGetUL(auStack_64 + 4);
      auStack_64[1] = 0;
      auStack_64[2] = 0;
      auStack_64[3] = 0;
      eastl::VectorBase_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::GetNewCapacity(auStack_64 + 4,(short *)PTR_u_utfres____01548784,0);
      pwVar1 = (wchar_t *)(auStack_64[4] + DAT_0164f730 * 2);
      piVar4 = (int *)FUN_008de1a0();
      cVar2 = (**(code **)(*piVar4 + 0x78))(auStack_64 + 1,pwVar1,0,0);
      if (cVar2 == '\0') {
        uVar5 = FUN_008de0c0(pwVar1,(ulong *)&stack0xffffff90);
        cVar2 = (char)uVar5;
      }
      SP::cCreatureCamera::UpdateDesiredLookAt(this,pwVar1);
      if (((cVar2 != '\0') && (apiStack_c[0] != (int *)0xffffffff)) &&
         (eastl::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator_::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator((void *)((int)this + 0xc),(undefined4 *)&stack0xffffff88,
                       (uint *)&stack0xffffff94),
         unaff_EDI != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4))) {
        eastl::sort_heap_eastl::pair_EA::AutoRefCount_EA::COM::IUnknown32_EA::AutoRefCount_cSPUIPosseItem_bool_cdecl_eastl::pair_EA::AutoRefCount_EA::COM::IUnknown32_EA::AutoRefCount_cSPUIPosseItem_const_eastl::pair_EA::AutoRefCount_EA::COM::IUnknown32_EA::AutoRefCount_cSPUIPosseItem_const(param_1,*(char **)(unaff_EDI + 4));
        apiStack_c[0] = (int *)0x0;
        iVar3 = SP::cRelationshipManager::EndAlliance((int *)&DAT_00000001,(undefined4 *)&stack0xffffff90,apiStack_c);
        if (iVar3 != -1) {
          SP::cCreatureCamera::HandleMessage(param_1,apiStack_c[0]);
          SP::AddPathPoints(*(void **)((int)this + 8),(uint)param_1,(int *)0x2);
          FUN_006861d0();
          uVar5 = SP::UpdateFlockTuning((int *)auStack_64);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
      }
      SP::AddPathPoints(*(void **)((int)this + 8),(uint)param_1,(int *)0x3);
      if (((2 < (int)(auStack_64[2] - auStack_64[0] & 0xfffffffe)) && (auStack_64[0] != 0)) &&
         (auStack_64[0] != auStack_64[4])) {
        auStack_64[0] = SP::cMeshSimplifier::Simplify(auStack_64[0]);
      }
      return auStack_64[0] & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}


void __thiscall FUN_00838320(void *this,int param_1)

{
  SP::cCreatureCamera::ResolveTribeCityCollisions(this,(int *)0x0,param_1,param_1);
  return;
}


void __thiscall FUN_00838330(void *this,char *param_1,int param_2)

{
  SP::cCreatureCamera::ResolveTribeCityCollisions(this,param_1,(int *)0x0,param_2,param_2);
  return;
}


void __thiscall FUN_00838350(void *this,undefined4 *param_1)

{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  puVar2 = *(undefined4 **)((int)this + 0x28);
  if (puVar2 != *(undefined4 **)((int)this + 0x2c)) {
    do {
      if (*(char *)(puVar2 + 3) == '\0') {
        puVar1 = (undefined4 *)param_1[1];
        if (puVar1 < (undefined4 *)param_1[2]) {
          param_1[1] = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *puVar2;
          }
        }
        else {
          spstl::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0_::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0(param_1,puVar1,puVar2);
        }
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != *(undefined4 **)((int)this + 0x2c));
  }
  return;
}


void __thiscall FUN_008383c0(void *this,byte *param_1)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  void *_Src;
  void *_Dst;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  size_t _Size;
  undefined1 *local_24;
  byte *local_20;
  void *local_1c;
  size_t local_18;
  int *local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  _Src = *(void **)((int)this + 0x18);
  _Dst = *(void **)((int)this + 0x14);
  local_1c = this;
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + ((int)_Src - (int)_Dst >> 2) * -4;
  puVar5 = *(undefined4 **)((int)this + 0x28);
  puVar6 = *(undefined4 **)((int)this + 0x2c);
  local_14 = (int *)((int)this + 0x28);
  SP::cEmpire::PickRandomPersonality(puVar6,puVar6,puVar5);
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + ((int)puVar6 - (int)puVar5 >> 4) * -0x10
  ;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  pbVar8 = param_1;
  do {
    bVar3 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar3 != 0);
  if ((byte *)(*(int *)((int)this + 4) - *(int *)this) < pbVar8 + (1 - (int)(param_1 + 1))) {
    FUN_006b73e0(this,(uint)(pbVar8 + (1 - (int)(param_1 + 1))));
  }
  local_24 = *(undefined1 **)this;
  do {
    local_20 = param_1;
    iVar9 = isspace((uint)*param_1);
    pbVar8 = param_1;
    pbVar1 = local_20;
    while (iVar9 != 0) {
      pbVar1 = pbVar8 + 1;
      pbVar8 = pbVar8 + 1;
      iVar9 = isspace((uint)*pbVar1);
      pbVar1 = pbVar8;
    }
    bVar3 = *pbVar8;
    if (bVar3 == 0) {
      return;
    }
    iVar9 = 0;
    param_1 = pbVar8;
    local_20 = pbVar1;
    do {
      bVar4 = *param_1;
      if (bVar4 == 0x22) {
        if ((iVar9 == 0) && (pbVar8 != param_1)) goto LAB_008384f7;
        do {
          pbVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          if (*pbVar1 == 0) {
            SP::cGamePlantManager::Write(&local_10,"missing end quote");
                    // WARNING: Subroutine does not return
            _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
          }
        } while (*pbVar1 != 0x22);
joined_r0x008384d4:
        if (iVar9 == 0) goto LAB_008384f7;
      }
      else if (bVar4 == 0x28) {
        if ((iVar9 == 0) && (pbVar8 != param_1)) goto LAB_008384f7;
        iVar9 = iVar9 + 1;
      }
      else {
        if (bVar4 == 0x29) {
          if (iVar9 == 0) {
            SP::cGamePlantManager::Write(&local_10,"unexpected \')\'");
                    // WARNING: Subroutine does not return
            _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          iVar9 = iVar9 + -1;
          goto joined_r0x008384d4;
        }
        if ((iVar9 == 0) && (iVar10 = isspace((uint)bVar4), iVar10 != 0)) goto LAB_008384f7;
      }
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
    if (iVar9 != 0) {
      SP::cGamePlantManager::Write(&local_10,"missing \')\'");
                    // WARNING: Subroutine does not return
      _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
LAB_008384f7:
    _Size = (int)param_1 - (int)pbVar8;
    if ((*pbVar8 == 0x22) || (*pbVar8 == 0x28)) {
      pbVar8 = pbVar8 + 1;
      param_1 = param_1 + 1;
      _Size = _Size - 1;
      local_20 = pbVar8;
    }
    local_18 = _Size;
    if ((bVar3 == 0x2d) && (_Size == 1)) {
      SP::cGamePlantManager::Write(&local_10,"option has no label");
                    // WARNING: Subroutine does not return
      _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    iVar9 = isalpha((uint)pbVar8[1]);
    if ((iVar9 == 0) || (bVar3 != 0x2d)) {
      if (*local_14 == local_14[1]) {
        *(int *)((int)local_1c + 0x40) = *(int *)((int)local_1c + 0x40) + 1;
      }
      else {
        piVar2 = (int *)(*(int *)((int)local_1c + 0x2c) + -8);
        *piVar2 = *piVar2 + 1;
      }
    }
    else {
      local_4 = 0;
      puVar5 = (undefined4 *)local_14[1];
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      if (puVar5 < (undefined4 *)local_14[2]) {
        local_14[1] = (int)(puVar5 + 4);
        _Size = local_18;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
        }
      }
      else {
        SP::cCreatureCamera::ResolveTribeCityCollisions(local_14,puVar5,&local_10);
      }
      iVar9 = *(int *)((int)local_1c + 0x2c);
      *(undefined1 **)(iVar9 + -0x10) = local_24 + 1;
      *(int *)(iVar9 + -0xc) =
           (*(int *)((int)local_1c + 0x18) - *(int *)((int)local_1c + 0x14) >> 2) + 1;
      *(undefined4 *)(iVar9 + -8) = 0;
      *(undefined1 *)(iVar9 + -4) = 0;
      pbVar8 = local_20;
    }
    puVar5 = *(undefined4 **)((int)local_1c + 0x18);
    if (puVar5 < *(undefined4 **)((int)local_1c + 0x1c)) {
      *(undefined4 **)((int)local_1c + 0x18) = puVar5 + 1;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = local_24;
      }
    }
    else {
      spstl::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0_::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0((void *)((int)local_1c + 0x14),puVar5,&local_24);
    }
    puVar7 = local_24;
    memcpy(local_24,pbVar8,_Size);
    puVar7[_Size] = 0;
    local_24 = puVar7 + _Size + 1;
  } while( true );
}


undefined4 * __thiscall FUN_008386d0(void *this,byte *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121738e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  local_4 = 2;
  FUN_008383c0(this,param_1);
  ExceptionList = local_c;
  return this;
}


void __cdecl FUN_00838740(byte *param_1)

{
  undefined4 local_4;
  
  FUN_0092dc50(param_1,&local_4);
  return;
}


void __thiscall FUN_00839f90(void *this,char *param_1,char *param_2,int param_3)

{
  uint uVar1;
  void *pvVar2;
  char *this_00;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  undefined *puVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  
  this_00 = param_2;
  if (param_3 != 0) {
    pcVar9 = param_1;
    if (param_3 == 2) {
      SP::cCreatureModeInputStrategy::ReloadTuning(param_2,"<tr><td><a name=\"%s\"></a><b>%s</b> ");
    }
    else {
      do {
        pcVar11 = pcVar9;
        pcVar9 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      SP::MainBehaviorWndProc(param_2,param_1,pcVar11);
      SP::cInteractionTarget::_scalar_deleting_destructor(param_2,(undefined1 *)&DAT_013ed024,(undefined1 *)((int)&DAT_013ed024 + 1));
    }
    piVar10 = (int *)((int)this + 0x30);
    iVar7 = 0x83a026;
    pcVar9 = param_2;
    SP::cCreatureCamera::DrawDebugInfo(this,param_2,piVar10,param_3);
    if (param_3 == 2) {
      pcVar11 = "<br><blockquote><p>";
      pcVar9 = (char *)0x83a03c;
      SP::cInteractionTarget::_scalar_deleting_destructor(param_2,"<br><blockquote><p>","");
      SP::UpdateFlockTuning(&stack0xffffffd4,(undefined4 *)((int)this + 0x20));
      SP::cCreatureCamera::DrawDebugInfo(param_2,&_Source_013ec47c,iVar7,pcVar9,(int)pcVar11);
      pcVar9 = " Options:</p>";
    }
    else {
      SP::UpdateFlockTuning(&stack0xffffffd4,(undefined4 *)((int)this + 0x20));
      SP::cCreatureCamera::DrawDebugInfo(param_2,&_Format_0141b444,iVar7,pcVar9,(int)piVar10);
      pcVar9 = "\n    Options:\n";
    }
    SP::cCreatureModeInputStrategy::ReloadTuning(param_2,pcVar9);
    iVar5 = *(int *)((int)this + 0x48) - *(int *)((int)this + 0x44);
    iVar7 = iVar5 >> 0x1f;
    param_1 = (char *)0x0;
    if (iVar5 / 0x38 + iVar7 != iVar7) {
      param_2 = (char *)0x0;
      do {
        if (param_3 == 2) {
          pcVar9 = "<b>-%s</b> ";
        }
        else {
          pcVar9 = "    -%s ";
        }
        SP::cCreatureModeInputStrategy::ReloadTuning(this_00,pcVar9);
        SP::cCreatureCamera::DrawDebugInfo(this,this_00,(int *)(param_2 + *(int *)((int)this + 0x44) + 0x20),param_3);
        if (param_3 == 2) {
          SP::cInteractionTarget::_scalar_deleting_destructor(this_00,"<br><blockquote>","");
          iVar7 = *(int *)(param_2 + *(int *)((int)this + 0x44) + 0x10 + 4);
          pvVar2 = *(void **)(param_2 + *(int *)((int)this + 0x44) + 0x10);
          sVar6 = iVar7 - (int)pvVar2;
          uVar1 = sVar6 + 1;
          if (uVar1 < 2) {
            puVar3 = &_Src_01667bac;
            puVar4 = &DAT_01667bad;
          }
          else {
            puVar3 = (undefined *)SP::cMeshSimplifier::Simplify(uVar1,"ArgScript",0);
            puVar4 = puVar3 + uVar1;
          }
          puVar8 = puVar3;
          memcpy(puVar3,pvVar2,sVar6);
          puVar3[iVar7 - (int)pvVar2] = '\0';
          SP::cCreatureCamera::DrawDebugInfo(this_00,&_Source_013ec47c,(int)puVar8,puVar3 + (iVar7 - (int)pvVar2),
                       (int)puVar4);
          SP::cInteractionTarget::_scalar_deleting_destructor(this_00,"</blockquote>","");
        }
        else {
          iVar7 = *(int *)(param_2 + *(int *)((int)this + 0x44) + 0x10 + 4);
          pvVar2 = *(void **)(param_2 + *(int *)((int)this + 0x44) + 0x10);
          sVar6 = iVar7 - (int)pvVar2;
          uVar1 = sVar6 + 1;
          if (uVar1 < 2) {
            puVar3 = &_Src_01667bac;
            puVar4 = &DAT_01667bad;
          }
          else {
            puVar3 = (undefined *)SP::cMeshSimplifier::Simplify(uVar1,"ArgScript",0);
            puVar4 = puVar3 + uVar1;
          }
          puVar8 = puVar3;
          memcpy(puVar3,pvVar2,sVar6);
          puVar3[iVar7 - (int)pvVar2] = '\0';
          SP::cCreatureCamera::DrawDebugInfo(this_00,"        ",(int)puVar8,puVar3 + (iVar7 - (int)pvVar2),(int)puVar4);
        }
        param_2 = param_2 + 0x38;
        param_1 = param_1 + 1;
      } while (param_1 < (char *)((*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44)) / 0x38))
      ;
    }
    if (*(int *)((int)this + 0x58) != *(int *)((int)this + 0x5c)) {
      if (param_3 == 2) {
        SP::cInteractionTarget::_scalar_deleting_destructor(this_00,"\n<p>Types:</p>","");
      }
      SP::cCreatureCamera::DrawDebugInfo(this_00,&_Format_0141b444,(int *)((int)this + 0x58),param_3);
    }
    if (param_3 == 2) {
      SP::cInteractionTarget::_scalar_deleting_destructor(this_00,"</blockquote></td></tr>","");
    }
    return;
  }
  SP::cCreatureModeInputStrategy::ReloadTuning(param_2,&_Format_013f5b98);
  return;
}


undefined4 __thiscall FUN_0083a2f0(void *this,char *param_1,int param_2)

{
  FUN_00839f90(this,param_1,(char *)((int)this + 0xb8),param_2);
  return *(undefined4 *)((int)this + 0xb8);
}


int __cdecl FUN_0083a310(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    do {
      uVar1 = param_1[9];
      for (uVar3 = param_1[8]; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
        iVar2 = *(int *)(uVar3 + 4);
        if ((1 < *(int *)(uVar3 + 0xc) - iVar2) && (iVar2 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar2);
        }
      }
      iVar2 = param_1[8];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      iVar2 = param_1[4];
      if ((1 < param_1[6] - iVar2) && (iVar2 != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      iVar2 = *param_1;
      if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      param_1 = param_1 + 0xe;
      param_3 = param_3 + 0x38;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


void __thiscall FUN_0083a3c0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      SP::cCreatureCamera::DrawDebugInfo(puVar1,puVar1 + -8);
    }
    local_4 = 0xffffffff;
    SP::cCreatureCamera::DrawDebugInfo((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -8),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    if (param_2 + 1 != param_1 + 1) {
      SP::MainBehaviorWndProc(param_1 + 1,(void *)param_2[1],(undefined1 *)param_2[2]);
    }
    param_1[5] = param_2[5];
    *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
    param_1[7] = param_2[7];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    ExceptionList = local_c;
    return;
  }
  local_14 = (int)puVar1 - *(int *)this >> 5;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_0083a4c6;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 << 5,"ArgScript",0);
LAB_0083a4c6:
  puVar1 = *(undefined4 **)this;
  this_00 = SP::cCreatureCamera::DrawDebugInfo(puVar1,param_1,local_18);
  SP::cCreatureCamera::DrawDebugInfo((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    SP::cCreatureCamera::DrawDebugInfo(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = SP::cCreatureCamera::DrawDebugInfo(param_1,puVar1,(void *)((int)this_00 + 0x20));
  SP::cCreatureCamera::DrawDebugInfo((int)param_1,(int)puVar1,(int)this_00 + 0x20);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0x20 + (int)local_18);
  ExceptionList = local_c;
  return;
}


undefined4 __thiscall FUN_0083ac80(void *this,uint *param_1,char *param_2,int *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  float10 fVar3;
  double local_5c [2];
  undefined1 local_4c [8];
  undefined1 local_44 [12];
  undefined1 local_38 [12];
  undefined1 local_2c [16];
  undefined1 local_1c [8];
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217458;
  local_c = ExceptionList;
  switch(*param_1 & 0x3fff) {
  case 1:
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      uVar1 = (**(code **)(*param_3 + 0x94))(param_2);
      param_2 = (char *)CONCAT31(param_2._1_3_,uVar1);
      FUN_00421080((void *)param_1[5],(undefined1 *)&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 2:
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      param_2 = (char *)(**(code **)(*param_3 + 0x9c))(param_2);
      FUN_00454860((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 3:
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      fVar3 = (float10)(**(code **)(*param_3 + 0x98))(param_2);
      param_2 = (char *)(float)fVar3;
      FUN_004547f0((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 4:
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      fVar3 = (float10)(**(code **)(*param_3 + 0x98))(param_2);
      local_5c[0] = (double)fVar3;
      FUN_005016f0((void *)param_1[5],local_5c);
    }
    ExceptionList = local_c;
    return 0;
  case 5:
    if ((void *)param_1[5] != (void *)0x0) {
      ExceptionList = &local_c;
      SP::cBuilding::PossiblyEjectCitizensFromBuilding((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 6:
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      SP::cCollidable::GetCapsulePoints(local_5c,param_2);
      local_4 = 0;
      SP::cGGECameraController::OnMouseWheel((void *)param_1[5],(undefined4 *)local_5c);
      anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)local_5c);
    }
    ExceptionList = local_c;
    return 0;
  case 7:
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xa4))(local_4c,param_2);
      SP::cCreatureCamera::DrawDebugInfo((void *)param_1[5],puVar2);
    }
    ExceptionList = local_c;
    return 0;
  case 8:
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xa8))(local_44,param_2);
      SP::cBuildingTuning::SetValues((void *)param_1[5],puVar2);
    }
    break;
  case 9:
    if (param_1[5] == 0) {
      return 0;
    }
    if (param_3 == (int *)0x0) {
      return 0;
    }
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xac))(local_2c,param_2);
    SP::cCreatureCamera::DrawDebugInfo((void *)param_1[5],puVar2);
    ExceptionList = local_c;
    return 0;
  case 10:
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xb0))(local_38,param_2);
      SP::cBuildingTuning::SetValues((void *)param_1[5],puVar2);
      ExceptionList = pvStack_14;
      return 0;
    }
    break;
  case 0xb:
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xb4))(local_1c,param_2);
      SP::cCreatureCamera::DrawDebugInfo((void *)param_1[5],puVar2);
      ExceptionList = pvStack_14;
      return 0;
    }
    return 0;
  default:
    ExceptionList = &local_c;
    SP::cCreatureModeInputStrategy::ReloadTuning((void *)((int)this + 0xb8),"Unknown vector arg type %d");
    ExceptionList = local_c;
    return 4;
  }
  ExceptionList = local_c;
  return 0;
}


void __thiscall FUN_0083baa0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0xe;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      SP::cCreatureCamera::DrawDebugInfo(piVar1,piVar1 + -0xe);
    }
    local_4 = 0xffffffff;
    SP::cCreatureCamera::UpdateCamera(param_1,*(undefined4 **)((int)this + 4) + -0xe,*(undefined4 **)((int)this + 4));
    SP::cCreatureCamera::UpdateCamera(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x38;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_0083bb9c;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 0x38,"ArgScript",0);
LAB_0083bb9c:
  piVar1 = *(int **)this;
  this_00 = SP::cCreatureCamera::DrawDebugInfo(piVar1,param_1,local_18);
  FUN_0083a310(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    SP::cCreatureCamera::DrawDebugInfo(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = SP::cCreatureCamera::DrawDebugInfo(param_1,piVar1,(void *)((int)this_00 + 0x38));
  FUN_0083a310(param_1,piVar1,(int)this_00 + 0x38);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x38);
  ExceptionList = local_c;
  return;
}


void * FUN_0083c880(undefined4 *param_1)

{
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x18,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    SP::cTurret::ChangeFreezeCount(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}


void __thiscall FUN_0083cf50(void *this,uint param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"ArgScript",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar5 = (byte *)*puVar2;
        uVar3 = 0x811c9dc5;
        bVar1 = *pbVar5;
        while (bVar1 != 0) {
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[5];
        puVar2[5] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


void __fastcall FUN_0083d080(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
  }
  iVar2 = *param_1;
  if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  return;
}


void FUN_0083d240(int *param_1,char param_2)

{
  int local_10 [4];
  
  eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::fixed_hashtable_allocator_9_24_8_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(param_1);
  if (*(char *)*param_1 != param_2) {
    SP::cGamePlantManager::Write(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  return;
}


undefined1 FUN_0083d290(int *param_1,char param_2)

{
  char cVar1;
  int local_10 [4];
  
  eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::fixed_hashtable_allocator_9_24_8_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(param_1);
  cVar1 = *(char *)*param_1;
  if (cVar1 == '\0') {
    return 0;
  }
  if (cVar1 != param_2) {
    SP::cGamePlantManager::Write(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  return 1;
}


void FUN_0083dd00(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_2 != 0) {
    do {
      piVar4 = *(int **)(param_1 + uVar5 * 4);
      while (piVar4 != (int *)0x0) {
        iVar2 = piVar4[4];
        piVar3 = (int *)piVar4[5];
        if (iVar2 != 0) {
          piVar1 = (int *)(iVar2 + 4);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            SP::cMeshSimplifier::Simplify(iVar2);
          }
        }
        iVar2 = *piVar4;
        if ((1 < piVar4[2] - iVar2) && (iVar2 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar2);
        }
        SP::cMeshSimplifier::Simplify((int)piVar4);
        piVar4 = piVar3;
      }
      *(undefined4 *)(param_1 + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_2);
  }
  return;
}


float10 __thiscall FUN_0083dd70(void *param_1,int *param_2)

{
  char cVar1;
  float10 fVar2;
  
  while( true ) {
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::fixed_hashtable_allocator_9_24_8_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(param_2);
    cVar1 = *(char *)*param_2;
    if (cVar1 != '+') break;
    *param_2 = (int)((char *)*param_2 + 1);
  }
  if (cVar1 != '-') {
    fVar2 = SP::cCreatureDisplayStrategy::HandleMessage(param_1,param_2);
    return fVar2;
  }
  *param_2 = *param_2 + 1;
  fVar2 = FUN_0083dd70(param_1,param_2);
  return -fVar2;
}


int __thiscall FUN_0083ddb0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint local_2c [3];
  int local_20 [2];
  int local_18;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217530;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007e2ea0(this,local_2c,param_1);
  if (local_2c[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  piVar1 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::fixed_hashtable_allocator_9_24_8_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(local_20,piVar1,(int *)&param_1);
  local_2c[0] = local_2c[0] & 0xffffff00;
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::cCreatureDisplayStrategy::_cCreatureDisplayStrategy(this,local_2c,piVar1);
  iVar2 = local_2c[0] + 0x10;
  if ((local_10 != 0) &&
     (*(int *)(local_10 + 4) = *(int *)(local_10 + 4) + -1, *(int *)(local_10 + 4) == 0)) {
    SP::cMeshSimplifier::Simplify(local_10);
  }
  if ((1 < local_18 - local_20[0]) && (local_20[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_20[0]);
  }
  ExceptionList = local_c;
  return iVar2;
}


ulong __thiscall FUN_0083eb00(void *this,int *param_1)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  
  uVar2 = SP::cCreatureDisplayStrategy::Deactivate(this,param_1);
  while( true ) {
    while( true ) {
      iVar3 = isspace((uint)*(byte *)*param_1);
      while (iVar3 != 0) {
        *param_1 = *param_1 + 1;
        iVar3 = isspace((uint)*(byte *)*param_1);
      }
      pcVar1 = (char *)*param_1;
      if (*pcVar1 != '+') break;
      *param_1 = (int)(pcVar1 + 1);
      uVar4 = SP::cCreatureDisplayStrategy::Deactivate(this,param_1);
      uVar2 = uVar2 + uVar4;
    }
    if (*pcVar1 != '-') break;
    *param_1 = (int)(pcVar1 + 1);
    uVar4 = SP::cCreatureDisplayStrategy::Deactivate(this,param_1);
    uVar2 = uVar2 - uVar4;
  }
  return uVar2;
}


undefined4 __fastcall FUN_0083f5d0(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}


undefined4 __fastcall FUN_0083f630(int param_1)

{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
    piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))(param_1 + 4,0x6f41f272);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}


void __fastcall FUN_0083f660(int param_1)

{
  *(undefined1 *)(param_1 + 0x28) = 1;
  return;
}


undefined4 __fastcall FUN_0083f680(int *param_1)

{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2c))(param_1 + 1,0x6f41f272,0xffffd8f1);
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0xc))();
      piVar1 = (int *)param_1[4];
      if (piVar1 != (int *)0x0) {
        param_1[4] = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
    uVar2 = (**(code **)(*param_1 + 0x18))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}


undefined1 * Catch_0083f84c(void)

{
  int unaff_EBP;
  
  if ((*(byte *)(*(int *)(unaff_EBP + -0x20) + 0x10) & 1) != 0) {
    *(undefined1 *)(unaff_EBP + -0x11) = 1;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &LAB_0083f866;
}


void * FUN_0083fb40(undefined4 *param_1)

{
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x18,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}


int * __cdecl FUN_0083fbc0(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  void **ppvVar3;
  int iVar4;
  size_t _Size;
  undefined1 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215f01;
  local_c = ExceptionList;
  ppvVar3 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar3;
    local_4 = 0;
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      iVar2 = param_1[1];
      _Src = (void *)*param_1;
      _Size = iVar2 - (int)_Src;
      uVar1 = _Size + 1;
      if (uVar1 < 2) {
        *param_3 = (int)&_Src_01667bac;
        param_3[1] = (int)&_Src_01667bac;
        param_3[2] = (int)&DAT_01667bad;
      }
      else {
        iVar4 = SP::cMeshSimplifier::Simplify(uVar1,"ArgScript",0);
        *param_3 = iVar4;
        param_3[1] = iVar4;
        param_3[2] = iVar4 + uVar1;
      }
      _Dst = (void *)*param_3;
      memcpy(_Dst,_Src,_Size);
      puVar5 = (undefined1 *)((int)_Dst + (iVar2 - (int)_Src));
      param_3[1] = (int)puVar5;
      *puVar5 = 0;
      *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 4);
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
    ppvVar3 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}


void __thiscall FUN_00840420(void *this,char *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined *_Dst;
  undefined4 *puVar8;
  void *this_00;
  undefined4 **ppuVar9;
  undefined *local_50;
  char *local_4c;
  undefined *local_48;
  char *local_40;
  undefined *local_3c;
  undefined *local_38;
  int local_30 [2];
  int local_28;
  char *local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined2 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_012175b2;
  local_c = ExceptionList;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  local_4 = 0;
  uStack_3 = 0;
  pcVar3 = param_1;
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  ExceptionList = &local_c;
  SP::MainBehaviorWndProc(&local_20,param_1,pcVar4);
  puVar6 = param_2;
  local_10 = SUB42(param_2,0);
  SP::cCreatureModeInputStrategy::DoMessage((void *)((int)this + 0x14),(int *)&local_20);
  if (((uint)puVar6 & 2) != 0) {
    local_40 = &_Src_01667bac;
    local_3c = &_Src_01667bac;
    local_38 = &DAT_01667bad;
    local_4 = 1;
    SP::cCreatureModeInputStrategy::UpdateAvatarGoal(local_20,&local_40);
    iVar2 = *(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4);
    piVar5 = (int *)FUN_007e2ea0((void *)((int)this + 0x2c),&local_50,(int *)&local_40);
    pcVar3 = local_40;
    if (*piVar5 == iVar2) {
      puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x244,"ArgScript",0);
      local_4 = 2;
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        EA::AutoRefCount_SP::cSimPlanetLowLOD_::AutoRefCount_SP::cSimPlanetLowLOD(puVar6);
        *puVar6 = &PTR_EA::Audio::Eapd::list_append_setup;
        puVar6[0x90] = 0;
      }
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[0x90] = puVar6[0x90] + 1;
      }
      local_4 = 3;
      param_2 = puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        FUN_008de220((int)puVar6);
        EA::COM::interface_cast_SP::cCelestialBody_EA::COM::IUnknown32(puVar6,&LAB_0083f580,this);
        local_50 = (undefined *)0x0;
        local_4c = (char *)0x0;
        local_48 = (undefined *)0x0;
        pcVar4 = pcVar3;
        do {
          pcVar7 = pcVar4;
          pcVar4 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        uVar1 = ((int)pcVar7 - (int)pcVar3) + 1;
        if (uVar1 < 2) {
          _Dst = &_Src_01667bac;
          local_48 = &DAT_01667bad;
        }
        else {
          _Dst = (undefined *)SP::cMeshSimplifier::Simplify(uVar1,"ArgScript",0);
          local_48 = _Dst + uVar1;
        }
        local_50 = _Dst;
        local_4c = _Dst;
        memcpy(_Dst,pcVar3,(int)pcVar7 - (int)pcVar3);
        local_4c = pcVar7 + ((int)_Dst - (int)pcVar3);
        *local_4c = '\0';
        local_4 = 4;
        puVar8 = SP::cSPUISpace::UpdateGlobal(local_30,&local_50);
        local_4 = 5;
        FUN_0092fa50(puVar6,(short *)*puVar8);
        local_4 = 4;
        if ((2 < (int)(local_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
          SP::cMeshSimplifier::Simplify(local_30[0]);
        }
        eastl::VectorBase_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::VectorBase_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator(puVar6,8);
        eastl::VectorBase_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::_VectorBase_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator(puVar6,5);
        SP::cSPUISpace::cFoodwebSlotInfo::cFoodwebSlotInfo((int)puVar6);
        ppuVar9 = &param_2;
        this_00 = (void *)SP::cCreatureDisplayStrategy::DrawLayer((void *)((int)this + 0x2c),(int *)&local_40);
        SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(this_00,(int *)ppuVar9);
        if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
          SP::cMeshSimplifier::Simplify((int)local_50);
        }
      }
      local_4 = 1;
      if ((puVar6 != (undefined4 *)0x0) &&
         (iVar2 = puVar6[0x90], puVar6[0x90] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar6[0x90] = 1;
        (**(code **)*puVar6)(1);
      }
    }
    if ((1 < (int)local_38 - (int)pcVar3) && (pcVar3 != (char *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)pcVar3);
    }
  }
  *(undefined1 *)((int)this + 0x28) = 1;
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (char *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_20);
  }
  ExceptionList = local_c;
  return;
}


SP::cCreatureModeInputStrategy::ReloadTuning(float *param_1,int *param_2,undefined4 param_3,float param_4,float param_5)

{
  int aiStack_58 [21];
  
  (**(code **)(*param_2 + 0xa8))(param_1,param_3);
  if ((((param_4 <= *param_1) && (*param_1 <= param_5)) && (param_4 <= param_1[1])) &&
     (((param_1[1] <= param_5 && (param_4 <= param_1[2])) && (param_1[2] <= param_5)))) {
    return param_1;
  }
  SP::cGamePlantManager::Write(aiStack_58,"argument out of range: expecting components (%g..%g), got (%g, %g, %g)");
                    // WARNING: Subroutine does not return
  _CxxThrowException(aiStack_58,(ThrowInfo *)&pThrowInfo_014f9174);
}


bool __cdecl FUN_00840ec0(byte *param_1,int *param_2,int *param_3)

{
  byte *_Buf;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int local_10 [4];
  
  pbVar2 = param_1;
  if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  do {
    pbVar3 = pbVar2;
    pbVar2 = pbVar3 + 1;
  } while (*pbVar3 != 0);
  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    for (; param_1 < pbVar3; param_1 = param_1 + 1) {
      iVar1 = isspace((uint)*param_1);
      if (iVar1 == 0) goto joined_r0x00840f1f;
    }
  }
LAB_00840f38:
  pbVar2 = memchr(param_1,0x23,(int)pbVar3 - (int)param_1);
  while ((pbVar4 = pbVar3, pbVar2 != (byte *)0x0 &&
         (_Buf = pbVar2 + 1, pbVar4 = pbVar2, _Buf != pbVar3))) {
    if (*_Buf == 0x3c) {
      if (((param_3 == (int *)0x0) || (*param_3 == 0)) && (param_1 < pbVar2)) {
        SP::cInteractionTarget::_scalar_deleting_destructor(param_2,param_1,pbVar2);
      }
      if (param_3 != (int *)0x0) {
        *param_3 = *param_3 + 1;
      }
    }
    else {
      if (*_Buf != 0x3e) break;
      if (param_3 != (int *)0x0) {
        if (*param_3 == 0) {
          SP::cGamePlantManager::Write(local_10,"\'#>\' without matching \'#<\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        iVar1 = *param_3 + -1;
        *param_3 = iVar1;
        if (iVar1 == 0) {
          param_1 = pbVar2 + 2;
        }
      }
    }
    pbVar2 = memchr(_Buf,0x23,(int)pbVar3 - (int)_Buf);
  }
  if (((param_3 == (int *)0x0) || (*param_3 == 0)) && (pbVar4 != param_1)) {
    SP::cInteractionTarget::_scalar_deleting_destructor(param_2,param_1,pbVar4);
  }
  return *param_2 != param_2[1];
joined_r0x00840f1f:
  while ((param_1 < pbVar3 && (iVar1 = isspace((uint)pbVar3[-1]), iVar1 != 0))) {
    pbVar3 = pbVar3 + -1;
  }
  goto LAB_00840f38;
}


undefined1 * Catch_00841266(void)

{
  return &LAB_0084126c;
}


undefined4 __thiscall FUN_00841290(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217640;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*(int *)this + 0x3c))(param_1);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


undefined1 * Catch_008412d6(void)

{
  return &LAB_008412dc;
}


undefined1 * Catch_00841346(void)

{
  return &LAB_0084134c;
}


undefined1 * Catch_008413ba(void)

{
  return &LAB_008413c0;
}


void __fastcall thunk_SP::cCreatureTimerBar::Init(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_0141b5ac;
  return;
}


void __fastcall thunk_SP::cCreatureTimerBar::Init(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_0141b5c4;
  return;
}


void __thiscall FUN_00841ae0(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined1 local_50 [60];
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217698;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  FUN_008386d0(local_50,(byte *)puVar1[1]);
  local_4 = 0;
  (**(code **)(**(int **)((int)this + 0xc) + 0x54))(*puVar1,local_50);
  pvStack_c = (void *)0xffffffff;
  SP::cCreatureCamera::ResolveTribeCityCollisions((int *)&stack0xffffffa8);
  ExceptionList = pvStack_14;
  return;
}


void __thiscall FUN_00841b70(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  
  SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"Arguments:\n");
  iVar2 = 0;
  iVar1 = SP::cCreatureCamera::ResolveTribeCityCollisions((int)param_1);
  if (0 < iVar1) {
    do {
      SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,iVar2);
      SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"%d: %s\n");
      iVar2 = iVar2 + 1;
      iVar1 = SP::cCreatureCamera::ResolveTribeCityCollisions((int)param_1);
    } while (iVar2 < iVar1);
  }
  return;
}


void __thiscall FUN_00841bf0(void *this,void *param_1)

{
  FUN_00838320(param_1,1);
  SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),&DAT_013f47c4);
  return;
}


undefined4 * __thiscall FUN_00841c30(void *this,byte param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  SP::cCreatureCamera::ResolveTribeCityCollisions((int *)((int)this + 0x10));
  local_4 = 0xffffffff;
  SP::cCreatureTimerBar::Init(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  ExceptionList = local_c;
  return this;
}


bool __thiscall FUN_008423c0(void *this,int *param_1)

{
  char cVar1;
  int unaff_EBX;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0083d240(param_1,'(');
  SP::cCreatureDisplayStrategy::ConsiderRolloverUpdate(param_1,&local_1c);
  FUN_0083d240(param_1,')');
  cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x68))(local_1c);
  if ((1 < (int)local_18 - unaff_EBX) && (unaff_EBX != 0)) {
    SP::cMeshSimplifier::Simplify(unaff_EBX);
  }
  ExceptionList = pvStack_10;
  return cVar1 != '\0';
}


bool __thiscall FUN_00842470(void *this,int *param_1)

{
  char cVar1;
  int unaff_EBX;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0083d240(param_1,'(');
  SP::cCreatureDisplayStrategy::ConsiderRolloverUpdate(param_1,&local_1c);
  FUN_0083d240(param_1,')');
  cVar1 = (**(code **)(**(int **)((int)this + 8) + 100))(local_1c);
  if ((1 < (int)local_18 - unaff_EBX) && (unaff_EBX != 0)) {
    SP::cMeshSimplifier::Simplify(unaff_EBX);
  }
  ExceptionList = pvStack_10;
  return cVar1 != '\0';
}


void __thiscall FUN_00842a00(void *this,void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))(*puVar1);
  *(int *)(*(int *)((int)this + 0xc) + 0x24) = iVar2;
  if (iVar2 < *(int *)(*(int *)((int)this + 0xc) + 0x1c)) {
    SP::cGamePlantManager::Write((int *)&stack0xffffffec,
                 "Script version no longer supported: have %d, need at least %d");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffec,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (*(int *)(*(int *)((int)this + 0xc) + 0x20) < iVar2) {
    SP::cGamePlantManager::Write((int *)&stack0xffffffec,
                 "Script version more recent than code: have %d, can only handle up to %d");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffec,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return;
}


void FUN_00842a90(void)

{
  int local_10 [4];
  
  SP::cGamePlantManager::Write(local_10,"boolean function");
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
}


undefined4 * __fastcall FUN_00842ac0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012176ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCreatureTimerBar::Init(param_1);
  puVar1 = param_1 + 10;
  *param_1 = &PTR_LAB_0141c440;
  param_1[8] = puVar1;
  param_1[5] = puVar1;
  param_1[4] = puVar1;
  param_1[6] = param_1 + 0xe;
  puVar1 = param_1 + 0x14;
  param_1[0x12] = puVar1;
  param_1[0xf] = puVar1;
  param_1[0xe] = puVar1;
  param_1[0x10] = param_1 + 0x18;
  local_4 = 2;
  SP::cCreatureCamera::ResolveTribeCityCollisions(param_1 + 0x18);
  ExceptionList = local_c;
  return param_1;
}


undefined1 * Catch_00842da4(void)

{
  int iVar1;
  FILE *_File;
  int *piVar2;
  int unaff_EBP;
  char *pcVar3;
  LPCSTR *ppCVar4;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  if (*(char *)(iVar1 + 0x164) == '\0') {
    *(undefined **)(unaff_EBP + -0x3c) = &_Src_01667bac;
    *(undefined **)(unaff_EBP + -0x38) = &_Src_01667bac;
    *(undefined **)(unaff_EBP + -0x34) = &DAT_01667bad;
    *(undefined1 *)(unaff_EBP + -4) = 3;
    SP::cCreatureModeInputStrategy::ReloadTuning((void *)(unaff_EBP + -0x3c),"%s(%d): error: ");
    SP::cCreatureModeInputStrategy::UpdateAvatarGoal((void *)(iVar1 + 0x154),0,(undefined4 *)(unaff_EBP + -0x3c));
    *(undefined1 *)(unaff_EBP + -4) = 2;
    anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)(unaff_EBP + -0x3c));
  }
  if ((*(uint *)(iVar1 + 0x10) & 1) == 0) {
    _File = *(FILE **)(unaff_EBP + -0x18);
    *(undefined1 *)(iVar1 + 0x164) = 1;
    fclose(_File);
    SP::cGamePlantManager::Write((int *)(unaff_EBP + -0x8c),*(undefined4 *)(iVar1 + 0x154));
                    // WARNING: Subroutine does not return
    _CxxThrowException((void *)(unaff_EBP + -0x8c),(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (*(int **)(iVar1 + 0x14) != (int *)0x0) {
    pcVar3 = *(char **)(iVar1 + 0x154);
    ppCVar4 = &_Format_01401b70;
    piVar2 = SP::nProcLevelGen::IsLegalLocation(*(int **)(iVar1 + 0x14),(char *)&_Format_01401b70);
    piVar2 = SP::nProcLevelGen::IsLegalLocation(piVar2,pcVar3);
    SP::nProcLevelGen::IsLegalLocation(piVar2,(char *)ppCVar4);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  return &LAB_00842e7b;
}


undefined1 * Catch_00843096(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  char *pcVar3;
  LPCSTR *ppCVar4;
  
  iVar1 = *(int *)(unaff_EBP + -0x1c);
  if (*(char *)(iVar1 + 0x164) == '\0') {
    *(undefined **)(unaff_EBP + -0x44) = &_Src_01667bac;
    *(undefined **)(unaff_EBP + -0x40) = &_Src_01667bac;
    *(undefined **)(unaff_EBP + -0x3c) = &DAT_01667bad;
    *(undefined1 *)(unaff_EBP + -4) = 3;
    SP::cCreatureModeInputStrategy::ReloadTuning((void *)(unaff_EBP + -0x44),"%s(%d): error: ");
    SP::cCreatureModeInputStrategy::UpdateAvatarGoal((void *)(iVar1 + 0x154),0,(undefined4 *)(unaff_EBP + -0x44));
    *(undefined1 *)(unaff_EBP + -4) = 2;
    anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)(unaff_EBP + -0x44));
  }
  if ((*(uint *)(iVar1 + 0x10) & 1) == 0) {
    *(undefined1 *)(iVar1 + 0x164) = 1;
    SP::cGamePlantManager::Write((int *)(unaff_EBP + -0x54),*(undefined4 *)(iVar1 + 0x154));
                    // WARNING: Subroutine does not return
    _CxxThrowException((void *)(unaff_EBP + -0x54),(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (*(int **)(iVar1 + 0x14) != (int *)0x0) {
    pcVar3 = *(char **)(iVar1 + 0x154);
    ppCVar4 = &_Format_01401b70;
    piVar2 = SP::nProcLevelGen::IsLegalLocation(*(int **)(iVar1 + 0x14),(char *)&_Format_01401b70);
    piVar2 = SP::nProcLevelGen::IsLegalLocation(piVar2,pcVar3);
    SP::nProcLevelGen::IsLegalLocation(piVar2,(char *)ppCVar4);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  return &LAB_0084315d;
}


void Catch_0084422a(void)

{
  int unaff_EBP;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x154);
  SP::cCreatureModeInputStrategy::ReloadTuning(puVar1,"%s\n      in command \'%s\'");
  SP::cGamePlantManager::Write((int *)(unaff_EBP + -0x48),*puVar1);
                    // WARNING: Subroutine does not return
  _CxxThrowException((void *)(unaff_EBP + -0x48),(ThrowInfo *)&pThrowInfo_014f9174);
}


void Catch_008451b9(void)

{
  int unaff_EBP;
  
  if (*(int *)(*(int *)(unaff_EBP + -0x24) + 0x90) != 0) {
    SP::cGamePlantManager::Write((int *)(unaff_EBP + -0x6c),"\n%s(%d): %s\n      in definition \'%s\', line %d");
                    // WARNING: Subroutine does not return
    _CxxThrowException((void *)(unaff_EBP + -0x6c),(ThrowInfo *)&pThrowInfo_014f9174);
  }
  SP::cGamePlantManager::Write((int *)(unaff_EBP + -0x7c),"%s\n  in definition \'%s\', line %d");
                    // WARNING: Subroutine does not return
  _CxxThrowException((void *)(unaff_EBP + -0x7c),(ThrowInfo *)&pThrowInfo_014f9174);
}


undefined4 * __thiscall FUN_00845fe0(void *this,byte param_1)

{
  SP::cCreatureModeInputStrategy::HandleMessage(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 __fastcall FUN_008460c8(void *param_1,int *param_2)

{
  int *in_EAX;
  int *piVar1;
  
  piVar1 = SP::cCreatureModeInputStrategy::HandleMessage(param_1,(int *)&stack0x00000008,in_EAX,param_2);
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}


void __thiscall FUN_008466b0(void *this,void *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  void *pvVar7;
  bool bVar8;
  int local_10 [4];
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,3);
  FUN_008383c0((void *)((int)this + 0x10),(byte *)puVar2[2]);
  iVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions((void *)((int)this + 0x10),(int *)&param_1,1,0x7fffffff);
  pvVar7 = (void *)0x0;
  if (0 < (int)param_1) {
    do {
      pbVar6 = (byte *)puVar2[1];
      pbVar4 = *(byte **)(iVar3 + (int)pvVar7 * 4);
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_00846720:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00846725;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_00846720;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00846725:
    } while ((iVar5 != 0) && (pvVar7 = (void *)((int)pvVar7 + 1), (int)pvVar7 < (int)param_1));
  }
  if (pvVar7 != param_1) {
    SP::cCreatureModeInputStrategy::HandleSimulationCommon(*(void **)((int)this + 0xc),(char *)*puVar2,(char *)puVar2[1]);
    return;
  }
  SP::cGamePlantManager::Write(local_10,"Unknown enum");
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
}


void __thiscall SP::cCreatureModeInputStrategy::AddRef(void *this,void *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,2);
  cVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))(puVar2[1]);
  pcVar3 = "1";
  if (cVar1 == '\0') {
    pcVar3 = "0";
  }
  SP::cCreatureModeInputStrategy::HandleSimulationCommon(*(void **)((int)this + 0xc),(char *)*puVar2,pcVar3);
  return;
}


void __thiscall SP::cCreatureModeInputStrategy::Release(void *this,void *param_1)

{
  undefined4 *puVar1;
  long _Value;
  char *_Dest;
  undefined1 *_Radix;
  undefined1 local_c [12];
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  _Radix = local_c;
  _Dest = (char *)puVar1[1];
  _Value = (**(code **)(**(int **)((int)this + 4) + 0x9c))(_Dest,_Radix,10);
  _ltoa(_Value,_Dest,(int)_Radix);
  SP::cCreatureModeInputStrategy::HandleSimulationCommon(*(void **)((int)this + 0xc),(char *)*puVar1,&stack0xfffffff0);
  return;
}


void __thiscall FUN_008468f0(void *this,void *param_1)

{
  undefined4 *puVar1;
  char local_34 [52];
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0xa4))(local_34,puVar1[1]);
  SP::cSPUISpace::cSPUISpace((int)local_34,0x20,"%f,%f");
  SP::cCreatureModeInputStrategy::HandleSimulationCommon(*(void **)((int)this + 0xc),(char *)*puVar1,local_34);
  return;
}


int __thiscall FUN_00847060(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint local_2c [3];
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217b00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007e2ea0(this,local_2c,param_1);
  if (local_2c[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  piVar1 = SP::cCreatureModeInputStrategy::HandleMessage(local_20,piVar1,&param_1);
  local_2c[0] = local_2c[0] & 0xffffff00;
  local_4._0_1_ = 1;
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_1_1_::DoInsertValue(this,local_2c,piVar1);
  iVar2 = local_2c[0] + 0x10;
  local_4 = (uint)local_4._1_3_ << 8;
  SP::cCreatureModeInputStrategy::HandleMessage(local_20);
  ExceptionList = local_c;
  return iVar2;
}


void __fastcall FUN_00847c70(int param_1)

{
  UINT local_4;
  
  if ((*(byte *)(param_1 + 8) & 2) == 0) {
    local_4 = 0;
    SystemParametersInfoA(0xe,0,&local_4,0);
    if ((int)local_4 < 0x3d) {
      local_4 = 0x3c;
    }
    SystemParametersInfoA(0xf,local_4,(PVOID)0x0,0);
  }
  return;
}


void __thiscall FUN_00847cc0(void *this,HWND param_1,undefined4 param_2,int *param_3)

{
  tagRECT local_10;
  
  if ((*(byte *)((int)this + 8) & 1) != 0) {
    GetWindowRect(param_1,&local_10);
    switch(param_2) {
    case 1:
      param_3[1] = local_10.top + (*param_3 - local_10.left);
      return;
    case 2:
      param_3[3] = local_10.bottom + (param_3[2] - local_10.right);
      return;
    case 3:
    case 4:
      *param_3 = (param_3[1] - local_10.top) + local_10.left;
      return;
    case 5:
      param_3[2] = local_10.right - (param_3[1] - local_10.top);
      break;
    case 6:
    case 8:
      param_3[2] = (param_3[3] - local_10.bottom) + local_10.right;
      return;
    case 7:
      *param_3 = local_10.left - (param_3[3] - local_10.bottom);
      return;
    }
  }
  return;
}


void __thiscall FUN_00847da0(void *this,undefined4 param_1,int param_2)

{
  BOOL BVar1;
  
  if (param_2 == 0x5d) {
    BVar1 = SystemParametersInfoA(0x5e,0,(PVOID)((int)this + 0x90),0);
    *(bool *)((int)this + 0x4e) = BVar1 != 0;
  }
  else {
    if (param_2 == 0x101b) {
      BVar1 = SystemParametersInfoA(0x101a,0,(PVOID)((int)this + 0x8c),0);
      *(bool *)((int)this + 0x4d) = BVar1 != 0;
      return;
    }
    if (param_2 == 0x101d) {
      BVar1 = SystemParametersInfoA(0x101c,0,(PVOID)((int)this + 0x94),0);
      *(bool *)((int)this + 0x4f) = BVar1 != 0;
      return;
    }
  }
  return;
}


void __thiscall FUN_00847e20(void *this,ushort param_1)

{
  ulong uVar1;
  WCHAR local_100 [128];
  
  *(uint *)((int)this + 0x54) = (uint)param_1;
  GetLocaleInfoW((uint)param_1,0x1004,local_100,0x80);
  uVar1 = wcstoul(local_100,(wchar_t **)0x0,10);
  *(ulong *)((int)this + 0x58) = uVar1;
  return;
}


void __thiscall FUN_00847e70(void *this,int *param_1)

{
  if ((*param_1 == 0x1ee1001) && (*(int *)((int)this + 0x60) != 0)) {
                    // WARNING: Could not recover jumptable at 0x00847e93. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x60) + 0x30))();
    return;
  }
  if (*(int *)((int)this + 0x5c) != 0) {
    (**(code **)(**(int **)((int)this + 0x5c) + 0x14))(*param_1,param_1,0);
    return;
  }
  if (*(code **)((int)this + 100) != (code *)0x0) {
    (**(code **)((int)this + 100))(param_1,*(undefined4 *)((int)this + 0x68));
  }
  return;
}


undefined4 __fastcall FUN_00848210(int *param_1)

{
  BOOL in_EAX;
  uint uVar1;
  tagMSG *ptStack_38;
  char cStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 **ppuStack_28;
  tagMSG local_24;
  
  if ((*(byte *)(param_1 + 2) & 8) != 0) {
    in_EAX = (**(code **)(*param_1 + 0x5c))();
    if ((char)in_EAX == '\0') {
      *(undefined1 *)(param_1 + 7) = 1;
      if (param_1[8] == 0) {
        in_EAX = InvalidateRect((HWND)param_1[0x1d],(RECT *)0x0,0);
      }
    }
    else {
      ptStack_38 = (tagMSG *)0xc8;
      in_EAX = SP::cSPPlaceObjectToolStrategy::DoToolAction((DWORD *)&ptStack_38);
    }
  }
  if ((*(byte *)(param_1 + 2) & 0x20) != 0) {
    uVar1 = PeekMessageW(&local_24,(HWND)0x0,0,0,1);
    while (in_EAX = 0, uVar1 != 0) {
      if (local_24.message == 0x12) {
        return uVar1 & 0xffffff00;
      }
      ptStack_38 = &local_24;
      ppuStack_28 = (undefined1 **)&ptStack_38;
      cStack_34 = '\0';
      uStack_30 = 0x1ee100b;
      piStack_2c = param_1;
      if ((int *)param_1[0x17] == (int *)0x0) {
        if ((code *)param_1[0x19] != (code *)0x0) {
          (*(code *)param_1[0x19])(&uStack_30,param_1[0x1a]);
          goto LAB_008482fa;
        }
LAB_00848300:
        TranslateMessage(&local_24);
        DispatchMessageW(&local_24);
      }
      else {
        (**(code **)(*(int *)param_1[0x17] + 0x14))(0x1ee100b,&uStack_30,0);
LAB_008482fa:
        if (cStack_34 == '\0') goto LAB_00848300;
      }
      uVar1 = PeekMessageW(&local_24,(HWND)0x0,0,0,1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


SP::cCreatureModeInputStrategy::Init(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  *(undefined1 *)((int)this + 0x6c) = 0;
  if ((*(char *)((int)this + 0x6d) == '\0') && (*(char *)((int)this + 0x6e) == '\0')) {
    ReleaseCapture();
  }
  SP::cCreatureModeInputStrategy::Init(this,1000,0,0,param_2,param_3,param_4);
  return;
}


SP::cCreatureModeInputStrategy::Init(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  *(undefined1 *)((int)this + 0x6d) = 0;
  if ((*(char *)((int)this + 0x6c) == '\0') && (*(char *)((int)this + 0x6e) == '\0')) {
    ReleaseCapture();
  }
  SP::cCreatureModeInputStrategy::Init(this,0x3e9,0,0,param_2,param_3,param_4);
  return;
}


SP::cCreatureModeInputStrategy::Init(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  *(undefined1 *)((int)this + 0x6e) = 0;
  if ((*(char *)((int)this + 0x6c) == '\0') && (*(char *)((int)this + 0x6d) == '\0')) {
    ReleaseCapture();
  }
  SP::cCreatureModeInputStrategy::Init(this,0x3ea,0,0,param_2,param_3,param_4);
  return;
}


SP::cCreatureModeInputStrategy::Init(void *this,undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int local_18;
  void *local_14;
  undefined4 local_10;
  int local_c;
  void *local_8;
  undefined4 local_4;
  
  local_18 = 0x1ee100f - (uint)(param_2 != 0);
  local_10 = 0;
  local_14 = this;
  FUN_00847e70(this,&local_18);
  if ((param_2 != 0) && (param_4 != 0)) {
    local_c = 0x1ee1008;
    local_4 = 0;
    local_8 = this;
    FUN_00847e70(this,&local_c);
  }
  return;
}


undefined4 * __thiscall FUN_00849da0(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_EA::Audio::Eapd::binop1_div_float;
  SP::cCreatureModeInputStrategy::HandleSimulationUpdate(this);
  iVar1 = *(int *)((int)this + 0x24);
  if ((2 < (int)(*(int *)((int)this + 0x2c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_00849df0(void *this,LPCWSTR param_1)

{
  WCHAR WVar1;
  WCHAR *pWVar2;
  
  WVar1 = *param_1;
  pWVar2 = param_1;
  while (WVar1 != L'\0') {
    pWVar2 = pWVar2 + 1;
    WVar1 = *pWVar2;
  }
  FUN_00423650((void *)((int)this + 0x24),param_1,param_1 + ((int)pWVar2 - (int)param_1 >> 1));
  SetWindowTextW(*(HWND *)((int)this + 0x74),param_1);
  return;
}


void __thiscall FUN_00849e30(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = puVar1 + -7;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar2 + -7;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -7;
      puVar2 = puVar2 + -7;
      puVar5 = puVar1;
      puVar6 = puVar2;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00849eff;
    }
  }
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 * 0x1c,"EASTL",0);
LAB_00849eff:
  puVar2 = (undefined4 *)SP::cCreatureModeInputStrategy::HandleSimulationUpdate(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar3 = SP::cCreatureModeInputStrategy::HandleSimulationUpdate(param_1,*(undefined4 **)((int)this + 4),puVar2 + 7);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar4);
  }
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1 + local_4 * 7;
  return;
}


int FUN_00849f70(void)

{
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  tagMSG *ptVar12;
  int iVar13;
  UINT *pUVar14;
  int *piVar15;
  uint *puVar16;
  int local_3c;
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  tagMSG local_1c;
  
  puVar8 = (undefined4 *)0x0;
  iVar10 = 0;
  local_30 = 0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  iVar4 = PeekMessageA(&local_1c,(HWND)0x0,0x100,0x109,1);
  iVar6 = 0;
  while ((iVar4 != 0 && (iVar6 = local_30, iVar10 < 0x400))) {
    iVar10 = iVar10 + 1;
    if (puVar8 < local_28) {
      local_2c = puVar8 + 7;
      if (puVar8 != (undefined4 *)0x0) {
        ptVar12 = &local_1c;
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = ptVar12->hwnd;
          ptVar12 = (tagMSG *)&ptVar12->message;
          puVar8 = puVar8 + 1;
        }
      }
    }
    else {
      FUN_00849e30(&local_30,puVar8,&local_1c.hwnd);
    }
    puVar8 = local_2c;
    iVar4 = PeekMessageA(&local_1c,(HWND)0x0,0x100,0x109,1);
    iVar6 = local_30;
  }
  local_3c = 0;
  iVar13 = 0;
  iVar4 = ((int)puVar8 - iVar6) / 0x1c;
  iVar10 = iVar4 + -1;
  if (-1 < iVar10) {
    piVar15 = (int *)(iVar6 + 4 + iVar10 * 0x1c);
    iVar9 = iVar10;
    do {
      iVar6 = *piVar15;
      if (iVar6 == 0x202) {
        local_3c = 0x201;
LAB_0084a057:
        iVar11 = 0;
        iVar6 = iVar9 + -1;
        piVar5 = piVar15;
        if (0 < iVar9) {
          do {
            piVar5 = piVar5 + -7;
            if (*piVar5 == local_3c) {
              *piVar15 = 0;
              *piVar5 = 0;
              iVar13 = iVar13 + 2;
              break;
            }
            if ((*piVar5 == 0x200) && (iVar11 = iVar11 + 1, 1 < iVar11)) {
              *piVar5 = 0;
              iVar13 = iVar13 + 1;
            }
            iVar6 = iVar6 + -1;
          } while (-1 < iVar6);
        }
      }
      else {
        if (iVar6 == 0x208) {
          local_3c = 0x207;
          goto LAB_0084a057;
        }
        if (iVar6 == 0x205) {
          local_3c = 0x204;
          goto LAB_0084a057;
        }
        if (iVar6 == 0x20a) {
          *piVar15 = 0;
          iVar13 = iVar13 + 1;
        }
        else if (iVar6 == 0x200) {
          *piVar15 = 0;
          iVar13 = iVar13 + 1;
        }
      }
      iVar9 = iVar9 + -1;
      piVar15 = piVar15 + -7;
      iVar6 = local_30;
      local_3c = iVar13;
    } while (-1 < iVar9);
  }
  iVar13 = local_3c;
  if (-1 < iVar10) {
    puVar16 = (uint *)(iVar6 + 4 + iVar10 * 0x1c);
    do {
      uVar1 = *puVar16;
      if ((((uVar1 == 0x102) || (uVar1 == 0x106)) || (uVar1 == 0x103)) || (uVar1 == 0x107)) {
LAB_0084a1b0:
        iVar13 = iVar13 + 1;
        *puVar16 = 0;
        local_3c = iVar13;
      }
      else if ((uVar1 == 0x101) || (uVar1 == 0x105)) {
        bVar3 = false;
        iVar6 = iVar10 + -1;
        puVar2 = puVar16;
        if (0 < iVar10) {
          do {
            puVar7 = puVar2 + -7;
            if (bVar3) goto LAB_0084a1b0;
            uVar1 = *puVar7;
            if ((0xff < uVar1) && (uVar1 < 0x10a)) {
              if ((uVar1 == 0x101) || (uVar1 == 0x105)) goto LAB_0084a1bb;
              iVar13 = local_3c;
              if (puVar2[-6] == puVar16[1]) {
                if ((uVar1 == 0x100) || (uVar1 == 0x104)) {
                  bVar3 = true;
                }
                local_3c = local_3c + 1;
                *puVar7 = 0;
                iVar13 = local_3c;
              }
            }
            iVar6 = iVar6 + -1;
            puVar2 = puVar7;
          } while (-1 < iVar6);
          if (bVar3) goto LAB_0084a1b0;
        }
      }
LAB_0084a1bb:
      iVar10 = iVar10 + -1;
      puVar16 = puVar16 + -7;
      iVar6 = local_30;
    } while (-1 < iVar10);
  }
  if (iVar4 != 0) {
    pUVar14 = (UINT *)(iVar6 + 4);
    do {
      if (*pUVar14 != 0) {
        PostMessageA((HWND)pUVar14[-1],*pUVar14,pUVar14[1],pUVar14[2]);
      }
      pUVar14 = pUVar14 + 7;
      iVar4 = iVar4 + -1;
      iVar13 = local_3c;
      iVar6 = local_30;
    } while (iVar4 != 0);
  }
  if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar6);
  }
  return iVar13;
}


void __thiscall FUN_0084a230(void *this,char param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  HIMC pHVar4;
  
  if (*(char *)((int)this + 5) != param_1) {
    *(char *)((int)this + 5) = param_1;
    if (param_1 == '\0') {
      if ((*(int **)((int)this + 0xcc) != (int *)0x0) &&
         (iVar2 = (**(code **)(**(int **)((int)this + 0xcc) + 100))(), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xcc) + 100))();
        (**(code **)(*piVar3 + 0x2c))((int)this + 0xbc,0x1ee100c,0xffffd8f1);
      }
      *(undefined4 *)((int)this + 0xc0) = 0;
    }
    else {
      if ((*(int *)((int)this + 0xc0) == 0) && (*(int **)((int)this + 0xcc) != (int *)0x0)) {
        uVar1 = (**(code **)(**(int **)((int)this + 0xcc) + 0x94))();
        *(undefined4 *)((int)this + 0xc0) = uVar1;
      }
      if ((*(int **)((int)this + 0xcc) != (int *)0x0) &&
         (iVar2 = (**(code **)(**(int **)((int)this + 0xcc) + 100))(), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xcc) + 100))();
        (**(code **)(*piVar3 + 0x24))((int)this + 0xbc,0x1ee100c);
      }
      if (*(int *)((int)this + 0xd0) == 0) {
        uVar1 = SP::nSpaceCheats::cCommandMission::Execute();
        *(undefined4 *)((int)this + 0xd0) = uVar1;
      }
      pHVar4 = ImmGetContext(*(HWND *)((int)this + 0xc0));
      if (pHVar4 != (HIMC)0x0) {
        ImmGetConversionStatus(pHVar4,(LPDWORD)((int)this + 0xc4),(LPDWORD)((int)this + 200));
        ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar4);
        return;
      }
    }
  }
  return;
}


undefined4 * __thiscall FUN_0084a780(void *this,int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00429760(this,param_1 + 1);
  puVar4 = *(undefined4 **)this;
  puVar1 = (undefined4 *)((int)puVar4 + param_1 * 2);
  if (puVar4 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar4)) >> 1) + 1;
    for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = CONCAT22(param_2,param_2);
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined2 *)puVar4 = param_2;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
    }
  }
  *(undefined4 **)((int)this + 4) = puVar1;
  *(undefined2 *)puVar1 = 0;
  return this;
}


void FUN_0084aad0(int *param_1,int *param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 4) {
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}


undefined4 * __thiscall FUN_0084acf0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::binop1_pow_bang;
  *(undefined ***)((int)this + 0xbc) = &PTR_LAB_0141cb6c;
  if (*(char *)((int)this + 4) != '\0') {
    *(undefined1 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    FUN_0084a230(this,'\0');
  }
  *(undefined ***)((int)this + 0xbc) = &PTR_SP::Audio::cListener::Update;
  eastl::remove_copy_EA::AutoRefCount_SP::cSPCreatureMission_EA::AutoRefCount_SP::cSPCreatureMission_EA::AutoRefCount_SP::cSPCreatureNestMission(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


SP::cCreatureModeStrategy::ClearTutorialEvent(void *this,HWND param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  uint uVar2;
  void **this_00;
  size_t _Size;
  void *pvVar3;
  HIMC pHVar4;
  DWORD DVar5;
  LPCANDIDATELIST lpCandList;
  short *psVar6;
  int iVar7;
  undefined *_Dst;
  undefined1 *this_01;
  short *_Src;
  DWORD *local_3c;
  int local_38;
  uint local_34;
  DWORD local_28;
  void *local_20;
  undefined2 *local_1c;
  int local_18;
  undefined1 local_10 [8];
  undefined2 *local_8;
  
  pHVar4 = ImmGetContext(param_1);
  if (pHVar4 != (HIMC)0x0) {
    local_28 = 0;
    do {
      if (((param_4 & 1 << ((byte)local_28 & 0x1f)) != 0) &&
         (DVar5 = ImmGetCandidateListW(pHVar4,local_28,(LPCANDIDATELIST)0x0,0), DVar5 != 0)) {
        lpCandList = (LPCANDIDATELIST)SP::cMeshSimplifier::Simplify(DVar5,"EAApp/IME/pCandidateListData",0);
        memset(lpCandList,0,DVar5);
        ImmGetCandidateListW(pHVar4,local_28,lpCandList,DVar5);
        uVar2 = lpCandList->dwSelection;
        if ((uVar2 < lpCandList->dwPageStart) ||
           (DVar5 = lpCandList->dwCount, DVar5 + lpCandList->dwPageStart <= uVar2)) {
          DVar5 = lpCandList->dwCount;
          if (DVar5 == 0) {
            lpCandList->dwPageStart = 0;
          }
          else {
            lpCandList->dwPageStart = (uVar2 / DVar5) * DVar5;
          }
        }
        if ((lpCandList->dwStyle == 2) && (DVar5 == 1)) {
          SP::cCreatureModeStrategy::OnKeyUp((undefined4 *)((int)this + 0x90),1);
          operator_SP::cSPCreatureNestMission(&local_20,(short)lpCandList->dwOffset[0]);
          pvVar3 = local_20;
          this_00 = *(void ***)((int)this + 0x90);
          if (&local_20 != this_00) {
            FUN_00423650(this_00,local_20,local_1c);
          }
          if ((2 < (int)(local_18 - (int)pvVar3 & 0xfffffffeU)) && (pvVar3 != (void *)0x0)) {
            SP::cMeshSimplifier::Simplify((int)pvVar3);
          }
        }
        else {
          SP::cCreatureModeStrategy::OnKeyUp((void *)((int)this + 0x90),DVar5);
          local_34 = 0;
          if (lpCandList->dwCount != 0) {
            local_3c = lpCandList->dwOffset;
            local_38 = 0;
            do {
              _Src = (short *)((int)lpCandList->dwOffset + (*local_3c - 0x18));
              sVar1 = *_Src;
              psVar6 = _Src;
              while (sVar1 != 0) {
                psVar6 = psVar6 + 1;
                sVar1 = *psVar6;
              }
              iVar7 = ((int)psVar6 - (int)_Src >> 1) * 2 >> 1;
              uVar2 = iVar7 + 1;
              if (uVar2 < 2) {
                _Dst = &_Src_01667bac;
                local_8 = &DAT_01667bae;
              }
              else {
                uVar2 = uVar2 * 2;
                _Dst = (undefined *)SP::cMeshSimplifier::Simplify(uVar2,"EASTL",0);
                local_8 = (undefined2 *)(_Dst + uVar2);
              }
              _Size = iVar7 * 2;
              memcpy(_Dst,_Src,_Size);
              *(undefined2 *)(_Dst + _Size) = 0;
              this_01 = (undefined1 *)(*(int *)((int)this + 0x90) + local_38);
              if (local_10 != this_01) {
                FUN_00423650(this_01,_Dst,(undefined2 *)(_Dst + _Size));
              }
              if ((2 < (int)((int)local_8 - (int)_Dst & 0xfffffffeU)) && (_Dst != (undefined *)0x0))
              {
                SP::cMeshSimplifier::Simplify((int)_Dst);
              }
              local_3c = local_3c + 1;
              local_38 = local_38 + 0x10;
              local_34 = local_34 + 1;
            } while (local_34 < lpCandList->dwCount);
          }
        }
        *(DWORD *)((int)this + 0x74) = lpCandList->dwSelection;
        SP::cMeshSimplifier::Simplify((int)lpCandList);
      }
      local_28 = local_28 + 1;
    } while (local_28 < 0x20);
    ImmReleaseContext(param_1,pHVar4);
  }
  SP::cSPCreatureMissionManager::OnTick((undefined4 *)((int)this + 0x6c));
  return;
}


SP::cCreatureModeTuning::GetPrivateTuningVariable(void *this,HWND param_1,uint param_2,WPARAM param_3,uint param_4,undefined1 *param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  HIMC pHVar5;
  LRESULT LVar6;
  uint uVar7;
  uint uVar8;
  int unaff_retaddr;
  int local_10 [2];
  HWND pHStack_8;
  
  puVar2 = param_5;
  *param_5 = 0;
  if (param_2 < 0x282) {
    if (param_2 == 0x281) {
      pHVar5 = ImmGetContext(*(HWND *)((int)this + 0xc0));
      if (pHVar5 != (HIMC)0x0) {
        ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar5);
      }
      *puVar2 = 1;
      LVar6 = DefWindowProcA(param_1,0x281,param_3,0);
      return LVar6;
    }
    if (param_2 != 0x10d) {
      if (param_2 == 0x10e) {
        puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c11;
          *puVar4 = &PTR_SP::Audio::cListener::Update;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        puVar4[4] = (uint)(*(char *)((int)this + 0x68) != '\0');
        (**(code **)(**(int **)((int)this + 8) + 0x18))(puVar4[8],puVar4,0,0);
        *(undefined1 *)((int)this + 0x69) = 0;
        *puVar2 = 1;
        *(undefined1 *)((int)this + 0xd4) = 0;
        return 1;
      }
      if (param_2 != 0x10f) {
        return 0;
      }
      iVar1 = *(int *)((int)this + 0x18);
      FUN_0056e2d0(local_10,(undefined4 *)((int)this + 0x34));
      FUN_0084ad40(this,param_1,0x10f,param_3,param_4);
      uVar3 = SP::cCivTransitionMiniGame::StartCityAcceptSound(local_10,(undefined4 *)((int)this + 0x34));
      if ((char)uVar3 == '\0') {
        puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c14;
          *puVar4 = &PTR_SP::Audio::cListener::Update;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        (**(code **)(**(int **)((int)this + 8) + 0x18))(puVar4[8],puVar4,0,0);
      }
      if (iVar1 != *(int *)((int)this + 0x18)) {
        puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c1a;
          *puVar4 = &PTR_SP::Audio::cListener::Update;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        (**(code **)(**(int **)((int)this + 8) + 0x18))(puVar4[8],puVar4,0,0);
      }
      if (*(char *)((int)this + 0x68) == '\0') {
        if ((*(char *)((int)this + 0xd4) != '\0') &&
           (pHVar5 = ImmGetContext(param_1), pHVar5 != (HIMC)0x0)) {
          ImmNotifyIME(pHVar5,0x15,1,0);
          ImmReleaseContext(param_1,pHVar5);
        }
      }
      else {
        uVar7 = *(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 1;
        if (uVar7 != 0) {
          uVar8 = 0;
          do {
            SP::cSPCreatureMissionManager::AsInterface(this,*(ushort *)(*(int *)((int)this + 0x44) + uVar8 * 2),0);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar7);
        }
        puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c1b;
          *puVar4 = &PTR_SP::Audio::cListener::Update;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        (**(code **)(**(int **)((int)this + 8) + 0x18))(puVar4[8],puVar4,0,0);
        *(undefined1 *)((int)this + 0x68) = 0;
      }
      *param_5 = 1;
      if ((2 < (int)((int)pHStack_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
        SP::cMeshSimplifier::Simplify(local_10[0]);
      }
switchD_0084b9d0_default:
      return 1;
    }
    if (*(char *)((int)this + 0x69) == '\0') {
      eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPCreatureSpeciesMission_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPCreatureSpeciesMission_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find((int *)((int)this + 0xc));
      *(undefined1 *)((int)this + 0x69) = 1;
      param_3 = 1;
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"EAApp/IME/MsgData",0);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4[8] = 0x2ac44c0e;
        *puVar4 = &PTR_SP::Audio::cListener::Update;
        LOCK();
        puVar4[1] = 0;
        UNLOCK();
        *puVar4 = &PTR_LAB_01452a28;
      }
      puVar4[2] = (int *)((int)this + 0xc);
      puVar4[4] = &param_3;
      (**(code **)(**(int **)((int)this + 8) + 0x14))(puVar4[8],puVar4,0);
      if ((unaff_retaddr != 1) && (pHVar5 = ImmGetContext(pHStack_8), pHVar5 != (HIMC)0x0)) {
        if (unaff_retaddr == 0) {
          ImmSetOpenStatus(pHVar5,0);
          ImmReleaseContext(pHStack_8,pHVar5);
          *puVar2 = 1;
          return 1;
        }
        if (unaff_retaddr == 2) {
          *(undefined1 *)((int)this + 0xd4) = 1;
        }
        ImmReleaseContext(pHStack_8,pHVar5);
      }
    }
LAB_0084b94d:
    *puVar2 = 1;
    return 1;
  }
  if (param_2 != 0x282) {
    if ((param_2 != 0x284) && (param_2 != 0x286)) {
      return 0;
    }
    goto LAB_0084b94d;
  }
  *param_5 = 1;
  switch(param_3) {
  case 3:
    SP::cCreatureModeStrategy::ClearTutorialEvent(this,param_1,0x282,param_3,param_4);
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[8] = 0x2ac44ed8;
      *puVar4 = &PTR_SP::Audio::cListener::Update;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
      goto LAB_0084ba73;
    }
    break;
  case 4:
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[8] = 0x2ac44ed4;
      *puVar4 = &PTR_SP::Audio::cListener::Update;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
    }
    puVar4[2] = (undefined4 *)((int)this + 0x6c);
    (**(code **)(**(int **)((int)this + 8) + 0x18))(puVar4[8],puVar4,0,0);
    anonymous_namespace_::cMessageGameEventCallback_97779132_::_cMessageGameEventCallback_97779132((undefined4 *)((int)this + 0x6c));
    return 1;
  case 5:
    SP::cCreatureModeStrategy::ClearTutorialEvent(this,param_1,0x282,param_3,param_4);
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[8] = 0x2ac44ed1;
      *puVar4 = &PTR_SP::Audio::cListener::Update;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
    }
    (**(code **)(**(int **)((int)this + 8) + 0x18))(puVar4[8],puVar4,0,0);
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[8] = 0x2ac44ed8;
      *puVar4 = &PTR_SP::Audio::cListener::Update;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
      goto LAB_0084ba73;
    }
    break;
  case 6:
    pHVar5 = ImmGetContext(*(HWND *)((int)this + 0xc0));
    if (pHVar5 != (HIMC)0x0) {
      ImmGetConversionStatus(pHVar5,(LPDWORD)((int)this + 0xc4),(LPDWORD)((int)this + 200));
      ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar5);
    }
    *puVar2 = 0;
    return 0;
  case 8:
    pHVar5 = ImmGetContext(*(HWND *)((int)this + 0xc0));
    if (pHVar5 != (HIMC)0x0) {
      ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar5);
    }
  case 1:
  case 2:
  case 7:
    *puVar2 = 0;
    return 0;
  default:
    goto switchD_0084b9d0_default;
  }
  puVar4 = (undefined4 *)0x0;
LAB_0084ba73:
  puVar4[2] = (int)this + 0x6c;
  (**(code **)(**(int **)((int)this + 8) + 0x18))(puVar4[8],puVar4,0,0);
  return 1;
}


undefined4 FUN_0084c0a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  byte local_c;
  undefined1 local_b;
  undefined1 local_a;
  int local_8;
  short local_4 [2];
  
  iVar3 = *(int *)(unaff_ESI + 0x48);
  local_8 = iVar3;
  iVar1 = FUN_0087d4e0(*(int **)(iVar3 + 0x38),local_4,2);
  if (iVar1 != 0) {
    *(int *)(unaff_ESI + 0x14) = (int)local_4[0];
    iVar1 = FUN_0087d4e0(*(int **)(iVar3 + 0x38),local_4,2);
    if (iVar1 != 0) {
      *(int *)(unaff_ESI + 0x18) = (int)local_4[0];
      iVar1 = FUN_0087d4e0(*(int **)(iVar3 + 0x38),local_4,2);
      if (iVar1 != 0) {
        *(int *)(unaff_ESI + 0x1c) = (int)local_4[0];
        iVar1 = FUN_0087d4e0(*(int **)(iVar3 + 0x38),local_4,2);
        if (iVar1 != 0) {
          *(int *)(unaff_ESI + 0x20) = (int)local_4[0];
          iVar1 = FUN_0087d4e0(*(int **)(iVar3 + 0x38),&local_c,1);
          if (iVar1 != 0) {
            iVar1 = (local_c & 7) + 1;
            *(int *)(unaff_ESI + 0x28) = iVar1;
            *(uint *)(unaff_ESI + 0x24) = local_c & 0x40;
            if ((char)local_c < '\0') {
              iVar1 = 1 << (sbyte)iVar1;
              if (*(int *)(unaff_ESI + 0x40) != 0) {
                anonymous_namespace_::GetUFOSoundIDByColor(*(int *)(unaff_ESI + 0x40));
              }
              uVar2 = anonymous_namespace_::GetUFOSoundIDByColor(iVar1 * 3);
              iVar4 = 0;
              *(undefined4 *)(unaff_ESI + 0x40) = uVar2;
              if (0 < iVar1) {
                iVar5 = 0;
                do {
                  iVar3 = FUN_0087d4e0(*(int **)(local_8 + 0x38),&local_c,3);
                  if (iVar3 == 0) {
                    return 0;
                  }
                  *(byte *)(iVar5 + *(int *)(unaff_ESI + 0x40)) = local_c;
                  *(undefined1 *)(*(int *)(unaff_ESI + 0x40) + 1 + iVar5) = local_b;
                  *(undefined1 *)(*(int *)(unaff_ESI + 0x40) + 2 + iVar5) = local_a;
                  iVar4 = iVar4 + 1;
                  iVar5 = iVar5 + 3;
                  iVar3 = local_8;
                } while (iVar4 < iVar1);
              }
            }
            *(int *)(iVar3 + 0x34) = *(int *)(unaff_ESI + 0x20) * *(int *)(unaff_ESI + 0x1c);
            eastl::pair_eastl::hashtable_iterator_SP::cSpeciesArchetype_const_1_0_bool_::pair_eastl::hashtable_iterator_SP::cSpeciesArchetype_const_1_0_bool();
            return 1;
          }
        }
      }
    }
  }
  return 0;
}


undefined4 __cdecl FUN_0084c1f0(uint *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x2c) < *(int *)(unaff_ESI + 0x18)) {
    pbVar1 = (byte *)(unaff_ESI + 0x70);
    do {
      piVar3 = *(int **)(unaff_ESI + 0x38);
      if (*pbVar1 == 0) {
        iVar4 = FUN_0087d4e0(piVar3,pbVar1,1);
        if (iVar4 == 0) {
          return 0;
        }
        pbVar2 = (byte *)(unaff_ESI + 0x71);
        iVar4 = FUN_0087d4e0(piVar3,pbVar2,(uint)*pbVar1);
        if (iVar4 == 0) {
          return 0;
        }
        bVar6 = *pbVar2;
        *pbVar1 = *pbVar1 - 1;
        *pbVar2 = 2;
      }
      else {
        bVar6 = pbVar1[*(byte *)(unaff_ESI + 0x71)];
        *(byte *)(unaff_ESI + 0x71) = *(byte *)(unaff_ESI + 0x71) + 1;
        *pbVar1 = *pbVar1 - 1;
      }
      iVar4 = *(int *)(unaff_ESI + 0x2c);
      iVar5 = iVar4 + 8;
      *(int *)(unaff_ESI + 0x2c) = iVar5;
      *(uint *)(unaff_ESI + 0x30) =
           *(uint *)(unaff_ESI + 0x30) | (uint)bVar6 << ((byte)iVar4 & 0x1f);
    } while (iVar5 < *(int *)(unaff_ESI + 0x18));
  }
  *param_1 = *(uint *)(unaff_ESI + 0x3c + *(int *)(unaff_ESI + 0x18) * 4) &
             *(uint *)(unaff_ESI + 0x30);
  iVar4 = *(int *)(unaff_ESI + 0x18);
  *(int *)(unaff_ESI + 0x14) = *(int *)(unaff_ESI + 0x14) + 1;
  *(uint *)(unaff_ESI + 0x30) = *(uint *)(unaff_ESI + 0x30) >> ((byte)iVar4 & 0x1f);
  *(int *)(unaff_ESI + 0x2c) = *(int *)(unaff_ESI + 0x2c) - iVar4;
  if ((*(int *)(unaff_ESI + 0x1c) < *(int *)(unaff_ESI + 0x14)) && (iVar4 < 0xc)) {
    *(int *)(unaff_ESI + 0x1c) = *(int *)(unaff_ESI + 0x1c) * 2;
    *(int *)(unaff_ESI + 0x18) = iVar4 + 1;
  }
  return 1;
}


undefined4 __cdecl FUN_0084ce40(uint param_1,undefined1 param_2,uint param_3,undefined4 param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_3;
  uVar2 = param_1;
  pbVar1 = *(byte **)(param_1 + 0x48);
  if ((*pbVar1 & 1) == 0) {
    return 0;
  }
  param_1._3_1_ = SUB41(uVar2,3);
  param_1._0_3_ = CONCAT12((char)param_3,CONCAT11(param_2,0x21));
  anonymous_namespace_::GetCityEffectByColor(*(int **)(pbVar1 + 0x30),&param_1,3);
  anonymous_namespace_::GetCityEffectByColor(*(int **)(pbVar1 + 0x30),param_4,uVar3);
  param_1 = param_1 & 0xffffff00;
  anonymous_namespace_::GetCityEffectByColor(*(int **)(pbVar1 + 0x30),&param_1,1);
  return 1;
}


void __cdecl FUN_0084d000(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (param_2 >> 0xc ^ param_2) & 0x1fff;
  uVar1 = *(uint *)(param_1 + uVar2 * 4);
  while ((uVar1 & 0xfffff000) != 0xfffff000) {
    uVar2 = uVar2 + 1 & 0x1fff;
    uVar1 = *(uint *)(param_1 + uVar2 * 4);
  }
  *(uint *)(param_1 + uVar2 * 4) = param_3 & 0xfff | param_2 << 0xc;
  return;
}


SP::cCreatureModeTuning::LoadPrivateTuningVariables(int param_1,int param_2,int *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int local_8;
  
  iVar1 = setjmp3(param_3,0);
  if (iVar1 != 0) {
    return 0;
  }
  puVar2 = (undefined4 *)anonymous_namespace_::GetUFOSoundIDByColor(*(int *)(param_1 + 0x14) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x18) == 0x20) {
      iVar1 = anonymous_namespace_::GetUFOSoundIDByColor(*(int *)(param_2 + 0xc) * *(int *)(param_1 + 0x14));
      if (iVar1 != 0) {
        iVar3 = 0;
        if (0 < *(int *)(param_1 + 0x14)) {
          do {
            puVar2[iVar3] = *(int *)(param_2 + 0xc) * iVar3 + iVar1;
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(param_1 + 0x14));
        }
        SP::cPosseSimulator::cPosseSlot::cPosseSlot(param_3,puVar2);
        local_8 = 0;
        if (0 < *(int *)(param_1 + 0x14)) {
          do {
            puVar4 = (undefined1 *)puVar2[local_8];
            if (*(char *)(param_2 + 0x19) == '\x02') {
              iVar3 = 0;
              puVar5 = param_4;
              if (0 < *(int *)(param_1 + 0x10)) {
                do {
                  puVar5[2] = *puVar4;
                  puVar5[1] = puVar4[1];
                  *puVar5 = puVar4[2];
                  puVar5[3] = 0xff;
                  iVar3 = iVar3 + 1;
                  puVar4 = puVar4 + 3;
                  puVar5 = puVar5 + 4;
                } while (iVar3 < *(int *)(param_1 + 0x10));
              }
            }
            else if ((*(char *)(param_2 + 0x19) == '\x06') &&
                    (iVar3 = 0, puVar5 = param_4, 0 < *(int *)(param_1 + 0x10))) {
              do {
                puVar5[2] = *puVar4;
                puVar5[1] = puVar4[1];
                *puVar5 = puVar4[2];
                puVar5[3] = puVar4[3];
                iVar3 = iVar3 + 1;
                puVar4 = puVar4 + 4;
                puVar5 = puVar5 + 4;
              } while (iVar3 < *(int *)(param_1 + 0x10));
            }
            param_4 = param_4 + param_5;
            local_8 = local_8 + 1;
          } while (local_8 < *(int *)(param_1 + 0x14));
        }
        anonymous_namespace_::GetUFOSoundIDByColor(iVar1);
        anonymous_namespace_::GetUFOSoundIDByColor((int)puVar2);
        return 1;
      }
    }
    else {
      iVar1 = 0;
      if (0 < *(int *)(param_1 + 0x14)) {
        do {
          puVar2[iVar1] = param_4;
          iVar1 = iVar1 + 1;
          param_4 = param_4 + param_5;
        } while (iVar1 < *(int *)(param_1 + 0x14));
      }
      SP::cPosseSimulator::cPosseSlot::cPosseSlot(param_3,puVar2);
    }
    anonymous_namespace_::GetUFOSoundIDByColor((int)puVar2);
  }
  return 1;
}


undefined4 FUN_0084e7e0(int param_1,int param_2,byte *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  void *pvVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  void *local_18;
  int local_14;
  int *local_c;
  int *local_8;
  
  uVar12 = 0;
  local_14 = 0;
  local_18 = (void *)0x0;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = FUN_0086d3c0("1.2.25",0,0,anonymous_namespace_::ParsePaintUnsigned,0,&LAB_0084e790,&LAB_0084de50);
    if ((local_c != (int *)0x0) && (local_8 = SP::cBabyGameEvent::TriggerEvent((int)local_c), local_8 != (int *)0x0)) {
      SP::cAppModeSpace::LoadStateMachine((int)local_c,*(undefined4 *)(param_1 + 0x10),0x84e520,0xc2e4e0);
      iVar4 = setjmp3(local_c,0);
      if (iVar4 == 0) {
        if (*(int *)(param_2 + 0x18) == 0x20) {
          cVar2 = '\b';
          cVar10 = (*(int *)(param_2 + 0x438) != 0) * '\x04' + '\x02';
        }
        else {
          iVar4 = *(int *)(param_2 + 0x1c);
          bVar3 = true;
          if (iVar4 == 1) {
            cVar2 = '\x01';
          }
          else if (iVar4 == 2) {
            cVar2 = '\x02';
          }
          else {
            cVar2 = (4 < iVar4) * '\x04' + '\x04';
          }
          iVar4 = *(int *)(param_2 + 0x24);
          iVar11 = 0;
          if (0 < iVar4) {
            pcVar9 = (char *)(param_2 + 0x2a);
            do {
              if (!bVar3) goto LAB_0084e903;
              if ((*pcVar9 != pcVar9[-1]) || (*pcVar9 != pcVar9[-2])) {
                bVar3 = false;
              }
              iVar11 = iVar11 + 1;
              pcVar9 = pcVar9 + 4;
            } while (iVar11 < iVar4);
          }
          if (bVar3) {
            if (*(int *)(param_2 + 0x438) == 0) {
              cVar10 = '\0';
            }
            else {
              cVar10 = '\x04';
              cVar2 = '\b';
            }
          }
          else {
LAB_0084e903:
            cVar10 = '\x03';
            local_14 = anonymous_namespace_::GetUFOSoundIDByColor(iVar4 * 3);
            iVar4 = 0;
            if (0 < *(int *)(param_2 + 0x24)) {
              puVar8 = (undefined1 *)(local_14 + 2);
              puVar5 = (undefined1 *)(param_2 + 0x29);
              do {
                puVar8[-2] = puVar5[1];
                puVar8[-1] = *puVar5;
                *puVar8 = puVar5[-1];
                iVar4 = iVar4 + 1;
                puVar5 = puVar5 + 4;
                puVar8 = puVar8 + 3;
              } while (iVar4 < *(int *)(param_2 + 0x24));
            }
          }
        }
        *local_8 = *(int *)(param_2 + 0x10);
        local_8[1] = *(int *)(param_2 + 0x14);
        *(char *)(local_8 + 6) = cVar2;
        *(char *)((int)local_8 + 0x19) = cVar10;
        if (cVar10 == '\x03') {
          local_8[2] = local_8[2] | 8;
          local_8[4] = local_14;
          *(undefined2 *)(local_8 + 5) = *(undefined2 *)(param_2 + 0x24);
          if ((0 < *(int *)(param_2 + 0x438)) &&
             (local_18 = (void *)anonymous_namespace_::GetUFOSoundIDByColor((uint)*(ushort *)(local_8 + 5) * 4),
             local_18 != (void *)0x0)) {
            iVar4 = 0;
            if ((short)local_8[5] != 0) {
              puVar8 = (undefined1 *)(param_2 + 0x2b);
              do {
                *(undefined1 *)(iVar4 + (int)local_18) = *puVar8;
                iVar4 = iVar4 + 1;
                puVar8 = puVar8 + 4;
              } while (iVar4 < (int)(uint)*(ushort *)(local_8 + 5));
            }
            SP::cAppModeSpace::LoadStateMachine(local_c,(int)local_8,local_18,(uint)*(ushort *)(local_8 + 5),
                         (undefined4 *)0x0);
          }
        }
        if (*(float *)(param_2 + 0x2a5c) != 0.0) {
          iVar4 = (int)(*(float *)(param_2 + 0x2a5c) * 25.4);
          SP::cAppModeSpace::TransitionFromCivToSpace((int)local_c,(int)local_8,iVar4,iVar4,1);
        }
        pcVar9 = (char *)(param_2 + 0x65c);
        pcVar6 = pcVar9;
        do {
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        iVar4 = (int)pcVar6 - (param_2 + 0x65d);
        uVar1 = iVar4 - 1;
        if (uVar1 < 0x3ff) {
          local_8[0xc] = 1;
          local_8[0xd] = 1;
          pvVar7 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(local_c,local_8[0xd] << 4);
          local_8[0xe] = (int)pvVar7;
          *(undefined4 *)local_8[0xe] = 0xffffffff;
          *(char **)(local_8[0xe] + 4) = "GIMEX COMMENT";
          *(int *)(local_8[0xe] + 0xc) = iVar4;
          pvVar7 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(local_c,*(int *)(local_8[0xe] + 0xc) + 1);
          *(void **)(local_8[0xe] + 8) = pvVar7;
          pcVar6 = *(char **)(local_8[0xe] + 8);
          do {
            cVar2 = *pcVar9;
            *pcVar6 = cVar2;
            pcVar9 = pcVar9 + 1;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
        }
        else {
          SP::cSPDramaManager::OnTick((int)local_c,"Length of \'ginfo->comment\' 0 or is over limit!");
        }
        SP::cPosseSimulator::ProcessAvatarStimulus(local_c,local_8);
        if (*(byte *)(local_8 + 6) < 8) {
          SP::cAppModeSpace::LoadStateMachine((int)local_c);
        }
        uVar12 = eastl::allocate_memory_eastl::fixed_hashtable_allocator_34_8_32_4_0_1(param_2,(int)local_8,local_c,param_3,param_4);
        eastl::adjust_heap_SP::cPosseSimulator::cPosseSlot_int_SP::cPosseSimulator::cPosseSlot_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(local_c,(int)local_8);
        if (uVar1 < 0x3ff) {
          FUN_0086d850((int)local_c,*(void **)(local_8[0xe] + 8));
          *(undefined4 *)(local_8[0xe] + 8) = 0;
          FUN_0086d850((int)local_c,(void *)local_8[0xe]);
          local_8[0xe] = 0;
        }
        if (local_14 != 0) {
          anonymous_namespace_::GetUFOSoundIDByColor(local_14);
        }
        if (local_18 != (void *)0x0) {
          anonymous_namespace_::GetUFOSoundIDByColor((int)local_18);
        }
      }
      else {
        uVar12 = 0;
      }
      SP::cPosseSimulator::AddPosseMember((int *)&local_c,&local_8);
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return uVar12;
}


void FUN_0084eba0(void)

{
  if (DAT_01650392 == '\0') {
    DAT_01650392 = '\x01';
    anonymous_namespace_::GetUFOEffectByColor((undefined4 *)&DAT_01548b94);
  }
  return;
}


void FUN_0084ebc0(void)

{
  if (DAT_01650393 == '\0') {
    DAT_01650393 = '\x01';
    FUN_0087d590((undefined4 *)&DAT_01548bac);
  }
  return;
}


byte * __thiscall FUN_0084ebe0(void *this,int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int in_EAX;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int local_c;
  
  pbVar4 = param_2;
  iVar2 = *(int *)(in_EAX + 0x438);
  iVar7 = *(int *)(in_EAX + 0x10);
  iVar3 = *(int *)(in_EAX + 0x1c);
  local_c = 0;
  pbVar8 = param_2;
  if (*(int *)(in_EAX + 0x42c) == 0) {
    pbVar5 = (byte *)FUN_0087d4e0(param_1,param_2,(int)((iVar3 + 7U & 0xfffffff8) * iVar7) >> 3);
    switch(iVar3) {
    case 8:
      if (0 < iVar7) {
        do {
          *(byte *)this = *param_2;
          this = (void *)((int)this + 1);
          param_2 = param_2 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        return pbVar5;
      }
      break;
    case 0xf:
    case 0x10:
      if (0 < iVar7) {
        pbVar8 = param_2 + 1;
        do {
          if (iVar2 == 0) {
            *(undefined1 *)((int)this + 3) = 0xff;
          }
          else {
            *(char *)((int)this + 3) = (char)*pbVar8 >> 7;
          }
          *(char *)((int)this + 2) = (char)(((*pbVar8 >> 2 & 0x1f) * 0xff) / 0x1f);
          *(char *)((int)this + 1) =
               (char)((((*pbVar8 & 3) * 8 | (uint)(pbVar8[-1] >> 5)) * 0xff) / 0x1f);
          *(char *)this = (char)(((pbVar8[-1] & 0x1f) * 0xff) / 0x1f);
          this = (void *)((int)this + 4);
          pbVar8 = pbVar8 + 2;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        return pbVar5;
      }
      break;
    case 0x18:
      if (0 < iVar7) {
        pbVar8 = param_2 + 1;
        do {
          *(byte *)((int)this + 3) = 0xff;
          *(byte *)((int)this + 2) = pbVar8[1];
          *(byte *)((int)this + 1) = *pbVar8;
          *(byte *)this = pbVar8[-1];
          this = (void *)((int)this + 4);
          pbVar8 = pbVar8 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        return pbVar5;
      }
      break;
    case 0x20:
      if (0 < iVar7) {
        pbVar8 = param_2 + 2;
        do {
          *(byte *)((int)this + 3) = pbVar8[1];
          *(byte *)((int)this + 2) = *pbVar8;
          *(byte *)((int)this + 1) = pbVar8[-1];
          *(byte *)this = pbVar8[-2];
          this = (void *)((int)this + 4);
          pbVar8 = pbVar8 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        return pbVar5;
      }
    }
  }
  else {
    do {
      param_2 = (byte *)FUN_0087d4e0(param_1,pbVar8,1);
      bVar1 = *pbVar8;
      pbVar8 = pbVar4;
      if ((char)bVar1 < '\0') {
        iVar6 = (bVar1 & 0x7f) + 1;
        local_c = local_c + iVar6;
        switch(iVar3) {
        case 8:
          param_2 = (byte *)FUN_0087d4e0(param_1,pbVar4,1);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)this = *pbVar4;
            this = (void *)((int)this + 1);
          }
          break;
        case 0xf:
        case 0x10:
          param_2 = (byte *)FUN_0087d4e0(param_1,pbVar4,2);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            if (iVar2 == 0) {
              *(byte *)((int)this + 3) = 0xff;
            }
            else {
              *(char *)((int)this + 3) = (char)pbVar4[1] >> 7;
            }
            *(byte *)((int)this + 2) = (byte)(((pbVar4[1] >> 2 & 0x1f) * 0xff) / 0x1f);
            *(byte *)((int)this + 1) =
                 (byte)((((pbVar4[1] & 3) * 8 | (uint)(*pbVar4 >> 5)) * 0xff) / 0x1f);
            *(byte *)this = (byte)(((*pbVar4 & 0x1f) * 0xff) / 0x1f);
            this = (void *)((int)this + 4);
          }
          break;
        case 0x18:
          param_2 = (byte *)FUN_0087d4e0(param_1,pbVar4,3);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)((int)this + 3) = 0xff;
            *(byte *)((int)this + 2) = pbVar4[2];
            *(byte *)((int)this + 1) = pbVar4[1];
            *(byte *)this = *pbVar4;
            this = (void *)((int)this + 4);
          }
          break;
        case 0x20:
          param_2 = (byte *)FUN_0087d4e0(param_1,pbVar4,4);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)((int)this + 3) = pbVar4[3];
            *(byte *)((int)this + 2) = pbVar4[2];
            *(byte *)((int)this + 1) = pbVar4[1];
            *(byte *)this = *pbVar4;
            this = (void *)((int)this + 4);
          }
        }
      }
      else {
        iVar6 = (bVar1 & 0x7f) + 1;
        local_c = local_c + iVar6;
        param_2 = (byte *)FUN_0087d4e0(param_1,pbVar4,(int)((iVar3 + 7U & 0xfffffff8) * iVar6) >> 3)
        ;
        switch(iVar3) {
        case 8:
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)this = *pbVar8;
            this = (void *)((int)this + 1);
            pbVar8 = pbVar8 + 1;
          }
          break;
        case 0xf:
        case 0x10:
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            if (iVar2 == 0) {
              *(byte *)((int)this + 3) = 0xff;
            }
            else {
              *(char *)((int)this + 3) = (char)pbVar8[1] >> 7;
            }
            *(byte *)((int)this + 2) = (byte)(((pbVar8[1] >> 2 & 0x1f) * 0xff) / 0x1f);
            *(byte *)((int)this + 1) =
                 (byte)((((pbVar8[1] & 3) * 8 | (uint)(*pbVar8 >> 5)) * 0xff) / 0x1f);
            *(byte *)this = (byte)(((*pbVar8 & 0x1f) * 0xff) / 0x1f);
            this = (void *)((int)this + 4);
            pbVar8 = pbVar8 + 2;
          }
          break;
        case 0x18:
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)((int)this + 3) = 0xff;
            *(byte *)((int)this + 2) = pbVar8[2];
            *(byte *)((int)this + 1) = pbVar8[1];
            *(byte *)this = *pbVar8;
            this = (void *)((int)this + 4);
            pbVar8 = pbVar8 + 3;
          }
          break;
        case 0x20:
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)((int)this + 3) = pbVar8[3];
            *(byte *)((int)this + 2) = pbVar8[2];
            *(byte *)((int)this + 1) = pbVar8[1];
            *(byte *)this = *pbVar8;
            this = (void *)((int)this + 4);
            pbVar8 = pbVar8 + 4;
          }
        }
      }
      pbVar5 = param_2;
    } while (local_c < iVar7);
  }
  param_2 = pbVar5;
  return param_2;
}


SP::LoadCreatureGameplayTuning(ushort *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  byte *in_EAX;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  int local_4;
  
  if (param_3 == 0xf) {
    param_3 = 0x10;
  }
  puVar4 = param_1;
  if (param_5 == 0) {
    if (0 < param_2) {
      do {
        if (param_3 == 0x20) {
          *(byte *)puVar4 = *in_EAX;
          *(byte *)((int)puVar4 + 1) = in_EAX[1];
          *(byte *)(puVar4 + 1) = in_EAX[2];
          *(byte *)((int)puVar4 + 3) = in_EAX[3];
          puVar4 = puVar4 + 2;
          in_EAX = in_EAX + 4;
        }
        else if (param_3 == 0x18) {
          *(byte *)puVar4 = *in_EAX;
          *(byte *)((int)puVar4 + 1) = in_EAX[1];
          *(byte *)(puVar4 + 1) = in_EAX[2];
          puVar4 = (ushort *)((int)puVar4 + 3);
          in_EAX = in_EAX + 4;
        }
        else if (param_3 == 0x10) {
          uVar1 = 0xff;
          if (param_6 != 0) {
            uVar1 = (ushort)(in_EAX[3] >> 7);
          }
          *puVar4 = (((ushort)(in_EAX[2] >> 3) | uVar1 << 5) << 5 | (ushort)(in_EAX[1] >> 3)) << 5 |
                    (ushort)(*in_EAX >> 3);
          puVar4 = puVar4 + 1;
          in_EAX = in_EAX + 4;
        }
        else if (param_3 == 8) {
          *(byte *)puVar4 = *(byte *)((uint)*in_EAX + param_4);
          puVar4 = (ushort *)((int)puVar4 + 1);
          in_EAX = in_EAX + 1;
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      return (int)puVar4 - (int)param_1;
    }
  }
  else {
    while (0 < param_2) {
      iVar2 = SP::LoadCreatureGameplayTuning(param_2);
      if ((iVar2 < 3) &&
         ((iVar2 < 2 || ((iVar3 = SP::LoadCreatureGameplayTuning(param_2 - iVar2), iVar3 < 2 && (param_3 < 9)))))) {
        param_5 = 1;
        iVar2 = 1;
        local_4 = param_2;
        if (1 < param_2) {
          do {
            local_4 = local_4 + -1;
            iVar2 = param_5;
            if (((0x7f < param_5) || (iVar3 = SP::LoadCreatureGameplayTuning(local_4), 2 < iVar3)) ||
               ((1 < iVar3 && (8 < param_3)))) break;
            iVar2 = param_5 + 1;
            param_5 = iVar2;
          } while (iVar2 < param_2);
        }
        if (param_2 + -3 <= iVar2) {
          iVar2 = param_2;
        }
        if (0x80 < iVar2) {
          iVar2 = 0x80;
        }
        *(byte *)puVar4 = (char)iVar2 - 1;
        puVar4 = (ushort *)((int)puVar4 + 1);
        if (iVar2 != 0) {
          param_2 = param_2 - iVar2;
          do {
            iVar2 = iVar2 + -1;
            if (param_3 == 0x20) {
              *(byte *)((int)puVar4 + 3) = in_EAX[3];
              *(byte *)(puVar4 + 1) = in_EAX[2];
              *(byte *)((int)puVar4 + 1) = in_EAX[1];
              *(byte *)puVar4 = *in_EAX;
              puVar4 = puVar4 + 2;
              in_EAX = in_EAX + 4;
            }
            else if (param_3 == 0x18) {
              *(byte *)(puVar4 + 1) = in_EAX[2];
              *(byte *)((int)puVar4 + 1) = in_EAX[1];
              *(byte *)puVar4 = *in_EAX;
              puVar4 = (ushort *)((int)puVar4 + 3);
              in_EAX = in_EAX + 4;
            }
            else if (param_3 == 0x10) {
              uVar1 = 0xff;
              if (param_6 != 0) {
                uVar1 = (ushort)(in_EAX[3] >> 7);
              }
              *puVar4 = (((ushort)(in_EAX[2] >> 3) | uVar1 << 5) << 5 | (ushort)(in_EAX[1] >> 3)) <<
                        5 | (ushort)(*in_EAX >> 3);
              puVar4 = puVar4 + 1;
              in_EAX = in_EAX + 4;
            }
            else if (param_3 == 8) {
              *(byte *)puVar4 = *(byte *)((uint)*in_EAX + param_4);
              puVar4 = (ushort *)((int)puVar4 + 1);
              in_EAX = in_EAX + 1;
            }
          } while (iVar2 != 0);
        }
      }
      else {
        *(byte *)puVar4 = (char)iVar2 - 1U | 0x80;
        puVar5 = (ushort *)((int)puVar4 + 1);
        if (param_3 == 0x20) {
          *(byte *)puVar5 = *in_EAX;
          *(byte *)(puVar4 + 1) = in_EAX[1];
          *(byte *)((int)puVar4 + 3) = in_EAX[2];
          *(byte *)(puVar4 + 2) = in_EAX[3];
          puVar5 = (ushort *)((int)puVar4 + 5);
          in_EAX = in_EAX + iVar2 * 4;
        }
        else if (param_3 == 0x18) {
          *(byte *)puVar5 = *in_EAX;
          *(byte *)(puVar4 + 1) = in_EAX[1];
          *(byte *)((int)puVar4 + 3) = in_EAX[2];
          puVar5 = puVar4 + 2;
          in_EAX = in_EAX + iVar2 * 4;
        }
        else if (param_3 == 0x10) {
          uVar1 = 0xff;
          if (param_6 != 0) {
            uVar1 = (ushort)(in_EAX[3] >> 7);
          }
          *puVar5 = (((ushort)(in_EAX[2] >> 3) | uVar1 << 5) << 5 | (ushort)(in_EAX[1] >> 3)) << 5 |
                    (ushort)(*in_EAX >> 3);
          puVar5 = (ushort *)((int)puVar4 + 3);
          in_EAX = in_EAX + iVar2 * 4;
        }
        else if (param_3 == 8) {
          *(byte *)puVar5 = *(byte *)((uint)*in_EAX + param_4);
          puVar5 = puVar4 + 1;
          in_EAX = in_EAX + iVar2;
        }
        param_2 = param_2 - iVar2;
        puVar4 = puVar5;
      }
    }
  }
  return (int)puVar4 - (int)param_1;
}


void __cdecl thunk_eastl::hashtable_SP::cSpeciesProfile_const_SP::cSpeciesProfile_const_eastl::fixed_hashtable_allocator_34_8_32_4_0_1_eastl::use_self_SP::cSpeciesProfile_const_eastl::equal_to_SP::cSpeciesProfile_const_eastl::hash_SP::cSpeciesProfile_const_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoAllocateBuckets(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


void __cdecl FUN_00851400(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xc);
  param_1[0x56] = (int)puVar2;
  *puVar2 = anonymous_namespace_::ParsePaintUnsigned;
  switch(param_1[9]) {
  case 1:
    if (param_1[8] != 1) {
LAB_00851455:
      *(undefined4 *)(*param_1 + 0x14) = 7;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2:
  case 3:
    if (param_1[8] != 3) goto LAB_00851455;
    break;
  case 4:
  case 5:
    if (param_1[8] != 4) goto LAB_00851455;
    break;
  default:
    if (param_1[8] < 1) goto LAB_00851455;
  }
  switch(param_1[0xe]) {
  case 1:
    if (param_1[0xd] != 1) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    iVar1 = param_1[9];
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        *puVar2 = SP::LoadCreatureGameplayTuning;
        puVar2[1] = &LAB_00851120;
        return;
      }
      if (iVar1 != 3) goto LAB_008514e7;
    }
    puVar2[1] = &LAB_00851320;
    return;
  case 2:
    if (param_1[0xd] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[9] != 2) {
LAB_008514e7:
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
      return;
    }
    break;
  case 3:
    if (param_1[0xd] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[9] == 2) {
      *puVar2 = SP::LoadCreatureGameplayTuning;
      puVar2[1] = SP::LoadCreatureGameplayTuning;
      return;
    }
    if (param_1[9] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
      return;
    }
    break;
  case 4:
    if (param_1[0xd] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[9] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
      return;
    }
    break;
  case 5:
    if (param_1[0xd] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[9] == 4) {
      *puVar2 = SP::LoadCreatureGameplayTuning;
      puVar2[1] = SP::LoadCreatureGameplayTuning;
      return;
    }
    if (param_1[9] != 5) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
      return;
    }
    break;
  default:
    if ((param_1[0xe] != param_1[9]) || (param_1[0xd] != param_1[8])) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  puVar2[1] = &LAB_00851380;
  return;
}


void __cdecl FUN_00851630(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  double *pdVar8;
  double *pdVar9;
  ushort *puVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  short *psVar14;
  int local_c;
  
  puVar6 = param_1;
  uVar1 = param_1[0x58];
  local_c = 0;
  if (0 < (int)param_1[0xd]) {
    param_1 = (uint *)(param_1[0xf] + 0x10);
    do {
      uVar2 = *param_1;
      if ((3 < uVar2) || (puVar6[uVar2 + 0x10] == 0)) {
        *(undefined4 *)(*puVar6 + 0x14) = 0x33;
        *(uint *)(*puVar6 + 0x18) = uVar2;
        (**(code **)*puVar6)(puVar6);
      }
      uVar3 = puVar6[0x2f];
      uVar4 = puVar6[uVar2 + 0x10];
      if (uVar3 == 0) {
        if (*(int *)(uVar1 + 0xc + uVar2 * 4) == 0) {
          uVar7 = (**(code **)puVar6[1])(puVar6,1,0x100);
          *(undefined4 *)(uVar1 + 0xc + uVar2 * 4) = uVar7;
        }
        iVar5 = *(int *)(uVar1 + 0xc + uVar2 * 4);
        iVar11 = 0;
        do {
          *(uint *)(iVar5 + iVar11 * 4) = (uint)*(ushort *)(uVar4 + iVar11 * 2) * 8;
          iVar11 = iVar11 + 1;
        } while (iVar11 < 0x40);
      }
      else if (uVar3 == 1) {
        if (*(int *)(uVar1 + 0xc + uVar2 * 4) == 0) {
          uVar7 = (**(code **)puVar6[1])(puVar6,1,0x100);
          *(undefined4 *)(uVar1 + 0xc + uVar2 * 4) = uVar7;
        }
        piVar12 = (int *)(*(int *)(uVar1 + 0xc + uVar2 * 4) + 8);
        psVar14 = &DAT_0141cd12;
        puVar10 = (ushort *)(uVar4 + 4);
        do {
          piVar12[-2] = (int)((uint)puVar10[-2] * (int)psVar14[-1] + 0x400) >> 0xb;
          piVar12[-1] = (int)((uint)puVar10[-1] * (int)*psVar14 + 0x400) >> 0xb;
          *piVar12 = (int)((int)*(short *)((int)&DAT_0141cd10 + -uVar4 + (int)puVar10) *
                           (uint)*puVar10 + 0x400) >> 0xb;
          piVar12[1] = (int)((int)*(short *)((int)&DAT_0141cd12 + -uVar4 + (int)puVar10) *
                             (uint)puVar10[1] + 0x400) >> 0xb;
          psVar14 = psVar14 + 4;
          piVar12 = piVar12 + 4;
          puVar10 = puVar10 + 4;
        } while ((int)psVar14 < 0x141cd92);
      }
      else if (uVar3 == 2) {
        if (*(int *)(uVar1 + 0x20 + uVar2 * 4) == 0) {
          uVar7 = (**(code **)puVar6[1])(puVar6,1,0x100);
          *(undefined4 *)(uVar1 + 0x20 + uVar2 * 4) = uVar7;
        }
        pdVar8 = (double *)&DAT_0141cd90;
        puVar10 = (ushort *)(uVar4 + 4);
        pfVar13 = (float *)(*(int *)(uVar1 + 0x20 + uVar2 * 4) + 8);
        do {
          pdVar9 = pdVar8 + 1;
          pfVar13[-2] = 1.0 / ((float)puVar10[-2] * (float)*pdVar8 * 8.0);
          pfVar13[-1] = 1.0 / ((float)puVar10[-1] * (float)*pdVar8 * 11.096319);
          *pfVar13 = 1.0 / ((float)*puVar10 * (float)*pdVar8 * 10.452504);
          pfVar13[1] = 1.0 / ((float)puVar10[1] * (float)*pdVar8 * 9.407004);
          pfVar13[2] = 1.0 / ((float)puVar10[2] * (float)*pdVar8 * 8.0);
          pfVar13[3] = 1.0 / ((float)puVar10[3] * (float)*pdVar8 * 6.2855597);
          pfVar13[4] = 1.0 / ((float)puVar10[4] * (float)*pdVar8 * 4.329569);
          pfVar13[5] = 1.0 / ((float)puVar10[5] * (float)*pdVar8 * 2.207195);
          pdVar8 = pdVar9;
          puVar10 = puVar10 + 8;
          pfVar13 = pfVar13 + 8;
        } while ((int)pdVar9 < 0x141cdd0);
      }
      else {
        *(undefined4 *)(*puVar6 + 0x14) = 0x2f;
        (**(code **)*puVar6)(puVar6);
      }
      param_1 = param_1 + 0x15;
      local_c = local_c + 1;
    } while (local_c < (int)puVar6[0xd]);
  }
  return;
}


void FUN_008532b0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)((uint)unaff_EBX >> 8);
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)();
    }
  }
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)unaff_EBX;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)();
    }
  }
  return;
}


void __fastcall FUN_00853750(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 in_AL;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  SP::cCreatureModeStrategy::cCreatureModeStrategy(in_AL);
  FUN_008532b0();
  if ((0xffff < param_1[7]) || (0xffff < param_1[6])) {
    *(undefined4 *)(*param_1 + 0x14) = 0x28;
    *(undefined4 *)(*param_1 + 0x18) = 0xffff;
    (**(code **)*param_1)(param_1);
  }
  piVar2 = (int *)param_1[5];
  *(char *)*piVar2 = (char)param_1[0xc];
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x16;
      (**(code **)*param_1)(param_1);
    }
  }
  FUN_008532b0();
  FUN_008532b0();
  piVar2 = (int *)param_1[5];
  *(char *)*piVar2 = (char)param_1[0xd];
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x16;
      (**(code **)*param_1)(param_1);
    }
  }
  puVar5 = (undefined1 *)param_1[0xf];
  iVar3 = 0;
  if (0 < param_1[0xd]) {
    do {
      piVar2 = (int *)param_1[5];
      *(undefined1 *)*piVar2 = *puVar5;
      *piVar2 = *piVar2 + 1;
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        iVar4 = (*(code *)piVar2[3])(param_1);
        if (iVar4 == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x16;
          (**(code **)*param_1)(param_1);
        }
      }
      piVar2 = (int *)param_1[5];
      *(char *)*piVar2 = puVar5[8] * '\x10' + puVar5[0xc];
      *piVar2 = *piVar2 + 1;
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        iVar4 = (*(code *)piVar2[3])(param_1);
        if (iVar4 == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x16;
          (**(code **)*param_1)(param_1);
        }
      }
      piVar2 = (int *)param_1[5];
      *(undefined1 *)*piVar2 = puVar5[0x10];
      *piVar2 = *piVar2 + 1;
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        iVar4 = (*(code *)piVar2[3])(param_1);
        if (iVar4 == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x16;
          (**(code **)*param_1)(param_1);
        }
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 0x54;
    } while (iVar3 < param_1[0xd]);
  }
  return;
}


void FUN_008544e0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int *unaff_ESI;
  int iStack_a50;
  int iStack_a44;
  uint local_a30 [10];
  uint auStack_a08 [641];
  
  if (unaff_ESI[0x28] < 1) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x11;
    *(undefined4 *)(*unaff_ESI + 0x18) = 0;
    (**(code **)*unaff_ESI)();
  }
  piVar7 = (int *)unaff_ESI[0x29];
  if ((piVar7[5] == 0) && (piVar7[6] == 0x3f)) {
    unaff_ESI[0x37] = 0;
    if (unaff_ESI[0xd] < 1) goto LAB_0085455f;
    iVar6 = unaff_ESI[0xd];
    uVar5 = 0;
    puVar9 = local_a30;
  }
  else {
    unaff_ESI[0x37] = 1;
    if (unaff_ESI[0xd] < 1) goto LAB_0085455f;
    iVar6 = (unaff_ESI[0xd] & 0xffffffU) << 6;
    uVar5 = 0xffffffff;
    puVar9 = auStack_a08;
  }
  for (; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = uVar5;
    puVar9 = puVar9 + 1;
  }
LAB_0085455f:
  iStack_a50 = 1;
  if (0 < unaff_ESI[0x28]) {
    do {
      iStack_a44 = *piVar7;
      if ((iStack_a44 < 1) || (4 < iStack_a44)) {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x18;
        *(int *)(*unaff_ESI + 0x18) = iStack_a44;
        *(undefined4 *)(*unaff_ESI + 0x1c) = 4;
        (**(code **)*unaff_ESI)();
      }
      iVar6 = 0;
      if (0 < iStack_a44) {
        do {
          iVar1 = piVar7[iVar6 + 1];
          if ((iVar1 < 0) || (unaff_ESI[0xd] <= iVar1)) {
            *(undefined4 *)(*unaff_ESI + 0x14) = 0x11;
            *(int *)(*unaff_ESI + 0x18) = iStack_a50;
            (**(code **)*unaff_ESI)();
          }
          if ((0 < iVar6) && (iVar1 <= piVar7[iVar6])) {
            *(undefined4 *)(*unaff_ESI + 0x14) = 0x11;
            *(int *)(*unaff_ESI + 0x18) = iStack_a50;
            (**(code **)*unaff_ESI)();
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iStack_a44);
      }
      uVar5 = piVar7[5];
      iVar6 = piVar7[6];
      uVar2 = piVar7[7];
      uVar3 = piVar7[8];
      if (unaff_ESI[0x37] == 0) {
        if ((((uVar5 != 0) || (iVar6 != 0x3f)) || (uVar2 != 0)) || (uVar3 != 0)) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
          *(int *)(*unaff_ESI + 0x18) = iStack_a50;
          (**(code **)*unaff_ESI)();
        }
        piVar8 = piVar7;
        if (0 < iStack_a44) {
          do {
            iVar6 = piVar8[1];
            if (local_a30[iVar6] != 0) {
              *(undefined4 *)(*unaff_ESI + 0x14) = 0x11;
              *(int *)(*unaff_ESI + 0x18) = iStack_a50;
              (**(code **)*unaff_ESI)();
            }
            iStack_a44 = iStack_a44 + -1;
            local_a30[iVar6] = 1;
            piVar8 = piVar8 + 1;
          } while (iStack_a44 != 0);
        }
      }
      else {
        if ((((0x3f < uVar5) || (iVar6 < (int)uVar5)) ||
            ((0x3f < iVar6 || ((0xd < uVar2 || ((int)uVar3 < 0)))))) || (0xd < (int)uVar3)) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
          *(int *)(*unaff_ESI + 0x18) = iStack_a50;
          (**(code **)*unaff_ESI)();
        }
        if (uVar5 == 0) {
          if (iVar6 != 0) {
            *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
            *(int *)(*unaff_ESI + 0x18) = iStack_a50;
            (**(code **)*unaff_ESI)();
          }
        }
        else if (iStack_a44 != 1) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
          *(int *)(*unaff_ESI + 0x18) = iStack_a50;
          (**(code **)*unaff_ESI)();
        }
        piVar8 = piVar7;
        if (0 < iStack_a44) {
          do {
            piVar8 = piVar8 + 1;
            puVar9 = auStack_a08 + *piVar8 * 0x40;
            uVar4 = uVar5;
            if ((uVar5 != 0) && ((int)*puVar9 < 0)) {
              *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
              *(int *)(*unaff_ESI + 0x18) = iStack_a50;
              (**(code **)*unaff_ESI)();
            }
            for (; (int)uVar4 <= iVar6; uVar4 = uVar4 + 1) {
              if ((int)puVar9[uVar4] < 0) {
                if (uVar2 != 0) {
                  *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
                  *(int *)(*unaff_ESI + 0x18) = iStack_a50;
                  (**(code **)*unaff_ESI)();
                }
              }
              else if ((uVar2 != puVar9[uVar4]) || (uVar3 != uVar2 - 1)) {
                *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
                *(int *)(*unaff_ESI + 0x18) = iStack_a50;
                (**(code **)*unaff_ESI)();
              }
              puVar9[uVar4] = uVar3;
            }
            iStack_a44 = iStack_a44 + -1;
          } while (iStack_a44 != 0);
        }
      }
      iStack_a50 = iStack_a50 + 1;
      piVar7 = piVar7 + 9;
    } while (iStack_a50 <= unaff_ESI[0x28]);
  }
  iVar6 = 0;
  if (unaff_ESI[0x37] == 0) {
    if (0 < unaff_ESI[0xd]) {
      do {
        if (local_a30[iVar6] == 0) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0x2c;
          (**(code **)*unaff_ESI)();
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < unaff_ESI[0xd]);
    }
  }
  else if (0 < unaff_ESI[0xd]) {
    puVar9 = auStack_a08;
    do {
      if ((int)*puVar9 < 0) {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x2c;
        (**(code **)*unaff_ESI)();
      }
      iVar6 = iVar6 + 1;
      puVar9 = puVar9 + 0x40;
    } while (iVar6 < unaff_ESI[0xd]);
    return;
  }
  return;
}


void __cdecl FUN_00854b60(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x51];
  iVar2 = *(int *)(iVar1 + 0x14);
  if (iVar2 == 0) {
    anonymous_namespace_::cCreatureModeFightScenario::Evaluate();
    anonymous_namespace_::cCreatureModeFightScenario::Evaluate();
    if (param_1[0x2a] == 0) {
      (**(code **)param_1[0x56])(param_1);
      (**(code **)param_1[0x57])(param_1);
      (**(code **)param_1[0x53])(param_1,0);
    }
    (**(code **)param_1[0x58])(param_1);
    (**(code **)param_1[0x59])(param_1,param_1[0x2c]);
    (**(code **)param_1[0x54])(param_1,(*(int *)(iVar1 + 0x1c) < 2) - 1U & 3);
    (**(code **)param_1[0x52])(param_1,0);
    *(uint *)(iVar1 + 0xc) = (uint)(param_1[0x2c] == 0);
  }
  else {
    if (iVar2 == 1) {
      anonymous_namespace_::cCreatureModeFightScenario::Evaluate();
      anonymous_namespace_::cCreatureModeFightScenario::Evaluate();
      if (((param_1[0x4d] != 0) || (param_1[0x4f] == 0)) || (param_1[0x2b] != 0)) {
        (**(code **)param_1[0x59])(param_1,1);
        (**(code **)param_1[0x54])(param_1,2);
        *(undefined4 *)(iVar1 + 0xc) = 0;
        goto LAB_00854cdf;
      }
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
      *(undefined4 *)(iVar1 + 0x14) = 2;
    }
    else if (iVar2 != 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2f;
      (**(code **)*param_1)(param_1);
      goto LAB_00854cdf;
    }
    if (param_1[0x2c] == 0) {
      anonymous_namespace_::cCreatureModeFightScenario::Evaluate();
      anonymous_namespace_::cCreatureModeFightScenario::Evaluate();
    }
    (**(code **)param_1[0x59])(param_1,0);
    (**(code **)param_1[0x54])(param_1,2);
    if (*(int *)(iVar1 + 0x20) == 0) {
      (**(code **)(param_1[0x55] + 8))(param_1);
    }
    (**(code **)(param_1[0x55] + 0xc))(param_1);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
LAB_00854cdf:
  *(uint *)(iVar1 + 0x10) = (uint)(*(int *)(iVar1 + 0x18) == *(int *)(iVar1 + 0x1c) + -1);
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0xc) = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(param_1[2] + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
  }
  return;
}


void __cdecl FUN_00854e70(int param_1)

{
  (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1,1);
  *(uint *)(param_1 + 0x10) = (-(uint)(*(int *)(param_1 + 0xc) != 0) & 100) + 100;
  return;
}


void __cdecl FUN_00854f00(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x118);
  *(undefined4 *)(iVar1 + 0x114) = 0;
  return;
}


void __cdecl FUN_00855770(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  switch(param_1[9]) {
  case 0:
    anonymous_namespace_::cCreatureCollectableItemsScenario::EvaluateEvent(param_1,0);
    return;
  case 1:
    if (param_1[4] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      *(int *)(*param_1 + 0x18) = param_1[4];
      (**(code **)*param_1)(param_1);
    }
    param_1[0xe] = 1;
    param_1[0x32] = 1;
    param_1[0xd] = 1;
    param_1[0x35] = 0;
    puVar1 = (undefined4 *)param_1[0xf];
    *puVar1 = 1;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    return;
  case 2:
    if (param_1[4] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      *(int *)(*param_1 + 0x18) = param_1[4];
      (**(code **)*param_1)(param_1);
    }
    break;
  case 3:
    if (param_1[4] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      *(int *)(*param_1 + 0x18) = param_1[4];
      (**(code **)*param_1)(param_1);
    }
    break;
  case 4:
    if (param_1[4] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      *(int *)(*param_1 + 0x18) = param_1[4];
      (**(code **)*param_1)(param_1);
    }
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0x32] = 0;
    param_1[0x35] = 1;
    param_1[0xe] = 4;
    param_1[0xd] = 4;
    *puVar1 = 0x43;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0x54) = 0x4d;
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    *(undefined4 *)(iVar2 + 0x60) = 1;
    *(undefined4 *)(iVar2 + 100) = 0;
    *(undefined4 *)(iVar2 + 0x68) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0xa8) = 0x59;
    *(undefined4 *)(iVar2 + 0xb0) = 1;
    *(undefined4 *)(iVar2 + 0xb4) = 1;
    *(undefined4 *)(iVar2 + 0xb8) = 0;
    *(undefined4 *)(iVar2 + 0xbc) = 0;
    *(undefined4 *)(iVar2 + 0xc0) = 0;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0xfc) = 0x4b;
    *(undefined4 *)(iVar2 + 0x104) = 1;
    *(undefined4 *)(iVar2 + 0x108) = 1;
    *(undefined4 *)(iVar2 + 0x10c) = 0;
    *(undefined4 *)(iVar2 + 0x110) = 0;
    *(undefined4 *)(iVar2 + 0x114) = 0;
    return;
  case 5:
    if (param_1[4] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      *(int *)(*param_1 + 0x18) = param_1[4];
      (**(code **)*param_1)(param_1);
    }
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0xe] = 5;
    param_1[0x35] = 1;
    param_1[0x32] = 0;
    param_1[0xd] = 4;
    puVar1[2] = 2;
    puVar1[3] = 2;
    *puVar1 = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0x54) = 2;
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    *(undefined4 *)(iVar2 + 0x60) = 1;
    *(undefined4 *)(iVar2 + 100) = 1;
    *(undefined4 *)(iVar2 + 0x68) = 1;
    *(undefined4 *)(iVar2 + 0x6c) = 1;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0xa8) = 3;
    *(undefined4 *)(iVar2 + 0xb0) = 1;
    *(undefined4 *)(iVar2 + 0xb4) = 1;
    *(undefined4 *)(iVar2 + 0xb8) = 1;
    *(undefined4 *)(iVar2 + 0xbc) = 1;
    *(undefined4 *)(iVar2 + 0xc0) = 1;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0x104) = 2;
    *(undefined4 *)(iVar2 + 0x108) = 2;
    *(undefined4 *)(iVar2 + 0xfc) = 4;
    *(undefined4 *)(iVar2 + 0x10c) = 0;
    *(undefined4 *)(iVar2 + 0x110) = 0;
    *(undefined4 *)(iVar2 + 0x114) = 0;
    return;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 7;
    (**(code **)*param_1)(param_1);
    return;
  }
  puVar1 = (undefined4 *)param_1[0xf];
  param_1[0x32] = 1;
  param_1[0x35] = 0;
  param_1[0xe] = 3;
  param_1[0xd] = 3;
  *puVar1 = 1;
  puVar1[2] = 2;
  puVar1[3] = 2;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  iVar2 = param_1[0xf];
  *(undefined4 *)(iVar2 + 0x54) = 2;
  *(undefined4 *)(iVar2 + 0x5c) = 1;
  *(undefined4 *)(iVar2 + 0x60) = 1;
  *(undefined4 *)(iVar2 + 100) = 1;
  *(undefined4 *)(iVar2 + 0x68) = 1;
  *(undefined4 *)(iVar2 + 0x6c) = 1;
  iVar2 = param_1[0xf];
  *(undefined4 *)(iVar2 + 0xa8) = 3;
  *(undefined4 *)(iVar2 + 0xb0) = 1;
  *(undefined4 *)(iVar2 + 0xb4) = 1;
  *(undefined4 *)(iVar2 + 0xb8) = 1;
  *(undefined4 *)(iVar2 + 0xbc) = 1;
  *(undefined4 *)(iVar2 + 0xc0) = 1;
  return;
}


void __cdecl FUN_00855d70(char param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  undefined4 *puVar3;
  
  eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_anonymous_namespace_::cCreatureTriggerSystem::cTriggersInfo_eastl::fixed_hashtable_allocator_65_420_64_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_anonymous_namespace_::cCreatureTriggerSystem::cTriggersInfo_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode();
  if (*(int *)(in_EAX + 0xc) == 0) {
    anonymous_namespace_::cCreatureCollectableItemsScenario::NotifyUnlockedItem(0x7f,7);
    *(undefined4 *)(in_EAX + 0x18) = 0;
    *(undefined4 *)(in_EAX + 0x1c) = 0;
    **(undefined1 **)(in_EAX + 0x10) = 0xff;
    *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + 1;
    piVar1 = (int *)(in_EAX + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      anonymous_namespace_::cCreatureCollectableItemsScenario::NotifyUnlockedItem();
    }
    **(char **)(in_EAX + 0x10) = param_1 + -0x30;
    *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + 1;
    piVar1 = (int *)(in_EAX + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      anonymous_namespace_::cCreatureCollectableItemsScenario::NotifyUnlockedItem();
    }
  }
  if (*(int *)(*(int *)(in_EAX + 0x20) + 0x134) == 0) {
    iVar2 = 0;
    if (0 < *(int *)(*(int *)(in_EAX + 0x20) + 0xec)) {
      puVar3 = (undefined4 *)(in_EAX + 0x24);
      do {
        *puVar3 = 0;
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < *(int *)(*(int *)(in_EAX + 0x20) + 0xec));
      return;
    }
  }
  else {
    *(undefined4 *)(in_EAX + 0x38) = 0;
    *(undefined4 *)(in_EAX + 0x3c) = 0;
  }
  return;
}


undefined4 __cdecl FUN_00855f50(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  
  uVar2 = *(undefined4 *)(param_1 + 0x140);
  iVar3 = *(int *)(param_1 + 0x164);
  iVar4 = *(int *)(param_1 + 0x138);
  *(undefined4 *)(iVar3 + 0x10) = **(undefined4 **)(param_1 + 0x14);
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  if ((*(int *)(param_1 + 0xc0) != 0) && (*(int *)(iVar3 + 0x44) == 0)) {
    FUN_00855d70((char)*(undefined4 *)(iVar3 + 0x48));
  }
  iVar5 = *param_2;
  iVar7 = *(int *)(param_1 + 0x134);
  iVar9 = 0;
  if (iVar7 <= iVar4) {
    do {
      iVar10 = (int)*(short *)(iVar5 + (&DAT_0141e880)[iVar7] * 2);
      if (iVar10 == 0) {
        iVar9 = iVar9 + 1;
      }
      else {
        bVar8 = (byte)uVar2;
        if (iVar10 < 0) {
          piVar11 = (int *)(-iVar10 >> (bVar8 & 0x1f));
          param_2 = (int *)~(uint)piVar11;
        }
        else {
          piVar11 = (int *)(iVar10 >> (bVar8 & 0x1f));
          param_2 = piVar11;
        }
        if (piVar11 == (int *)0x0) {
          iVar9 = iVar9 + 1;
        }
        else {
          if (*(int *)(iVar3 + 0x38) != 0) {
            eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_anonymous_namespace_::cCreatureTriggerSystem::cTriggersInfo_eastl::fixed_hashtable_allocator_65_420_64_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_anonymous_namespace_::cCreatureTriggerSystem::cTriggersInfo_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode();
          }
          if (0xf < iVar9) {
            iVar10 = (iVar9 - 0x10U >> 4) + 1;
            iVar9 = iVar9 + iVar10 * -0x10;
            do {
              if (*(int *)(iVar3 + 0xc) == 0) {
                iVar6 = *(int *)(iVar3 + 0x4c + *(int *)(iVar3 + 0x34) * 4);
                anonymous_namespace_::cCreatureCollectableItemsScenario::NotifyUnlockedItem(*(uint *)(iVar6 + 0x3c0),(int)*(char *)(iVar6 + 0x4f0));
              }
              else {
                piVar1 = (int *)(*(int *)(iVar3 + 0x5c + *(int *)(iVar3 + 0x34) * 4) + 0x3c0);
                *piVar1 = *piVar1 + 1;
              }
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
          iVar10 = 1;
          while (piVar11 = (int *)((int)piVar11 >> 1), piVar11 != (int *)0x0) {
            iVar10 = iVar10 + 1;
          }
          iVar9 = iVar9 * 0x10 + iVar10;
          if (*(int *)(iVar3 + 0xc) == 0) {
            iVar6 = *(int *)(iVar3 + 0x4c + *(int *)(iVar3 + 0x34) * 4);
            anonymous_namespace_::cCreatureCollectableItemsScenario::NotifyUnlockedItem(*(uint *)(iVar6 + iVar9 * 4),(int)*(char *)(iVar6 + 0x400 + iVar9));
          }
          else {
            piVar11 = (int *)(*(int *)(iVar3 + 0x5c + *(int *)(iVar3 + 0x34) * 4) + iVar9 * 4);
            *piVar11 = *piVar11 + 1;
          }
          anonymous_namespace_::cCreatureCollectableItemsScenario::NotifyUnlockedItem((uint)param_2,iVar10);
          iVar9 = 0;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar4);
    if ((0 < iVar9) &&
       (*(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + 1, *(int *)(iVar3 + 0x38) == 0x7fff)) {
      eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_anonymous_namespace_::cCreatureTriggerSystem::cTriggersInfo_eastl::fixed_hashtable_allocator_65_420_64_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_anonymous_namespace_::cCreatureTriggerSystem::cTriggersInfo_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode();
    }
  }
  **(undefined4 **)(param_1 + 0x14) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = *(undefined4 *)(iVar3 + 0x14);
  if (*(int *)(param_1 + 0xc0) != 0) {
    if (*(int *)(iVar3 + 0x44) == 0) {
      *(int *)(iVar3 + 0x44) = *(int *)(param_1 + 0xc0);
      *(uint *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + 1U & 7;
    }
    *(int *)(iVar3 + 0x44) = *(int *)(iVar3 + 0x44) + -1;
  }
  return 1;
}


void __cdecl FUN_00857430(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  int local_c;
  
  iVar3 = *(int *)(param_2 + 0x1c);
  anonymous_namespace_::cCreatureLevelUpScenario::Evaluate(param_3 + -1,(int)(param_3 + -1),*(int *)(param_1 + 0xe4) + 2);
  iVar11 = (0x80 - *(int *)(param_1 + 0xb8)) * 0x200;
  iVar8 = *(int *)(param_1 + 0xb8) * 0x40;
  local_c = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    do {
      puVar4 = *(undefined1 **)(param_4 + local_c * 4);
      pbVar5 = (byte *)param_3[-1];
      pbVar6 = (byte *)param_3[1];
      pbVar7 = (byte *)*param_3;
      uVar14 = (uint)*pbVar7;
      iVar13 = (uint)*pbVar5 + *pbVar6 + uVar14;
      pbVar12 = pbVar7 + 1;
      iVar9 = (uint)pbVar6[1] + (uint)pbVar5[1] + (uint)pbVar7[1];
      *puVar4 = (char)(((iVar13 * 2 - uVar14) + iVar9) * iVar8 + 0x8000 + uVar14 * iVar11 >> 0x10);
      for (iVar1 = iVar3 * 8 + -2; puVar4 = puVar4 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
        bVar2 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        iVar10 = (uint)pbVar6[2] + (uint)pbVar5[2] + (uint)*pbVar12;
        *puVar4 = (char)(((iVar13 - (uint)bVar2) + iVar10 + iVar9) * iVar8 + 0x8000 +
                         (uint)bVar2 * iVar11 >> 0x10);
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
        iVar13 = iVar9;
        iVar9 = iVar10;
      }
      *puVar4 = (char)(((iVar9 * 2 - (uint)*pbVar12) + iVar13) * iVar8 + 0x8000 +
                       (uint)*pbVar12 * iVar11 >> 0x10);
      local_c = local_c + 1;
      param_3 = param_3 + 1;
    } while (local_c < *(int *)(param_2 + 0xc));
  }
  return;
}


void __cdecl FUN_008575b0(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iStack_4;
  
  bVar3 = true;
  puVar4 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x34);
  param_1[0x57] = (int)puVar4;
  *puVar4 = anonymous_namespace_::ParsePaintUnsigned;
  puVar4[1] = anonymous_namespace_::cCreatureLevelUpScenario::Evaluate;
  puVar4[2] = 0;
  if (param_1[0x2d] != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
  }
  iStack_4 = 0;
  if (0 < param_1[0xd]) {
    piVar5 = (int *)(param_1[0xf] + 0xc);
    puVar6 = puVar4 + 3;
    do {
      iVar1 = piVar5[-1];
      iVar2 = param_1[0x38];
      if ((iVar1 == iVar2) && (*piVar5 == param_1[0x39])) {
        if (param_1[0x2e] == 0) {
          *puVar6 = &LAB_00856ff0;
        }
        else {
          *puVar6 = FUN_00857430;
          puVar4[2] = 1;
        }
      }
      else if (iVar1 * 2 == iVar2) {
        if (*piVar5 == param_1[0x39]) {
          bVar3 = false;
          *puVar6 = anonymous_namespace_::cCreatureLevelUpScenario::Evaluate;
        }
        else {
          if ((iVar1 * 2 != iVar2) || (*piVar5 * 2 != param_1[0x39])) goto LAB_008576b4;
          if (param_1[0x2e] == 0) {
            *puVar6 = &LAB_008570e0;
          }
          else {
            *puVar6 = anonymous_namespace_::cCreatureLevelUpScenario::Evaluate;
            puVar4[2] = 1;
          }
        }
      }
      else {
LAB_008576b4:
        if ((iVar2 % iVar1 == 0) && (param_1[0x39] % *piVar5 == 0)) {
          *puVar6 = anonymous_namespace_::cCreatureLevelUpScenario::Evaluate;
          bVar3 = false;
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x25;
          (**(code **)*param_1)(param_1);
        }
      }
      iStack_4 = iStack_4 + 1;
      puVar6 = puVar6 + 1;
      piVar5 = piVar5 + 0x15;
    } while (iStack_4 < param_1[0xd]);
  }
  if ((param_1[0x2e] != 0) && (!bVar3)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x62;
    (**(code **)(*param_1 + 4))(param_1,0);
  }
  return;
}


undefined4 __cdecl FUN_00858410(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *local_2c;
  int *local_28;
  int iStack_24;
  int local_20;
  int aiStack_10 [4];
  
  iVar1 = *(int *)(param_1 + 0x5ac);
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0x548)) {
    local_2c = (int *)(param_1 + 0x54c);
    do {
      iVar3 = *(int *)(*local_2c + 0xc);
      iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*(undefined4 *)(iVar1 + 0x48 + *(int *)(*local_2c + 4) * 4),
                         *(int *)(param_1 + 0x94) * iVar3,iVar3,1);
      local_2c = local_2c + 1;
      aiStack_10[iVar10] = iVar3;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(param_1 + 0x548));
  }
  iVar10 = *(int *)(iVar1 + 0x18);
  if (iVar10 < *(int *)(iVar1 + 0x1c)) {
    do {
      local_2c = *(int **)(iVar1 + 0x14);
      if (local_2c < *(uint *)(param_1 + 0x55c)) {
        do {
          iVar3 = 0;
          local_20 = 0;
          if (0 < *(int *)(param_1 + 0x548)) {
            local_28 = (int *)(param_1 + 0x54c);
            do {
              iVar2 = *local_28;
              iVar6 = *(int *)(iVar2 + 0x34);
              iVar4 = iVar6 * (int)local_2c;
              iStack_24 = 0;
              if (0 < *(int *)(iVar2 + 0x38)) {
                piVar9 = (int *)(aiStack_10[local_20] + iVar10 * 4);
                do {
                  iVar5 = *piVar9 + iVar4 * 0x80;
                  iVar8 = 0;
                  if (0 < iVar6) {
                    piVar11 = (int *)(iVar1 + 0x20 + iVar3 * 4);
                    do {
                      *piVar11 = iVar5;
                      iVar6 = *(int *)(iVar2 + 0x34);
                      iVar8 = iVar8 + 1;
                      iVar3 = iVar3 + 1;
                      piVar11 = piVar11 + 1;
                      iVar5 = iVar5 + 0x80;
                    } while (iVar8 < iVar6);
                  }
                  iStack_24 = iStack_24 + 1;
                  piVar9 = piVar9 + 1;
                } while (iStack_24 < *(int *)(iVar2 + 0x38));
              }
              local_28 = local_28 + 1;
              local_20 = local_20 + 1;
            } while (local_20 < *(int *)(param_1 + 0x548));
          }
          iVar3 = (**(code **)(*(int *)(param_1 + 0x5bc) + 4))(param_1,iVar1 + 0x20);
          if (iVar3 == 0) {
            *(int *)(iVar1 + 0x18) = iVar10;
            *(int **)(iVar1 + 0x14) = local_2c;
            return 0;
          }
          local_2c = (int *)((int)local_2c + 1);
        } while (local_2c < *(uint *)(param_1 + 0x55c));
      }
      iVar10 = iVar10 + 1;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    } while (iVar10 < *(int *)(iVar1 + 0x1c));
  }
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
  if (*(uint *)(param_1 + 0x540) <= *(uint *)(param_1 + 0x94)) {
    (**(code **)(*(int *)(param_1 + 0x5b4) + 0xc))(param_1);
    return 4;
  }
  iVar1 = *(int *)(param_1 + 0x5ac);
  if (*(int *)(param_1 + 0x548) < 2) {
    if (*(uint *)(param_1 + 0x94) < *(uint *)(param_1 + 0x540) - 1) {
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x54c) + 0xc);
    }
    else {
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x48);
    }
    *(undefined4 *)(iVar1 + 0x1c) = uVar7;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return 3;
  }
  *(undefined4 *)(iVar1 + 0x1c) = 1;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  return 3;
}


void __cdecl FUN_00859380(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  
  param_5 = param_5 + -1;
  iVar6 = *(int *)(param_1 + 0x70);
  iVar7 = *(int *)(param_1 + 0x5c8);
  iVar8 = *(int *)(param_1 + 0x544);
  iVar9 = *(int *)(iVar7 + 8);
  iVar10 = *(int *)(iVar7 + 0xc);
  iVar11 = *(int *)(iVar7 + 0x10);
  iVar7 = *(int *)(iVar7 + 0x14);
  if (-1 < param_5) {
    iVar15 = param_3 * 4;
    do {
      piVar1 = (int *)(iVar15 + *param_2);
      piVar2 = (int *)(iVar15 + param_2[2]);
      pbVar12 = *(byte **)(iVar15 + param_2[1]);
      piVar3 = (int *)(iVar15 + param_2[3]);
      puVar13 = (undefined1 *)*param_4;
      param_4 = param_4 + 1;
      iVar15 = iVar15 + 4;
      if (iVar6 != 0) {
        iVar16 = *piVar1 - (int)pbVar12;
        iVar14 = *piVar2 - (int)pbVar12;
        iVar18 = *piVar3 - (int)pbVar12;
        param_1 = iVar6;
        do {
          bVar4 = pbVar12[iVar14];
          uVar17 = (uint)pbVar12[iVar16];
          bVar5 = *pbVar12;
          *puVar13 = *(undefined1 *)(((iVar8 - *(int *)(iVar9 + (uint)bVar4 * 4)) - uVar17) + 0xff);
          puVar13[1] = *(undefined1 *)
                        (((iVar8 - (*(int *)(iVar7 + (uint)bVar5 * 4) +
                                    *(int *)(iVar11 + (uint)bVar4 * 4) >> 0x10)) - uVar17) + 0xff);
          puVar13[2] = *(undefined1 *)
                        (((iVar8 - *(int *)(iVar10 + (uint)bVar5 * 4)) - uVar17) + 0xff);
          puVar13[3] = pbVar12[iVar18];
          pbVar12 = pbVar12 + 1;
          param_1 = param_1 + -1;
          puVar13 = puVar13 + 4;
        } while (param_1 != 0);
      }
      param_5 = param_5 + -1;
    } while (-1 < param_5);
  }
  return;
}


void __cdecl FUN_0085afd0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x50);
  param_1[0x16a] = (int)puVar1;
  *puVar1 = &LAB_0085af50;
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)(param_1);
  }
  if (*(int *)(param_1[0x171] + 8) == 0) {
    iVar2 = param_1[0x14f];
  }
  else {
    if (param_1[0x14f] < 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2e;
      (**(code **)*param_1)(param_1);
    }
    SP::cCreatureModeStrategy::ContinueLoading();
    iVar2 = param_1[0x14f] + 2;
  }
  iVar4 = 0;
  if (0 < param_1[8]) {
    piVar5 = (int *)(param_1[0x36] + 0x24);
    puVar1 = puVar1 + 2;
    do {
      uVar3 = (**(code **)(param_1[1] + 8))
                        (param_1,1,piVar5[-2] * *piVar5,
                         ((piVar5[-6] * *piVar5) / param_1[0x14f]) * iVar2);
      *puVar1 = uVar3;
      iVar4 = iVar4 + 1;
      puVar1 = puVar1 + 1;
      piVar5 = piVar5 + 0x15;
    } while (iVar4 < param_1[8]);
  }
  return;
}


