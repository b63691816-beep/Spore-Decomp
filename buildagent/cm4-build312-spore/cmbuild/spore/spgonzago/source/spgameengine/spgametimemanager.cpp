// [PDB] eastl::vector<SP::cGameTimeManager::tPauseGate,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cGameTimeManager::tPauseGate * (this: eastl::vector<SP::cGameTimeManager::tPauseGate,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cGameTimeManager::tPauseGate,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cGameTimeManager::tPauseGate * (this: eastl::vector<SP::cGameTimeManager::tPauseGate,eastl::sp_vector_allocator> *; void)
SP::cGameTimeManager::tPauseGate * __fastcall eastl::vector_SP::cGameTimeManager::tPauseGate_eastl::sp_vector_allocator_::begin(eastl::vector<SP::cGameTimeManager::tPauseGate,eastl::sp_vector_allocator> *param_1)

{
  FUN_005407a0((void *)(param_1 + 0x20),0x4000);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_005407a0((undefined4 *)(param_1 + 0x3c),0x4000);
  memset(*(void **)(param_1 + 0x3c),0xff,0x20000);
  eastl::basic_string_wchar_t_eastl::allocator_::assign((undefined4 *)(param_1 + 0x68),0x8000);
  memset(*(void **)(param_1 + 0x68),0xff,0x60000);
  eastl::basic_string_wchar_t_eastl::allocator_::assign((undefined4 *)(param_1 + 0x7c),0x8000);
  memset(*(void **)(param_1 + 0x7c),0xff,0x60000);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute((void *)(param_1 + 0x50),0x8000);
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &>::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_con_d8e56481.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> *; const eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> *)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &>::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_con_d8e56481.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> *; const eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> *)
uint __fastcall eastl::rbtree_iterator_eastl::pair_unsigned_int_const_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_::rbtree_iterator_eastl::pair_unsigned_int_const_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int(void *param_1)

{
  float *pfVar1;
  uint *puVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float local_a0 [3];
  char local_94 [4];
  char local_90 [4];
  float local_8c [3];
  char local_80 [4];
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70 [3];
  undefined4 local_64 [3];
  uint local_58;
  char local_54 [4];
  int local_50;
  int local_4c;
  uint local_48;
  float local_44;
  uint local_40;
  float local_3c;
  float local_38;
  float local_34;
  uint local_30;
  uint local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10 [2];
  uint local_8;
  
  pfVar6 = (float *)((int)param_1 + 0x14);
  pfVar1 = (float *)SP::cGameCameraController::MoveCamera(*(void **)((int)param_1 + 0x90),local_64);
  pfVar1 = SP::cInteractionAgent::GetTransitionDebugString(local_70,pfVar1,pfVar6);
  local_28 = *pfVar1;
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  if ((((local_28 <= 0.0) || (pfVar1 = (float *)0x0, 255.0 <= local_28)) || (local_24 <= 0.0)) ||
     (((255.0 <= local_24 || (pfVar1 = (float *)0x0, local_20 <= 0.0)) || (255.0 <= local_20)))) {
    uVar3 = (uint)pfVar1 & 0xffffff00;
  }
  else {
    local_10[0] = -1.0;
    uVar3 = *(uint *)((int)param_1 + 0x90);
    local_30 = *(int *)(uVar3 + 0x14) + 3U >> 2;
    local_48 = 0;
    while (local_48 < local_30) {
      local_4c = local_48 * 0x80 + *(int *)(*(int *)((int)param_1 + 0x90) + 0x1c);
      for (local_50 = 0; local_50 < 4; local_50 = local_50 + 1) {
        local_7c = *(float *)(local_4c + local_50 * 4);
        local_78 = *(undefined4 *)(local_4c + 0x10 + local_50 * 4);
        local_74 = *(undefined4 *)(local_4c + 0x20 + local_50 * 4);
        SP::_anonymous_namespace_::cPauseGateCheat::cPauseGateCheat(param_1,local_54,&local_7c);
        for (local_58 = 0; local_58 < 8; local_58 = local_58 + 1) {
          puVar2 = (uint *)operator(local_80,local_54,(char *)(&DAT_015e2d08 + local_58));
          local_8 = *puVar2;
          pfVar1 = FUN_0053eb10(param_1,local_8c,local_8);
          local_1c = *pfVar1;
          local_18 = pfVar1[1];
          local_14 = pfVar1[2];
          uVar3 = (**(code **)(*(int *)((int)param_1 + 0x90) + 8))(&local_1c,local_10);
          if (0.0 <= local_10[0]) goto LAB_0053e95c;
        }
      }
      uVar3 = local_48 + 1;
      local_48 = uVar3;
    }
LAB_0053e95c:
    if (0.0 <= local_10[0]) {
      local_40 = 0;
      do {
        local_90[0] = '\x01';
        local_90[1] = 0;
        local_90[2] = 0;
        local_90[3] = 0;
        puVar2 = (uint *)operator(local_94,(char *)&local_8,local_90);
        local_2c = *puVar2;
        pfVar1 = FUN_0053eb10(param_1,local_a0,local_2c);
        local_3c = *pfVar1;
        local_38 = pfVar1[1];
        local_34 = pfVar1[2];
        fVar4 = (float)(**(code **)(*(int *)((int)param_1 + 0x90) + 8))(&local_3c,&local_44);
        if (0.0 <= local_44) {
          local_8 = local_2c;
          local_1c = local_3c;
          local_18 = local_38;
          local_14 = local_34;
          local_10[0] = local_44;
          fVar4 = local_38;
        }
        local_40 = local_40 + 1;
        if (0x80 < local_40) {
          return (uint)fVar4 & 0xffffff00;
        }
      } while (0.0 <= local_44);
      iVar5 = SP::cGameTimeManager::DebugDumpPauseGates(param_1,local_8,0);
      *(undefined1 *)(iVar5 + 4) = 0;
      *(undefined1 *)(iVar5 + 3) = 0;
      *(undefined1 *)(iVar5 + 5) = 0;
      uVar3 = CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    else {
      uVar3 = uVar3 & 0xffffff00;
    }
  }
  return uVar3;
}


// [PDB] operator<<
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const tm *)
// [PDB] operator<<
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const tm *)
char * __cdecl operator(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  
  cVar1 = param_3[1];
  cVar2 = param_2[1];
  cVar3 = param_3[2];
  cVar4 = param_2[2];
  *param_1 = *param_2 + *param_3;
  param_1[1] = cVar2 + cVar1;
  param_1[2] = cVar4 + cVar3;
  param_1[3] = '\0';
  return param_1;
}


