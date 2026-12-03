// [PDB] EA::AutoRefCount<SP::cRock>::AutoRefCount<SP::cRock> - see headers/EA/AutoRefCount_SP__cRock_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cRock> *; SP::cRock *)
// [PDB] EA::AutoRefCount<SP::cRock>::AutoRefCount<SP::cRock> - see headers/EA/AutoRefCount_SP__cRock_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cRock> *; SP::cRock *)
void __thiscall EA::AutoRefCount_SP::cRock_::AutoRefCount_SP::cRock(EA::AutoRefCount<SP::cRock> *this, SP::cRock *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  SP::cCastingManager::RecordPersistance(this,(void *)*param_1,param_1[1]);
  return this;
}


// [PDB] EA::AutoRefCount<SP::cPlanetEffectsMapBase>::operator= - see headers/EA/AutoRefCount_SP__cPlanetEffectsMapBase_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cPlanetEffectsMapBase> * (this: EA::AutoRefCount<SP::cPlanetEffectsMapBase> *; SP::cPlanetEffectsMapBase *)
// [PDB] EA::AutoRefCount<SP::cPlanetEffectsMapBase>::operator= - see headers/EA/AutoRefCount_SP__cPlanetEffectsMapBase_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cPlanetEffectsMapBase> * (this: EA::AutoRefCount<SP::cPlanetEffectsMapBase> *; SP::cPlanetEffectsMapBase *)
EA::AutoRefCount<SP::cPlanetEffectsMapBase> * __cdecl EA::AutoRefCount_SP::cPlanetEffectsMapBase_::operator(EA::AutoRefCount<SP::cPlanetEffectsMapBase> *param_1, SP::cPlanetEffectsMapBase *param_2)

{
  uint local_94;
  uint local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 local_84;
  uint local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  char local_6e;
  undefined1 local_6d;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = *(uint *)(param_2 + 8);
  local_8 = local_c;
  FUN_0093aa70(param_1,&local_8,1,0);
  (**(code **)(*param_1 + 0x38))(param_2 + 0xc,0xc);
  (**(code **)(*param_1 + 0x38))(param_2 + 0x18,0xc);
  local_14 = *(uint *)(param_2 + 0x24);
  local_10 = local_14;
  FUN_0093aa70(param_1,&local_10,1,0);
  local_1c = *(uint *)(param_2 + 0x28);
  local_18 = local_1c;
  FUN_0093aa70(param_1,&local_18,1,0);
  local_24 = *(uint *)(param_2 + 0x2c);
  local_20 = local_24;
  FUN_0093aa70(param_1,&local_20,1,0);
  local_2c = *(uint *)(param_2 + 0x30);
  local_28 = local_2c;
  FUN_0093aa70(param_1,&local_28,1,0);
  local_34 = *(uint *)(param_2 + 0x34);
  local_30 = local_34;
  FUN_0093aa70(param_1,&local_30,1,0);
  local_3c = *(uint *)(param_2 + 0x38);
  local_38 = local_3c;
  FUN_0093aa70(param_1,&local_38,1,0);
  local_44 = *(uint *)(param_2 + 0x3c);
  local_40 = local_44;
  FUN_0093aa70(param_1,&local_40,1,0);
  local_4c = *(uint *)(param_2 + 0x40);
  local_48 = local_4c;
  FUN_0093aa70(param_1,&local_48,1,0);
  local_54 = *(uint *)(param_2 + 0x44);
  local_50 = local_54;
  FUN_0093aa70(param_1,&local_50,1,0);
  local_5c = *(uint *)(param_2 + 0x48);
  local_58 = local_5c;
  FUN_0093aa70(param_1,&local_58,1,0);
  local_64 = *(uint *)(param_2 + 0x4c);
  local_60 = local_64;
  FUN_0093aa70(param_1,&local_60,1,0);
  local_6c = *(uint *)(param_2 + 0x50);
  local_68 = local_6c;
  FUN_0093aa70(param_1,&local_68,1,0);
  local_6e = *(char *)(param_2 + 0x54);
  local_6d = local_6e != '\0';
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_6d,1);
  local_80 = *(uint *)(param_2 + 0x58);
  local_7c = *(undefined4 *)(param_2 + 0x5c);
  local_78 = local_80;
  local_74 = local_7c;
  FUN_0093ab10(param_1,&local_78,1,0);
  local_90 = *(uint *)(param_2 + 0x60);
  local_8c = *(undefined4 *)(param_2 + 100);
  local_88 = local_90;
  local_84 = local_8c;
  FUN_0093ab10(param_1,&local_88,1,0);
  local_94 = *(uint *)(param_2 + 0x68);
  FUN_0093aa70(param_1,&local_94,1,0);
  return;
}


// [PDB] eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > - see headers/eastl/pair_unsigned___int64_const__EA__AutoRefCount_SP__cInteractiveOrnament___.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *; const uint64 *, const EA::AutoRefCount<SP::cInteractiveOrnament> *)
// [PDB] eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > - see headers/eastl/pair_unsigned___int64_const__EA__AutoRefCount_SP__cInteractiveOrnament___.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *; const uint64 *, const EA::AutoRefCount<SP::cInteractiveOrnament> *)
void __thiscall eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament(eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *this, const uint64 *param_1, const EA::AutoRefCount<SP::cInteractiveOrnament> *param_2)

{
  undefined4 local_c;
  
  if (param_2 == 0) {
    local_c = 0;
  }
  else {
    local_c = param_2 + -0xc;
  }
  *(int *)((int)this + 0xc) = local_c;
  SP::cCreatureTimerBar::Init(this,param_1);
  return;
}


// [PDB] eastl::vector<SP::cCreatureTreeData,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCreatureTreeData * (this: eastl::vector<SP::cCreatureTreeData,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cCreatureTreeData,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCreatureTreeData * (this: eastl::vector<SP::cCreatureTreeData,eastl::sp_vector_allocator> *; void)
SP::cCreatureTreeData * __cdecl eastl::vector_SP::cCreatureTreeData_eastl::sp_vector_allocator_::begin(eastl::vector<SP::cCreatureTreeData,eastl::sp_vector_allocator> *param_1)

