


// [PDB] EA::AutoRefCount<SP::BehaviorRule>::~AutoRefCount<SP::BehaviorRule> - see headers/EA/AutoRefCount_SP__BehaviorRule_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::BehaviorRule> *; void)
// [PDB] EA::AutoRefCount<SP::BehaviorRule>::~AutoRefCount<SP::BehaviorRule> - see headers/EA/AutoRefCount_SP__BehaviorRule_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::BehaviorRule> *; void)
undefined4 __cdecl EA::AutoRefCount_SP::BehaviorRule_::_AutoRefCount_SP::BehaviorRule(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  int *piVar4;
  LCID local_70 [2];
  undefined2 *local_68;
  undefined2 *local_64;
  int *local_60;
  undefined2 *local_58;
  undefined2 local_54 [16];
  int local_34 [2];
  int local_2c;
  int local_24;
  
  uVar1 = FUN_0087d9a0(param_2,&DAT_01650408);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_0087d9a0(param_2,(undefined4 *)&DAT_0165085c);
    if (!((char)uVar1 !=)) {
  }
  else {
    }
    uVar1 = FUN_0087d9a0(param_2,&PTR_DAT_015490e4);
    if ((char)uVar1 == '\0') goto LAB_008825da;
  }
  uVar1 = FUN_0087d9a0(param_2,&PTR_DAT_015490e4);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_0087d9a0(&DAT_01650408,&PTR_DAT_015490e4);
    if ((char)uVar1 == '\0') {
LAB_008825da:
      *param_1 = 1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  *param_1 = 0;
  local_68 = (undefined2 *)FUN_0087da90(local_70,param_2);
  if ((char)local_68 != '\0') {
    local_68 = local_54;
    local_60 = local_34;
    local_54[0] = 0;
    local_64 = local_68;
    local_58 = local_68;
    FUN_0068cc10(&local_68,(int *)PTR_DAT_015490e4,(int *)PTR_DAT_015490e8);
    uVar1 = FUN_0087e130((int)local_70,&local_68);
    if ((char)uVar1 != '\0') {
      puVar2 = SP::cCivTransitionMiniGame::AddSuccessLights(local_34,&local_68);
      SP::cCity::_cCity(param_1 + 0xca8,puVar2);
      if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
         (local_34[0] != local_24)) {
        SP::cMeshSimplifier::Simplify(local_34[0]);
      }
      puVar2 = SP::cCivTransitionMiniGame::AddSuccessLights(local_34,(int *)&local_68);
      SP::cCity::_cCity(param_1 + 0xcdc,puVar2);
      if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
         (local_34[0] != local_24)) {
        SP::cMeshSimplifier::Simplify(local_34[0]);
      }
      pwVar3 = (wchar_t *)FUN_0087f700((int *)&local_68);
      if (pwVar3 != (wchar_t *)0x0) {
        FUN_0087de40(0,pwVar3,&local_68,L'^');
        puVar2 = SP::cCivTransitionMiniGame::AddSuccessLights(local_34,(int *)&local_68);
        SP::cCity::_cCity(param_1 + 0xc74,puVar2);
        SP::UpdateFlockTuning(local_34);
        puVar2 = SP::cCivTransitionMiniGame::AddSuccessLights(local_34,&local_68);
        SP::cCity::_cCity(param_1 + 0xc40,puVar2);
        SP::UpdateFlockTuning(local_34);
        piVar4 = FUN_00880610(&DAT_0154919c,(undefined4 *)(param_1 + 0xc74));
        FUN_0087f550(param_1 + 0x418,piVar4);
        piVar4 = FUN_00880610(&DAT_01549180,(undefined4 *)(param_1 + 0xc40));
        FUN_0087f550(param_1 + 4,piVar4);
        FUN_006863e0(param_1 + 0x82c,pwVar3);
        uVar1 = SP::UpdateFlockTuning((int *)&local_68);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
    }
    if (((2 < (int)((int)local_60 - (int)local_68 & 0xfffffffeU)) && (local_68 != (undefined2 *)0x0)
        ) && (local_68 != local_58)) {
      local_68 = (undefined2 *)SP::cMeshSimplifier::Simplify((int)local_68);
    }
  }
  return (uint)local_68 & 0xffffff00;
}