// [PDB] SP::`anonymous namespace'::cPauseGateCheat::cPauseGateCheat
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; void)
// [PDB] SP::`anonymous namespace'::cPauseGateCheat::cPauseGateCheat
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; void)
undefined1 * __thiscall __thiscall SP::_anonymous_namespace_::cPauseGateCheat::cPauseGateCheat(void *this,undefined1 *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float local_34 [3];
  float local_28 [3];
  undefined1 local_1c;
  undefined1 local_18;
  undefined1 local_14;
  
  pfVar1 = (float *)((int)this + 0x18);
  pfVar2 = FUN_0041db10(local_28,param_2,(float *)((int)this + 8));
  pfVar1 = FUN_0041dca0(local_34,pfVar2,pfVar1);
  local_1c = (undefined1)(int)*pfVar1;
  local_18 = (undefined1)(int)pfVar1[1];
  local_14 = (undefined1)(int)pfVar1[2];
  *param_1 = local_14;
  param_1[1] = local_18;
  param_1[2] = local_1c;
  param_1[3] = 0;
  return param_1;
}


// [PDB] SP::cGameTimeManager::DebugDumpPauseGates - see headers/SP/cGameTimeManager.h
// [PDB] authentic signature: thiscall void (this: const SP::cGameTimeManager *; void)
// [PDB] SP::cGameTimeManager::DebugDumpPauseGates - see headers/SP/cGameTimeManager.h
// [PDB] authentic signature: thiscall void (this: const SP::cGameTimeManager *; void)
void __fastcall __thiscall SP::cGameTimeManager::DebugDumpPauseGates(const SP::cGameTimeManager *param_1)

{
  float local_1c [3];
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  SP::cGameCameraController::MoveCamera(*(void **)(param_1 + 0x90),&local_10,local_1c);
  *(float *)(param_1 + 8) = local_10;
  *(undefined4 *)(param_1 + 0xc) = local_c;
  *(undefined4 *)(param_1 + 0x10) = local_8;
  return;
}







// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int_c798b070.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,unsigned int> > *, const eastl::pair<unsigned int const ,unsigned int> *, bool8)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int_c798b070.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,unsigned int>,eastl::pair<unsigned int const ,unsigned int> *,eastl::pair<unsigned int const ,unsigned int> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,unsigned int> > *, const eastl::pair<unsigned int const ,unsigned int> *, bool8)
void __fastcall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_1_1_::DoInsertValueImpl(int *param_1)

{
  *(undefined4 *)(*param_1 + 0x1cc) = 0;
  return;
}


