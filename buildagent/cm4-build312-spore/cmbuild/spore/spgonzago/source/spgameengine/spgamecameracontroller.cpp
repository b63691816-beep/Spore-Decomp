


// [PDB] eastl::uninitialized_fill_n_impl<eastl::generic_iterator<cSPVector3 *,void>,unsigned int,cSPVector3>
// [PDB] authentic signature: near_c void (eastl::generic_iterator<cSPVector3 *,void>, unsigned int, const cSPVector3 *, eastl::integral_constant<bool,0>)
// [PDB] eastl::uninitialized_fill_n_impl<eastl::generic_iterator<cSPVector3 *,void>,unsigned int,cSPVector3>
// [PDB] authentic signature: near_c void (eastl::generic_iterator<cSPVector3 *,void>, unsigned int, const cSPVector3 *, eastl::integral_constant<bool,0>)
undefined1 __cdecl eastl::uninitialized_fill_n_impl_eastl::generic_iterator_cSPVector3_void_unsigned_int_cSPVector3(undefined4 param_1,uint param_2)

{
  char cVar1;
  uint local_24 [4];
  undefined1 local_12;
  undefined1 local_11;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_10 = (int *)0x0;
  if (local_c != (int *)0x0) {
    local_10 = (int *)0x0;
    cVar1 = (**(code **)(*local_c + 0xc))(param_1,&local_10,0,0,0,0);
    if (cVar1 != '\0') {
      local_8 = local_10;
      FUN_004bac30(local_10,local_24,param_2);
      local_12 = eastl::copy_chooser_cSPQuaternion_cSPQuaternion();
      if (local_10 == (int *)0x0) {
        return (bool)local_12;
      }
      (**(code **)(*local_10 + 4))();
      return local_12;
    }
  }
  local_11 = 0;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))();
  }
  return local_11;
}


// [PDB] eastl::copy_chooser<cSPQuaternion *,cSPQuaternion *>
// [PDB] authentic signature: near_c cSPQuaternion * (cSPQuaternion *, cSPQuaternion *, cSPQuaternion *)
// [PDB] eastl::copy_chooser<cSPQuaternion *,cSPQuaternion *>
// [PDB] authentic signature: near_c cSPQuaternion * (cSPQuaternion *, cSPQuaternion *, cSPQuaternion *)
bool eastl::copy_chooser_cSPQuaternion_cSPQuaternion(void)

{
  char cVar1;
  uint local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    *(uint *)(&stack0x00000004 + local_8 * 4) =
         *(uint *)(&stack0x00000004 + local_8 * 4) & *(uint *)(&stack0x00000014 + local_8 * 4);
  }
  local_c = 0;
  do {
    if (3 < local_c) {
      cVar1 = '\0';
LAB_004f3dc3:
      return (bool)('\x01' - cVar1);
    }
    if (*(int *)(&stack0x00000004 + local_c * 4) != 0) {
      cVar1 = '\x01';
      goto LAB_004f3dc3;
    }
    local_c = local_c + 1;
  } while( true );
}


// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
undefined1 __thiscall __thiscall SP::_anonymous_namespace_::sCalculateOrientation(void *this,int *param_1)

{
  undefined1 local_c;
  
  if ((param_1[2] == *(int *)this) && (*param_1 == *(int *)((int)this + 4))) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}


// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
void __thiscall __thiscall SP::_anonymous_namespace_::sCalculateOrientation(void *this,undefined2 param_1)

{
  uint *local_20;
  uint local_1c;
  uint local_c;
  uint local_8;
  
  if (*(int *)((int)this + 4) + 2 == *(int *)((int)this + 8)) {
    local_8 = (*(int *)((int)this + 4) - *(int *)this >> 1) + 1;
    local_1c = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
    if (local_1c < 9) {
      local_1c = 8;
    }
    else {
      local_1c = local_1c * 2;
    }
    local_c = local_1c;
    if (local_1c < local_8) {
      local_20 = &local_8;
    }
    else {
      local_20 = &local_c;
    }
    FUN_0042e610(this,*local_20);
  }
  **(undefined2 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
  **(undefined2 **)((int)this + 4) = 0;
  return;
}


// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
int __fastcall __thiscall SP::_anonymous_namespace_::sCalculateOrientation(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    *(uint *)(param_1 + local_8 * 4) = ~*(uint *)(param_1 + local_8 * 4);
  }
  return param_1;
}


// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
void __thiscall __thiscall SP::_anonymous_namespace_::sCalculateOrientation(void *this,uint param_1)

{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
    }
    FUN_004fdcb0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(uint *)((int)this + 8) = param_1 * 0x10 + *(int *)this;
  }
  return;
}


// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
int __thiscall __thiscall SP::_anonymous_namespace_::sCalculateOrientation(void *this,uint *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  uint local_60;
  uint local_4c;
  undefined1 local_44 [12];
  uint local_38;
  uint local_34;
  undefined4 local_30;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_c;
  int local_8;
  
  FUN_004b5e90(this,&local_8,param_1);
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_c,(int)this + 4);
  if (local_8 != local_c) {
    puVar1 = (uint *)FUN_00564f50(&local_8);
    if (*puVar1 <= *param_1) goto LAB_004f6819;
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_24 = *param_1;
  SP::cGameCameraController::CalculateCameraToWorldTransform(&local_20,(int *)&local_38);
  puVar1 = &local_24;
  uVar4 = extraout_ECX;
  FUN_005673e0(&stack0xffffff88,&local_8);
  piVar2 = FUN_004f6b30(this,local_44,uVar4,puVar1);
  local_8 = *piVar2;
  for (local_4c = local_20; local_4c < local_1c; local_4c = local_4c + 0x10) {
  }
  SP::Adjectives((int *)&local_20);
  for (local_60 = local_38; local_60 < local_34; local_60 = local_60 + 0x10) {
  }
  SP::Adjectives((int *)&local_38);
LAB_004f6819:
  iVar3 = FUN_00564f50(&local_8);
  return iVar3 + 4;
}


// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
int * __cdecl __thiscall SP::_anonymous_namespace_::sCalculateOrientation(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int *extraout_EAX;
  int *local_8;
  
  FUN_004f6c30(param_1,param_2);
  local_8 = extraout_EAX;
  param_1 = extraout_EAX;
  if (extraout_EAX != param_2) {
    while (piVar2 = param_1, param_1 = piVar2 + 3, param_1 != param_2) {
      if (((*local_8 == *param_1) && (local_8[1] == piVar2[4])) && (local_8[2] == piVar2[5])) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) {
        local_8[3] = *param_1;
        local_8[4] = piVar2[4];
        local_8[5] = piVar2[5];
        local_8 = local_8 + 3;
      }
    }
    param_2 = local_8 + 3;
  }
  return param_2;
}


// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
// [PDB] SP::`anonymous namespace'::sCalculateOrientation
// [PDB] authentic signature: near_c cSPQuaternion (const cSPVector3 *, const cSPVector3 *, const cSPQuaternion *, const cSPVector3 *)
cSPQuaternion __cdecl __thiscall SP::_anonymous_namespace_::sCalculateOrientation(const cSPVector3 *param_1, const cSPVector3 *param_2, const cSPQuaternion *param_3, const cSPVector3 *param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  void *this;
  int local_30;
  int *local_20;
  int local_10;
  int *local_c;
  int local_8;
  
  local_8 = 0x7fffffff;
  local_10 = -1;
  local_c = param_1;
  do {
    for (local_20 = local_c; local_20 != param_2; local_20 = local_20 + 4) {
      if ((local_20[2] == param_3) && (*local_20 == param_4)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) break;
    }
    if (local_20 == param_2) {
      return local_10;
    }
    iVar1 = local_20[3];
    iVar3 = SP::cBuildingIndustry::AsInterface();
    if (iVar3 == 0) {
      local_30 = 0;
    }
    else {
      iVar3 = iVar1;
      this = (void *)SP::cBuildingIndustry::AsInterface();
      local_30 = eastl::lower_bound_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_unsigned_int_eastl::map_value_compare_unsigned_int_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::less_unsigned_int(this,iVar3);
    }
    if ((local_30 != 0) && (*(int *)(local_30 + 4) < local_8)) {
      local_10 = iVar1;
      local_8 = *(int *)(local_30 + 4);
    }
    local_c = local_20 + 4;
  } while( true );
}








