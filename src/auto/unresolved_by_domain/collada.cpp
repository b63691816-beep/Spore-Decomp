// Извлечено из _unresolved.cpp по строковым зацепкам (collada).
// Имена функций (FUN_xxxxxxxx) НЕ восстановлены - только сгруппированы по теме.
// Требуется ручная идентификация точной сигнатуры/имени метода.

uint __cdecl FUN_004629e0(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  wchar_t *pwVar14;
  wchar_t *pwVar15;
  int local_2728;
  uint local_2700;
  uint local_26fc;
  undefined4 *local_25ec;
  wchar_t *local_246c;
  char *local_2444;
  int local_2440;
  undefined1 local_243c [64];
  float local_23fc [16];
  undefined1 local_23bc [64];
  undefined1 local_237c [64];
  float local_233c [16];
  int local_22fc;
  int local_22f8;
  int local_22f4;
  float local_22f0 [3];
  void *local_22e4;
  float local_22dc [16];
  float local_229c [16];
  undefined1 local_2259;
  int local_2258;
  float local_2254 [16];
  float local_2214 [16];
  uint local_21d4 [70];
  ushort local_20bc;
  short local_20ba;
  undefined4 local_20b8;
  undefined4 local_20b4;
  undefined4 local_20b0;
  undefined4 local_20ac;
  undefined4 local_20a8 [9];
  uint local_2084;
  uint local_2080;
  uint local_146c;
  uint local_1468;
  uint local_1464;
  int local_850;
  undefined4 local_84c;
  undefined4 local_848;
  undefined4 local_844;
  undefined4 local_840;
  undefined2 local_83c;
  undefined2 local_83a;
  undefined2 local_838;
  undefined2 local_836;
  int local_834;
  int local_830;
  int local_82c [5];
  int local_818;
  short local_814 [4];
  int local_80c;
  int local_808;
  int local_804;
  float local_800;
  float local_7fc;
  float local_7f8;
  undefined4 local_7f4;
  undefined4 local_7f0;
  undefined4 local_7ec;
  undefined4 local_7e8;
  undefined4 local_7e4;
  undefined4 local_7e0;
  float local_7dc;
  float local_7d8;
  int local_7d4;
  int local_7d0;
  int *local_7cc;
  int local_7c8;
  int *local_7c4;
  int local_7c0;
  undefined4 local_7bc;
  undefined4 *local_7b8;
  undefined4 local_7b4;
  undefined4 local_7b0;
  undefined4 local_7ac;
  undefined4 local_7a8;
  undefined4 local_7a4;
  undefined4 local_7a0;
  undefined4 local_79c;
  undefined4 local_798;
  undefined4 local_794;
  undefined4 local_790;
  int local_78c;
  int local_788;
  int local_784;
  int local_780;
  undefined4 local_77c;
  undefined4 local_778;
  undefined4 local_774;
  undefined4 local_770;
  int local_76c;
  undefined4 local_768;
  undefined4 local_764;
  int local_760;
  int local_75c;
  undefined4 local_758;
  int local_754;
  int *local_750 [5];
  byte local_73c [59];
  char local_701;
  int *local_700;
  int local_6fc;
  int local_6f8;
  int local_6f4;
  int local_6f0;
  uint local_6ec;
  int local_6e8;
  uint local_6e4;
  uint local_6e0;
  uint local_6dc;
  uint local_6d8;
  uint local_6d4;
  uint local_6d0;
  wchar_t local_6cc [260];
  int local_4c4 [42];
  int local_41c [141];
  int local_1e8;
  uint local_1e4 [30];
  int local_16c [4];
  int local_15c;
  int local_158;
  int local_148;
  int local_144;
  int local_134;
  int local_130;
  int local_120 [5];
  int local_10c [5];
  int local_f8;
  int local_f4;
  int local_e4;
  int local_e0;
  undefined1 local_d0 [20];
  undefined1 local_bc [20];
  undefined1 local_a8 [20];
  int local_94 [5];
  int local_80;
  int local_7c;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined1 local_44 [40];
  wchar_t *local_1c [4];
  uint local_c;
  int local_8;
  
  local_8 = 0x4629ed;
  uVar3 = 0x2724;
  if ((((param_1 == 0) || (param_2 == 0)) || (uVar3 = param_2, *(int *)(param_2 + 8) == 0)) ||
     (param_3 == 0)) {
    return uVar3 & 0xffffff00;
  }
  uVar3 = *(uint *)(param_2 + 8);
  local_1e8 = *(int *)(uVar3 + 0x98);
  local_c = 0;
  if (local_1e8 != 0) {
    uVar3 = (*(int *)(*(int *)(param_2 + 8) + 0x9c) - *(int *)(*(int *)(param_2 + 8) + 0x98)) / 0x8c
    ;
    local_c = uVar3;
  }
  if ((0 < (int)local_c) && (local_1e8 != 0)) {
    pwVar15 = (wchar_t *)0x0;
    pwVar14 = local_6cc;
    pwVar13 = (wchar_t *)0x0;
    pwVar12 = (wchar_t *)0x0;
    pwVar4 = (wchar_t *)FUN_004ae000(param_1);
    FUN_00930180(pwVar4,pwVar12,pwVar13,pwVar14,pwVar15);
    local_2259 = 0;
    FUN_00473020(local_1c,0,L"%ls/%ls.dae");
    SP::cAStar::ProcessQueue(local_4c4);
    SP::cAStar::ProcessQueue(local_1e4);
    FUN_0045b7c0(local_16c);
    for (local_246c = local_6cc; *local_246c != L'\0'; local_246c = local_246c + 1) {
    }
    FUN_00423650(local_16c,local_6cc,local_6cc + ((int)local_246c - (int)local_6cc >> 1));
    FUN_00473500(&local_15c,(uint *)(*(int *)(param_2 + 0x34) + 8));
    FUN_00473500(&local_148,(uint *)(*(int *)(param_2 + 0x34) + 0x1c));
    FUN_00473b00(&local_134,(uint *)(*(int *)(param_2 + 0x34) + 0x30));
    local_6d0 = local_130 - local_134 >> 3;
    for (local_6d4 = 0; local_6d4 < local_6d0; local_6d4 = local_6d4 + 1) {
      *(float *)(local_134 + local_6d4 * 8 + 4) = 1.0 - *(float *)(local_134 + local_6d4 * 8 + 4);
    }
    FUN_00473810(local_120,
                 (*(int *)(*(int *)(param_2 + 0x34) + 0x48) -
                 *(int *)(*(int *)(param_2 + 0x34) + 0x44)) / 0x18);
    FUN_00473810(local_10c,
                 (*(int *)(*(int *)(param_2 + 0x34) + 0x48) -
                 *(int *)(*(int *)(param_2 + 0x34) + 0x44)) / 0x18);
    local_6dc = 0;
    local_6d8 = (*(int *)(*(int *)(param_2 + 0x34) + 0x48) -
                *(int *)(*(int *)(param_2 + 0x34) + 0x44)) / 0x18;
    for (; local_6dc < local_6d8; local_6dc = local_6dc + 1) {
      puVar5 = (undefined4 *)(local_6dc * 0x18 + *(int *)(*(int *)(param_2 + 0x34) + 0x44));
      puVar6 = (undefined4 *)(local_6dc * 0xc + local_120[0]);
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      iVar10 = local_6dc * 0x18 + *(int *)(*(int *)(param_2 + 0x34) + 0x44);
      puVar5 = (undefined4 *)(local_6dc * 0xc + local_10c[0]);
      *puVar5 = *(undefined4 *)(iVar10 + 0xc);
      puVar5[1] = *(undefined4 *)(iVar10 + 0x10);
      puVar5[2] = *(undefined4 *)(iVar10 + 0x14);
    }
    FUN_0050d4e0(local_d0,(uint *)(*(int *)(param_2 + 0x34) + 0x58));
    FUN_0050d4e0(local_bc,(uint *)(*(int *)(param_2 + 0x34) + 0x6c));
    FUN_0050d4e0(local_a8,(uint *)(*(int *)(param_2 + 0x34) + 0x80));
    eastl::VectorBase_SP::cCastingManager::cPointOfInterest_eastl::sp_vector_allocator_::DoAllocate(&local_e4,(*(int *)(param_2 + 0x80) - *(int *)(param_2 + 0x7c)) / 0x14);
    FUN_00474070(&local_f8,(*(int *)(param_2 + 0x80) - *(int *)(param_2 + 0x7c)) / 0x14);
    local_8 = *(int *)(param_2 + 0x7c);
    local_6e4 = 0;
    local_6e0 = (*(int *)(param_2 + 0x80) - *(int *)(param_2 + 0x7c)) / 0x14;
    for (; local_6e4 < local_6e0; local_6e4 = local_6e4 + 1) {
      *(ushort *)(local_f8 + local_6e4 * 8) = (ushort)*(byte *)(local_8 + local_6e4 * 0x14);
      *(ushort *)(local_f8 + 2 + local_6e4 * 8) = (ushort)*(byte *)(local_8 + 1 + local_6e4 * 0x14);
      *(ushort *)(local_f8 + 4 + local_6e4 * 8) = (ushort)*(byte *)(local_8 + 2 + local_6e4 * 0x14);
      *(ushort *)(local_f8 + 6 + local_6e4 * 8) = (ushort)*(byte *)(local_8 + 3 + local_6e4 * 0x14);
      puVar5 = (undefined4 *)(local_8 + 4 + local_6e4 * 0x14);
      puVar6 = (undefined4 *)(local_6e4 * 0x10 + local_e4);
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      puVar6[3] = puVar5[3];
    }
    FUN_004cd3c0(&local_80,local_c);
    FUN_004cd3c0(local_94,local_c);
    for (local_6e8 = 0; local_6e8 < (int)local_c; local_6e8 = local_6e8 + 1) {
      *(int *)(local_80 + local_6e8 * 4) = (int)*(short *)(local_1e8 + 4 + local_6e8 * 0x8c);
      *(undefined **)(local_94[0] + local_6e8 * 4) =
           (&PTR_DAT_0150c4ac)[*(byte *)(local_1e8 + 0xb + local_6e8 * 0x8c)];
    }
    FUN_00476a40(&local_6c,local_6c,local_68);
    for (local_6ec = 0;
        local_6ec < (uint)((*(int *)(param_2 + 0x6c) - *(int *)(param_2 + 0x68)) / 0x38);
        local_6ec = local_6ec + 1) {
      puVar5 = (undefined4 *)
               SP::cCivilization::UpdateTradeVehicles((void *)(local_6ec * 0x38 + *(int *)(param_2 + 0x68)),local_229c);
      FUN_004747c0(&local_6c,puVar5);
      puVar5 = (undefined4 *)
               SP::cCivilization::UpdateTradeVehicles((void *)(local_6ec * 0x38 + *(int *)(param_2 + 0x68)),local_22dc);
      FUN_004747c0(local_44,puVar5);
    }
    FUN_00474740(&local_6c,local_c);
    FUN_00474740(local_44,local_c);
    if ((0 < (int)local_c) && (*(short *)(local_1e8 + 4) == -1)) {
      for (local_6f0 = 0;
          (local_6f0 < (int)local_c && (*(char *)(local_1e8 + 0xb + local_6f0 * 0x8c) == '\x05'));
          local_6f0 = local_6f0 + 1) {
      }
      if (1 < local_6f0) {
        FUN_0045bc20(local_16c,local_6f0 / 2);
      }
    }
    for (local_6f4 = 0; local_6f4 < (int)local_c; local_6f4 = local_6f4 + 1) {
      if (*(char *)(local_1e8 + 10 + local_6f4 * 0x8c) != '\0') {
        local_75c = *(int *)(*(int *)(param_2 + 0xc0) + local_6f4 * 4);
        local_700 = *(int **)(local_75c + 0x18);
        local_758 = *(undefined4 *)(local_75c + 0x10);
        local_701 = '\0';
        local_754 = (local_158 - local_15c) / 0xc;
        local_6f8 = (local_144 - local_148) / 0xc;
        local_6fc = local_130 - local_134 >> 3;
        local_760 = local_7c - local_80 >> 2;
        FUN_00448b10(local_75c);
        SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_750);
        FUN_00409930((undefined2 *)local_73c);
        cVar1 = (**(code **)(*local_700 + 0xf8))(local_758,local_750,local_73c);
        if ((cVar1 != '\0') && (bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)local_750), !bVar2)) {
          local_76c = *local_750[0];
          local_22e4 = (void *)SP::cMeshSimplifier::Simplify(0x58,"Editor",0);
          if (local_22e4 == (void *)0x0) {
            local_25ec = (undefined4 *)0x0;
          }
          else {
            local_25ec = FUN_0040f070(local_22e4,local_76c);
          }
          local_7b8 = local_25ec;
          if (local_25ec != (undefined4 *)0x0) {
            LOCK();
            local_25ec[1] = local_25ec[1] + 1;
            UNLOCK();
          }
          eastl::vector_enum_SP::eMissionID_eastl::sp_vector_allocator_::_vector_enum_SP::eMissionID_eastl::sp_vector_allocator(local_73c,(int)local_25ec);
          EA::AutoRefCount_SP::cSPMission_::_scalar_deleting_destructor((int)local_7b8);
          local_7bc = 0;
          local_770 = 0;
          local_7a4 = 0;
          local_768 = 0xffffffff;
          local_764 = 0xffffffff;
          local_790 = 0xffffffff;
          local_77c = 0xffffffff;
          local_778 = 0xffffffff;
          local_774 = 0xffffffff;
          local_7b4 = 1;
          local_7b0 = 2;
          local_7ac = 8;
          local_7a8 = 3;
          local_7a0 = 3;
          local_79c = 3;
          local_798 = 2;
          local_794 = 3;
          bVar2 = FUN_0071ded0((int)local_7b8,4,(int)&local_78c,(int)&local_7b4,0,(int)&local_7a0,0)
          ;
          if (bVar2) {
            local_7cc = (int *)(local_7b8[2] + 0x10 + local_78c * 0x20);
            local_804 = local_7b8[2] + 0x10 + local_788 * 0x20;
            local_7d0 = local_7b8[2] + 0x10 + local_784 * 0x20;
            local_7c0 = local_7b8[2] + 0x10 + local_780 * 0x20;
            FUN_00402ab0(&local_800);
            for (local_808 = 0; local_808 < *local_7cc; local_808 = local_808 + 1) {
              eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues(&local_15c,
                           (undefined4 *)
                           ((uint)*(ushort *)((int)local_7cc + 10) * local_808 + local_7cc[1]));
              iVar10 = (uint)*(ushort *)(local_7d0 + 10) * local_808;
              local_7d8 = *(float *)(*(int *)(local_7d0 + 4) + 4 + iVar10);
              if (local_7d8 <= 0.0) {
                local_7d8 = local_7d8 + 1.0;
              }
              pfVar7 = (float *)(local_6f4 * 0x10 + *(int *)(param_2 + 0x90));
              iVar11 = local_6f4 * 0x10 + *(int *)(param_2 + 0x90);
              local_7dc = (pfVar7[2] - *pfVar7) * *(float *)(*(int *)(local_7d0 + 4) + iVar10) +
                          *(float *)(*(int *)(param_2 + 0x90) + local_6f4 * 0x10);
              local_7d8 = 1.0 - ((*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4)) * local_7d8 +
                                *(float *)(*(int *)(param_2 + 0x90) + 4 + local_6f4 * 0x10));
              FUN_00473f30(&local_134,&local_7dc);
              puVar5 = (undefined4 *)
                       ((uint)*(ushort *)(local_804 + 10) * local_808 + *(int *)(local_804 + 4));
              local_7f4 = *puVar5;
              local_7f0 = puVar5[1];
              local_7ec = puVar5[2];
              puVar5 = (undefined4 *)
                       ((uint)*(ushort *)(local_7c0 + 10) * local_808 + *(int *)(local_7c0 + 4));
              local_7e8 = *puVar5;
              local_7e4 = puVar5[1];
              local_7e0 = puVar5[2];
              pfVar7 = eastl::CharStringUninitializedFillN(local_22f0,
                                    (float *)((uint)*(ushort *)(local_804 + 10) * local_808 +
                                             *(int *)(local_804 + 4)),
                                    (float *)((uint)*(ushort *)(local_7c0 + 10) * local_808 +
                                             *(int *)(local_7c0 + 4)));
              local_800 = *pfVar7;
              local_7fc = pfVar7[1];
              local_7f8 = pfVar7[2];
              FUN_00698650(&local_800);
              eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues(&local_148,&local_7f4);
              eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues(local_120,&local_7e8);
              eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues(local_10c,&local_800);
            }
            local_7d4 = FUN_0071ddc0((int)local_7b8,9,-1,0,0xe);
            local_7c8 = FUN_0071ddc0((int)local_7b8,10,-1,0,0xe);
            if (((local_7d4 < 0) || (local_7c8 < 0)) ||
               (iVar10 = (**(code **)(*local_700 + 0x84))(local_758), iVar10 < 2)) {
              local_83c = (short)local_6f4;
              local_83a = (short)local_6f4;
              local_838 = (short)local_6f4;
              local_836 = (short)local_6f4;
              local_84c = 0x3f800000;
              local_848 = 0;
              local_844 = 0;
              local_840 = 0;
              operator_SP::cTribe(&local_f8,(local_f4 - local_f8 >> 3) + *local_7cc,
                           (undefined4 *)&local_83c);
              FUN_00474450(&local_e4,(local_e0 - local_e4 >> 4) + *local_7cc,&local_84c);
            }
            else {
              local_818 = local_7d4 * 0x20 + local_7b8[2];
              local_80c = local_7c8 * 0x20 + local_7b8[2];
              local_82c[0] = 0x3f800000;
              local_82c[1] = 0;
              local_82c[2] = 0;
              local_82c[3] = 0;
              local_814[0] = (short)local_6f4;
              local_814[1] = (short)local_6f4;
              local_814[2] = (short)local_6f4;
              local_814[3] = (short)local_6f4;
              local_82c[4] = *(int *)(local_80c + 8);
              for (local_830 = 0; local_830 < *local_7cc; local_830 = local_830 + 1) {
                for (local_834 = 0; local_834 < local_82c[4]; local_834 = local_834 + 1) {
                  if (*(int *)(local_818 + 8) == 7) {
                    local_814[local_834] =
                         *(byte *)(*(int *)(local_818 + 0x14) +
                                   (uint)*(ushort *)(local_818 + 0x1a) * local_830 + local_834) / 3
                         + (short)local_760;
                  }
                  else {
                    local_814[local_834] =
                         *(ushort *)
                          (*(int *)(local_818 + 0x14) +
                           (uint)*(ushort *)(local_818 + 0x1a) * local_830 + local_834 * 2) / 3 +
                         (short)local_760;
                  }
                  local_82c[local_834] =
                       *(int *)((uint)*(ushort *)(local_80c + 0x1a) * local_830 +
                                *(int *)(local_80c + 0x14) + local_834 * 4);
                }
                SP::cCastingManager::cPointOfInterest::cPointOfInterest(&local_f8,(undefined4 *)local_814);
                FUN_00474600(&local_e4,local_82c);
              }
              local_701 = '\x01';
            }
            local_7c4 = (int *)local_7b8[7];
            for (local_850 = 0; local_850 < *local_7c4; local_850 = local_850 + 1) {
              local_22f4 = (*(uint *)(local_7c4[1] +
                                     (uint)*(ushort *)((int)local_7c4 + 10) * local_850) &
                           *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_7c4 + 2) * 4)) +
                           local_754;
              FUN_00454860(local_d0,&local_22f4);
              local_22f8 = (*(uint *)(local_7c4[1] +
                                     (uint)*(ushort *)((int)local_7c4 + 10) * local_850) &
                           *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_7c4 + 2) * 4)) +
                           local_6f8;
              FUN_00454860(local_bc,&local_22f8);
              local_22fc = (*(uint *)(local_7c4[1] +
                                     (uint)*(ushort *)((int)local_7c4 + 10) * local_850) &
                           *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_7c4 + 2) * 4)) +
                           local_6fc;
              FUN_00454860(local_a8,&local_22fc);
            }
          }
          if (local_7b8 != (undefined4 *)0x0) {
            FUN_00404f90(local_7b8);
          }
        }
        if (local_701 != '\0') {
          FUN_00409930(&local_20bc);
          local_20ac = *(undefined4 *)(local_1e8 + 0x2c + local_6f4 * 0x8c);
          puVar5 = (undefined4 *)(local_1e8 + 0x30 + local_6f4 * 0x8c);
          puVar6 = local_20a8;
          for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar5 = (undefined4 *)(local_1e8 + 0x54 + local_6f4 * 0x8c);
          local_20b8 = *puVar5;
          local_20b4 = puVar5[1];
          local_20b0 = puVar5[2];
          local_20bc = local_20bc | 6;
          local_20ba = local_20ba + 3;
          local_146c = (**(code **)(*local_700 + 0x84))(local_758);
          FUN_0041d510(&local_1468,local_146c);
          FUN_0041d510(&local_2084,local_146c);
          FUN_0041d0c0(local_21d4,local_146c);
          (**(code **)(*local_700 + 0x88))(local_758,local_1468,0);
          (**(code **)(*local_700 + 0x8c))(local_758,local_2084);
          (**(code **)(*local_700 + 0x94))(local_758,local_21d4[0]);
          FUN_00402ab0(local_2214);
          FUN_00402ab0(local_2254);
          for (local_2258 = 0; local_2258 < (int)local_146c; local_2258 = local_2258 + 1) {
            FUN_00732eb0((undefined4 *)(local_2258 * 0x30 + local_1468),local_2214);
            FUN_00732eb0((undefined4 *)(local_2258 * 0x30 + local_2084),local_2254);
            pfVar7 = (float *)SP::cCivilization::UpdateTradeVehicles(local_73c,local_233c);
            pfVar8 = _Unchecked_idl0<>(local_237c,local_2214,local_2254);
            pfVar7 = _Unchecked_idl0<>(local_23bc,pfVar8,pfVar7);
            pfVar8 = local_2254;
            for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
              *pfVar8 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              pfVar8 = pfVar8 + 1;
            }
            pfVar7 = (float *)SP::cCivilization::UpdateTradeVehicles(local_73c,local_23fc);
            pfVar7 = _Unchecked_idl0<>(local_243c,local_2214,pfVar7);
            pfVar8 = local_2214;
            for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
              *pfVar8 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              pfVar8 = pfVar8 + 1;
            }
            FUN_004747c0(&local_6c,local_2214);
            FUN_004747c0(local_44,local_2254);
            if (*(int *)(local_21d4[0] + local_2258 * 4) == -1) {
              local_2728 = local_6f4;
            }
            else {
              local_2728 = *(int *)(local_21d4[0] + local_2258 * 4) + local_760;
            }
            local_2440 = local_2728;
            FUN_00454860(&local_80,&local_2440);
          }
          FUN_004209b0(local_21d4);
          for (local_26fc = local_2084; local_26fc < local_2080; local_26fc = local_26fc + 0x30) {
          }
          FUN_00428130((int *)&local_2084);
          for (local_2700 = local_1468; local_2700 < local_1464; local_2700 = local_2700 + 0x30) {
          }
          FUN_00428130((int *)&local_1468);
        }
        FUN_0041eb80((int *)local_750);
      }
    }
    local_2444 = "internal";
    FUN_004746c0(local_94,(int)local_68 - (int)local_6c >> 6,&local_2444);
    FUN_0045c0f0((int)local_16c);
    FUN_0045bc80((int)local_16c);
    SP::cSPUISpace::UpdateActiveToolCursor(local_41c,local_1c[0]);
    FUN_009318f0(local_41c,2,2,1,0);
    FUN_0045c350(local_16c,local_41c);
    SP::cSPUISpace::UpdateCommButtons((int)local_41c);
    FUN_00931e70(local_41c);
    eastl::fixed_vector_allocator_4_256_4_0_1_::fixed_vector_allocator_4_256_4_0_1(local_16c);
    SP::cAStar::ProcessQueue(local_1e4);
    SP::cAStar::ProcessQueue(local_4c4);
    uVar9 = FUN_004237d0((int *)local_1c);
    return CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}


