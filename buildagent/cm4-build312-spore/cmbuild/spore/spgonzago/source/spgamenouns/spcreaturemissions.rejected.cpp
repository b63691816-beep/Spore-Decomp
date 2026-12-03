// [PDB] SP::cSPCreatureNestMission::GetCurrentProgress - see headers/SP/cSPCreatureNestMission.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPCreatureNestMission *; void)
// [PDB] SP::cSPCreatureNestMission::GetCurrentProgress - see headers/SP/cSPCreatureNestMission.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPCreatureNestMission *; void)
undefined4 __thiscall __thiscall SP::cSPCreatureNestMission::GetCurrentProgress(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined1 local_4;
  undefined3 uStack_3;
  
  piVar1 = param_1;
  _local_4 = CONCAT31((int3)((uint)this >> 8),*(undefined1 *)((int)this + 1));
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_4,1);
  param_1 = (int *)(uint)*(ushort *)((int)this + 2);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar1,(undefined2 *)&param_1,1,0);
  param_1 = (int *)(uint)*(ushort *)((int)this + 4);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar1,(undefined2 *)&param_1,1,0);
  param_1 = (int *)(uint)*(ushort *)((int)this + 6);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar1,(undefined2 *)&param_1,1,0);
  param_1 = *(int **)((int)this + 8);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = *(int **)((int)this + 0xc);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = *(int **)((int)this + 0x10);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = *(int **)((int)this + 0x14);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = (int *)CONCAT31(param_1._1_3_,*(undefined1 *)((int)this + 0x18));
  uVar2 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar1,&param_1,1);
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// [PDB] SP::cSPTribeToTribeMission::Read - see headers/SP/cSPTribeToTribeMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTribeToTribeMission *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cSPTribeToTribeMission::Read - see headers/SP/cSPTribeToTribeMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTribeToTribeMission *; SP::cIObjectDatabaseIStream *)
void __cdecl __thiscall SP::cSPTribeToTribeMission::Read(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
    }
    param_1 = param_1 + 7;
  }
  return;
}

