// [PDB] SP::cTribeInputStrategy::SignalCameraTrackMouse - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; SP::cGameData *, bool8)
// [PDB] SP::cTribeInputStrategy::SignalCameraTrackMouse - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; SP::cGameData *, bool8)
void __fastcall __thiscall SP::cTribeInputStrategy::SignalCameraTrackMouse(int param_1)

{
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_007c3ba0(param_1);
    return;
  }
  return;
}

// [PDB] SP::cTribeInputStrategy::SignalCameraTrackMouse - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; SP::cGameData *, bool8)
// [PDB] SP::cTribeInputStrategy::SignalCameraTrackMouse - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; SP::cGameData *, bool8)
void __thiscall __thiscall SP::cTribeInputStrategy::SignalCameraTrackMouse(void *this,uint *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0x170);
  uVar1 = *(ushort *)(iVar4 + 0x78);
  uVar2 = *(ushort *)(iVar4 + 0x7c);
  uVar3 = *(ushort *)(iVar4 + 0x84);
  param_1[2] = (uint)*(ushort *)(iVar4 + 0x80) + (uint)uVar1;
  param_1[1] = (uint)uVar2;
  *param_1 = (uint)uVar1;
  param_1[3] = (uint)uVar3 + (uint)uVar2;
  return;
}

// [PDB] SP::cTribeInputStrategy::SignalCameraTrackMouse - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; SP::cGameData *, bool8)
// [PDB] SP::cTribeInputStrategy::SignalCameraTrackMouse - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; SP::cGameData *, bool8)
float10 __fastcall __thiscall SP::cTribeInputStrategy::SignalCameraTrackMouse(int param_1)

{
  float10 fVar1;
  undefined4 local_4;
  
  local_4 = *(float *)(*(int *)(param_1 + 0x170) + 0x60);
  if (*(float *)(*(int *)(param_1 + 0x170) + 0x5c) != local_4) {
    local_4 = local_4 * 1.3333334;
  }
  fVar1 = (float10)fpatan((float10)local_4,(float10)1);
  return ((float10)360.0 / (float10)_DAT_0153c7a8) * fVar1;
}

// [PDB] SP::cTribeInputStrategy::UpdateSelection - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cGameData *, int, const cSPVector3 *)
// [PDB] SP::cTribeInputStrategy::UpdateSelection - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cGameData *, int, const cSPVector3 *)
void __thiscall __thiscall SP::cTribeInputStrategy::UpdateSelection(void *this,float *param_1,float *param_2)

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
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = *(float *)((int)this + 0xd4);
  fVar5 = *(float *)((int)this + 0xd8);
  fVar6 = *(float *)((int)this + 0xe4);
  fVar7 = *(float *)((int)this + 0xc4);
  fVar8 = *(float *)((int)this + 0xe8);
  fVar9 = *(float *)((int)this + 0xf4);
  fVar10 = *(float *)((int)this + 200);
  fVar11 = *(float *)((int)this + 0xf8);
  fVar12 = 1.0 / (*(float *)((int)this + 0xec) * fVar2 + *(float *)((int)this + 0xdc) * fVar1 +
                  *(float *)((int)this + 0xcc) * fVar3 + *(float *)((int)this + 0xfc));
  *param_1 = fVar12 * (*(float *)((int)this + 0xe0) * fVar2 + *(float *)((int)this + 0xd0) * fVar1 +
                       *(float *)((int)this + 0xc0) * fVar3 + *(float *)((int)this + 0xf0));
  param_1[1] = fVar12 * (fVar6 * fVar2 + fVar4 * fVar1 + fVar7 * fVar3 + fVar9);
  param_1[2] = fVar12 * (fVar8 * fVar2 + fVar5 * fVar1 + fVar10 * fVar3 + fVar11);
  return;
}

// [PDB] SP::cTribeInputStrategy::CallSelectedGroupVocal - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; unsigned int)
// [PDB] SP::cTribeInputStrategy::CallSelectedGroupVocal - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeInputStrategy::CallSelectedGroupVocal(void *this,float param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x170);
  *(float *)(iVar1 + 0x5c) = param_1;
  *(float *)(iVar1 + 0x60) = param_2;
  *(float *)(iVar1 + 100) = 1.0 / param_1;
  *(float *)(iVar1 + 0x68) = 1.0 / param_2;
  FUN_007c4940(this);
  return;
}