{
  void *this;
  undefined4 *local_10;
  
  this = (void *)SP::cMeshSimplifier::Simplify(0x14,"Swarm",0);
  if (this == (void *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    local_10 = FUN_0052e5b0(this,param_1);
  }
  return local_10;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &>::operator* - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__SP__cRockDistributeData____eastl__pair_uns_17ba19cf.h
// [PDB] authentic signature: thiscall eastl::pair<unsigned int const ,SP::cRockDistributeData *> * (this: const eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &> *; void)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &>::operator* - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__SP__cRockDistributeData____eastl__pair_uns_17ba19cf.h
// [PDB] authentic signature: thiscall eastl::pair<unsigned int const ,SP::cRockDistributeData *> * (this: const eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &> *; void)
eastl::pair<unsigned int const ,SP::cRockDistributeData *> * eastl::rbtree_iterator_eastl::pair_unsigned_int_const_SP::cRockDistributeData_eastl::pair_unsigned_int_const_SP::cRockDistributeData_eastl::pair_unsigned_int_const_SP::cRockDistributeData_::operator(const eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &> *void)

{
  return;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &>::operator++ - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__SP__cRockDistributeData____eastl__pair_uns_17ba19cf.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &> (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &> *; int)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &>::operator++ - see headers/eastl/rbtree_iterator_eastl__pair_unsigned_int_const__SP__cRockDistributeData____eastl__pair_uns_17ba19cf.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &> (this: eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &> *; int)
void eastl::rbtree_iterator_eastl::pair_unsigned_int_const_SP::cRockDistributeData_eastl::pair_unsigned_int_const_SP::cRockDistributeData_eastl::pair_unsigned_int_const_SP::cRockDistributeData_::operator_int(void)

{
  return;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> >,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > const *,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > const &>::operator* - see headers/eastl/rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPPlantCargo_830e0ad0.h
// [PDB] authentic signature: thiscall const eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > * (this: const eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> >,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > const *,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > const &> *; void)
// [PDB] eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> >,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > const *,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > const &>::operator* - see headers/eastl/rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPPlantCargo_830e0ad0.h
// [PDB] authentic signature: thiscall const eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > * (this: const eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> >,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > const *,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > const &> *; void)
const eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > * __fastcall eastl::rbtree_iterator_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPPlantCargoInfo_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPPlantCargoInfo_const_eastl::pair_EA::ResourceMan::Key_const_EA::AutoRefCount_SP::cSPPlantCargoInfo_const_::operator(const eastl::rbtree_iterator<eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> >,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > const *,eastl::pair<EA::ResourceMan::Key const ,EA::AutoRefCount<SP::cSPPlantCargoInfo> > const &> *param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  return;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &>::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cInteractiveOrnam_92d40cc6.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &> *; const eastl::rbtree_node<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > > *)
// [PDB] eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &>::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &> - see headers/eastl/rbtree_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__cInteractiveOrnam_92d40cc6.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &> *; const eastl::rbtree_node<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > > *)
void __cdecl eastl::rbtree_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_::rbtree_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament(eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &> *param_1, const eastl::rbtree_node<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > > *param_2)

{
  undefined4 *puVar1;
  undefined4 *local_2c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bcfa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x54,"Swarm",0);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    local_2c = (undefined4 *)0x0;
  }
  else {
    local_2c = FUN_0052ea60(puVar1);
  }
  local_8 = 0xffffffff;
  EA::AutoRefCount_SP::cPropertyList_::operator(param_1,param_2,(int)local_2c);
  ExceptionList = local_10;
  return local_2c;
}


// [PDB] eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0>,eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0> >::pair<eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0>,eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0> > - see headers/eastl/pair_eastl__hashtable_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Ob_176141bd.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0>,eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0> > *; const eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0> *, const eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0> *)
// [PDB] eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0>,eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0> >::pair<eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0>,eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0> > - see headers/eastl/pair_eastl__hashtable_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Ob_176141bd.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0>,eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0> > *; const eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0> *, const eastl::hashtable_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::Obstacle> >,1,0> *)
void __fastcall eastl::pair_eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_1_0_eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_1_0_::pair_eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_1_0_eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_1_0(undefined4 *param_1)

{
  int iVar1;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_0120bd23;
  local_10 = ExceptionList;
  local_8 = 1;
  for (local_14 = param_1[0xf]; local_14 < (uint)param_1[0x10]; local_14 = local_14 + 8) {
  }
  ExceptionList = &local_10;
  SP::cAStar::DrawSearchRecord(param_1 + 0xf);
  local_8 = local_8 & 0xffffff00;
  if (1 < (int)(param_1[4] - param_1[2])) {
    iVar1 = param_1[2];
    if (iVar1 != 0) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = local_10;
  return;
}


// [PDB] eastl::operator!=<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const &> *, const eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const &> *)
// [PDB] eastl::operator!=<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const &> *, const eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const &> *)
bool8 __thiscall eastl::operator_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_const_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_const(const eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const &> *this, const eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > const &> *param_1)

{
  int iVar1;
  undefined4 local_c0;
  int local_ac [4];
  int local_9c;
  undefined4 local_98;
  int local_94;
  void *local_90;
  char local_8c [132];
  undefined4 local_8;
  
  local_8c[0] = '\0';
  if (*(char *)(*(int *)((int)this + 0xc) + 0x88) == '\0') {
    local_c0 = 0xbf800000;
  }
  else {
    local_c0 = 0x3f800000;
  }
  local_8 = local_c0;
  iVar1 = sscanf((char *)*param_1," %127s -prob %f",local_8c,&local_8);
  if (local_8c[0] != '\0') {
    local_90 = *(void **)(*(int *)((int)this + 0xc) + 0x30);
    local_9c = SP::sPlayEffect(local_90,local_8c,0x26);
    local_94 = local_9c;
    if (local_9c < 0) {
      FUN_0052df30(local_ac,"unknown particle type \'%s\'\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_ac,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    local_98 = local_8;
    iVar1 = SP::_anonymous_namespace_::cPauseGateCheat::Execute((void *)(*(int *)((int)this + 0xc) + 0x74),&local_9c);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


// [PDB] eastl::fill_imp<0>::do_fill<SP::cRockSpeciesInfo *,SP::cRockSpeciesInfo> - see headers/eastl/fill_imp_0_.h
// [PDB] authentic signature: near_c void (SP::cRockSpeciesInfo *, SP::cRockSpeciesInfo *, const SP::cRockSpeciesInfo *)
// [PDB] eastl::fill_imp<0>::do_fill<SP::cRockSpeciesInfo *,SP::cRockSpeciesInfo> - see headers/eastl/fill_imp_0_.h
// [PDB] authentic signature: near_c void (SP::cRockSpeciesInfo *, SP::cRockSpeciesInfo *, const SP::cRockSpeciesInfo *)
void __thiscall eastl::fill_imp_0_::do_fill_SP::cRockSpeciesInfo_SP::cRockSpeciesInfo(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x54) = (float)fVar3;
  uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"cover");
  *(char *)(*(int *)((int)this + 0xc) + 0x72) = (char)uVar2;
  uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"ordered");
  *(char *)(*(int *)((int)this + 0xc) + 0x73) = (char)uVar2;
  return;
}


// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_commit<SP::cRockSpeciesInfo *,SP::cRockSpeciesInfo *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cRockSpeciesInfo * (SP::cRockSpeciesInfo *, SP::cRockSpeciesInfo *, SP::cRockSpeciesInfo *)
// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_commit<SP::cRockSpeciesInfo *,SP::cRockSpeciesInfo *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cRockSpeciesInfo * (SP::cRockSpeciesInfo *, SP::cRockSpeciesInfo *, SP::cRockSpeciesInfo *)
void __thiscall eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_SP::cRockSpeciesInfo_SP::cRockSpeciesInfo(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))(*puVar1);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x58) = uVar2;
  return;
}


// [PDB] SP::cRockSpeciesInfo::~cRockSpeciesInfo - see headers/SP/cRockSpeciesInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cRockSpeciesInfo *; void)
// [PDB] SP::cRockSpeciesInfo::~cRockSpeciesInfo - see headers/SP/cRockSpeciesInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cRockSpeciesInfo *; void)
void __fastcall __thiscall SP::cRockSpeciesInfo::_cRockSpeciesInfo(SP::cRockSpeciesInfo *param_1)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120be08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(param_1);
  *param_1 = &PTR_purecall_013f25d0;
  *param_1 = &PTR_purecall_013f25d0;
  local_8 = 0;
  param_1[0xd] = &DAT_01694c6c;
  *param_1 = &PTR_FUN_013f25ac;
  FUN_0052ea60(param_1 + 0xe);
  piVar1 = param_1 + 0x23;
  *piVar1 = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x24] = *piVar1;
  param_1[0x25] = *piVar1 + 1;
  ExceptionList = local_10;
  return param_1;
}




