// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,0,0>::operator* - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__unsigned_int__0_0_.h
// [PDB] authentic signature: thiscall eastl::pair<unsigned int const ,unsigned int> * (this: const eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,0,0> *; void)
// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,0,0>::operator* - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__unsigned_int__0_0_.h
// [PDB] authentic signature: thiscall eastl::pair<unsigned int const ,unsigned int> * (this: const eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,0,0> *; void)
undefined1 __thiscall eastl::hashtable_iterator_eastl::pair_unsigned_int_const_unsigned_int_0_0_::operator(void *this,char param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float local_dc [3];
  float local_d0 [3];
  float local_c4;
  float local_c0 [3];
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8 [3];
  float local_9c [3];
  float local_90 [3];
  float local_84;
  float local_80;
  float local_7c;
  float local_70 [3];
  float local_64;
  float local_60;
  float local_5c [3];
  float local_50;
  float local_4c;
  float local_48;
  int local_44;
  int local_40;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if (*(int *)(*(int *)this + 0x28) != 0) {
    local_2c = 0.99;
    local_34 = *(int *)(*(int *)this + 0x28);
    fVar3 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(local_34);
    local_38 = (float)(fVar3 * (float10)local_2c);
    if ((*(uint *)(*(int *)this + 0xdcc) & 0x2000) != 0) {
      fVar3 = FUN_007f9410(local_34);
      local_38 = (float)(fVar3 * (float10)local_2c);
    }
    fVar3 = FUN_004adb00(local_34);
    local_24 = (float)(fVar3 * (float10)local_2c);
    fVar3 = FUN_004adb40(local_34);
    local_30 = (float)(fVar3 * (float10)local_2c);
    fVar3 = FUN_0043f250(*(void **)this);
    local_28 = (float)fVar3;
    local_3c = 0.05;
    local_20 = *(float *)((int)this + 0x1c);
    local_1c = *(float *)((int)this + 0x20);
    local_18 = *(float *)((int)this + 0x24);
    if ((param_1 == '\0') && (*(int *)((int)this + 4) != 0)) {
      local_44 = *(int *)(*(int *)this + 0x28);
      local_40 = FUN_004ac480(local_44);
      if (local_40 != 0) {
        FUN_004a5d10(local_5c,local_40);
        pfVar1 = FUN_0041db10(local_90,&local_20,local_5c);
        local_84 = *pfVar1;
        local_80 = pfVar1[1];
        local_7c = pfVar1[2];
        FUN_00449c20(local_70,&local_84);
        fVar3 = (float10)FUN_004a5bd0(local_40);
        local_60 = (float)fVar3;
        pfVar1 = FUN_0041dca0(local_9c,local_70,&local_60);
        pfVar1 = FUN_0041dc10(local_a8,local_5c,pfVar1);
        local_50 = *pfVar1;
        local_4c = pfVar1[1];
        local_48 = pfVar1[2];
        pfVar1 = FUN_0041db10(local_c0,&local_20,&local_50);
        local_b4 = *pfVar1;
        local_b0 = pfVar1[1];
        local_ac = pfVar1[2];
        fVar3 = FUN_0040ae50();
        local_64 = (float)fVar3;
        if (local_64 < local_28 + local_3c) {
          local_c4 = local_28 + local_3c;
          pfVar1 = FUN_0041dca0(local_d0,local_70,&local_c4);
          pfVar1 = FUN_0041dc10(local_dc,&local_50,pfVar1);
          local_20 = *pfVar1;
          local_1c = pfVar1[1];
          local_18 = pfVar1[2];
          local_5 = 1;
        }
      }
    }
    FUN_00485b90(this,(int *)&local_14);
    if (local_18 < local_c) {
      local_20 = local_14;
      local_1c = local_10;
      local_18 = local_c;
      local_5 = 1;
    }
    if ((param_1 == '\0') &&
       (iVar2 = eastl::generic_iterator_EA::AutoRefCount_SP::cEgg_void_::operator(&local_20,local_38,local_24,local_30,(float *)0x0), iVar2 != 3)) {
      local_5 = 1;
    }
    *(float *)((int)this + 0x1c) = local_20;
    *(float *)((int)this + 0x20) = local_1c;
    *(float *)((int)this + 0x24) = local_18;
  }
  return local_5;
}


// [PDB] EA::COM::interface_cast<SP::cSPCreatureAnimal *,SP::cSpatialObject,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cSPCreatureAnimal * (const EA::AutoRefCount<SP::cSpatialObject> *)
// [PDB] EA::COM::interface_cast<SP::cSPCreatureAnimal *,SP::cSpatialObject,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cSPCreatureAnimal * (const EA::AutoRefCount<SP::cSpatialObject> *)
SP::cSPCreatureAnimal * __fastcall EA::COM::interface_cast_SP::cSPCreatureAnimal_SP::cSpatialObject_EA::AutoRefCount(const EA::AutoRefCount<SP::cSpatialObject> *param_1)

{
  char extraout_AL;
  float10 fVar1;
  float local_18;
  int local_14;
  int local_10;
  float local_c;
  char local_6;
  undefined1 local_5;
  
  local_6 = '\0';
  fVar1 = EA::AutoRefCount_SP::cSPGameDataUFO_::AutoRefCount_SP::cSPGameDataUFO_cSPGameDataUFO(param_1);
  local_c = (float)fVar1;
  FUN_004974e0((void *)*param_1,(float)param_1[7],(float)param_1[8],(float)param_1[9],&local_18,
               &local_5,1.0,'\0');
  if ((extraout_AL != '\0') &&
     ((param_1[1] == 0 || (fVar1 = EA::AutoRefCount_SP::cSPGameDataUFO_::AutoRefCount_SP::cSPGameDataUFO_cSPGameDataUFO((void *)param_1[1]), fVar1 == (float10)0)))) {
    param_1[7] = (int)local_18;
    param_1[8] = local_14;
    param_1[9] = local_10;
    FUN_00435a10((void *)*param_1,0xf,'\x01');
    local_6 = '\x01';
  }
  if ((local_6 == '\0') && ((*(uint *)(*param_1 + 0xdc8) & 0x8000) != 0)) {
    FUN_00435a10((void *)*param_1,0xf,'\0');
  }
  return local_6;
}