// [PDB] SP::cTribeInputStrategy::GiveGroupOrder - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; unsigned int, EA::COM::IUnknown32 *, EA::Variant *)
// [PDB] SP::cTribeInputStrategy::GiveGroupOrder - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; unsigned int, EA::COM::IUnknown32 *, EA::Variant *)
void __thiscall __thiscall SP::cTribeInputStrategy::GiveGroupOrder(void *this,undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char unaff_retaddr;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0x7c4bec;
  piVar1 = (int *)SP::cBuildingCityHall::Write();
  uStack_1c = param_1[1];
  uStack_20 = *param_1;
  puStack_24 = (undefined1 *)0x7c4c00;
  uVar2 = (**(code **)(*piVar1 + 0x18))();
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x40) = uVar2;
  if (unaff_retaddr != '\0') {
    puStack_24 = (undefined1 *)0x7c4c15;
    piVar1 = (int *)SP::cBuildingCityHall::Write();
    puStack_24 = &stack0xffffffe8;
    (**(code **)(*piVar1 + 0x20))(*param_1,param_1[1]);
    FUN_007c4a60(this,(ushort *)&puStack_24);
  }
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMenuItem - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; int)
// [PDB] SP::cTribeInputStrategy::HandleMenuItem - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; int)
uint __fastcall __thiscall SP::cTribeInputStrategy::HandleMenuItem(void *param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char local_4;
  
  uVar2 = *(uint *)((int)param_1 + 0x170);
  if (*(int *)(uVar2 + 0x40) != 0) {
    fVar1 = (float)*(ushort *)(uVar2 + 0x80) / (float)*(ushort *)(uVar2 + 0x84);
    if (((_DAT_0153c98c < ABS(*(float *)(uVar2 + 0x5c) / *(float *)(uVar2 + 0x60) - fVar1)) &&
        (DAT_0153c988 != '\0')) && (*(char *)((int)param_1 + 0x16c) != '\0')) {
      SP::cTribeInputStrategy::CallSelectedGroupVocal(param_1,fVar1);
    }
    iVar3 = FUN_011f3f20(*(float **)((int)param_1 + 0x170));
    uVar2 = 0;
    if (iVar3 != 0) {
      eastl::uninitialized_move_commit_SP::cSPCreatureCitizen_SP::cSPCreatureCitizen((int)param_1);
      if ((*(int *)(*(byte **)((int)param_1 + 0x158) + 4) != *(int *)((int)param_1 + 0x150)) ||
         (local_4 = '\0', (uint)**(byte **)((int)param_1 + 0x158) != *(uint *)((int)param_1 + 0x154)
         )) {
        local_4 = '\x01';
      }
      *(int *)(*(int *)((int)param_1 + 0x158) + 4) = *(int *)((int)param_1 + 0x150);
      **(undefined1 **)((int)param_1 + 0x158) = *(undefined1 *)((int)param_1 + 0x154);
      uVar4 = FUN_00777ae0(0x201,*(int *)((int)param_1 + 0x158),local_4);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cTribeInputStrategy::EndSelection - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cGameData *, int, const cSPVector3 *)
// [PDB] SP::cTribeInputStrategy::EndSelection - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cGameData *, int, const cSPVector3 *)
void __thiscall __thiscall SP::cTribeInputStrategy::EndSelection(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  
  if (this != param_1) {
    *(undefined1 *)((int)this + 0x16c) = *(undefined1 *)(param_1 + 0x5b);
    puVar3 = (undefined4 *)param_1[0x5c];
    uVar5 = puVar3[1];
    uVar6 = puVar3[2];
    uVar7 = puVar3[3];
    uVar8 = puVar3[4];
    uVar9 = puVar3[5];
    uVar10 = puVar3[6];
    uVar11 = puVar3[7];
    uVar12 = puVar3[8];
    uVar13 = puVar3[9];
    uVar14 = puVar3[10];
    uVar15 = puVar3[0xb];
    uVar16 = puVar3[0xc];
    uVar17 = puVar3[0xd];
    uVar18 = puVar3[0xe];
    uVar19 = puVar3[0xf];
    puVar4 = *(undefined4 **)((int)this + 0x170);
    *puVar4 = *puVar3;
    puVar4[1] = uVar5;
    puVar4[2] = uVar6;
    puVar4[3] = uVar7;
    puVar4[0xc] = uVar16;
    puVar4[0xd] = uVar17;
    puVar4[0xe] = uVar18;
    puVar4[0xf] = uVar19;
    puVar4[4] = uVar8;
    puVar4[5] = uVar9;
    puVar4[6] = uVar10;
    puVar4[7] = uVar11;
    puVar4[8] = uVar12;
    puVar4[9] = uVar13;
    puVar4[10] = uVar14;
    puVar4[0xb] = uVar15;
    pfVar21 = param_1;
    pfVar22 = this;
    for (iVar20 = 0x10; iVar20 != 0; iVar20 = iVar20 + -1) {
      *pfVar22 = *pfVar21;
      pfVar21 = pfVar21 + 1;
      pfVar22 = pfVar22 + 1;
    }
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x70) = *(undefined4 *)((int)param_1[0x5c] + 0x70)
    ;
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x74) = *(undefined4 *)((int)param_1[0x5c] + 0x74)
    ;
    fVar1 = *(float *)((int)param_1[0x5c] + 0x5c);
    fVar2 = *(float *)((int)param_1[0x5c] + 0x60);
    iVar20 = *(int *)((int)this + 0x170);
    *(float *)(iVar20 + 0x5c) = fVar1;
    *(float *)(iVar20 + 0x60) = fVar2;
    *(float *)(iVar20 + 100) = 1.0 / fVar1;
    *(float *)(iVar20 + 0x68) = 1.0 / fVar2;
    FUN_007c4940(this);
  }
  return;
}

