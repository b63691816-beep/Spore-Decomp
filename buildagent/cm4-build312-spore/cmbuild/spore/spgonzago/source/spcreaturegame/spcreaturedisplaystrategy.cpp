// [PDB] EA::AutoRefCount<SP::cSPUISocialRainbow>::~AutoRefCount<SP::cSPUISocialRainbow> - see headers/EA/AutoRefCount_SP__cSPUISocialRainbow_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPUISocialRainbow> *; void)
// [PDB] EA::AutoRefCount<SP::cSPUISocialRainbow>::~AutoRefCount<SP::cSPUISocialRainbow> - see headers/EA/AutoRefCount_SP__cSPUISocialRainbow_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPUISocialRainbow> *; void)
int __thiscall EA::AutoRefCount_SP::cSPUISocialRainbow_::_AutoRefCount_SP::cSPUISocialRainbow(void *this,uint param_1,undefined4 *param_2,int *param_3)

{
  char *this_00;
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  
  this_00 = (char *)((int)this + 0xb8);
  SP::MainBehaviorWndProc(this_00,"no error","");
  pcVar2 = (char *)*param_2;
  puVar1 = param_2 + param_1;
  uVar7 = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  param_2 = param_2 + 1;
  uVar4 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 5;
  if (param_2 < puVar1) {
    iVar6 = 0;
    param_1 = 1;
    do {
      puVar3 = param_2;
      if ((*(char *)*param_2 == '-') &&
         (iVar5 = isalpha((uint)(byte)((char *)*param_2)[1]), iVar5 != 0)) {
        iVar5 = FUN_0083b6d0(this,(uint *)&param_2,(uint)puVar1,param_3);
        if (iVar5 != 0) {
          if (iVar5 == 1) {
            FUN_00839f90(this,pcVar2,this_00,1);
          }
          return iVar5;
        }
      }
      else {
        if (uVar4 <= uVar7) {
          SP::cCreatureModeInputStrategy::ReloadTuning(this_00,"Too many default arguments (expecting at most %d)\n");
          return 3;
        }
        if ((param_1 == uVar4) &&
           (puVar8 = (uint *)(iVar6 + *(int *)((int)this + 0x30)),
           (*(uint *)(iVar6 + *(int *)((int)this + 0x30)) & 0x8000) != 0)) {
          if (param_3 == (int *)0x0) {
            iVar5 = FUN_0083aaa0(this,puVar8,(byte *)*puVar3);
          }
          else {
            iVar5 = FUN_0083ac80(this,puVar8,(char *)*puVar3,param_3);
          }
        }
        else {
          puVar8 = (uint *)(*(int *)((int)this + 0x30) + iVar6);
          if (param_3 == (int *)0x0) {
            iVar5 = SP::cCreatureCamera::Update(this,puVar8,(byte *)*puVar3);
          }
          else {
            iVar5 = FUN_0083b1d0(this,puVar8,(byte *)*puVar3,param_3);
          }
          param_1 = param_1 + 1;
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x20;
        }
        if (iVar5 != 0) {
          return iVar5;
        }
        param_2 = puVar3 + 1;
      }
    } while (param_2 < puVar1);
  }
  if (((uVar7 < uVar4) &&
      (puVar8 = (uint *)(uVar7 * 0x20 + *(int *)((int)this + 0x30)), (char)puVar8[6] != '\0')) &&
     ((*puVar8 & 0x8000) == 0)) {
    FUN_006a4380(this_00,"Not enough arguments");
    return 2;
  }
  return 0;
}


// [PDB] eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >::operator() - see headers/eastl/use_first_eastl__pair_unsigned_int_const__EA__RectT_float_____.h
// [PDB] authentic signature: thiscall const unsigned int * (this: const eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > > *; const eastl::pair<unsigned int const ,EA::RectT<float> > *)
// [PDB] eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >::operator() - see headers/eastl/use_first_eastl__pair_unsigned_int_const__EA__RectT_float_____.h
// [PDB] authentic signature: thiscall const unsigned int * (this: const eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > > *; const eastl::pair<unsigned int const ,EA::RectT<float> > *)
void __thiscall eastl::use_first_eastl::pair_unsigned_int_const_EA::RectT_float_::operator(void *this,undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint local_14;
  int local_10 [4];
  
  puVar1 = param_1;
  SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,(int *)&local_14,&param_1);
  SP::cCreatureCamera::ResolveTribeCityCollisions((int)puVar1);
  iVar2 = EA::AutoRefCount_SP::cSPUISocialRainbow_::_AutoRefCount_SP::cSPUISocialRainbow(this,local_14,param_1,param_2);
  if (iVar2 != 0) {
    FUN_0052df30(local_10,*(undefined4 *)((int)this + 0xb8));
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return;
}


