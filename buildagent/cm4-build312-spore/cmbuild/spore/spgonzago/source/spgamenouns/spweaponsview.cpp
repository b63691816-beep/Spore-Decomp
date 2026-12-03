


int * __cdecl eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_float(int *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    local_4 = 0;
    if ((int *)*param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_2;
      *(int *)*param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    *param_1 = *param_1 + 4;
  }
  ExceptionList = local_c;
  return param_1;
}


// [PDB] EA::Swarm::cTransform::MakeIdentity - see headers/EA/Swarm/cTransform.h
// [PDB] authentic signature: thiscall void (this: EA::Swarm::cTransform *; void)
// [PDB] EA::Swarm::cTransform::MakeIdentity - see headers/EA/Swarm/cTransform.h
// [PDB] authentic signature: thiscall void (this: EA::Swarm::cTransform *; void)
void __fastcall EA::Swarm::cTransform::MakeIdentity(EA::Swarm::cTransform *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}










// [PDB] SP::cDeepSpaceProjectileView::MakeView - see headers/SP/cDeepSpaceProjectileView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cDeepSpaceProjectileView *; SP::cGameData *)
// [PDB] SP::cDeepSpaceProjectileView::MakeView - see headers/SP/cDeepSpaceProjectileView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cDeepSpaceProjectileView *; SP::cGameData *)
SP::cGameDataView * __thiscall __thiscall SP::cDeepSpaceProjectileView::MakeView(SP::cDeepSpaceProjectileView *this, SP::cGameData *param_1)

{
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  eastl::vector_EA::AutoRefCount_SP::cSPMissionBase_eastl::sp_vector_allocator_::size((int *)((int)this + 0xc));
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cDefaultAoEAreaView::MakeView - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cDefaultAoEAreaView *; SP::cGameData *)
// [PDB] SP::cDefaultAoEAreaView::MakeView - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cDefaultAoEAreaView *; SP::cGameData *)
SP::cGameDataView * __thiscall __thiscall SP::cDefaultAoEAreaView::MakeView(SP::cDefaultAoEAreaView *this, SP::cGameData *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214619;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140fc2c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140fc28;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  local_4 = 3;
  if (-1 < (int)param_1) {
    FUN_004e0880((undefined4 *)((int)this + 0x20),param_1);
    FUN_004e0880((undefined4 *)((int)this + 0xc),param_1);
  }
  ExceptionList = local_c;
  return this;
}




// [PDB] SP::cDefaultAoEAreaView::MakeView - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cDefaultAoEAreaView *; SP::cGameData *)
// [PDB] SP::cDefaultAoEAreaView::MakeView - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cDefaultAoEAreaView *; SP::cGameData *)
SP::cGameDataView * __thiscall __thiscall SP::cDefaultAoEAreaView::MakeView(SP::cDefaultAoEAreaView *this, SP::cGameData *param_1)

{
  FUN_007b02f0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] EA::COM::interface_cast<SP::cDefaultBeamProjectile *,SP::cSpatialObject,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cDefaultBeamProjectile * (const EA::AutoRefCount<SP::cSpatialObject> *)