// [PDB] SP::cSPTribeToTribeMission::GetFieldValues - see headers/SP/cSPTribeToTribeMission.h
// [PDB] authentic signature: thiscall int (this: SP::cSPTribeToTribeMission *; eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
// [PDB] SP::cSPTribeToTribeMission::GetFieldValues - see headers/SP/cSPTribeToTribeMission.h
// [PDB] authentic signature: thiscall int (this: SP::cSPTribeToTribeMission *; eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
int __fastcall __thiscall SP::cSPTribeToTribeMission::GetFieldValues(int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f7a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x48),0x14,0x10,(_func_void_void_ptr *)&LAB_006e5790,FUN_007a41a0);
  local_4 = 0;
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x188),0x14,0x10,(_func_void_void_ptr *)&LAB_006e5790,FUN_007a41a0);
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cSPCreatureSpeciesMission::~cSPCreatureSpeciesMission - see headers/SP/cSPCreatureSpeciesMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureSpeciesMission *; void)
// [PDB] SP::cSPCreatureSpeciesMission::~cSPCreatureSpeciesMission - see headers/SP/cSPCreatureSpeciesMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureSpeciesMission *; void)
undefined4 __thiscall __thiscall SP::cSPCreatureSpeciesMission::_cSPCreatureSpeciesMission(void *this,int *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined4 extraout_EAX;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int *local_4;
  
  piVar1 = param_1;
  SP::GetPlayerRelationshipValueForUI_cTribe(this,param_1,param_2);
  if ((char)extraout_EAX == '\0') {
    return extraout_EAX;
  }
  FUN_0093a6c0(piVar1,&param_2,1);
  while ((char)param_2 != -1) {
    FUN_0093a780(piVar1,(uint *)&param_1,1,0);
    FUN_006fd520((void *)((int)this + (param_2 & 0xff) * 0x14 + 0x48),(uint)param_1);
    if (0 < (int)param_1) {
      iVar3 = 0;
      local_4 = param_1;
      do {
        pvVar4 = (void *)(*(int *)((int)this + (param_2 & 0xff) * 0x14 + 0x48) + iVar3);
        FUN_006fcdc0(pvVar4,piVar1,param_3);
        FUN_0093a6c0(piVar1,pvVar4,1);
        iVar3 = iVar3 + 0x1c;
        local_4 = (int *)((int)local_4 + -1);
      } while (local_4 != (int *)0x0);
    }
    FUN_0093a780(piVar1,(uint *)&param_1,1,0);
    FUN_006fd520((void *)((int)this + (param_2 & 0xff) * 0x14 + 0x188),(uint)param_1);
    if (0 < (int)param_1) {
      local_4 = param_1;
      iVar3 = 0;
      do {
        pvVar4 = (void *)(*(int *)((int)this + (param_2 & 0xff) * 0x14 + 0x188) + iVar3);
        FUN_006fcdc0(pvVar4,piVar1,param_3);
        FUN_0093a6c0(piVar1,pvVar4,1);
        iVar3 = iVar3 + 0x1c;
        local_4 = (int *)((int)local_4 + -1);
      } while (local_4 != (int *)0x0);
    }
    FUN_0093a6c0(piVar1,&param_2,1);
  }
  uVar2 = FUN_006fd990((int)this);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// [PDB] SP::cSPCreatureSpeciesMission::RefreshCreatureMissionProps - see headers/SP/cSPCreatureSpeciesMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureSpeciesMission *; unsigned int *, unsigned int *)
// [PDB] SP::cSPCreatureSpeciesMission::RefreshCreatureMissionProps - see headers/SP/cSPCreatureSpeciesMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureSpeciesMission *; unsigned int *, unsigned int *)
void __thiscall SP::cSPCreatureSpeciesMission::RefreshCreatureMissionProps(void)

{
  SP::cSPTribeToTribeMission::Init();
  FUN_006fb920();
  return;
}

// [PDB] SP::cSPCreatureSpeciesMission::RefreshCreatureMissionProps - see headers/SP/cSPCreatureSpeciesMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureSpeciesMission *; unsigned int *, unsigned int *)
// [PDB] SP::cSPCreatureSpeciesMission::RefreshCreatureMissionProps - see headers/SP/cSPCreatureSpeciesMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureSpeciesMission *; unsigned int *, unsigned int *)
void __thiscall SP::cSPCreatureSpeciesMission::RefreshCreatureMissionProps(void)

{
  FUN_006fefe0();
  FUN_006fb960();
  return;
}

// [PDB] SP::cSPTribeToTribeMission::Complete - see headers/SP/cSPTribeToTribeMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTribeToTribeMission *; void)
// [PDB] SP::cSPTribeToTribeMission::Complete - see headers/SP/cSPTribeToTribeMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTribeToTribeMission *; void)
void __cdecl __thiscall SP::cSPTribeToTribeMission::Complete(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x4c) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 0x4c; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 0x4c;
  }
  return;
}