// [PDB] SP::cCreatureTreeData::~cCreatureTreeData - see headers/SP/cCreatureTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTreeData *; void)
// [PDB] SP::cCreatureTreeData::~cCreatureTreeData - see headers/SP/cCreatureTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTreeData *; void)
void __fastcall __thiscall SP::cCreatureTreeData::_cCreatureTreeData(SP::cCreatureTreeData *param_1)

{
  FUN_0083cd90(param_1);
  return;
}




void __cdecl EA::AutoRefCount_SP::cPropertyList_::operator(int *param_1,int param_2,int param_3)

{
  int local_c;
  uint local_8;
  
  eastl::list_EA::AutoRefCount_SP::cGamePlant_eastl::allocator_::end(param_1,(int *)(param_3 + 8));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x18),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x1c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x20),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x24),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x28),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x2c),1,0);
  (**(code **)(*param_1 + 0x30))(param_3 + 0x30,8);
  SP::cSpaceUICursorStrategy::UpdateCursorStrategy(param_1);
  SP::cSpaceUICursorStrategy::UpdateCursorStrategy(param_1);
  SP::cSpaceUICursorStrategy::UpdateCursorStrategy(param_1);
  SP::cSpaceUICursorStrategy::UpdateCursorStrategy(param_1);
  if (param_2 < 2) {
    eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate((undefined4 *)(param_3 + 0x3c),*(undefined4 **)(param_3 + 0x3c),
                 *(undefined4 **)(param_3 + 0x40));
    *(undefined1 *)(param_3 + 0x50) = 0;
  }
  else {
    FUN_0093a780(param_1,&local_8,1,0);
    FUN_00530b70((void *)(param_3 + 0x3c),local_8);
    for (local_c = 0; local_c < (int)local_8; local_c = local_c + 1) {
      FUN_0093a780(param_1,(uint *)(*(int *)(param_3 + 0x3c) + local_c * 8),1,0);
      FUN_0093a780(param_1,(uint *)(*(int *)(param_3 + 0x3c) + 4 + local_c * 8),1,0);
    }
    SP::cSpaceUICursorStrategy::UpdateCursorStrategy(param_1);
  }
  return;
}


// [PDB] eastl::list<EA::AutoRefCount<SP::cGamePlant>,eastl::allocator>::end - see headers/eastl/list_EA__AutoRefCount_SP__cGamePlant__eastl__allocator_.h
// [PDB] authentic signature: thiscall eastl::ListIterator<EA::AutoRefCount<SP::cGamePlant>,EA::AutoRefCount<SP::cGamePlant> *,EA::AutoRefCount<SP::cGamePlant> &> (this: eastl::list<EA::AutoRefCount<SP::cGamePlant>,eastl::allocator> *; void)
// [PDB] eastl::list<EA::AutoRefCount<SP::cGamePlant>,eastl::allocator>::end - see headers/eastl/list_EA__AutoRefCount_SP__cGamePlant__eastl__allocator_.h
// [PDB] authentic signature: thiscall eastl::ListIterator<EA::AutoRefCount<SP::cGamePlant>,EA::AutoRefCount<SP::cGamePlant> *,EA::AutoRefCount<SP::cGamePlant> &> (this: eastl::list<EA::AutoRefCount<SP::cGamePlant>,eastl::allocator> *; void)
int * __cdecl eastl::list_EA::AutoRefCount_SP::cGamePlant_eastl::allocator_::end(int *param_1,int *param_2)

