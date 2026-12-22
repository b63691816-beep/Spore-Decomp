// [PDB] SP::cViewManagerCommand::Description - see headers/SP/cViewManagerCommand.h
// [PDB] authentic signature: thiscall const char * (this: const SP::cViewManagerCommand *; EA::ArgScript::tHelpType)
// [PDB] SP::cViewManagerCommand::Description - see headers/SP/cViewManagerCommand.h
// [PDB] authentic signature: thiscall const char * (this: const SP::cViewManagerCommand *; EA::ArgScript::tHelpType)
void __fastcall __thiscall SP::cViewManagerCommand::Description(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *local_28;
  
  puVar1 = (undefined4 *)FUN_006abeb0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    local_28 = FUN_00542610(puVar1);
  }
  piVar2 = (int *)(param_1 + 0x2c);
  if (local_28 != (undefined4 *)*piVar2) {
    puVar1 = (undefined4 *)*piVar2;
    if (local_28 != (undefined4 *)0x0) {
      local_28[1] = local_28[1] + 1;
    }
    *piVar2 = (int)local_28;
    if (puVar1 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
    }
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    SP::cFruitManager::BuildFruitGroup((void *)(*(int *)(param_1 + 0x20) + 0x4c),(int *)(param_1 + 0x2c));
  }
  else {
    SP::cFruitManager::BuildFruitGroup((void *)(*(int *)(param_1 + 0x28) + 0xa4),(int *)(param_1 + 0x2c));
  }
  return;
}

// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __cdecl __thiscall SP::cGameViewManager::Activate(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  local_10 = *(int *)(param_1 + 0x20);
  if (local_10 != 0) {
    FUN_00429520((void *)(param_1 + 0x10),0);
    FUN_00548740(&DAT_015e2e48,&local_18,&param_2);
    if (local_18 == local_14) {
      local_c = DAT_015e2e4c;
    }
    else {
      local_c = local_18;
    }
    if (local_c != DAT_015e2e4c) {
      (**(code **)(local_c + 8))(param_3);
    }
  }
  return;
}

// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
undefined1 __thiscall __thiscall SP::cGameViewManager::Activate(void *this,int param_1,int param_2)

{
  undefined1 local_c;
  
  if (((param_2 == 0) && (param_1 == *(int *)((int)this + 0x40))) ||
     ((param_2 == 1 && (param_1 == 0)))) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}

// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Activate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
undefined4 * __thiscall __thiscall SP::cGameViewManager::Activate(void *this,uint param_1)

{
  FUN_005455b0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cGameViewManager::Deactivate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::Deactivate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
bool __thiscall __thiscall SP::cGameViewManager::Deactivate(void *this,void *param_1,size_t param_2)

{
  undefined4 uVar1;
  bool bVar2;
  
  if (((*(char *)((int)this + 0x39) == '\0') || (*(int *)((int)this + 0x18) == 0)) ||
     (*(int *)((int)this + 0x1c) == 0)) {
    bVar2 = false;
  }
  else {
    uVar1 = FUN_00905740(*(int *)((int)this + 4),param_1,param_2,0);
    *(undefined4 *)((int)this + 0x3c) = uVar1;
    *(size_t *)((int)this + 0x40) = *(int *)((int)this + 0x40) + param_2;
    bVar2 = *(int *)((int)this + 0x3c) == 1;
  }
  return bVar2;
}

// [PDB] SP::cGameViewManager::GetPlayerColor - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cGameViewManager *; int)
// [PDB] SP::cGameViewManager::GetPlayerColor - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cGameViewManager *; int)
void __fastcall __thiscall SP::cGameViewManager::GetPlayerColor(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}

// [PDB] SP::cGameViewManager::FindNearestObjectInSphere - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *)
// [PDB] SP::cGameViewManager::FindNearestObjectInSphere - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *)
void __fastcall __thiscall SP::cGameViewManager::FindNearestObjectInSphere(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar1 = FUN_005419c0(*(char **)(*(int *)(param_1 + 0x38) + 0x54));
    *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x68) = uVar1;
    if (*(int *)(*(int *)(param_1 + 0x38) + 0x68) == 2) {
      if ((*(int *)(*(int *)(param_1 + 0x38) + 0x10) == *(int *)(*(int *)(param_1 + 0x2c) + 0x18))
         && (*(int *)(*(int *)(param_1 + 0x38) + 0x14) == *(int *)(*(int *)(param_1 + 0x2c) + 0x1c))
         ) {
        *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x68) = 7;
      }
    }
    if (*(int *)(param_1 + 0x3c) == 0x725b8629) {
      *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x68) = 0xb;
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}

