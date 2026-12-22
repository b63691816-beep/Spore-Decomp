// [PDB] SP::cActionCircle::FindClosestAvailableSlotIndex - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall int (this: SP::cActionCircle *; const cSPVector3 *)
// [PDB] SP::cActionCircle::FindClosestAvailableSlotIndex - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall int (this: SP::cActionCircle *; const cSPVector3 *)
void __fastcall __thiscall SP::cActionCircle::FindClosestAvailableSlotIndex(int param_1)

{
  undefined8 uVar1;
  LARGE_INTEGER local_14 [2];
  
  if (*(int *)(param_1 + 0x118) == 1) {
    uVar1 = rdtsc();
    *(DWORD *)(param_1 + 0x108) = (DWORD)uVar1;
    *(int *)(param_1 + 0x10c) = (int)((ulonglong)uVar1 >> 0x20);
  }
  else {
    QueryPerformanceCounter(local_14);
    *(DWORD *)(param_1 + 0x108) = local_14[0].s.LowPart;
    *(undefined4 *)(param_1 + 0x10c) = local_14[0].s.HighPart;
  }
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  return;
}

// UNVERIFIED: имя 'FindClosestAvailableSlotIndex_cSPVector3_cSPVector3_float' не найдено среди распарсенных объявлений SP::cActionCircle (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall __thiscall SP::cActionCircle::FindClosestAvailableSlotIndex_cSPVector3_cSPVector3_float(void *this,char param_1)

{
  uint *puVar1;
  
  if (*(int *)((int)this + 0xe0) != 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0xe0) + 4);
    if (param_1 == '\0') {
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    else {
      *puVar1 = *puVar1 | 1;
    }
  }
  return;
}

// UNVERIFIED: имя 'FindClosestAvailableSlotIndex_cSPVector3_cSPVector3_float' не найдено среди распарсенных объявлений SP::cActionCircle (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
uint __thiscall __thiscall SP::cActionCircle::FindClosestAvailableSlotIndex_cSPVector3_cSPVector3_float(void *this)

{
  bool bVar1;
  float *pfVar2;
  undefined3 extraout_var;
  uint uVar4;
  float fStack00000010;
  float fStack00000014;
  float fStack00000018;
  float *in_stack_0000001c;
  float *in_stack_00000020;
  float *in_stack_00000024;
  char in_stack_00000028;
  float local_10 [3];
  void *pvVar3;
  
  pfVar2 = FUN_00449c20(local_10,&stack0x00000010);
  fStack00000010 = *pfVar2;
  fStack00000014 = pfVar2[1];
  fStack00000018 = pfVar2[2];
  pvVar3 = this;
  if (*(int *)((int)this + 0x34) != 0) {
    bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(*(int *)((int)this + 0x34) + 8));
    pvVar3 = (void *)CONCAT31(extraout_var,bVar1);
    if (!bVar1) {
      uVar4 = FUN_0050bd90(*(void **)((int)this + 0x34),(float *)&stack0x00000004,&stack0x00000010,
                           in_stack_00000028,(uint *)0x0,in_stack_00000024,(float *)0x0,
                           in_stack_0000001c,in_stack_00000020);
      return uVar4;
    }
  }
  return (uint)pvVar3 & 0xffffff00;
}

// [PDB] SP::cActionCircle::UpdateAltitude - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; void)
// [PDB] SP::cActionCircle::UpdateAltitude - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; void)
int __thiscall __thiscall SP::cActionCircle::UpdateAltitude(void *this,uint *param_1)

{
  int local_34 [3];
  undefined4 local_28;
  undefined4 local_24;
  uint local_20 [4];
  int *local_10;
  int local_c [2];
  
  FUN_004cdad0(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_20[3] = *local_10;
  if (local_c[0] == local_20[3]) {
    local_28 = 0xffffffff;
    local_24 = 0xbf800000;
    local_20[0] = *param_1;
    local_20[1] = 0xffffffff;
    local_20[2] = 0xbf800000;
    FUN_004cdbd0(this,local_34,local_20);
    local_c[0] = local_34[0];
  }
  return local_c[0] + 4;
}

// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
undefined4 * __cdecl __thiscall SP::cActionCircle::PackHexes(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *local_28;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 2) {
    if (local_1c != (undefined4 *)0x0) {
      uVar1 = local_28[1];
      *local_1c = *local_28;
      local_1c[1] = uVar1;
    }
    local_1c = local_1c + 2;
  }
  return local_1c;
}

// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
undefined4 __cdecl __thiscall SP::cActionCircle::PackHexes(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_8;
  
  SP::cActionCircle::PackHexes(&local_8,param_1,param_2,param_3);
  return local_8;
}

// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
undefined4 * __cdecl __thiscall SP::cActionCircle::PackHexes(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = SP::cActionCircle::PackWedgeAutoSize(param_1,param_2,param_3);
  SP::cActionCircle::PackWedgeAutoSize((int)param_1,(int)param_2,(int)param_3);
  return puVar1;
}

// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
undefined4 __cdecl __thiscall SP::cActionCircle::PackHexes(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_8;
  
  SP::cActionCircle::PackHexes(&local_8,param_1,param_2,param_3);
  return local_8;
}

// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
undefined4 * __cdecl __thiscall SP::cActionCircle::PackHexes(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *local_20;
  
  puVar1 = SP::cActionCircle::PackWedgeAutoSize(param_1,param_2,param_3);
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 5) {
  }
  return puVar1;
}

// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
undefined4 * __cdecl __thiscall SP::cActionCircle::PackHexes(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_10;
  undefined4 *local_c;
  
  local_10 = param_3;
  local_c = param_2;
  while (local_c != param_1) {
    local_10[-4] = local_c[-4];
    local_10[-3] = local_c[-3];
    local_10[-2] = local_c[-2];
    local_10[-1] = local_c[-1];
    local_10 = local_10 + -4;
    local_c = local_c + -4;
  }
  return local_10;
}

// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
undefined4 * __cdecl __thiscall SP::cActionCircle::PackHexes(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_28;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 1) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_28;
    }
    local_1c = local_1c + 1;
  }
  return local_1c;
}

// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
// [PDB] SP::cActionCircle::PackHexes - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float)
void __cdecl __thiscall SP::cActionCircle::PackHexes(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      local_8[2] = param_3[2];
      FUN_004d08c0(local_8 + 3,param_3 + 3);
    }
    local_8 = local_8 + 0xd;
  }
  return;
}

// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
int * __cdecl __thiscall SP::cActionCircle::PackWedgeAutoSize(int *param_1,void *param_2,int param_3,void *param_4)

{
  void *pvVar1;
  
  pvVar1 = memcpy(param_4,param_2,param_3 - (int)param_2);
  *param_1 = (int)((int)pvVar1 + (param_3 - (int)param_2 >> 2) * 4);
  return param_1;
}

// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
float10 __cdecl __thiscall SP::cActionCircle::PackWedgeAutoSize(uint param_1)

{
  float local_8;
  
  local_8 = 100.0;
  switch(((int)param_1 < 0) - 1 & param_1) {
  case 0:
    local_8 = DAT_0150c890;
    break;
  case 1:
    local_8 = DAT_0150c894;
    break;
  case 2:
    local_8 = DAT_0150c898;
    break;
  case 3:
    local_8 = DAT_0150c89c;
    break;
  case 4:
    local_8 = DAT_0150c8a0;
    break;
  case 5:
    local_8 = DAT_0150c8a4;
    break;
  case 6:
    local_8 = DAT_0150c8a8;
  }
  return (float10)local_8;
}

// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
// [PDB] SP::cActionCircle::PackWedgeAutoSize - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; float, int)
undefined4 __cdecl __thiscall SP::cActionCircle::PackWedgeAutoSize(int param_1)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *local_28;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_c = FUN_00432f10(param_1);
  local_8 = (int *)0x0;
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    local_20 = local_8;
    local_8 = (int *)0x0;
    (**(code **)(*piVar2 + 4))();
  }
  (**(code **)(*piVar4 + 0x2c))(local_c,DAT_015d9950,&local_8);
  if (local_8 != (int *)0x0) {
    local_10 = 0x5deb6a5;
    local_24 = local_8;
    if (((local_8 == (int *)0x0) ||
        (cVar3 = (**(code **)(*local_8 + 0x24))(0x5deb6a5,&local_28), cVar3 == '\0')) ||
       (*(short *)((int)local_28 + 0x12) != 9)) {
      bVar1 = false;
    }
    else {
      puVar5 = FUN_0041e990(local_28);
      local_14 = *puVar5;
      bVar1 = true;
    }
    if (bVar1) {
      local_18 = local_14;
      if (local_8 == (int *)0x0) {
        return local_14;
      }
      (**(code **)(*local_8 + 4))();
      return local_18;
    }
  }
  local_1c = 0;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return local_1c;
}

// [PDB] SP::cActionCircle::BuildIndexListSortedByDistance - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; const cSPVector3 *, eastl::vector<int,eastl::sp_vector_allocator> *)
// [PDB] SP::cActionCircle::BuildIndexListSortedByDistance - see headers/SP/cActionCircle.h
// [PDB] authentic signature: thiscall void (this: SP::cActionCircle *; const cSPVector3 *, eastl::vector<int,eastl::sp_vector_allocator> *)
void __thiscall SP::cActionCircle::BuildIndexListSortedByDistance(void)

{
  FUN_004d2450('\0');
  return;
}

// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
undefined4 * __fastcall __thiscall SP::cMovingFormation::UpdateGoals(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[1] = 0;
  *param_1 = &PTR_EA::GameTalk::GameTalkManager::UnregisterMessageHandler;
  param_1[2] = 0;
  param_1[3] = 1;
  param_1[4] = 0;
  FUN_006b5060(param_1 + 5);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0x40a00000;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0x41200000;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0x40a00000;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0x41a00000;
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined1 *)((int)param_1 + 0x101) = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 2;
  param_1[0x43] = 0;
  param_1[0x44] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined1 *)((int)param_1 + 0x115) = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0xffffffff;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4b] = 0;
  piVar1 = param_1 + 0x4c;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)();
  }
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  return param_1;
}

// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
void __fastcall __thiscall SP::cMovingFormation::UpdateGoals(undefined4 *param_1)

{
  uint local_5c;
  uint local_48;
  uint local_34;
  uint local_20;
  uint local_c;
  
  *param_1 = &PTR_EA::GameTalk::GameTalkManager::UnregisterMessageHandler;
  if (param_1[0x4c] != 0) {
    (**(code **)(*(int *)param_1[0x4c] + 4))();
  }
  for (local_c = param_1[0x38]; local_c < (uint)param_1[0x39]; local_c = local_c + 4) {
  }
  FUN_00425990(param_1 + 0x38);
  for (local_20 = param_1[0x33]; local_20 < (uint)param_1[0x34]; local_20 = local_20 + 4) {
  }
  FUN_00425990(param_1 + 0x33);
  for (local_34 = param_1[0x2e]; local_34 < (uint)param_1[0x2f]; local_34 = local_34 + 4) {
  }
  FUN_00425990(param_1 + 0x2e);
  for (local_48 = param_1[0x17]; local_48 < (uint)param_1[0x18]; local_48 = local_48 + 4) {
  }
  FUN_00425990(param_1 + 0x17);
  for (local_5c = param_1[0x12]; local_5c < (uint)param_1[0x13]; local_5c = local_5c + 4) {
  }
  FUN_00425990(param_1 + 0x12);
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(param_1 + 5);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}

// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
undefined4 __fastcall __thiscall SP::cMovingFormation::UpdateGoals(int param_1)

{
  return *(undefined4 *)(param_1 + 0x118);
}

// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
undefined4 __fastcall __thiscall SP::cMovingFormation::UpdateGoals(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x74) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x70);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x74);
  }
  return uVar1;
}

// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
void __thiscall __thiscall SP::cMovingFormation::UpdateGoals(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x134) = param_1;
  *(undefined4 *)((int)this + 0x138) = param_2;
  return;
}

// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
// [PDB] SP::cMovingFormation::UpdateGoals - see headers/SP/cMovingFormation.h
// [PDB] authentic signature: thiscall void (this: SP::cMovingFormation *; float)
void * __thiscall __thiscall SP::cMovingFormation::UpdateGoals(void *this,int *param_1,undefined1 param_2)

{
  int *piVar1;
  int local_2c;
  
  FUN_004e0370(this);
  local_2c = 3;
  do {
    local_2c = local_2c + -1;
  } while (-1 < local_2c);
  *(undefined4 *)((int)this + 0x504) = 0;
  *(undefined4 *)((int)this + 0x508) = 0;
  *(undefined4 *)((int)this + 0x50c) = 0;
  *(undefined4 *)((int)this + 0x510) = 0;
  *(undefined4 *)((int)this + 0x514) = 0;
  *(undefined4 *)((int)this + 0x518) = 0;
  piVar1 = (int *)((int)this + 0x51c);
  *piVar1 = 0;
  *(undefined4 *)((int)this + 0x520) = 0;
  *(undefined4 *)((int)this + 0x524) = 0;
  *piVar1 = (int)&_Src_01667bac;
  *(int *)((int)this + 0x520) = *piVar1;
  *(int *)((int)this + 0x524) = *piVar1 + 2;
  piVar1 = (int *)((int)this + 0x52c);
  *piVar1 = 0;
  *(undefined4 *)((int)this + 0x530) = 0;
  *(undefined4 *)((int)this + 0x534) = 0;
  *piVar1 = (int)&_Src_01667bac;
  *(int *)((int)this + 0x530) = *piVar1;
  *(int *)((int)this + 0x534) = *piVar1 + 2;
  *(undefined4 *)((int)this + 0x53c) = 0;
  *(undefined4 *)((int)this + 0x540) = 0;
  *(undefined4 *)((int)this + 0x544) = 0;
  *(undefined4 *)((int)this + 0x548) = 0;
  *(undefined4 *)((int)this + 0x54c) = 0;
  *(undefined4 *)((int)this + 0x550) = 0;
  *(undefined4 *)((int)this + 0x56c) = 0x42c80000;
  *(undefined4 *)((int)this + 0x570) = 0x43480000;
  *(undefined4 *)((int)this + 0x574) = 0;
  *(undefined1 *)((int)this + 0x578) = 0;
  *(undefined4 *)((int)this + 0x57c) = 0;
  *(undefined4 *)((int)this + 0x588) = 1;
  *(undefined4 *)((int)this + 0x58c) = 0;
  *(undefined4 *)((int)this + 0x590) = 0;
  *(undefined4 *)((int)this + 0x594) = 0;
  *(undefined4 *)((int)this + 0x598) = 0;
  *(undefined4 *)((int)this + 0x59c) = 0;
  *(undefined4 *)((int)this + 0x5a0) = 0;
  *(undefined4 *)((int)this + 0x5a4) = 0;
  *(undefined4 *)((int)this + 0x5a8) = 0;
  *(undefined4 *)((int)this + 0x5ac) = 0;
  *(undefined4 *)((int)this + 0x5b0) = 0;
  *(undefined4 *)((int)this + 0x5b4) = 0;
  *(undefined4 *)((int)this + 0x5b8) = 0;
  *(undefined4 *)((int)this + 0x5bc) = 0;
  *(undefined4 *)((int)this + 0x5c0) = 0;
  *(undefined4 *)((int)this + 0x5c4) = 0;
  *(undefined4 *)((int)this + 0x5c8) = 5000;
  *(undefined4 *)((int)this + 0x5cc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x5d0) = 2;
  *(undefined4 *)((int)this + 0x5d4) = 0;
  *(undefined4 *)((int)this + 0x5d8) = 0;
  *(undefined4 *)((int)this + 0x5dc) = 0;
  *(undefined4 *)((int)this + 0x5e0) = 0;
  *(undefined4 *)((int)this + 0x5e4) = 0;
  *(undefined4 *)((int)this + 0x5e8) = 0;
  *(undefined4 *)((int)this + 0x5ec) = 0;
  *(undefined4 *)((int)this + 0x5f0) = 0;
  *(undefined4 *)((int)this + 0x5f8) = 0;
  *(undefined4 *)((int)this + 0x5fc) = 0;
  *(undefined4 *)((int)this + 0x600) = 0;
  *(undefined4 *)((int)this + 0x604) = 0;
  *(undefined4 *)((int)this + 0x608) = 0;
  *(undefined4 *)((int)this + 0x60c) = 0;
  *(undefined4 *)((int)this + 0x610) = 0;
  *(undefined4 *)((int)this + 0x614) = 0;
  *(undefined4 *)((int)this + 0x61c) = 0;
  *(undefined4 *)((int)this + 0x640) = 0;
  *(undefined4 *)((int)this + 0x648) = 0;
  *(undefined4 *)((int)this + 0x64c) = 0;
  *(undefined4 *)((int)this + 0x650) = 0;
  *(undefined4 *)((int)this + 0x654) = 0;
  *(undefined4 *)((int)this + 0x658) = 0;
  *(undefined4 *)((int)this + 0x65c) = 0;
  *(undefined4 *)((int)this + 0x660) = 0;
  *(undefined4 *)((int)this + 0x664) = 0;
  *(undefined4 *)((int)this + 0x668) = 0;
  *(undefined4 *)((int)this + 0x66c) = 0;
  *(undefined4 *)((int)this + 0x670) = 0;
  *(undefined4 *)((int)this + 0x674) = 0;
  *(undefined4 *)((int)this + 0x678) = 0;
  *(undefined4 *)((int)this + 0x67c) = 0;
  *(undefined4 *)((int)this + 0x680) = 0;
  *(undefined4 *)((int)this + 0x684) = 0;
  *(undefined4 *)((int)this + 0x688) = 0;
  *(undefined4 *)((int)this + 0x68c) = 0;
  *(undefined4 *)((int)this + 0x690) = 0;
  *(undefined4 *)((int)this + 0x694) = 0;
  *(undefined4 *)((int)this + 0x698) = 0;
  *(undefined4 *)((int)this + 0x69c) = 0;
  *(undefined4 *)((int)this + 0x6a0) = 0;
  *(undefined4 *)((int)this + 0x6a4) = 0;
  *(undefined4 *)((int)this + 0x6a8) = 0;
  *(undefined4 *)((int)this + 0x6ac) = 0;
  *(undefined4 *)((int)this + 0x6b0) = 0;
  *(undefined4 *)((int)this + 0x6b4) = 0;
  *(undefined4 *)((int)this + 0x6b8) = 0;
  *(undefined4 *)((int)this + 0x6bc) = 0;
  *(undefined4 *)((int)this + 0x6c0) = 0;
  *(undefined1 *)((int)this + 0x6cc) = param_2;
  *(undefined4 *)((int)this + 0x6d0) = 0;
  SP::_anonymous_namespace_::cPauseGateCheat::Execute((int *)((int)this + 0x6d4));
  eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue((int *)((int)this + 0x6d4));
  SP::_anonymous_namespace_::cPauseGateCheat::Execute((int *)((int)this + 0x73c));
  eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue((int *)((int)this + 0x73c));
  FUN_004e0500((int *)((int)this + 0x7a4));
  *(undefined1 *)((int)this + 0x80c) = 0;
  *(undefined1 *)((int)this + 0x80d) = 0;
  FUN_004e0500((int *)((int)this + 0x810));
  FUN_004e0500((int *)((int)this + 0x878));
  FUN_004e0500((int *)((int)this + 0x8e0));
  FUN_004e0500((int *)((int)this + 0x948));
  FUN_004e0500((int *)((int)this + 0x9b0));
  *(int *)((int)this + 0x504) = *param_1;
  *(int *)((int)this + 0x508) = param_1[1];
  *(int *)((int)this + 0x50c) = param_1[2];
  *(int *)((int)this + 0x510) = *param_1;
  *(int *)((int)this + 0x514) = param_1[1];
  *(int *)((int)this + 0x518) = param_1[2];
  if ((*param_1 != 0) && (*(uint *)((int)this + 0x518) >> 0x1e == 1)) {
    eastl::VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator_::_VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator((int)this + 0x510,1);
  }
  return this;
}