// [PDB] eastl::operator!=<SP::cEmpireGrowthSim::Rule *,void>
// [PDB] authentic signature: near_c bool8 (const eastl::generic_iterator<SP::cEmpireGrowthSim::Rule *,void> *, const eastl::generic_iterator<SP::cEmpireGrowthSim::Rule *,void> *)
// [PDB] eastl::operator!=<SP::cEmpireGrowthSim::Rule *,void>
// [PDB] authentic signature: near_c bool8 (const eastl::generic_iterator<SP::cEmpireGrowthSim::Rule *,void> *, const eastl::generic_iterator<SP::cEmpireGrowthSim::Rule *,void> *)
undefined1 __cdecl eastl::operator_SP::cEmpireGrowthSim::Rule_void(undefined2 **param_1,undefined4 param_2,undefined4 param_3)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  wint_t wVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  short *psVar9;
  undefined4 *puVar10;
  wchar_t *pwVar11;
  wint_t **ppwVar12;
  wchar_t *pwVar13;
  int iVar14;
  bool bVar15;
  undefined **ppuVar16;
  int local_a2c;
  int *local_a28;
  int *local_a24;
  wint_t **local_a20;
  int *local_a18;
  undefined2 local_a14 [16];
  wint_t *local_9f4;
  wint_t *local_9f0;
  wint_t **local_9ec;
  wint_t *local_9e4;
  wint_t local_9e0 [16];
  wint_t *local_9c0;
  wint_t *local_9bc;
  int local_9b8;
  wint_t *local_9b0;
  LCID local_98c [2];
  wint_t *local_984;
  wint_t *local_980;
  int **local_97c;
  wint_t *local_974;
  wint_t local_970 [16];
  int *local_950;
  int *local_94c;
  int local_948;
  int *local_940;
  undefined2 *local_91c [2];
  int local_914;
  undefined2 *local_90c;
  int local_8e8 [2];
  int local_8e0;
  int local_8d8;
  int local_8b4 [2];
  int local_8ac;
  int local_8a4;
  int local_880 [32];
  wchar_t local_800 [512];
  wchar_t local_400 [512];
  
  local_a2c = 0;
  local_a28 = (int *)local_a14;
  local_a20 = &local_9f4;
  local_a14[0] = 0;
  local_a24 = local_a28;
  local_a18 = local_a28;
  FUN_0068cc10(&local_a28,(int *)*param_1,(int *)param_1[1]);
  uVar6 = FUN_0087d9a0(param_1,&PTR_DAT_015490e4);
  if ((char)uVar6 != '\0') {
    uVar7 = FUN_0087da90(local_98c,&PTR_DAT_015490e4);
    if (((char)uVar7 != '\0') &&
       (uVar6 = FUN_0087e130((int)local_98c,&local_a28), (char)uVar6 != '\0')) {
      uVar4 = eastl::operator_SP::cEmpireGrowthSim::Rule_void((undefined2 **)&local_a28,param_2,param_3);
      uVar7 = (int)local_a20 - (int)local_a28 & 0xfffffffe;
      iVar14 = uVar7 - 2;
      bVar15 = uVar7 == 2;
      goto LAB_00882bf1;
    }
    uVar7 = (int)local_a20 - (int)local_a28 & 0xfffffffe;
    iVar14 = uVar7 - 2;
    bVar15 = uVar7 == 2;
    goto LAB_00882c21;
  }
  uVar6 = FUN_0087d9a0(&local_a28,&PTR_DAT_015490e4);
  if ((char)uVar6 != '\0') {
    if (((2 < (int)((int)local_a20 - (int)local_a28 & 0xfffffffeU)) && (local_a28 != (int *)0x0)) &&
       (local_a28 != local_a18)) {
      SP::cMeshSimplifier::Simplify((int)local_a28);
    }
    return 1;
  }
  SP::cCivTransitionMiniGame::AddSuccessLights(&local_9c0,&local_a28);
  SP::cCivTransitionMiniGame::AddSuccessLights(&local_950,(int *)&local_a28);
  piVar8 = (int *)FUN_005e96f0(&DAT_01549180,&local_a2c,&local_a28);
  if ((undefined **)*piVar8 == &PTR_LOOP_01549184) {
    piVar8 = (int *)FUN_005e96f0(&DAT_01549180,&local_a2c,&local_9c0);
    if ((undefined **)*piVar8 == &PTR_LOOP_01549184) {
      local_9f4 = local_9e0;
      local_9ec = &local_9c0;
      local_9e0[0] = 0;
      ppuVar16 = (undefined **)PTR_LOOP_01549188;
      local_9f0 = local_9f4;
      local_9e4 = local_9f4;
      if ((undefined **)PTR_LOOP_01549188 != &PTR_LOOP_01549184) {
        do {
          if (&local_9f4 != (wint_t **)(ppuVar16 + 4)) {
            if (local_9f4 != local_9f0) {
              *local_9f4 = 0;
              local_9f0 = local_9f4;
            }
            FUN_0068cc10(&local_9f4,(int *)ppuVar16[4],(int *)ppuVar16[5]);
          }
          if ((*local_9f4 == *local_9c0) && (local_9f4[1] == local_9c0[1])) {
            if (ppuVar16 != &PTR_LOOP_01549184) {
              if (local_9c0 != local_9bc) {
                *local_9c0 = 0;
                local_9bc = local_9c0;
              }
              FUN_0068cc10(&local_9c0,(int *)local_9f4,(int *)local_9f0);
            }
            break;
          }
          ppuVar16 = (undefined **)FUN_00921580((int *)ppuVar16);
        } while (ppuVar16 != &PTR_LOOP_01549184);
      }
      if (((2 < (int)((int)local_9ec - (int)local_9f4 & 0xfffffffeU)) &&
          (local_9f4 != (wint_t *)0x0)) && (local_9f4 != local_9e4)) {
        SP::cMeshSimplifier::Simplify((int)local_9f4);
      }
    }
  }
  else {
    SP::cCity::_cCity(&local_9c0,&local_a28);
  }
  piVar8 = (int *)FUN_005e96f0(&DAT_01549180,&local_a2c,&local_9c0);
  if (((undefined **)*piVar8 != &PTR_LOOP_01549184) &&
     (piVar8 = (int *)FUN_005e96f0(&DAT_0154919c,&local_a2c,&local_950),
     (undefined **)*piVar8 != &PTR_LOOP_015491a0)) {
    piVar8 = FUN_00880610(&DAT_01549180,&local_9c0);
    pwVar11 = (wchar_t *)*piVar8;
    pwVar13 = local_400;
    do {
      wVar1 = *pwVar11;
      *pwVar13 = wVar1;
      pwVar11 = pwVar11 + 1;
      pwVar13 = pwVar13 + 1;
    } while (wVar1 != L'\0');
    piVar8 = FUN_00880610(&DAT_0154919c,&local_950);
    pwVar11 = (wchar_t *)*piVar8;
    pwVar13 = local_800;
    do {
      wVar1 = *pwVar11;
      *pwVar13 = wVar1;
      pwVar11 = pwVar11 + 1;
      pwVar13 = pwVar13 + 1;
    } while (wVar1 != L'\0');
    if (DAT_016503a0 != DAT_016503a4) {
      *DAT_016503a0 = 0;
      DAT_016503a4 = DAT_016503a0;
    }
    FUN_0068cc10(&DAT_016503a0,(int *)local_9c0,(int *)local_9bc);
    if (DAT_016503d4 != DAT_016503d8) {
      *DAT_016503d4 = 0;
      DAT_016503d8 = DAT_016503d4;
    }
    FUN_0068cc10(&DAT_016503d4,local_950,local_94c);
    if (DAT_01650408 != DAT_0165040c) {
      *DAT_01650408 = 0;
      DAT_0165040c = DAT_01650408;
    }
    FUN_0068cc10(&DAT_01650408,local_a28,local_a24);
    psVar9 = (short *)FUN_0087f700((int *)param_1);
    if (psVar9 == (short *)0x0) {
      if (((2 < (int)(local_948 - (int)local_950 & 0xfffffffeU)) && (local_950 != (int *)0x0)) &&
         (local_950 != local_940)) {
        SP::cMeshSimplifier::Simplify((int)local_950);
      }
      if (((2 < (int)(local_9b8 - (int)local_9c0 & 0xfffffffeU)) && (local_9c0 != (wint_t *)0x0)) &&
         (local_9c0 != local_9b0)) {
        SP::cMeshSimplifier::Simplify((int)local_9c0);
      }
      if (((2 < (int)((int)local_a20 - (int)local_a28 & 0xfffffffeU)) && (local_a28 != (int *)0x0))
         && (local_a28 != local_a18)) {
        SP::cMeshSimplifier::Simplify((int)local_a28);
      }
      return 0;
    }
    if ((char)param_2 != '\0') {
      FUN_0087d620(0,(int)psVar9,(undefined2 *)local_880,0x80,0x5e);
      FUN_0087e080(&local_a28,local_880);
      FUN_008825f0(&local_9f4);
      uVar6 = FUN_0087d9a0(&local_9f4,&local_a28);
      if (((char)uVar6 != '\0') &&
         (uVar6 = FUN_0087d9a0(&DAT_01650408,&local_a28), (char)uVar6 != '\0')) {
        ppwVar12 = &local_9f4;
        goto LAB_0088341f;
      }
      uVar6 = FUN_0087f900((int *)&local_a28);
      if (((char)uVar6 == '\0') && ((char)param_3 == '\0')) {
        SP::UpdateFlockTuning((int *)&local_9f4);
        SP::UpdateFlockTuning((int *)&local_950);
        SP::UpdateFlockTuning((int *)&local_9c0);
        SP::UpdateFlockTuning((int *)&local_a28);
        return 0;
      }
      SP::UpdateFlockTuning((int *)&local_9f4);
    }
    FUN_0087de40(3,local_400,&DAT_016505dc,L'^');
    FUN_0087de40(4,local_400,&DAT_01650610,L'^');
    FUN_0087de40(5,local_400,&DAT_01650644,L'^');
    FUN_0087de40(6,local_400,&DAT_01650678,L'^');
    FUN_0087de40(2,local_400,&DAT_016506ac,L'^');
    FUN_0087de40(1,local_400,&DAT_01650714,L'^');
    FUN_0087de40(6,local_800,&DAT_0165043c,L'^');
    FUN_0087de40(8,local_400,&DAT_016505a8,L'^');
    FUN_0087de40(0x10,local_800,&DAT_01650540,L'^');
    FUN_0087de40(0x11,local_800,&DAT_01650574,L'^');
    FUN_0087de40(7,local_800,&DAT_01650470,L'^');
    FUN_0087de40(8,local_800,&DAT_016504a4,L'^');
    FUN_0087de40(0xc,local_800,&DAT_016504d8,L'^');
    FUN_0087de40(0xd,local_800,&DAT_0165050c,L'^');
    FUN_0087de40(2,local_800,&DAT_016506e0,L'^');
    FUN_0087de40(1,local_800,&DAT_01650748,L'^');
    FUN_0087de40(9,local_800,&DAT_0165077c,L'^');
    FUN_0087de40(10,local_800,&DAT_016507b0,L'^');
    FUN_0087de40(0xb,local_800,&DAT_016507e4,L'^');
    FUN_0087de40(5,local_800,&DAT_01650818,L'^');
    local_984 = local_970;
    local_97c = &local_950;
    local_970[0] = 0;
    local_980 = local_984;
    local_974 = local_984;
    uVar6 = FUN_0087de40(3,local_800,&local_984,L'^');
    iVar14 = 2;
    if ((((char)uVar6 != '\0') && (iVar14 = 2, local_984 != local_980)) &&
       (wVar5 = towupper(*local_984), wVar5 == 0x4c)) {
      iVar14 = 1;
    }
    _DAT_0165084c = 2;
    if (iVar14 == 1) {
      _DAT_0165084c = 1;
    }
    iVar14 = 2;
    uVar6 = FUN_0087de40(4,local_800,&local_984,L'^');
    if ((((char)uVar6 != '\0') && (local_984 != local_980)) &&
       (wVar5 = towupper(*local_984), wVar5 == 0x45)) {
      iVar14 = 1;
    }
    _DAT_01650850 = 2;
    if (iVar14 == 1) {
      _DAT_01650850 = 1;
    }
    _DAT_01650854 = FUN_0087d690(4,(int)psVar9,0x5e);
    uVar6 = FUN_0087de40(9,local_400,&local_984,L'^');
    if ((((char)uVar6 == '\0') || (local_984 == local_980)) ||
       (_DAT_01650858 = 1, *local_984 != 0x49)) {
      _DAT_01650858 = 0;
    }
    ppuVar16 = &PTR_DAT_015490e4;
    puVar10 = SP::cCivTransitionMiniGame::AddSuccessLights(local_8e8,(int *)param_1);
    uVar6 = FUN_0087d9a0(puVar10,ppuVar16);
    SP::UpdateFlockTuning(local_8e8);
    if ((char)uVar6 != '\0') {
      param_1 = &DAT_01650408;
    }
    SP::cCity::_cCity(&DAT_0165085c,param_1);
    FUN_006863e0(&DAT_01650890,local_400);
    FUN_006863e0(&DAT_01650ca4,local_800);
    FUN_006863e0(&DAT_016510b8,psVar9);
    ppwVar12 = &local_984;
LAB_0088341f:
    SP::UpdateFlockTuning((int *)ppwVar12);
    SP::UpdateFlockTuning((int *)&local_950);
    SP::UpdateFlockTuning((int *)&local_9c0);
    SP::UpdateFlockTuning((int *)&local_a28);
    return 1;
  }
  iVar14 = FUN_0087f700((int *)param_1);
  if (iVar14 != 0) {
    FUN_0087d620(0,iVar14,(undefined2 *)local_880,0x80,0x5e);
    FUN_006962a0(local_91c,local_880);
    bVar2 = false;
    bVar15 = false;
    puVar10 = SP::cCivTransitionMiniGame::AddSuccessLights(local_8e8,local_91c);
    piVar8 = (int *)FUN_005e96f0(&DAT_01549180,&local_a2c,puVar10);
    if ((undefined **)*piVar8 == &PTR_LOOP_01549184) {
do {
      bVar3 = false;
    }
    else {
      FUN_006962a0(&local_9f4,local_880);
      bVar2 = true;
      bVar15 = true;
      puVar10 = SP::cCivTransitionMiniGame::AddSuccessLights(local_8b4,(int *)&local_9f4);
      piVar8 = (int *)FUN_005e96f0(&DAT_0154919c,(int *)local_98c,puVar10);
      bVar3 = true;
} while ((undefined **)*piVar8 == &PTR_LOOP_015491a0);
    }
    if ((((bVar15) && (2 < (int)(local_8ac - local_8b4[0] & 0xfffffffeU))) && (local_8b4[0] != 0))
       && (local_8b4[0] != local_8a4)) {
      SP::cMeshSimplifier::Simplify(local_8b4[0]);
    }
    if (((bVar2) && (2 < (int)((int)local_9ec - (int)local_9f4 & 0xfffffffeU))) &&
       ((local_9f4 != (wint_t *)0x0 && (local_9f4 != local_9e4)))) {
      SP::cMeshSimplifier::Simplify((int)local_9f4);
    }
    if (((2 < (int)(local_8e0 - local_8e8[0] & 0xfffffffeU)) && (local_8e8[0] != 0)) &&
       (local_8e8[0] != local_8d8)) {
      SP::cMeshSimplifier::Simplify(local_8e8[0]);
    }
    if (((2 < (int)(local_914 - (int)local_91c[0] & 0xfffffffeU)) &&
        (local_91c[0] != (undefined2 *)0x0)) && (local_91c[0] != local_90c)) {
      SP::cMeshSimplifier::Simplify((int)local_91c[0]);
    }
    if (bVar3) {
      FUN_006962a0(local_91c,local_880);
      uVar4 = eastl::operator_SP::cEmpireGrowthSim::Rule_void(local_91c,param_2,param_3);
      if (((2 < (int)(local_914 - (int)local_91c[0] & 0xfffffffeU)) &&
          (local_91c[0] != (undefined2 *)0x0)) && (local_91c[0] != local_90c)) {
        SP::cMeshSimplifier::Simplify((int)local_91c[0]);
      }
      if (((2 < (int)(local_948 - (int)local_950 & 0xfffffffeU)) && (local_950 != (int *)0x0)) &&
         (local_950 != local_940)) {
        SP::cMeshSimplifier::Simplify((int)local_950);
      }
      if (((2 < (int)(local_9b8 - (int)local_9c0 & 0xfffffffeU)) && (local_9c0 != (wint_t *)0x0)) &&
         (local_9c0 != local_9b0)) {
        SP::cMeshSimplifier::Simplify((int)local_9c0);
      }
      uVar7 = (int)local_a20 - (int)local_a28 & 0xfffffffe;
      iVar14 = uVar7 - 2;
      bVar15 = iVar14 == 0;
LAB_00882bf1:
      if (((!bVar15 && SBORROW4(uVar7,2) == iVar14 < 0) && (local_a28 != (int *)0x0)) &&
         (local_a28 != local_a18)) {
        SP::cMeshSimplifier::Simplify((int)local_a28);
      }
      return uVar4;
    }
  }
  if (((2 < (int)(local_948 - (int)local_950 & 0xfffffffeU)) && (local_950 != (int *)0x0)) &&
     (local_950 != local_940)) {
    SP::cMeshSimplifier::Simplify((int)local_950);
  }
  if (((2 < (int)(local_9b8 - (int)local_9c0 & 0xfffffffeU)) && (local_9c0 != (wint_t *)0x0)) &&
     (local_9c0 != local_9b0)) {
    SP::cMeshSimplifier::Simplify((int)local_9c0);
  }
  uVar7 = (int)local_a20 - (int)local_a28 & 0xfffffffe;
  iVar14 = uVar7 - 2;
  bVar15 = iVar14 == 0;
