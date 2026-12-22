// [PDB] SP::cSortColumnsContext::cSortColumnsContext - see headers/SP/cSortColumnsContext.h
// [PDB] authentic signature: thiscall void (this: SP::cSortColumnsContext *; void)
// [PDB] SP::cSortColumnsContext::cSortColumnsContext - see headers/SP/cSortColumnsContext.h
// [PDB] authentic signature: thiscall void (this: SP::cSortColumnsContext *; void)
uint * __thiscall __thiscall SP::cSortColumnsContext::cSortColumnsContext(void *this,uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *local_a4;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar5 = (int)(param_1[1] - *param_1) >> 3;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < uVar5) {
      puVar6 = SP::GonzagoDebugUpdate(this,uVar5,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 8) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(undefined4 **)this = puVar6;
      *(uint *)((int)this + 8) = *(int *)this + uVar5 * 8;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < uVar5) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)(uVar3 + (iVar1 - iVar2 >> 3) * 8); local_4c = local_4c + 2) {
        uVar4 = local_4c[1];
        *local_50 = *local_4c;
        local_50[1] = uVar4;
        local_50 = local_50 + 2;
      }
      SP::cActionCircle::PackHexes((undefined4 *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_94 = *(undefined4 **)this;
      puVar6 = (undefined4 *)param_1[1];
      for (local_90 = (undefined4 *)*param_1; local_90 != puVar6; local_90 = local_90 + 2) {
        uVar4 = local_90[1];
        *local_94 = *local_90;
        local_94[1] = uVar4;
        local_94 = local_94 + 2;
      }
      for (local_a4 = local_94; local_a4 < *(undefined4 **)((int)this + 4); local_a4 = local_a4 + 2)
      {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar5 * 8;
  }
  return this;
}

// [PDB] SP::cSPNounBrowserWindow::cSPNounBrowserWindow - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
// [PDB] SP::cSPNounBrowserWindow::cSPNounBrowserWindow - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
void __thiscall __thiscall SP::cSPNounBrowserWindow::cSPNounBrowserWindow(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  eastl::VectorBase_SP::cMovingFormation_eastl::sp_vector_allocator_::_VectorBase_SP::cMovingFormation_eastl::sp_vector_allocator(this,param_1,param_2,param_3);
  return;
}

// [PDB] SP::cGameNounManager::CheckGonzagoSubsystemInitState - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameNounManager *; SP::eGameMode)
// [PDB] SP::cGameNounManager::CheckGonzagoSubsystemInitState - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameNounManager *; SP::eGameMode)
void __cdecl __thiscall SP::cGameNounManager::CheckGonzagoSubsystemInitState(int *param_1,int *param_2,char param_3)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_c = param_1;
  if (param_1 != param_2) {
    while (local_10 = local_c + 1, local_10 != param_2) {
      iVar1 = *local_10;
      for (local_8 = local_10; local_8 != param_1; local_8 = local_8 + -1) {
        fVar3 = *(float *)(iVar1 + 100) - *(float *)(iVar1 + 0x60);
        fVar4 = *(float *)(*local_c + 100) - *(float *)(*local_c + 0x60);
        if (param_3 == '\0') {
          bVar2 = fVar3 <= fVar4;
        }
        else {
          bVar2 = fVar4 <= fVar3;
        }
        if (bVar2) break;
        *local_8 = *local_c;
        local_c = local_c + -1;
      }
      *local_8 = iVar1;
      local_c = local_10;
    }
  }
  return;
}

// [PDB] SP::tVehicleOrders::tVehicleOrders - see headers/SP/tVehicleOrders.h
// [PDB] authentic signature: thiscall void (this: SP::tVehicleOrders *; void)
// [PDB] SP::tVehicleOrders::tVehicleOrders - see headers/SP/tVehicleOrders.h
// [PDB] authentic signature: thiscall void (this: SP::tVehicleOrders *; void)
void __cdecl __thiscall SP::tVehicleOrders::tVehicleOrders(void *param_1,int param_2,undefined4 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x18);
  }
  return;
}

// [PDB] SP::cSPNounBrowserWindow::Create - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; const char *, int, int)
// [PDB] SP::cSPNounBrowserWindow::Create - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; const char *, int, int)
void __cdecl __thiscall SP::cSPNounBrowserWindow::Create(int param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int local_8;
  
  while( true ) {
    iVar4 = param_4 * 2;
    local_8 = iVar4 + 2;
    if (param_3 <= local_8) break;
    iVar1 = *(int *)(param_1 + -4 + local_8 * 4);
    iVar2 = *(int *)(param_1 + local_8 * 4);
    fVar5 = *(float *)(iVar2 + 100) - *(float *)(iVar2 + 0x60);
    fVar6 = *(float *)(iVar1 + 100) - *(float *)(iVar1 + 0x60);
    if (param_6 == '\0') {
      bVar3 = fVar6 < fVar5;
    }
    else {
      bVar3 = fVar5 < fVar6;
    }
    if (bVar3) {
      local_8 = iVar4 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + local_8 * 4);
    param_4 = local_8;
  }
  if (local_8 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + local_8 * 4);
    param_4 = iVar4 + 1;
  }
  FUN_005120d0(param_1,param_2,param_4,param_5,param_6);
  return;
}

// [PDB] SP::cSPNounBrowserWindow::Create - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; const char *, int, int)
// [PDB] SP::cSPNounBrowserWindow::Create - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; const char *, int, int)
void __cdecl __thiscall SP::cSPNounBrowserWindow::Create(undefined4 *param_1,int param_2,char param_3)