// [PDB] EA::COM::interface_cast<SP::cPlayAnimationCommandData *,EA::COM::IUnknown32>
// [PDB] authentic signature: near_c SP::cPlayAnimationCommandData * (const EA::COM::IUnknown32 *)
// [PDB] EA::COM::interface_cast<SP::cPlayAnimationCommandData *,EA::COM::IUnknown32>
// [PDB] authentic signature: near_c SP::cPlayAnimationCommandData * (const EA::COM::IUnknown32 *)
undefined1 __thiscall EA::COM::interface_cast_SP::cPlayAnimationCommandData_EA::COM::IUnknown32(void *this,int param_1)

{
  char cVar1;
  uint uVar2;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if ((param_1 != 0) && (*(int *)((int)this + 4) != 0)) {
    cVar1 = FUN_00435c80(*(int *)this);
    if (cVar1 == '\0') {
      FUN_0043f5b0(*(void **)this,&local_14,*(float *)((int)this + 0x1c),
                   *(float *)((int)this + 0x20),*(float *)((int)this + 0x24),param_1);
      uVar2 = FUN_0041dd30(&local_14,(float *)((int)this + 0x1c));
      if ((uVar2 & 0xff) != 0) {
        FUN_00485930(this,local_14,local_10,local_c);
        local_5 = 1;
      }
    }
  }
  return local_5;
}


// [PDB] EA::AutoRefCount<SP::cSPGameDataUFO>::AutoRefCount<SP::cSPGameDataUFO> - see headers/EA/AutoRefCount_SP__cSPGameDataUFO_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPGameDataUFO> *; SP::cSPGameDataUFO *)
// [PDB] EA::AutoRefCount<SP::cSPGameDataUFO>::AutoRefCount<SP::cSPGameDataUFO> - see headers/EA/AutoRefCount_SP__cSPGameDataUFO_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPGameDataUFO> *; SP::cSPGameDataUFO *)
void __thiscall EA::AutoRefCount_SP::cSPGameDataUFO_::AutoRefCount_SP::cSPGameDataUFO(EA::AutoRefCount<SP::cSPGameDataUFO> *this, SP::cSPGameDataUFO *param_1)

{
  if (param_1[1] != 0) {
    EA::AutoRefCount_SP::cSPPlanetaryArtifact_::_AutoRefCount_SP::cSPPlanetaryArtifact((void *)param_1[1],param_1);
  }
  FUN_00454860((void *)((int)this + 8),&param_1);
  FUN_00438700(*(void **)this,(int *)*param_1);
  param_1[1] = (int)this;
  return;
}


// [PDB] EA::AutoRefCount<SP::cSPPlanetaryArtifact>::~AutoRefCount<SP::cSPPlanetaryArtifact> - see headers/EA/AutoRefCount_SP__cSPPlanetaryArtifact_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPPlanetaryArtifact> *; void)
// [PDB] EA::AutoRefCount<SP::cSPPlanetaryArtifact>::~AutoRefCount<SP::cSPPlanetaryArtifact> - see headers/EA/AutoRefCount_SP__cSPPlanetaryArtifact_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPPlanetaryArtifact> *; void)
void __thiscall EA::AutoRefCount_SP::cSPPlanetaryArtifact_::_AutoRefCount_SP::cSPPlanetaryArtifact(void *this,int *param_1)

{
  int *local_14;
  
  for (local_14 = *(int **)((int)this + 8);
      (local_14 != *(int **)((int)this + 0xc) && ((int *)*local_14 != param_1));
      local_14 = local_14 + 1) {
  }
  if (local_14 != *(int **)((int)this + 0xc)) {
    eastl::vector_EA::AutoRefCount_SP::cSPGameDataUFO_eastl::sp_vector_allocator_::push_back((void *)((int)this + 8),local_14);
    if (*(int *)(*param_1 + 0x33c) != 0) {
      FUN_00438a40(*(void **)(*param_1 + 0x33c),(void *)*param_1);
    }
    param_1[1] = 0;
  }
  return;
}


// [PDB] EA::AutoRefCount<SP::cSPGameDataUFO>::AutoRefCount<SP::cSPGameDataUFO> - see headers/EA/AutoRefCount_SP__cSPGameDataUFO_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPGameDataUFO> *; const EA::AutoRefCount<SP::cSPGameDataUFO> *)
// [PDB] EA::AutoRefCount<SP::cSPGameDataUFO>::AutoRefCount<SP::cSPGameDataUFO> - see headers/EA/AutoRefCount_SP__cSPGameDataUFO_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPGameDataUFO> *; const EA::AutoRefCount<SP::cSPGameDataUFO> *)
float10 __fastcall EA::AutoRefCount_SP::cSPGameDataUFO_::AutoRefCount_SP::cSPGameDataUFO_cSPGameDataUFO(void *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(void **)((int)param_1 + 4);
  if (local_c == (void *)0x0) {
    local_c = param_1;
  }
  iVar1 = eastl::generic_iterator_EA::AutoRefCount_SP::cCity_void_::base(local_c,'\0');
  local_8 = (float)iVar1;
  if (ABS(*(float *)((int)local_c + 0x1c)) < 0.001) {
    local_8 = 0.0;
  }
  iVar1 = eastl::generic_iterator_EA::AutoRefCount_SP::cCity_void_::base(param_1,'\0');
  local_10 = (float)iVar1;
  if (ABS(*(float *)((int)param_1 + 0x1c)) < 0.001) {
    local_10 = 0.0;
  }
  if ((local_8 != local_10) && (local_8 != 0.0)) {
    local_10 = local_8;
  }
  return (float10)local_10;
}