LAB_00882c21:
  if (((!bVar15 && SBORROW4(uVar7,2) == iVar14 < 0) && (local_a28 != (int *)0x0)) &&
     (local_a28 != local_a18)) {
    SP::cMeshSimplifier::Simplify((int)local_a28);
  }
  return 0;
}


// [PDB] eastl::uninitialized_copy_ptr<SP::cEmpireGrowthSim::Rule *,SP::cEmpireGrowthSim::Rule *,SP::cEmpireGrowthSim::Rule *>
// [PDB] authentic signature: near_c SP::cEmpireGrowthSim::Rule * (SP::cEmpireGrowthSim::Rule *, SP::cEmpireGrowthSim::Rule *, SP::cEmpireGrowthSim::Rule *)
// [PDB] eastl::uninitialized_copy_ptr<SP::cEmpireGrowthSim::Rule *,SP::cEmpireGrowthSim::Rule *,SP::cEmpireGrowthSim::Rule *>
// [PDB] authentic signature: near_c SP::cEmpireGrowthSim::Rule * (SP::cEmpireGrowthSim::Rule *, SP::cEmpireGrowthSim::Rule *, SP::cEmpireGrowthSim::Rule *)
undefined4 eastl::uninitialized_copy_ptr_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)FUN_0087d9a0(&DAT_01650408,&PTR_DAT_015490e4);
  if ((char)ppuVar1 == '\0') {
    eastl::operator_SP::cEmpireGrowthSim::Rule_void((undefined2 **)&PTR_DAT_015490e4,0,0);
    if (DAT_01650408 != DAT_0165040c) {
      *DAT_01650408 = 0;
      DAT_0165040c = DAT_01650408;
    }
    FUN_0068cc10(&DAT_01650408,(int *)PTR_DAT_015490e4,(int *)PTR_DAT_015490e8);
    FUN_0087fe10(DAT_015491a8);
    PTR_LOOP_015491a0 = (undefined *)&PTR_LOOP_015491a0;
    PTR_LOOP_015491a4 = (undefined *)&PTR_LOOP_015491a0;
    DAT_015491a8 = (undefined4 *)0x0;
    DAT_015491ac = 0;
    _DAT_015491b0 = 0;
    FUN_0087fe10(DAT_0154918c);
    ppuVar1 = &PTR_LOOP_01549184;
    DAT_0154918c = (undefined4 *)0x0;
    DAT_01549190 = 0;
    DAT_01549194 = 0;
    PTR_LOOP_01549184 = (undefined *)&PTR_LOOP_01549184;
    PTR_LOOP_01549188 = (undefined *)&PTR_LOOP_01549184;
  }
  return CONCAT31((int3)((uint)ppuVar1 >> 8),1);
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cEmpireGrowthSim::Rule *,SP::cEmpireGrowthSim::Rule *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cEmpireGrowthSim::Rule * (SP::cEmpireGrowthSim::Rule *, SP::cEmpireGrowthSim::Rule *, SP::cEmpireGrowthSim::Rule *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cEmpireGrowthSim::Rule *,SP::cEmpireGrowthSim::Rule *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cEmpireGrowthSim::Rule * (SP::cEmpireGrowthSim::Rule *, SP::cEmpireGrowthSim::Rule *, SP::cEmpireGrowthSim::Rule *)
undefined4 eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule(void)

{
  return DAT_016514cc;
}


























// [PDB] eastl::vector<SP::DebugAction,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__DebugAction_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::DebugAction,eastl::sp_vector_allocator> *; SP::DebugAction *, const SP::DebugAction *)
// [PDB] eastl::vector<SP::DebugAction,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__DebugAction_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::DebugAction,eastl::sp_vector_allocator> *; SP::DebugAction *, const SP::DebugAction *)
undefined4 * __cdecl eastl::vector_SP::DebugAction_eastl::sp_vector_allocator_::DoInsertValue(undefined4 *param_1,undefined4 *param_2)

{
  SP::cEmpireGrowthSim::GetScore(param_1,param_2);
  return param_1;
}


// [PDB] eastl::vector<SP::cEmpireGrowthSim::Rule,eastl::fixed_vector_allocator<44,18,4,0,1> >::DoInsertValues - see headers/eastl/vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cEmpireGrowthSim::Rule,eastl::fixed_vector_allocator<44,18,4,0,1> > *; SP::cEmpireGrowthSim::Rule *, unsigned int, const SP::cEmpireGrowthSim::Rule *)
// [PDB] eastl::vector<SP::cEmpireGrowthSim::Rule,eastl::fixed_vector_allocator<44,18,4,0,1> >::DoInsertValues - see headers/eastl/vector_SP__cEmpireGrowthSim__Rule_eastl__fixed_vector_allocator_44_18_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cEmpireGrowthSim::Rule,eastl::fixed_vector_allocator<44,18,4,0,1> > *; SP::cEmpireGrowthSim::Rule *, unsigned int, const SP::cEmpireGrowthSim::Rule *)
void __thiscall eastl::vector_SP::cEmpireGrowthSim::Rule_eastl::fixed_vector_allocator_44_18_4_0_1_::DoInsertValues(void *this,int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_009221b0((void *)((int)this + 0x90),(uint *)&DAT_01427918);
  }
  FUN_00645ed0((void *)((int)this + 0x70),&local_14,&param_2);
  if (local_14 == *(uint *)(*(int *)((int)this + 0x74) + *(int *)((int)this + 0x78) * 4)) {
    local_10 = SP::cMeshSimplifier::Simplify(0xc,"Messaging/HIList",0);
    if (local_10 == 0) {
      local_10 = 0;
    }
    else {
      *(int *)local_10 = local_10;
      *(int *)(local_10 + 4) = local_10;
    }
    FUN_00883d30(local_10,param_1);
    local_14 = param_2;
    param_2 = param_2 & 0xffffff00;
    SP::DebugDrawTerraformCubemapSpecies((void *)((int)this + 0x70),local_c,&local_14);
  }
  else {
    piVar1 = *(int **)(local_14 + 4);
    piVar2 = (int *)*piVar1;
    if (piVar2 != piVar1) {
      do {
        if (piVar2[3] <= param_1[1]) {
          SP::cEmpireGrowthSim::GetScore((int *)&param_2,(int)piVar2,param_1);
          if (piVar2 != piVar1) goto LAB_00884d6a;
          break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != piVar1);
    }
    SP::cEmpireGrowthSim::GetScore((int *)&param_2,(int)piVar2,param_1);
  }
LAB_00884d6a:
  if (*(char *)((int)this + 0xc0) != '\0') {
    SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x90));
  }
  return;
}