// [PDB] SP::cTribeInputStrategy::EndSelection - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cGameData *, int, const cSPVector3 *)
// [PDB] SP::cTribeInputStrategy::EndSelection - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cGameData *, int, const cSPVector3 *)
void __thiscall __thiscall SP::cTribeInputStrategy::EndSelection(void *this,ushort param_1,ushort param_2,ushort param_3,ushort param_4)

{
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  local_10 = (uint)param_1;
  local_c = (uint)param_2;
  local_8 = param_3 + local_10;
  local_4 = param_4 + local_c;
  FUN_007c4a60(this,(ushort *)&local_10);
  return;
}

// [PDB] SP::cTribeInputStrategy::EndSelection - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cGameData *, int, const cSPVector3 *)
// [PDB] SP::cTribeInputStrategy::EndSelection - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cGameData *, int, const cSPVector3 *)
void __thiscall __thiscall SP::cTribeInputStrategy::EndSelection(void *this,float param_1)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = (float10)_DAT_0153c7a8;
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = 1;
  iVar1 = *(int *)((int)this + 0x170);
  fVar3 = *(float *)(iVar1 + 0x5c) / *(float *)(iVar1 + 0x60);
  fVar2 = (float10)fptan(fVar2 * (float10)0.0027777778 * (float10)param_1);
  fVar4 = (float)fVar2;
  if (fVar3 != 1.0) {
    fVar4 = fVar4 * 0.75;
  }
  fVar3 = fVar3 * fVar4;
  *(float *)(iVar1 + 0x5c) = fVar3;
  *(float *)(iVar1 + 0x60) = fVar4;
  *(float *)(iVar1 + 100) = 1.0 / fVar3;
  *(float *)(iVar1 + 0x68) = 1.0 / fVar4;
  FUN_007c4940(this);
  return;
}

// [PDB] SP::cTribeInputStrategy::EndSelection - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cGameData *, int, const cSPVector3 *)
// [PDB] SP::cTribeInputStrategy::EndSelection - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cGameData *, int, const cSPVector3 *)
void __thiscall __thiscall SP::cTribeInputStrategy::EndSelection(void *this,float param_1)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  fVar2 = (float10)_DAT_0153c7a8;
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = 1;
  iVar1 = *(int *)((int)this + 0x170);
  fVar3 = *(float *)(iVar1 + 0x60);
  fVar2 = (float10)fptan(fVar2 * (float10)0.0027777778 * (float10)param_1);
  *(float *)(iVar1 + 0x60) = (float)fVar2;
  fVar3 = (*(float *)(iVar1 + 0x5c) / fVar3) * (float)fVar2;
  *(float *)(iVar1 + 0x5c) = fVar3;
  *(float *)(iVar1 + 100) = 1.0 / fVar3;
  *(float *)(iVar1 + 0x68) = (float)((float10)1 / fVar2);
  FUN_007c4940(this);
  return;
}

// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)
// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)
int __cdecl __thiscall SP::cTribeInputStrategy::IssueCommand(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)param_1[1]) {
    do {
      uVar1 = *(uint *)(*param_1 + 4 + iVar2 * 8);
      if (uVar1 == 0) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = FUN_011e3c30((void *)**(undefined4 **)(*(int *)(param_2 + 0x1c) + 0x80),uVar1);
      }
      *(uint *)(*param_1 + 4 + iVar2 * 8) = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[1]);
  }
  if (*param_1 == 0) {
    *param_1 = 0xffffffff;
    return param_2;
  }
  uVar1 = FUN_011e3c30((void *)**(undefined4 **)(*(int *)(param_2 + 0x1c) + 0x80),*param_1);
  *param_1 = uVar1;
  return param_2;
}

// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)
// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)
void __cdecl __thiscall SP::cTribeInputStrategy::IssueCommand(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*param_1 == 0xffffffff) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_011e2300((void *)**(undefined4 **)(param_3 + 0x80),*param_1);
  }
  iVar3 = 0;
  *param_1 = uVar1;
  if (0 < (int)param_1[1]) {
    do {
      uVar1 = *(uint *)(*param_1 + 4 + iVar3 * 8);
      if (uVar1 == 0xffffffff) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_011e2300((void *)**(undefined4 **)(param_3 + 0x80),uVar1);
      }
      *(undefined4 *)(*param_1 + 4 + iVar3 * 8) = uVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[1]);
  }
  return;
}

// UNVERIFIED: имя 'IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float' не найдено среди распарсенных объявлений SP::cTribeInputStrategy (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall SP::cTribeInputStrategy::IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float(void)

{
  int iVar1;
  
  iVar1 = ASN1_STRING_set_default_mask_asc(0xff0001);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 0xc) = FUN_007c5630;
  }
  return;
}

// UNVERIFIED: имя 'IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float' не найдено среди распарсенных объявлений SP::cTribeInputStrategy (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall SP::cTribeInputStrategy::IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float(void)

{
  int iVar1;
  
  iVar1 = ASN1_STRING_set_default_mask_asc(0xff0001);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 4) = SP::cTribeInputStrategy::IssueCommand;
    *(code **)(iVar1 + 8) = SP::cTribeInputStrategy::IssueCommand;
  }
  return;
}

// UNVERIFIED: имя 'IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float' не найдено среди распарсенных объявлений SP::cTribeInputStrategy (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
undefined4 __cdecl __thiscall SP::cTribeInputStrategy::IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined1 **)(param_1 + 4) = &LAB_007c56a0;
  if (*(uint *)(param_1 + 8) == 0xffffffff) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_011e2300((void *)**(undefined4 **)(param_2 + 0x80),*(uint *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = uVar1;
  if (*(uint *)(param_1 + 0x10) == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 1;
  }
  uVar1 = FUN_011e2300((void *)**(undefined4 **)(param_2 + 0x80),*(uint *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return 1;
}

// UNVERIFIED: имя 'IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float' не найдено среди распарсенных объявлений SP::cTribeInputStrategy (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall SP::cTribeInputStrategy::IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float(void)

{
  int iVar1;
  
  iVar1 = ASN1_STRING_set_default_mask_asc(0xff0002);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 0xc) = SP::cTribeInputStrategy::IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float;
  }
  return;
}

// UNVERIFIED: имя 'IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float' не найдено среди распарсенных объявлений SP::cTribeInputStrategy (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
undefined4 __cdecl __thiscall SP::cTribeInputStrategy::IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float(int param_1)

{
  if ((*(char *)(param_1 + 2) != '\x01') && (*(char *)(param_1 + 2) != '\t')) {
    return 0;
  }
  return 1;
}

// UNVERIFIED: имя 'IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float' не найдено среди распарсенных объявлений SP::cTribeInputStrategy (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
undefined4 __cdecl __thiscall SP::cTribeInputStrategy::IssueCommand_sp_vector_allocator_int_IUnknown32_int_cSPVector3_float(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 2);
  if (((cVar1 != '\t') && (cVar1 != '\n')) && (cVar1 != '\v')) {
    return 0;
  }
  return 1;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(int param_1)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_20 = 0x461c4000;
  local_1c = 0x461c4000;
  local_18 = 0x461c4000;
  local_14 = 0x461c4000;
  piVar3 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0xa8) * 4) +
                              0x4c))();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(0xed392a);
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))(0xed392a);
      sVar1 = *(short *)((int)puVar4 + 0x12);
      if ((sVar1 == 0x34) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
          puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
        }
        else {
          puVar4 = (undefined4 *)*puVar4;
        }
      }
      else {
        puVar4 = (undefined4 *)SP::cCivilization::AddCity();
      }
      uStack_10 = *puVar4;
      uStack_c = puVar4[1];
      uStack_8 = puVar4[2];
      uStack_4 = puVar4[3];
      FUN_007c3c20(*(void **)(param_1 + 0xb0),&uStack_10);
    }
    SP::cCity::GetBuildingsOfType(piVar3,0x30bc65a,&local_20,unaff_EDI,unaff_ESI);
    if (piVar3[0xc] == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(piVar3[0xc]);
    }
    *(int *)(param_1 + 0xac) = piVar3[0xd] + iVar5;
  }
  EA::AutoRefCount_cSPUITCCCursorStrategy_::operator(*(void **)(param_1 + 0xb0),&local_20);
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
undefined4 __thiscall __thiscall SP::cTribeInputStrategy::HandleMessage(void *this,LPCWSTR param_1)