{
  int iVar1;
  char local_5;
  
  if (*param_2 != param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  while( true ) {
    iVar1 = (**(code **)(*param_1 + 0x30))(&local_5,1);
    if ((iVar1 != 1) || (local_5 == '\0')) break;
    FUN_005306c0(param_2,local_5);
  }
  return param_1;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1>::begin - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cRockDistributeData____eastl__less_04d8b116.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1>::begin - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cRockDistributeData____eastl__less_04d8b116.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1> *; void)
void __cdecl eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cRockDistributeData_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cRockDistributeData_1_1_::begin(int *param_1,int param_2)

{
  undefined1 local_6d;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  int *local_5c;
  uint local_58;
  uint local_54;
  int *local_50;
  char local_4c;
  undefined1 local_4b;
  char local_4a;
  undefined1 local_49;
  char local_48;
  undefined1 local_47;
  char local_46;
  undefined1 local_45;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18 [4];
  uint local_8;
  
  FUN_005305c0(param_1,(int *)(param_2 + 8));
  local_1c = *(uint *)(param_2 + 0x18);
  local_18[0] = local_1c;
  FUN_0093aa70(param_1,local_18,1,0);
  local_24 = *(uint *)(param_2 + 0x1c);
  local_20 = local_24;
  FUN_0093aa70(param_1,&local_20,1,0);
  local_2c = *(uint *)(param_2 + 0x20);
  local_28 = local_2c;
  FUN_0093aa70(param_1,&local_28,1,0);
  local_34 = *(uint *)(param_2 + 0x24);
  local_30 = local_34;
  FUN_0093aa70(param_1,&local_30,1,0);
  local_3c = *(uint *)(param_2 + 0x28);
  local_38 = local_3c;
  FUN_0093aa70(param_1,&local_38,1,0);
  local_44 = *(uint *)(param_2 + 0x2c);
  local_40 = local_44;
  FUN_0093aa70(param_1,&local_40,1,0);
  (**(code **)(*param_1 + 0x38))(param_2 + 0x30,8);
  local_46 = *(char *)(param_2 + 0x38);
  local_45 = local_46 != '\0';
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_45,1);
  local_48 = *(char *)(param_2 + 0x39);
  local_47 = local_48 != '\0';
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_47,1);
  local_4a = *(char *)(param_2 + 0x3a);
  local_49 = local_4a != '\0';
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_49,1);
  local_4c = *(char *)(param_2 + 0x3b);
  local_4b = local_4c != '\0';
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_4b,1);
  local_50 = (int *)(param_2 + 0x3c);
  local_58 = *(int *)(param_2 + 0x40) - *local_50 >> 3;
  local_54 = local_58;
  FUN_0093aa70(param_1,&local_54,1,0);
  for (local_8 = 0; local_5c = (int *)(param_2 + 0x3c),
      local_8 < (uint)(*(int *)(param_2 + 0x40) - *local_5c >> 3); local_8 = local_8 + 1) {
    local_64 = *(uint *)(*(int *)(param_2 + 0x3c) + local_8 * 8);
    local_60 = local_64;
    FUN_0093aa70(param_1,&local_60,1,0);
    local_6c = *(uint *)(*(int *)(param_2 + 0x3c) + 4 + local_8 * 8);
    local_68 = local_6c;
    FUN_0093aa70(param_1,&local_68,1,0);
  }
  local_6d = *(char *)(param_2 + 0x50) != '\0';
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_6d,1);
  return;
}


// [PDB] SP::cCreatureTreeData::`scalar deleting destructor' - see headers/SP/cCreatureTreeData.h
// [PDB] authentic signature: thiscall void * (this: SP::cCreatureTreeData *; unsigned int)
// [PDB] SP::cCreatureTreeData::`scalar deleting destructor' - see headers/SP/cCreatureTreeData.h
// [PDB] authentic signature: thiscall void * (this: SP::cCreatureTreeData *; unsigned int)



// [PDB] `anonymous namespace'::CompareOrnamentByDistance::CompareOrnamentByDistance
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::CompareOrnamentByDistance *; const `anonymous-namespace'::CompareOrnamentByDistance *)
// [PDB] `anonymous namespace'::CompareOrnamentByDistance::CompareOrnamentByDistance
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::CompareOrnamentByDistance *; const `anonymous-namespace'::CompareOrnamentByDistance *)
void __fastcall anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance(int *param_1)

{
  if (1 < param_1[2] - *param_1) {
    if (*param_1 != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


// [PDB] eastl::VectorBase<SP::cCreatureTreeData,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_SP__cCreatureTreeData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCreatureTreeData * (this: eastl::VectorBase<SP::cCreatureTreeData,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<SP::cCreatureTreeData,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_SP__cCreatureTreeData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCreatureTreeData * (this: eastl::VectorBase<SP::cCreatureTreeData,eastl::sp_vector_allocator> *; unsigned int)
undefined4 * __thiscall eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 2) {
    uVar2 = local_10[1];
    *local_14 = *local_10;
    local_14[1] = uVar2;
    local_14 = local_14 + 2;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 2) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return param_1;
}


// [PDB] eastl::VectorBase<SP::cRockSpeciesInfo,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cRockSpeciesInfo * (this: eastl::VectorBase<SP::cRockSpeciesInfo,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<SP::cRockSpeciesInfo,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cRockSpeciesInfo * (this: eastl::VectorBase<SP::cRockSpeciesInfo,eastl::sp_vector_allocator> *; unsigned int)
undefined4 * __thiscall eastl::VectorBase_SP::cRockSpeciesInfo_eastl::sp_vector_allocator_::DoAllocate(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_40;
  undefined4 local_c;
  undefined4 *local_8;
  
  if (param_1 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
  }
  local_8 = local_40;
  FUN_005311a0(&local_c,param_2,param_3,local_40);
  return local_8;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1>::DoCreateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cRockDistributeData____eastl__less_04d8b116.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,SP::cRockDistributeData *> > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1> *; const eastl::pair<unsigned int const ,SP::cRockDistributeData *> *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1>::DoCreateNode - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cRockDistributeData____eastl__less_04d8b116.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<unsigned int const ,SP::cRockDistributeData *> > * (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1> *; const eastl::pair<unsigned int const ,SP::cRockDistributeData *> *)
undefined4 * __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cRockDistributeData_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cRockDistributeData_1_1_::DoCreateNode(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined ***)this = &PTR_purecall_013f2210;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f2194;
  *(undefined ***)this = &PTR_FUN_013f269c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f2698;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  return this;
}


// [PDB] eastl::median<EA::AutoRefCount<SP::cInteractiveOrnament>,`anonymous namespace'::CompareOrnamentByDistance>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cInteractiveOrnament> * (const EA::AutoRefCount<SP::cInteractiveOrnament> *, const EA::AutoRefCount<SP::cInteractiveOrnament> *, const EA::AutoRefCount<SP::cInteractiveOrnament> *, `anonymous-namespace'::CompareOrnamentByDistance)
// [PDB] eastl::median<EA::AutoRefCount<SP::cInteractiveOrnament>,`anonymous namespace'::CompareOrnamentByDistance>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cInteractiveOrnament> * (const EA::AutoRefCount<SP::cInteractiveOrnament> *, const EA::AutoRefCount<SP::cInteractiveOrnament> *, const EA::AutoRefCount<SP::cInteractiveOrnament> *, `anonymous-namespace'::CompareOrnamentByDistance)
void __thiscall eastl::median_EA::AutoRefCount_SP::cInteractiveOrnament_anonymous_namespace_::CompareOrnamentByDistance(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined1 *)((int)this + 0x2c) = 0;
  return;
}


