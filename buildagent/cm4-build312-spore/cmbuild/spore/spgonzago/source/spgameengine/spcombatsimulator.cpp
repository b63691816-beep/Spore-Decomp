// [PDB] EA::AutoRefCount<SP::cCombatant>::operator SP::cCombatant *
// [PDB] authentic signature: thiscall SP::cCombatant * (this: const EA::AutoRefCount<SP::cCombatant> *; void)
// [PDB] EA::AutoRefCount<SP::cCombatant>::operator SP::cCombatant *
// [PDB] authentic signature: thiscall SP::cCombatant * (this: const EA::AutoRefCount<SP::cCombatant> *; void)
float * __cdecl EA::AutoRefCount_SP::cCombatant_::operator_SP::cCombatant(float *param_1,float *param_2,char param_3)

{
  float *pfVar1;
  float local_34 [3];
  float local_28 [3];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = _Unchecked_idl0<>(local_28,(float *)&DAT_015d63f4,param_2);
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_14 = pfVar1[2];
  pfVar1 = _Unchecked_idl0<>(local_34,(float *)&DAT_015d6324,param_2);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  if (param_3 == '\0') {
    local_1c = -local_1c;
    local_10 = -local_10;
  }
  else {
    local_14 = -local_14;
    local_8 = -local_8;
  }
  FUN_0069b440(param_1,&local_1c,&local_10);
  return param_1;
}


// [PDB] EA::COM::interface_cast<SP::cGameData *,SP::cCombatant>
// [PDB] authentic signature: near_c SP::cGameData * (const SP::cCombatant *)
// [PDB] EA::COM::interface_cast<SP::cGameData *,SP::cCombatant>
// [PDB] authentic signature: near_c SP::cGameData * (const SP::cCombatant *)
float * __cdecl EA::COM::interface_cast_SP::cGameData_SP::cCombatant(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_2 * -1.0;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  return param_1;
}


// [PDB] EA::COM::interface_cast<SP::cGameData *,SP::cIProjectile,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cGameData * (const EA::AutoRefCount<SP::cIProjectile> *)
// [PDB] EA::COM::interface_cast<SP::cGameData *,SP::cIProjectile,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cGameData * (const EA::AutoRefCount<SP::cIProjectile> *)
SP::cGameData * __cdecl EA::COM::interface_cast_SP::cGameData_SP::cIProjectile_EA::AutoRefCount(const EA::AutoRefCount<SP::cIProjectile> *param_1)

