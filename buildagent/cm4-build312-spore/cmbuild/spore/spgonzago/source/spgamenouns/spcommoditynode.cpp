








// [PDB] SP::cCommodityNodeData::Read - see headers/SP/cCommodityNodeData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommodityNodeData *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cCommodityNodeData::Read - see headers/SP/cCommodityNodeData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommodityNodeData *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall __thiscall SP::cCommodityNodeData::Read(SP::cCommodityNodeData *this, SP::cIObjectDatabaseIStream *param_1)

{
  if (*(int *)((int)this + 0x20) != 0) {
    return *(int *)((int)this + 0x20) + *(int *)((int)this + 0x34) * param_1 * 4;
  }
  return *(int *)((int)this + 0x24) + *(int *)((int)this + 0x34) * param_1 * 4;
}




// [PDB] SP::cDataSerializerMemberVarDVT<bool>::cDataSerializerMemberVarDVT<bool> - see headers/SP/cDataSerializerMemberVarDVT_bool_.h
// [PDB] authentic signature: thiscall void (this: SP::cDataSerializerMemberVarDVT<bool> *; unsigned int, bool8 (__near_c *)(SP::cIObjectDatabaseIStream *, void *), bool8 (__near_c *)(SP::cIObjectDatabaseOStream *, void *), void (__near_c *)(eastl::basic_string<char,eastl::allocator> *, void *), void (__near_c *)(eastl::basic_string<char,eastl::allocator> *, void *), void * (__near_c *)(SP::cDataSerializerGeneric *), unsigned int, const bool8 *, bool8 * (__near_c *)(void), void (__near_c *)(SP::cDataSerializerGeneric *), const char *)
// [PDB] SP::cDataSerializerMemberVarDVT<bool>::cDataSerializerMemberVarDVT<bool> - see headers/SP/cDataSerializerMemberVarDVT_bool_.h
// [PDB] authentic signature: thiscall void (this: SP::cDataSerializerMemberVarDVT<bool> *; unsigned int, bool8 (__near_c *)(SP::cIObjectDatabaseIStream *, void *), bool8 (__near_c *)(SP::cIObjectDatabaseOStream *, void *), void (__near_c *)(eastl::basic_string<char,eastl::allocator> *, void *), void (__near_c *)(eastl::basic_string<char,eastl::allocator> *, void *), void * (__near_c *)(SP::cDataSerializerGeneric *), unsigned int, const bool8 *, bool8 * (__near_c *)(void), void (__near_c *)(SP::cDataSerializerGeneric *), const char *)
int __thiscall __thiscall SP::cDataSerializerMemberVarDVT_bool_::cDataSerializerMemberVarDVT_bool(void *this,int param_1)

{
  return *(int *)((int)this + 0x34) * param_1 * 0x10 + *(int *)((int)this + 0x18);
}


// [PDB] SP::cDataSerializerMemberVarDVT<bool>::cDataSerializerMemberVarDVT<bool> - see headers/SP/cDataSerializerMemberVarDVT_bool_.h
// [PDB] authentic signature: thiscall void (this: SP::cDataSerializerMemberVarDVT<bool> *; unsigned int, bool8 (__near_c *)(SP::cIObjectDatabaseIStream *, void *), bool8 (__near_c *)(SP::cIObjectDatabaseOStream *, void *), void (__near_c *)(eastl::basic_string<char,eastl::allocator> *, void *), void (__near_c *)(eastl::basic_string<char,eastl::allocator> *, void *), void * (__near_c *)(SP::cDataSerializerGeneric *), unsigned int, const bool8 *, bool8 * (__near_c *)(void), void (__near_c *)(SP::cDataSerializerGeneric *), const char *)
// [PDB] SP::cDataSerializerMemberVarDVT<bool>::cDataSerializerMemberVarDVT<bool> - see headers/SP/cDataSerializerMemberVarDVT_bool_.h
// [PDB] authentic signature: thiscall void (this: SP::cDataSerializerMemberVarDVT<bool> *; unsigned int, bool8 (__near_c *)(SP::cIObjectDatabaseIStream *, void *), bool8 (__near_c *)(SP::cIObjectDatabaseOStream *, void *), void (__near_c *)(eastl::basic_string<char,eastl::allocator> *, void *), void (__near_c *)(eastl::basic_string<char,eastl::allocator> *, void *), void * (__near_c *)(SP::cDataSerializerGeneric *), unsigned int, const bool8 *, bool8 * (__near_c *)(void), void (__near_c *)(SP::cDataSerializerGeneric *), const char *)
int __thiscall __thiscall SP::cDataSerializerMemberVarDVT_bool_::cDataSerializerMemberVarDVT_bool(void *this,int param_1)