// [PDB] SP::cGameViewManager::FindNearestObjectInSphere - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *)
// [PDB] SP::cGameViewManager::FindNearestObjectInSphere - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *)
void __fastcall __thiscall SP::cGameViewManager::FindNearestObjectInSphere(int param_1)

{
  *(undefined1 *)(param_1 + 0x40) = 1;
  return;
}

// [PDB] SP::cGameViewManager::FindNearestObjectInSphere - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *)
// [PDB] SP::cGameViewManager::FindNearestObjectInSphere - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; const cSPVector3 *, float, EA::AutoRefCount<SP::cGameData> *)
void __fastcall __thiscall SP::cGameViewManager::FindNearestObjectInSphere(int param_1)

{
  *(undefined1 *)(param_1 + 0x40) = 0;
  return;
}

// [PDB] SP::cGameViewManager::SegmentObjectIntersection - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; SP::cSpatialObject *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *)
// [PDB] SP::cGameViewManager::SegmentObjectIntersection - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; SP::cSpatialObject *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *)
void __thiscall __thiscall SP::cGameViewManager::SegmentObjectIntersection(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x34) = param_1;
  *(undefined4 *)((int)this + 0x3c) = param_2;
  return;
}

// [PDB] SP::cGameViewManager::SegmentObjectIntersection - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; SP::cSpatialObject *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *)
// [PDB] SP::cGameViewManager::SegmentObjectIntersection - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; SP::cSpatialObject *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *)
void __fastcall __thiscall SP::cGameViewManager::SegmentObjectIntersection(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}

// [PDB] SP::cGameViewManager::SegmentObjectIntersection - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; SP::cSpatialObject *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *)
// [PDB] SP::cGameViewManager::SegmentObjectIntersection - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; SP::cSpatialObject *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *)
void __fastcall __thiscall SP::cGameViewManager::SegmentObjectIntersection(int param_1)

