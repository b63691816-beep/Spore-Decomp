// [PDB] SP::cReservationGrid::ComputeGridSpread - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall float (this: SP::cReservationGrid *; float *, float *, float *, unsigned int)
// [PDB] SP::cReservationGrid::ComputeGridSpread - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall float (this: SP::cReservationGrid *; float *, float *, float *, unsigned int)
undefined4 * __thiscall SP::cReservationGrid::ComputeGridSpread(void)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x2128,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = SP::cNpcTribeController::DoTribeGrowthSim(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// [PDB] SP::cReservationGrid::ComputeGridSpread - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall float (this: SP::cReservationGrid *; float *, float *, float *, unsigned int)
// [PDB] SP::cReservationGrid::ComputeGridSpread - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall float (this: SP::cReservationGrid *; float *, float *, float *, unsigned int)
void __fastcall __thiscall SP::cReservationGrid::ComputeGridSpread(int *param_1)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 8))();
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cReservationGrid::ComputeGridSpread - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall float (this: SP::cReservationGrid *; float *, float *, float *, unsigned int)
// [PDB] SP::cReservationGrid::ComputeGridSpread - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall float (this: SP::cReservationGrid *; float *, float *, float *, unsigned int)
void __fastcall __thiscall SP::cReservationGrid::ComputeGridSpread(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01214afe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortoutlets;
  local_4 = 2;
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cReservationGrid::ComputeGridSpread - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall float (this: SP::cReservationGrid *; float *, float *, float *, unsigned int)
// [PDB] SP::cReservationGrid::ComputeGridSpread - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall float (this: SP::cReservationGrid *; float *, float *, float *, unsigned int)
undefined4 * __thiscall __thiscall SP::cReservationGrid::ComputeGridSpread(void *this,byte param_1)

{
  SP::cReservationGrid::ComputeGridSpread(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cReservationGrid::VisualizeGrid - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall void (this: SP::cReservationGrid *; cSPVector3, unsigned int, unsigned int)
// [PDB] SP::cReservationGrid::VisualizeGrid - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall void (this: SP::cReservationGrid *; cSPVector3, unsigned int, unsigned int)
void __thiscall __thiscall SP::cReservationGrid::VisualizeGrid(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_007c3ba0(*(int *)(iVar1 + 0x10));
      iVar2 = *(int *)(iVar1 + 0x10);
      if (iVar2 != 0) {
        SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar2);
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      FUN_007b64f0(*(int *)(iVar1 + 0x14));
    }
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  piVar4 = (int *)SP::cBuildingCityHall::Write();
  if (*(int *)((int)this + 0x18) != -1) {
    (**(code **)(*piVar4 + 0x14))
              (*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
  }
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar4 + 0x14))(uVar3,0,0);
  return;
}

// [PDB] SP::cReservationGrid::ReserveSpotsInside - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall void (this: SP::cReservationGrid *; spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, cSPVector3, float, unsigned int)
// [PDB] SP::cReservationGrid::ReserveSpotsInside - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall void (this: SP::cReservationGrid *; spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, cSPVector3, float, unsigned int)
undefined4 * __thiscall __thiscall SP::cReservationGrid::ReserveSpotsInside(void *this,byte param_1)

{
  FUN_007b8be0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cReservationGrid::ReserveSpotsInside - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall void (this: SP::cReservationGrid *; spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, cSPVector3, float, unsigned int)
// [PDB] SP::cReservationGrid::ReserveSpotsInside - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall void (this: SP::cReservationGrid *; spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, cSPVector3, float, unsigned int)
void __thiscall __thiscall SP::cReservationGrid::ReserveSpotsInside(void *this,int *param_1)

{
  float fVar1;
  int iVar2;
  void *this_00;
  uint uVar3;
  int *piVar4;
  float10 fVar5;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float afStack_44 [2];
  undefined1 auStack_3c [4];
  int aiStack_38 [5];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214cb2;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    piVar4 = *(int **)((int)this + 0x14);
    ExceptionList = &local_c;
    if (param_1 != piVar4) {
      ExceptionList = &local_c;
      if (param_1 != (int *)0x0) {
        ExceptionList = &local_c;
        (**(code **)(*param_1 + 4))();
      }
      *(int **)((int)this + 0x14) = param_1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
    }
    iVar2 = SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
    uStack_4 = 0;
    if (iVar2 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar2);
    }
    uStack_4 = 0xffffffff;
    *(void **)((int)this + 0x10) = this_00;
    SP::cTribeInputStrategy::HandleMenuItem(this_00,'\0');
    uStack_50 = 0xff7fffff;
    uStack_4c = 0xff7fffff;
    fStack_48 = -3.4028235e+38;
    *(undefined1 *)((int)this + 0xc) = 1;
    fStack_10 = *(float *)(*(int *)((int)this + 0x14) + 0xc);
    fStack_24 = 3.4028235e+38 - fStack_10;
    fStack_20 = 3.4028235e+38 - fStack_10;
    fStack_1c = 3.4028235e+38 - fStack_10;
    fStack_18 = fStack_10 - 3.4028235e+38;
    fStack_14 = fStack_10 + -3.4028235e+38;
    fStack_10 = fStack_10 + -3.4028235e+38;
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    aiStack_38[2] = 0;
    uStack_4 = 1;
    FUN_00424010(aiStack_38,(undefined4 *)0x0,&fStack_24);
    uVar3 = SP::cSPUISpace::UpdateCargoSlots((byte *)"PlanetCapture",0x811c9dc5,1);
    piVar4 = (int *)SP::cBuildingCityHall::Write();
    (**(code **)(*piVar4 + 0x24))(afStack_44);
    fVar1 = fStack_48;
    piVar4 = (int *)SP::cBuildingCityHall::Write();
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    fVar5 = (float10)fpatan((float10)afStack_44[0],(float10)fVar1);
    (**(code **)(*piVar4 + 0x50))
              (auStack_3c,*(undefined4 *)((int)this + 0x10),uVar3,&uStack_54,0x41f00000,(float)fVar5
              );
    if ((aiStack_38[0] != 0) && (*(int *)(aiStack_38[0] + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(aiStack_38[0]);
    }
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cReservationGrid::ReserveSpotsInside - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall void (this: SP::cReservationGrid *; spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, cSPVector3, float, unsigned int)
// [PDB] SP::cReservationGrid::ReserveSpotsInside - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall void (this: SP::cReservationGrid *; spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, cSPVector3, float, unsigned int)
void __thiscall __thiscall SP::cReservationGrid::ReserveSpotsInside(void *this,undefined1 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0x80) == '\0') {
    ExceptionList = &local_c;
    iVar2 = SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
    local_4 = 0;
    if (iVar2 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar2);
    }
    local_4 = 0xffffffff;
    *(void **)((int)this + 0x38) = this_00;
    SP::cTribeInputStrategy::HandleMenuItem(this_00,'\0');
    EA::AutoRefCount_cSPUITCCCursorStrategy_::AutoRefCount_cSPUITCCCursorStrategy(*(void **)((int)this + 0x38),0);
    *(undefined1 *)((int)this + 0x81) = param_1;
    puVar1 = *(undefined4 **)((int)this + 0x24);
    if (puVar1 != *(undefined4 **)((int)this + 0x28)) {
      FUN_00d018d0((undefined4 *)((int)this + 0x24),puVar1,*(undefined4 **)((int)this + 0x28));
    }
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x44) = 0;
    *(undefined4 *)((int)this + 0x48) = 0;
    *(undefined4 *)((int)this + 0x4c) = 0;
    *(undefined4 *)((int)this + 0x50) = 0;
    *(undefined4 *)((int)this + 0x54) = 0;
    *(undefined4 *)((int)this + 0x58) = 0;
    *(undefined4 *)((int)this + 0x5c) = 0;
    *(undefined4 *)((int)this + 0x60) = 0;
    *(undefined4 *)((int)this + 100) = 0;
    *(undefined4 *)((int)this + 0x68) = 0;
    *(undefined4 *)((int)this + 0x6c) = 0;
    *(undefined4 *)((int)this + 0x70) = 0;
    *(undefined4 *)((int)this + 0x74) = 0;
    *(undefined4 *)((int)this + 0x78) = 0;
    *(undefined1 *)((int)this + 0x80) = 1;
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cReservationGrid::RemoveReservedByID - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall void (this: SP::cReservationGrid *; spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, unsigned int)
// [PDB] SP::cReservationGrid::RemoveReservedByID - see headers/SP/cReservationGrid.h
// [PDB] authentic signature: thiscall void (this: SP::cReservationGrid *; spstl::fixed_vector_map<unsigned int,SP::cReservationGrid::cReservedSpot,100,1,eastl::less<unsigned int> > *, unsigned int)
int __thiscall __thiscall SP::cReservationGrid::RemoveReservedByID(void *this,int *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012142b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)();
  }
  local_4 = 0;
  FUN_007a6ac0((int *)((int)this + 0xc),(int *)&param_1);
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  ExceptionList = pvStack_c;
  return (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2) + -1;
}