{
  return *(int *)((int)this + 0x34) * param_1 * 0x10 + *(int *)((int)this + 0x1c);
}


// [PDB] SP::GetDefaultValue<bool,86103102>
// [PDB] authentic signature: near_c bool8 * (void)
// [PDB] SP::GetDefaultValue<bool,86103102>
// [PDB] authentic signature: near_c bool8 * (void)
int __thiscall __thiscall SP::GetDefaultValue_bool_86103102(void *this,int param_1)

{
  return (param_1 + 1) * *(int *)((int)this + 0x34) * 0x10 + *(int *)((int)this + 0xc);
}


// [PDB] SP::GetDefaultValue<unsigned int,86103105>
// [PDB] authentic signature: near_c unsigned int * (void)
// [PDB] SP::GetDefaultValue<unsigned int,86103105>
// [PDB] authentic signature: near_c unsigned int * (void)
undefined4 __fastcall __thiscall SP::GetDefaultValue_unsigned_int_86103105(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}


// [PDB] SP::GetDefaultValue<unsigned int,86103106>
// [PDB] authentic signature: near_c unsigned int * (void)
// [PDB] SP::GetDefaultValue<unsigned int,86103106>
// [PDB] authentic signature: near_c unsigned int * (void)
bool __fastcall __thiscall SP::GetDefaultValue_unsigned_int_86103106(int param_1)

{
  return *(int *)(param_1 + 8) != 0;
}


// [PDB] SP::GetDefaultValue<unsigned int,86103107>
// [PDB] authentic signature: near_c unsigned int * (void)
// [PDB] SP::GetDefaultValue<unsigned int,86103107>
// [PDB] authentic signature: near_c unsigned int * (void)
bool __fastcall __thiscall SP::GetDefaultValue_unsigned_int_86103107(int param_1)

{
  return *(int *)(param_1 + 0xc) != 0;
}


// [PDB] SP::GetDefaultValue<unsigned int,86103108>
// [PDB] authentic signature: near_c unsigned int * (void)
// [PDB] SP::GetDefaultValue<unsigned int,86103108>
// [PDB] authentic signature: near_c unsigned int * (void)
bool __fastcall __thiscall SP::GetDefaultValue_unsigned_int_86103108(int param_1)

{
  return *(int *)(param_1 + 0x10) != 0;
}


// [PDB] SP::GetDefaultValue<unsigned int,86103109>
// [PDB] authentic signature: near_c unsigned int * (void)
// [PDB] SP::GetDefaultValue<unsigned int,86103109>
// [PDB] authentic signature: near_c unsigned int * (void)
undefined4 __fastcall __thiscall SP::GetDefaultValue_unsigned_int_86103109(int param_1)

{
  if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  return 1;
}


// [PDB] SP::GetDefaultValue<float,86103111>
// [PDB] authentic signature: near_c float * (void)
// [PDB] SP::GetDefaultValue<float,86103111>
// [PDB] authentic signature: near_c float * (void)
undefined4 __fastcall __thiscall SP::GetDefaultValue_float_86103111(int param_1)

{
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    return 1;
  }
  return 0;
}


// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoFreeSubarray - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; EA::AutoRefCount<SP::cVehicle> *)
// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoFreeSubarray - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; EA::AutoRefCount<SP::cVehicle> *)
void __thiscall eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoFreeSubarray(eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *this, EA::AutoRefCount<SP::cVehicle> *param_1)

{
  return *(int *)((int)this + 0x28) +
         ((*(uint *)((int)this + 0x3c) & 1) + *(uint *)((int)this + 0x3c)) * param_1 * 2;
}


// [PDB] eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> - see headers/eastl/DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefC_3d0665d0.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *; const eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *)
// [PDB] eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> - see headers/eastl/DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefC_3d0665d0.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *; const eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *)
undefined4 __cdecl eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64(int *param_1)