// [PDB] SP::cSPTribeToTribeMission::Complete - see headers/SP/cSPTribeToTribeMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTribeToTribeMission *; void)
// [PDB] SP::cSPTribeToTribeMission::Complete - see headers/SP/cSPTribeToTribeMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTribeToTribeMission *; void)
void __cdecl __thiscall SP::cSPTribeToTribeMission::Complete(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -0x4c;
    param_3 = param_3 + -0x4c;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0x4c; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// [PDB] SP::cSPCreatureSpeciesMission::GetPropListToUse - see headers/SP/cSPCreatureSpeciesMission.h
// [PDB] authentic signature: thiscall SP::cPropertyList * (this: SP::cSPCreatureSpeciesMission *; void)
// [PDB] SP::cSPCreatureSpeciesMission::GetPropListToUse - see headers/SP/cSPCreatureSpeciesMission.h
// [PDB] authentic signature: thiscall SP::cPropertyList * (this: SP::cSPCreatureSpeciesMission *; void)
void __thiscall __thiscall SP::cSPCreatureSpeciesMission::GetPropListToUse(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_140;
  undefined4 *local_13c;
  undefined4 local_138 [77];
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x130) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x130;
    puVar5 = (undefined4 *)(iVar1 * 2);
    if (iVar1 == 0) {
      puVar5 = (undefined4 *)0x1;
    }
    local_140 = (undefined4 *)(iVar1 + param_2);
    if (local_140 < puVar5) {
      local_140 = puVar5;
    }
    if (local_140 == (undefined4 *)0x0) {
      local_13c = (undefined4 *)0x0;
    }
    else {
      local_13c = (undefined4 *)SP::cMeshSimplifier::Simplify((int)local_140 * 0x130,"Graphics",0);
    }
    puVar5 = (undefined4 *)SP::cSPTribeToTribeMission::Complete(*(undefined4 **)this,param_1,local_13c);
    SP::cCreatureLocomotion::Execute(puVar5,param_2,param_3);
    uVar3 = SP::cSPTribeToTribeMission::Complete(param_1,*(undefined4 **)((int)this + 4),puVar5 + param_2 * 0x4c);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)this = local_13c;
    *(undefined4 *)((int)this + 4) = uVar3;
    *(undefined4 **)((int)this + 8) = local_13c + (int)local_140 * 0x4c;
  }
  else if (param_2 != 0) {
    iVar1 = *(int *)((int)this + 4);
    puVar5 = local_138;
    for (iVar4 = 0x4c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_3;
      param_3 = param_3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar2 = (iVar1 - (int)param_1) / 0x130;
    if (uVar2 <= param_2) {
      local_140 = (undefined4 *)(param_2 - uVar2);
      SP::cCreatureLocomotion::Execute(puVar5,(int)local_140,local_138);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)local_140 * 0x130;
      SP::cCreatureLocomotion::Execute(&local_140,param_1,puVar5,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x130;
      SP::cCreatureLocomotion::Execute(param_1,puVar5,local_138);
      return;
    }
    local_140 = puVar5 + param_2 * -0x4c;
    SP::cCreatureLocomotion::Execute(&local_13c,local_140,puVar5,puVar5);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x130;
    SP::cSPTribeToTribeMission::Complete(param_1,local_140,puVar5);
    SP::cCreatureLocomotion::Execute(param_1,param_1 + param_2 * 0x4c,local_138);
    return;
  }
  return;
}

// [PDB] SP::cSPCreatureNestMission::ForceUpdate - see headers/SP/cSPCreatureNestMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureNestMission *; void)
// [PDB] SP::cSPCreatureNestMission::ForceUpdate - see headers/SP/cSPCreatureNestMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureNestMission *; void)
void __cdecl __thiscall SP::cSPCreatureNestMission::ForceUpdate(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (DAT_01628b18 < DAT_01628b1c) {
    puVar1 = DAT_01628b18 + 1;
    if (DAT_01628b18 != (undefined4 *)0x0) {
      *DAT_01628b18 = param_1;
      DAT_01628b18 = puVar1;
      puVar1 = DAT_01628b18;
    }
  }
  else {
    FUN_006ec4a0(&DAT_01628b14,DAT_01628b18,&param_1);
    puVar1 = DAT_01628b18;
  }
  DAT_01628b18 = puVar1;
  if (DAT_01624700 < DAT_01624704) {
    puVar1 = DAT_01624700 + 1;
    if (DAT_01624700 != (undefined4 *)0x0) {
      *DAT_01624700 = param_2;
      DAT_01624700 = puVar1;
      return;
    }
  }
  else {
    FUN_004558a0(&DAT_016246fc,DAT_01624700,&param_2);
    puVar1 = DAT_01624700;
  }
  DAT_01624700 = puVar1;
  return;
}

