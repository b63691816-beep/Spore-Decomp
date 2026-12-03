// [PDB] eastl::fixed_vector_allocator<1,128,1,0,1>::fixed_vector_allocator<1,128,1,0,1> - see headers/eastl/fixed_vector_allocator_1_128_1_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<1,128,1,0,1> *; void *)
// [PDB] eastl::fixed_vector_allocator<1,128,1,0,1>::fixed_vector_allocator<1,128,1,0,1> - see headers/eastl/fixed_vector_allocator_1_128_1_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<1,128,1,0,1> *; void *)
void __thiscall eastl::fixed_vector_allocator_1_128_1_0_1_::fixed_vector_allocator_1_128_1_0_1(eastl::fixed_vector_allocator<1,128,1,0,1> *this, void *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar1 * 0xc,"Graphics",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 3;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  SP::cCityVisualizer::UpdateBackgroundNoise(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> >::clear - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_128_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> > *; void)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> >::clear - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_128_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> > *; void)
void eastl::basic_string_char_eastl::fixed_vector_allocator_1_128_1_0_1_::clear(uint param_1,uint param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x28) {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}


// [PDB] eastl::fixed_vector_allocator<1,128,1,0,1>::fixed_vector_allocator<1,128,1,0,1> - see headers/eastl/fixed_vector_allocator_1_128_1_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<1,128,1,0,1> *; const eastl::fixed_vector_allocator<1,128,1,0,1> *)
// [PDB] eastl::fixed_vector_allocator<1,128,1,0,1>::fixed_vector_allocator<1,128,1,0,1> - see headers/eastl/fixed_vector_allocator_1_128_1_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_vector_allocator<1,128,1,0,1> *; const eastl::fixed_vector_allocator<1,128,1,0,1> *)
void __fastcall eastl::fixed_vector_allocator_1_128_1_0_1_::fixed_vector_allocator_1_128_1_0_1_1(int param_1)

{
  int iVar1;
  
  FUN_0070f520(*(int **)(param_1 + 0x78),*(int **)(param_1 + 0x7c));
  iVar1 = *(int *)(param_1 + 0x78);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_007611f0(*(int *)(param_1 + 0x30),*(uint *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (1 < *(uint *)(param_1 + 0x34)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x30));
  }
  SP::GetPlayerRelationshipValueForUI(*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (1 < *(uint *)(param_1 + 0x14)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x10));
  }
  return;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> >::resize - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_128_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> > *; unsigned int)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> >::resize - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_128_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> > *; unsigned int)
void __fastcall eastl::basic_string_char_eastl::fixed_vector_allocator_1_128_1_0_1_::resize(uint *param_1)

{
  uint uVar1;
  
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_128_1_0_1_::clear(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  return;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_128_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> > *; const char *)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_128_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> > *; const char *)
eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> > * __thiscall eastl::basic_string_char_eastl::fixed_vector_allocator_1_128_1_0_1_::append(eastl::basic_string<char,eastl::fixed_vector_allocator<1,128,1,0,1> > *this, const char *param_1)

