// [PDB] SP::cDefaultBeamProjectile::IsHittingGround - see headers/SP/cDefaultBeamProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cDefaultBeamProjectile *; void)
// [PDB] SP::cDefaultBeamProjectile::IsHittingGround - see headers/SP/cDefaultBeamProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cDefaultBeamProjectile *; void)
undefined4 __thiscall __thiscall SP::cDefaultBeamProjectile::IsHittingGround(void *this,void *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *(int *)((int)param_1 + 0x1c);
  iVar8 = 0;
  uVar2 = (9 < *(int *)((int)this + 0x18)) - 1 & 0x500;
  if (uVar2 != 0xffffff00) {
    do {
      iVar3 = FUN_007afb70(this,iVar7);
      iVar7 = iVar7 + iVar3;
      if (*(int *)(*(int *)((int)this + 0xc) + 0x20) <= iVar7) {
        pcVar1 = *(code **)((int)param_1 + 0x24);
        uVar4 = *(undefined4 *)((int)param_1 + 0x20);
        *(undefined4 *)((int)param_1 + 0x20) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)param_1 + 0x24) = 0;
        uVar5 = 0;
        if (pcVar1 != (code *)0x0) {
          uVar5 = (*pcVar1)(uVar4);
        }
        if (*(int *)((int)this + 0x20) != 0) {
          piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
          uVar5 = (**(code **)(*piVar6 + 0x18))
                            (*(undefined4 *)((int)this + 0x20),*(undefined4 *)((int)this + 0x24),0,0
                            );
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      iVar8 = iVar8 + (*(int *)(*(int *)((int)this + 0xc) + 0x1c) >> 2);
    } while (iVar8 < (int)(uVar2 + 0x100));
  }
  *(int *)((int)param_1 + 0x1c) = iVar7;
  uVar4 = SP::cCity::ExpandWalls(param_1,&LAB_007b0030,this);
  return uVar4;
}

// [PDB] SP::cFlakProjectileView::MakeView - see headers/SP/cFlakProjectileView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cFlakProjectileView *; SP::cGameData *)
// [PDB] SP::cFlakProjectileView::MakeView - see headers/SP/cFlakProjectileView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cFlakProjectileView *; SP::cGameData *)
void __fastcall __thiscall SP::cFlakProjectileView::MakeView(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  eastl::vector_EA::AutoRefCount_SP::cSPMissionBase_eastl::sp_vector_allocator_::size(param_1 + 3);
  return;
}

// [PDB] SP::cDeepSpaceProjectileView::MakeView - see headers/SP/cDeepSpaceProjectileView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cDeepSpaceProjectileView *; SP::cGameData *)
// [PDB] SP::cDeepSpaceProjectileView::MakeView - see headers/SP/cDeepSpaceProjectileView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cDeepSpaceProjectileView *; SP::cGameData *)
int * __thiscall SP::cDeepSpaceProjectileView::MakeView(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)SP::cMeshSimplifier::Simplify(param_1 * 4,"Graphics",0);
  }
  FUN_004e8ee0(&param_1,param_2,param_3,piVar1);
  return piVar1;
}