// [PDB] eastl::generic_iterator<EA::AutoRefCount<SP::cCity> *,void>::base - see headers/eastl/generic_iterator_EA__AutoRefCount_SP__cCity____void_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cCity> * * (this: const eastl::generic_iterator<EA::AutoRefCount<SP::cCity> *,void> *; void)
// [PDB] eastl::generic_iterator<EA::AutoRefCount<SP::cCity> *,void>::base - see headers/eastl/generic_iterator_EA__AutoRefCount_SP__cCity____void_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cCity> * * (this: const eastl::generic_iterator<EA::AutoRefCount<SP::cCity> *,void> *; void)
int __thiscall eastl::generic_iterator_EA::AutoRefCount_SP::cCity_void_::base(void *this,char param_1)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_30 [3];
  undefined4 local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  if (-0.001 <= *(float *)((int)this + 0x1c)) {
    if (*(float *)((int)this + 0x1c) <= 0.001) {
      local_54 = 0.0;
    }
    else {
      local_54 = 1.0;
    }
    local_50 = local_54;
  }
  else {
    local_50 = -1.0;
  }
  local_c = (int)local_50;
  iVar3 = local_c;
  if (((param_1 != '\0') && (local_c == 0)) &&
     (local_8 = local_c, bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)this + 8)), iVar3 = local_c, !bVar1)) {
    pfVar2 = FUN_0041db10(local_30,(float *)(**(int **)((int)this + 8) + 0x1c),
                          (float *)((int)this + 0x1c));
    local_18 = *pfVar2;
    local_14 = pfVar2[1];
    local_10 = pfVar2[2];
    if (-0.001 <= local_18) {
      if (local_18 <= 0.001) {
        local_5c = 0.0;
      }
      else {
        local_5c = 1.0;
      }
      local_58 = local_5c;
    }
    else {
      local_58 = -1.0;
    }
    local_c = (int)local_58;
    iVar3 = local_c;
    if (local_c == 0) {
      local_20 = 0;
      local_1c = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
      while ((iVar3 = local_c, local_20 < local_1c &&
             (iVar3 = eastl::generic_iterator_EA::AutoRefCount_SP::cCity_void_::base(*(void **)(*(int *)((int)this + 8) + local_20 * 4),param_1),
             iVar3 == 0))) {
        local_20 = local_20 + 1;
        local_24 = 0;
      }
    }
  }
  return iVar3;
}


// [PDB] EA::AutoRefCount<SP::cSPPlanetaryArtifact>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cSPPlanetaryArtifact_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cSPPlanetaryArtifact> *; unsigned int)
// [PDB] EA::AutoRefCount<SP::cSPPlanetaryArtifact>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cSPPlanetaryArtifact_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cSPPlanetaryArtifact> *; unsigned int)
void * __thiscall EA::AutoRefCount_SP::cSPPlanetaryArtifact_::_scalar_deleting_destructor(EA::AutoRefCount<SP::cSPPlanetaryArtifact> *this, unsigned int param_1)