{
  int iVar1;
  uint in_EAX;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *local_10;
  
  if ((param_1 == 0) || (in_EAX = 0, (*(uint *)(param_1 + 0xdc8) & 0x800) == 0)) {
    uVar3 = in_EAX & 0xffffff00;
  }
  else {
    piVar4 = (int *)(param_1 + 0x340);
    local_10 = (int *)0x0;
    piVar2 = piVar4;
    while ((int)local_10 < *(int *)(param_1 + 0x344) - *piVar4 >> 2) {
      iVar1 = *(int *)(*piVar4 + (int)local_10 * 4);
      if (((*(uint *)(iVar1 + 0xdc8) & 0x800) != 0) || ((*(uint *)(iVar1 + 0xdc8) & 0x1000) != 0)) {
        return 0;
      }
      piVar2 = (int *)((int)local_10 + 1);
      local_10 = piVar2;
    }
    uVar3 = CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  return uVar3;
}


// [PDB] eastl::copy_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cCombatant> *,EA::AutoRefCount<SP::cCombatant> *> - see headers/eastl/copy_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCombatant> * (EA::AutoRefCount<SP::cCombatant> *, EA::AutoRefCount<SP::cCombatant> *, EA::AutoRefCount<SP::cCombatant> *)
// [PDB] eastl::copy_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cCombatant> *,EA::AutoRefCount<SP::cCombatant> *> - see headers/eastl/copy_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCombatant> * (EA::AutoRefCount<SP::cCombatant> *, EA::AutoRefCount<SP::cCombatant> *, EA::AutoRefCount<SP::cCombatant> *)
void __fastcall eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCombatant_EA::AutoRefCount_SP::cCombatant(int *param_1)

{
  if (*param_1 != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(*param_1 + 4));
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cIProjectile>,eastl::sp_vector_allocator>::vector<EA::AutoRefCount<SP::cIProjectile>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cIProjectile__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cIProjectile>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cIProjectile>,eastl::sp_vector_allocator>::vector<EA::AutoRefCount<SP::cIProjectile>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cIProjectile__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cIProjectile>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __cdecl eastl::vector_EA::AutoRefCount_SP::cIProjectile_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cIProjectile_eastl::sp_vector_allocator(eastl::vector<EA::AutoRefCount<SP::cIProjectile>,eastl::sp_vector_allocator> *param_1, const eastl::sp_vector_allocator *param_2)

{
  float fVar1;
  
  fVar1 = 1.0 / *param_2;
  *param_1 = *param_1 * fVar1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar1;
  return param_1;
}


// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cIProjectile>::tGameDataVectorT<SP::cIProjectile> - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cIProjectile_.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager::tGameDataVectorT<SP::cIProjectile> *; void)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cIProjectile>::tGameDataVectorT<SP::cIProjectile> - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cIProjectile_.h
// [PDB] authentic signature: thiscall void (this: SP::cGameNounManager::tGameDataVectorT<SP::cIProjectile> *; void)
int * __thiscall __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cIProjectile_::tGameDataVectorT_SP::cIProjectile(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_40;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  if (iVar2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,iVar2 << 2,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + iVar2 * 4;
  piVar1 = FUN_004551e0((int *)*param_1,(int *)param_1[1],*(int **)this);
  *(int **)((int)this + 4) = piVar1;
  return this;
}


// [PDB] spstl::sp_fixed_vector<EA::AutoRefCount<SP::cIProjectile>,32>::~sp_fixed_vector<EA::AutoRefCount<SP::cIProjectile>,32> - see headers/spstl/sp_fixed_vector_EA__AutoRefCount_SP__cIProjectile__32_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<EA::AutoRefCount<SP::cIProjectile>,32> *; void)
// [PDB] spstl::sp_fixed_vector<EA::AutoRefCount<SP::cIProjectile>,32>::~sp_fixed_vector<EA::AutoRefCount<SP::cIProjectile>,32> - see headers/spstl/sp_fixed_vector_EA__AutoRefCount_SP__cIProjectile__32_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<EA::AutoRefCount<SP::cIProjectile>,32> *; void)
void __thiscall spstl::sp_fixed_vector_EA::AutoRefCount_SP::cIProjectile_32_::_sp_fixed_vector_EA::AutoRefCount_SP::cIProjectile_32(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x3c;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      FUN_0040ce80(puVar1 + 1,(undefined2 *)(param_1 + 1));
    }
  }
  else {
    FUN_004aaac0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] SP::cGonzagoSimulatorSingletonT<SP::cCombatSimulator>::`scalar deleting destructor' - see headers/SP/cGonzagoSimulatorSingletonT_SP__cCombatSimulator_.h
// [PDB] authentic signature: thiscall void * (this: SP::cGonzagoSimulatorSingletonT<SP::cCombatSimulator> *; unsigned int)
// [PDB] SP::cGonzagoSimulatorSingletonT<SP::cCombatSimulator>::`scalar deleting destructor' - see headers/SP/cGonzagoSimulatorSingletonT_SP__cCombatSimulator_.h
// [PDB] authentic signature: thiscall void * (this: SP::cGonzagoSimulatorSingletonT<SP::cCombatSimulator> *; unsigned int)
void * __thiscall __thiscall SP::cGonzagoSimulatorSingletonT_SP::cCombatSimulator_::_scalar_deleting_destructor(SP::cGonzagoSimulatorSingletonT<SP::cCombatSimulator> *this, unsigned int param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    if (this_00 != (void *)0x0) {
      FUN_0041cb40(this_00,param_1);
    }
  }
  else {
    SP::cGameNounManager::tGameDataVectorT_SP::cIProjectile_::ClearGameDataVector(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cIProjectile>::CreateNew - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cIProjectile_.h
// [PDB] authentic signature: near_c SP::cGameNounManager::tGameDataVector * (void)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cIProjectile>::CreateNew - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cIProjectile_.h
// [PDB] authentic signature: near_c SP::cGameNounManager::tGameDataVector * (void)
void * __fastcall __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cIProjectile_::CreateNew(void *param_1)

{
  SP::cCombatSimulator::OnTick(param_1,0);
  return param_1;
}


// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cVehicle>::size - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cVehicle_.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameNounManager::tGameDataVectorT<SP::cVehicle> *; void)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cVehicle>::size - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cVehicle_.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameNounManager::tGameDataVectorT<SP::cVehicle> *; void)
int __thiscall __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cVehicle_::size(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int local_14;
  int local_10;
  int local_8;
  
  FUN_00420050(&local_14,(undefined4 *)((int)this + 8));
  iVar2 = (local_14 - local_10 >> 2) + param_1;
  iVar1 = iVar2 + 0x1000000;
  iVar1 = ((int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6) + -0x40000;
  return *(int *)(local_8 + iVar1 * 4) + (iVar2 + iVar1 * -0x40) * 4;
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<EA::AutoRefCount<SP::cCombatant> *,EA::AutoRefCount<SP::cCombatant> *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCombatant> * (EA::AutoRefCount<SP::cCombatant> *, EA::AutoRefCount<SP::cCombatant> *, EA::AutoRefCount<SP::cCombatant> *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<EA::AutoRefCount<SP::cCombatant> *,EA::AutoRefCount<SP::cCombatant> *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCombatant> * (EA::AutoRefCount<SP::cCombatant> *, EA::AutoRefCount<SP::cCombatant> *, EA::AutoRefCount<SP::cCombatant> *)
void __thiscall eastl::copy_generic_iterator_0_0_::do_copy_EA::AutoRefCount_SP::cCombatant_EA::AutoRefCount_SP::cCombatant(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 8) == *(int *)((int)this + 0xc)) {
    SP::cCombatSimulator::OnTick(this,param_1);
  }
  else {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if (*(undefined4 **)((int)this + 8) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 8) = *param_1;
    }
  }
  return;
}





// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cIProjectile>::ClearGameDataVector - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cIProjectile_.h
// [PDB] authentic signature: near_c void (SP::cGameNounManager::tGameDataVector *)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cIProjectile>::ClearGameDataVector - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cIProjectile_.h
// [PDB] authentic signature: near_c void (SP::cGameNounManager::tGameDataVector *)
void __thiscall __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cIProjectile_::ClearGameDataVector(void *this,undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_e4;
  int local_e0;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_e0 = (*(int *)((int)this + 4) - *(int *)this) / 0x24;
    if (local_e0 == 0) {
      local_e0 = 1;
    }
    else {
      local_e0 = local_e0 << 1;
    }
    if (local_e0 == 0) {
      local_e4 = (void *)0x0;
    }
    else {
      local_e4 = (void *)FUN_0042dee0((int)this + 0xc,local_e0 * 0x24,4,0);
    }
    pvVar1 = SP::cCombatSimulator::OnTick(*(undefined4 **)this,param_1,local_e4);
    if (pvVar1 != (void *)0x0) {
      FUN_0041cb40(pvVar1,param_2);
    }
    pvVar1 = SP::cCombatSimulator::OnTick(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar1 + 0x24));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_e4;
    *(void **)((int)this + 4) = pvVar1;
    *(void **)((int)this + 8) = (void *)(local_e0 * 0x24 + (int)local_e4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 9;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_0041cb40(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x24));
    }
    local_54 = *(undefined4 **)((int)this + 4);
    local_50 = (undefined4 *)(*(int *)((int)this + 4) + -0x24);
    while (local_50 != param_1) {
      local_50 = local_50 + -9;
      local_54 = local_54 + -9;
      puVar3 = local_50;
      puVar4 = local_54;
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    }
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
  }
  return;
}





// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
void __thiscall __thiscall SP::cCombatSimulator::OnTick(SP::cCombatSimulator *this, uint64 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  if (*(int *)((int)this + 0x14) == *(int *)this) {
    FUN_00503470(this,1,0);
  }
  uVar2 = SP::cCombatSimulator::OnTick((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x14) + -4) = uVar2;
  FUN_00569340((void *)((int)this + 8),(undefined4 *)(*(int *)((int)this + 0x14) + -4));
  *(int *)((int)this + 8) = *(int *)((int)this + 0x10) + -4;
  if (*(undefined4 **)((int)this + 8) != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 8) = uVar1;
  }
  return;
}




// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
void __thiscall __thiscall SP::cCombatSimulator::OnTick(SP::cCombatSimulator *this, uint64 param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::lower_bound((undefined4 *)((int)this + 8));
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::lower_bound((undefined4 *)((int)this + 0x18));
  SP::cCombatSimulator::OnTick(this,param_1);
  return this;
}













// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
void __thiscall __thiscall SP::cCombatSimulator::OnTick(SP::cCombatSimulator *this, uint64 param_1)

{
  undefined4 uVar1;
  uint *local_28;
  uint local_1c;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_18 = (param_1 >> 6) + 1;
  local_8 = 8;
  local_1c = (param_1 >> 6) + 3;
  if (local_1c < 9) {
    local_28 = &local_8;
  }
  else {
    local_28 = &local_1c;
  }
  *(uint *)((int)this + 4) = *local_28;
  uVar1 = SP::GonzagoDebugUpdate(this,*(int *)((int)this + 4));
  *(undefined4 *)this = uVar1;
  local_10 = (undefined4 *)(*(int *)this + ((uint)(*(int *)((int)this + 4) - local_18) >> 1) * 4);
  local_14 = local_10 + local_18;
  for (local_c = local_10; local_c < local_14; local_c = local_c + 1) {
    uVar1 = SP::cCombatSimulator::OnTick((int)this);
    *local_c = uVar1;
  }
  FUN_00569340((void *)((int)this + 8),local_10);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  FUN_00569340((void *)((int)this + 0x18),local_14 + -1);
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 % 0x40) * 4;
  return;
}



