{
  if (*param_1 == 0x40) {
    memmove(param_1 + 1,param_1,0x3c);
    *param_1 = 1;
    memmove(param_1 + 4,param_1 + 3,0x30);
    param_1[3] = 0;
    memmove(param_1 + 8,param_1 + 7,0x20);
    param_1[7] = 0;
  }
  if (*param_1 != 1) {
    return 0;
  }
  if (param_1[1] != 0) {
    param_1[1] = param_1[1] + (int)param_1;
  }
  if ((param_1[2] != 0) && (param_1[2] != 0)) {
    param_1[2] = param_1[2] + (int)param_1;
  }
  if ((param_1[3] != 0) && (param_1[3] != 0)) {
    param_1[3] = param_1[3] + (int)param_1;
  }
  if ((param_1[4] != 0) && (param_1[4] != 0)) {
    param_1[4] = param_1[4] + (int)param_1;
  }
  if ((param_1[8] != 0) && (param_1[8] != 0)) {
    param_1[8] = param_1[8] + (int)param_1;
  }
  if ((param_1[5] != 0) && (param_1[5] != 0)) {
    param_1[5] = param_1[5] + (int)param_1;
  }
  if ((param_1[6] != 0) && (param_1[6] != 0)) {
    param_1[6] = param_1[6] + (int)param_1;
  }
  if ((param_1[7] != 0) && (param_1[7] != 0)) {
    param_1[7] = param_1[7] + (int)param_1;
  }
  if ((param_1[9] != 0) && (param_1[9] != 0)) {
    param_1[9] = param_1[9] + (int)param_1;
  }
  if ((param_1[10] != 0) && (param_1[10] != 0)) {
    param_1[10] = param_1[10] + (int)param_1;
  }
  if ((param_1[0xb] != 0) && (param_1[0xb] != 0)) {
    param_1[0xb] = param_1[0xb] + (int)param_1;
  }
  return 1;
}


// [PDB] eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> const *,EA::AutoRefCount<SP::cVehicle> const &,64>::operator++ - see headers/eastl/DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle__const___EA__Au_86a65616.h
// [PDB] authentic signature: thiscall eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> const *,EA::AutoRefCount<SP::cVehicle> const &,64> * (this: eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> const *,EA::AutoRefCount<SP::cVehicle> const &,64> *; void)
// [PDB] eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> const *,EA::AutoRefCount<SP::cVehicle> const &,64>::operator++ - see headers/eastl/DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle__const___EA__Au_86a65616.h
// [PDB] authentic signature: thiscall eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> const *,EA::AutoRefCount<SP::cVehicle> const &,64> * (this: eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> const *,EA::AutoRefCount<SP::cVehicle> const &,64> *; void)
eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> const *,EA::AutoRefCount<SP::cVehicle> const &,64> * eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_const_EA::AutoRefCount_SP::cVehicle_const_64_::operator(eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> const *,EA::AutoRefCount<SP::cVehicle> const &,64> *void)

{
  int iVar1;
  
  iVar1 = ASN1_STRING_set_default_mask_asc(0x200af);
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(code **)(iVar1 + 0xc) = eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return;
}


// [PDB] eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> - see headers/eastl/DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefC_3d0665d0.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *; const eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *, eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>::Increment)
// [PDB] eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> - see headers/eastl/DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefC_3d0665d0.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *; const eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *, eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>::Increment)
void __cdecl eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_64_Increment(eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *param_1, const eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *param_2, eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>::Increment param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    _eh_vector_destructor_iterator_((void *)(param_1 + 0x18),8,4,anonymous_namespace_::ParsePaintUnsigned);
    param_1 = param_1 + 0x38;
    param_3 = param_3 + 0x38;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoFreeSubarrays - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; EA::AutoRefCount<SP::cVehicle> * *, EA::AutoRefCount<SP::cVehicle> * *)
// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoFreeSubarrays - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; EA::AutoRefCount<SP::cVehicle> * *, EA::AutoRefCount<SP::cVehicle> * *)
void __thiscall eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoFreeSubarrays(eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *this, EA::AutoRefCount<SP::cVehicle> * *param_1, EA::AutoRefCount<SP::cVehicle> * *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  int local_4;
  
  puVar6 = *(undefined4 **)((int)this + 4);
  if (puVar6 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar6)) {
      param_2 = param_2 + 0xe;
    }
    if (puVar6 != (undefined4 *)0x0) {
      puVar1 = puVar6 + -0xe;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar6 = puVar1 + -0xe;
    while (puVar6 != param_1) {
      puVar6 = puVar6 + -0xe;
      puVar1 = puVar1 + -0xe;
      puVar4 = puVar6;
      puVar5 = puVar1;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    return;
  }
  local_4 = ((int)puVar6 - *(int *)this) / 0x38;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_006c14cc;
    }
  }
  local_8 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 * 0x38,"Graphics",0);