// [PDB] SP::cCulturalProjectileView::MakeView - see headers/SP/cCulturalProjectileView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cCulturalProjectileView *; SP::cGameData *)
// [PDB] SP::cCulturalProjectileView::MakeView - see headers/SP/cCulturalProjectileView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cCulturalProjectileView *; SP::cGameData *)
int __thiscall SP::cCulturalProjectileView::MakeView(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 4,"Graphics",0);
  }
  eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_float(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// [PDB] SP::cDefaultBeamProjectileView::~cDefaultBeamProjectileView - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; void)
// [PDB] SP::cDefaultBeamProjectileView::~cDefaultBeamProjectileView - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; void)
void __thiscall __thiscall SP::cDefaultBeamProjectileView::_cDefaultBeamProjectileView(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_20 [8];
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 5;
  if (uVar3 < param_1) {
    EA::COM::interface_cast_SP::cDefaultBeamProjectile_SP::cSpatialObject_EA::AutoRefCount(this,puVar1,param_1 - uVar3,local_20);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x20 + *(int *)this);
  SP::cSolarSystem::UpdatePlanet(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 5) * -0x20;
  return;
}

// [PDB] SP::cCulturalProjectileView::HandleSimulationUpdate - see headers/SP/cCulturalProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cCulturalProjectileView::HandleSimulationUpdate - see headers/SP/cCulturalProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectileView *; unsigned int, unsigned int)
int __fastcall __thiscall SP::cCulturalProjectileView::HandleSimulationUpdate(int *param_1)

{
  int iVar1;
  
  if (param_1[5] != param_1[6]) {
    iVar1 = *(int *)(param_1[6] + -4);
    param_1[6] = param_1[6] + -4;
    return iVar1;
  }
  iVar1 = param_1[1] - *param_1 >> 5;
  SP::cDefaultBeamProjectileView::_cDefaultBeamProjectileView(param_1,iVar1 + 1);
  return iVar1;
}

// [PDB] SP::cDeepSpaceProjectileView::HandleSimulationUpdate - see headers/SP/cDeepSpaceProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDeepSpaceProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDeepSpaceProjectileView::HandleSimulationUpdate - see headers/SP/cDeepSpaceProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDeepSpaceProjectileView *; unsigned int, unsigned int)
bool __cdecl __thiscall SP::cDeepSpaceProjectileView::HandleSimulationUpdate(undefined4 *param_1,void *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012146b8;
  local_c = ExceptionList;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar4 = FUN_007b13b0(param_1,(char)&local_10,'\0');
  iVar3 = local_10;
  if ((char)uVar4 == '\0') {
    local_4 = 0xffffffff;
    if (local_10 != 0) {
      SP::CreateCity(local_10);
    }
    ExceptionList = local_c;
    return false;
  }
  iVar1 = *(int *)(local_10 + 8);
  *(int *)(iVar1 + 0x10) = param_3;
  piVar5 = *(int **)(iVar1 + 0x14);
  if (param_4 != piVar5) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))();
    }
    *(int **)(iVar1 + 0x14) = param_4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(*(int *)(iVar1 + 0xc) + 0xc);
  }
  FUN_007b0980(param_2,piVar5);
  SP::cCity::GetSuperweaponTargetPoint(iVar3);
  if (param_3 == 0) {
    eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cLaneInfo_SP::cLaneInfo(iVar3);
    iVar2 = *(int *)(iVar3 + 0x20);
    iVar1 = *(int *)(iVar1 + 0xc);
    local_4 = 0xffffffff;
    SP::CreateCity(iVar3);
    ExceptionList = local_c;
    return iVar2 == iVar1;
  }
  local_4 = 0xffffffff;
  SP::CreateCity(iVar3);
  ExceptionList = local_c;
  return true;
}

// [PDB] SP::cDefaultAoEAreaView::HandleSimulationUpdate - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultAoEAreaView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultAoEAreaView::HandleSimulationUpdate - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultAoEAreaView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cDefaultAoEAreaView::HandleSimulationUpdate(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd60();
  iVar2 = (**(code **)(*piVar1 + 0x1c))(*param_1,param_1[1],param_1[2],0);
  FUN_007b1af0(this,iVar2);
  return;
}

// [PDB] SP::cDefaultAoEAreaView::HandleSimulationUpdate - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultAoEAreaView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultAoEAreaView::HandleSimulationUpdate - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultAoEAreaView *; unsigned int, unsigned int)
void __thiscall SP::cDefaultAoEAreaView::HandleSimulationUpdate(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EDI;
  int iVar6;
  int local_c;
  int local_8;
  void *local_4;
  
  iVar6 = 0;
  local_8 = 0;
  local_c = 0;
  uVar2 = SP::cCity::RunCitizenSimulation(param_1,(int *)0x85155a0c,(int)&local_c,&local_8,unaff_EDI);
  if (((char)uVar2 != '\0') && (iVar5 = 0, 0 < local_c)) {
    do {
      puVar1 = (undefined4 *)(iVar6 + local_8);
      piVar3 = (int *)FUN_0067dd60();
      iVar4 = (**(code **)(*piVar3 + 0x1c))(*puVar1,puVar1[1],puVar1[2],0);
      FUN_007b1af0(local_4,iVar4);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iVar5 < local_c);
  }
  return;
}