{
  bool bVar1;
  float *pfVar2;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_24 [6];
  int local_c;
  int local_8;
  
  if (-0.001 <= *(float *)(*(int *)this + 0x48)) {
    if (*(float *)(*(int *)this + 0x48) <= 0.001) {
      local_4c = 0.0;
    }
    else {
      local_4c = 1.0;
    }
    local_48 = local_4c;
  }
  else {
    local_48 = -1.0;
  }
  local_c = (int)local_48;
  if (((param_1 != '\0') && (local_c == 0)) &&
     (local_8 = local_c, bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)this + 8)), !bVar1)) {
    pfVar2 = FUN_0041db10(local_24,(float *)(*(int *)**(undefined4 **)((int)this + 8) + 0x48),
                          (float *)(*(int *)this + 0x48));
    if (-0.001 <= *pfVar2) {
      if (*pfVar2 <= 0.001) {
        local_54 = 0.0;
      }
      else {
        local_54 = 1.0;
      }
      local_50 = local_54;
    }
    else {
      local_50 = -1.0;
    }
    local_c = (int)local_50;
  }
  return local_c;
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cSPGameDataUFO> *,EA::AutoRefCount<SP::cSPGameDataUFO> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPGameDataUFO> * (EA::AutoRefCount<SP::cSPGameDataUFO> *, EA::AutoRefCount<SP::cSPGameDataUFO> *, EA::AutoRefCount<SP::cSPGameDataUFO> *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cSPGameDataUFO> *,EA::AutoRefCount<SP::cSPGameDataUFO> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPGameDataUFO> * (EA::AutoRefCount<SP::cSPGameDataUFO> *, EA::AutoRefCount<SP::cSPGameDataUFO> *, EA::AutoRefCount<SP::cSPGameDataUFO> *)
undefined4 * __fastcall eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPGameDataUFO_EA::AutoRefCount_SP::cSPGameDataUFO(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return param_1;
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cSPPlanetaryArtifact> *,EA::AutoRefCount<SP::cSPPlanetaryArtifact> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPPlanetaryArtifact> * (EA::AutoRefCount<SP::cSPPlanetaryArtifact> *, EA::AutoRefCount<SP::cSPPlanetaryArtifact> *, EA::AutoRefCount<SP::cSPPlanetaryArtifact> *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cSPPlanetaryArtifact> *,EA::AutoRefCount<SP::cSPPlanetaryArtifact> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPPlanetaryArtifact> * (EA::AutoRefCount<SP::cSPPlanetaryArtifact> *, EA::AutoRefCount<SP::cSPPlanetaryArtifact> *, EA::AutoRefCount<SP::cSPPlanetaryArtifact> *)
int __fastcall eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPPlanetaryArtifact_EA::AutoRefCount_SP::cSPPlanetaryArtifact(int param_1)

{
  return *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2;
}


// [PDB] eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator>::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cTreeClumpData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator>::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator> - see headers/eastl/vector_SP__cTreeClumpData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeClumpData *,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void eastl::vector_SP::cTreeClumpData_eastl::sp_vector_allocator_::vector_SP::cTreeClumpData_eastl::sp_vector_allocator(int param_1)

{
  int iVar1;
  int iVar2;
  uint local_1c;
  int local_c;
  
  if (param_1 != 0) {
    local_c = 0;
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 8);
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      eastl::vector_SP::cTreeClumpData_eastl::sp_vector_allocator_::vector_SP::cTreeClumpData_eastl::sp_vector_allocator(*(int *)(*(int *)(param_1 + 8) + local_c * 4));
    }
    if (param_1 != 0) {
      for (local_1c = *(uint *)(param_1 + 8); local_1c < *(uint *)(param_1 + 0xc);
          local_1c = local_1c + 4) {
      }
      FUN_00425990((int *)(param_1 + 8));
      SP::cMeshSimplifier::Simplify(param_1);
    }
  }
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__allocator_east_78c548b5.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__allocator_east_78c548b5.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
void __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(void *this,int *param_1,char param_2)

{
  int iVar1;
  float *pfVar2;
  float local_30 [3];
  float local_24 [3];
  int local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    if ((param_1 == *(int **)((int)this + 0x18)) || (param_2 == '\0')) {
      iVar1 = *param_1;
      param_1[7] = *(int *)(iVar1 + 0x48);
      param_1[8] = *(int *)(iVar1 + 0x4c);
      param_1[9] = *(int *)(iVar1 + 0x50);
    }
    else {
      pfVar2 = FUN_0041db10(local_24,(float *)(param_1 + 10),
                            (float *)(*(int *)((int)this + 0x18) + 0x28));
      local_10 = *pfVar2;
      local_c = pfVar2[1];
      local_8 = pfVar2[2];
      pfVar2 = FUN_0041dc10(local_30,(float *)(**(int **)((int)this + 0x18) + 0x48),&local_10);
      param_1[7] = (int)*pfVar2;
      param_1[8] = (int)pfVar2[1];
      param_1[9] = (int)pfVar2[2];
    }
    local_18 = 0;
    local_14 = param_1[3] - param_1[2] >> 2;
    for (; local_18 < local_14; local_18 = local_18 + 1) {
      eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(this,*(int **)(param_1[2] + local_18 * 4),'\x01');
    }
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator>::~vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator>::~vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> *; void)
void eastl::vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator_::_vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator(int param_1,int param_2)

{
  float *pfVar1;
  float local_30 [3];
  float local_24 [3];
  int local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_1 != 0) {
    if (param_1 != param_2) {
      pfVar1 = FUN_0041db10(local_24,(float *)(param_1 + 0x28),(float *)(param_2 + 0x28));
      local_10 = *pfVar1;
      local_c = pfVar1[1];
      local_8 = pfVar1[2];
      pfVar1 = FUN_0041dc10(local_30,(float *)(param_2 + 0x1c),&local_10);
      *(float *)(param_1 + 0x1c) = *pfVar1;
      *(float *)(param_1 + 0x20) = pfVar1[1];
      *(float *)(param_1 + 0x24) = pfVar1[2];
    }
    local_18 = 0;
    local_14 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
    for (; local_18 < local_14; local_18 = local_18 + 1) {
      eastl::vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator_::_vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator(*(int *)(*(int *)(param_1 + 8) + local_18 * 4),param_2);
    }
  }
  return;
}


// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
void __thiscall SP::GetRelativePosition(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int local_18;
  float local_10;
  int local_c;
  int local_8;
  
  cVar3 = FUN_00435c80(*param_1);
  if (cVar3 == '\0') {
    EA::COM::interface_cast_SP::cGameData_SP::cCombatant(&local_10,(float *)(param_1 + 10));
    param_1[10] = (int)local_10;
    param_1[0xb] = local_c;
    param_1[0xc] = local_8;
  }
  local_18 = 0;
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  for (; local_18 < iVar1 - iVar2 >> 2; local_18 = local_18 + 1) {
    SP::GetRelativePosition(*(int **)(param_1[2] + local_18 * 4),param_2);
  }
  return;
}


// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
void __thiscall SP::GetRelativePosition(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int local_18;
  float local_10;
  int local_c;
  int local_8;
  
  cVar3 = FUN_00435c80(*param_1);
  if (cVar3 == '\0') {
    EA::COM::interface_cast_SP::cGameData_SP::cCombatant(&local_10,(float *)(param_1 + 0xd));
    param_1[0xd] = (int)local_10;
    param_1[0xe] = local_c;
    param_1[0xf] = local_8;
  }
  local_18 = 0;
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  for (; local_18 < iVar1 - iVar2 >> 2; local_18 = local_18 + 1) {
    SP::GetRelativePosition(*(int **)(param_1[2] + local_18 * 4),param_2);
  }
  return;
}


// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
void __thiscall __thiscall SP::GetRelativePosition(void *this,int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *local_28;
  int local_1c;
  float local_14;
  int local_10;
  int local_c;
  bool local_5;
  
  if (param_2 == (undefined4 *)0x0) {
    local_5 = param_1 == *(int **)((int)this + 0x18);
  }
  else {
    for (local_28 = (int *)*param_2;
        (local_28 != (int *)param_2[1] && ((int *)*local_28 != param_1)); local_28 = local_28 + 1) {
    }
    local_5 = local_28 != (int *)param_2[1];
  }
  if (local_5 == false) {
    cVar3 = FUN_00435c80(*param_1);
    if (cVar3 == '\0') {
      EA::COM::interface_cast_SP::cGameData_SP::cCombatant(&local_14,(float *)(param_1 + 7));
      param_1[7] = (int)local_14;
      param_1[8] = local_10;
      param_1[9] = local_c;
    }
  }
  local_1c = 0;
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  for (; local_1c < iVar1 - iVar2 >> 2; local_1c = local_1c + 1) {
    SP::GetRelativePosition(this,*(int **)(param_1[2] + local_1c * 4),param_2);
  }
  return;
}


// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
void __thiscall SP::GetRelativePosition(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int local_18;
  float local_10;
  int local_c;
  int local_8;
  
  cVar3 = FUN_00435c80(*param_1);
  if (cVar3 == '\0') {
    EA::COM::interface_cast_SP::cGameData_SP::cCombatant(&local_10,(float *)(param_1 + 7));
    param_1[7] = (int)(param_2 * 2.0 + local_10);
    param_1[8] = local_c;
    param_1[9] = local_8;
    local_18 = 0;
    iVar1 = param_1[3];
    iVar2 = param_1[2];
    for (; local_18 < iVar1 - iVar2 >> 2; local_18 = local_18 + 1) {
      SP::GetRelativePosition(*(int **)(param_1[2] + local_18 * 4),param_2);
    }
  }
  return;
}


// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
void __thiscall __thiscall SP::GetRelativePosition(void *this,undefined4 *param_1,char param_2)

{
  if (param_2 == '\0') {
    FUN_0049d1f0(*(void **)((int)this + 0x14),*(float *)(*(int *)((int)this + 0x18) + 0x28),'\0',
                 '\0');
  }
  SP::GetRelativePosition(this,*(int **)((int)this + 0x18),param_1);
  SP::GetRelativePosition(*(int **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0x18) + 0x28));
  SP::GetRelativePosition(*(int **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0x18) + 0x34));
  FUN_00488a50(this);
  return;
}


// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
void __thiscall __thiscall SP::GetRelativePosition(void *this,int param_1,char param_2)

{
  if (param_1 != 0) {
    if (param_2 == '\0') {
      FUN_0049d1f0(*(void **)((int)this + 0x14),*(float *)(param_1 + 0x48),'\0','\0');
    }
    SP::GetRelativePosition(*(int **)((int)this + 0x18),*(float *)(*(int *)((int)this + 0x18) + 0x1c));
    SP::GetRelativePosition(*(int **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0x18) + 0x28));
    SP::GetRelativePosition(*(int **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0x18) + 0x34));
    FUN_004961d0(*(int *)((int)this + 0x14),this);
  }
  return;
}


// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
// [PDB] SP::GetRelativePosition
// [PDB] authentic signature: near_c cSPVector3 (const SP::cCinematicObjectData *, unsigned int, unsigned int, unsigned int, const cSPVector3 *)
void __thiscall __thiscall SP::GetRelativePosition(void *this,int param_1)

{
  FUN_00489900(this,param_1);
  SP::AddObject(this);
  SP::DrawBehaviorInfo(this,*(int **)this,*(int **)((int)this + 4));
  FUN_0048c790(*(int *)((int)this + 0x14),this,'\0');
  FUN_004890e0(this,'\x01');
  return;
}


// [PDB] SP::AddObject
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
// [PDB] SP::AddObject
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
void __fastcall __thiscall SP::AddObject(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_8;
  
  if (*(int *)((int)param_1 + 0x20) != 0) {
    local_8 = 0;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x18) + 0xc);
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x18) + 8);
    for (; local_8 < iVar1 - iVar2 >> 2; local_8 = local_8 + 1) {
      FUN_0048afc0(*(void **)(*(int *)(*(int *)((int)param_1 + 0x18) + 8) + local_8 * 4));
    }
    eastl::vector_EA::AutoRefCount_SP::cSPGameDataUFO_eastl::sp_vector_allocator_::DoInsertValue(param_1);
    local_10 = 0;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x18) + 0xc);
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x18) + 8);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      FUN_0048afc0(*(void **)(*(int *)(*(int *)((int)param_1 + 0x18) + 8) + local_10 * 4));
    }
    FUN_00489c60(param_1,*(int **)((int)param_1 + 0x18),'\x01');
  }
  return;
}


// [PDB] SP::AddObject
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
// [PDB] SP::AddObject
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
void __fastcall __thiscall SP::AddObject(void *param_1)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float local_34 [3];
  float local_28;
  float local_24;
  float local_20;
  float local_1c [3];
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0048c610(param_1,local_1c);
  iVar1 = *(int *)((int)param_1 + 0x14);
  local_10 = *(float *)(iVar1 + 0x48);
  local_c = *(undefined4 *)(iVar1 + 0x4c);
  local_8 = *(undefined4 *)(iVar1 + 0x50);
  pfVar2 = FUN_0041db10(local_34,local_1c,&local_10);
  local_28 = *pfVar2;
  local_24 = pfVar2[1];
  local_20 = pfVar2[2];
  fVar3 = FUN_0040ae50();
  *(float *)((int)param_1 + 0x24) = (float)fVar3;
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::insert - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__allocator_east_78c548b5.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,0,0>,bool> (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned int const ,unsigned int> *)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::insert - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__allocator_east_78c548b5.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,0,0>,bool> (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned int const ,unsigned int> *)
eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,0,0>,bool> __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert(eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *this, const eastl::pair<unsigned int const ,unsigned int> *param_1)

{
  FUN_0048a580(*(int **)((int)this + 0x18),param_1);
  return;
}


// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cSPPlanetaryArtifact>::`scalar deleting destructor' - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cSPPlanetaryArtifact_.h
// [PDB] authentic signature: thiscall void * (this: SP::cGameNounManager::tGameDataVectorT<SP::cSPPlanetaryArtifact> *; unsigned int)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cSPPlanetaryArtifact>::`scalar deleting destructor' - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cSPPlanetaryArtifact_.h
// [PDB] authentic signature: thiscall void * (this: SP::cGameNounManager::tGameDataVectorT<SP::cSPPlanetaryArtifact> *; unsigned int)
void __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cSPPlanetaryArtifact_::_scalar_deleting_destructor(int *param_1,char param_2,char param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int local_20;
  int local_14;
  
  eastl::generic_iterator_EA::AutoRefCount_SP::cCity_void_::base(param_1,'\x01');
  cVar3 = FUN_00435c80(*param_1);
  if (cVar3 == '\0') {
    piVar4 = (int *)(*param_1 + 0x340);
    local_14 = 0;
    iVar1 = *(int *)(*param_1 + 0x344);
    iVar2 = *piVar4;
    for (; local_14 < iVar1 - iVar2 >> 2; local_14 = local_14 + 1) {
      iVar5 = FUN_0044f240(*(void **)(*piVar4 + local_14 * 4));
      FUN_00439110(*(void **)(*piVar4 + local_14 * 4),iVar5,param_3,param_2,'\x01',0);
    }
  }
  local_20 = 0;
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  for (; local_20 < iVar1 - iVar2 >> 2; local_20 = local_20 + 1) {
    SP::cGameNounManager::tGameDataVectorT_SP::cSPPlanetaryArtifact_::_scalar_deleting_destructor(*(int **)(param_1[2] + local_20 * 4),'\0','\0');
  }
  return;
}


// [PDB] eastl::list<nSPCreatureAnim::anim_handle_t *,eastl::fixed_node_pool<12,2,4,0,1> >::DoInsertValue - see headers/eastl/list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::list<nSPCreatureAnim::anim_handle_t *,eastl::fixed_node_pool<12,2,4,0,1> > *; eastl::ListNodeBase *, nSPCreatureAnim::anim_handle_t * *)
// [PDB] eastl::list<nSPCreatureAnim::anim_handle_t *,eastl::fixed_node_pool<12,2,4,0,1> >::DoInsertValue - see headers/eastl/list_nSPCreatureAnim__anim_handle_t___eastl__fixed_node_pool_12_2_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::list<nSPCreatureAnim::anim_handle_t *,eastl::fixed_node_pool<12,2,4,0,1> > *; eastl::ListNodeBase *, nSPCreatureAnim::anim_handle_t * *)
void __thiscall eastl::list_nSPCreatureAnim::anim_handle_t_eastl::fixed_node_pool_12_2_4_0_1_::DoInsertValue(eastl::list<nSPCreatureAnim::anim_handle_t *,eastl::fixed_node_pool<12,2,4,0,1> > *this, eastl::ListNodeBase *param_1, nSPCreatureAnim::anim_handle_t * *param_2)

{
  SP::cGameNounManager::tGameDataVectorT_SP::cSPPlanetaryArtifact_::_scalar_deleting_destructor(*(int **)((int)this + 0x18),param_1,param_2);
  return;
}


