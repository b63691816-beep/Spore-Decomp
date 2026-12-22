// [PDB] SP::cGameplayMarker::Release - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall int (this: SP::cGameplayMarker *; void)
// [PDB] SP::cGameplayMarker::Release - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall int (this: SP::cGameplayMarker *; void)
void __cdecl __thiscall SP::cGameplayMarker::Release(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_3;
    iVar2 = *param_1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      }
      *param_1 = iVar1;
      if ((iVar2 != 0) && (1 < *(int *)(iVar2 + 0x14))) {
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
      }
    }
  }
  return;
}

// [PDB] SP::cGameplayMarker::Write - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cGameplayMarker *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cGameplayMarker::Write - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cGameplayMarker *; SP::cIObjectDatabaseOStream *)
undefined4 __fastcall __thiscall SP::cGameplayMarker::Write(int param_1)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint *this;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  uint uVar9;
  undefined4 *local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  SP::cSPCreatureSpeciesMission::RefreshCreatureMissionProps();
  if (DAT_015fd918 != (int *)0x0) {
    cVar2 = (**(code **)(*DAT_015fd918 + 0x24))(0x5fb85a3,&local_10);
    if ((cVar2 != '\0') && (*(short *)((int)local_10 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(local_10);
      DAT_015345ac = *(undefined1 *)puVar3;
    }
    if (DAT_015fd918 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_015fd918 + 0x24))(0x5fb85a4,&local_10);
      if ((cVar2 != '\0') && (*(short *)((int)local_10 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(local_10);
        DAT_015345b0 = *puVar3;
      }
      if (DAT_015fd918 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_015fd918 + 0x24))(0x179ada3,&local_10);
        if ((cVar2 != '\0') && (*(short *)((int)local_10 + 0x12) == 1)) {
          pcVar4 = (char *)FUN_0041e920(local_10);
          if (*pcVar4 != '\0') {
            SP::cLocomotiveObject::EvaluateForces();
            uVar9 = 0x7ffffffe;
            goto LAB_0070ed46;
          }
        }
      }
    }
  }
  uVar9 = 0x80000002;
LAB_0070ed46:
  this = FUN_007616f0(uVar9,0);
  this[0x10d] = this[0x10d] | 1;
  this[0x10e] = this[0x10e] | 1;
  *this = *this | 0x10;
  this[1] = this[1] | 0x10;
  local_10 = (undefined4 *)0x3f800000;
  this[0x19] = 0x3f800000;
  uStack_c = 0x3f800000;
  this[0x1a] = 0x3f800000;
  uStack_8 = 0x3f800000;
  this[0x1b] = 0x3f800000;
  uStack_4 = 0x3f800000;
  this[0x1c] = 0x3f800000;
  this[0x10f] = 0;
  this[0x10d] = this[0x10d] | 2;
  this[0x10e] = this[0x10e] | 2;
  this[0x110] = 0;
  this[0x10d] = this[0x10d] | 4;
  this[0x10e] = this[0x10e] | 4;
  this[0x111] = 0;
  this[0x10d] = this[0x10d] | 8;
  this[0x10e] = this[0x10e] | 8;
  this[0x112] = 0;
  FUN_011f9c10(this,4);
  puVar3 = FUN_007617a0(this);
  *(undefined4 **)(param_1 + 0x1b4) = puVar3;
  *(undefined1 *)(param_1 + 0x1b8) = 1;
  *(undefined4 **)(param_1 + 0x1bc) = puVar3;
  *(undefined4 *)(param_1 + 0x1d0) = 0xffffffff;
  eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize((int)this);
  piVar5 = FUN_00761b40();
  piVar6 = (int *)FUN_0067dd60();
  iVar7 = (**(code **)(*piVar6 + 0x48))(piVar5,0);
  FUN_00576650((void *)(param_1 + 0x14),iVar7);
  FUN_0077e6d0();
  uVar8 = FUN_0067d0c0();
  if (*(int *)(param_1 + 0x208) == 0 && *(int *)(param_1 + 0x20c) == 0) {
    if (*(int *)(param_1 + 0x218) == 1) {
      uVar1 = rdtsc();
      unaff_ESI = (undefined4)uVar1;
      *(int *)(param_1 + 0x20c) = (int)((ulonglong)uVar1 >> 0x20);
    }
    else {
      QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffe8);
      *(undefined4 *)(param_1 + 0x20c) = unaff_EBX;
    }
    *(undefined4 *)(param_1 + 0x208) = unaff_ESI;
    uVar8 = unaff_ESI;
  }
  *(undefined4 *)(param_1 + 0x220) = 0;
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}

// [PDB] SP::cGameplayMarker::InitFromDefinition - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameplayMarker *; SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *)
// [PDB] SP::cGameplayMarker::InitFromDefinition - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameplayMarker *; SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *)
void __fastcall __thiscall SP::cGameplayMarker::InitFromDefinition(int *param_1)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      SP::cSPCreatureBase::StartRangedAttack(*piVar4);
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cGameplayMarker::InitFromDefinition - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameplayMarker *; SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *)
// [PDB] SP::cGameplayMarker::InitFromDefinition - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameplayMarker *; SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *)
void __fastcall __thiscall SP::cGameplayMarker::InitFromDefinition(int *param_1)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      FUN_006fd300(*piVar4);
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cGameplayMarker::InitFromDefinition - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameplayMarker *; SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *)
// [PDB] SP::cGameplayMarker::InitFromDefinition - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameplayMarker *; SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *)
void __thiscall __thiscall SP::cGameplayMarker::InitFromDefinition(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  char local_8 [4];
  uint local_4;
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)SP::cMeshSimplifier::Simplify(0xc,"Graphics",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_0070e7e0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}

// [PDB] SP::cGameplayMarker::InitFromDefinition - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameplayMarker *; SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *)
// [PDB] SP::cGameplayMarker::InitFromDefinition - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameplayMarker *; SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *)
void __fastcall __thiscall SP::cGameplayMarker::InitFromDefinition(int *param_1)

{
  int iVar1;
  
  SP::cGamePlant::Read((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
void __thiscall __thiscall SP::cGameplayMarker::AddDebugInfo(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 << 4,"Graphics",0);
    }
    puVar4 = (undefined4 *)eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(*(undefined4 **)this,param_1,puVar3);
    SP::cCityData::GetNumTurrets(puVar4,uVar1,param_3);
    uVar5 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      SP::cCityData::GetNumTurrets(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      SP::cCityGameTuning::Init(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    SP::cCityGameTuning::Init(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    SP::StreamMeshToRw((int)param_1,(int)(puVar3 + iVar7),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}

// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
void __fastcall __thiscall SP::cGameplayMarker::AddDebugInfo(int param_1)

{
  int iVar1;
  
  FUN_0070f520(*(int **)(param_1 + 0x20),*(int **)(param_1 + 0x24));
  iVar1 = *(int *)(param_1 + 0x20);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x30))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
void __fastcall __thiscall SP::cGameplayMarker::AddDebugInfo(int param_1)

{
  int iVar1;
  
  FUN_0070f520(*(int **)(param_1 + 0x24),*(int **)(param_1 + 0x28));
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x34))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
void __thiscall __thiscall SP::cGameplayMarker::AddDebugInfo(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = SP::cGamePlant::AsGameData(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      SP::cSPCreatureBase::StartRangedAttack(*piVar2);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
void __thiscall __thiscall SP::cGameplayMarker::AddDebugInfo(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = SP::cGamePlant::AsInterface(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_006fd300(*piVar2);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