// [PDB] eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator>::reserve - see headers/eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator> *; unsigned int)
void __fastcall eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::reserve(undefined4 *param_1)

{
  *param_1 = &PTR_EA::Swarm::Stream_Quad_V3F_C4B_T2F;
  FUN_00884ae0((int)param_1);
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x24));
  SP::GetPlayerRelationshipValueForUI(param_1[0x1d],param_1[0x1e]);
  param_1[0x1f] = 0;
  if (1 < (uint)param_1[0x1e]) {
    SP::cMeshSimplifier::Simplify(param_1[0x1d]);
  }
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0xe));
  SP::cEmpireGrowthSim::GetScore(param_1 + 2);
  return;
}


// [PDB] eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator>::resize - see headers/eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator> *; unsigned int)
undefined4 eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::resize(void)

{
  return DAT_016514ec;
}


// [PDB] SP::GetPropertyAsArray<eastl::basic_string<char,eastl::allocator> >
// [PDB] authentic signature: near_c bool8 (const SP::cPropertyList *, unsigned int, unsigned short, eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator> *)
// [PDB] SP::GetPropertyAsArray<eastl::basic_string<char,eastl::allocator> >
// [PDB] authentic signature: near_c bool8 (const SP::cPropertyList *, unsigned int, unsigned short, eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator> *)
int * __cdecl __thiscall SP::GetPropertyAsArray_eastl::basic_string_char_eastl::allocator(char param_1)