// [PDB] SP::cDefaultAoEAreaView::HandleSimulationUpdate - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultAoEAreaView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultAoEAreaView::HandleSimulationUpdate - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultAoEAreaView *; unsigned int, unsigned int)
void __thiscall SP::cDefaultAoEAreaView::HandleSimulationUpdate(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *unaff_ESI;
  int iVar5;
  void *pvStack_c;
  int *piStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  piStack_8 = (int *)&LAB_012146f8;
  pvStack_c = ExceptionList;
  iVar5 = param_1[2];
  if (iVar5 == 0x40464100) {
    iVar5 = 0x40464200;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar2 + 4))();
  }
  cVar3 = (**(code **)(*piVar4 + 0x2c))(*piVar1,iVar5,&param_1);
  if (cVar3 != '\0') {
    SP::cDefaultAoEAreaView::HandleSimulationUpdate(piStack_8);
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 4))();
  }
  ExceptionList = unaff_ESI;
  return;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
bool __cdecl __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(char *param_1,int *param_2)

{
  size_t _Size;
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  size_t sVar5;
  undefined1 *puVar6;
  int *piVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  void *_Dst;
  uint uVar12;
  void *local_54;
  int local_48;
  byte local_40 [2];
  char local_3e;
  byte local_20 [2];
  char local_1e;
  
  if (param_2[2] == 0) {
    return false;
  }
  iVar3 = *param_2;
  uVar1 = *(ushort *)(param_2 + 3);
  uVar9 = (uint)uVar1;
  cVar4 = (char)param_2[4];
  uVar2 = *(ushort *)((int)param_2 + 0xe);
  uVar12 = (uint)uVar2;
  if (((iVar3 == 0x31545844) || (iVar3 == 0x33545844)) || (iVar3 == 0x35545844)) {
    cVar4 = ' ';
  }
  if ((param_2[1] & 0x1000U) != 0) {
    _Size = uVar9 * 4;
    iVar3 = uVar12 * 3;
    local_54 = (void *)0x0;
    if (cVar4 == ' ') {
      local_54 = (void *)SP::cMeshSimplifier::Simplify(iVar3 * _Size * 4,"Graphics",0);
      if (iVar3 != 0) {
        puVar6 = (undefined1 *)((int)local_54 + 2);
        sVar8 = _Size;
        sVar5 = uVar9;
        local_48 = iVar3;
        puVar11 = puVar6;
        do {
          while (sVar5 != 0) {
            puVar6[-2] = 0x7f;
            puVar6[-1] = 0x7f;
            *puVar6 = 0x7f;
            puVar6[1] = 0xff;
            puVar6 = puVar6 + 4;
            sVar8 = sVar8 - 1;
            sVar5 = sVar8;
          }
          puVar6 = puVar11 + uVar9 * 0x10;
          local_48 = local_48 + -1;
          sVar8 = _Size;
          sVar5 = uVar9;
          puVar11 = puVar6;
        } while (local_48 != 0);
      }
      iVar10 = 0;
      do {
        *(char *)((int)param_2 + 0x12) = (char)iVar10;
        piVar7 = FUN_007b1f40(param_2);
        SP::cDefaultBeamProjectileView::HandleSimulationUpdate((int)local_54,(&DAT_0140fcb8)[iVar10 * 2] * uVar9,
                     (&DAT_0140fcbc)[iVar10 * 2] * uVar12,_Size,iVar3,(int)piVar7,uVar9,uVar12);
        SP::cMeshSimplifier::Simplify((int)piVar7);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 6);
    }
    else if (cVar4 == '\b') {
      local_54 = (void *)SP::cMeshSimplifier::Simplify(iVar3 * _Size,"Graphics",0);
      _Dst = local_54;
      for (iVar10 = iVar3; iVar10 != 0; iVar10 = iVar10 + -1) {
        if (uVar9 != 0) {
          memset(_Dst,0x7f,_Size);
        }
        _Dst = (void *)((int)_Dst + _Size);
      }
      iVar10 = 0;
      do {
        *(char *)((int)param_2 + 0x12) = (char)iVar10;
        piVar7 = FUN_007b1f40(param_2);
        SP::cDefaultBeamProjectileView::HandleSimulationUpdate((int)local_54,(&DAT_0140fcb8)[iVar10 * 2] * uVar9,
                     (&DAT_0140fcbc)[iVar10 * 2] * uVar12,_Size,iVar3,(int)piVar7,uVar9,uVar12);
        SP::cMeshSimplifier::Simplify((int)piVar7);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 6);
    }
    SP::cTribeInputStrategy::IssueToolCommand(local_40,local_54,(short)_Size,(short)iVar3,cVar4);
    local_3e = (cVar4 == '\b') + '\x02';
    uVar9 = FUN_007c5f00(param_1,local_40);
    SP::cMeshSimplifier::Simplify((int)local_54);
    return uVar9 == 0;
  }
  piVar7 = FUN_007b1f40(param_2);
  SP::cTribeInputStrategy::IssueToolCommand(local_20,piVar7,uVar1,uVar2,cVar4);
  local_1e = (cVar4 == '\b') + '\x02';
  uVar9 = FUN_007c5f00(param_1,local_20);
  SP::cMeshSimplifier::Simplify((int)piVar7);
  return uVar9 == 0;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fdac;
  local_4 = 0;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
undefined4 * __thiscall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(void *this,byte param_1)

{
  SP::cDefaultBeamProjectileView::HandleSimulationUpdate(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fdb8;
  local_4 = 0;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
undefined4 * __thiscall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(void *this,byte param_1)

{
  SP::cDefaultBeamProjectileView::HandleSimulationUpdate(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar3 + 0x14))(uVar2,0,0);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  return;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_8;
  
  piVar3 = (int *)(param_1 + 0x2100);
  puVar4 = (undefined4 *)(param_1 + 0x4c);
  local_8 = 3;
  do {
    (**(code **)(**(int **)(param_1 + 0x10b4) + 0x14))(*puVar4,puVar4[1]);
    iVar1 = *piVar3;
    if (*(char *)(iVar1 + 0x40) != '\0') {
      if (*(int *)(iVar1 + 0x34) != 0) {
        FUN_007c3ba0(*(int *)(iVar1 + 0x34));
        iVar2 = *(int *)(iVar1 + 0x34);
        if (iVar2 != 0) {
          SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar2);
          SP::cMeshSimplifier::Simplify(iVar2);
        }
        *(undefined4 *)(iVar1 + 0x34) = 0;
      }
      *(undefined1 *)(iVar1 + 0x40) = 0;
    }
    piVar3 = piVar3 + 1;
    puVar4 = puVar4 + 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121472e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortinlets;
  param_1[1] = &PTR_LAB_0140fdc4;
  local_4 = 2;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(void *this,int *param_1,float *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    ExceptionList = &local_c;
    iVar3 = SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
    local_4 = 0;
    if (iVar3 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar3);
    }
    local_4 = 0xffffffff;
    *(void **)((int)this + 0x14) = this_00;
    SP::cTribeInputStrategy::HandleMenuItem(this_00,'\0');
    FUN_007c50b0(*(void **)((int)this + 0x14),param_2,'\0','\0');
    piVar2 = param_1;
    piVar4 = *(int **)((int)this + 0x10);
    if (param_1 != piVar4) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)();
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    if ((char)param_3[10] != '\0') {
      piVar4 = (int *)FUN_0067dd40();
      puVar1 = (undefined4 *)((int)this + 0x18);
      (**(code **)(*piVar4 + 0xe8))(puVar1);
      piVar4 = (int *)SP::cBuildingCityHall::Write();
      (**(code **)(*piVar4 + 0x24))
                (*puVar1,*(undefined4 *)((int)this + 0x1c),&stack0x00000000,&param_1,
                 (int *)((int)this + 0x24),(int *)((int)this + 0x28));
      piVar4 = (int *)SP::cBuildingCityHall::Write();
      iVar3 = (**(code **)(*piVar4 + 0x18))(*puVar1,*(undefined4 *)((int)this + 0x1c));
      uVar5 = (uint)(*(byte *)(iVar3 + 0x10) >> 3) * *(int *)((int)this + 0x24) *
              *(int *)((int)this + 0x28);
      *(uint *)((int)this + 0x20) = uVar5;
      uVar6 = SP::cMeshSimplifier::Simplify(uVar5,"Graphics",0);
      *(undefined4 *)((int)this + 0x2c) = uVar6;
    }
    piVar2 = param_3;
    piVar4 = *(int **)((int)this + 0x30);
    if (param_3 != piVar4) {
      (**(code **)(*param_3 + 4))();
      *(int **)((int)this + 0x30) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
    }
    *(undefined1 *)((int)this + 0xc) = 1;
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121472e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortinlets;
  param_1[1] = &PTR_LAB_0140fde8;
  local_4 = 2;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(void *this,int *param_1,float *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    piVar3 = *(int **)((int)this + 0x10);
    ExceptionList = &local_c;
    if (param_1 != piVar3) {
      ExceptionList = &local_c;
      if (param_1 != (int *)0x0) {
        ExceptionList = &local_c;
        (**(code **)*param_1)();
      }
      *(int **)((int)this + 0x10) = param_1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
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
    *(void **)((int)this + 0x14) = this_00;
    SP::cTribeInputStrategy::HandleMenuItem(this_00,'\0');
    FUN_007c50b0(*(void **)((int)this + 0x14),param_2,'\0','\0');
    piVar3 = (int *)FUN_0067dd40();
    puVar1 = (undefined4 *)((int)this + 0x18);
    (**(code **)(*piVar3 + 0xe8))(puVar1);
    piVar3 = (int *)SP::cBuildingCityHall::Write();
    (**(code **)(*piVar3 + 0x24))
              (*puVar1,*(undefined4 *)((int)this + 0x1c),auStack_14,&stack0xffffffe8,
               (int *)((int)this + 0x24),(int *)((int)this + 0x28));
    piVar3 = (int *)SP::cBuildingCityHall::Write();
    iVar2 = (**(code **)(*piVar3 + 0x18))(*puVar1,*(undefined4 *)((int)this + 0x1c));
    uVar4 = (uint)(*(byte *)(iVar2 + 0x10) >> 3) * *(int *)((int)this + 0x24) *
            *(int *)((int)this + 0x28);
    *(uint *)((int)this + 0x20) = uVar4;
    uVar5 = SP::cMeshSimplifier::Simplify(uVar4,"Graphics",0);
    *(undefined4 *)((int)this + 0x2c) = uVar5;
    *(undefined1 *)((int)this + 0xc) = 1;
    piVar3 = *(int **)((int)this + 0x30);
    if (param_3 != piVar3) {
      if (param_3 != (int *)0x0) {
        (**(code **)(*param_3 + 4))();
      }
      *(int **)((int)this + 0x30) = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
    }
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(int param_1)

{
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 *puStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c [7];
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x1c);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    puStack_2c = (undefined4 *)0x7b2e25;
    piVar2 = (int *)FUN_0067dd60();
    puStack_2c = puVar1;
    (**(code **)(*piVar2 + 0x34))();
  }
  this = (void *)*puVar1;
  puStack_2c = local_1c;
  iVar3 = FUN_011ef750(this,2,0);
  if (iVar3 != 0) {
    uStack_24 = 0xffffffff;
    uStack_20 = 0xffffffff;
    puStack_2c = (undefined4 *)0x7b2e55;
    piVar2 = (int *)SP::cBuildingCityHall::Write();
    puStack_2c = &uStack_24;
    (**(code **)(*piVar2 + 0x18))();
    piVar2 = (int *)SP::cBuildingCityHall::Write();
    (**(code **)(*piVar2 + 0x30))(unaff_ESI,uStack_24,uStack_20);
    FUN_011ef880(this,(int)&puStack_2c);
  }
  return;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214769;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortinlets;
  param_1[1] = &PTR_LAB_0140fe0c;
  local_4 = 3;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  local_4._0_1_ = 2;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(void *this,int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012147b4;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    ExceptionList = &local_c;
    iVar2 = SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
    local_4 = 0;
    if (iVar2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)FUN_007c3f70(iVar2);
    }
    local_4 = 0xffffffff;
    *(void **)((int)this + 0x18) = pvVar3;
    SP::cTribeInputStrategy::HandleMenuItem(pvVar3,'\0');
    piVar1 = *(int **)((int)this + 0x10);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)();
      }
      *(int **)((int)this + 0x10) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar1 = *(int **)((int)this + 0x14);
    if (param_2 != piVar1) {
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)();
      }
      *(int **)((int)this + 0x14) = param_2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(undefined1 *)((int)this + 0xc) = 1;
    piVar1 = *(int **)((int)this + 0x20);
    if (param_3 != piVar1) {
      if (param_3 != (int *)0x0) {
        (**(code **)(*param_3 + 4))();
      }
      *(int **)((int)this + 0x20) = param_3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    iVar2 = SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
    local_4 = 1;
    if (iVar2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)FUN_007c3f70(iVar2);
    }
    local_4 = 0xffffffff;
    *(void **)((int)this + 0x1c) = pvVar3;
    SP::cTribeInputStrategy::HandleMenuItem(pvVar3,'\0');
  }
  ExceptionList = local_c;
  return;
}