{
  int local_14 [5];
  
  SP::cCityData::cCityData_cCity(this,local_14,param_1);
  if (local_14[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = CONCAT22(local_14[0]._2_2_,*param_1);
    local_14[1] = 0;
    FUN_006f4ff0(this,local_14 + 2,(ushort *)local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}


// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
void __thiscall anonymous_namespace_::Creature_RouterRayCast(void *this,undefined2 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = *(undefined2 **)((int)this + 4);
  if (puVar1 < *(undefined2 **)((int)this + 8)) {
    *(undefined2 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    FUN_006f5bc0(this,puVar1,param_1);
  }
  return;
}


// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
void __fastcall anonymous_namespace_::Creature_RouterRayCast(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[0x19];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  uVar1 = param_1[0x14];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  uVar1 = param_1[0xf];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  uVar1 = param_1[10];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  uVar1 = param_1[5];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_128_1_0_1_::clear(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  return;
}


// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
int * __thiscall anonymous_namespace_::Creature_RouterRayCast(void *this,int *param_1)

{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint _Size;
  uint uVar3;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar3 = iVar1 - (int)pvVar2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst) < uVar3) {
      pvVar2 = FUN_00426950(this,uVar3,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(void **)this = pvVar2;
      *(uint *)((int)this + 8) = (int)pvVar2 + uVar3;
      *(uint *)((int)this + 4) = *(int *)this + uVar3;
      return this;
    }
    _Size = *(int *)((int)this + 4) - (int)_Dst;
    if (_Size < uVar3) {
      memcpy(_Dst,pvVar2,_Size);
      pvVar2 = (void *)((int)*(void **)((int)this + 4) + (*param_1 - *(int *)this));
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar3;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar3;
  }
  return this;
}


// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
uint __thiscall anonymous_namespace_::Creature_RouterRayCast(void *this,ushort param_1,ushort param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_ESI;
  char *pcStack_30;
  uint uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0x6f683b;
  piVar3 = (int *)SP::cBuildingCityHall::Write();
  uStack_20 = (uint)param_2;
  uStack_10 = 0;
  uStack_14 = 0xffffffff;
  uStack_18 = 0;
  piStack_1c = (int *)0x15;
  uVar4 = (**(code **)(*piVar3 + 0x10))();
  if (param_1 != 0xffffffff) {
    pcStack_30 = (char *)0x6f686e;
    piVar3 = (int *)SP::cBuildingCityHall::Write();
    pcStack_30 = "FilterChain";
    (**(code **)(*piVar3 + 0x48))((uint)param_1,uStack_20);
    puVar1 = *(undefined4 **)((int)this + 0x50);
    if (puVar1 < *(undefined4 **)((int)this + 0x54)) {
      *(undefined4 **)((int)this + 0x50) = puVar1 + 2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = pcStack_30;
        puVar1[1] = unaff_ESI;
      }
    }
    else {
      FUN_006ec390((int *)((int)this + 0x4c),puVar1,&pcStack_30);
    }
    puVar2 = *(undefined1 **)((int)this + 100);
    uStack_20 = uStack_20 & 0xffffff00;
    if (puVar2 < *(undefined1 **)((int)this + 0x68)) {
      *(undefined1 **)((int)this + 100) = puVar2 + 1;
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
    }
    else {
      FUN_00426730((void *)((int)this + 0x60),puVar2,(undefined1 *)&uStack_20);
    }
    iVar5 = (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c) >> 3) + -1;
    *piStack_1c = iVar5;
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}


// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
void __fastcall anonymous_namespace_::Creature_RouterRayCast(int param_1)

{
  void *_Src;
  void *_Dst;
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x4c) != *(int *)(param_1 + 0x50)) {
    uVar2 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 3;
    if ((short)uVar2 != 0) {
      iVar3 = 0;
      uVar2 = uVar2 & 0xffff;
      do {
        piVar1 = (int *)SP::cBuildingCityHall::Write();
        (**(code **)(*piVar1 + 0x14))
                  (*(undefined4 *)(iVar3 + *(int *)(param_1 + 0x4c)),
                   *(undefined4 *)(iVar3 + 4 + *(int *)(param_1 + 0x4c)));
        iVar3 = iVar3 + 8;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    *(int *)(param_1 + 0x50) =
         *(int *)(param_1 + 0x50) + (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 3) * -8;
    _Src = *(void **)(param_1 + 100);
    _Dst = *(void **)(param_1 + 0x60);
    memcpy(_Dst,_Src,0);
    *(int *)(param_1 + 100) = (int)_Dst + (*(int *)(param_1 + 100) - (int)_Src);
  }
  return;
}


// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
// [PDB] `anonymous namespace'::Creature_RouterRayCast
// [PDB] authentic signature: near_c float (void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *)
undefined4 __fastcall anonymous_namespace_::Creature_RouterRayCast(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 *puVar5;
  int local_20;
  undefined4 *local_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f652;
  pvStack_c = ExceptionList;
  puVar5 = (undefined4 *)(param_1 + 0x1b4);
  local_20 = 2;
  ExceptionList = &pvStack_c;
  do {
    *puVar5 = 0xffffffff;
    local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x8c,"Graphics",0);
    local_4 = 0;
    if (local_1c == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      local_1c = (undefined4 *)FUN_006f5ed0(local_1c);
    }
    local_1c[0x1d] = 0;
    piVar1 = *(int **)(param_1 + 0x13c);
    local_4 = 0xffffffff;
    if (piVar1 < *(int **)(param_1 + 0x140)) {
      *(int **)(param_1 + 0x13c) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)local_1c;
      }
    }
    else {
      FUN_006ec4a0((void *)(param_1 + 0x138),piVar1,&local_1c);
    }
    puVar5 = puVar5 + 1;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  piVar1 = (int *)FUN_0067dd50();
  (**(code **)(*piVar1 + 0x1c))();
  uStack_18 = 0x437f0000;
  pvStack_14 = (void *)0x437f0000;
  uStack_10 = 0x437f0000;
  *(undefined4 *)(param_1 + 0x110) = 0x437f0000;
  *(undefined4 *)(param_1 + 0x114) = 0x437f0000;
  *(undefined4 *)(param_1 + 0x118) = 0x437f0000;
  *(undefined4 *)(param_1 + 0x11c) = 0x437f0000;
  uVar2 = SP::cBuildingCityHall::Write();
  *(undefined4 *)(param_1 + 0x164) = uVar2;
  uVar2 = FUN_0067dd40();
  *(undefined4 *)(param_1 + 0x168) = uVar2;
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
  local_4 = 1;
  if (local_1c == (undefined4 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_007c3f70((int)local_1c);
  }
  local_4 = 0xffffffff;
  *(void **)(param_1 + 0x174) = pvVar3;
  SP::cTribeInputStrategy::HandleMenuItem(pvVar3,'\0');
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
  local_4 = 2;
  if (local_1c == (undefined4 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_007c3f70((int)local_1c);
  }
  local_4 = 0xffffffff;
  *(void **)(param_1 + 0x178) = pvVar3;
  SP::cTribeInputStrategy::HandleMenuItem(pvVar3,'\0');
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
  local_4 = 3;
  if (local_1c == (undefined4 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_007c3f70((int)local_1c);
  }
  local_4 = 0xffffffff;
  *(void **)(param_1 + 0x17c) = pvVar3;
  SP::cTribeInputStrategy::HandleMenuItem(pvVar3,'\0');
  local_1c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
  local_4 = 4;
  if (local_1c == (undefined4 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_007c3f70((int)local_1c);
  }
  local_4 = 0xffffffff;
  *(void **)(param_1 + 0x180) = pvVar3;
  SP::cTribeInputStrategy::HandleMenuItem(pvVar3,'\0');
  uVar4 = 0;
  puVar5 = (undefined4 *)(param_1 + 0x1c8);
  do {
    *(undefined1 *)(param_1 + 0x1bc + uVar4) = 0;
    *puVar5 = 0;
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar4 < 0xc);
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar2 = (**(code **)(*piVar1 + 0x20))(param_1 + 4,0x44edd9c);
  ExceptionList = pvStack_14;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}





// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  short *psVar5;
  ushort *puVar6;
  int *piVar7;
  ushort *puVar8;
  uint uVar9;
  short **ppsVar10;
  ushort **ppuVar11;
  uint uVar12;
  undefined4 *puVar13;
  ushort uVar14;
  uint uVar15;
  void *this_00;
  bool bVar16;
  uint uVar17;
  int iStack_48;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  short *psStack_28;
  int iStack_24;
  short *psStack_20;
  int iStack_1c;
  ushort *puStack_18;
  int iStack_14;
  ushort *puStack_10;
  int iStack_c;
  uint uStack_4;
  
  anonymous_namespace_::Creature_RouterRayCast((int)this);
  SP::GetPlayerRelationshipValueForUI(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  piVar7 = (int *)FUN_0067dd50();
  puVar8 = (ushort *)(**(code **)(*piVar7 + 0x1c))();
  uVar2 = *puVar8;
  uVar3 = puVar8[2];
  uVar9 = anonymous_namespace_::Creature_RouterRayCast(this,uVar2,uVar3);
  piVar7 = param_1;
  if ((char)uVar9 == '\0') {
    *(undefined2 *)((int)this + 8) = 0xffff;
  }
  else {
    *(undefined2 *)((int)this + 8) = (undefined2)uStack_3c;
  }
  uVar9 = param_1[1];
  if (*param_1 != uVar9) {
    uStack_3c = (int)(uVar9 - *param_1) / 0x28;
    uVar9 = uStack_3c & 0xffff;
    if ((short)uStack_3c != 0) {
      uStack_3c = uStack_3c & 0xffff;
      iStack_48 = 0;
      do {
        iVar4 = *piVar7;
        bVar1 = *(byte *)(iVar4 + 1 + iStack_48);
        uVar9 = *(uint *)(iVar4 + 8 + iStack_48);
        uStack_4 = *(uint *)(iVar4 + iStack_48 + 0xc);
        uVar12 = *(uint *)((int)this + 0x14);
        uVar15 = (uVar9 & 0xffff) % uVar12;
        iVar4 = *(int *)((int)this + 0x10);
        psVar5 = *(short **)(iVar4 + uVar15 * 4);
        uVar17 = (uint)param_1 >> 8;
        param_1 = (int *)((uint)param_1 & 0xffffff00);
        for (; psVar5 != (short *)0x0; psVar5 = *(short **)(psVar5 + 4)) {
          if ((short)uVar9 == *psVar5) {
            psStack_28 = psVar5;
            iStack_24 = iVar4 + uVar15 * 4;
            ppsVar10 = &psStack_28;
            goto LAB_006f8902;
          }
        }
        psStack_20 = *(short **)(iVar4 + uVar12 * 4);
        iStack_1c = iVar4 + uVar12 * 4;
        ppsVar10 = &psStack_20;
LAB_006f8902:
        if (*ppsVar10 != *(short **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
          param_1 = (int *)CONCAT31((int3)uVar17,1);
        }
        uVar12 = *(uint *)((int)this + 0x14);
        iVar4 = *(int *)((int)this + 0x10);
        for (puVar8 = *(ushort **)(iVar4 + ((uint)bVar1 % uVar12) * 4); puVar8 != (ushort *)0x0;
            puVar8 = *(ushort **)(puVar8 + 4)) {
          if ((ushort)bVar1 == *puVar8) {
            puStack_18 = puVar8;
            iStack_14 = iVar4 + ((uint)bVar1 % uVar12) * 4;
            ppuVar11 = &puStack_18;
            goto LAB_006f8962;
          }
        }
        puStack_10 = *(ushort **)(iVar4 + uVar12 * 4);
        iStack_c = iVar4 + uVar12 * 4;
        ppuVar11 = &puStack_10;
LAB_006f8962:
        puVar6 = *ppuVar11;
        this_00 = (void *)((int)this + 0xc);
        puVar8 = *(ushort **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4);
        if ((char)param_1 == '\0') {
          if (((uStack_4 - 1) + (uint)(0x1f < uVar9) == 0) && (uVar9 - 0x20 < 0x20)) {
            iVar4 = *(int *)(piVar7[5] + -0x100 + (uVar9 & 0xffff) * 8);
            if (iVar4 == 0) {
              uVar14 = (ushort)*(undefined4 *)(piVar7[5] + -0xfc + (uVar9 & 0xffff) * 8);
              uVar12 = anonymous_namespace_::Creature_RouterRayCast(this,uVar14,uVar14);
              if ((char)uVar12 != '\0') {
                param_1 = (int *)(uVar9 & 0xffff);
                puVar13 = (undefined4 *)eastl::basic_string_char_eastl::fixed_vector_allocator_1_128_1_0_1_::append(this_00,(ushort *)&param_1);
                *puVar13 = uStack_34;
              }
            }
            else {
              uVar12 = anonymous_namespace_::Creature_RouterRayCast(this,(ushort)((longlong)(ulonglong)uVar2 / (longlong)iVar4),
                                    (ushort)((longlong)(ulonglong)uVar3 / (longlong)iVar4));
              if ((char)uVar12 != '\0') {
                param_1 = (int *)(uVar9 & 0xffff);
                puVar13 = (undefined4 *)eastl::basic_string_char_eastl::fixed_vector_allocator_1_128_1_0_1_::append(this_00,(ushort *)&param_1);
                *puVar13 = uStack_38;
              }
            }
          }
          else if ((uStack_4 != 0) || (0x3f < uVar9)) {
            FUN_006f8260(this,uVar9,uStack_4);
          }
        }
        if ((puVar6 == puVar8) && ((byte)(bVar1 - 0x20) < 0x20)) {
          iVar4 = *(int *)(piVar7[5] + -0x100 + (uint)bVar1 * 8);
          if (iVar4 == 0) {
            uVar14 = (ushort)*(undefined4 *)(piVar7[5] + -0xfc + (uint)bVar1 * 8);
            uVar9 = anonymous_namespace_::Creature_RouterRayCast(this,uVar14,uVar14);
            if ((char)uVar9 != '\0') {
              param_1 = (int *)(uint)(ushort)bVar1;
              puVar13 = (undefined4 *)eastl::basic_string_char_eastl::fixed_vector_allocator_1_128_1_0_1_::append(this_00,(ushort *)&param_1);
              *puVar13 = uStack_2c;
            }
          }
          else {
            uVar9 = anonymous_namespace_::Creature_RouterRayCast(this,(ushort)((longlong)(ulonglong)uVar2 / (longlong)iVar4),
                                 (ushort)((longlong)(ulonglong)uVar3 / (longlong)iVar4));
            if ((char)uVar9 != '\0') {
              param_1 = (int *)(uint)(ushort)bVar1;
              puVar13 = (undefined4 *)eastl::basic_string_char_eastl::fixed_vector_allocator_1_128_1_0_1_::append(this_00,(ushort *)&param_1);
              *puVar13 = uStack_30;
            }
          }
        }
        uVar9 = *piVar7 + iStack_48;
        switch(*(undefined1 *)(*piVar7 + iStack_48)) {
        case 0:
          uVar14 = (ushort)*(byte *)(*(int *)(uVar9 + 0x10) + 6);
          uVar9 = 0;
          if (uVar14 == 0xff) goto switchD_006f8b2a_caseD_1;
          uVar17 = *(uint *)(piVar7[0x19] + (uint)uVar14 * 8);
          uVar12 = *(uint *)(piVar7[0x19] + 4 + (uint)uVar14 * 8);
          if ((uVar12 == 0) && (uVar9 = 0, uVar17 < 6)) goto switchD_006f8b2a_caseD_1;
          goto LAB_006f8ce6;
        default:
          goto switchD_006f8b2a_caseD_1;
        case 2:
          uVar14 = (ushort)**(byte **)(uVar9 + 0x10);
          if (uVar14 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar7[0x19] + (uint)uVar14 * 8),
                         *(uint *)(piVar7[0x19] + 4 + (uint)uVar14 * 8));
          }
          bVar1 = *(byte *)(*(int *)(iStack_48 + 0x10 + *piVar7) + 6);
          uVar9 = (uint)bVar1;
          bVar16 = bVar1 == 0xff;
          break;
        case 3:
          bVar1 = *(byte *)(*(int *)(uVar9 + 0x10) + 2);
          uVar9 = (uint)bVar1;
          bVar16 = bVar1 == 0xff;
          break;
        case 10:
        case 0xd:
          puVar13 = (undefined4 *)(uVar9 + 0x10);
          uVar9 = (uint)(ushort)*(byte *)*puVar13;
          bVar16 = *(byte *)*puVar13 == 0xff;
          break;
        case 0x10:
          uVar14 = (ushort)*(byte *)(*(int *)(uVar9 + 0x10) + 1);
          if (uVar14 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar7[0x19] + (uint)uVar14 * 8),
                         *(uint *)(piVar7[0x19] + 4 + (uint)uVar14 * 8));
          }
          uVar14 = (ushort)*(byte *)(*(int *)(iStack_48 + 0x10 + *piVar7) + 2);
          if (uVar14 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar7[0x19] + (uint)uVar14 * 8),
                         *(uint *)(piVar7[0x19] + 4 + (uint)uVar14 * 8));
          }
          uVar14 = (ushort)*(byte *)(*(int *)(iStack_48 + 0x10 + *piVar7) + 3);
          if (uVar14 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar7[0x19] + (uint)uVar14 * 8),
                         *(uint *)(piVar7[0x19] + 4 + (uint)uVar14 * 8));
          }
          bVar1 = *(byte *)(*(int *)(iStack_48 + 0x10 + *piVar7) + 4);
          uVar9 = (uint)bVar1;
          bVar16 = bVar1 == 0xff;
          break;
        case 0x11:
          if (**(byte **)(uVar9 + 0x10) != 0xff) {
            *(undefined4 *)this =
                 *(undefined4 *)(piVar7[10] + (uint)(ushort)**(byte **)(uVar9 + 0x10) * 4);
          }
          iVar4 = *(int *)(iStack_48 + 0x10 + *piVar7);
          if (*(char *)(iVar4 + 1) == '\0') {
            if (*(char *)(iVar4 + 2) != '\0') {
              *(undefined4 *)((int)this + 4) = 1;
            }
          }
          else {
            *(undefined4 *)((int)this + 4) = 0;
          }
          bVar1 = *(byte *)(*(int *)(iStack_48 + 0x10 + *piVar7) + 3);
          uVar9 = (uint)bVar1;
          bVar16 = bVar1 == 0xff;
        }
        if (!bVar16) {
          uVar12 = *(uint *)(piVar7[0x19] + 4 + uVar9 * 8);
          uVar17 = *(uint *)(piVar7[0x19] + uVar9 * 8);
LAB_006f8ce6:
          uVar9 = FUN_006f8260(this,uVar17,uVar12);
        }
switchD_006f8b2a_caseD_1:
        iStack_48 = iStack_48 + 0x28;
        uStack_3c = uStack_3c - 1;
      } while (uStack_3c != 0);
    }
  }
  return CONCAT31((int3)(uVar9 >> 8),1);
}










// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  uint uVar1;
  short sVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  short unaff_DI;
  undefined4 *puVar8;
  int iVar9;
  
  if (param_1 == (*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120)) / 0x78 + 0xc) {
    iVar6 = (int)*(short *)(*(int *)((int)this + 0x214) + -2);
    iVar9 = *(int *)(*(int *)((int)this + 0x138) + iVar6 * 4);
    *(undefined4 *)((int)this + iVar6 * 4 + 0x1b4) = 0xffffffff;
    anonymous_namespace_::Creature_RouterRayCast(iVar9);
    SP::GetPlayerRelationshipValueForUI(*(int *)(iVar9 + 0x10),*(uint *)(iVar9 + 0x14));
    *(undefined4 *)(iVar9 + 0x18) = 0;
    if (*(int *)((int)this + 0x120) != *(int *)((int)this + 0x124)) {
      *(int *)((int)this + 0x124) = *(int *)((int)this + 0x124) + -0x78;
      anonymous_namespace_::Creature_RouterRayCast(*(uint **)((int)this + 0x124));
      *(int *)((int)this + 0x200) = *(int *)((int)this + 0x200) + -1;
      *(int *)((int)this + 0x214) = *(int *)((int)this + 0x214) + -2;
    }
    *(undefined1 *)((int)this + 0x184) = 0;
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,"Graphics",0);
    puVar8 = (undefined4 *)0x0;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[2] = 0;
      puVar4[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
      *puVar4 = &PTR_FUN_0140b778;
      puVar4[1] = &PTR_LAB_014188c0;
      puVar8 = puVar4;
    }
    piVar5 = (int *)FUN_0067dd50();
    (**(code **)(*piVar5 + 0x4c))(puVar8,0,0);
    pfVar3 = *(float **)(*(int *)((int)this + 0x138) + iVar6 * 4);
    if (0.0 < *pfVar3) {
      *pfVar3 = 0.0;
    }
    if (*(int *)((int)this + 0x1fc) != *(int *)((int)this + 0x200)) {
      do {
        if (*(char *)(*(int *)((int)this + 0x200) + -1) != '\0') break;
        *(int *)((int)this + 0x124) = *(int *)((int)this + 0x124) + -0x78;
        anonymous_namespace_::Creature_RouterRayCast(*(uint **)((int)this + 0x124));
        *(int *)((int)this + 0x200) = *(int *)((int)this + 0x200) + -1;
        *(int *)((int)this + 0x214) = *(int *)((int)this + 0x214) + -2;
      } while (*(int *)((int)this + 0x1fc) != *(int *)((int)this + 0x200));
    }
    if ((*(int *)((int)this + 0x120) != *(int *)((int)this + 0x124)) &&
       (iVar9 = (*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120)) / 0x78 + -1, -1 < iVar9)
       ) {
      iVar7 = iVar9 * 0x78;
      do {
        sVar2 = *(short *)(*(int *)((int)this + 0x210) + iVar9 * 2);
        if (sVar2 == unaff_DI) {
          SP::cCreatureLocomotion::Execute(*(void **)(*(int *)((int)this + 0x138) + sVar2 * 4),
                       (int *)(*(int *)((int)this + 0x120) + iVar7));
          *(int *)((int)this + iVar6 * 4 + 0x1b4) = iVar9;
        }
        iVar9 = iVar9 + -1;
        iVar7 = iVar7 + -0x78;
      } while (-1 < iVar9);
    }
  }
  else {
    uVar1 = param_1 - 0xd;
    if ((uVar1 < (uint)((*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120)) / 0x78)) &&
       (uVar1 < (uint)(*(int *)((int)this + 0x200) - *(int *)((int)this + 0x1fc)))) {
      *(undefined1 *)(uVar1 + *(int *)((int)this + 0x1fc)) = 0;
      return;
    }
  }
  return;
}










// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  SP::cCreatureLocomotion::Execute(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  iVar1 = (param_1[1] - *param_1) / 0x28;
  if (iVar1 == 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    iVar3 = SP::cMeshSimplifier::Simplify(iVar1 * 0x28,"Graphics",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x28;
  local_4 = 0;
  SP::cCreatureLocomotion::Execute((int *)&param_1,(undefined1 *)*piVar2,(undefined1 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}




// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  int *piVar1;
  void *pvVar2;
  size_t sVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f704;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCreatureLocomotion::Execute(this,param_1);
  local_4 = 0;
  anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir((undefined4 *)((int)this + 0x14),piVar1[6] - piVar1[5] >> 3);
  SP::cSolarSystem::InitTuning(&param_1,(undefined4 *)piVar1[5],(undefined4 *)piVar1[6],
               *(undefined4 **)((int)this + 0x14));
  *(int **)((int)this + 0x18) = param_1;
  local_4._0_1_ = 1;
  FUN_004aa350((undefined4 *)((int)this + 0x28),piVar1[0xb] - piVar1[10] >> 2);
  sVar3 = piVar1[0xb] - piVar1[10];
  pvVar2 = memcpy(*(void **)((int)this + 0x28),(void *)piVar1[10],sVar3);
  *(void **)((int)this + 0x2c) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  local_4._0_1_ = 2;
  eastl::fixed_vector_allocator_1_128_1_0_1_::fixed_vector_allocator_1_128_1_0_1((void *)((int)this + 0x3c),piVar1 + 0xf);
  local_4._0_1_ = 3;
  anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir((undefined4 *)((int)this + 0x50),piVar1[0x15] - piVar1[0x14] >> 3);
  FUN_00714bc0(&param_1,(undefined4 *)piVar1[0x14],(undefined4 *)piVar1[0x15],
               *(undefined4 **)((int)this + 0x50));
  *(int **)((int)this + 0x54) = param_1;
  local_4 = CONCAT31(local_4._1_3_,4);
  anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir((undefined4 *)((int)this + 100),piVar1[0x1a] - piVar1[0x19] >> 3);
  sVar3 = piVar1[0x1a] - piVar1[0x19];
  pvVar2 = memcpy(*(void **)((int)this + 100),(void *)piVar1[0x19],sVar3);
  *(void **)((int)this + 0x68) = (void *)((int)pvVar2 + ((int)sVar3 >> 3) * 8);
  ExceptionList = local_c;
  return this;
}




// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined1 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x28;
    puVar1 = *(undefined1 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x28) < uVar3) {
      iVar6 = SP::cCreatureLocomotion::Execute(uVar3,puVar7,(undefined1 *)param_1[1]);
      eastl::basic_string_char_eastl::fixed_vector_allocator_1_128_1_0_1_::clear(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar3 * 0x28;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar3 * 0x28;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x28;
    if (uVar4 < uVar3) {
      FUN_006f8140(puVar7,puVar7 + uVar4 * 0x28,puVar1);
      param_1 = (uint *)puVar5[1];
      SP::cCreatureLocomotion::Execute((int *)&param_1,
                   (undefined1 *)
                   (*puVar5 + ((*(int *)((int)this + 4) - *(int *)this) / 0x28) * 0x28),
                   (undefined1 *)param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x28;
      return this;
    }
    puVar7 = FUN_006f8140(puVar7,(undefined1 *)param_1[1],puVar1);
    eastl::basic_string_char_eastl::fixed_vector_allocator_1_128_1_0_1_::clear((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x28;
  }
  return this;
}







// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  SP::cCreatureLocomotion::Execute(this,param_1);
  FUN_007552e0((void *)((int)this + 0x14),(int *)(param_1 + 5));
  FUN_0050d4e0((void *)((int)this + 0x28),param_1 + 10);
  FUN_006f5cd0((void *)((int)this + 0x3c),(int *)(param_1 + 0xf));
  FUN_006f5e00((void *)((int)this + 0x50),(int *)(param_1 + 0x14));
  FUN_0061c070((void *)((int)this + 100),(int *)(param_1 + 0x19));
  return this;
}
















// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  uint *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(uint **)((int)this + 4);
  if (this_00 < *(uint **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(uint **)((int)this + 4) = this_00 + 0x1e;
    local_4 = 0;
    if (this_00 != (uint *)0x0) {
      SP::cCreatureLocomotion::Execute(this_00,(int *)param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    SP::cCreatureLocomotion::Execute(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}










// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *param_1, SP::tPhysicsData *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,"struct cFragCurrent\n{\n");
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float depth;\n");
  }
  FUN_006fd9a0(pcVar1,"};\n\n");
  return;
}




// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *param_1, SP::tPhysicsData *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,"struct cFragOut\n{\n");
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color :COLOR0;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color1 :COLOR1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color2 :COLOR2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color3 :COLOR3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float depth :DEPTH;\n");
  }
  FUN_006fd9a0(pcVar1,"};\n\n");
  return;
}




// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __cdecl __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *param_1, SP::tPhysicsData *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,(char *)&_Format_01401b70);
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color = Current.color;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color1 = Current.color1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color2 = Current.color2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color3 = Current.color3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    FUN_006fd9a0(pcVar1,"Out.depth = Current.depth;\n");
    return;
  }
  return;
}




// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __cdecl __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *param_1, SP::tPhysicsData *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = DAT_01619760;
  if (param_2 == '\0') {
    if ((*(uint *)(DAT_01619760 + 300) & param_1) == 0) {
      return;
    }
  }
  else {
    param_1 = param_1 | *(uint *)(DAT_01619760 + 300);
  }
  iVar5 = 0;
  if (0 < *(int *)(DAT_01619760 + 0x28)) {
    puVar4 = (undefined4 *)(DAT_01619760 + 0xac);
    do {
      iVar1 = puVar4[-0x20];
      uVar3 = *(uint *)(iVar1 + 0x18) & param_1;
      if ((uVar3 != 0) &&
         (((uVar3 != 8 || (param_2 != '\0')) ||
          (((&DAT_016f89f8)[*(ushort *)(iVar1 + 0x12) >> 5] &
           1 << ((byte)*(ushort *)(iVar1 + 0x12) & 0x1f)) != 0)))) {
        (*(code *)(&DAT_016fa604)[(uint)*(ushort *)(iVar1 + 0x10) * 8])
                  (*puVar4,*(undefined2 *)(iVar1 + 0x14),0);
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0x28));
  }
  return;
}







// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __cdecl __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *param_1, SP::tPhysicsData *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_8;
  
  iVar1 = 0;
  if ((DAT_016f6dac != 0) &&
     (iVar1 = *(int *)(DAT_016f6dac + 4),
     *(int *)(param_1 + 0x188 + iVar1 * 0x14) == *(int *)(param_1 + 0x18c + iVar1 * 0x14))) {
    iVar1 = 0;
  }
  iVar7 = *(int *)(param_1 + 0x188 + iVar1 * 0x14);
  iVar1 = FUN_006fcb90((*(int *)(param_1 + iVar1 * 0x14 + 0x18c) - iVar7) / 0x1c,iVar7,(int)param_2)
  ;
  param_2[iVar1] = 0;
  local_8 = 0;
  if (0 < iVar1) {
    do {
      uVar6 = (uint)param_2[local_8];
      if ((&DAT_01619904)[uVar6 * 0x19] != 0) {
        uVar2 = (uint)*param_2;
        iVar7 = 0;
        pbVar4 = param_2;
        if (uVar2 != uVar6) {
          do {
            iVar7 = iVar7 + (uint)(byte)(&DAT_01619900)[uVar2 * 100];
            uVar2 = (uint)pbVar4[1];
            pbVar4 = pbVar4 + 1;
          } while (uVar2 != uVar6);
          if (0x10 < iVar7) goto LAB_006fa464;
        }
        FUN_011f1280(iVar7,*(int *)(&DAT_01619904)[uVar6 * 0x19]);
        param_1 = (&DAT_01619914)[uVar6 * 0x19];
        DAT_016f8b00 = DAT_016f8b00 | 1 << ((byte)iVar7 & 0x1f);
        if (0 < param_1) {
          uVar2 = (&DAT_016f9530)[iVar7];
          puVar8 = &DAT_01619918 + uVar6 * 0x19;
          puVar9 = (undefined4 *)(&DAT_016f9fcc + iVar7 * 0x38);
          for (iVar5 = param_1; uVar3 = 1, iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          do {
            uVar2 = uVar2 | uVar3 & 0x7fffffff | (uint)((int)uVar3 < 0 != 0) << 0x1f;
            param_1 = param_1 + -1;
            uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
          } while (param_1 != 0);
          (&DAT_016f9530)[iVar7] = uVar2;
        }
        iVar5 = (&DAT_01619908)[uVar6 * 0x19];
        if (iVar5 != 0) {
          (&DAT_016f9530)[iVar7] = (&DAT_016f9530)[iVar7] | 0x20;
          *(int *)(&DAT_016f9fe0 + iVar7 * 0x38) = iVar5;
        }
        iVar5 = (&DAT_0161990c)[uVar6 * 0x19];
        if (iVar5 != 0) {
          (&DAT_016f9530)[iVar7] = (&DAT_016f9530)[iVar7] | 0x10;
          *(int *)(&DAT_016f9fdc + iVar7 * 0x38) = iVar5;
        }
        iVar5 = (&DAT_01619910)[uVar6 * 0x19];
        if (iVar5 != 0) {
          (&DAT_016f9530)[iVar7] = (&DAT_016f9530)[iVar7] | 0x40;
          (&DAT_016f9fe4)[iVar7 * 0xe] = iVar5;
        }
      }
LAB_006fa464:
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  return;
}










// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x1c,"Graphics",0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + param_1 * 0x1c;
  return this;
}







// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  SP::IndexToDirection(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined2 *)((int)this + 0x10) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)((int)this + 0x12) = *(undefined2 *)((int)param_1 + 0x12);
  *(undefined2 *)((int)this + 0x14) = *(undefined2 *)(param_1 + 5);
  *(undefined2 *)((int)this + 0x16) = *(undefined2 *)((int)param_1 + 0x16);
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}



















// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x130) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 0x130,"Graphics",0);
    }
    SP::cSPTribeToTribeMission::Complete(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x130) * 0x4c;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0x4c;
  }
  return;
}




// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *param_1, SP::tPhysicsData *param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 7) {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}
















// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(SP::cCreatureLocomotion *this, SP::tPhysicsData *param_1)

{
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCreatureLocomotion::Execute(this,(param_1[1] - *param_1) / 0x1c);
  local_4 = 0;
  SP::cCreatureLocomotion::Execute((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}




