{
  int iVar1;
  
  for (; 1 < param_2 - (int)param_1 >> 2; param_2 = param_2 + -4) {
    iVar1 = *(int *)(param_2 + -4);
    *(undefined4 *)(param_2 + -4) = *param_1;
    SP::cSPNounBrowserWindow::Create((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,iVar1,param_3);
  }
  return;
}

// [PDB] SP::cSPNounBrowserWindow::Create - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; const char *, int, int)
// [PDB] SP::cSPNounBrowserWindow::Create - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; const char *, int, int)
void __cdecl __thiscall SP::cSPNounBrowserWindow::Create(void *param_1,int param_2,undefined4 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0050e5f0(local_8,param_3);
      *(undefined4 *)((int)local_8 + 0x58) = param_3[0x16];
      *(undefined4 *)((int)local_8 + 0x5c) = param_3[0x17];
      *(undefined4 *)((int)local_8 + 0x60) = param_3[0x18];
    }
    local_8 = (void *)((int)local_8 + 100);
  }
  return;
}

// [PDB] SP::cSPNounBrowserWindow::Create - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; const char *, int, int)
// [PDB] SP::cSPNounBrowserWindow::Create - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; const char *, int, int)
void * __cdecl __thiscall SP::cSPNounBrowserWindow::Create(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  void *local_2c;
  undefined4 *local_28;
  
  local_2c = param_3;
  local_28 = param_2;
  while (local_28 != param_1) {
    local_28 = local_28 + -0x19;
    local_2c = (void *)((int)local_2c + -100);
    FUN_0050f210(local_2c,local_28);
  }
  return local_2c;
}

// [PDB] SP::cSPNounDefinitionsWindow::Create - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounDefinitionsWindow *; const char *, int, int)
// [PDB] SP::cSPNounDefinitionsWindow::Create - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounDefinitionsWindow *; const char *, int, int)
void __cdecl __thiscall SP::cSPNounDefinitionsWindow::Create(undefined4 *param_1,int param_2)

{
  uint uVar1;
  
  for (; 1 < param_2 - (int)param_1 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(uint *)(param_2 + -4);
    *(undefined4 *)(param_2 + -4) = *param_1;
    FUN_00511e30((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,uVar1);
  }
  return;
}

// [PDB] SP::cSPNounDefinitionsWindow::Create - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounDefinitionsWindow *; const char *, int, int)
// [PDB] SP::cSPNounDefinitionsWindow::Create - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounDefinitionsWindow *; const char *, int, int)
void * __cdecl __thiscall SP::cSPNounDefinitionsWindow::Create(void *param_1,int param_2,void *param_3)

{
  void *pvVar1;
  
  pvVar1 = memcpy(param_3,param_1,param_2 - (int)param_1);
  return (void *)((int)pvVar1 + (param_2 - (int)param_1 >> 2) * 4);
}

// [PDB] SP::cSPNounDefinitionsWindow::Create - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounDefinitionsWindow *; const char *, int, int)
// [PDB] SP::cSPNounDefinitionsWindow::Create - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounDefinitionsWindow *; const char *, int, int)
void * __cdecl __thiscall SP::cSPNounDefinitionsWindow::Create(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (void *)0x0) {
      eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(param_3,param_1);
    }
    param_3 = (void *)((int)param_3 + 0x18);
  }
  return param_3;
}

// [PDB] SP::cGameNounManager::Read - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameNounManager *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cGameNounManager::Read - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameNounManager *; SP::cIObjectDatabaseIStream *)
undefined4 * __fastcall __thiscall SP::cGameNounManager::Read(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCivilization_EA::AutoRefCount_SP::cCivilization(param_1 + 10);
  return param_1;
}

// [PDB] SP::cGameNounManager::Write - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cGameNounManager *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cGameNounManager::Write - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cGameNounManager *; SP::cIObjectDatabaseOStream *)
void * __thiscall __thiscall SP::cGameNounManager::Write(void *this,void *param_1,void *param_2)

{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = *(int *)((int)this + 4);
  local_14 = memcpy(param_1,param_2,iVar1 - (int)param_2);
  for (local_14 = (void *)((int)local_14 + ((iVar1 - (int)param_2) / 0x18) * 0x18);
      local_14 < *(void **)((int)this + 4); local_14 = (void *)((int)local_14 + 0x18)) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x18) * -0x18
  ;
  return param_1;
}

// [PDB] SP::cSPNounManagerDebugWindow::DrawVectorMap - see headers/SP/cSPNounManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounManagerDebugWindow *; tagRECT *)
// [PDB] SP::cSPNounManagerDebugWindow::DrawVectorMap - see headers/SP/cSPNounManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounManagerDebugWindow *; tagRECT *)
void __fastcall __thiscall SP::cSPNounManagerDebugWindow::DrawVectorMap(int param_1)

{
  int *piVar1;
  undefined4 local_30 [11];
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    eastl::fixed_string_char_16_1_::_fixed_string_char_16_1(local_30);
    local_30[0] = 10;
    piVar1 = (int *)FUN_0067dd50();
    (**(code **)(*piVar1 + 0x74))(param_1,0,local_30);
  }
  return;
}

// [PDB] SP::cSPNounManagerDebugWindow::DrawVectorMap - see headers/SP/cSPNounManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounManagerDebugWindow *; tagRECT *)
// [PDB] SP::cSPNounManagerDebugWindow::DrawVectorMap - see headers/SP/cSPNounManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounManagerDebugWindow *; tagRECT *)
undefined4 * __thiscall __thiscall SP::cSPNounManagerDebugWindow::DrawVectorMap(void *this,int *param_1,undefined1 param_2)

{
  bool bVar1;
  
  SP::cSPNounManagerDebugWindow::DrawVectorMap(this);
  *(undefined ***)this = &PTR_SP::Audio::trixie_read;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f1b3c;
  *(int **)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x2c) = param_2;
  bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_1);
  *(bool *)((int)this + 0xc) = bVar1;
  return this;
}