// [PDB] eastl::median<EA::AutoRefCount<SP::cInteractiveOrnament>,`anonymous namespace'::CompareOrnamentByDistance>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cInteractiveOrnament> * (const EA::AutoRefCount<SP::cInteractiveOrnament> *, const EA::AutoRefCount<SP::cInteractiveOrnament> *, const EA::AutoRefCount<SP::cInteractiveOrnament> *, `anonymous-namespace'::CompareOrnamentByDistance)
// [PDB] eastl::median<EA::AutoRefCount<SP::cInteractiveOrnament>,`anonymous namespace'::CompareOrnamentByDistance>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cInteractiveOrnament> * (const EA::AutoRefCount<SP::cInteractiveOrnament> *, const EA::AutoRefCount<SP::cInteractiveOrnament> *, const EA::AutoRefCount<SP::cInteractiveOrnament> *, `anonymous-namespace'::CompareOrnamentByDistance)
void __fastcall eastl::median_EA::AutoRefCount_SP::cInteractiveOrnament_anonymous_namespace_::CompareOrnamentByDistance(int param_1)

{
  FUN_00533500((undefined4 *)(param_1 + 0x18),*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


// [PDB] eastl::list<EA::AutoRefCount<SP::cGamePlant>,eastl::allocator>::DoErase - see headers/eastl/list_EA__AutoRefCount_SP__cGamePlant__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<EA::AutoRefCount<SP::cGamePlant>,eastl::allocator> *; eastl::ListNodeBase *)
// [PDB] eastl::list<EA::AutoRefCount<SP::cGamePlant>,eastl::allocator>::DoErase - see headers/eastl/list_EA__AutoRefCount_SP__cGamePlant__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<EA::AutoRefCount<SP::cGamePlant>,eastl::allocator> *; eastl::ListNodeBase *)
int * __fastcall eastl::list_EA::AutoRefCount_SP::cGamePlant_eastl::allocator_::DoErase(int *param_1)

{
  FUN_0041cfe0(param_1);
  return param_1;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cRockDistributeData____eastl__less_04d8b116.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,SP::cRockDistributeData *> > *, const eastl::pair<unsigned int const ,SP::cRockDistributeData *> *, bool8)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cRockDistributeData____eastl__less_04d8b116.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::pair<unsigned int const ,SP::cRockDistributeData *> *,eastl::pair<unsigned int const ,SP::cRockDistributeData *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cRockDistributeData *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cRockDistributeData *> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,SP::cRockDistributeData *> > *, const eastl::pair<unsigned int const ,SP::cRockDistributeData *> *, bool8)
uint * __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cRockDistributeData_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cRockDistributeData_1_1_::DoInsertValueImpl(void *this,uint *param_1,uint *param_2)

{
  undefined4 local_8;
  
  if ((param_1 == *(uint **)((int)this + 4)) || (*param_1 <= *param_2)) {
    local_8 = ATL::CImage::CreateFromGdiplusBitmap(param_1,*(int *)((int)this + 4),param_2);
  }
  else {
    local_8 = ATL::CImage::CreateFromGdiplusBitmap(*(uint **)this,(int)param_1,param_2);
  }
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_2 < *local_8)) {
    local_8 = (uint *)FUN_00533740(this,local_8,param_2);
  }
  return local_8;
}


// [PDB] eastl::pop_heap<EA::AutoRefCount<SP::cInteractiveOrnament> *,`anonymous namespace'::CompareOrnamentByDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cInteractiveOrnament> *, EA::AutoRefCount<SP::cInteractiveOrnament> *, `anonymous-namespace'::CompareOrnamentByDistance)
// [PDB] eastl::pop_heap<EA::AutoRefCount<SP::cInteractiveOrnament> *,`anonymous namespace'::CompareOrnamentByDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cInteractiveOrnament> *, EA::AutoRefCount<SP::cInteractiveOrnament> *, `anonymous-namespace'::CompareOrnamentByDistance)
undefined4 * __thiscall eastl::pop_heap_EA::AutoRefCount_SP::cInteractiveOrnament_anonymous_namespace_::CompareOrnamentByDistance(void *this,uint param_1)

{
  FUN_00531310(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}





// [PDB] SP::cTerrainDistributeInfo::AddRef - see headers/SP/cTerrainDistributeInfo.h
// [PDB] authentic signature: thiscall int (this: SP::cTerrainDistributeInfo *; void)
// [PDB] SP::cTerrainDistributeInfo::AddRef - see headers/SP/cTerrainDistributeInfo.h
// [PDB] authentic signature: thiscall int (this: SP::cTerrainDistributeInfo *; void)
int __fastcall __thiscall SP::cTerrainDistributeInfo::AddRef(SP::cTerrainDistributeInfo *param_1)

{
  return *(undefined1 *)(param_1 + 0x10);
}




// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cCreatureTreeData *,SP::cCreatureTreeData *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cCreatureTreeData * (SP::cCreatureTreeData *, SP::cCreatureTreeData *, SP::cCreatureTreeData *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cCreatureTreeData *,SP::cCreatureTreeData *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cCreatureTreeData * (SP::cCreatureTreeData *, SP::cCreatureTreeData *, SP::cCreatureTreeData *)
SP::cCreatureTreeData * __cdecl eastl::copy_generic_iterator_0_0_::do_copy_SP::cCreatureTreeData_SP::cCreatureTreeData(SP::cCreatureTreeData *param_1, SP::cCreatureTreeData *param_2, SP::cCreatureTreeData *param_3)

{
  FUN_0053a6d0(param_1,(int *)(param_3 + 8));
  SP::cSpaceUICursorStrategy::UpdateCursorStrategy(param_1);
  FUN_00698140(param_1,(uint *)(param_3 + 0x48));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x54),1,0);
  FUN_0093a6c0(param_1,param_3 + 0x58,1);
  FUN_0093a6c0(param_1,param_3 + 0x59,1);
  FUN_0093a6c0(param_1,param_3 + 0x5a,1);
  return;
}


// [PDB] eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator> *; SP::cRockSpeciesInfo *, unsigned int, const SP::cRockSpeciesInfo *)
// [PDB] eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator> *; SP::cRockSpeciesInfo *, unsigned int, const SP::cRockSpeciesInfo *)
void __cdecl eastl::vector_SP::cRockSpeciesInfo_eastl::sp_vector_allocator_::DoInsertValues(int *param_1,int param_2)

