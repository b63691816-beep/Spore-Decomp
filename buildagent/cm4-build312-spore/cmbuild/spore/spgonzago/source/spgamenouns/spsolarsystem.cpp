


// [PDB] EA::AutoRefCount<SP::cCelestialBody>::operator-> - see headers/EA/AutoRefCount_SP__cCelestialBody_.h
// [PDB] authentic signature: thiscall SP::cCelestialBody * (this: const EA::AutoRefCount<SP::cCelestialBody> *; void)
// [PDB] EA::AutoRefCount<SP::cCelestialBody>::operator-> - see headers/EA/AutoRefCount_SP__cCelestialBody_.h
// [PDB] authentic signature: thiscall SP::cCelestialBody * (this: const EA::AutoRefCount<SP::cCelestialBody> *; void)
float * __cdecl EA::AutoRefCount_SP::cCelestialBody_::operator(float *param_1,float *param_2,float param_3)

{
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_24 = *param_2;
  local_20 = param_2[1];
  local_1c = param_2[2];
  local_14 = param_2[5];
  local_18 = param_2[4];
  local_c = param_2[8];
  local_10 = param_2[6];
  local_8 = param_2[9];
  local_4 = param_2[10];
  FUN_00472b80(param_1,&local_24,param_3);
  return param_1;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator>::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator>::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator(eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> *this, const eastl::sp_vector_allocator *param_1)

{
  FUN_0076c710(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}





// [PDB] SP::cSolarSystem::Rename - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; const eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cSolarSystem::Rename - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; const eastl::basic_string<wchar_t,eastl::allocator> *)
void __thiscall __thiscall SP::cSolarSystem::Rename(SP::cSolarSystem *this, const eastl::basic_string<wchar_t,eastl::allocator> *param_1)

{
  int iVar1;
  void *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
  local_4 = 0;
  if (iVar1 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)FUN_007c3f70(iVar1);
  }
  local_4 = 0xffffffff;
  *(void **)((int)this + 0xc) = this_00;
  SP::cTribeInputStrategy::HandleMenuItem(this_00,'\0');
  *(undefined4 *)((int)this + 0x10) = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[1];
  ExceptionList = local_c;
  return;
}













// [PDB] SP::cSolarSystem::UpdatePlanet - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cPlanet *, float)
// [PDB] SP::cSolarSystem::UpdatePlanet - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cPlanet *, float)
void __cdecl __thiscall SP::cSolarSystem::UpdatePlanet(SP::cSolarSystem *param_1, SP::cPlanet *param_2, float param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
    param_3 = param_3 + 8;
  }
  return;
}




// [PDB] eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCelestialBody__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCelestialBody> *, const EA::AutoRefCount<SP::cCelestialBody> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCelestialBody__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCelestialBody> *, const EA::AutoRefCount<SP::cCelestialBody> *)
undefined4 eastl::vector_EA::AutoRefCount_SP::cCelestialBody_eastl::sp_vector_allocator_::DoInsertValue(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *this;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)FUN_0067dd50();
  (**(code **)(*piVar1 + 0x1c))();
  piVar1 = (int *)FUN_0067dd60();
  pvStack_c = param_1;
  uStack_8 = 0;
  uStack_4 = 0x40002a00;
  if (param_1 == (void *)0xffffffff) {
    piVar2 = (int *)FUN_0067de60();
    (**(code **)(*piVar2 + 4))(&pvStack_c,0x2f4e681c,0,0,0x2a,0);
  }
  iVar3 = (**(code **)(*piVar1 + 0x3c))(pvStack_c,uStack_4,param_2,param_3,1,9,param_4,0);
  this = pvStack_c;
  if (iVar3 != 0) {
    FUN_00576650((void *)((int)pvStack_c + 0x38),iVar3);
    *(undefined4 *)((int)this + 0x28) = param_4;
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x2c) = param_2;
    *(undefined4 *)((int)this + 0x30) = param_3;
    uVar4 = FUN_007b0fa0(this,param_2,param_3);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return 0;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCelestialBody__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCelestialBody> *, const EA::AutoRefCount<SP::cCelestialBody> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCelestialBody__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCelestialBody> *, const EA::AutoRefCount<SP::cCelestialBody> *)
void __fastcall eastl::vector_EA::AutoRefCount_SP::cCelestialBody_eastl::sp_vector_allocator_::DoInsertValue(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}