// [PDB] SP::cVignetteContext::Shutdown - see headers/SP/cVignetteContext.h
// [PDB] authentic signature: thiscall void (this: SP::cVignetteContext *; void)
// [PDB] SP::cVignetteContext::Shutdown - see headers/SP/cVignetteContext.h
// [PDB] authentic signature: thiscall void (this: SP::cVignetteContext *; void)
void __thiscall SP::cVignetteContext::Shutdown(SP::cVignetteContext *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  char local_20;
  int local_10;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != (int *)0x0) {
    bVar3 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_1);
    if (!bVar3) {
      local_10 = 0;
      iVar1 = param_1[1];
      iVar2 = *param_1;
      for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
        cVar4 = eastl::hashtable_iterator_eastl::pair_unsigned_int_const_unsigned_int_0_0_::operator(*(void **)(*param_1 + local_10 * 4),'\0');
        if ((cVar4 == '\0') && (local_5 == '\0')) {
          local_20 = '\0';
        }
        else {
          local_20 = '\x01';
        }
        local_5 = local_20;
      }
    }
  }
  return local_5;
}




// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::begin - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__allocator_east_78c548b5.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,0,0> (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::begin - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__allocator_east_78c548b5.h
// [PDB] authentic signature: thiscall eastl::hashtable_iterator<eastl::pair<unsigned int const ,unsigned int>,0,0> (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned int> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
void __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::begin(void *this,int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  int local_14;
  
  fVar4 = EA::AutoRefCount_SP::cSPGameDataUFO_::AutoRefCount_SP::cSPGameDataUFO_cSPGameDataUFO(param_1);
  if ((float)fVar4 != 0.0) {
    cVar2 = EA::COM::interface_cast_SP::cSPCreatureAnimal_SP::cSpatialObject_EA::AutoRefCount(param_1);
    if (cVar2 == '\0') {
      iVar3 = FUN_00488b30((int)this);
      EA::COM::interface_cast_SP::cPlayAnimationCommandData_EA::COM::IUnknown32(param_1,iVar3);
    }
  }
  local_14 = 0;
  iVar3 = param_1[3];
  iVar1 = param_1[2];
  for (; local_14 < iVar3 - iVar1 >> 2; local_14 = local_14 + 1) {
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::begin(this,*(int **)(param_1[2] + local_14 * 4));
  }
  return;
}





// [PDB] SP::StartVignette
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
// [PDB] SP::StartVignette
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
SP::cCinematicManager::tActionState __thiscall __thiscall SP::StartVignette(EA::COM::IUnknown32 *this, bool8 param_1)

{
  SP::StartVignette(param_1,*(int **)((int)this + 0x18));
  return;
}


// [PDB] SP::StartVignette
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
// [PDB] SP::StartVignette
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
SP::cCinematicManager::tActionState __thiscall SP::StartVignette(EA::COM::IUnknown32 *param_1, bool8 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_c;
  
  if ((param_2 != (int *)0x0) && (*param_2 != param_1)) {
    local_c = 0;
    iVar1 = param_2[3];
    iVar2 = param_2[2];
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      piVar3 = SP::StartVignette(param_1,*(int **)(param_2[2] + local_c * 4));
      if (piVar3 != (int *)0x0) {
        return piVar3;
      }
    }
    param_2 = (int *)0x0;
  }
  return param_2;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPGameDataUFO>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cSPGameDataUFO__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSPGameDataUFO>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cSPGameDataUFO> *, const EA::AutoRefCount<SP::cSPGameDataUFO> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPGameDataUFO>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cSPGameDataUFO__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSPGameDataUFO>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cSPGameDataUFO> *, const EA::AutoRefCount<SP::cSPGameDataUFO> *)
void __fastcall eastl::vector_EA::AutoRefCount_SP::cSPGameDataUFO_eastl::sp_vector_allocator_::DoInsertValue(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_ffffffcc;
  int in_stack_ffffffd0;
  int in_stack_ffffffd4;
  int local_14;
  
  local_14 = 0;
  iVar1 = *(int *)((int)param_1 + 0x30);
  iVar2 = *(int *)((int)param_1 + 0x2c);
  for (; local_14 < iVar1 - iVar2 >> 2; local_14 = local_14 + 1) {
    iVar3 = *(int *)((int)param_1 + 0x2c);
    FUN_00485b90(*(void **)(*(int *)((int)param_1 + 0x2c) + local_14 * 4),(int *)&stack0xffffffcc);
    FUN_0048a650(param_1,*(int **)(iVar3 + local_14 * 4),in_stack_ffffffcc,in_stack_ffffffd0,
                 in_stack_ffffffd4);
  }
  FUN_0048bae0(param_1,'\0');
  FUN_0048bbb0(param_1,'\0');
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCommodityNode> *, const EA::AutoRefCount<SP::cCommodityNode> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCommodityNode> *, const EA::AutoRefCount<SP::cCommodityNode> *)
char eastl::vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator_::DoInsertValue(void *param_1,char param_2)

{
  char cVar1;
  
  cVar1 = FUN_0048be80(param_1,param_2);
  return cVar1;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCommodityNode> *, const EA::AutoRefCount<SP::cCommodityNode> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCommodityNode> *, const EA::AutoRefCount<SP::cCommodityNode> *)
void __fastcall eastl::vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  eastl::vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator_::DoInsertValue(*(int **)(param_1 + 0x18));
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCommodityNode> *, const EA::AutoRefCount<SP::cCommodityNode> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCommodityNode> *, const EA::AutoRefCount<SP::cCommodityNode> *)
void eastl::vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator_::DoInsertValue(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  
  FUN_00451360(*param_1);
  local_c = 0;
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    eastl::vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator_::DoInsertValue(*(int **)(param_1[2] + local_c * 4));
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCommodityNode> *, const EA::AutoRefCount<SP::cCommodityNode> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCommodityNode>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCommodityNode> *, const EA::AutoRefCount<SP::cCommodityNode> *)
void __fastcall eastl::vector_EA::AutoRefCount_SP::cCommodityNode_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  FUN_0048c050(*(int **)(param_1 + 0x18));
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPGameDataUFO>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cSPGameDataUFO__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSPGameDataUFO>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cSPGameDataUFO> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPGameDataUFO>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cSPGameDataUFO__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSPGameDataUFO>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cSPGameDataUFO> *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cSPGameDataUFO_eastl::sp_vector_allocator_::push_back(eastl::vector<EA::AutoRefCount<SP::cSPGameDataUFO>,eastl::sp_vector_allocator> *this, const EA::AutoRefCount<SP::cSPGameDataUFO> *param_1)

