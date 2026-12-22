// [PDB] SP::cPlayer::Write - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlayer *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cPlayer::Write - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlayer *; SP::cIObjectDatabaseOStream *)
undefined4 __cdecl __thiscall SP::cPlayer::Write(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  iVar9 = 0;
  ExceptionList = &local_c;
  piVar6 = (int *)FUN_0071ddc0(param_4,0x15,0,6,0xe);
  if (-1 < (int)piVar6) {
    piVar2 = *(int **)((int)piVar6 * 0x20 + 0x1c + *(int *)(param_4 + 8));
    iVar7 = (int)piVar6 * 0x20 + 0x10 + *(int *)(param_4 + 8);
    iVar3 = *(int *)(iVar7 + 4);
    uVar1 = *(ushort *)(iVar7 + 10);
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    local_28 = (*(int *)(param_4 + 0x34) - *(int *)(param_4 + 0x30)) / 0x14;
    local_4 = 0;
    if (0 < local_28) {
      do {
        uVar4 = *(undefined4 *)
                 (*(int *)(*(int *)(param_4 + 0x30) + 0x10 + iVar9) * (uint)uVar1 + iVar3);
        piVar6 = (int *)SP::cBuildingCityHall::Write();
        iVar7 = (**(code **)(*piVar6 + 0x28))(uVar4);
        this = *(void **)(iVar7 + 4);
        if (((this != (void *)0x0) && ((*(byte *)((int)this + 8) & 8) != 0)) &&
           (piVar6 = (int *)FUN_011edcf0(this,0x20f), piVar6 != (int *)0x0)) {
          puVar8 = (undefined4 *)(**(code **)(*param_2 + 0xa8))(param_3,*piVar6);
          piVar6 = SP::cHerd::Shutdown(param_1,piVar6);
          puVar5 = (undefined4 *)*piVar6;
          if (puVar8 != puVar5) {
            if (puVar8 != (undefined4 *)0x0) {
              LOCK();
              puVar8[1] = puVar8[1] + 1;
              UNLOCK();
            }
            *piVar6 = (int)puVar8;
            if (puVar5 != (undefined4 *)0x0) {
              piVar6 = puVar5 + 1;
              LOCK();
              iVar7 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar7 == 1) {
                LOCK();
                *piVar6 = 1;
                UNLOCK();
                (**(code **)*puVar5)(1);
              }
            }
          }
        }
        iVar9 = iVar9 + 0x14;
        local_28 = local_28 + -1;
      } while (local_28 != 0);
    }
    local_4 = 0xffffffff;
    if (*param_1 != param_1[1]) {
      if (piVar2 != (int *)0x0) {
        param_1 = (int *)(**(code **)(*piVar2 + 4))();
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    piVar6 = param_1;
    if (piVar2 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar2 + 4))();
    }
  }
  ExceptionList = local_c;
  return (uint)piVar6 & 0xffffff00;
}

// [PDB] SP::cPlayer::SetStarVisited - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cStarRecord *)
// [PDB] SP::cPlayer::SetStarVisited - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cStarRecord *)
void __fastcall __thiscall SP::cPlayer::SetStarVisited(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = *(int *)(param_1 + 0x40);
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        (**(code **)(*(int *)(*(int *)(param_1 + 0x3c) * iVar2 + *(int *)(param_1 + 0x30) + 4) + 0xc
                    ))();
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    if (3 < *(byte *)(param_1 + 0xd)) {
      FUN_0075cf20(param_1);
      *(undefined4 *)(param_1 + 0x18) = 1;
      return;
    }
    if (*(char *)(param_1 + 0xc) != '\0') {
      FUN_0075ca60(param_1);
      *(undefined4 *)(param_1 + 0x18) = 1;
      return;
    }
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::fixed_hashtable_allocator_130_12_128_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(param_1);
  }
  *(undefined4 *)(param_1 + 0x18) = 1;
  return;
}

// [PDB] SP::cPlayer::NoteWarEndedWithPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cEmpire *)
// [PDB] SP::cPlayer::NoteWarEndedWithPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cEmpire *)
uint __thiscall __thiscall SP::cPlayer::NoteWarEndedWithPlayer(void *this,uint param_1,uint param_2)

{
  LPCRITICAL_SECTION this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140dca0);
  iVar3 = *(int *)((int)this + 0x8c);
  iVar1 = *(int *)((int)this + 0x90);
  if (iVar3 != iVar1) {
    do {
      if (param_1 <= *(uint *)(iVar3 + 4)) break;
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != iVar1);
    if ((iVar3 != iVar1) && (param_1 == *(uint *)(iVar3 + 4))) {
      uVar2 = *(uint *)(iVar3 + 0xc);
      *(uint *)(iVar3 + 0xc) = ~param_2 & uVar2;
      local_4 = 0xffffffff;
      SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      ExceptionList = local_c;
      return uVar2;
    }
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return 0;
}