{
  undefined4 *this;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    this = (undefined4 *)(*(int *)(param_1 + 0x38) + 0x18);
    if ((undefined4 *)(param_1 + 0x10) != this) {
      FUN_00423650(this,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}

// UNVERIFIED: имя 'FindFirstFilteredObjectOnSegment' не найдено среди распарсенных объявлений SP::cGameViewManager (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall __thiscall SP::cGameViewManager::FindFirstFilteredObjectOnSegment(void *this,int *param_1)

{
  ushort uVar1;
  int *piVar2;
  bool bVar3;
  int local_58;
  ushort *local_50;
  ushort *local_4c;
  int local_44;
  ushort *local_3c;
  ushort *local_38;
  int local_30;
  ushort *local_28;
  ushort *local_24;
  int *local_10;
  int local_c;
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_10 = param_1;
    local_c = 0;
    while (*local_10 != 0) {
      local_50 = (ushort *)*local_10;
      piVar2 = local_10 + 1;
      local_10 = local_10 + 2;
      local_24 = &DAT_013f36bc;
      local_28 = local_50;
      do {
        uVar1 = *local_28;
        bVar3 = uVar1 < *local_24;
        if (uVar1 != *local_24) {
LAB_00545e72:
          local_30 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
          goto LAB_00545e7a;
        }
        if (uVar1 == 0) break;
        uVar1 = local_28[1];
        bVar3 = uVar1 < local_24[1];
        if (uVar1 != local_24[1]) goto LAB_00545e72;
        local_28 = local_28 + 2;
        local_24 = local_24 + 2;
      } while (uVar1 != 0);
      local_30 = 0;
LAB_00545e7a:
      if (local_30 != 0) {
        local_38 = &DAT_013f36a8;
        local_3c = local_50;
        do {
          uVar1 = *local_3c;
          bVar3 = uVar1 < *local_38;
          if (uVar1 != *local_38) {
LAB_00545ee5:
            local_44 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
            goto LAB_00545eed;
          }
          if (uVar1 == 0) break;
          uVar1 = local_3c[1];
          bVar3 = uVar1 < local_38[1];
          if (uVar1 != local_38[1]) goto LAB_00545ee5;
          local_3c = local_3c + 2;
          local_38 = local_38 + 2;
        } while (uVar1 != 0);
        local_44 = 0;
LAB_00545eed:
        if (local_44 != 0) {
          local_4c = &DAT_013f36b0;
          do {
            uVar1 = *local_50;
            bVar3 = uVar1 < *local_4c;
            if (uVar1 != *local_4c) {
LAB_00545f55:
              local_58 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
              goto LAB_00545f5d;
            }
            if (uVar1 == 0) break;
            uVar1 = local_50[1];
            bVar3 = uVar1 < local_4c[1];
            if (uVar1 != local_4c[1]) goto LAB_00545f55;
            local_50 = local_50 + 2;
            local_4c = local_4c + 2;
          } while (uVar1 != 0);
          local_58 = 0;
LAB_00545f5d:
          if (local_58 == 0) {
            local_c = *piVar2;
          }
        }
      }
    }
    if (local_c != 0) {
      SP::cCastingManager::ShouldActivate((undefined4 *)(*(int *)((int)this + 0x38) + 0x44),&DAT_013ef064);
    }
  }
  return;
}

// [PDB] SP::cGameViewManager::HandleMessage - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; unsigned int, void *)
// [PDB] SP::cGameViewManager::HandleMessage - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameViewManager *; unsigned int, void *)
int __thiscall __thiscall SP::cGameViewManager::HandleMessage(void *this,short *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint *local_20;
  uint local_14 [2];
  int local_c;
  int local_8;
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (local_8 != 0) {
    local_14[0] = local_8 - 1;
    if (param_2 < local_14[0]) {
      local_20 = &param_2;
    }
    else {
      local_20 = local_14;
    }
    local_c = *(int *)this + 2 + *local_20 * 2;
    iVar1 = FUN_00549840(local_c,*(int *)this,param_1,param_1 + param_3);
    if (iVar1 != *(int *)this) {
      return (iVar1 + -2) - *(int *)this >> 1;
    }
  }
  return -1;
}

// [PDB] SP::cGameViewManager::HandleSimulationEvent - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, const cSPVector3 *, const cSPVector3 *, int)
// [PDB] SP::cGameViewManager::HandleSimulationEvent - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, const cSPVector3 *, const cSPVector3 *, int)
void __fastcall __thiscall SP::cGameViewManager::HandleSimulationEvent(int *param_1)

{
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}

// [PDB] SP::cGameViewManager::HandleSimulationEvent - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, const cSPVector3 *, const cSPVector3 *, int)
// [PDB] SP::cGameViewManager::HandleSimulationEvent - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, const cSPVector3 *, const cSPVector3 *, int)
uint * __thiscall __thiscall SP::cGameViewManager::HandleSimulationEvent(void *this,uint *param_1,uint *param_2)

{
  undefined4 local_8;
  
  if ((param_1 == *(uint **)((int)this + 4)) || (*param_1 <= *param_2)) {
    local_8 = FUN_00549dc0(param_1,*(int *)((int)this + 4),param_2);
  }
  else {
    local_8 = FUN_00549dc0(*(uint **)this,(int)param_1,param_2);
  }
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_2 < *local_8)) {
    local_8 = (uint *)FUN_00549d20(this,local_8,param_2);
  }
  return local_8;
}

// [PDB] SP::cGameViewManager::HandleSimulationEventTarget - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cGameViewManager::HandleSimulationEventTarget - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, const cSPVector3 *, const cSPVector3 *)
void __fastcall __thiscall SP::cGameViewManager::HandleSimulationEventTarget(int *param_1)

{
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}

// [PDB] SP::cGameViewManager::~cGameViewManager - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::~cGameViewManager - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
undefined4 * __thiscall __thiscall SP::cGameViewManager::_cGameViewManager(void *this,undefined4 *param_1)