LAB_006c14cc:
  puVar6 = *(undefined4 **)this;
  puVar1 = (undefined4 *)eastl::vector_SP::cCompiledSplitModelElement_eastl::sp_vector_allocator_::operator(puVar6,param_1,local_8);
  eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_64_Increment((int)puVar6,(int)param_1,(int)local_8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar6 = puVar1;
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *param_2;
      param_2 = param_2 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  puVar6 = *(undefined4 **)((int)this + 4);
  uVar2 = eastl::vector_SP::cCompiledSplitModelElement_eastl::sp_vector_allocator_::operator(param_1,puVar6,puVar1 + 0xe);
  eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_64_Increment((int)param_1,(int)puVar6,(int)(puVar1 + 0xe));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0xe;
  return;
}


// [PDB] SP::SetDefaultValue<bool,86103102>
// [PDB] authentic signature: near_c void (SP::cDataSerializerGeneric *)
// [PDB] SP::SetDefaultValue<bool,86103102>
// [PDB] authentic signature: near_c void (SP::cDataSerializerGeneric *)
void __cdecl __thiscall SP::SetDefaultValue_bool_86103102(SP::cDataSerializerGeneric *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint auStack_30 [3];
  void *pvStack_24;
  int local_18;
  int *local_14;
  int *local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  puStack_8 = &LAB_012142b8;
  pvStack_c = ExceptionList;
  local_18 = param_1[2];
  local_14 = (int *)param_1[3];
  local_10 = (int *)param_1[4];
  param_1 = (int *)0x0;
  local_4 = 0;
  if (((((uint)local_10 & 0xc0000000) == 0x40000000) && (((uint)local_10 & 0xff0000) == 0x600000))
     && (((uint)local_10 & 0x1f000000) == 0)) {
    local_10 = (int *)((uint)local_10 & 0xe1ffffff | 0x1000000);
    pvStack_24 = (void *)0x6c1b61;
    ExceptionList = &pvStack_c;
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar5 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      pvStack_24 = (void *)0x6c1b7a;
      (**(code **)(*piVar5 + 4))();
    }
    pvStack_24 = (void *)0x0;
    auStack_30[2] = 0;
    auStack_30[1] = 0;
    auStack_30[0] = 0;
    cVar2 = (**(code **)(*piVar3 + 0xc))(&local_18,&param_1);
    if ((cVar2 != '\0') && (local_14 != (int *)0x0)) {
      puVar4 = (undefined4 *)(**(code **)(*local_14 + 0xc))(0x2f4e681b);
      piVar5 = local_10;
      if (puVar4 != (undefined4 *)0x0) {
        *local_10 = (int)puVar4;
        (**(code **)*puVar4)();
        goto LAB_006c1bf4;
      }
    }
  }
  else {
    pvStack_24 = (void *)0x6c1bc6;
    ExceptionList = &pvStack_c;
    piVar5 = (int *)FUN_0067de60();
    pvStack_24 = (void *)0x0;
    auStack_30[2] = 0;
    auStack_30[1] = 0;
    auStack_30[0] = 1;
    (**(code **)(*piVar5 + 4))(&local_18,0x2f4e681b);
  }
  piVar5 = local_10;
  FUN_006c1680(piVar1,local_10,auStack_30);
LAB_006c1bf4:
  if (*piVar5 != 0) {
    SP::cCityWalls::UpdateDome(9,*piVar5);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
  }
  ExceptionList = pvStack_24;
  return;
}