// [PDB] SP::cSPNounManagerDebugWindow::DrawVectorMap - see headers/SP/cSPNounManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounManagerDebugWindow *; tagRECT *)
// [PDB] SP::cSPNounManagerDebugWindow::DrawVectorMap - see headers/SP/cSPNounManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounManagerDebugWindow *; tagRECT *)
undefined4 * __fastcall __thiscall SP::cSPNounManagerDebugWindow::DrawVectorMap(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_SP::Audio::trixie_read;
  param_1[1] = &PTR_LAB_013f1b3c;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}

// [PDB] SP::cGameNounManager::GetGonzagoSubsystemName - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall const wchar_t * (this: const SP::cGameNounManager *; void)
// [PDB] SP::cGameNounManager::GetGonzagoSubsystemName - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall const wchar_t * (this: const SP::cGameNounManager *; void)
uint __thiscall __thiscall SP::cGameNounManager::GetGonzagoSubsystemName(void *this,int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int *piVar7;
  undefined8 uVar8;
  char cVar9;
  int *local_150;
  int *local_148;
  void *local_140;
  void *local_138;
  int *local_130;
  undefined4 *local_90;
  int local_40 [3];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  undefined4 *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  undefined1 local_6;
  char local_5;
  
  pvVar3 = this;
  if (*(char *)((int)this + 0x14) == '\0') {
    if (this == (void *)0x0) {
      local_130 = (int *)0x0;
    }
    else {
      local_130 = (int *)((int)this + 4);
    }
    local_c = local_130;
    local_6 = 0;
    local_5 = '\0';
    if (param_1 == 0x522264d) {
      local_10 = param_2;
      if (param_2[8] == *(int *)((int)this + 0x20)) {
        local_14 = (int *)param_2[2];
        if (local_14 != (int *)0x0) {
          (**(code **)*local_14)();
        }
        piVar7 = DAT_015de138;
        if ((local_14 == (int *)0x0) && (DAT_015de138 != (int *)0x0)) {
          if (DAT_015de138 != (int *)0x0) {
            (**(code **)*DAT_015de138)();
          }
          local_14 = piVar7;
        }
        if (*(char *)((int)this + 0x29) == '\0') {
          if (*(int *)((int)this + 0x30) == 0) {
            local_140 = (void *)0x0;
          }
          else {
            local_140 = (void *)(*(int *)((int)this + 0x30) + 0xc);
          }
          SP::cDeepSpaceProjectileView::HandleSimulationUpdate(local_14,local_140,0x52cf019,local_c);
        }
        else {
          if (*(int *)((int)this + 0x30) == 0) {
            local_138 = (void *)0x0;
          }
          else {
            local_138 = (void *)(*(int *)((int)this + 0x30) + 0xc);
          }
          FUN_007b1830(local_14,local_138,0x52cf019,local_c);
        }
        if (local_14 != (int *)0x0) {
          (**(code **)(*local_14 + 4))();
        }
      }
    }
    else if ((param_1 == 0x52cf019) && (param_2 == local_130)) {
      if ((*(char *)((int)this + 0x28) != '\0') &&
         (1 < (uint)(*(int *)(*(int *)((int)this + 0x30) + 0x10) -
                     *(int *)(*(int *)((int)this + 0x30) + 0xc) >> 2))) {
        FUN_0051d270((void *)(*(int *)((int)this + 0x30) + 0xc),
                     *(int **)(*(int *)((int)this + 0x30) + 0xc));
      }
      local_1c = -1;
      local_18 = (undefined4 *)0xffffffff;
      if (*(int *)((int)this + 0x24) < 500) {
        if (*(int *)((int)this + 0x24) < 300) {
          if (99 < *(int *)((int)this + 0x24)) {
            local_1c = 4;
            local_18 = (undefined4 *)(*(int *)((int)this + 0x24) + -100);
          }
        }
        else {
          local_1c = 5;
          local_18 = (undefined4 *)(*(int *)((int)this + 0x24) + -300);
        }
      }
      else {
        local_1c = 6;
        local_18 = (undefined4 *)(*(int *)((int)this + 0x24) + -500);
      }
      if (((int)local_18 < 0) || (99 < (int)local_18)) {
        local_5 = '\x01';
      }
      else {
        local_24 = *(int **)((int)this + 0x30);
        if (local_24 != (int *)0x0) {
          (**(code **)*local_24)();
        }
        puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Skinner",0);
        if (puVar5 == (undefined4 *)0x0) {
          local_90 = (undefined4 *)0x0;
        }
        else {
          local_90 = (undefined4 *)FUN_007b00f0(puVar5);
        }
        piVar7 = (int *)((int)this + 0x30);
        if (local_90 != (undefined4 *)*piVar7) {
          piVar2 = (int *)*piVar7;
          if (local_90 != (undefined4 *)0x0) {
            (**(code **)*local_90)();
          }
          *piVar7 = (int)local_90;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        FUN_00421bf0((void *)(*(int *)((int)this + 0x30) + 0xc),local_24[4] - local_24[3] >> 2);
        local_20 = (int *)FUN_0068f4d0();
        (**(code **)(*local_20 + 0x20))();
        local_2c = 0;
        local_28 = *(int *)(*(int *)((int)this + 0x30) + 0x10) -
                   *(int *)(*(int *)((int)this + 0x30) + 0xc) >> 2;
        for (; local_2c < local_28; local_2c = local_2c + 1) {
          piVar7 = FUN_0041d870((int *)(*(int *)(*(int *)((int)this + 0x30) + 0xc) + local_2c * 4));
          FUN_007b06c0(*(int **)(local_24[3] + local_2c * 4),piVar7,local_1c,local_18,0x52cf020,
                       local_c);
        }
        (**(code **)(*local_20 + 0x24))();
        if (local_24 != (int *)0x0) {
          (**(code **)(*local_24 + 4))();
        }
      }
    }
    else if ((param_1 == 0x52cf020) &&
            ((param_2 == local_130 &&
             (*(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1,
             *(int *)((int)this + 0x2c) ==
             *(int *)(*(int *)((int)this + 0x30) + 0x10) -
             *(int *)(*(int *)((int)this + 0x30) + 0xc) >> 2)))) {
      local_5 = '\x01';
    }
    pvVar3 = (void *)0x0;
    if (local_5 != '\0') {
      if (*(int *)((int)this + 0x30) == 0) {
        local_148 = (int *)0x0;
      }
      else {
        local_148 = (int *)(*(int *)((int)this + 0x30) + 0xc);
      }
      local_34 = 0;
      FUN_007aff00(local_148,*(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c),
                   &local_34);
      if (((*(char *)((int)this + 0x2a) != '\0') && (local_34 != 0)) &&
         (bVar4 = FUN_006a25a0(DAT_015fd918,0x26cd3c9), bVar4)) {
        local_40[2] = *(undefined4 *)((int)this + 0x1c);
        local_40[0] = *(int *)((int)this + 0x18);
        local_40[1] = 0x2f4e681c;
        if (*(int *)((int)this + 0x30) == 0) {
          local_150 = (int *)0x0;
        }
        else {
          local_150 = (int *)(*(int *)((int)this + 0x30) + 0xc);
        }
        cVar9 = '\x01';
        puVar6 = SP::StreamableReadFunc_cSPColorRGB();
        FUN_007b10d0(local_150,local_40,(int)puVar6,cVar9);
        piVar7 = (int *)FUN_0067dd60();
        (**(code **)(*piVar7 + 0x54))(local_34,0);
      }
      local_30 = FUN_00401080();
      if ((local_30 != 0) && (*(int *)(local_30 + 0x1c) != 0)) {
        if ((*(uint *)((int)this + 0x1c) & 0xff) == 0) {
          piVar7 = (int *)(*(int *)(local_30 + 0x1c) + 0x7c);
          if (local_34 != *piVar7) {
            iVar1 = *piVar7;
            if (local_34 != 0) {
              LOCK();
              *(int *)(local_34 + 8) = *(int *)(local_34 + 8) + 1;
              UNLOCK();
            }
            *piVar7 = local_34;
            if (iVar1 != 0) {
              FUN_00402420(iVar1);
            }
          }
        }
        else if (((*(uint *)((int)this + 0x1c) & 0xff) == 1) &&
                (piVar7 = (int *)(*(int *)(local_30 + 0x1c) + 0x80), local_34 != *piVar7)) {
          iVar1 = *piVar7;
          if (local_34 != 0) {
            LOCK();
            *(int *)(local_34 + 8) = *(int *)(local_34 + 8) + 1;
            UNLOCK();
          }
          *piVar7 = local_34;
          if (iVar1 != 0) {
            FUN_00402420(iVar1);
          }
        }
      }
      piVar7 = (int *)((int)this + 0x30);
      if (*piVar7 != 0) {
        piVar2 = (int *)*piVar7;
        *piVar7 = 0;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      *(undefined1 *)((int)this + 0x14) = 1;
      pvVar3 = this;
      if (local_34 != 0) {
        uVar8 = FUN_00402420(local_34);
        pvVar3 = (void *)uVar8;
      }
    }
  }
  return (uint)pvVar3 & 0xffffff00;
}

// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
void __fastcall __thiscall SP::cGameNounManager::PostLoad(undefined4 *param_1)

{
  if (param_1[0xd] != 0) {
    FUN_004039f0(param_1 + 0xd);
  }
  if (param_1[0xc] != 0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  param_1[3] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  return;
}

// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
int * __fastcall __thiscall SP::cGameNounManager::PostLoad(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x300;
  return param_1;
}

// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
void __fastcall __thiscall SP::cGameNounManager::PostLoad(int *param_1)

{
  *param_1 = *(int *)(*param_1 + 0x10);
  while (*param_1 == 0) {
    param_1[1] = param_1[1] + 4;
    *param_1 = *(int *)param_1[1];
  }
  return;
}

// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
// [PDB] SP::cGameNounManager::PostLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; SP::cSavedGameHeader *)
void __fastcall __thiscall SP::cGameNounManager::PostLoad(int *param_1)

{
  int *piVar1;
  int *local_8;
  
  piVar1 = (int *)param_1[1];
  for (local_8 = (int *)*param_1; local_8 < piVar1; local_8 = local_8 + 1) {
    if (*local_8 != 0) {
      FUN_00402420(*local_8);
    }
  }
  SP::cDisplayStrategy::DrawCenteredText(param_1);
  return;
}

// [PDB] SP::cNounWatchWindow::UpdateNounList - see headers/SP/cNounWatchWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cNounWatchWindow *; void)
// [PDB] SP::cNounWatchWindow::UpdateNounList - see headers/SP/cNounWatchWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cNounWatchWindow *; void)
int __thiscall __thiscall SP::cNounWatchWindow::UpdateNounList(void *this,uint param_1)

{
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return (int)this;
}

// [PDB] SP::cNounWatchWindow::UpdateNounList - see headers/SP/cNounWatchWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cNounWatchWindow *; void)
// [PDB] SP::cNounWatchWindow::UpdateNounList - see headers/SP/cNounWatchWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cNounWatchWindow *; void)
undefined4 * __thiscall __thiscall SP::cNounWatchWindow::UpdateNounList(void *this,uint param_1)

{
  FUN_00516c30(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cNounWatchWindow::UpdateNounList - see headers/SP/cNounWatchWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cNounWatchWindow *; void)
// [PDB] SP::cNounWatchWindow::UpdateNounList - see headers/SP/cNounWatchWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cNounWatchWindow *; void)
undefined4 * __thiscall __thiscall SP::cNounWatchWindow::UpdateNounList(void *this,int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_00432960(this,param_1,param_2);
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_013ebcb8;
  uVar1 = SP::cMeshSimplifier::Simplify(param_1 * param_2 * 4,"Graphics",0);
  *(undefined4 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x24) = 2;
  SP::cSPUIRares::Deactivate(*(undefined4 **)((int)this + 0x28),param_3,param_1 * param_2);
  return this;
}

// [PDB] SP::cNounWatchWindow::WndProc - see headers/SP/cNounWatchWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cNounWatchWindow *; unsigned int, int, int)
// [PDB] SP::cNounWatchWindow::WndProc - see headers/SP/cNounWatchWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cNounWatchWindow *; unsigned int, int, int)
undefined4 * __thiscall __thiscall SP::cNounWatchWindow::WndProc(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  return this;
}

// [PDB] SP::cNounCOMFactory::RegisterClasses - see headers/SP/cNounCOMFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cNounCOMFactory *; void)
// [PDB] SP::cNounCOMFactory::RegisterClasses - see headers/SP/cNounCOMFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cNounCOMFactory *; void)
undefined4 * __thiscall __thiscall SP::cNounCOMFactory::RegisterClasses(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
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
  piVar3 = (int *)((int)this + 0x2c);
  puVar1 = (undefined4 *)param_1[0xb];
  if (puVar1 != (undefined4 *)*piVar3) {
    piVar2 = (int *)*piVar3;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    *piVar3 = (int)puVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  SP::cGameNounManager::PreLoad((void *)((int)this + 0x34),param_1[0xd]);
  return this;
}

// [PDB] SP::cNounCOMFactory::RegisterClasses - see headers/SP/cNounCOMFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cNounCOMFactory *; void)
// [PDB] SP::cNounCOMFactory::RegisterClasses - see headers/SP/cNounCOMFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cNounCOMFactory *; void)
undefined4 __thiscall __thiscall SP::cNounCOMFactory::RegisterClasses(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 **this_00;
  int *piVar3;
  undefined4 *local_98;
  undefined4 *local_5c;
  undefined4 *local_58;
  
  if (param_1 == 0x247ca7b) {
    param_1 = param_1;
    if ((*(char *)((int)this + 0x7e) != '\0') &&
       (param_1 = (int)this, *(char *)((int)this + 0x7d) != '\0')) {
      *(undefined1 *)((int)this + 0x7c) = 1;
      *(undefined1 *)((int)this + 0x7d) = 0;
      if ((*(int *)((int)this + 0x1c) != 0) &&
         (param_1 = 0, *(char *)(*(int *)((int)this + 0x1c) + 0x6a) != '\0')) {
        piVar3 = (int *)((int)this + 0x100);
        if (*piVar3 != 0) {
          iVar1 = *piVar3;
          *piVar3 = 0;
          FUN_00402420(iVar1);
        }
        param_1 = FUN_0051a6a0(piVar3);
      }
    }
  }
  else if (param_1 == 0x44edd9c) {
    cVar2 = SP::cSPNounBrowserWindow::UpdateList((int)this);
    if (cVar2 != '\0') {
      SP::cGameNounManager::PreLoad(&local_5c,(undefined4 *)((int)this + 0x94));
      FUN_00523690((int)this);
      this_00 = (undefined4 **)((int)this + 0x94);
      if (this_00 != &local_5c) {
        eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate(this_00,*this_00,*(undefined4 **)((int)this + 0x98));
        FUN_005283d0(this_00,local_5c,local_58);
      }
      for (local_98 = local_5c; local_98 < local_58; local_98 = local_98 + 2) {
      }
      FUN_00526a40((int *)&local_5c);
    }
    *(undefined1 *)((int)this + 0x7c) = 0;
    *(undefined1 *)((int)this + 0x7d) = 0;
    param_1 = (int)this;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
undefined8 __fastcall __thiscall SP::cSPNounBrowserWindow::UpdateList(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  piVar2 = (int *)(param_1 + 0x100);
  piVar3 = piVar2;
  if (*piVar2 != 0) {
    iVar1 = *piVar2;
    *piVar2 = 0;
    piVar3 = (int *)0x0;
    param_2 = piVar2;
    if (iVar1 != 0) {
      uVar4 = FUN_00402420(iVar1);
      param_2 = (int *)((ulonglong)uVar4 >> 0x20);
      piVar3 = (int *)uVar4;
    }
  }
  return CONCAT44(param_2,piVar3);
}

// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
uint __thiscall __thiscall SP::cSPNounBrowserWindow::UpdateList(void *this,int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined3 extraout_var;
  int *piVar3;
  void *pvVar4;
  int local_c;
  int local_8;
  
  pvVar4 = this;
  if (*(int *)((int)this + 0x1c) == 0) {
    cVar2 = SP::cSPNounBrowserWindow::UpdateList((int)this);
    pvVar4 = (void *)CONCAT31(extraout_var,cVar2);
    if (cVar2 == '\0') {
      piVar3 = (int *)((int)this + 0x1c);
      if (param_1 != *piVar3) {
        puVar1 = (undefined4 *)*piVar3;
        if (param_1 != 0) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        }
        *piVar3 = param_1;
        if (puVar1 != (undefined4 *)0x0) {
          eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
        }
      }
      SP::cSPNounBrowserWindow::UpdateList(this,*(int *)(param_1 + 8),*(char *)(param_1 + 0x69));
      SP::cSPNounBrowserWindow::UpdateList(this,*(undefined4 *)(param_1 + 0xc),*(uint *)(param_1 + 0x14) & 0xffffff00,
                   *(uint *)(param_1 + 0x14) & 0xffffff00 | 1,*(undefined4 *)(param_1 + 0x60),
                   *(int *)(param_1 + 0x60) != -1,*(undefined1 *)(param_1 + 100),
                   *(undefined1 *)(param_1 + 0x67));
      SP::cSPNounBrowserWindow::UpdateList(this,*(undefined1 *)(param_1 + 0x65));
      *(undefined1 *)((int)this + 99) = *(undefined1 *)(param_1 + 0x66);
      pvVar4 = this;
      for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
        pvVar4 = (void *)SP::cSPNounBrowserWindow::UpdateList(local_8,(float *)(param_1 + 0x38 + local_8 * 0xc));
      }
      for (local_c = 0; local_c < 4; local_c = local_c + 1) {
        pvVar4 = (void *)param_1;
        if (*(int *)(param_1 + 0x18 + local_c * 4) != 0) {
          pvVar4 = (void *)SP::cSPNounDefinitionsWindow::WndProc(this,*(undefined4 *)(param_1 + 0x18 + local_c * 4),
                                        *(undefined4 *)(param_1 + 0x28 + local_c * 4));
        }
      }
      return CONCAT31((int3)((uint)pvVar4 >> 8),1);
    }
  }
  return (uint)pvVar4 & 0xffffff00;
}

// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
void __cdecl __thiscall SP::cSPNounBrowserWindow::UpdateList(int param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  float local_14 [4];
  
  iVar2 = param_1 * 0xc;
  *(float *)(&DAT_015df0f0 + iVar2) = *param_2;
  *(float *)(&DAT_015df0f4 + iVar2) = param_2[1];
  *(float *)(&DAT_015df0f8 + iVar2) = param_2[2];
  pfVar1 = FUN_00529d30(local_14,*param_2,param_2[1],param_2[2]);
  iVar2 = param_1 * 0xc;
  *(float *)(&DAT_015df204 + iVar2) = *pfVar1;
  *(float *)(&DAT_015df208 + iVar2) = pfVar1[1];
  *(float *)(&DAT_015df20c + iVar2) = pfVar1[2];
  return;
}

// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
void __thiscall __thiscall SP::cSPNounBrowserWindow::UpdateList(void *this,int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x6b) = 1;
  if (*(int *)((int)this + 0x1c) == param_1) {
    FUN_00523690((int)this);
    SP::cSPNounBrowserWindow::UpdateList(this,0,'\0');
    piVar2 = (int *)((int)this + 0x1c);
    if (*piVar2 != 0) {
      puVar1 = (undefined4 *)*piVar2;
      *piVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
      }
    }
  }
  return;
}

// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
void __thiscall __thiscall SP::cSPNounBrowserWindow::UpdateList(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x7e) = param_1;
  return;
}

// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
// [PDB] SP::cSPNounBrowserWindow::UpdateList - see headers/SP/cSPNounBrowserWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPNounBrowserWindow *; void)
void __thiscall __thiscall SP::cSPNounBrowserWindow::UpdateList(void *this,int param_1,char param_2)

{
  char *pcVar1;
  byte *pbVar2;
  undefined1 uVar3;
  short sVar4;
  char cVar5;
  bool bVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float10 fVar14;
  float local_1ac;
  int *local_1a0;
  float local_f8 [3];
  float *local_ec;
  int *local_9c;
  int local_98;
  int local_94;
  undefined4 *local_90;
  int *local_8c;
  undefined4 *local_88;
  int local_80;
  int *local_7c;
  undefined4 *local_78;
  float local_74 [3];
  float local_68 [3];
  float local_5c;
  int local_58;
  float local_54;
  int local_4c;
  int local_48;
  int local_44;
  float local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  cVar5 = SP::cSPNounBrowserWindow::UpdateList((int)this);
  if (cVar5 != '\0') {
    FUN_00523690((int)this);
  }
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0xffffffff;
  *(undefined1 *)((int)this + 0x78) = 0;
  *(undefined1 *)((int)this + 0x7a) = 0;
  *(undefined1 *)((int)this + 0x7b) = 0;
  *(int *)((int)this + 0x20) = param_1;
  if (param_1 == 0) {
    piVar11 = (int *)((int)this + 0x10);
    if (*piVar11 != 0) {
      puVar12 = (undefined4 *)*piVar11;
      *piVar11 = 0;
      if (puVar12 != (undefined4 *)0x0) {
        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar12);
      }
    }
    FUN_00516eb0(*(int *)((int)this + 0x14));
    *(undefined1 *)((int)this + 0x7c) = 0;
    *(undefined1 *)((int)this + 0x7d) = 0;
    *(undefined1 *)((int)this + 0x7e) = 0;
  }
  else {
    if (param_2 == '\0') {
      local_80 = *(int *)(param_1 + 0x34);
      local_90 = SP::cSPNounBrowserWindow::UpdateList(local_80);
      local_8c = (int *)((int)this + 0x10);
      if (local_90 != (undefined4 *)*local_8c) {
        local_88 = (undefined4 *)*local_8c;
        if (local_90 != (undefined4 *)0x0) {
          local_90[1] = local_90[1] + 1;
        }
        *local_8c = (int)local_90;
        if (local_88 != (undefined4 *)0x0) {
          eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_88);
        }
      }
    }
    else {
      FUN_0041cc60((void *)((int)this + 0x10),*(int *)(param_1 + 0x34));
      local_7c = (int *)(param_1 + 0x34);
      if (*local_7c != 0) {
        local_78 = (undefined4 *)*local_7c;
        *local_7c = 0;
        if (local_78 != (undefined4 *)0x0) {
          eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_78);
        }
      }
    }
    local_c = -1;
    local_10 = -1;
    local_94 = *(int *)(param_1 + 8);
    local_14 = *(int *)(local_94 + 0x98);
    local_98 = *(int *)(param_1 + 8);
    local_9c = (int *)(local_98 + 0x98);
    local_8 = (*(int *)(local_98 + 0x9c) - *local_9c) / 0x8c;
    FUN_00526450(&DAT_015de470,local_8);
    local_18 = 0;
    while ((local_18 < (int)local_8 &&
           ((local_1c = local_18 * 0x8c + local_14, *(char *)(local_1c + 0xb) == '\x05' ||
            (*(char *)(local_1c + 0xb) == '\x03'))))) {
      *(undefined1 *)(DAT_015de470 + 3 + local_18 * 0x40) = 0;
      *(undefined4 *)(DAT_015de470 + 0x38 + local_18 * 0x40) = 0;
      *(undefined4 *)(DAT_015de470 + 0x3c + local_18 * 0x40) = 0;
      if (*(char *)(local_1c + 0xb) == '\x05') {
        local_5c = 0.5;
        pfVar8 = &local_5c;
        pfVar7 = FUN_0041dc10(local_68,(float *)(local_1c + 0x14),(float *)(local_1c + 0x20));
        local_ec = FUN_0041dca0(local_74,pfVar7,pfVar8);
        local_28 = *local_ec;
        local_24 = local_ec[1];
        local_20 = local_ec[2];
        FUN_0041dba0(&local_28,(float *)(local_1c + 0x2c));
        pfVar8 = _Unchecked_idl0<>(local_f8,&local_28,(float *)(local_1c + 0x30));
        FUN_004098a0(&local_28,pfVar8);
        FUN_0041ddb0(&local_28,(float *)(local_1c + 0x54));
        *(char *)(DAT_015de470 + local_18 * 0x40) = (char)local_18 + -1;
        *(char *)(DAT_015de470 + 1 + local_18 * 0x40) = (char)local_18;
        *(undefined1 *)(DAT_015de470 + 2 + local_18 * 0x40) = 0xff;
        *(undefined4 *)(DAT_015de470 + 0x34 + local_18 * 0x40) = 0x3f800000;
        pfVar8 = (float *)(DAT_015de470 + 4 + local_18 * 0x40);
        *pfVar8 = local_28;
        pfVar8[1] = local_24;
        pfVar8[2] = local_20;
        puVar12 = (undefined4 *)(local_1c + 0x30);
        puVar13 = (undefined4 *)(DAT_015de470 + 0x10 + local_18 * 0x40);
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
        local_c = local_18;
      }
      else {
        sVar4 = *(short *)(local_1c + 4);
        iVar9 = (int)sVar4;
        if (((iVar9 == -1) || (local_18 <= iVar9)) ||
           (*(char *)(local_14 + 0xb + iVar9 * 0x8c) != '\x03')) {
          *(undefined1 *)(DAT_015de470 + local_18 * 0x40) = 0xff;
        }
        else {
          pcVar1 = (char *)(DAT_015de470 + 2 + iVar9 * 0x40);
          *pcVar1 = *pcVar1 + '\x01';
          local_2c._0_1_ = (undefined1)sVar4;
          *(undefined1 *)(DAT_015de470 + local_18 * 0x40) = (undefined1)local_2c;
        }
        if ((local_c == -1) || (iVar9 == -1)) {
          uVar3 = 0xff;
        }
        else {
          uVar3 = *(undefined1 *)(DAT_015de470 + 1 + iVar9 * 0x40);
        }
        *(undefined1 *)(DAT_015de470 + 1 + local_18 * 0x40) = uVar3;
        *(undefined1 *)(DAT_015de470 + 2 + local_18 * 0x40) = 0;
        *(float *)(DAT_015de470 + 0x34 + local_18 * 0x40) = ABS(*(float *)(local_1c + 0x70)) + 1e-08
        ;
        puVar12 = (undefined4 *)(DAT_015de470 + 4 + local_18 * 0x40);
        *puVar12 = *(undefined4 *)(local_1c + 0x54);
        puVar12[1] = *(undefined4 *)(local_1c + 0x58);
        puVar12[2] = *(undefined4 *)(local_1c + 0x5c);
        puVar12 = (undefined4 *)(local_1c + 0x30);
        puVar13 = (undefined4 *)(DAT_015de470 + 0x10 + local_18 * 0x40);
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
        local_10 = local_18;
        local_2c = iVar9;
      }
      local_18 = local_18 + 1;
    }
    if (local_c < local_10) {
      local_1a0 = &local_10;
    }
    else {
      local_1a0 = &local_c;
    }
    FUN_00526450(&DAT_015de470,*local_1a0 + 1);
    for (local_30 = DAT_015de474 - DAT_015de470 >> 6; local_30 < (int)local_8;
        local_30 = local_30 + 1) {
      local_34 = *(int **)(*(int *)(param_1 + 0xc) + local_30 * 4);
      cVar5 = (**(code **)(*local_34 + 0x1c))(0xb00f0fef);
      if (cVar5 == '\0') {
        cVar5 = (**(code **)(*local_34 + 0x1c))(0xb00f0fe2);
        if (((cVar5 != '\0') || (cVar5 = (**(code **)(*local_34 + 0x1c))(0xb00f0ff4), cVar5 != '\0')
            ) || ((cVar5 = (**(code **)(*local_34 + 0x1c))(0xb00f0ff7), cVar5 != '\0' ||
                  (cVar5 = (**(code **)(*local_34 + 0x1c))(0xb00f0ff2), cVar5 != '\0')))) {
          sVar4 = *(short *)(local_14 + 4 + local_30 * 0x8c);
          while (local_3c = (int)sVar4, local_3c != -1) {
            if (*(char *)(local_14 + 0xb + local_3c * 0x8c) == '\x03') {
              pbVar2 = (byte *)(DAT_015de470 + 3 + local_3c * 0x40);
              *pbVar2 = *pbVar2 | 2;
            }
            sVar4 = *(short *)(local_14 + 4 + local_3c * 0x8c);
          }
        }
      }
      else {
        sVar4 = *(short *)(local_14 + 4 + local_30 * 0x8c);
        while (local_38 = (int)sVar4, local_38 != -1) {
          if (*(char *)(local_14 + 0xb + local_38 * 0x8c) == '\x03') {
            pbVar2 = (byte *)(DAT_015de470 + 3 + local_38 * 0x40);
            *pbVar2 = *pbVar2 | 1;
          }
          sVar4 = *(short *)(local_14 + 4 + local_38 * 0x8c);
        }
      }
    }
    FUN_005241e0((int)this);
    if (local_c < DAT_015de474 - DAT_015de470 >> 6) {
      local_40 = 1.0 / (float)(local_c + 1);
      for (local_44 = 0; local_44 <= local_c; local_44 = local_44 + 1) {
        *(float *)(DAT_015de470 + 0x38 + local_44 * 0x40) = (float)local_44 * local_40;
        *(float *)(DAT_015de470 + 0x3c + local_44 * 0x40) = (float)(local_44 + 1) * local_40;
      }
    }
    local_48 = DAT_015de474 - DAT_015de470 >> 6;
    for (local_4c = 0; local_4c < local_48; local_4c = local_4c + 1) {
      if (*(char *)(DAT_015de470 + 2 + local_4c * 0x40) != -1) {
        local_58 = (int)*(char *)(DAT_015de470 + local_4c * 0x40);
        if (local_58 < 0) {
          local_1ac = 0.0;
        }
        else {
          local_1ac = *(float *)(DAT_015de470 + 0x3c + local_58 * 0x40);
        }
        local_54 = local_1ac;
        *(float *)(DAT_015de470 + 0x38 + local_4c * 0x40) = local_1ac;
        iVar9 = local_4c * 0x40 + DAT_015de470;
        iVar10 = local_4c * 0x40 + DAT_015de470;
        fVar14 = SP::cSPNounBrowserWindow::UpdateList(local_4c);
        *(float *)(iVar10 + 0x3c) =
             (float)(((float10)*(float *)(iVar9 + 0x34) / fVar14) * (float10)(1.0 - local_1ac) +
                    (float10)local_54);
      }
    }
    *(undefined4 *)(*(int *)((int)this + 0xfc) + 0x14) = 1;
    *(undefined4 *)(*(int *)((int)this + 0xfc) + 0x1c) = 0;
    SP::cCity::GetSuperweaponTargetPoint(*(int *)((int)this + 0xfc));
    *(undefined1 *)((int)this + 0x7c) = 0;
    *(undefined1 *)((int)this + 0x7d) = 0;
    bVar6 = FUN_006a25a0(DAT_015fd918,0x2853e342);
    *(bool *)((int)this + 0x7e) = bVar6;
  }
  return;
}