{
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  uint local_10;
  uint local_c;
  char local_6;
  undefined1 local_5;
  
  FUN_0053a930(param_1,(int *)(param_2 + 8));
  local_6 = *(char *)(param_2 + 0x44);
  local_5 = local_6 != '\0';
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_5,1);
  eastl::uninitialized_move_SP::cCity::tLinkInfo_SP::cCity::tLinkInfo(param_1,(uint *)(param_2 + 0x48));
  local_10 = *(uint *)(param_2 + 0x54);
  local_c = local_10;
  FUN_0093aa70(param_1,&local_c,1,0);
  local_12 = *(undefined1 *)(param_2 + 0x58);
  local_11 = local_12;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_11,1);
  local_14 = *(undefined1 *)(param_2 + 0x59);
  local_13 = local_14;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_13,1);
  local_15 = *(undefined1 *)(param_2 + 0x5a);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_15,1);
  return;
}


// [PDB] eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator> *; SP::cRockSpeciesInfo *, unsigned int, const SP::cRockSpeciesInfo *)
// [PDB] eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator> *; SP::cRockSpeciesInfo *, unsigned int, const SP::cRockSpeciesInfo *)
undefined4 * __cdecl eastl::vector_SP::cRockSpeciesInfo_eastl::sp_vector_allocator_::DoInsertValues(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *local_20;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x5c,"Swarm",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_00535500(puVar1);
  }
  eastl::copy_generic_iterator_0_0_::do_copy_SP::cCreatureTreeData_SP::cCreatureTreeData(param_1,param_2,(int)local_20);
  return local_20;
}


// [PDB] eastl::copy<EA::AutoRefCount<SP::cGamePlant> *,EA::AutoRefCount<SP::cGamePlant> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cGamePlant> * (EA::AutoRefCount<SP::cGamePlant> *, EA::AutoRefCount<SP::cGamePlant> *, EA::AutoRefCount<SP::cGamePlant> *)
// [PDB] eastl::copy<EA::AutoRefCount<SP::cGamePlant> *,EA::AutoRefCount<SP::cGamePlant> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cGamePlant> * (EA::AutoRefCount<SP::cGamePlant> *, EA::AutoRefCount<SP::cGamePlant> *, EA::AutoRefCount<SP::cGamePlant> *)
undefined4 * __fastcall eastl::copy_EA::AutoRefCount_SP::cGamePlant_EA::AutoRefCount_SP::cGamePlant(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}


// [PDB] eastl::get_partition<EA::AutoRefCount<SP::cInteractiveOrnament> *,EA::AutoRefCount<SP::cInteractiveOrnament>,`anonymous namespace'::CompareOrnamentByDistance>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cInteractiveOrnament> * (EA::AutoRefCount<SP::cInteractiveOrnament> *, EA::AutoRefCount<SP::cInteractiveOrnament> *, EA::AutoRefCount<SP::cInteractiveOrnament>, `anonymous-namespace'::CompareOrnamentByDistance)
// [PDB] eastl::get_partition<EA::AutoRefCount<SP::cInteractiveOrnament> *,EA::AutoRefCount<SP::cInteractiveOrnament>,`anonymous namespace'::CompareOrnamentByDistance>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cInteractiveOrnament> * (EA::AutoRefCount<SP::cInteractiveOrnament> *, EA::AutoRefCount<SP::cInteractiveOrnament> *, EA::AutoRefCount<SP::cInteractiveOrnament>, `anonymous-namespace'::CompareOrnamentByDistance)
void __fastcall eastl::get_partition_EA::AutoRefCount_SP::cInteractiveOrnament_EA::AutoRefCount_SP::cInteractiveOrnament_anonymous_namespace_::CompareOrnamentByDistance(uint *param_1)

{
  uint local_30;
  uint local_1c;
  uint local_8;
  
  for (local_8 = param_1[10]; local_8 < param_1[0xb]; local_8 = local_8 + 4) {
  }
  FUN_00425990((int *)(param_1 + 10));
  for (local_1c = param_1[5]; local_1c < param_1[6]; local_1c = local_1c + 0x14) {
  }
  FUN_0050ea50((int *)(param_1 + 5));
  for (local_30 = *param_1; local_30 < param_1[1]; local_30 = local_30 + 0x10) {
  }
  SP::Adjectives((int *)param_1);
  return;
}


// [PDB] eastl::get_partition<EA::AutoRefCount<SP::cInteractiveOrnament> *,EA::AutoRefCount<SP::cInteractiveOrnament>,`anonymous namespace'::CompareOrnamentByDistance>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cInteractiveOrnament> * (EA::AutoRefCount<SP::cInteractiveOrnament> *, EA::AutoRefCount<SP::cInteractiveOrnament> *, EA::AutoRefCount<SP::cInteractiveOrnament>, `anonymous-namespace'::CompareOrnamentByDistance)
// [PDB] eastl::get_partition<EA::AutoRefCount<SP::cInteractiveOrnament> *,EA::AutoRefCount<SP::cInteractiveOrnament>,`anonymous namespace'::CompareOrnamentByDistance>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cInteractiveOrnament> * (EA::AutoRefCount<SP::cInteractiveOrnament> *, EA::AutoRefCount<SP::cInteractiveOrnament> *, EA::AutoRefCount<SP::cInteractiveOrnament>, `anonymous-namespace'::CompareOrnamentByDistance)
void __cdecl eastl::get_partition_EA::AutoRefCount_SP::cInteractiveOrnament_EA::AutoRefCount_SP::cInteractiveOrnament_anonymous_namespace_::CompareOrnamentByDistance(int param_1,int *param_2)

{
  eastl::vector_SP::cRockSpeciesInfo_eastl::sp_vector_allocator_::DoInsertValues(param_2,param_1);
  return;
}








