// [PDB] SP::cCityDisplayStrategy::UpdateMinimapCityIcon - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; SP::cCity *)
// [PDB] SP::cCityDisplayStrategy::UpdateMinimapCityIcon - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; SP::cCity *)
void __fastcall __thiscall SP::cCityDisplayStrategy::UpdateMinimapCityIcon(int param_1)

{
  undefined4 local_8;
  undefined4 local_4;
  
  SP::cSPUISpace::HideBakeTimeSplash(&local_8,2);
  *(undefined4 *)(param_1 + 0x30) = local_8;
  *(undefined4 *)(param_1 + 0x34) = local_4;
  return;
}

// [PDB] SP::cCityDisplayStrategy::~cCityDisplayStrategy - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; void)
// [PDB] SP::cCityDisplayStrategy::~cCityDisplayStrategy - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; void)
undefined4 * __thiscall __thiscall SP::cCityDisplayStrategy::_cCityDisplayStrategy(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  SP::AddOrUpdateNodeIcon(this,param_1[1] - *param_1 >> 2);
  puVar1 = (undefined4 *)param_1[1];
  puVar3 = *(undefined4 **)this;
  for (puVar2 = (undefined4 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar2;
    }
    puVar3 = puVar3 + 1;
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  return this;
}

// [PDB] SP::cCityDisplayStrategy::~cCityDisplayStrategy - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; void)
// [PDB] SP::cCityDisplayStrategy::~cCityDisplayStrategy - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; void)
void __thiscall __thiscall SP::cCityDisplayStrategy::_cCityDisplayStrategy(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1;
  for (puVar2 = param_2; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    *puVar3 = *puVar2;
    puVar3 = puVar3 + 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// [PDB] SP::cCityDisplayStrategy::cCityDisplayStrategy - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; SP::cCivModeStrategy *)
// [PDB] SP::cCityDisplayStrategy::cCityDisplayStrategy - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; SP::cCivModeStrategy *)
int __thiscall SP::cCityDisplayStrategy::cCityDisplayStrategy(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = SP::cMeshSimplifier::Simplify(0x28,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 8) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 8) = *param_1;
    *(undefined4 *)(iVar1 + 0xc) = param_1[1];
    *(undefined4 *)(iVar1 + 0x10) = param_1[2];
    SP::cCityDisplayStrategy::_cCityDisplayStrategy((void *)(iVar1 + 0x14),param_1 + 3);
  }
  ExceptionList = local_c;
  return iVar1;
}

// [PDB] SP::cCityDisplayStrategy::NoteVehicleAdded - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; SP::cVehicle *)
// [PDB] SP::cCityDisplayStrategy::NoteVehicleAdded - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; SP::cVehicle *)
void __thiscall __thiscall SP::cCityDisplayStrategy::NoteVehicleAdded(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char local_8 [4];
  uint local_4;
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_007eb8d0(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_007eaf50(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[4] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}

// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
void __fastcall __thiscall SP::cCityDisplayStrategy::DrawLayer(int param_1)

{
  SP::cCityDisplayStrategy::NoteVehicleAdded(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}

// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
void __fastcall __thiscall SP::cCityDisplayStrategy::DrawLayer(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216f2e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014142e4;
  param_1[2] = &PTR_EA::Audio::Eapd::Random::RandomMersenneTwister::operator;
  local_4 = 2;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 8))();
  }
  SP::cCityDisplayStrategy::NoteVehicleAdded(param_1[4],param_1[5]);
  param_1[6] = 0;
  if (1 < (uint)param_1[5]) {
    SP::cMeshSimplifier::Simplify(param_1[4]);
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
int __fastcall __thiscall SP::cCityDisplayStrategy::DrawLayer(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -4) + -1;
  *(int *)(param_1 + -4) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + -4) = 1;
    (*(code *)**(undefined4 **)(param_1 + -8))(1);
    iVar1 = 0;
  }
  return iVar1;
}

// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
undefined4 __fastcall __thiscall SP::cCityDisplayStrategy::DrawLayer(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  SP::cCityDisplayStrategy::NoteVehicleAdded(*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    uVar2 = (**(code **)(*piVar1 + 8))();
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
undefined4 * __fastcall __thiscall SP::cCityDisplayStrategy::DrawLayer(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01444424;
  *param_1 = &PTR_FUN_014142e4;
  param_1[2] = &PTR_EA::Audio::Eapd::Random::RandomMersenneTwister::operator;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x40000000;
  param_1[5] = 1;
  param_1[4] = &DAT_0154df28;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  return param_1;
}

// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
// [PDB] SP::cCityDisplayStrategy::DrawLayer - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; unsigned int)
void __thiscall __thiscall SP::cCityDisplayStrategy::DrawLayer(void *this,uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 ***pppuVar2;
  undefined4 **ppuVar3;
  undefined4 local_2c [3];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216fa8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_007eb090((int)this);
  if (0x2800 < (uint)(iVar1 * 0x20)) {
    SP::cCityDisplayStrategy::DrawLayer(this,param_1);
  }
  pppuVar2 = SP::cCityDisplayStrategy::DrawLayer((void *)((int)this + 0xc),&param_1);
  SP::cSPUISpace::HideBakeTimeSplash(local_2c,2);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ppuVar3 = (undefined4 **)SP::cCityDisplayStrategy::cCityDisplayStrategy(local_2c);
  *ppuVar3 = pppuVar2;
  ppuVar3[1] = pppuVar2[1];
  *pppuVar2[1] = ppuVar3;
  pppuVar2[1] = ppuVar3;
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(local_20);
  }
  pppuVar2[1][4] = param_2;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCityDisplayStrategy::DestroyAndRecreateCivUI - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; bool8)
// [PDB] SP::cCityDisplayStrategy::DestroyAndRecreateCivUI - see headers/SP/cCityDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityDisplayStrategy *; bool8)
void __thiscall __thiscall SP::cCityDisplayStrategy::DestroyAndRecreateCivUI(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 0xc,&DAT_013ebc58,0);
    }
    puVar4 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar3);
    SP::ImmediatelyStopWeaponsAndProjectiles(puVar4,uVar2,param_3);
    uVar5 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      SP::cCityVisualizer::UpdateBackgroundNoise(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      eastl::VectorBase_cSPVector3_SP::SP_STL_Sound_::VectorBase_cSPVector3_SP::SP_STL_Sound((int)param_1,(int)(puVar3 + iVar1),puVar3);
      GonzagoHintConditions(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    SP::ImmediatelyStopWeaponsAndProjectiles(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    SP::cCityVisualizer::UpdateBackgroundNoise(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    GonzagoHintConditions(puVar4,puVar3,&local_c);
    return;
  }
  return;
}