// [PDB] eastl::deque<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::begin - see headers/eastl/deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> const *,EA::AutoRefCount<SP::cVehicle> const &,64> (this: const eastl::deque<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; void)
// [PDB] eastl::deque<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::begin - see headers/eastl/deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> const *,EA::AutoRefCount<SP::cVehicle> const &,64> (this: const eastl::deque<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; void)
void __cdecl eastl::deque_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::begin(int param_1,void *param_2,float *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  undefined4 *puVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float *local_50e4;
  float local_50c0;
  float fStack_50bc;
  float fStack_50b8;
  float fStack_50b4;
  float local_50b0;
  float fStack_50ac;
  float fStack_50a8;
  float fStack_50a4;
  float local_50a0;
  float fStack_509c;
  float fStack_5098;
  float fStack_5094;
  float local_5090;
  float fStack_508c;
  float fStack_5088;
  float fStack_5084;
  float local_5080;
  float fStack_507c;
  float fStack_5078;
  float fStack_5074;
  float local_5070;
  float fStack_506c;
  float fStack_5068;
  float fStack_5064;
  float local_5060;
  float fStack_505c;
  float fStack_5058;
  float fStack_5054;
  float local_5050;
  float fStack_504c;
  float fStack_5048;
  float fStack_5044;
  float local_5040;
  float fStack_503c;
  float fStack_5038;
  float fStack_5034;
  float local_5030;
  float fStack_502c;
  float fStack_5028;
  undefined4 uStack_5024;
  float local_5020;
  float fStack_501c;
  float fStack_5018;
  undefined4 uStack_5014;
  float local_4fd0 [1016];
  float local_3ff0 [4087];
  undefined4 uStack_14;
  
  uStack_14 = 0x6c1ce0;
  puVar14 = *(undefined4 **)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 0x10);
  local_50a0 = param_3[8];
  fStack_509c = param_3[9];
  fStack_5098 = param_3[10];
  fStack_5094 = param_3[0xb];
  fVar26 = *param_3;
  fVar27 = param_3[1];
  fVar28 = param_3[2];
  fVar29 = param_3[3];
  fVar30 = param_3[4];
  fVar31 = param_3[5];
  fVar32 = param_3[6];
  fVar33 = param_3[7];
  uVar3 = *(uint *)((int)param_2 + 0x14);
  puVar1 = puVar14 + uVar3 * 2;
  pfVar12 = local_4fd0;
  local_5090 = param_3[0xc];
  fStack_508c = param_3[0xd];
  fStack_5088 = param_3[0xe];
  fStack_5084 = param_3[0xf];
  bVar8 = false;
  if (uVar3 != 0) {
    local_5040 = 1.4142135;
    fStack_503c = 1.4142135;
    fStack_5038 = 1.4142135;
    fStack_5034 = 1.4142135;
    local_5020 = 0.0;
    fStack_501c = 0.0;
    fStack_5018 = 0.0;
    uStack_5014 = 0;
    local_5030 = 0.5;
    fStack_502c = 0.5;
    fStack_5028 = 0.5;
    uStack_5024 = 0x3f000000;
    pfVar13 = local_3ff0 + uVar3 * 0x10;
    uVar15 = uVar3;
    do {
      uVar15 = uVar15 - 1;
      pfVar10 = (float *)FUN_011fda50(param_2,uVar15);
      fVar16 = local_5040 * *pfVar10;
      fVar18 = fStack_503c * pfVar10[1];
      fVar19 = fStack_5038 * pfVar10[2];
      fVar20 = fStack_5034 * pfVar10[3];
      fVar21 = (local_5020 - fVar16) * fVar16 + local_5030;
      fVar22 = (fStack_501c - fVar18) * fVar18 + fStack_502c;
      fVar23 = (fStack_5018 - fVar19) * fVar19 + fStack_5028;
      fVar17 = fVar20 * fVar19 + fVar18 * fVar16;
      fVar24 = fVar18 * fVar16 - fVar20 * fVar19;
      fVar25 = fVar22 + fVar21;
      fVar4 = pfVar10[4];
      fVar5 = pfVar10[5];
      fVar6 = pfVar10[6];
      fVar7 = pfVar10[7];
      pfVar13[-0x18] = fVar23 + fVar22;
      pfVar13[-0x17] = fVar17;
      pfVar13[-0x16] = fVar16 * fVar19 - fVar20 * fVar18;
      pfVar13[-0x15] = fVar24;
      pfVar13[-0x14] = fVar24;
      pfVar13[-0x13] = fVar21 + fVar23;
      pfVar13[-0x12] = fVar20 * fVar16 + fVar19 * fVar18;
      pfVar13[-0x11] = fVar17;
      pfVar13[-0x10] = fVar20 * fVar18 + fVar16 * fVar19;
      pfVar13[-0xf] = fVar19 * fVar18 - fVar20 * fVar16;
      pfVar13[-0xe] = fVar25;
      pfVar13[-0xd] = fVar25;
      pfVar13[-0xc] = fVar4;
      pfVar13[-0xb] = fVar5;
      pfVar13[-10] = fVar6;
      pfVar13[-9] = fVar7;
      pfVar13 = pfVar13 + -0x10;
    } while (uVar15 != 0);
  }
  uVar15 = 0;
  if (uVar3 != 0) {
    pfVar13 = local_3ff0;
    local_50e4 = pfVar12;
    local_50c0 = fVar26;
    fStack_50bc = fVar27;
    fStack_50b8 = fVar28;
    fStack_50b4 = fVar29;
    local_50b0 = fVar30;
    fStack_50ac = fVar31;
    fStack_50a8 = fVar32;
    fStack_50a4 = fVar33;
    do {
      if (bVar8) {
        return;
      }
      fVar4 = pfVar13[-8];
      fVar5 = pfVar13[-7];
      fVar6 = pfVar13[-6];
      fVar7 = pfVar13[-4];
      fVar16 = pfVar13[-3];
      fVar17 = pfVar13[-2];
      local_5080 = fVar5 * fVar30 + fVar4 * fVar26 + fVar6 * local_50a0;
      fStack_507c = fVar5 * fVar31 + fVar4 * fVar27 + fVar6 * fStack_509c;
      fStack_5078 = fVar5 * fVar32 + fVar4 * fVar28 + fVar6 * fStack_5098;
      fStack_5074 = fVar5 * fVar33 + fVar4 * fVar29 + fVar6 * fStack_5094;
      fVar4 = *pfVar13;
      fVar5 = pfVar13[1];
      fVar6 = pfVar13[2];
      local_5070 = fVar16 * fVar30 + fVar7 * fVar26 + fVar17 * local_50a0;
      fStack_506c = fVar16 * fVar31 + fVar7 * fVar27 + fVar17 * fStack_509c;
      fStack_5068 = fVar16 * fVar32 + fVar7 * fVar28 + fVar17 * fStack_5098;
      fStack_5064 = fVar16 * fVar33 + fVar7 * fVar29 + fVar17 * fStack_5094;
      fVar7 = pfVar13[4];
      fVar16 = pfVar13[5];
      fVar17 = pfVar13[6];
      local_5060 = fVar5 * fVar30 + fVar4 * fVar26 + fVar6 * local_50a0;
      fStack_505c = fVar5 * fVar31 + fVar4 * fVar27 + fVar6 * fStack_509c;
      fStack_5058 = fVar5 * fVar32 + fVar4 * fVar28 + fVar6 * fStack_5098;
      fStack_5054 = fVar5 * fVar33 + fVar4 * fVar29 + fVar6 * fStack_5094;
      local_5050 = fVar16 * fVar30 + fVar7 * fVar26 + fVar17 * local_50a0 + local_5090 * 1.0;
      fStack_504c = fVar16 * fVar31 + fVar7 * fVar27 + fVar17 * fStack_509c + fStack_508c * 1.0;
      fStack_5048 = fVar16 * fVar32 + fVar7 * fVar28 + fVar17 * fStack_5098 + fStack_5088 * 1.0;
      fStack_5044 = fVar16 * fVar33 + fVar7 * fVar29 + fVar17 * fStack_5094 + fStack_5084 * 1.0;
      uVar11 = puVar14[1];
      puVar9 = puVar14;
      while (puVar14 = puVar9, uVar11 == uVar15) {
        if ((void *)*puVar9 != (void *)0x0) {
          FUN_011edc10((void *)*puVar9,&local_5080,3);
          fVar26 = local_50c0;
          fVar27 = fStack_50bc;
          fVar28 = fStack_50b8;
          fVar29 = fStack_50b4;
          fVar30 = local_50b0;
          fVar31 = fStack_50ac;
          fVar32 = fStack_50a8;
          fVar33 = fStack_50a4;
        }
        puVar14 = puVar9 + 2;
        pfVar12 = local_50e4;
        if (puVar1 <= puVar14) {
          bVar8 = true;
          break;
        }
        uVar11 = puVar9[3];
        puVar9 = puVar14;
      }
      uVar11 = *(uint *)(*piVar2 + uVar15 * 4) & 3;
      pfVar10 = pfVar12;
      if (uVar11 == 0) {
LAB_006c1fa7:
        local_50c0 = local_5080;
        fStack_50bc = fStack_507c;
        fStack_50b8 = fStack_5078;
        fStack_50b4 = fStack_5074;
        local_50b0 = local_5070;
        fStack_50ac = fStack_506c;
        fStack_50a8 = fStack_5068;
        fStack_50a4 = fStack_5064;
        local_50a0 = local_5060;
        fStack_509c = fStack_505c;
        fStack_5098 = fStack_5058;
        fStack_5094 = fStack_5054;
        local_5090 = local_5050;
        fStack_508c = fStack_504c;
        fStack_5088 = fStack_5048;
        fStack_5084 = fStack_5044;
        pfVar12 = pfVar10;
        fVar26 = local_5080;
        fVar27 = fStack_507c;
        fVar28 = fStack_5078;
        fVar29 = fStack_5074;
        fVar30 = local_5070;
        fVar31 = fStack_506c;
        fVar32 = fStack_5068;
        fVar33 = fStack_5064;
      }
      else if (uVar11 == 1) {
        fVar26 = pfVar12[-0x10];
        fVar27 = pfVar12[-0xf];
        fVar28 = pfVar12[-0xe];
        fVar29 = pfVar12[-0xd];
        fVar30 = pfVar12[-0xc];
        fVar31 = pfVar12[-0xb];
        fVar32 = pfVar12[-10];
        fVar33 = pfVar12[-9];
        local_50a0 = pfVar12[-8];
        fStack_509c = pfVar12[-7];
        fStack_5098 = pfVar12[-6];
        fStack_5094 = pfVar12[-5];
        local_5090 = pfVar12[-4];
        fStack_508c = pfVar12[-3];
        fStack_5088 = pfVar12[-2];
        fStack_5084 = pfVar12[-1];
        pfVar12 = pfVar12 + -0x10;
        local_50e4 = pfVar12;
        local_50c0 = fVar26;
        fStack_50bc = fVar27;
        fStack_50b8 = fVar28;
        fStack_50b4 = fVar29;
        local_50b0 = fVar30;
        fStack_50ac = fVar31;
        fStack_50a8 = fVar32;
        fStack_50a4 = fVar33;
      }
      else if (uVar11 == 2) {
        pfVar10 = pfVar12 + 0x10;
        pfVar12[8] = local_50a0;
        pfVar12[9] = fStack_509c;
        pfVar12[10] = fStack_5098;
        pfVar12[0xb] = fStack_5094;
        *pfVar12 = fVar26;
        pfVar12[1] = fVar27;
        pfVar12[2] = fVar28;
        pfVar12[3] = fVar29;
        pfVar12[4] = fVar30;
        pfVar12[5] = fVar31;
        pfVar12[6] = fVar32;
        pfVar12[7] = fVar33;
        pfVar12[0xc] = local_5090;
        pfVar12[0xd] = fStack_508c;
        pfVar12[0xe] = fStack_5088;
        pfVar12[0xf] = fStack_5084;
        local_50e4 = pfVar10;
        goto LAB_006c1fa7;
      }
      uVar15 = uVar15 + 1;
      pfVar13 = pfVar13 + 0x10;
    } while (uVar15 < uVar3);
  }
  return;
}


// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoReallocPtrArray - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; unsigned int, eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::Side)
// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoReallocPtrArray - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; unsigned int, eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::Side)
void __fastcall eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoReallocPtrArray(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0140a578;
  return;
}


// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoReallocPtrArray - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; unsigned int, eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::Side)
// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoReallocPtrArray - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; unsigned int, eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::Side)
void __cdecl eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoReallocPtrArray(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    uVar1 = *(uint *)(param_2 + uVar3 * 8);
    if (uVar1 == 0) {
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
    }
    else {
      puVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,uVar1,*(uint *)(param_2 + 4 + uVar3 * 8),0,0);
      *(uint **)(param_1 + uVar3 * 4) = puVar2;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}


// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoReallocPtrArray - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; unsigned int, eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::Side)
// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoReallocPtrArray - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; unsigned int, eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::Side)
void __cdecl eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoReallocPtrArray(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + uVar2 * 4);
    if (iVar1 != 0) {
      SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,iVar1);
      *(undefined4 *)(param_1 + uVar2 * 4) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return;
}


// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoInit - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; unsigned int)
// [PDB] eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::DoInit - see headers/eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::DequeBase<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; unsigned int)
void __fastcall eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoInit(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ec20;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::outlet_new;
  local_4 = 0;
  if (param_1[6] != 0) {
    FUN_011e40a0(param_1[6]);
  }
  eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoReallocPtrArray((int)(param_1 + 9));
  if (param_1[8] != 0) {
    FUN_011fb220();
  }
  eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoReallocPtrArray((int)(param_1 + 0xd));
  local_4 = 1;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}