// [PDB] eastl::multimap<unsigned __int64,EA::AutoRefCount<SP::cInteractiveOrnament>,eastl::less<unsigned __int64>,eastl::allocator>::erase - see headers/eastl/multimap_unsigned___int64_EA__AutoRefCount_SP__cInteractiveOrnament__eastl__less_unsigned__2e7286a5.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &> (this: eastl::multimap<unsigned __int64,EA::AutoRefCount<SP::cInteractiveOrnament>,eastl::less<unsigned __int64>,eastl::allocator> *; eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &>)
// [PDB] eastl::multimap<unsigned __int64,EA::AutoRefCount<SP::cInteractiveOrnament>,eastl::less<unsigned __int64>,eastl::allocator>::erase - see headers/eastl/multimap_unsigned___int64_EA__AutoRefCount_SP__cInteractiveOrnament__eastl__less_unsigned__2e7286a5.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &> (this: eastl::multimap<unsigned __int64,EA::AutoRefCount<SP::cInteractiveOrnament>,eastl::less<unsigned __int64>,eastl::allocator> *; eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &>)
eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &> __thiscall eastl::multimap_unsigned_int64_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::less_unsigned_int64_eastl::allocator_::erase(eastl::multimap<unsigned __int64,EA::AutoRefCount<SP::cInteractiveOrnament>,eastl::less<unsigned __int64>,eastl::allocator> *this, eastl::rbtree_iterator<eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> >,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > *,eastl::pair<unsigned __int64 const ,EA::AutoRefCount<SP::cInteractiveOrnament> > &> param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 local_40;
  
  iVar2 = param_1[1] - *param_1 >> 4;
  if (iVar2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,iVar2 << 4,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar2 * 0x10 + *(int *)this;
  pvVar1 = SP::cGamePlantManager::BuildRockSpeciesList((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar1;
  return this;
}


// [PDB] eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator>::clear - see headers/eastl/vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator>::clear - see headers/eastl/vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cRockSpeciesInfo,eastl::sp_vector_allocator> *; void)
int * __thiscall eastl::vector_SP::cRockSpeciesInfo_eastl::sp_vector_allocator_::clear(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_3c;
  
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_0042dee0((int)this + 0xc,iVar1 * 0x14,4,0);
  }
  *(undefined4 *)this = local_3c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x14 + *(int *)this;
  puVar2 = SP::cGamePlantManager::BuildRockSpeciesList((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}


// [PDB] eastl::vector<SP::cCreatureTreeData,eastl::sp_vector_allocator>::erase - see headers/eastl/vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCreatureTreeData * (this: eastl::vector<SP::cCreatureTreeData,eastl::sp_vector_allocator> *; SP::cCreatureTreeData *)
// [PDB] eastl::vector<SP::cCreatureTreeData,eastl::sp_vector_allocator>::erase - see headers/eastl/vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCreatureTreeData * (this: eastl::vector<SP::cCreatureTreeData,eastl::sp_vector_allocator> *; SP::cCreatureTreeData *)
void __fastcall eastl::vector_SP::cCreatureTreeData_eastl::sp_vector_allocator_::erase(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x50) = 0xff;
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cGamePlant>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cGamePlant__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cGamePlant>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cGamePlant> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cGamePlant>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cGamePlant__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cGamePlant>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cGamePlant> *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cGamePlant_eastl::sp_vector_allocator_::push_back(void *this,void *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  float10 fVar3;
  float local_74;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined2 local_32;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined2 local_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  int *local_c;
  int local_8;
  
  local_c = *(int **)(*(int *)((int)this + 0xc) + 0x4c);
  if (((local_c[1] - *local_c >> 4 == 0) || (0xfc < *(byte *)(*local_c + 0xc))) &&
     (((uint)(local_c[1] - *local_c >> 4) < 2 || (0xfd < *(byte *)(*local_c + 0x1c))))) {
    if ((uint)(local_c[1] - *local_c >> 4) < 2) {
      local_40 = DAT_015e1bf0;
      local_3c = DAT_015e1bf4;
      local_38 = DAT_015e1bf8;
      local_34 = 0xff;
      local_33 = 0;
      local_32 = 0;
      SP::cGamePlantManager::_scalar_deleting_destructor(local_c,2,&local_40);
    }
    local_30 = DAT_015e1bf0;
    local_2c = DAT_015e1bf4;
    local_28 = DAT_015e1bf8;
    local_24 = 0xff;
    local_23 = (undefined1)param_3;
    local_22 = (undefined2)(local_c[0xb] - local_c[10] >> 2);
    for (local_44 = 0; local_44 < param_3; local_44 = local_44 + 1) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 (*(undefined4 *)(param_2 + local_44 * 4));
      local_48 = (float)fVar3;
      FUN_004547f0(local_c + 10,&local_48);
    }
    puVar1 = (undefined4 *)FUN_00838330(param_1,"vary",1);
    if (puVar1 != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar1);
      local_30 = (float)fVar3;
    }
    puVar1 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"offset",&param_3,1,2);
    if (puVar1 != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar1);
      local_74 = (float)fVar3;
      local_2c = local_74;
      if (param_3 == 2) {
        fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(puVar1[1]);
        local_74 = (float)fVar3;
      }
      local_28 = local_74;
    }
    local_8 = local_c[1] - *local_c >> 4;
    SP::cGamePlantManager::BuildRockSpeciesList(local_c,&local_30);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = *(undefined1 *)((int)this + 0x10);
    local_f = (undefined1)local_8;
    local_e = 2;
    local_d = 0;
    uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"add");
    if ((uVar2 & 0xff) != 0) {
      local_e = 1;
    }
    uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"scaleNorm");
    if ((uVar2 & 0xff) != 0) {
      local_20 = 0x3f800000;
    }
    uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"scalePos");
    if ((uVar2 & 0xff) != 0) {
      local_1c = 0x3f800000;
    }
    FUN_004227f0(local_c + 5,&local_20);
  }
  return;
}


// [PDB] SP::cGamePlantManager::`scalar deleting destructor' - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void * (this: SP::cGamePlantManager *; unsigned int)
// [PDB] SP::cGamePlantManager::`scalar deleting destructor' - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void * (this: SP::cGamePlantManager *; unsigned int)





















undefined4 * __thiscall __thiscall SP::cGameNounManager::GetClassNouns_SP::cRock(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0120bf38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &PTR_purecall_013f2210;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f2194;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_013f2d6c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f2d68;
  FUN_00434040((undefined2 *)((int)this + 0xc));
  piVar1 = (int *)((int)this + 0x48);
  *piVar1 = param_1;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)(*piVar1 + 8))();
  }
  *(undefined4 *)((int)this + 0x4c) = param_2;
  ExceptionList = local_10;
  return this;
}


// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cGamePlant>::AddGameData - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cGamePlant_.h
// [PDB] authentic signature: near_c void (SP::cGameNounManager::tGameDataVector *, SP::cGameData *)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cGamePlant>::AddGameData - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cGamePlant_.h
// [PDB] authentic signature: near_c void (SP::cGameNounManager::tGameDataVector *, SP::cGameData *)
void __fastcall __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cGamePlant_::AddGameData(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_LAB_013f2194;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}