// [PDB] SP::cSPNounDefinitionsWindow::WndProc - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPNounDefinitionsWindow *; unsigned int, int, int)
// [PDB] SP::cSPNounDefinitionsWindow::WndProc - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPNounDefinitionsWindow *; unsigned int, int, int)
int __thiscall SP::cSPNounDefinitionsWindow::WndProc(int param_1)

{
  return param_1 * 0x40 + DAT_015de470;
}

// [PDB] SP::cSPNounDefinitionsWindow::WndProc - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPNounDefinitionsWindow *; unsigned int, int, int)
// [PDB] SP::cSPNounDefinitionsWindow::WndProc - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPNounDefinitionsWindow *; unsigned int, int, int)
int __thiscall __thiscall SP::cSPNounDefinitionsWindow::WndProc(void *this,int param_1)

{
  bool bVar1;
  uint uVar2;
  int local_1c;
  
  bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(&DAT_015de470);
  if (bVar1) {
    local_1c = 0;
  }
  else {
    uVar2 = *(uint *)(*(int *)(*(int *)((int)this + 0x10) + 0x1a4) + param_1 * 4) >> 0x10;
    if (uVar2 == 0xffffffff) {
      local_1c = 0;
    }
    else {
      local_1c = uVar2 * 0x40 + DAT_015de470;
    }
  }
  return local_1c;
}