// [PDB] SP::cSPCreatureNestMission::GetRewardValue - see headers/SP/cSPCreatureNestMission.h
// [PDB] authentic signature: thiscall int (this: SP::cSPCreatureNestMission *; void)
// [PDB] SP::cSPCreatureNestMission::GetRewardValue - see headers/SP/cSPCreatureNestMission.h
// [PDB] authentic signature: thiscall int (this: SP::cSPCreatureNestMission *; void)
void __cdecl __thiscall SP::cSPCreatureNestMission::GetRewardValue(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int *unaff_EBP;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *local_1c;
  int *local_18;
  int *local_14;
  uint local_10;
  int local_c;
  undefined1 local_8 [8];
  
  local_1c = &DAT_01620300;
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 0;
  SP::cSPCreatureNestMission::ForceUpdate();
  local_c = 0;
  local_10 = 0;
  do {
    if (*(byte *)(local_10 + param_2) == 0) break;
    uVar2 = (uint)*(byte *)(local_10 + param_2);
    uVar8 = uVar8 | *(uint *)(&DAT_01624748 + uVar2 * 0x44);
    uVar7 = uVar7 | *(uint *)(&DAT_0162474c + uVar2 * 0x44);
    iVar10 = uVar2 * 0x44;
    if (((&DAT_01624750)[uVar2 * 0x44] != '\0') ||
       (*(int *)(&DAT_01624724 + iVar10) != *(int *)(&DAT_01624728 + iVar10))) {
      local_1c = FUN_006fe960(local_1c,uVar2,&local_c);
    }
    bVar1 = (&DAT_01624751)[iVar10];
    uVar2 = 0;
    if (bVar1 != 0) {
      do {
        if (7 < uVar9) {
          uVar9 = 8;
          break;
        }
        local_8[uVar9] = (&DAT_01624752)[iVar10];
        uVar2 = uVar2 + 1;
        uVar9 = uVar9 + 1;
      } while (uVar2 < bVar1);
    }
    local_10 = local_10 + 1;
  } while (local_10 < 0x20);
  pcVar3 = (char *)FUN_006fdb90(local_1c,uVar8);
  pcVar3 = (char *)FUN_006fdd50(pcVar3,uVar7 | uVar8,uVar9,(int)local_8);
  pcVar3 = (char *)FUN_006fdef0(pcVar3,uVar7,uVar9,(int)local_8);
  pcVar3 = (char *)FUN_006fd9a0(pcVar3,PTR_s_cVertOut_main__cVertIn_In_____cV_01534e44);
  pcVar3 = FUN_006fdfc0(pcVar3,uVar8,uVar9);
  uVar8 = 0;
  iVar10 = 0;
  do {
    uVar9 = (uint)*(byte *)(iVar10 + param_2);
    if (uVar9 == 0) break;
    pcVar3 = SP::cSPCreatureSpeciesMission::RefreshTribeMissionProps(pcVar3,*(char **)(&DAT_01624714 + uVar9 * 0x44),0,uVar8,0,0);
    iVar10 = iVar10 + 1;
    uVar8 = uVar8 + (byte)(&DAT_01624751)[uVar9 * 0x44];
  } while (iVar10 < 0x20);
  pcVar3 = FUN_006fe170(pcVar3,uVar7,uVar8);
  puVar4 = (undefined1 *)FUN_006fd9a0(pcVar3,PTR_s_return_Out____01534e40);
  *puVar4 = 0;
  if (*(ushort *)(param_1 + 0xe) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(ushort *)(param_1 + 0xe) | 0xfffe0000;
  }
  puVar5 = FUN_007776c0(uVar7);
  uVar6 = 0x12;
  if ((*(byte *)(param_1 + 0x44) & 1) != 0) {
    uVar6 = 0x32;
  }
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  iVar10 = D3DXCompileShader(&DAT_01620300,puVar4 + -0x1620300,0,0,&DAT_0140bb6c,puVar5,uVar6,
                             &local_14,&local_18,0);
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
    local_18 = (int *)0x0;
  }
  if (-1 < iVar10) {
    iVar10 = *DAT_016f89d0;
    uVar6 = (**(code **)(*local_14 + 0xc))(local_14,param_3 + 0x20);
    (**(code **)(iVar10 + 0x16c))(DAT_016f89d0,uVar6);
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  return;
}

// [PDB] SP::cSPTribeToTribeMission::Init - see headers/SP/cSPTribeToTribeMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeToTribeMission *; SP::cTribe *)
// [PDB] SP::cSPTribeToTribeMission::Init - see headers/SP/cSPTribeToTribeMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeToTribeMission *; SP::cTribe *)
void __thiscall SP::cSPTribeToTribeMission::Init(void)

{
  uint uVar1;
  
  SP::cCreatureLocomotion::Execute(&DAT_01628c20,DAT_01628c20,DAT_01628c24);
  uVar1 = DAT_015345b0;
  if (DAT_015345b0 == 0) {
    uVar1 = 0x200;
  }
  SP::cCreatureLocomotion::Execute(&DAT_01628c20,uVar1);
  DAT_01624568 = 0;
  return;
}