// [PDB] eastl::uninitialized_move<cSPQuaternion *,cSPQuaternion *>
// [PDB] authentic signature: near_c cSPQuaternion * (cSPQuaternion *, cSPQuaternion *, cSPQuaternion *)
// [PDB] eastl::uninitialized_move<cSPQuaternion *,cSPQuaternion *>
// [PDB] authentic signature: near_c cSPQuaternion * (cSPQuaternion *, cSPQuaternion *, cSPQuaternion *)
cSPQuaternion * __cdecl eastl::uninitialized_move_cSPQuaternion_cSPQuaternion(cSPQuaternion *param_1, cSPQuaternion *param_2, cSPQuaternion *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint *local_8;
  
  SP::cGameCameraController::cGameCameraController((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 3) {
    if (*local_8 == *param_1) {
      if (local_8[2] == param_1[2]) {
        bVar4 = local_8[1] < param_1[1];
      }
      else {
        bVar4 = local_8[2] < param_1[2];
      }
    }
    else {
      bVar4 = *local_8 < *param_1;
    }
    if (bVar4) {
      uVar1 = *local_8;
      uVar2 = local_8[1];
      uVar3 = local_8[2];
      *local_8 = *param_1;
      local_8[1] = param_1[1];
      local_8[2] = param_1[2];
      SP::cGameCameraController::cGameCameraController((int)param_1,0,((int)param_2 - (int)param_1) / 0xc,0,uVar1,uVar2,uVar3);
    }
  }
  SP::cGameCameraController::cGameCameraController(param_1,(int)param_2);
  return;
}


// [PDB] SP::cGameCameraController::cGameCameraController - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; SP::cPropertyList *)
// [PDB] SP::cGameCameraController::cGameCameraController - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; SP::cPropertyList *)
void __thiscall __thiscall SP::cGameCameraController::cGameCameraController(SP::cGameCameraController *this, SP::cPropertyList *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x28,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    SP::cGameCameraController::CalculateCameraToWorldTransform((void *)(iVar1 + 0x14),param_1 + 1);
  }
  return iVar1;
}







// [PDB] SP::cGameCameraController::cGameCameraController - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; SP::cPropertyList *)
// [PDB] SP::cGameCameraController::cGameCameraController - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; SP::cPropertyList *)
void __cdecl __thiscall SP::cGameCameraController::cGameCameraController(SP::cGameCameraController *param_1, SP::cPropertyList *param_2)

{
  int iVar1;
  uint *puVar2;
  int local_c;
  
  iVar1 = (param_2 - param_1) / 0xc;
  if (1 < iVar1) {
    local_c = (iVar1 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      puVar2 = (uint *)(local_c * 0xc + param_1);
      SP::cGameCameraController::cGameCameraController(param_1,local_c,iVar1,local_c,*puVar2,puVar2[1],puVar2[2]);
    } while (local_c != 0);
  }
  return;
}




// [PDB] SP::cGameCameraController::cGameCameraController - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; SP::cPropertyList *)
// [PDB] SP::cGameCameraController::cGameCameraController - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; SP::cPropertyList *)
void __cdecl __thiscall SP::cGameCameraController::cGameCameraController(SP::cGameCameraController *param_1, SP::cPropertyList *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  for (; 1 < (param_2 - (int)param_1) / 0xc; param_2 = param_2 + -0xc) {
    uVar1 = *(uint *)(param_2 + -0xc);
    uVar2 = *(uint *)(param_2 + -8);
    uVar3 = *(uint *)(param_2 + -4);
    *(undefined4 *)(param_2 + -0xc) = *param_1;
    *(undefined4 *)(param_2 + -8) = param_1[1];
    *(undefined4 *)(param_2 + -4) = param_1[2];
    SP::cGameCameraController::cGameCameraController((int)param_1,0,(param_2 - (int)param_1) / 0xc + -1,0,uVar1,uVar2,uVar3);
  }
  return;
}








