{
  void *this;
  
  if ((DAT_016514d8 == (int *)0x0) && (param_1 != '\0')) {
    if (DAT_016514dc == (int *)0x0) {
      if (DAT_016514ec == (int *)0x0) {
        DAT_016514ec = (int *)SP::cUFOLocomotion::UpdateIdleHover();
      }
      this = (void *)(**(code **)(*DAT_016514ec + 4))(0x2fd0,"EAText/FontServer",0,8,0);
      if (this == (void *)0x0) {
        DAT_016514dc = (int *)0x0;
      }
      else {
        DAT_016514dc = FUN_0088f0f0(this,0);
      }
    }
    DAT_016514d8 = DAT_016514dc;
    (**(code **)(*DAT_016514dc + 4))();
  }
  return DAT_016514d8;
}


// [PDB] eastl::map<unsigned int,eastl::vector<SP::DebugAction,eastl::sp_vector_allocator>,eastl::less<unsigned int>,eastl::allocator>::operator[] - see headers/eastl/map_unsigned_int_eastl__vector_SP__DebugAction_eastl__sp_vector_allocator__eastl__less_uns_04837e49.h
// [PDB] authentic signature: thiscall eastl::vector<SP::DebugAction,eastl::sp_vector_allocator> * (this: eastl::map<unsigned int,eastl::vector<SP::DebugAction,eastl::sp_vector_allocator>,eastl::less<unsigned int>,eastl::allocator> *; const unsigned int *)
// [PDB] eastl::map<unsigned int,eastl::vector<SP::DebugAction,eastl::sp_vector_allocator>,eastl::less<unsigned int>,eastl::allocator>::operator[] - see headers/eastl/map_unsigned_int_eastl__vector_SP__DebugAction_eastl__sp_vector_allocator__eastl__less_uns_04837e49.h
// [PDB] authentic signature: thiscall eastl::vector<SP::DebugAction,eastl::sp_vector_allocator> * (this: eastl::map<unsigned int,eastl::vector<SP::DebugAction,eastl::sp_vector_allocator>,eastl::less<unsigned int>,eastl::allocator> *; const unsigned int *)
int * __cdecl eastl::map_unsigned_int_eastl::vector_SP::DebugAction_eastl::sp_vector_allocator_eastl::less_unsigned_int_eastl::allocator_::operator(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_016514d8;
  if (param_1 != DAT_016514d8) {
    DAT_016514d8 = param_1;
    if ((piVar3 == DAT_016514dc) && (DAT_016514dc != (int *)0x0)) {
      (**(code **)(*DAT_016514dc + 0xc))();
      piVar2 = DAT_016514ec;
      piVar1 = DAT_016514dc;
      if (DAT_016514dc != (int *)0x0) {
        (**(code **)*DAT_016514dc)(0);
        (**(code **)(*piVar2 + 0xc))(piVar1,0);
      }
      DAT_016514dc = (int *)0x0;
    }
  }
  return piVar3;
}