// [PDB] SP::cSPNounDefinitionsWindow::WndProc - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPNounDefinitionsWindow *; unsigned int, int, int)
// [PDB] SP::cSPNounDefinitionsWindow::WndProc - see headers/SP/cSPNounDefinitionsWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPNounDefinitionsWindow *; unsigned int, int, int)
void __thiscall __thiscall SP::cSPNounDefinitionsWindow::WndProc(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  FUN_00525ff0((void *)((int)this + 0x94),&local_c);
  return;
}

// [PDB] SP::cGameNounManager::PreLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
// [PDB] SP::cGameNounManager::PreLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
int * __thiscall __thiscall SP::cGameNounManager::PreLoad(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x40;
  FUN_005283d0(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  return this;
}

// [PDB] SP::cGameNounManager::PreLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
// [PDB] SP::cGameNounManager::PreLoad - see headers/SP/cGameNounManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager *; void)
int * __thiscall __thiscall SP::cGameNounManager::PreLoad(void *this,int param_1)

{
  int *piVar1;
  
  if (param_1 != *(int *)this) {
    piVar1 = *(int **)this;
    if (param_1 != 0) {
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
    }
    *(int *)this = param_1;
    if ((piVar1 != (int *)0x0) && (piVar1[0x13] = piVar1[0x13] + -1, piVar1[0x13] < 1)) {
      *piVar1 = (int)DAT_015de2b0;
      DAT_015de2b0 = piVar1;
    }
  }
  return this;
}