{
  LPCWSTR pWVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  int iVar4;
  LPCWSTR pWVar5;
  undefined4 local_1c;
  int iStack_18;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(&local_1c,param_1,0xffffffff);
  pWVar5 = (LPCWSTR)0x0;
  iVar4 = *(int *)((int)this + 0x98) - *(int *)((int)this + 0x94) >> 4;
  local_4 = 0;
  param_1 = (LPCWSTR)0x0;
  pWVar1 = param_1;
  if (0 < iVar4) {
    puVar3 = *(undefined4 **)((int)this + 0x94);
    do {
      uVar2 = FUN_0087d9a0(&local_1c,puVar3);
      pWVar1 = pWVar5;
      if ((char)uVar2 != '\0') break;
      pWVar5 = (LPCWSTR)((int)pWVar5 + 1);
      puVar3 = puVar3 + 4;
      pWVar1 = param_1;
    } while ((int)pWVar5 < iVar4);
  }
  param_1 = pWVar1;
  uVar2 = (**(code **)(*(int *)this + 0x50))(param_1);
  if ((2 < (int)(iStack_18 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    SP::cMeshSimplifier::Simplify(unaff_EBX);
  }
  ExceptionList = pvStack_10;
  return uVar2;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
undefined4 * __thiscall SP::cTribeInputStrategy::HandleMessage(void)

{
  if ((_DAT_01636258 & 1) == 0) {
    _DAT_01636258 = _DAT_01636258 | 1;
    DAT_01636248 = &_Src_01667bac;
    _DAT_0163624c = &_Src_01667bac;
    DAT_01636250 = &DAT_01667bae;
    _atexit((_func_4879 *)&LAB_013bfff0);
  }
  return &DAT_01636248;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(int param_1)

{
  SP::GetPlayerRelationshipValueForUI(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
undefined4 __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(int *param_1)

{
  undefined4 uVar1;
  uint local_8 [2];
  
  FUN_00645ed0(param_1 + 0x18,local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(uint *)(param_1[0x19] + param_1[0x1a] * 4)) {
    uVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(local_8[0] + 4));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return local_8[0] & 0xffffff00;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
undefined4 __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(int param_1)

{
  int local_8 [2];
  
  FUN_00645ed0((void *)(param_1 + 0x60),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x68) * 4)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x80) + *(int *)(local_8[0] + 4) * 4);
  }
  return 0;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(int *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  int *unaff_EDI;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215320;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar5 = (int *)SP::cBuildingCityHall::Read();
  puVar11 = &local_20;
  (**(code **)(*piVar5 + 0x48))(DAT_0153cd9c,puVar11);
  piVar5 = (int *)0x0;
  piVar12 = (int *)0x0;
  iVar10 = iStack_24 - iStack_28 >> 2;
  pvStack_c._0_1_ = 1;
  iVar13 = 0;
  if (0 < iVar10) {
    do {
      piVar6 = (int *)SP::cBuildingCityHall::Read();
      piVar5 = piVar12;
      if (piVar12 != (int *)0x0) {
        piVar5 = (int *)0x0;
        (**(code **)(*piVar12 + 4))();
      }
      cVar4 = (**(code **)(*piVar6 + 0x2c))
                        (*(undefined4 *)(iStack_28 + iVar13 * 4),DAT_0153cd9c,&stack0xffffffc4);
      if (cVar4 != '\0') {
        puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(0xed3928);
        sVar2 = *(short *)((int)puVar7 + 0x12);
        if ((sVar2 == 10) || (sVar2 == 0x10)) {
          if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
            puVar9 = (uint *)(-(uint)(sVar2 != 0) & (uint)puVar7);
          }
          else {
            puVar9 = (uint *)*puVar7;
          }
        }
        else {
          puVar9 = &DAT_015d1164;
        }
        uStack_34 = *puVar9;
        FUN_00645ed0(param_1 + 0x10,&iStack_30,&uStack_34);
        iVar3 = iStack_30;
        if (iStack_30 != *(int *)(param_1[0x11] + param_1[0x12] * 4)) {
          cVar4 = (**(code **)(*piVar5 + 0x1c))(0xed3929);
          if (cVar4 == '\0') {
            puVar7 = (undefined4 *)(iStack_2c + (int)piVar5 * 4);
            iVar13 = *param_1;
            uVar8 = (**(code **)(iVar3 + 4))(unaff_EDI,0);
            (**(code **)(iVar13 + 0x24))(*puVar7,uVar8);
          }
          else {
            puVar7 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))(0xed3929);
            sVar2 = *(short *)((int)puVar7 + 0x12);
            if ((sVar2 == 0x13) || (sVar2 == 0x10)) {
              if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
                puVar7 = (undefined4 *)(-(uint)(sVar2 != 0) & (uint)puVar7);
              }
              else {
                puVar7 = (undefined4 *)*puVar7;
              }
            }
            else {
              puVar7 = SP::cTribeInputStrategy::HandleMessage();
            }
            puVar1 = (undefined4 *)(iStack_30 + (int)unaff_EDI * 4);
            piVar5 = (int *)*param_1;
            uVar8 = (**(code **)(iVar3 + 4))(puVar11,*puVar7);
            (*(code *)piVar5[9])(*puVar1,uVar8);
          }
        }
      }
      iVar13 = iVar13 + 1;
      piVar12 = piVar5;
    } while (iVar13 < iVar10);
  }
  pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  if ((iStack_28 != 0) && (*(int *)(iStack_28 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_28);
  }
  ExceptionList = pvStack_14;
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *this;
  int *piStack_24;
  int iStack_20;
  int local_18;
  uint auStack_14 [2];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01215338;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_18 = param_1;
  SP::GetPlayerRelationshipValueForUI(*(int *)(param_1 + 100),*(uint *)(param_1 + 0x68));
  iVar4 = 0;
  this = (int *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar5 = *(int *)(param_1 + 0x84) - *this >> 2;
  if (0 < iVar5) {
    do {
      piVar1 = *(int **)(*this + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  SP::cThumbnailManager::Shutdown(this,(int *)*this,*(int **)(param_1 + 0x84));
  piStack_24 = (int *)SP::cMeshSimplifier::Simplify(0x10,&DAT_013ebc58,0);
  if (piStack_24 == (int *)0x0) {
    piStack_24 = (int *)0x0;
  }
  else {
    piStack_24[1] = (int)&PTR_SP::Audio::cListener::Update;
    piStack_24[2] = (int)&PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
    piStack_24[3] = 0;
    *piStack_24 = (int)&PTR_FUN_014105c0;
    piStack_24[1] = (int)&PTR_LAB_014105b0;
    piStack_24[2] = (int)&PTR_LAB_014105ac;
  }
  if (piStack_24 != (int *)0x0) {
    (**(code **)*piStack_24)();
  }
  uStack_4 = 0;
  FUN_007e9350(this,(int *)&piStack_24);
  uStack_4 = 0xffffffff;
  if (piStack_24 != (int *)0x0) {
    (**(code **)(*piStack_24 + 4))();
  }
  uVar2 = *(uint *)(param_1 + 0x68);
  uVar3 = (uint)(0 % (ulonglong)uVar2);
  iVar4 = *(int *)(param_1 + 100);
  for (piStack_24 = *(int **)(iVar4 + uVar3 * 4); piStack_24 != (int *)0x0;
      piStack_24 = (int *)piStack_24[2]) {
    if (*piStack_24 == 0) goto LAB_007c6fc9;
  }
  piStack_24 = *(int **)(iVar4 + uVar2 * 4);
  uVar3 = uVar2;
LAB_007c6fc9:
  iStack_20 = iVar4 + uVar3 * 4;
  if (piStack_24 != *(int **)(iVar4 + uVar2 * 4)) {
    piStack_24[1] = 0;
    *(undefined4 *)(local_18 + 0xa8) = 0;
    ExceptionList = pvStack_c;
    return;
  }
  piStack_24 = (int *)((uint)piStack_24 & 0xffffff00);
  auStack_14[0] = 0;
  auStack_14[1] = 0;
  FUN_007c3990((void *)(param_1 + 0x60),&piStack_24,auStack_14);
  piStack_24[1] = 0;
  *(undefined4 *)(local_18 + 0xa8) = 0;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __thiscall SP::cTribeInputStrategy::HandleMessage(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[5];
        if ((2 < (int)(piVar3[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        SP::cMeshSimplifier::Simplify((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(int param_1)

{
  SP::cTribeInputStrategy::HandleMessage(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012153ff;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014106a8;
  param_1[1] = &PTR_LAB_014106a4;
  local_4 = 5;
  FUN_0084aad0((int *)param_1[0x25],(int *)param_1[0x26]);
  iVar1 = param_1[0x25];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  eastl::vector_EA::AutoRefCount_SP::cSPMissionBase_eastl::sp_vector_allocator_::size(param_1 + 0x20);
  SP::GetPlayerRelationshipValueForUI(param_1[0x19],param_1[0x1a]);
  param_1[0x1b] = 0;
  if (1 < (uint)param_1[0x1a]) {
    SP::cMeshSimplifier::Simplify(param_1[0x19]);
  }
  SP::GetPlayerRelationshipValueForUI(param_1[0x11],param_1[0x12]);
  param_1[0x13] = 0;
  if (1 < (uint)param_1[0x12]) {
    SP::cMeshSimplifier::Simplify(param_1[0x11]);
  }
  SP::cTribeInputStrategy::HandleMessage(param_1[9],param_1[10]);
  param_1[0xb] = 0;
  if (1 < (uint)param_1[10]) {
    SP::cMeshSimplifier::Simplify(param_1[9]);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014106a8;
  param_1[1] = &PTR_LAB_014106a4;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bad;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x40000000;
  param_1[10] = 1;
  param_1[9] = &DAT_0154df28;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x40000000;
  param_1[0x12] = 1;
  param_1[0x11] = &DAT_0154df28;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0x40000000;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1a] = 1;
  param_1[0x19] = &DAT_0154df28;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2a] = 0xffffffff;
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cTribeInputStrategy::HandleMessage(void *this,byte param_1)

{
  SP::cTribeInputStrategy::HandleMessage(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
undefined4 __thiscall SP::cTribeInputStrategy::HandleMessage(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xb4,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = SP::cTribeInputStrategy::HandleMessage(puVar1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
undefined4 __thiscall __thiscall SP::cTribeInputStrategy::HandleMessage(void *this,byte *param_1)

{
  undefined4 uVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  
  if (*(int *)((int)this + 4) != 0) {
    uVar2 = *(uint *)((int)this + 8);
    iVar3 = 0;
    if ((uVar2 & 0xffff0000) != 0) {
      iVar3 = 0x10;
      uVar2 = uVar2 >> 0x10;
    }
    if ((uVar2 & 0xff00) != 0) {
      iVar3 = iVar3 + 8;
      uVar2 = uVar2 >> 8;
    }
    if ((uVar2 & 0xf0) != 0) {
      iVar3 = iVar3 + 4;
      uVar2 = uVar2 >> 4;
    }
    if ((uVar2 & 0xc) != 0) {
      iVar3 = iVar3 + 2;
      uVar2 = uVar2 >> 2;
    }
    if ((uVar2 & 2) != 0) {
      iVar3 = iVar3 + 1;
    }
    uVar1 = *(undefined4 *)(&UNK_01410e24 + iVar3 * 4);
    *(undefined4 *)((int)this + 0x10) = uVar1;
    *(undefined4 *)((int)this + 0x14) = uVar1;
    *(int *)((int)this + 0x18) = (1 << ((char)iVar3 + 1U & 0x1f)) + -1;
    uVar2 = SP::cSPUISpace::UpdateCargoSlots(param_1,0x811c9dc5,0);
    *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x18) & uVar2;
    *(undefined4 *)((int)this + 0xc) = 0;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
char * __thiscall SP::cTribeInputStrategy::HandleMessage(void)

{
  return "0x%08x";
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
int * __thiscall __thiscall SP::cTribeInputStrategy::HandleMessage(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 << 4,&DAT_013ebc58,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x10 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __thiscall __thiscall SP::cTribeInputStrategy::HandleMessage(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iStack_68;
  char local_60 [92];
  
  iVar3 = 0;
  do {
    FUN_0092d730((double)*(float *)(*(int *)((int)this + 0x74) + iVar3 * 4),local_60,0x1f,6,'\0');
    iVar1 = *param_1;
    pcVar4 = local_60;
    iVar2 = FUN_00840810(iVar3,(int *)&PTR_s_cpuSpeed_01411380);
    (**(code **)(iVar1 + 0x6c))(iVar2,pcVar4);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x21);
  iVar3 = 0;
  iStack_68 = 0;
  do {
    uVar5 = *(undefined4 *)(iVar3 + *(int *)((int)this + 0x60));
    iVar1 = *param_1;
    iVar2 = FUN_00840810(iStack_68,(int *)&PTR_s_userName_01411308);
    (**(code **)(iVar1 + 0x6c))(iVar2,uVar5);
    iStack_68 = iStack_68 + 1;
    iVar3 = iVar3 + 0x10;
  } while (iVar3 < 0xe0);
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
undefined4 __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  (**(code **)(*piVar1 + 0x1c))("option");
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x10) + 0xc);
  }
  else {
    uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))();
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 == (int *)0x0) goto LAB_007c7c23;
    *(undefined4 *)(param_1 + 0xc) = 0;
    pcVar3 = *(code **)(*piVar1 + 4);
  }
  uVar2 = (*pcVar3)();
LAB_007c7c23:
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))();
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
int * __cdecl __thiscall SP::cTribeInputStrategy::HandleMessage(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar2 = (undefined4 *)param_2[2];
      puVar1[2] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
    }
    *param_1 = *param_1 + 0x10;
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void * __thiscall __thiscall SP::cTribeInputStrategy::HandleMessage(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_00428060(this,param_1);
  return this;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(int *param_1)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))();
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __thiscall SP::cTribeInputStrategy::HandleMessage(uint param_1,uint param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 0x10) {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 4))();
    }
  }
  return;
}

// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cTribeInputStrategy::HandleMessage(int *param_1)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_01212a18;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  uStack_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))();
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cTribeInputStrategy::Shutdown - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; void)
// [PDB] SP::cTribeInputStrategy::Shutdown - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; void)
void __thiscall __thiscall SP::cTribeInputStrategy::Shutdown(void *this,void *param_1)

{
  bool bVar1;
  void *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  int local_18;
  LPCWSTR local_14;
  int aiStack_10 [4];
  
  this_00 = param_1;
  puVar2 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_18,1,2);
  local_14 = (LPCWSTR)*puVar2;
  param_1 = (void *)0x7d0;
  if (1 < local_18) {
    param_1 = (void *)(**(code **)(**(int **)((int)this + 4) + 0x9c))(puVar2[1]);
  }
  iVar5 = 2;
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,"info");
  if ((char)uVar3 != '\0') {
    iVar5 = 0;
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,"warning");
  if ((char)uVar3 != '\0') {
    iVar5 = 1;
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,"always");
  if ((((char)uVar3 == '\0') && (*(char *)(*(int *)((int)this + 0xc) + 0x40) == '\0')) &&
     (iVar5 != 2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (iVar5 == 2) {
    if (*(char *)(*(int *)((int)this + 0xc) + 0x43) != '\0') goto LAB_007c8f02;
    iVar5 = 1;
  }
  if (*(char *)(*(int *)((int)this + 0xc) + 0x42) == '\0') {
    return;
  }
LAB_007c8f02:
  if (bVar1) {
    pbVar4 = (byte *)0x0;
    puVar2 = (undefined4 *)FUN_00838330(this_00,"id",1);
    if (puVar2 != (undefined4 *)0x0) {
      pbVar4 = (byte *)*puVar2;
    }
    SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::ClearGameDataVector(local_14,param_1,iVar5,pbVar4);
  }
  if (iVar5 != 2) {
    return;
  }
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x41) = 1;
  FUN_0052df30(aiStack_10,"Terminal alert");
                    // WARNING: Subroutine does not return
  _CxxThrowException(aiStack_10,(ThrowInfo *)&pThrowInfo_014f9174);
}

// [PDB] SP::cTribeInputStrategy::cTribeInputStrategy - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; SP::cTribeModeStrategy *)
// [PDB] SP::cTribeInputStrategy::cTribeInputStrategy - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; SP::cTribeModeStrategy *)
int * __cdecl __thiscall SP::cTribeInputStrategy::cTribeInputStrategy(int *param_1,int *param_2,int *param_3,int param_4)

{
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    this = (void *)*param_1;
    local_4 = 0;
    if (this != (void *)0x0) {
      FUN_007c8af0(this,param_2);
      *(char *)((int)this + 0x14) = (char)param_2[5];
    }
    *param_1 = *param_1 + 0x18;
  }
  ExceptionList = local_c;
  return param_1;
}