// [PDB] SP::BehaviorRule::BehaviorRule - see headers/SP/BehaviorRule.h
// [PDB] authentic signature: thiscall void (this: SP::BehaviorRule *; void)
// [PDB] SP::BehaviorRule::BehaviorRule - see headers/SP/BehaviorRule.h
// [PDB] authentic signature: thiscall void (this: SP::BehaviorRule *; void)
void __cdecl __thiscall SP::BehaviorRule::BehaviorRule(SP::BehaviorRule *param_1)

{
  if ((DAT_016514e4 == (undefined *)0x0) && (param_1 != '\0')) {
    if ((_DAT_01651990 & 1) == 0) {
      _DAT_01651990 = _DAT_01651990 | 1;
      SP::cSPPlayerInventory::HasAnyInterstellarDrives(&DAT_01651870,0);
      _atexit((_func_4879 *)&LAB_013c0b80);
    }
    DAT_016514e4 = &DAT_01651870;
  }
  return;
}




// [PDB] SP::BehaviorRule::BehaviorRule - see headers/SP/BehaviorRule.h
// [PDB] authentic signature: thiscall void (this: SP::BehaviorRule *; void)
// [PDB] SP::BehaviorRule::BehaviorRule - see headers/SP/BehaviorRule.h
// [PDB] authentic signature: thiscall void (this: SP::BehaviorRule *; void)
void __cdecl __thiscall SP::BehaviorRule::BehaviorRule(SP::BehaviorRule *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if ((((uVar1 & 0xffffff80) != 0x2000) ||
      ((((4 < uVar1 - 0x200b && (4 < uVar1 - 0x202a)) && (3 < uVar1 - 0x2060)) &&
       (param_1 != 0x2028)))) && (((param_1 != 0xad && (param_1 != 0x34f)) && (param_1 != 0xfeff))))
  {
    return 0;
  }
  return 1;
}