{
  if ((int)param_1 + 4U < *(uint *)((int)this + 4)) {
    memcpy(param_1,(void *)((int)param_1 + 4),*(int *)((int)this + 4) - ((int)param_1 + 4));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  return param_1;
}


// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cSPGameDataUFO>::AddGameData - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cSPGameDataUFO_.h
// [PDB] authentic signature: near_c void (SP::cGameNounManager::tGameDataVector *, SP::cGameData *)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cSPGameDataUFO>::AddGameData - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cSPGameDataUFO_.h
// [PDB] authentic signature: near_c void (SP::cGameNounManager::tGameDataVector *, SP::cGameData *)
float10 __cdecl __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cSPGameDataUFO_::AddGameData(void *param_1)

{
  int iVar1;
  char cVar2;
  float10 fVar3;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float local_1c;
  void *local_18;
  char local_11;
  uint local_10;
  int local_c;
  float local_8;
  
  local_8 = 0.0;
  if (param_1 != (void *)0x0) {
    local_c = SP::CommWindowDebugDraw((int)param_1);
    for (local_10 = 0; (int)local_10 < local_c; local_10 = local_10 + 1) {
      local_18 = (void *)SP::CommWindowDebugDraw(param_1,local_10);
      local_11 = '\0';
      iVar1 = *(int *)((int)param_1 + 0x58);
      if (iVar1 < 0x47c10954) {
        if ((iVar1 == 0x47c10953) || ((iVar1 == -0x6616d0fb || (iVar1 == -0x422ea0c3)))) {
LAB_0048cab2:
          local_11 = '\x01';
        }
      }
      else if ((iVar1 == 0x4e3f7777) || (iVar1 == 0x72c49181)) goto LAB_0048cab2;
      if ((local_11 != '\0') || (cVar2 = FUN_004a7e60((uint)local_18), cVar2 != '\0')) {
        if ((*(uint *)((int)local_18 + 0xdc8) & 0x80) == 0) {
          FUN_0044ae00(local_18,&local_34,0,'\0','\0');
          local_8 = ABS(fStack_28 - local_34) * ABS(fStack_24 - fStack_30) *
                    ABS(fStack_20 - fStack_2c) + local_8;
        }
        else {
          fVar3 = (float10)SP::cGameTimeManager::IsSimulationElementPaused((int)local_18);
          local_1c = (float)fVar3;
          local_8 = DAT_015d6290 * local_1c * local_1c + local_8;
        }
      }
    }
  }
  return (float10)local_8;
}


// [PDB] EA::ArgScript::cArgumentSpec::~cArgumentSpec - see headers/EA/ArgScript/cArgumentSpec.h
// [PDB] authentic signature: thiscall void (this: EA::ArgScript::cArgumentSpec *; void)
// [PDB] EA::ArgScript::cArgumentSpec::~cArgumentSpec - see headers/EA/ArgScript/cArgumentSpec.h
// [PDB] authentic signature: thiscall void (this: EA::ArgScript::cArgumentSpec *; void)
void __cdecl EA::ArgScript::cArgumentSpec::_cArgumentSpec(EA::ArgScript::cArgumentSpec *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 != (void *)0x0) {
    iVar4 = SP::CommWindowDebugDraw((int)param_1);
    for (local_10 = 0; (int)local_10 < iVar4; local_10 = local_10 + 1) {
      uVar5 = SP::CommWindowDebugDraw(param_1,local_10);
      bVar2 = false;
      iVar1 = *(int *)((int)param_1 + 0x58);
      if (iVar1 < 0x47c10954) {
        if ((iVar1 == 0x47c10953) || ((iVar1 == -0x6616d0fb || (iVar1 == -0x422ea0c3)))) {
LAB_0048ccbc:
          bVar2 = true;
        }
      }
      else if ((iVar1 == 0x4e3f7777) || (iVar1 == 0x72c49181)) goto LAB_0048ccbc;
      if ((bVar2) || (cVar3 = FUN_004a7e60(uVar5), cVar3 != '\0')) {
        local_8 = local_8 + 1;
      }
    }
  }
  return local_8;
}




// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::cPlayAnimationCommand::Execute(SP::cPlayAnimationCommand *this, EA::ArgScript::cArguments *param_1)

{
  eastl::rbtree_iterator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_::operator(this,param_1);
  return this;
}




// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::cPlayAnimationCommand::Execute(SP::cPlayAnimationCommand *this, EA::ArgScript::cArguments *param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))(this,8,0x1c);
  }
  return this;
}







// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::cPlayAnimationCommand::Execute(SP::cPlayAnimationCommand *this, EA::ArgScript::cArguments *param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
  *(undefined ***)this = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))(this,8,0x1c);
  }
  return this;
}




// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::cPlayAnimationCommand::Execute(SP::cPlayAnimationCommand *this, EA::ArgScript::cArguments *param_1)

{
  SP::cPlayAnimationCommand::Execute(this,param_1);
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return this;
}




// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cPlayAnimationCommand::Execute - see headers/SP/cPlayAnimationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cPlayAnimationCommand *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::cPlayAnimationCommand::Execute(SP::cPlayAnimationCommand *this, EA::ArgScript::cArguments *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}




