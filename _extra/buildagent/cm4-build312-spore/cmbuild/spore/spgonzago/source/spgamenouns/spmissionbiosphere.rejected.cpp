// [PDB] SP::cSPMissionBiosphere::GetPlanetCount - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall int (this: SP::cSPMissionBiosphere *; int)
// [PDB] SP::cSPMissionBiosphere::GetPlanetCount - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall int (this: SP::cSPMissionBiosphere *; int)
void __fastcall __thiscall SP::cSPMissionBiosphere::GetPlanetCount(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cSPMissionBiosphere::OnAbduction - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; SP::cSPCreatureBase *)
// [PDB] SP::cSPMissionBiosphere::OnAbduction - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; SP::cSPCreatureBase *)
int __cdecl __thiscall SP::cSPMissionBiosphere::OnAbduction(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x48);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x34);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x14);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x68;
    param_3 = param_3 + 0x68;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cSPMissionBiosphere::UpdateEventLog - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::UpdateEventLog - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
void __cdecl __thiscall SP::cSPMissionBiosphere::UpdateEventLog(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 7;
    puVar1 = param_1 + 7;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-6] = puVar1[-6];
        puVar2[-5] = puVar1[-5];
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
      }
      param_1 = param_1 + 0xd;
      puVar1 = puVar1 + 0xd;
      param_3 = param_3 + 0xd;
      puVar2 = puVar2 + 0xd;
    } while (param_1 != param_2);
  }
  return;
}

// [PDB] SP::cSPMissionBiosphere::UpdateEventLog - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::UpdateEventLog - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
int __cdecl __thiscall SP::cSPMissionBiosphere::UpdateEventLog(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x50);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 100;
    param_3 = param_3 + 100;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cSPMissionBiosphere::UpdateEventLog - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::UpdateEventLog - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionBiosphere *; void)
void __cdecl __thiscall SP::cSPMissionBiosphere::UpdateEventLog(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
      }
      param_1 = param_1 + 10;
      puVar1 = puVar1 + 10;
      param_3 = param_3 + 10;
      puVar2 = puVar2 + 10;
    } while (param_1 != param_2);
  }
  return;
}

