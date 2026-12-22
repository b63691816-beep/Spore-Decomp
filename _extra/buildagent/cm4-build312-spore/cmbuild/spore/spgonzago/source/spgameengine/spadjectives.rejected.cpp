// UNVERIFIED: имя 'cDataSerializerGeneric' не найдено среди распарсенных объявлений SP::cDataSerializerGeneric (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
int __thiscall __thiscall SP::cDataSerializerGeneric::cDataSerializerGeneric(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      FUN_00440ff0(puVar2 + 1,param_2 + 1);
    }
  }
  else {
    eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_eastl::vector_unsigned_int_eastl::sp_vector_allocator_eastl::vector_unsigned_int_eastl::sp_vector_allocator(this,param_1,param_2);
  }
  return ((int)param_1 - iVar1 >> 5) * 0x20 + *(int *)this;
}

// [PDB] SP::cAdjectiveThumbnailManager::Init - see headers/SP/cAdjectiveThumbnailManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAdjectiveThumbnailManager *; void)
// [PDB] SP::cAdjectiveThumbnailManager::Init - see headers/SP/cAdjectiveThumbnailManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAdjectiveThumbnailManager *; void)
void __cdecl __thiscall SP::cAdjectiveThumbnailManager::Init(void *param_1,int param_2,undefined4 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionTarget_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionTarget_eastl::allocator_128_::create(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x20);
  }
  return;
}

// [PDB] SP::cAdjectiveThumbnailManager::Init - see headers/SP/cAdjectiveThumbnailManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAdjectiveThumbnailManager *; void)
// [PDB] SP::cAdjectiveThumbnailManager::Init - see headers/SP/cAdjectiveThumbnailManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAdjectiveThumbnailManager *; void)
int * __cdecl __thiscall SP::cAdjectiveThumbnailManager::Init(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)*param_3) {
      piVar2 = (int *)*param_3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}

// [PDB] SP::cAdjectiveThumbnailManager::Init - see headers/SP/cAdjectiveThumbnailManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAdjectiveThumbnailManager *; void)
// [PDB] SP::cAdjectiveThumbnailManager::Init - see headers/SP/cAdjectiveThumbnailManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAdjectiveThumbnailManager *; void)
undefined4 * __cdecl __thiscall SP::cAdjectiveThumbnailManager::Init(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *local_30;
  
  puVar1 = FUN_00457540(param_1,param_2,param_3);
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 8) {
  }
  return puVar1;
}

