// [PDB] EA::AutoRefCount<SP::cSPMission>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cSPMission_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cSPMission> *; unsigned int)
// [PDB] EA::AutoRefCount<SP::cSPMission>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cSPMission_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cSPMission> *; unsigned int)
void __cdecl EA::AutoRefCount_SP::cSPMission_::_scalar_deleting_destructor(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar3);
      if ((((iVar1 == 8) || (iVar1 == 2)) || (iVar1 == 3)) || (iVar1 == 10)) {
        FUN_00733a50((int *)(*(int *)(param_1 + 8) + iVar3));
      }
      iVar3 = iVar3 + 0x20;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}





// [PDB] SP::cMissionMultiStep::GetUIShortDescription - see headers/SP/cMissionMultiStep.h
// [PDB] authentic signature: thiscall void (this: const SP::cMissionMultiStep *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cMissionMultiStep::GetUIShortDescription - see headers/SP/cMissionMultiStep.h
// [PDB] authentic signature: thiscall void (this: const SP::cMissionMultiStep *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
void __thiscall __thiscall SP::cMissionMultiStep::GetUIShortDescription(const SP::cMissionMultiStep *this, int param_1, eastl::basic_string<wchar_t,eastl::allocator> *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0xc;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      return *(int *)this + iVar2 * 0xc;
    }
  }
  else {
    FUN_00733920(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0xc;
}




// [PDB] SP::cMissionMultiStep::GetUIMediumDescription - see headers/SP/cMissionMultiStep.h
// [PDB] authentic signature: thiscall void (this: const SP::cMissionMultiStep *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cMissionMultiStep::GetUIMediumDescription - see headers/SP/cMissionMultiStep.h
// [PDB] authentic signature: thiscall void (this: const SP::cMissionMultiStep *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
int * __thiscall __thiscall SP::cMissionMultiStep::GetUIMediumDescription(void *this,int *param_1)

{
  void *_Dst;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    iVar1 = param_1[1];
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_00758630(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}




// [PDB] eastl::vector<enum SP::eMissionID,eastl::sp_vector_allocator>::~vector<enum SP::eMissionID,eastl::sp_vector_allocator> - see headers/eastl/vector_enum_SP__eMissionID_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::eMissionID,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<enum SP::eMissionID,eastl::sp_vector_allocator>::~vector<enum SP::eMissionID,eastl::sp_vector_allocator> - see headers/eastl/vector_enum_SP__eMissionID_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::eMissionID,eastl::sp_vector_allocator> *; void)
void __cdecl eastl::vector_enum_SP::eMissionID_eastl::sp_vector_allocator_::_vector_enum_SP::eMissionID_eastl::sp_vector_allocator(byte *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int local_3c;
  int local_30;
  float *local_2c;
  undefined2 local_28;
  ushort local_26;
  int *local_24;
  void *local_20;
  void *local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_012114f0;
  local_c = ExceptionList;
  if ((*(float *)(param_1 + 0x10) != 1.0) || ((*param_1 & 6) != 0)) {
    local_20 = (void *)0x0;
    local_1c = (void *)0x0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    SP::cSPMission::PickStarClue(param_2,&local_20,1,3,0xe);
    SP::cSPMission::PickStarClue(param_2,&local_20,1,4,0xe);
    iVar6 = (int)local_1c - (int)local_20 >> 2;
    local_3c = 0;
    if (0 < iVar6) {
      do {
        local_30 = 0;
        local_2c = (float *)0x0;
        local_28 = 0xc;
        local_26 = 0xc;
        local_24 = (int *)0x0;
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_007201d0((int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                            *(int *)(param_2 + 8)),&local_30);
        SP::cCivilization::UpdateTradeVehicles(param_1,local_30,local_2c,(uint)local_26);
        piVar3 = local_24;
        piVar1 = (int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                        *(int *)(param_2 + 8));
        *piVar1 = local_30;
        piVar1[1] = (int)local_2c;
        *(undefined2 *)(piVar1 + 2) = local_28;
        *(ushort *)((int)piVar1 + 10) = local_26;
        piVar2 = (int *)piVar1[3];
        if (local_24 != piVar2) {
          if (local_24 != (int *)0x0) {
            (**(code **)*local_24)();
          }
          piVar1[3] = (int)piVar3;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        local_4 = local_4 & 0xffffff00;
        if (local_24 != (int *)0x0) {
          (**(code **)(*local_24 + 4))();
        }
        local_3c = local_3c + 1;
      } while (local_3c < iVar6);
    }
    pvVar5 = local_1c;
    pvVar4 = local_20;
    if ((*param_1 >> 1 & 1) != 0) {
      memcpy(local_20,local_1c,0);
      local_1c = (void *)((int)local_1c + ((int)pvVar5 - (int)pvVar4 >> 2) * -4);
      SP::cSPMission::PickStarClue(param_2,&local_20,2,7,0xe);
      SP::cSPMission::PickStarClue(param_2,&local_20,3,7,0xe);
      if (local_20 != local_1c) {
        FUN_00733e90(param_2,(int)local_1c - (int)local_20 >> 2,(int)local_20);
        pvVar5 = local_1c;
        pvVar4 = local_20;
        memcpy(local_20,local_1c,0);
        local_1c = (void *)((int)local_1c + ((int)pvVar5 - (int)pvVar4 >> 2) * -4);
      }
      SP::cSPMission::PickStarClue(param_2,&local_20,2,3,0xe);
      SP::cSPMission::PickStarClue(param_2,&local_20,3,3,0xe);
      iVar6 = (int)local_1c - (int)local_20 >> 2;
      local_3c = 0;
      if (0 < iVar6) {
        do {
          local_30 = 0;
          local_2c = (float *)0x0;
          local_28 = 0xc;
          local_26 = 0xc;
          local_24 = (int *)0x0;
          local_4 = CONCAT31(local_4._1_3_,2);
          FUN_007201d0((int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                              *(int *)(param_2 + 8)),&local_30);
          SP::cCivilization::UpdateNonTradeVehicles(param_1,local_30,local_2c,(uint)local_26);
          piVar3 = local_24;
          piVar1 = (int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                          *(int *)(param_2 + 8));
          *piVar1 = local_30;
          piVar1[1] = (int)local_2c;
          *(undefined2 *)(piVar1 + 2) = local_28;
          *(ushort *)((int)piVar1 + 10) = local_26;
          piVar2 = (int *)piVar1[3];
          if (local_24 != piVar2) {
            if (local_24 != (int *)0x0) {
              (**(code **)*local_24)();
            }
            piVar1[3] = (int)piVar3;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))();
            }
          }
          local_4 = local_4 & 0xffffff00;
          if (local_24 != (int *)0x0) {
            (**(code **)(*local_24 + 4))();
          }
          local_3c = local_3c + 1;
        } while (local_3c < iVar6);
      }
    }
    pvVar5 = local_1c;
    pvVar4 = local_20;
    if (((*param_1 >> 1 & 1) != 0) || (*(float *)(param_1 + 0x10) != 1.0)) {
      memcpy(local_20,local_1c,0);
      local_1c = (void *)((int)local_1c + ((int)pvVar5 - (int)pvVar4 >> 2) * -4);
      SP::cSPMission::PickStarClue(param_2,&local_20,0xd,7,0xe);
      pvVar4 = local_20;
      if (local_20 != local_1c) {
        iVar7 = (int)local_1c - (int)local_20 >> 2;
        iVar6 = 0;
        if (0 < iVar7) {
          do {
            FUN_00733a50((int *)(*(int *)((int)pvVar4 + iVar6 * 4) * 0x20 + *(int *)(param_2 + 8)));
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar7);
        }
        pvVar5 = local_1c;
        pvVar4 = local_20;
        memcpy(local_20,local_1c,0);
        local_1c = (void *)((int)local_1c + ((int)pvVar5 - (int)pvVar4 >> 2) * -4);
      }
      SP::cSPMission::PickStarClue(param_2,&local_20,0xc,3,0xe);
      SP::cSPMission::PickStarClue(param_2,&local_20,0xd,3,0xe);
      iVar6 = (int)local_1c - (int)local_20 >> 2;
      local_3c = 0;
      if (0 < iVar6) {
        do {
          local_30 = 0;
          local_2c = (float *)0x0;
          local_28 = 0xc;
          local_26 = 0xc;
          local_24 = (int *)0x0;
          local_4 = CONCAT31(local_4._1_3_,3);
          FUN_007201d0((int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                              *(int *)(param_2 + 8)),&local_30);
          FUN_006b9dc0(param_1,local_30,local_2c,(uint)local_26);
          piVar3 = local_24;
          piVar1 = (int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                          *(int *)(param_2 + 8));
          *piVar1 = local_30;
          piVar1[1] = (int)local_2c;
          *(undefined2 *)(piVar1 + 2) = local_28;
          *(ushort *)((int)piVar1 + 10) = local_26;
          piVar2 = (int *)piVar1[3];
          if (local_24 != piVar2) {
            if (local_24 != (int *)0x0) {
              (**(code **)*local_24)();
            }
            piVar1[3] = (int)piVar3;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))();
            }
          }
          local_4 = local_4 & 0xffffff00;
          if (local_24 != (int *)0x0) {
            (**(code **)(*local_24 + 4))();
          }
          local_3c = local_3c + 1;
        } while (local_3c < iVar6);
      }
    }
    if ((local_20 != (void *)0x0) && (*(int *)((int)local_20 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify((int)local_20);
    }
  }
  ExceptionList = local_c;
  return;
}


// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cSPMission>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cSPMission>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
bool8 __thiscall __thiscall SP::WriteSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cSPMission_eastl::sp_vector_allocator(SP::cIObjectDatabaseOStream *this, void *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar8) {
      iVar5 = SP::cCulturalProjectileView::MakeView(uVar8,piVar1,piVar3);
      FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 4;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar7 < uVar8) {
      SP::cModifiers::Update(piVar1,piVar1 + uVar7,piVar2);
      eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_float((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
      return this;
    }
    piVar6 = SP::cModifiers::Update(piVar1,piVar3,piVar2);
    FUN_00b007f0(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
  }
  return this;
}