{
  if (param_1 != this) {
    FUN_00423650(this,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  if (param_1 + 4 != (undefined4 *)((int)this + 0x10)) {
    FUN_00423650((undefined4 *)((int)this + 0x10),(void *)param_1[4],(undefined2 *)param_1[5]);
  }
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1((void *)((int)this + 0x20),param_1 + 8);
  return this;
}

// [PDB] SP::cGameViewManager::NotifyDataCreated - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; SP::cGameData *)
// [PDB] SP::cGameViewManager::NotifyDataCreated - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; SP::cGameData *)
void * __cdecl __thiscall SP::cGameViewManager::NotifyDataCreated(int *param_1,int *param_2,void *param_3)

{
  int *local_4c;
  void *local_28;
  int *local_24;
  
  local_28 = param_3;
  for (local_24 = param_1; local_24 != param_2; local_24 = local_24 + 0xd) {
    if (local_28 != (void *)0x0) {
      FUN_00548d90(local_28,local_24);
    }
    local_28 = (void *)((int)local_28 + 0x34);
  }
  for (local_4c = param_1; local_4c != param_2; local_4c = local_4c + 0xd) {
    eastl::rbtree_SP::cGameDataView_eastl::pair_SP::cGameDataView_const_bool_eastl::less_SP::cGameDataView_eastl::allocator_eastl::use_first_eastl::pair_SP::cGameDataView_const_bool_1_1_::DoInsertValue(local_4c);
  }
  return local_28;
}

// [PDB] SP::cGameViewManager::HandleSpaceSimulationUpdate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, unsigned int)
// [PDB] SP::cGameViewManager::HandleSpaceSimulationUpdate - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; unsigned int, unsigned int)
undefined4 * __thiscall __thiscall SP::cGameViewManager::HandleSpaceSimulationUpdate(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  SP::cCastingManager::RecordPersistance((undefined4 *)((int)this + 4),(void *)param_1[1],param_1[2]);
  return this;
}

// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
void * __cdecl __thiscall SP::cGameViewManager::GetObjectUnderMouse(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_34;
  void *local_1c;
  
  local_1c = param_3;
  for (local_34 = param_1; local_34 != param_2; local_34 = local_34 + 5) {
    if (local_1c != (void *)0x0) {
      SP::cGameViewManager::HandleSpaceSimulationUpdate(local_1c,local_34);
    }
    local_1c = (void *)((int)local_1c + 0x14);
  }
  return local_1c;
}

// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
void * __thiscall __thiscall SP::cGameViewManager::GetObjectUnderMouse(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_48;
  
  if (param_1 == 0) {
    local_48 = (void *)0x0;
  }
  else {
    local_48 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x14,4,0);
  }
  SP::cGameViewManager::GetObjectUnderMouse(param_2,param_3,local_48);
  return local_48;
}

// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
void * __cdecl __thiscall SP::cGameViewManager::GetObjectUnderMouse(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_38;
  void *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 5) {
    if (local_20 != (void *)0x0) {
      SP::cGameViewManager::HandleSpaceSimulationUpdate(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x14);
  }
  for (local_38 = param_1; local_38 != param_2; local_38 = local_38 + 5) {
    FUN_005477e0((int)local_38);
  }
  return local_20;
}

// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
undefined4 * __cdecl __thiscall SP::cGameViewManager::GetObjectUnderMouse(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      FUN_00423820(param_3,(void *)*param_1,param_1[1]);
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}

// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
undefined4 * __thiscall __thiscall SP::cGameViewManager::GetObjectUnderMouse(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_40;
  undefined4 local_c;
  undefined4 *local_8;
  
  if (param_1 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
  }
  local_8 = local_40;
  SP::cGameViewManager::GetObjectUnderMouse(&local_c,param_2,param_3,local_40);
  return local_8;
}

// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
undefined4 * __cdecl __thiscall SP::cGameViewManager::GetObjectUnderMouse(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 5) {
    *local_18 = *local_14;
    if (local_14 + 1 != local_18 + 1) {
      SP::MainBehaviorWndProc(local_18 + 1,(void *)local_14[1],(undefined1 *)local_14[2]);
    }
    local_18 = local_18 + 5;
  }
  return local_18;
}

// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::GetObjectUnderMouse - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::cGameViewManager *; void)
undefined4 * __cdecl __thiscall SP::cGameViewManager::GetObjectUnderMouse(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *this;
  undefined4 *puVar2;
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  local_14 = param_2;
  puVar1 = local_14;
  while (local_14 = puVar1, local_14 != param_1) {
    puVar1 = local_14 + -5;
    puVar2 = local_18 + -5;
    *puVar2 = *puVar1;
    this = local_18 + -4;
    local_18 = puVar2;
    if (local_14 + -4 != this) {
      SP::MainBehaviorWndProc(this,(void *)local_14[-4],(undefined1 *)local_14[-3]);
    }
  }
  return local_18;
}

// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
uint __thiscall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(void *this,uint *param_1,undefined4 *param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  LONG LVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint local_20 [3];
  int *local_14;
  int local_10 [2];
  LPCRITICAL_SECTION local_8;
  
  local_8 = (LPCRITICAL_SECTION)((int)this + 8);
  FUN_009221b0(local_8,(uint *)&DAT_013f3cb0);
  if ((*(char *)((int)this + 0x38) == '\0') ||
     (FUN_00552f80((void *)((int)this + 0x5c),local_10,param_1),
     local_10[0] == *(int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4))) {
    if (param_3 != '\0') {
      local_20[2] = param_1[2];
      local_20[0] = *param_1;
      local_20[1] = 0x30bdee3;
      local_14 = (int *)0x0;
      piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
      piVar1 = local_14;
      if (local_14 != (int *)0x0) {
        local_14 = (int *)0x0;
        (**(code **)(*piVar1 + 4))();
      }
      cVar2 = (**(code **)(*piVar4 + 0xc))(local_20,&local_14,0,0,0,0);
      if ((((cVar2 != '\0') && (iVar5 = FUN_00421f60((int *)&local_14), iVar5 != 0)) &&
          (puVar6 = (uint *)FUN_005507a0(iVar5), (*puVar6 & puVar6[1]) != 0xffffffff)) &&
         (iVar7 = FUN_005507a0(iVar5), *(int *)(iVar7 + 4) != 0)) {
        if (param_2 != (undefined4 *)0x0) {
          puVar8 = (undefined4 *)FUN_005507a0(iVar5);
          *param_2 = *puVar8;
          param_2[1] = puVar8[1];
        }
        if (local_14 != (int *)0x0) {
          (**(code **)(*local_14 + 4))();
        }
        LVar3 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
        return CONCAT31((int3)((uint)LVar3 >> 8),1);
      }
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    uVar9 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
    uVar9 = uVar9 & 0xffffff00;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(local_10[0] + 0x10);
      param_2[1] = *(undefined4 *)(local_10[0] + 0x14);
    }
    LVar3 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
    uVar9 = CONCAT31((int3)((uint)LVar3 >> 8),1);
  }
  return uVar9;
}

// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __thiscall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(void *this,undefined4 param_1,undefined4 param_2,char param_3)

{
  undefined4 local_10 [3];
  
  if (param_3 == '\0') {
    FUN_00553620((void *)((int)this + 0x7c),&param_1);
  }
  else {
    SP::cGGECameraController::OnKeyDown((void *)((int)this + 0x7c),local_10,&param_1);
  }
  return;
}

// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __thiscall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005526a0((void *)((int)this + 0xe0),&param_1);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  return;
}

// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
void __thiscall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005526a0((void *)((int)this + 0x100),&param_1);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  return;
}

// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
bool __thiscall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(void *this,undefined4 param_1,char param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 local_c;
  
  uVar2 = SP::cGameViewManager::InitGonzagoSubsystem((int)this);
  local_c._4_4_ = (uint)(uVar2 >> 0x20);
  uVar1 = local_c._4_4_ & 0x80000000;
  if (param_2 == '\0') {
    local_c = uVar2 & 0x7fffffffffffffff;
  }
  else {
    local_c = uVar2 | 0x8000000000000000;
  }
  SP::cGameViewManager::InitGonzagoSubsystem(this,param_1,(undefined4)local_c,local_c._4_4_);
  return uVar1 == 0x80000000;
}

// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
uint __thiscall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(void *this,uint *param_1,char param_2)

{
  int *piVar1;
  LONG LVar2;
  uint uVar3;
  int local_40 [3];
  int local_34 [3];
  int local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int *local_c;
  LPCRITICAL_SECTION local_8;
  
  local_8 = (LPCRITICAL_SECTION)((int)this + 8);
  FUN_009221b0(local_8,(uint *)&DAT_013f3cb0);
  if (*(char *)((int)this + 0x38) != '\0') {
    FUN_00553090((void *)((int)this + 0x5c),&local_10,param_1);
    local_1c = (int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4);
    local_20 = *local_1c;
    if (local_10 != local_20) {
      SP::cGGECameraController::GetCameraToWorldTransform((void *)((int)this + 0x3c),&local_18,(uint *)(local_10 + 0x10));
      local_24 = (int *)(*(int *)((int)this + 0x40) + *(int *)((int)this + 0x44) * 4);
      local_28 = *local_24;
      if (local_18 != local_28) {
        SP::cGGECameraController::GetCameraToWorldTransform((void *)((int)this + 0x3c),local_34,local_18,local_14);
        SP::cGGECameraController::GetCameraToWorldTransform((void *)((int)this + 0x5c),local_40,local_10,local_c);
        FUN_00553620((void *)((int)this + 0x9c),(uint *)(local_10 + 0x10));
        if (param_2 == '\0') {
          FUN_00550210(param_1);
        }
        else {
          piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          (**(code **)(*piVar1 + 0x78))();
        }
        *(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + 1;
      }
      LVar2 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
      return CONCAT31((int3)((uint)LVar2 >> 8),1);
    }
  }
  uVar3 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
  return uVar3 & 0xffffff00;
}

// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
// [PDB] SP::cGameViewManager::InitGonzagoSubsystem - see headers/SP/cGameViewManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameViewManager *; void)
uint __thiscall __thiscall SP::cGameViewManager::InitGonzagoSubsystem(void *this,uint param_1,int param_2,char param_3)

{
  int *piVar1;
  LONG LVar2;
  uint uVar3;
  int local_40 [3];
  int local_34;
  int *local_30;
  int local_2c [3];
  int local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int *local_c;
  LPCRITICAL_SECTION local_8;
  
  local_8 = (LPCRITICAL_SECTION)((int)this + 8);
  FUN_009221b0(local_8,(uint *)&DAT_013f3cb0);
  if (*(char *)((int)this + 0x38) != '\0') {
    FUN_00553620((void *)((int)this + 0x9c),&param_1);
    SP::cGGECameraController::GetCameraToWorldTransform((void *)((int)this + 0x3c),&local_10,&param_1);
    local_1c = (int *)(*(int *)((int)this + 0x40) + *(int *)((int)this + 0x44) * 4);
    local_20 = *local_1c;
    if (local_10 != local_20) {
      if (param_3 == '\0') {
        FUN_00550210((undefined4 *)(local_10 + 8));
      }
      else {
        piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        (**(code **)(*piVar1 + 0x78))();
      }
      SP::cGGECameraController::GetCameraToWorldTransform((void *)((int)this + 0x3c),local_2c,local_10,local_c);
      FUN_00553090((void *)((int)this + 0x5c),&local_18,(uint *)(local_10 + 8));
      local_30 = (int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4);
      local_34 = *local_30;
      if (((local_18 != local_34) && (*(uint *)(local_18 + 0x10) == param_1)) &&
         (*(int *)(local_18 + 0x14) == param_2)) {
        SP::cGGECameraController::GetCameraToWorldTransform((void *)((int)this + 0x5c),local_40,local_18,local_14);
      }
      *(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + 1;
      LVar2 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
      return CONCAT31((int3)((uint)LVar2 >> 8),1);
    }
  }
  uVar3 = SP::cGenesisDeviceToolStrategy::DoToolAction(local_8);
  return uVar3 & 0xffffff00;
}