// [PDB] SP::AddActor
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
// [PDB] SP::AddActor
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
SP::cCinematicManager::tActionState __cdecl __thiscall SP::AddActor(EA::COM::IUnknown32 *param_1, bool8 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_168 [20];
  undefined4 uStack_154;
  char local_144;
  undefined4 *local_12c;
  undefined4 local_c8;
  int local_c4;
  void *local_c0;
  void *local_bc;
  void *local_b8;
  int local_b4;
  void *local_b0;
  undefined1 *local_ac;
  undefined1 local_a5;
  uint local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int *local_94;
  int *local_90 [3];
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  char local_6d;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int *local_5c;
  int local_58;
  int local_54;
  undefined4 *local_20;
  undefined4 *local_1c;
  int *local_c;
  int *local_8;
  
  local_98 = param_1[10];
  if (local_98 != 0) {
    local_9c = param_1[10];
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(local_9c);
    if (((cVar1 != '\0') && (param_1 != (int *)0x0)) && (local_a0 = param_1[0xf8], local_a0 == 0)) {
      local_a4 = param_1[0x373];
      local_a5 = (local_a4 & 0x2000000) != 0;
      if (!(bool)local_a5) {
        local_c = SP::tWindowData::tWindowData(param_1,1);
        cVar1 = FUN_00453520((int)param_1);
        FUN_00453500(local_c,cVar1 == '\0');
        FUN_00438cc0(param_1,local_c);
        FUN_00438cc0(local_c,param_1);
        FUN_00438df0(param_1,local_c);
        FUN_00438df0(local_c,param_1);
        FUN_00448e90(param_1,(float *)(param_1 + 0x12),'\0');
        local_ac = auStack_168;
        FUN_0041cb40(auStack_168,param_1 + 0x3c);
        FUN_0043ffa0();
        FUN_00449420(param_1 + 0x2a,0);
        eastl::fixed_vector_allocator_2_512_2_0_1_::deallocate(local_c,-2);
        local_b0 = (void *)param_1[10];
        FUN_004abaf0(local_b0,local_c);
        eastl::fixed_vector_allocator_2_512_2_0_1_::deallocate(param_1,param_2);
        eastl::fixed_vector_allocator_2_512_2_0_1_::deallocate(local_c,-param_2);
        local_b4 = param_1[0xcf];
        if (local_b4 != 0) {
          local_b8 = (void *)param_1[10];
          FUN_004adc20(local_b8,0);
          local_bc = (void *)param_1[0xcf];
          FUN_00438700(local_bc,local_c);
          local_c0 = (void *)param_1[10];
          FUN_004adc20(local_c0,1);
        }
        local_c4 = param_1[0xf8];
        if (local_c4 != 0) {
          local_5c = param_1 + 0xd0;
          iVar2 = param_1[0xd1] - *local_5c >> 2;
          FUN_004aa350(&local_20,iVar2);
          local_c8 = 0;
          uStack_154 = 0x48fa1d;
          SP::GameCameraUtilities::DebugDrawCity(local_20,iVar2,&local_c8);
          local_1c = local_20 + iVar2;
          local_64 = 0;
          local_60 = local_5c[1] - *local_5c >> 2;
          for (; local_64 < local_60; local_64 = local_64 + 1) {
            local_20[local_64] = *(undefined4 *)(*local_5c + local_64 * 4);
          }
          SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_58);
          eastl::basic_string_char_eastl::allocator_::operator(&local_58);
          local_68 = (int)local_1c - (int)local_20 >> 2;
          for (local_6c = 0; local_6c < local_68; local_6c = local_6c + 1) {
            local_74 = FUN_0044f240((void *)local_20[local_6c]);
            if ((local_74 == param_2) || ((local_74 == 0 && (param_2 == -1)))) {
              local_144 = '\x01';
            }
            else {
              local_144 = '\0';
            }
            local_6d = local_144;
            if (*(int *)(local_20[local_6c] + 0x3e0) == 0) {
              SP::AddActor((int *)local_20[local_6c],param_2);
              if ((*(int *)(local_20[local_6c] + 0x3e0) != 0) && (local_6d != '\0')) {
                local_90[0] = *(int **)(local_20[local_6c] + 0x3e0);
                if (local_90[0] != (int *)0x0) {
                  (**(code **)(*local_90[0] + 4))();
                }
                SP::DrawBehaviorInfo(&local_58,(int *)local_90);
                if (local_90[0] != (int *)0x0) {
                  (**(code **)(*local_90[0] + 8))();
                }
              }
            }
            if (local_6d == '\0') {
              local_94 = (int *)local_20[local_6c];
              if (local_94 != (int *)0x0) {
                (**(code **)(*local_94 + 4))();
              }
              SP::DrawBehaviorInfo(&local_58,(int *)&local_94);
              if (local_94 != (int *)0x0) {
                (**(code **)(*local_94 + 8))();
              }
            }
          }
          FUN_004adc20((void *)param_1[10],0);
          if (param_1[0xf8] != 0) {
            local_78 = local_54 - local_58 >> 2;
            for (local_7c = 0; local_7c < local_78; local_7c = local_7c + 1) {
              FUN_00438700((void *)param_1[0xf8],*(int **)(local_58 + local_7c * 4));
            }
          }
          FUN_004adc20((void *)param_1[10],1);
          SP::DrawBehaviorInfo(&local_58);
          for (local_12c = local_20; local_12c < local_1c; local_12c = local_12c + 1) {
          }
          FUN_00425990((int *)&local_20);
        }
        local_8 = param_1 + 0xd0;
        local_84 = 0;
        local_80 = param_1[0xd1] - *local_8 >> 2;
        for (; local_84 < local_80; local_84 = local_84 + 1) {
          SP::AddActor(*(int **)(*local_8 + local_84 * 4),param_2);
        }
      }
    }
  }
  return;
}


// [PDB] SP::AddActor
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
// [PDB] SP::AddActor
// [PDB] authentic signature: near_c __thiscall SP::cCinematicManager::tActionState(EA::COM::IUnknown32 *, bool8)
void __cdecl __thiscall SP::AddActor(void *param_1)

{
  int iVar1;
  int *this;
  int iVar2;
  int *piVar3;
  float fVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  float in_stack_ffffffc0;
  undefined4 uVar7;
  int *piVar8;
  int local_10;
  
  if (param_1 != (void *)0x0) {
    iVar2 = FUN_0044f220((int)param_1);
    if (iVar2 == 0) {
      piVar3 = (int *)((int)param_1 + 0x340);
      local_10 = 0;
      iVar2 = *(int *)((int)param_1 + 0x344);
      iVar1 = *piVar3;
      for (; local_10 < iVar2 - iVar1 >> 2; local_10 = local_10 + 1) {
        this = *(int **)(*(int *)(*piVar3 + local_10 * 4) + 0x3e0);
        if ((this == (int *)0x0) || (this[0xcf] != 0)) {
          SP::AddActor(*(void **)(*piVar3 + local_10 * 4));
        }
        else {
          uVar7 = 0x48fe86;
          piVar8 = this;
          FUN_00438700(param_1,this);
          puVar5 = &stack0xffffffc0;
          uVar6 = 1;
          fVar4 = 6.703484e-39;
          FUN_004381e0(this,(float *)&stack0xffffffc0,'\x01');
          FUN_00438120(this,(float *)&stack0xffffffb4,'\x01');
          FUN_00437b00(this,fVar4,puVar5,uVar6,in_stack_ffffffc0,uVar7,piVar8);
        }
      }
    }
  }
  return;
}