// [PDB] EA::COM::interface_cast<SP::cDefaultBeamProjectile *,SP::cSpatialObject,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cDefaultBeamProjectile * (const EA::AutoRefCount<SP::cSpatialObject> *)
void __thiscall EA::COM::interface_cast_SP::cDefaultBeamProjectile_SP::cSpatialObject_EA::AutoRefCount(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 5) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 5;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 << 5,"Graphics",0);
    }
    iVar7 = SP::cDefaultBeamProjectile::Update(*(undefined4 **)this,param_1,puVar3);
    FUN_007af670(iVar7,uVar2,param_3);
    uVar4 = SP::cDefaultBeamProjectile::Update(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(uVar2 * 0x20 + iVar7));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 8;
  }
  else if (param_2 != 0) {
    local_20 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_1c = param_3[1];
    local_18 = param_3[2];
    local_14 = param_3[3];
    local_10 = param_3[4];
    local_c = param_3[5];
    uVar5 = iVar7 - (int)param_1 >> 5;
    local_8 = param_3[6];
    local_4 = *(undefined1 *)(param_3 + 7);
    if (uVar5 <= param_2) {
      iVar7 = param_2 - uVar5;
      FUN_007af670((int)puVar3,iVar7,&local_20);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x20;
      SP::cSolarSystem::UpdatePlanet(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x20;
      SP::cDefaultBeamProjectile::Update(puVar1,puVar3,&local_20);
      return;
    }
    iVar6 = param_2 * 0x20;
    iVar7 = param_2 * -8;
    SP::cSolarSystem::UpdatePlanet(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    FUN_007af6d0((int)param_1,(int)(puVar3 + iVar7),puVar3);
    SP::cDefaultBeamProjectile::Update(puVar1,puVar1 + uVar2 * 8,&local_20);
    return;
  }
  return;
}


// [PDB] eastl::uninitialized_move_commit<float *,float *>
// [PDB] authentic signature: near_c float * (float *, float *, float *)
// [PDB] eastl::uninitialized_move_commit<float *,float *>
// [PDB] authentic signature: near_c float * (float *, float *, float *)
float * __thiscall eastl::uninitialized_move_commit_float_float(float *this, float *param_1, float *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  piVar4 = *(int **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)piVar4 >> 2) < uVar6) {
    iVar3 = SP::cCulturalProjectileView::MakeView(uVar6,param_1,param_2);
    FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = iVar3 + uVar6 * 4;
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar5 = *(int *)((int)this + 4) - (int)piVar4 >> 2;
  if (uVar6 <= uVar5) {
    piVar4 = SP::cModifiers::Update(param_1,param_2,piVar4);
    FUN_00b007f0(piVar4,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar4;
    return;
  }
  SP::cModifiers::Update(param_1,param_1 + uVar5,piVar4);
  eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_float((int *)&param_2,param_1 + uVar5,piVar2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}


// [PDB] SP::cSpaceDefenseMissileView::MakeView - see headers/SP/cSpaceDefenseMissileView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cSpaceDefenseMissileView *; SP::cGameData *)
// [PDB] SP::cSpaceDefenseMissileView::MakeView - see headers/SP/cSpaceDefenseMissileView.h
// [PDB] authentic signature: thiscall SP::cGameDataView * (this: SP::cSpaceDefenseMissileView *; SP::cGameData *)
SP::cGameDataView * __thiscall __thiscall SP::cSpaceDefenseMissileView::MakeView(SP::cSpaceDefenseMissileView *this, SP::cGameData *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      puVar1[6] = param_1[6];
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_1 + 7);
      return;
    }
  }
  else {
    FUN_007b0a70(this,puVar1,param_1);
  }
  return;
}



















// [PDB] SP::cDefaultAoEAreaView::HandleSimulationUpdate - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultAoEAreaView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultAoEAreaView::HandleSimulationUpdate - see headers/SP/cDefaultAoEAreaView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultAoEAreaView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cDefaultAoEAreaView::HandleSimulationUpdate(SP::cDefaultAoEAreaView *this, unsigned int param_1, unsigned int param_2)

{
  FUN_007b1bb0(this,0,param_1,param_2);
  return;
}










// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
// [PDB] SP::cDefaultBeamProjectileView::HandleSimulationUpdate - see headers/SP/cDefaultBeamProjectileView.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectileView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cDefaultBeamProjectileView::HandleSimulationUpdate(SP::cDefaultBeamProjectileView *this, unsigned int param_1, unsigned int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  char local_8 [8];
  
  if (param_2 != '\0') {
    uStack_18 = 0;
    uStack_1c = 0xffffffff;
    uStack_20 = 0;
    uStack_24 = 0x15;
    uStack_28 = param_1;
    puStack_2c = (undefined1 *)param_1;
    pcStack_30 = local_8;
    puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x10b4) + 0x10))();
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
    *(undefined4 *)((int)this + 0x20) = puVar1[1];
    (**(code **)(**(int **)((int)this + 0x10b4) + 0x48))(*puVar1,puVar1[1],"ThumbnailBlurRTT");
    puVar1 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x10b4) + 0x10))
                       (&pcStack_30,param_1,param_1,0x15,0,0xffffffff,0);
    *(undefined4 *)((int)this + 0x24) = *puVar1;
    *(undefined4 *)((int)this + 0x28) = puVar1[1];
    (**(code **)(**(int **)((int)this + 0x10b4) + 0x48))(*puVar1,puVar1[1],"ThumbnailBlurRTT");
  }
  uStack_18 = 0xffffffff;
  uStack_1c = 0;
  uStack_20 = 0x15;
  uStack_24 = param_1;
  uStack_28 = param_1;
  puStack_2c = local_8;
  pcStack_30 = (char *)0x7b2754;
  puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x10b4) + 0x10))();
  *(undefined4 *)((int)this + 0x14) = *puVar1;
  *(undefined4 *)((int)this + 0x18) = puVar1[1];
  pcStack_30 = "ThumbnailRTT";
  (**(code **)(**(int **)((int)this + 0x10b4) + 0x48))(*puVar1,puVar1[1]);
  uVar2 = (**(code **)(**(int **)((int)this + 0x10b4) + 0x18))
                    (*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x10) = uVar2;
  return;
}











