// [PDB] eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator>::clear - see headers/eastl/vector_EA__AutoRefCount_SP__cCelestialBody__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator>::clear - see headers/eastl/vector_EA__AutoRefCount_SP__cCelestialBody__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCelestialBody>,eastl::sp_vector_allocator> *; void)
void eastl::vector_EA::AutoRefCount_SP::cCelestialBody_eastl::sp_vector_allocator_::clear(int *param_1,int *param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 6) {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPropertyList> *, unsigned int, const EA::AutoRefCount<SP::cPropertyList> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPropertyList> *, unsigned int, const EA::AutoRefCount<SP::cPropertyList> *)
undefined4 * __thiscall eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::DoInsertValues(void *this,int *param_1)

{
  int *piVar1;
  void *pvVar2;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0076e200(this,param_1[1] - *param_1 >> 5);
  SP::cSolarSystem::UpdatePlanet(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  local_4 = 0;
  FUN_004aa350((undefined4 *)((int)this + 0x14),piVar1[6] - piVar1[5] >> 2);
  _Size = piVar1[6] - piVar1[5];
  pvVar2 = memcpy(*(void **)((int)this + 0x14),(void *)piVar1[5],_Size);
  *(void **)((int)this + 0x18) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  ExceptionList = local_c;
  return this;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPropertyList> *, unsigned int, const EA::AutoRefCount<SP::cPropertyList> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPropertyList> *, unsigned int, const EA::AutoRefCount<SP::cPropertyList> *)
undefined4 * __thiscall eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::DoInsertValues(void *this,byte param_1)

{
  FUN_0076e5c0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPropertyList> *, unsigned int, const EA::AutoRefCount<SP::cPropertyList> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPropertyList> *, unsigned int, const EA::AutoRefCount<SP::cPropertyList> *)
void * __thiscall eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::DoInsertValues(void *this,int *param_1)

{
  int iVar1;
  
  eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::DoInsertValues(this,param_1);
  *(int *)((int)this + 0x28) = param_1[10];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x30) = param_1[0xc];
  *(int *)((int)this + 0x34) = param_1[0xd];
  iVar1 = param_1[0xe];
  *(int *)((int)this + 0x38) = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    UNLOCK();
  }
  return this;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPropertyList> *, unsigned int, const EA::AutoRefCount<SP::cPropertyList> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cPropertyList>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cPropertyList> *, unsigned int, const EA::AutoRefCount<SP::cPropertyList> *)
void eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::DoInsertValues(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 0xe) {
    uVar1 = param_1[9];
    for (uVar3 = param_1[8]; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
      iVar2 = *(int *)(uVar3 + 4);
      if ((1 < *(int *)(uVar3 + 0xc) - iVar2) && (iVar2 != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
    }
    iVar2 = param_1[8];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    iVar2 = param_1[4];
    if ((1 < param_1[6] - iVar2) && (iVar2 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    iVar2 = *param_1;
    if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
  }
  return;
}














// [PDB] SP::cSolarSystem::InitComets - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
// [PDB] SP::cSolarSystem::InitComets - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
void __fastcall __thiscall SP::cSolarSystem::InitComets(SP::cSolarSystem *param_1)

{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    FUN_0076ed90(param_1 + 0x18,uVar2,(void *)uVar2,*(int **)(param_1 + 0x1c));
    piVar1 = (int *)SP::cBuildingCityHall::Read();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))(&DAT_0140e2d8);
      (**(code **)(*piVar1 + 0x1c))("RTTDump");
    }
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x2c))(param_1 + 4,0x3d037f1,0xffffd8f1);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}






















// [PDB] SP::ReadSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cPlanet>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
undefined1 __cdecl __thiscall SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cPlanet_eastl::sp_vector_allocator(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) < 1) {
    return 0;
  }
  iVar1 = *param_3;
  do {
    iVar2 = *(int *)(iVar1 + iVar5 * 4);
    if (-1 < iVar2) {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + iVar5 * 4);
      uVar3 = 1;
      if (iVar4 == -1) {
        bVar6 = *(int *)(*(int *)(param_2 + 4) + iVar2 * 4) == -1;
      }
      else {
        while (*(int *)(iVar1 + iVar4 * 4) == -1) {
          iVar4 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 4);
          if (iVar4 == -1) {
            return 0;
          }
        }
        if (iVar4 == -1) {
          return 0;
        }
        bVar6 = *(int *)(iVar1 + iVar4 * 4) == *(int *)(*(int *)(param_2 + 4) + iVar2 * 4);
      }
      if (!bVar6) {
        return 0;
      }
    }
    iVar5 = iVar5 + 1;
    if (*(int *)(param_1 + 0xc) <= iVar5) {
      return uVar3;
    }
  } while( true );
}




