// [PDB] SP::BehaviorRule::BehaviorRule - see headers/SP/BehaviorRule.h
// [PDB] authentic signature: thiscall void (this: SP::BehaviorRule *; void)
// [PDB] SP::BehaviorRule::BehaviorRule - see headers/SP/BehaviorRule.h
// [PDB] authentic signature: thiscall void (this: SP::BehaviorRule *; void)
void __fastcall __thiscall SP::BehaviorRule::BehaviorRule(SP::BehaviorRule *param_1)

{
  return *(undefined4 *)(param_1 + 0x1d8);
}

























// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::RelationShipDebugDraw(void *this,int *param_1,ushort *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char local_8 [4];
  uint local_4;
  
  uVar3 = *param_2;
  uVar7 = (uint)uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (ushort *)*puVar1;
  while( true ) {
    if (puVar4 == (ushort *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = SP::BehaviorRule::Description((int)this);
      if (local_8[0] != '\0') {
        uVar7 = (uint)uVar3 % local_4;
        SP::cEmpireGrowthSim::FillOutBehaviorRules(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = *(ushort **)(puVar4 + 0xc);
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}


// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::RelationShipDebugDraw(void *this,uint param_1)

{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)_Src);
    }
  }
  else if (uVar1 < param_1) {
    SP::cEmpireGrowthSim::cEmpireGrowthSim(this,(int *)(param_1 - uVar1),0);
    return;
  }
  return;
}


// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::RelationShipDebugDraw(void *this,undefined4 *param_1,ushort *param_2)