// [PDB] SP::cGamePlantManager::InitForGame - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::InitForGame - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __fastcall __thiscall SP::cGamePlantManager::InitForGame(SP::cGamePlantManager *param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    iVar2 = FUN_00401080();
    cVar1 = SP::cGameNounManager::RemoveAllPlanetaryContextNouns(iVar2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}







// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __thiscall SP::cGamePlantManager::UpdateCreatureTrees(SP::cGamePlantManager * pThis)

{
  ulonglong uVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  undefined1 *local_18;
  int local_10;
  void *local_8;
  
  uStack_2c = 0x53808e;
  local_8 = (void *)FUN_00401080();
  if (*(char *)(local_20 + 0x44) == '\0') {
    local_10 = *(int *)(local_20 + 0x48);
    *(undefined4 *)(local_10 + 0xb4) = *(undefined4 *)(local_20 + 0x4c);
    local_24 = *(int *)(local_20 + 0x48);
    if (local_24 == 0) {
      local_28 = (undefined4 *)0x0;
    }
    else {
      local_28 = (undefined4 *)(local_24 + 8);
    }
    uStack_2c = 0x5380e9;
    uVar1 = SP::cSPUISpace::AddPosseUIForUFO(&DAT_016778dc);
    uStack_2c = (undefined4)uVar1;
    local_1c = (undefined4 *)(local_20 + 0x10);
    local_18 = (undefined1 *)&local_38;
    local_38 = *local_1c;
    local_34 = *(undefined4 *)(local_20 + 0x14);
    local_30 = *(undefined4 *)(local_20 + 0x18);
    eastl::basic_string_wchar_t_eastl::fixed_vector_allocator_2_255_2_0_1_::set_capacity(local_8,local_28);
    *(undefined1 *)(local_20 + 0x44) = 1;
  }
  return;
}







// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __fastcall __thiscall SP::cGamePlantManager::UpdateCreatureTrees(SP::cGamePlantManager *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0120bf58;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1[0x12] != 0) {
    ExceptionList = &local_10;
    (**(code **)(*(int *)(param_1[0x12] + 8) + 4))();
  }
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_LAB_013f2194;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = local_10;
  return;
}







// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __fastcall __thiscall SP::cGamePlantManager::UpdateCreatureTrees(SP::cGamePlantManager *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[1] = 0;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = &PTR_purecall_013f2f58;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  eastl::copy_EA::AutoRefCount_SP::cGamePlant_EA::AutoRefCount_SP::cGamePlant(param_1 + 0x1d);
  *param_1 = &PTR_SP::Audio::Track::Track;
  param_1[2] = &PTR_SP::Audio::Track::Track;
  param_1[0x2d] = 0xffffffff;
  return param_1;
}







// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __fastcall __thiscall SP::cGamePlantManager::UpdateCreatureTrees(SP::cGamePlantManager *param_1)

{
  uint local_40;
  
  *param_1 = &PTR_purecall_013f2f58;
  eastl::get_partition_EA::AutoRefCount_SP::cInteractiveOrnament_EA::AutoRefCount_SP::cInteractiveOrnament_anonymous_namespace_::CompareOrnamentByDistance(param_1 + 0x1b);
  for (local_40 = param_1[1]; local_40 < (uint)param_1[2]; local_40 = local_40 + 4) {
  }
  FUN_00425990(param_1 + 1);
  return;
}




// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __fastcall __thiscall SP::cGamePlantManager::UpdateCreatureTrees(SP::cGamePlantManager *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -4);
  *(int *)(param_1 + -4) = *(int *)(param_1 + -4) + 1;
  return iVar1 + 1;
}




// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::UpdateCreatureTrees - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __fastcall __thiscall SP::cGamePlantManager::UpdateCreatureTrees(SP::cGamePlantManager *param_1)

{
  eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(param_1 + -8));
  return;
}






















// [PDB] SP::cGamePlantManager::UpdateTreeOrnaments - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; float)
// [PDB] SP::cGamePlantManager::UpdateTreeOrnaments - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; float)
void __cdecl __thiscall SP::cGamePlantManager::UpdateTreeOrnaments(SP::cGamePlantManager *param_1, float param_2)

{
  float10 fVar1;
  float local_c;
  float local_8;
  
  local_8 = *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2];
  fVar1 = (float10)_CIsqrt();
  local_c = (float)fVar1;
  SP::cInteractionAgent::GetTransitionDebugString(param_1,param_2,&local_c);
  return param_1;
}






















// [PDB] SP::cGamePlantManager::ShutdownForGame - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
// [PDB] SP::cGamePlantManager::ShutdownForGame - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; void)
void __fastcall __thiscall SP::cGamePlantManager::ShutdownForGame(SP::cGamePlantManager *param_1)

{
  int iVar1;
  
  if (param_1[0x12] != 0) {
    (**(code **)(*(int *)(param_1[0x12] + 8) + 4))();
  }
  if (1 < (int)(param_1[0x10] - param_1[0xe])) {
    iVar1 = param_1[0xe];
    if (iVar1 != 0) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  FUN_0083cd90(param_1);
  return;
}




// [PDB] SP::cGamePlantManager::ApplyGameModeSwitch - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::eGameMode)
// [PDB] SP::cGamePlantManager::ApplyGameModeSwitch - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::eGameMode)
void __thiscall __thiscall SP::cGamePlantManager::ApplyGameModeSwitch(SP::cGamePlantManager *this, SP::eGameMode param_1)

{
  rw::math::fpu::QuaternionTemplate_float_0_::operator(this,param_1);
  FUN_0053b5a0((void *)((int)this + 0x14),param_1 + 5);
  FUN_0050d4e0((void *)((int)this + 0x28),param_1 + 10);
  return this;
}




// [PDB] SP::cGamePlantManager::ApplyGameModeSwitch - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::eGameMode)
// [PDB] SP::cGamePlantManager::ApplyGameModeSwitch - see headers/SP/cGamePlantManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGamePlantManager *; SP::eGameMode)
void __thiscall __thiscall SP::cGamePlantManager::ApplyGameModeSwitch(SP::cGamePlantManager *this, SP::eGameMode param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  FUN_00a6fc30(*(void **)((int)this + 0xc),param_1,(char *)*puVar1,0x26,'\0');
  return;
}