// [PDB] SP::cAdjectiveThumbnailManager::Shutdown - see headers/SP/cAdjectiveThumbnailManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAdjectiveThumbnailManager *; void)
// [PDB] SP::cAdjectiveThumbnailManager::Shutdown - see headers/SP/cAdjectiveThumbnailManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAdjectiveThumbnailManager *; void)
void * __thiscall __thiscall SP::cAdjectiveThumbnailManager::Shutdown(void *this,void *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined1 local_28 [5];
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  int *local_c;
  bool local_5;
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    local_5 = *param_2 < (uint)local_14[4];
    local_c = local_14;
    if (local_5) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_00457060(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      FUN_005673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = FUN_009215c0(local_c);
  }
  if ((uint)local_c[4] < *param_2) {
    FUN_00457060(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    FUN_005673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar1 = SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(local_28,local_c);
    FUN_005673e0(param_1,puVar1);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}

// [PDB] SP::cAdjectives::CalculateAdjectives - see headers/SP/cAdjectives.h
// [PDB] authentic signature: thiscall void (this: SP::cAdjectives *; unsigned int, unsigned int, bool8)
// [PDB] SP::cAdjectives::CalculateAdjectives - see headers/SP/cAdjectives.h
// [PDB] authentic signature: thiscall void (this: SP::cAdjectives *; unsigned int, unsigned int, bool8)
void __fastcall __thiscall SP::cAdjectives::CalculateAdjectives(int param_1)

{
  eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(param_1 + 8));
  return;
}

// [PDB] SP::cAdjectives::CalculateAdjectives - see headers/SP/cAdjectives.h
// [PDB] authentic signature: thiscall void (this: SP::cAdjectives *; unsigned int, unsigned int, bool8)
// [PDB] SP::cAdjectives::CalculateAdjectives - see headers/SP/cAdjectives.h
// [PDB] authentic signature: thiscall void (this: SP::cAdjectives *; unsigned int, unsigned int, bool8)
undefined4 * __thiscall __thiscall SP::cAdjectives::CalculateAdjectives(void *this,uint param_1)

{
  SP::cAdjectives::CalculateAdjectives(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cAdjectives::CalculateAdjectives - see headers/SP/cAdjectives.h
// [PDB] authentic signature: thiscall void (this: SP::cAdjectives *; unsigned int, unsigned int, bool8)
// [PDB] SP::cAdjectives::CalculateAdjectives - see headers/SP/cAdjectives.h
// [PDB] authentic signature: thiscall void (this: SP::cAdjectives *; unsigned int, unsigned int, bool8)
void __fastcall __thiscall SP::cAdjectives::CalculateAdjectives(undefined4 *param_1)

{
  uint local_8;
  
  *param_1 = &PTR_FUN_013ec584;
  param_1[1] = &PTR_LAB_013ec574;
  param_1[2] = &PTR_LAB_013ec564;
  for (local_8 = param_1[0x16]; local_8 < (uint)param_1[0x17]; local_8 = local_8 + 4) {
  }
  FUN_00425990(param_1 + 0x16);
  SP::cSPCommParser::IsResponseAvailable(param_1 + 0x11);
  if (param_1[0x10] != 0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if (param_1[0xf] != 0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if (param_1[0xe] != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)param_1[0xe]);
  }
  if (param_1[0xd] != 0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  return;
}

// [PDB] SP::cAdjectives::UpdateThumbnail - see headers/SP/cAdjectives.h
// [PDB] authentic signature: thiscall void (this: SP::cAdjectives *; unsigned int, const EA::ResourceMan::Key *)
// [PDB] SP::cAdjectives::UpdateThumbnail - see headers/SP/cAdjectives.h
// [PDB] authentic signature: thiscall void (this: SP::cAdjectives *; unsigned int, const EA::ResourceMan::Key *)
uint __cdecl __thiscall SP::cAdjectives::UpdateThumbnail(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = 0.0;
  if (0.0 <= *param_1) {
    fVar1 = *param_1;
  }
  fVar1 = fVar1 * 255.0;
  if (255.0 <= fVar1) {
    fVar1 = 255.0;
  }
  fVar2 = 0.0;
  if (0.0 <= param_1[1]) {
    fVar2 = param_1[1];
  }
  fVar2 = fVar2 * 255.0;
  if (255.0 <= fVar2) {
    fVar2 = 255.0;
  }
  fVar3 = 0.0;
  if (0.0 <= param_1[2]) {
    fVar3 = param_1[2];
  }
  fVar3 = fVar3 * 255.0;
  if (255.0 <= fVar3) {
    fVar3 = 255.0;
  }
  fVar4 = 0.0;
  if (0.0 <= param_1[3]) {
    fVar4 = param_1[3];
  }
  fVar4 = fVar4 * 255.0;
  if (255.0 <= fVar4) {
    fVar4 = 255.0;
  }
  return ((int)ROUND(fVar1) & 0xffU) << 0x10 | ((int)ROUND(fVar2) & 0xffU) << 8 |
         (int)ROUND(fVar3) & 0xffU | (int)ROUND(fVar4) << 0x18;
}

// [PDB] SP::cAdjectives::UpdateThumbnail - see headers/SP/cAdjectives.h
// [PDB] authentic signature: thiscall void (this: SP::cAdjectives *; unsigned int, const EA::ResourceMan::Key *)
// [PDB] SP::cAdjectives::UpdateThumbnail - see headers/SP/cAdjectives.h
// [PDB] authentic signature: thiscall void (this: SP::cAdjectives *; unsigned int, const EA::ResourceMan::Key *)
void __fastcall __thiscall SP::cAdjectives::UpdateThumbnail(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x34),'\x01');
    piVar2 = (int *)(param_1 + 0x34);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x2c))(param_1,0x522f9ce,0xffffd8f1);
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x2c))(param_1,0x522f9cd,0xffffd8f1);
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x2c))(param_1,0x3150c27,0xffffd8f1);
  return;
}

// UNVERIFIED: имя 'CalculateAdjectives_tAdjectiveDecider_Key' не найдено среди распарсенных объявлений SP::cAdjectives (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
int * __fastcall __thiscall SP::cAdjectives::CalculateAdjectives_tAdjectiveDecider_Key(int *param_1)

{
  undefined1 local_c [4];
  int *local_8;
  
  local_8 = param_1 + 5;
  FUN_00422c80(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x20;
  *(undefined2 *)*param_1 = 0;
  return param_1;
}

// [PDB] SP::cAdjectiveThumbnailManager::HandleMessage - see headers/SP/cAdjectiveThumbnailManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAdjectiveThumbnailManager *; unsigned int, void *)
// [PDB] SP::cAdjectiveThumbnailManager::HandleMessage - see headers/SP/cAdjectiveThumbnailManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAdjectiveThumbnailManager *; unsigned int, void *)
void __thiscall SP::cAdjectiveThumbnailManager::HandleMessage(void)

{
  int *piVar1;
  
  if (((DAT_015d2dbc != (int *)0x0) &&
      (eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(DAT_015d2dbc,'\x01'), piVar1 = DAT_015d2dbc, DAT_015d2dbc != (int *)0x0)) &&
     (DAT_015d2dbc = (int *)0x0, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))();
  }
  return;
}