// [PDB] SP::cGameTimeManager::RegisterPauseGate - see headers/SP/cGameTimeManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameTimeManager *; unsigned int, eastl::bitset<3>, const char *)
// [PDB] SP::cGameTimeManager::RegisterPauseGate - see headers/SP/cGameTimeManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameTimeManager *; unsigned int, eastl::bitset<3>, const char *)
void __thiscall __thiscall SP::cGameTimeManager::RegisterPauseGate(SP::cGameTimeManager *this, unsigned int param_1, eastl::bitset<3> param_2, const char *param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar4;
  int *piVar5;
  
  *(undefined4 *)((int)this + 0x1c) = 0;
  piVar5 = (int *)((int)this + 0x90);
  if (param_1 != *piVar5) {
    puVar1 = (undefined4 *)*piVar5;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *piVar5 = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
    }
  }
  piVar5 = (int *)((int)this + 0x94);
  if (param_2 != *piVar5) {
    puVar1 = (undefined4 *)*piVar5;
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    *piVar5 = param_2;
    if (puVar1 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
    }
  }
  *(float *)((int)this + 0x14) = param_3;
  *(float *)((int)this + 0x18) = 1.0 / param_3;
  MXCSR = MXCSR & 0xffffffc0 | 0x8000 | DAT_015db058;
  eastl::vector_SP::cGameTimeManager::tPauseGate_eastl::sp_vector_allocator_::begin((int)this);
  SP::cGameTimeManager::DebugDumpPauseGates((int)this);
  uVar3 = eastl::rbtree_iterator_eastl::pair_unsigned_int_const_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_::rbtree_iterator_eastl::pair_unsigned_int_const_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int(this);
  if ((uVar3 & 0xff) == 0) {
    uVar3 = FUN_00540210((int)this);
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(*(int *)((int)this + 0x94) + 8));
    uVar4 = extraout_var;
    if (!bVar2) {
      FUN_00508400(*(int *)((int)this + 0x94));
      uVar4 = extraout_var_00;
    }
    uVar3 = CONCAT31(uVar4,1);
  }
  return uVar3;
}




// [PDB] SP::`anonymous namespace'::cPauseGateCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; EA::ArgScript::cArguments *)
// [PDB] SP::`anonymous namespace'::cPauseGateCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::_anonymous_namespace_::cPauseGateCheat::Execute(SP::`anonymous-namespace'::cPauseGateCheat *this, EA::ArgScript::cArguments *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
    }
  }
  else {
    FUN_00540560(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] SP::`anonymous namespace'::cPauseGateCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; EA::ArgScript::cArguments *)
// [PDB] SP::`anonymous namespace'::cPauseGateCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::_anonymous_namespace_::cPauseGateCheat::Execute(SP::`anonymous-namespace'::cPauseGateCheat *this, EA::ArgScript::cArguments *param_1)

{
  uint uVar1;
  uint local_14;
  uint local_c;
  
  uVar1 = FUN_0050ea00(param_1);
  local_14 = uVar1 & 0x3fff;
  if ((*(char *)(*(int *)this + local_14 * 8 + 3) != -1) &&
     (*(uint *)(*(int *)this + local_14 * 8) != param_1)) {
    local_c = 1;
    do {
      local_14 = local_14 + (uVar1 >> 0x10 & 0x3fff | 1) & 0x3fff;
      local_c = local_c + 1;
      if (*(uint *)(*(int *)this + local_14 * 8) == param_1) {
        return local_14;
      }
      if (*(char *)(*(int *)this + local_14 * 8 + 3) == -1) {
        return local_14;
      }
    } while (local_c < 0x4001);
    local_14 = 0xffffffff;
  }
  return local_14;
}


// [PDB] SP::`anonymous namespace'::cPauseGateCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; EA::ArgScript::cArguments *)
// [PDB] SP::`anonymous namespace'::cPauseGateCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; EA::ArgScript::cArguments *)
undefined4 * __fastcall __thiscall SP::_anonymous_namespace_::cPauseGateCheat::Execute(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}


// [PDB] SP::`anonymous namespace'::cPauseGateCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; EA::ArgScript::cArguments *)
// [PDB] SP::`anonymous namespace'::cPauseGateCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::_anonymous_namespace_::cPauseGateCheat::Execute(SP::`anonymous-namespace'::cPauseGateCheat *this, EA::ArgScript::cArguments *param_1)

{
  undefined4 local_1c [6];
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18) < param_1) {
    FUN_005409d0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x18,local_1c);
  }
  else {
    FUN_0050e690(this,(undefined4 *)(param_1 * 0x18 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}


// [PDB] SP::`anonymous namespace'::cPauseGateCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; EA::ArgScript::cArguments *)
// [PDB] SP::`anonymous namespace'::cPauseGateCheat::Execute
// [PDB] authentic signature: thiscall void (this: SP::`anonymous-namespace'::cPauseGateCheat *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::_anonymous_namespace_::cPauseGateCheat::Execute(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0xc) {
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)param_1);
  return;
}