// [PDB] SP::cPlayer::~cPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
// [PDB] SP::cPlayer::~cPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
int * __thiscall __thiscall SP::cPlayer::_cPlayer(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  return this;
}

// [PDB] SP::cPlayer::UnlockAssociatedParts - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; const SP::cSPEditorModel *)
// [PDB] SP::cPlayer::UnlockAssociatedParts - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; const SP::cSPEditorModel *)
int * __cdecl __thiscall SP::cPlayer::UnlockAssociatedParts(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    piVar1 = (int *)*param_1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_2;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      piVar1[1] = param_2[1];
      piVar1[2] = param_2[2];
      piVar1[3] = param_2[3];
      piVar1[4] = param_2[4];
    }
    *param_1 = *param_1 + 0x14;
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cPlayer::UnlockAssociatedParts - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; const SP::cSPEditorModel *)
// [PDB] SP::cPlayer::UnlockAssociatedParts - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; const SP::cSPEditorModel *)
void __fastcall __thiscall SP::cPlayer::UnlockAssociatedParts(int *param_1)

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
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 5) {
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

// [PDB] SP::cPlayer::UnlockAssociatedParts - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; const SP::cSPEditorModel *)
// [PDB] SP::cPlayer::UnlockAssociatedParts - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; const SP::cSPEditorModel *)
bool __fastcall __thiscall SP::cPlayer::UnlockAssociatedParts(void *param_1)

{
  float *pfVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint unaff_ESI;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 unaff_EDI;
  uint *puVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  char cVar14;
  undefined2 uVar15;
  uint uVar16;
  ushort uVar17;
  uint local_9c [4];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_64;
  undefined4 auStack_60 [15];
  void *pvStack_24;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar6 = DAT_015fd918;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212a3b;
  pvStack_c = ExceptionList;
  uVar16 = 0xc8ba45aa;
  local_9c[0] = 0;
  uVar5 = 0x3c;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(*DAT_015fd918 + 0x1c))(0xc8ba45aa);
  if (cVar2 != '\0') {
    DAT_015d07c0 = FUN_006a2660(piVar6,0xc8ba45aa);
  }
  cVar14 = -0x69;
  cVar2 = (**(code **)(*piVar6 + 0x1c))();
  if (cVar2 != '\0') {
    DAT_015d07c4 = FUN_006a2660(piVar6,0x97541329);
  }
  cVar2 = (**(code **)(*piVar6 + 0x1c))(0x1d48bf8f);
  if (cVar2 != '\0') {
    DAT_015d07c0 = FUN_006a2660(piVar6,0x1d48bf8f);
  }
  cVar2 = (**(code **)(*piVar6 + 0x1c))(0x53c20f30);
  if (cVar2 != '\0') {
    DAT_015d07c4 = FUN_006a2660(piVar6,0x53c20f30);
  }
  cVar2 = (**(code **)(*piVar6 + 0x1c))(&LAB_00d77e97);
  if (cVar2 == '\0') {
    uVar16 = uVar16 & 0xffffff;
    local_9c[0] = 0;
    FUN_00422e20(&stack0xffffff54,&stack0xffffff47);
    uStack_18 = 0;
    (**(code **)(*piVar6 + 0x14))(&LAB_00d77e97,&stack0xffffff54);
    uStack_18 = 0xffffffff;
    if ((local_9c[0] & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&stack0xffffff54,'\0');
    }
  }
  else {
    FUN_006a25a0(piVar6,0xd77e97);
    uVar16 = uVar16 & 0xffffff;
  }
  cVar2 = (**(code **)(*piVar6 + 0x1c))(&LAB_00d77e98_1);
  if (cVar2 != '\0') {
    uVar5 = FUN_006a2660(piVar6,0xd77e98);
    unaff_ESI = FUN_006a2660(piVar6,0xd77e99);
    bVar3 = FUN_006a25a0(piVar6,0xd77e9a);
    uVar13 = !bVar3;
    bVar3 = FUN_006a25a0(piVar6,0xd77e9b);
    uVar15 = CONCAT11(bVar3,uVar13);
    bVar3 = FUN_006a25a0(piVar6,0xd77e9c);
    uVar16 = (uint)CONCAT12(bVar3,uVar15);
    bVar3 = FUN_006a25a0(piVar6,0xd77e9d);
    bVar4 = FUN_006a25a0(piVar6,0xd77e9e);
    uVar16 = CONCAT13(bVar4,(int3)uVar16);
    unaff_EDI = FUN_006a2660(piVar6,0x5c97448);
    cVar2 = (char)(uVar16 >> 0x18);
    if ((bVar3) || (cVar2 != '\0')) {
      uVar17 = (ushort)(uVar16 >> 0x10);
      uVar16 = CONCAT22(uVar17,(ushort)(byte)uVar16);
      if (cVar2 != '\0') {
        uVar16 = (uint)uVar17 << 0x10;
      }
    }
  }
  piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar7 = (**(code **)(*piVar6 + 0x94))();
  FUN_011f8110(uVar7);
  FUN_011f8340(local_9c,2);
  local_9c[2] = uStack_14;
  local_9c[3] = uStack_10;
  uStack_78 = (uint)pvStack_c & 0xff;
  local_9c[1] = ((char)uVar16 == '\0') + 1;
  uStack_88 = 0x16;
  uStack_84 = 0x15;
  uStack_80 = 0x4b;
  uStack_7c = (uint)(cVar14 != '\0');
  uStack_6c = (uint)((char)(uVar16 >> 0x10) == '\0');
  uStack_70 = (uint)((char)(uVar16 >> 8) == '\0');
  local_9c[0] = unaff_ESI;
  uStack_8c = uVar5;
  uStack_64 = unaff_EDI;
  FUN_011f8240(&LAB_0075d930);
  FUN_011f8250(&LAB_0075d950);
  FUN_011f8260(&LAB_0075d990);
  FUN_00689590();
  puVar9 = local_9c;
  puVar11 = &DAT_01712444;
  for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  iVar8 = FUN_011f8680(local_9c);
  *(bool *)((int)param_1 + 0xd) = iVar8 != 0;
  FUN_00689560();
  if (*(char *)((int)param_1 + 0xd) == '\0') {
    FUN_011f7fa0();
    bVar3 = false;
  }
  else {
    puVar10 = &DAT_01712444;
    puVar12 = auStack_60;
    for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    *(undefined1 *)((int)param_1 + 0x6c) = pvStack_c._0_1_;
    *(undefined4 *)((int)param_1 + 0x5c) = auStack_60[2];
    *(undefined4 *)((int)param_1 + 0x60) = auStack_60[3];
    FUN_0075de80(param_1,(undefined4 *)&DAT_00000001);
    pfVar1 = (float *)((int)param_1 + 0x638);
    eastl::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0_::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0(pfVar1);
    if (*pfVar1 != 1.0) {
      eastl::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0_::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0(pfVar1);
      FUN_0075dc20();
    }
    bVar3 = eastl::vector_SP::cSPEditorBlock_eastl::sp_vector_allocator_::DoInsertValue();
  }
  ExceptionList = pvStack_24;
  return bVar3;
}