{
  bool bVar1;
  ushort *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if ((*param_2 < *(ushort *)(piVar3 + 4)) ||
         ((*param_2 <= *(ushort *)(piVar3 + 4) && (param_2[1] < *(ushort *)((int)piVar3 + 0x12)))))
      {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) {
      SP::cEmpireGrowthSim::cEmpireGrowthSim(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = FUN_009215c0(piVar3);
  }
  if ((*puVar2 <= *(ushort *)(piVar4 + 4)) &&
     ((*puVar2 < *(ushort *)(piVar4 + 4) || (puVar2[1] <= *(ushort *)((int)piVar4 + 0x12))))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  SP::cEmpireGrowthSim::cEmpireGrowthSim(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}


// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::RelationShipDebugDraw(void *this,undefined4 *param_1,ushort *param_2)

{
  ushort *puVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EBX;
  undefined4 *unaff_EBP;
  int iVar4;
  bool bVar5;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar5 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar5 = *param_2 < *(ushort *)(piVar2 + 4);
      if (bVar5) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar5) {
    if (piVar2 == *(int **)((int)this + 8)) {
      FUN_00886330(this,&param_2,piVar2,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar3 = FUN_009215c0(piVar2);
  }
  if (*(ushort *)(piVar3 + 4) < *puVar1) {
    if ((piVar2 == (int *)((int)this + 4)) || (*puVar1 < *(ushort *)(piVar2 + 4))) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                              (0x14,0,*(undefined4 *)((int)this + 0x1c));
    if (piVar3 + 4 != (int *)0x0) {
      piVar3[4] = *unaff_EBX;
    }
    FUN_009216a0(piVar3,piVar2,(undefined4 *)((int)this + 4),iVar4);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *unaff_EBP = piVar3;
    *(undefined1 *)(unaff_EBP + 1) = 1;
    return unaff_EBP;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}


// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::RelationShipDebugDraw(void *this,undefined4 *param_1)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00885fa0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  return this;
}


// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
void __fastcall __thiscall SP::RelationShipDebugDraw(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_EA::Swarm::Stream_Quad_V3F_C4B_T2F;
  iVar1 = param_1[0xaf];
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[0xb2] + 0xc))(iVar1,(param_1[0xb1] - iVar1 >> 2) * 4);
  }
  iVar1 = param_1[0x68];
  if (((2 < (int)(param_1[0x6a] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x6c])
     ) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_00889fb0(param_1);
  return;
}


// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::RelationShipDebugDraw
// [PDB] authentic signature: near_c void (void)
uint __thiscall __thiscall SP::RelationShipDebugDraw(void *this,undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 local_8 [2];
  
  puVar3 = (uint *)FUN_00886430((void *)((int)this + 0x128),local_8,(ushort *)&param_1);
  uVar1 = *puVar3;
  if (uVar1 != *(uint *)(*(int *)((int)this + 300) + *(int *)((int)this + 0x130) * 4)) {
    *param_2 = *(undefined4 *)(uVar1 + 4);
    param_2[1] = *(undefined4 *)(uVar1 + 8);
    param_2[2] = *(undefined4 *)(uVar1 + 0xc);
    param_2[3] = *(undefined4 *)(uVar1 + 0x10);
    uVar2 = *(undefined4 *)(uVar1 + 0x14);
    param_2[4] = uVar2;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

















// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
void __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(SP::cEmpireGrowthSim *this, unsigned int param_1)

{
  SP::RelationShipDebugDraw(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
void __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(SP::cEmpireGrowthSim *this, unsigned int param_1)

{
  int iVar1;
  
  FUN_0088b5b0(this,param_1);
  *(undefined ***)this = &PTR_FUN_014279b0;
  *(undefined4 *)((int)this + 0xb4) = 0xff000000;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x90) = 0x43c80000;
  *(undefined4 *)((int)this + 0x94) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0x3f800000;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0xffffffff;
  *(undefined4 *)((int)this + 0xb8) = 0xffffffff;
  *(undefined2 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0x138) = 0x3f800000;
  *(undefined4 *)((int)this + 0x13c) = 0x40000000;
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x130) = 1;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 **)((int)this + 300) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x15c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x160) = 0x40000000;
  *(undefined4 *)((int)this + 0x168) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 0x154) = 1;
  *(undefined4 **)((int)this + 0x150) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x188) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x18c) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined1 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  iVar1 = (int)this + 0x174;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x178) = iVar1;
  iVar1 = (int)this + 0x1a8;
  *(int *)((int)this + 0x1a0) = iVar1;
  *(int *)((int)this + 0x194) = iVar1;
  *(int *)((int)this + 400) = iVar1;
  *(int *)((int)this + 0x198) = (int)this + 0x1b8;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  iVar1 = (int)this + 0x1bc;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x1c0) = iVar1;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined1 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined1 *)((int)this + 0x1dc) = 1;
  SP::cCreatureModeTuning::LoadPrivateTuningVariables();
  return this;
}




// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
void __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(SP::cEmpireGrowthSim *this, unsigned int param_1)

{
  int local_24 [3];
  ushort local_18 [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00886430(this,local_24,param_1);
  if (local_24[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18[0] = *param_1;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    SP::RelationShipDebugDraw(this,local_24,local_18);
  }
  return local_24[0] + 4;
}




// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
void __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(SP::cEmpireGrowthSim *this, unsigned int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    SP::cSPSimPlanetHighLOD::CreateCivNouns(this,puVar1,param_1);
  }
  return;
}










// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
void __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(SP::cEmpireGrowthSim *this, unsigned int param_1)

{
  int iVar1;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_14 [2];
  int local_c;
  void *local_4;
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1)) {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1,"EASTL",0);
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
    SP::RelationShipDebugDraw(this,param_1);
  }
  SP::RelationShipDebugDraw(local_14,this);
  FUN_00919a80(this,local_14);
  if (((1 < local_c - (int)local_14[0]) && (local_14[0] != (void *)0x0)) && (local_14[0] != local_4)
     ) {
    SP::cMeshSimplifier::Simplify((int)local_14[0]);
  }
  return;
}







// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
void __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(SP::cEmpireGrowthSim *this, unsigned int param_1)

{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    SP::cEmpireGrowthSim::TakeTurn(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}




// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
void __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(SP::cEmpireGrowthSim *this, unsigned int param_1)

{
  SP::cEmpireGrowthSim::TakeTurn(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
void __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(SP::cEmpireGrowthSim *this, unsigned int param_1)

{
  SP::cSPUISpace::UpdateCaptureBarsVisibility_cStarRecord(this,param_1);
  return this;
}