// [PDB] SP::cSPMissionBiosphere::GetTagString - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionBiosphere *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cSPMissionBiosphere::GetTagString - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionBiosphere *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
undefined4 * __thiscall __thiscall SP::cSPMissionBiosphere::GetTagString(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPMissionBiosphere::GetTagString - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionBiosphere *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cSPMissionBiosphere::GetTagString - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionBiosphere *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
void __fastcall __thiscall SP::cSPMissionBiosphere::GetTagString(uint *param_1)

{
  uint uVar1;
  
  SP::cSPMissionBiosphere::cSPMissionBiosphere(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  return;
}

// [PDB] SP::cSPMissionBiosphere::FailCurrentPhase - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::FailCurrentPhase - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; void)
void __thiscall __thiscall SP::cSPMissionBiosphere::FailCurrentPhase(void *this,undefined4 *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  char local_8 [4];
  uint local_4;
  
  uVar3 = FUN_00720590(param_2);
  uVar5 = uVar3 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  pfVar4 = *(float **)(iVar1 + uVar5 * 4);
  if (pfVar4 != (float *)0x0) {
    do {
      if (((*param_2 == *pfVar4) && (param_2[1] == pfVar4[1])) && (param_2[2] == pfVar4[2])) {
        *param_1 = pfVar4;
        *(undefined1 *)(param_1 + 2) = 0;
        param_1[1] = iVar1 + uVar5 * 4;
        return;
      }
      pfVar4 = (float *)pfVar4[4];
    } while (pfVar4 != (float *)0x0);
  }
  FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  pfVar4 = (float *)SP::cMeshSimplifier::Simplify(0x14,"Graphics",0);
  if (pfVar4 != (float *)0x0) {
    *pfVar4 = *param_2;
    pfVar4[1] = param_2[1];
    pfVar4[2] = param_2[2];
    pfVar4[3] = param_2[3];
  }
  pfVar4[4] = 0.0;
  if (local_8[0] != '\0') {
    uVar5 = uVar3 % local_4;
    FUN_00721850(this,local_4);
  }
  iVar1 = uVar5 * 4;
  pfVar4[4] = *(float *)(iVar1 + *(int *)((int)this + 4));
  *(float **)(iVar1 + *(int *)((int)this + 4)) = pfVar4;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  iVar2 = *(int *)((int)this + 4);
  *param_1 = pfVar4;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[1] = iVar2 + iVar1;
  return;
}

// [PDB] SP::cSPMissionBiosphere::FailCurrentPhase - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::FailCurrentPhase - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; void)
void __thiscall __thiscall SP::cSPMissionBiosphere::FailCurrentPhase(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = (*param_2 ^ param_2[1] ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[4]
      ) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_00721c02;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00721c02:
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// [PDB] SP::cSPMissionBiosphere::FailCurrentPhase - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::FailCurrentPhase - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; void)
void __thiscall __thiscall SP::cSPMissionBiosphere::FailCurrentPhase(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  char local_8 [4];
  uint local_4;
  
  uVar5 = *param_2 ^ param_2[1] ^ param_2[2];
  uVar4 = uVar5 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar1 + uVar4 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (uint *)SP::cMeshSimplifier::Simplify(0x14,"Graphics",0);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = *param_2;
        puVar3[1] = param_2[1];
        puVar3[2] = param_2[2];
        puVar3[3] = param_2[3];
      }
      puVar3[4] = 0;
      if (local_8[0] != '\0') {
        uVar4 = uVar5 % local_4;
        FUN_00720b60(this,local_4);
      }
      iVar1 = uVar4 * 4;
      puVar3[4] = *(uint *)(iVar1 + *(int *)((int)this + 4));
      *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar3;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar2 = *(int *)((int)this + 4);
      *param_1 = puVar3;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar2 + iVar1;
      return;
    }
    if (((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) && (param_2[2] == puVar3[2])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar1 + uVar4 * 4;
  return;
}

// [PDB] SP::cSPMissionBiosphere::FailCurrentPhase - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; void)
// [PDB] SP::cSPMissionBiosphere::FailCurrentPhase - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; void)
undefined4 * __thiscall __thiscall SP::cSPMissionBiosphere::FailCurrentPhase(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  SP::ImmediatelyStopWeaponsAndProjectiles((undefined4 *)((int)this + 0x50),(int)(param_1[0x15] - param_1[0x14]) >> 3);
  FUN_00479c00(&param_1,(undefined4 *)puVar1[0x14],(undefined4 *)puVar1[0x15],
               *(undefined4 **)((int)this + 0x50));
  *(undefined4 **)((int)this + 0x54) = param_1;
  return this;
}

// [PDB] SP::cSPMissionBiosphere::Update - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; unsigned int)
// [PDB] SP::cSPMissionBiosphere::Update - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; unsigned int)
void __fastcall __thiscall SP::cSPMissionBiosphere::Update(void *param_1)

{
  int *this;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = *(int *)((int)param_1 + 0x74) - *(int *)((int)param_1 + 0x70);
  this = (int *)((int)param_1 + 0x70);
  while ((0 < (int)(uVar7 & 0xfffffffc) &&
         ((fVar2 = *(float *)((int)param_1 + 0x84), fVar2 < 0.0 ||
          (**(float **)*this <= fVar2 && fVar2 != **(float **)*this))))) {
    if ((*(int *)((int)param_1 + 0x74) - *this & 0xfffffffcU) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)*this;
      *(undefined4 *)(iVar8 + 4) = 0xffffffff;
      *(undefined4 *)*this = *(undefined4 *)(*(int *)((int)param_1 + 0x74) + -4);
      *(undefined4 *)(*(int *)*this + 4) = 0;
      *(int *)((int)param_1 + 0x74) = *(int *)((int)param_1 + 0x74) + -4;
      FUN_00720620(this,0);
    }
    fVar2 = *(float *)(iVar8 + 8);
    fVar5 = *(float *)(iVar8 + 0xc);
    if (fVar2 != fVar5) {
      iVar6 = *(int *)((int)param_1 + 0x48);
      pfVar1 = (float *)(iVar6 + (int)fVar2 * 0x28);
      fVar3 = *(float *)(iVar6 + 0x10 + (int)fVar5 * 0x28);
      fVar4 = *(float *)(iVar6 + 0x14 + (int)fVar5 * 0x28);
      pfVar1[3] = *(float *)(iVar6 + 0xc + (int)fVar5 * 0x28) + pfVar1[3];
      pfVar1[4] = fVar3 + pfVar1[4];
      pfVar1[5] = fVar4 + pfVar1[5];
      fVar3 = *(float *)(iVar6 + 8 + (int)fVar5 * 0x28);
      fVar4 = *(float *)(iVar6 + (int)fVar5 * 0x28);
      iVar8 = iVar6 + (int)fVar5 * 0x28;
      pfVar1[1] = *(float *)(iVar6 + 4 + (int)fVar5 * 0x28) + pfVar1[1];
      *pfVar1 = fVar4 + *pfVar1;
      pfVar1[2] = fVar3 + pfVar1[2];
      pfVar1[6] = *(float *)(iVar8 + 0x18) + pfVar1[6];
      FUN_00720f40(param_1,fVar2,(int)fVar5);
      *(float *)(iVar8 + 0x20) = fVar2;
      *(int *)((int)param_1 + 0x88) = *(int *)((int)param_1 + 0x88) + -1;
    }
    uVar7 = *(int *)((int)param_1 + 0x74) - *this;
  }
  return;
}

// [PDB] SP::cSPMissionBiosphere::Update - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; unsigned int)
// [PDB] SP::cSPMissionBiosphere::Update - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; unsigned int)
void __thiscall __thiscall SP::cSPMissionBiosphere::Update(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *this_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 0xd;
    }
    if (puVar2 != (undefined4 *)0x0) {
      SP::cSPCreatureBase::Hover(puVar2,puVar2 + -0xd);
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar2 = puVar5 + -0xd;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -0xd;
      puVar5 = puVar5 + -0xd;
      puVar6 = puVar2;
      puVar7 = puVar5;
      for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
    return;
  }
  iVar4 = ((int)puVar2 - *(int *)this) / 0x34;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_007223a7;
    }
  }
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar4 * 0x34,"Graphics",0);
LAB_007223a7:
  this_00 = (void *)SP::cSPMissionBiosphere::UpdateEventLog(*(undefined4 **)this,param_1,puVar2);
  if (this_00 != (void *)0x0) {
    SP::cSPCreatureBase::Hover(this_00,param_2);
  }
  uVar3 = SP::cSPMissionBiosphere::UpdateEventLog(param_1,*(undefined4 **)((int)this + 4),(undefined4 *)((int)this_00 + 0x34));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 **)((int)this + 8) = puVar2 + iVar4 * 0xd;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)this = puVar2;
  return;
}

// [PDB] SP::cSPMissionBiosphere::Update - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; unsigned int)
// [PDB] SP::cSPMissionBiosphere::Update - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; unsigned int)
void __thiscall __thiscall SP::cSPMissionBiosphere::Update(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_007224ba;
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar2 * 8,"Graphics",0);
LAB_007224ba:
  puVar4 = FUN_004763a0(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  puVar4 = FUN_004763a0(param_1,*(undefined4 **)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// [PDB] SP::cSPMissionBiosphere::Update - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; unsigned int)
// [PDB] SP::cSPMissionBiosphere::Update - see headers/SP/cSPMissionBiosphere.h
// [PDB] authentic signature: thiscall __thiscall SP::eMissionState(this: SP::cSPMissionBiosphere *; unsigned int)
void __thiscall __thiscall SP::cSPMissionBiosphere::Update(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 4,"Graphics",0);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1 + param_1;
  *(undefined4 **)((int)this + 4) = puVar1 + param_1;
  if (0 < param_1) {
    for (; param_1 != 0; param_1 = param_1 + -1) {
      *puVar1 = param_2;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}