// [PDB] SP::cPlayer::UnlockAssociatedParts - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; const SP::cSPEditorModel *)
// [PDB] SP::cPlayer::UnlockAssociatedParts - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; const SP::cSPEditorModel *)
void __fastcall __thiscall SP::cPlayer::UnlockAssociatedParts(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 4))();
    }
    SP::cMeshSimplifier::Simplify((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// [PDB] SP::cPlayer::cPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
// [PDB] SP::cPlayer::cPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
int * __thiscall __thiscall SP::cPlayer::cPlayer(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0075f4a0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 5) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  return param_1;
}

// [PDB] SP::cPlayer::UpdatePlayerCaptureProgressDecay - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
// [PDB] SP::cPlayer::UpdatePlayerCaptureProgressDecay - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; void)
int __thiscall __thiscall SP::cPlayer::UpdatePlayerCaptureProgressDecay(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f991;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  this_00 = *(int **)((int)this + 4);
  if ((param_1 == this_00) && (this_00 != *(int **)((int)this + 8))) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 5;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_0075ee90(this_00,param_2);
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_0075fc70(this,param_1,param_2);
  }
  ExceptionList = local_c;
  return *(int *)this + (((int)param_1 - iVar1) / 0x14) * 0x14;
}

// [PDB] SP::cPlayer::NoteWarStartedWithPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cEmpire *)
// [PDB] SP::cPlayer::NoteWarStartedWithPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cEmpire *)
int __cdecl __thiscall SP::cPlayer::NoteWarStartedWithPlayer(int *param_1,int *param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cPlayer::ResetWarDataWithPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cEmpire *)
// [PDB] SP::cPlayer::ResetWarDataWithPlayer - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayer *; SP::cEmpire *)
void __fastcall __thiscall SP::cPlayer::ResetWarDataWithPlayer(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::gatom_motion;
  param_1[1] = &PTR_LAB_0140ddf0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

// [PDB] SP::cPlayer::Read - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlayer *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cPlayer::Read - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlayer *; SP::cIObjectDatabaseIStream *)
undefined4 * __cdecl __thiscall SP::cPlayer::Read(undefined4 *param_1)

{
  _eh_vector_constructor_iterator_(param_1,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
  *param_1 = 0xa0;
  param_1[1] = 0x10;
  return param_1;
}

// [PDB] SP::cPlayer::Read - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlayer *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cPlayer::Read - see headers/SP/cPlayer.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlayer *; SP::cIObjectDatabaseIStream *)
undefined4 __thiscall SP::cPlayer::Read(void)

{
  undefined4 uVar1;
  uint *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cPlayer::Read(&local_2c);
  local_4 = 0;
  local_3c = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  uVar1 = FUN_011f3c40(&local_3c);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
  ExceptionList = local_c;
  return uVar1;
}