// [PDB] eastl::deque<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::~deque<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> - see headers/eastl/deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; void)
// [PDB] eastl::deque<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64>::~deque<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> - see headers/eastl/deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h
// [PDB] authentic signature: thiscall void (this: eastl::deque<EA::AutoRefCount<SP::cVehicle>,eastl::allocator,64> *; void)
void __cdecl eastl::deque_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::_deque_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  
  puVar9 = param_1;
  if (param_1 != param_2) {
    while (puVar9 = puVar9 + 6, puVar9 != param_2) {
      uVar1 = puVar9[2];
      uVar2 = puVar9[3];
      uVar3 = *puVar9;
      uVar4 = puVar9[1];
      uVar5 = puVar9[4];
      uVar6 = puVar9[5];
      puVar8 = puVar9;
      for (puVar10 = puVar9; puVar10 != param_1; puVar10 = puVar10 + -6) {
        puVar11 = puVar8 + -6;
        uVar7 = puVar8[-5];
        if (((uVar7 <= uVar4) && ((uVar4 != uVar7 || (*puVar11 <= uVar3)))) &&
           ((uVar3 != *puVar11 ||
            (((uVar4 != uVar7 || (puVar8[-3] < uVar2)) ||
             ((puVar8[-3] <= uVar2 && (puVar8[-4] <= uVar1)))))))) break;
        *puVar10 = *puVar11;
        puVar10[1] = puVar8[-5];
        puVar10[2] = puVar8[-4];
        puVar10[3] = puVar8[-3];
        puVar10[4] = puVar8[-2];
        puVar10[5] = puVar8[-1];
        puVar8 = puVar11;
      }
      *puVar10 = uVar3;
      puVar10[1] = uVar4;
      puVar10[2] = uVar1;
      puVar10[3] = uVar2;
      puVar10[4] = uVar5;
      puVar10[5] = uVar6;
    }
  }
  return;
}