// [PDB] eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0>,bool>::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0>,bool> - see headers/eastl/pair_eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__RectT_float____0_0__bool_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0>,bool> *; const eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0> *, const bool8 *)
// [PDB] eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0>,bool>::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0>,bool> - see headers/eastl/pair_eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__RectT_float____0_0__bool_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0>,bool> *; const eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0> *, const bool8 *)
void __thiscall eastl::pair_eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_bool(eastl::pair<eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0>,bool> *this, const eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0> *param_1, const bool8 *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = SP::cCreatureCamera::UpdateCamera(param_2,*(undefined4 **)((int)this + 4),param_1);
  eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::DoInsertValues(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x38;
  return param_1;
}


// [PDB] rw::math::fpu::operator+<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::Vector2Template<float,0> (const rw::math::fpu::Vector2Template<float,0> *, const rw::math::fpu::Vector2Template<float,0> *)
// [PDB] rw::math::fpu::operator+<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::Vector2Template<float,0> (const rw::math::fpu::Vector2Template<float,0> *, const rw::math::fpu::Vector2Template<float,0> *)
rw::math::fpu::Vector2Template<float,0> __thiscall rw::math::fpu::operator_float_0_0_0(const rw::math::fpu::Vector2Template<float,0> *this, const rw::math::fpu::Vector2Template<float,0> *param_1)

{
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 0xe;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      SP::cCreatureCamera::DrawDebugInfo(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_0083baa0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}


// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
void __fastcall __thiscall SP::cCreatureTimerBar::Init(SP::cCreatureTimerBar *param_1)

{
  *param_1 = &PTR_purecall_0141b5ac;
  return;
}




// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
void __fastcall __thiscall SP::cCreatureTimerBar::Init(SP::cCreatureTimerBar *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 2;
  *piVar1 = *piVar1 + -1;
  iVar2 = param_1[2];
  if (*piVar1 == 0) {
    (**(code **)(*param_1 + 0x14))(1);
    iVar2 = 0;
  }
  return iVar2;
}







// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
void __fastcall __thiscall SP::cCreatureTimerBar::Init(SP::cCreatureTimerBar *param_1)

{
  *param_1 = &PTR_purecall_0141b5c4;
  return;
}







// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
void __fastcall __thiscall SP::cCreatureTimerBar::Init(SP::cCreatureTimerBar *param_1)

{
  *param_1 = &PTR_purecall_0141b5ac;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}










// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0>::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__EA__RectT_float____0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0> *; eastl::hash_node<eastl::pair<unsigned int const ,EA::RectT<float> >,0> * *)
// [PDB] eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0>::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0> - see headers/eastl/hashtable_iterator_eastl__pair_unsigned_int_const__EA__RectT_float____0_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<eastl::pair<unsigned int const ,EA::RectT<float> >,0,0> *; eastl::hash_node<eastl::pair<unsigned int const ,EA::RectT<float> >,0> * *)
void __fastcall eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_0141b5e4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x40000000;
  param_1[6] = 1;
  param_1[5] = &DAT_0154df28;
  param_1[7] = 0;
  param_1[10] = 0;
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__RectT_float____eastl__fixed_has_3f5cf6e2.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,EA::RectT<float> >,0> * *, unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__RectT_float____eastl__fixed_has_3f5cf6e2.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,EA::RectT<float> >,0> * *, unsigned int)
float10 __cdecl eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::fixed_hashtable_allocator_9_24_8_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(float param_1)

{
  double dVar1;
  
  dVar1 = ceil((double)param_1);
  return (float10)dVar1;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__RectT_float____eastl__fixed_has_3f5cf6e2.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,EA::RectT<float> >,0> * * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateBuckets - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__RectT_float____eastl__fixed_has_3f5cf6e2.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,EA::RectT<float> >,0> * * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
void __fastcall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::fixed_hashtable_allocator_9_24_8_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
  }
  return;
}








// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateNode - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__RectT_float____eastl__fixed_has_3f5cf6e2.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,EA::RectT<float> >,0> * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned int const ,EA::RectT<float> > *)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateNode - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__EA__RectT_float____eastl__fixed_has_3f5cf6e2.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,EA::RectT<float> >,0> * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,EA::RectT<float> >,eastl::fixed_hashtable_allocator<9,24,8,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,EA::RectT<float> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned int const ,EA::RectT<float> > *)
void __fastcall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::fixed_hashtable_allocator_9_24_8_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(int param_1)

{
  FUN_0083dd00(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}





// [PDB] SP::cCreatureDisplayStrategy::Activate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; bool8)
// [PDB] SP::cCreatureDisplayStrategy::Activate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; bool8)
void __thiscall __thiscall SP::cCreatureDisplayStrategy::Activate(SP::cCreatureDisplayStrategy *param_1, bool8 param_2)

{
  float fVar1;
  char *pcVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = FUN_0083e1c0(param_1,param_2);
  while( true ) {
    while( true ) {
      fVar1 = (float)fVar4;
      iVar3 = isspace((uint)*(byte *)*param_2);
      while (iVar3 != 0) {
        *param_2 = *param_2 + 1;
        iVar3 = isspace((uint)*(byte *)*param_2);
      }
      pcVar2 = (char *)*param_2;
      if (*pcVar2 != '+') break;
      *param_2 = (int)(pcVar2 + 1);
      fVar4 = FUN_0083e1c0(param_1,param_2);
      fVar4 = fVar4 + (float10)fVar1;
    }
    if (*pcVar2 != '-') break;
    *param_2 = (int)(pcVar2 + 1);
    fVar4 = FUN_0083e1c0(param_1,param_2);
    fVar4 = (float10)fVar1 - fVar4;
  }
  return (float10)fVar1;
}




// [PDB] SP::cCreatureDisplayStrategy::Activate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; bool8)
// [PDB] SP::cCreatureDisplayStrategy::Activate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; bool8)
void __thiscall __thiscall SP::cCreatureDisplayStrategy::Activate(SP::cCreatureDisplayStrategy *this, bool8 param_1)

{
  int local_10 [4];
  
  if (*param_1 == '\0') {
    FUN_0052df30(local_10,"empty expression");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  SP::cCreatureDisplayStrategy::Activate(this,(int *)&param_1);
  if (*param_1 != '\0') {
    FUN_0052df30(local_10,"Garbage at end of real expression");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return;
}




// [PDB] SP::cCreatureDisplayStrategy::Activate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; bool8)
// [PDB] SP::cCreatureDisplayStrategy::Activate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; bool8)
void __thiscall __thiscall SP::cCreatureDisplayStrategy::Activate(SP::cCreatureDisplayStrategy *param_1, bool8 param_2)

{
  float10 fVar1;
  int local_10 [4];
  
  FUN_0083ce90(param_2);
  if (*(char *)*param_2 != '(') {
    FUN_0052df30(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_2 = (int)((char *)*param_2 + 1);
  fVar1 = SP::cCreatureDisplayStrategy::Activate(param_1,param_2);
  FUN_0083ce90(param_2);
  if (*(char *)*param_2 != ')') {
    FUN_0052df30(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_2 = (int)((char *)*param_2 + 1);
  return (float10)(float)fVar1;
}










// [PDB] SP::cCreatureDisplayStrategy::UpdateBrainUpgradeHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::UpdateBrainUpgradeHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
void __thiscall __thiscall SP::cCreatureDisplayStrategy::UpdateBrainUpgradeHint(SP::cCreatureDisplayStrategy *this, unsigned int param_1)

{
  void *_Src;
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined *_Dst;
  uint uVar4;
  size_t _Size;
  bool bVar5;
  undefined *local_1c;
  undefined1 *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1 = (int *)FUN_0083f140(this,param_1);
  while( true ) {
    iVar3 = isspace((uint)*(byte *)*piVar1);
    while (iVar3 != 0) {
      *piVar1 = *piVar1 + 1;
      iVar3 = isspace((uint)*(byte *)*piVar1);
    }
    iVar3 = isalpha((uint)*(byte *)*piVar1);
    if (iVar3 == 0) {
      ExceptionList = local_c;
      return (uint)param_1;
    }
    _Src = (void *)*piVar1;
    *piVar1 = (int)_Src + 1;
    iVar3 = isalpha((uint)*(byte *)((int)_Src + 1));
    while (iVar3 != 0) {
      *piVar1 = *piVar1 + 1;
      iVar3 = isalpha((uint)*(byte *)*piVar1);
    }
    _Size = *piVar1 - (int)_Src;
    if (_Size + 1 < 2) {
      _Dst = &_Src_01667bac;
      local_14 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)SP::cMeshSimplifier::Simplify(_Size + 1,"ArgScript",0);
      local_14 = _Dst + _Size + 1;
    }
    local_1c = _Dst;
    memcpy(_Dst,_Src,_Size);
    local_18 = _Dst + _Size;
    *local_18 = 0;
    local_4 = 0;
    cVar2 = EA::Variant::GetElementCount((int *)&local_1c,"or");
    if (cVar2 == '\0') break;
    uVar4 = FUN_0083f140(this,piVar1);
    if ((uVar4 != 0) || (bVar5 = param_1 != (int *)0x0, param_1 = (int *)0x0, bVar5)) {
      param_1 = (int *)&DAT_00000001;
    }
    local_4 = 0xffffffff;
    if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)_Dst);
    }
  }
  *piVar1 = (int)_Src;
  if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)_Dst);
  }
  ExceptionList = local_c;
  return (uint)param_1;
}







// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
void __thiscall __thiscall SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(SP::cCreatureDisplayStrategy *this, unsigned int param_1)

{
  int *piVar1;
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0xc))();
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x10) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 8))();
  }
  return;
}













// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
void __thiscall __thiscall SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(SP::cCreatureDisplayStrategy *this, unsigned int param_1)

{
  eastl::VectorBase_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoFree(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
void __thiscall __thiscall SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(SP::cCreatureDisplayStrategy *this, unsigned int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = *(undefined4 **)this;
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[0x90] = puVar1[0x90] + 1;
    }
    *(undefined4 **)this = puVar1;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[0x90], puVar2[0x90] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[0x90] = 1;
      (**(code **)*puVar2)(1);
    }
  }
  return this;
}




// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
void __thiscall __thiscall SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(SP::cCreatureDisplayStrategy *this, unsigned int param_1)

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
  iVar1 = param_1[4];
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x240) = *(int *)(iVar1 + 0x240) + 1;
  }
  return this;
}










// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cCreatureDisplayStrategy::DrawLayer(SP::cCreatureDisplayStrategy *param_1, unsigned int param_2, unsigned int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      SP::MainBehaviorWndProc(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 4);
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}




// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cCreatureDisplayStrategy::DrawLayer(SP::cCreatureDisplayStrategy *param_1, unsigned int param_2, unsigned int param_3)

{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -5;
    this = param_3 + -5;
    if (puVar1 != this) {
      SP::MainBehaviorWndProc(this,(void *)*puVar1,(undefined1 *)param_2[-4]);
    }
    *(undefined2 *)(param_3 + -1) = *(undefined2 *)(param_2 + -1);
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}










// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cCreatureDisplayStrategy::DrawLayer(SP::cCreatureDisplayStrategy *this, unsigned int param_1, unsigned int param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int local_8;
  uint local_4;
  
  pbVar7 = (byte *)*param_2;
  uVar9 = 0x811c9dc5;
  bVar2 = *pbVar7;
  while (bVar2 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar7;
  }
  uVar8 = uVar9 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar8 * 4);
  local_8 = *(int *)((int)this + 4) + uVar8 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0083fe4f:
      FUN_00921440((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_0083fb40(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        FUN_0083cf50(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = EA::VariantTypeTraits_signed_char_::GetTPTR(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_0083fe4f;
    }
    piVar3 = (int *)piVar3[5];
  } while( true );
}










