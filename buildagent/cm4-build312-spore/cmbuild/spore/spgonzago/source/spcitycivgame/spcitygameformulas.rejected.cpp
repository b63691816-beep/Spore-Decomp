// [PDB] SP::nCityGameFormulas::cChancePlayerRecruitSuccessful::RunFormula - see headers/SP/nCityGameFormulas/cChancePlayerRecruitSuccessful.h
// [PDB] authentic signature: thiscall float (this: SP::nCityGameFormulas::cChancePlayerRecruitSuccessful *; int, int, float, int, float, float)
// [PDB] SP::nCityGameFormulas::cChancePlayerRecruitSuccessful::RunFormula - see headers/SP/nCityGameFormulas/cChancePlayerRecruitSuccessful.h
// [PDB] authentic signature: thiscall float (this: SP::nCityGameFormulas::cChancePlayerRecruitSuccessful *; int, int, float, int, float, float)
void __thiscall SP::nCityGameFormulas::cChancePlayerRecruitSuccessful::RunFormula(void)

{
  _DAT_016763b4 = FUN_007ef120;
  _DAT_016763bc = FUN_007ee630;
  _DAT_016763c0 = FUN_007ee480;
  _DAT_016763c8 = 1;
  _DAT_016763cc = 1;
  return;
}

// [PDB] SP::nCityGameFormulas::cTradeConvoyFormula::RunBuyHit - see headers/SP/nCityGameFormulas/cTradeConvoyFormula.h
// [PDB] authentic signature: thiscall float (this: SP::nCityGameFormulas::cTradeConvoyFormula *; int, int, float)
// [PDB] SP::nCityGameFormulas::cTradeConvoyFormula::RunBuyHit - see headers/SP/nCityGameFormulas/cTradeConvoyFormula.h
// [PDB] authentic signature: thiscall float (this: SP::nCityGameFormulas::cTradeConvoyFormula *; int, int, float)
void __thiscall __thiscall SP::nCityGameFormulas::cTradeConvoyFormula::RunBuyHit(void *this,ushort *param_1,ushort *param_2)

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
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  ushort local_38;
  ushort local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [36];
  
  local_34 = *(undefined4 *)(param_2 + 2);
  local_36 = param_2[1];
  local_30 = *(undefined4 *)(param_2 + 4);
  local_2c = *(undefined4 *)(param_2 + 6);
  local_38 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  SP::cGamePlantManager::InitForGame((byte *)((int)this + 0x34),&local_38);
  fVar12 = -DAT_015407b4;
  local_50 = DAT_015407b4;
  local_4c = DAT_015407b4;
  local_48 = DAT_015407b4;
  pfVar9 = (float *)((int)this + 0x74);
  iVar11 = 8;
  fVar14 = DAT_015407b4;
  fVar15 = DAT_015407b4;
  local_44 = fVar12;
  local_40 = fVar12;
  local_3c = fVar12;
  do {
    pfVar10 = (float *)((int)pfVar9 + *(int *)((int)this + 0x10) + (-0x44 - (int)this));
    pfVar9[-2] = *pfVar10;
    pfVar9[-1] = pfVar10[1];
    *pfVar9 = pfVar10[2];
    pfVar9[1] = pfVar10[3];
    pfVar9[2] = pfVar10[4];
    pfVar9[3] = pfVar10[5];
    if ((*(byte *)((int)this + 0x34) & 2) != 0) {
      fVar1 = pfVar9[-1];
      fVar2 = *pfVar9;
      fVar13 = pfVar9[-2];
      fVar3 = *(float *)((int)this + 0x58);
      fVar4 = *(float *)((int)this + 0x4c);
      fVar5 = *(float *)((int)this + 100);
      fVar6 = *(float *)((int)this + 0x50);
      fVar7 = *(float *)((int)this + 0x5c);
      fVar8 = *(float *)((int)this + 0x68);
      pfVar9[-2] = *(float *)((int)this + 0x54) * fVar1 + *(float *)((int)this + 0x60) * fVar2 +
                   fVar13 * *(float *)((int)this + 0x48);
      pfVar9[-1] = fVar4 * fVar13 + fVar3 * fVar1 + fVar5 * fVar2;
      *pfVar9 = fVar6 * fVar13 + fVar7 * fVar1 + fVar8 * fVar2;
    }
    fVar1 = *(float *)((int)this + 0x44);
    fVar2 = pfVar9[-1];
    fVar13 = pfVar9[-2];
    pfVar9[-1] = fVar2 * fVar1;
    fVar3 = *pfVar9;
    *pfVar9 = fVar1 * fVar3;
    pfVar9[-2] = fVar13 * fVar1;
    fVar4 = *(float *)((int)this + 0x3c);
    fVar13 = fVar13 * fVar1 + *(float *)((int)this + 0x38);
    *pfVar9 = *(float *)((int)this + 0x40) + fVar1 * fVar3;
    pfVar9[-2] = fVar13;
    pfVar9[-1] = fVar4 + fVar2 * fVar1;
    if (fVar13 < fVar14) {
      fVar14 = fVar13;
      local_50 = fVar13;
    }
    if (local_44 < fVar13) {
      local_44 = fVar13;
    }
    fVar1 = pfVar9[-1];
    if (fVar1 < local_4c) {
      local_4c = fVar1;
    }
    if (local_40 < fVar1) {
      local_40 = fVar1;
    }
    fVar1 = *pfVar9;
    if (fVar1 < fVar15) {
      fVar15 = fVar1;
      local_48 = fVar1;
    }
    if (fVar12 < fVar1) {
      fVar12 = fVar1;
      local_3c = fVar1;
    }
    pfVar9 = pfVar9 + 6;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  (**(code **)(**(int **)((int)this + 0x14) + 0x20))(*(undefined4 *)((int)this + 0x1c),&local_50,0);
  return;
}

// [PDB] SP::nCityGameFormulas::cTribeAttackWhenApproached::RunFormula - see headers/SP/nCityGameFormulas/cTribeAttackWhenApproached.h
// [PDB] authentic signature: thiscall float (this: SP::nCityGameFormulas::cTribeAttackWhenApproached *; int, int, int, int, int, int, float)
// [PDB] SP::nCityGameFormulas::cTribeAttackWhenApproached::RunFormula - see headers/SP/nCityGameFormulas/cTribeAttackWhenApproached.h
// [PDB] authentic signature: thiscall float (this: SP::nCityGameFormulas::cTribeAttackWhenApproached *; int, int, int, int, int, int, float)
void __thiscall SP::nCityGameFormulas::cTribeAttackWhenApproached::RunFormula(void)

{
  _DAT_016763b8 = &LAB_007ef9e0;
  return;
}

// [PDB] SP::nCityGameFormulas::cRaidFarmFormula::RunFormula - see headers/SP/nCityGameFormulas/cRaidFarmFormula.h
// [PDB] authentic signature: thiscall float (this: SP::nCityGameFormulas::cRaidFarmFormula *; uint64, float, int, float)
// [PDB] SP::nCityGameFormulas::cRaidFarmFormula::RunFormula - see headers/SP/nCityGameFormulas/cRaidFarmFormula.h
// [PDB] authentic signature: thiscall float (this: SP::nCityGameFormulas::cRaidFarmFormula *; uint64, float, int, float)
void __thiscall __thiscall SP::nCityGameFormulas::cRaidFarmFormula::RunFormula(void *this,undefined4 *param_1,undefined4 *param_2)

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
      goto LAB_007efc1a;
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar2 << 4,&DAT_013ebc58,0);
LAB_007efc1a:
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