// [PDB] eastl::copy_chooser<eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>,eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> >
// [PDB] authentic signature: near_c eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> (eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>, eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>, eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>)
// [PDB] eastl::copy_chooser<eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>,eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> >
// [PDB] authentic signature: near_c eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> (eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>, eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>, eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>)
undefined4 * __thiscall eastl::copy_chooser_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined2 *)((int)this + 8) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)((int)this + 10) = *(undefined2 *)((int)param_1 + 10);
  puVar1 = (undefined4 *)param_1[3];
  *(undefined4 **)((int)this + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  return this;
}





// [PDB] SP::cCommodityNode::AddDebugInfo - see headers/SP/cCommodityNode.h
// [PDB] authentic signature: thiscall void (this: SP::cCommodityNode *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cCommodityNode::AddDebugInfo - see headers/SP/cCommodityNode.h
// [PDB] authentic signature: thiscall void (this: SP::cCommodityNode *; eastl::basic_string<char,eastl::allocator> *)
void __cdecl __thiscall SP::cCommodityNode::AddDebugInfo(SP::cCommodityNode *param_1, eastl::basic_string<char,eastl::allocator> *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_1) * 0x2aaaaaab;
  iVar1 = (param_2 - param_1) / 0x18;
  if (1 < iVar1) {
    iVar4 = (iVar1 + -2 >> 1) + 1;
    iVar3 = param_1 + iVar4 * 0x18;
    do {
      iVar4 = iVar4 + -1;
      iVar2 = FUN_006c2bc0(param_1,iVar4,iVar1,iVar4,*(uint *)(iVar3 + -0x18),
                           *(uint *)(iVar3 + -0x14),*(uint *)(iVar3 + -0x10),*(uint *)(iVar3 + -0xc)
                           ,*(uint *)(iVar3 + -8),*(uint *)(iVar3 + -4));
      iVar3 = iVar3 + -0x18;
    } while (iVar4 != 0);
  }
  return iVar2;
}




// [PDB] SP::cCommodityNode::AddDebugInfo - see headers/SP/cCommodityNode.h
// [PDB] authentic signature: thiscall void (this: SP::cCommodityNode *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cCommodityNode::AddDebugInfo - see headers/SP/cCommodityNode.h
// [PDB] authentic signature: thiscall void (this: SP::cCommodityNode *; eastl::basic_string<char,eastl::allocator> *)
void __cdecl __thiscall SP::cCommodityNode::AddDebugInfo(SP::cCommodityNode *param_1, eastl::basic_string<char,eastl::allocator> *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1;
  iVar1 = iVar3 / 0x18;
  iVar2 = iVar1;
  while (1 < iVar2) {
    FUN_006c2e00(param_1,param_2);
    iVar3 = iVar3 + -0x18;
    iVar1 = iVar3 * 0x2aaaaaab;
    param_2 = param_2 + -0x18;
    iVar2 = iVar3 / 0x18;
  }
  return iVar1;
}




// [PDB] eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>::copy - see headers/eastl/DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefC_3d0665d0.h
// [PDB] authentic signature: thiscall eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> (this: eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *; const eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *, const eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *, eastl::integral_constant<bool,0>)
// [PDB] eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64>::copy - see headers/eastl/DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefC_3d0665d0.h
// [PDB] authentic signature: thiscall eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> (this: eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *; const eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *, const eastl::DequeIterator<EA::AutoRefCount<SP::cVehicle>,EA::AutoRefCount<SP::cVehicle> *,EA::AutoRefCount<SP::cVehicle> &,64> *, eastl::integral_constant<bool,0>)
void __fastcall eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::copy(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0140a660;
  param_1[1] = &PTR_LAB_0140d178;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  return;
}


