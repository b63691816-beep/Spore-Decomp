// [PDB] SP::cCreatureModeInputStrategy::ToggleBannedContent - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::ToggleBannedContent - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::ToggleBannedContent(SP::cCreatureModeInputStrategy *param_1)

{
  SP::cCreatureDisplayStrategy::DrawLayer(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}




// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGonzagoTimer *> >,1,1>::find - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsig_8d371a32.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::pair<unsigned int const ,SP::cGonzagoTimer *> *,eastl::pair<unsigned int const ,SP::cGonzagoTimer *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGonzagoTimer *> >,1,1> *; const unsigned int *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGonzagoTimer *> >,1,1>::find - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsig_8d371a32.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::pair<unsigned int const ,SP::cGonzagoTimer *> *,eastl::pair<unsigned int const ,SP::cGonzagoTimer *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGonzagoTimer *> >,1,1> *; const unsigned int *)
eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::pair<unsigned int const ,SP::cGonzagoTimer *> *,eastl::pair<unsigned int const ,SP::cGonzagoTimer *> &> __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_1_1_::find(eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGonzagoTimer *> >,1,1> *this, const unsigned int *param_1)

{
  FUN_00840250(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall SP::cCreatureModeInputStrategy::ReloadTuning(SP::cCreatureModeInputStrategy * pThis)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121761a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x68,"ArgScript",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00840700(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}




// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __cdecl __thiscall SP::cCreatureModeInputStrategy::ReloadTuning(SP::cCreatureModeInputStrategy *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_1;
  uVar3 = 0;
  if (param_1[1] != iVar2) {
    do {
      iVar1 = tolower((int)*(char *)(iVar2 + uVar3));
      *(char *)(iVar2 + uVar3) = (char)iVar1;
      iVar2 = *param_1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(param_1[1] - iVar2));
  }
  return;
}

























// [PDB] SP::cCreatureModeInputStrategy::SpawnMovementGoalEffect - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; const cSPVector3 *)
// [PDB] SP::cCreatureModeInputStrategy::SpawnMovementGoalEffect - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; const cSPVector3 *)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::SpawnMovementGoalEffect(SP::cCreatureModeInputStrategy *this, const cSPVector3 *param_1)

{
  FUN_0083d240(param_1,'(');
  FUN_0083d240(param_1,')');
  return *(undefined4 *)(*(int *)((int)this + 8) + 0x1c);
}




// [PDB] SP::cCreatureModeInputStrategy::SpawnMovementGoalEffect - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; const cSPVector3 *)
// [PDB] SP::cCreatureModeInputStrategy::SpawnMovementGoalEffect - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; const cSPVector3 *)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::SpawnMovementGoalEffect(SP::cCreatureModeInputStrategy *this, const cSPVector3 *param_1)

{
  FUN_0083d240(param_1,'(');
  FUN_0083d240(param_1,')');
  return *(undefined4 *)(*(int *)((int)this + 8) + 0x20);
}




// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(SP::cCreatureModeInputStrategy *this, unsigned int param_1)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217650;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*(int *)this + 0x40))(param_1);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}







// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(SP::cCreatureModeInputStrategy *this, unsigned int param_1)

{
  FUN_0083f510((void *)((int)this + 0x4c),param_1);
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(SP::cCreatureModeInputStrategy *this, unsigned int param_1)

{
  SP::cCreatureDisplayStrategy::Activate((void *)((int)this + 0x4c),param_1);
  return;
}







// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(SP::cCreatureModeInputStrategy *this, unsigned int param_1)

{
  char cVar1;
  float10 fVar2;
  
  fVar2 = SP::cCreatureDisplayStrategy::Activate((void *)((int)this + 0x4c),(int *)&stack0x00000008);
  *param_1 = (float)fVar2;
  cVar1 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar1 != '\0') {
    fVar2 = SP::cCreatureDisplayStrategy::Activate((void *)((int)this + 0x4c),(int *)&stack0x00000008);
    param_1[1] = (float)fVar2;
    return param_1;
  }
  param_1[1] = *param_1;
  return param_1;
}




// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(SP::cCreatureModeInputStrategy *this, unsigned int param_1)

{
  void *pvVar1;
  char cVar2;
  float10 fVar3;
  
  pvVar1 = (void *)((int)this + 0x4c);
  fVar3 = SP::cCreatureDisplayStrategy::Activate(pvVar1,(int *)&stack0x00000008);
  *param_1 = (float)fVar3;
  cVar2 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar2 != '\0') {
    fVar3 = SP::cCreatureDisplayStrategy::Activate(pvVar1,(int *)&stack0x00000008);
    param_1[1] = (float)fVar3;
    FUN_0083d240((int *)&stack0x00000008,',');
    fVar3 = SP::cCreatureDisplayStrategy::Activate(pvVar1,(int *)&stack0x00000008);
    param_1[2] = (float)fVar3;
    return param_1;
  }
  param_1[1] = *param_1;
  param_1[2] = *param_1;
  return param_1;
}




// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(SP::cCreatureModeInputStrategy *this, unsigned int param_1)

{
  void *pvVar1;
  float fVar2;
  char cVar3;
  float10 fVar4;
  
  pvVar1 = (void *)((int)this + 0x4c);
  fVar4 = SP::cCreatureDisplayStrategy::Activate(pvVar1,(int *)&stack0x00000008);
  *param_1 = (float)fVar4;
  cVar3 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar3 != '\0') {
    fVar4 = SP::cCreatureDisplayStrategy::Activate(pvVar1,(int *)&stack0x00000008);
    param_1[1] = (float)fVar4;
    FUN_0083d240((int *)&stack0x00000008,',');
    fVar4 = SP::cCreatureDisplayStrategy::Activate(pvVar1,(int *)&stack0x00000008);
    param_1[2] = (float)fVar4;
    FUN_0083d240((int *)&stack0x00000008,',');
    fVar4 = SP::cCreatureDisplayStrategy::Activate(pvVar1,(int *)&stack0x00000008);
    param_1[3] = (float)fVar4;
    return param_1;
  }
  fVar2 = *param_1;
  param_1[1] = fVar2;
  param_1[2] = fVar2;
  param_1[3] = fVar2;
  return param_1;
}




// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(SP::cCreatureModeInputStrategy *this, unsigned int param_1)

{
  void *pvVar1;
  char cVar2;
  float10 fVar3;
  
  pvVar1 = (void *)((int)this + 0x4c);
  fVar3 = SP::cCreatureDisplayStrategy::Activate(pvVar1,(int *)&stack0x00000008);
  *param_1 = (float)fVar3;
  FUN_0083d240((int *)&stack0x00000008,',');
  fVar3 = SP::cCreatureDisplayStrategy::Activate(pvVar1,(int *)&stack0x00000008);
  param_1[1] = (float)fVar3;
  FUN_0083d240((int *)&stack0x00000008,',');
  fVar3 = SP::cCreatureDisplayStrategy::Activate(pvVar1,(int *)&stack0x00000008);
  param_1[2] = (float)fVar3;
  cVar2 = FUN_0083d290((int *)&stack0x00000008,',');
  if (cVar2 != '\0') {
    fVar3 = SP::cCreatureDisplayStrategy::Activate(pvVar1,(int *)&stack0x00000008);
    param_1[3] = (float)fVar3;
    return param_1;
  }
  param_1[3] = 1.0;
  return param_1;
}







// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(SP::cCreatureModeInputStrategy *this, unsigned int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  (**(code **)(iVar1 + 0x40))(*puVar2);
  return;
}










// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGonzagoTimer *> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsig_8d371a32.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::pair<unsigned int const ,SP::cGonzagoTimer *> *,eastl::pair<unsigned int const ,SP::cGonzagoTimer *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGonzagoTimer *> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,SP::cGonzagoTimer *> > *, const eastl::pair<unsigned int const ,SP::cGonzagoTimer *> *, bool8)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGonzagoTimer *> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cGonzagoTimer____eastl__less_unsig_8d371a32.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::pair<unsigned int const ,SP::cGonzagoTimer *> *,eastl::pair<unsigned int const ,SP::cGonzagoTimer *> &> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cGonzagoTimer *>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cGonzagoTimer *> >,1,1> *; eastl::rbtree_node<eastl::pair<unsigned int const ,SP::cGonzagoTimer *> > *, const eastl::pair<unsigned int const ,SP::cGonzagoTimer *> *, bool8)
int __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_1_1_::DoInsertValueImpl(void *this,char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = *(int *)this;
  iVar4 = (int)pcVar3 - (int)(param_1 + 1);
  pcVar3 = *(char **)((int)this + 4);
  if ((uint)(iVar4 + param_2) <= (uint)((int)pcVar3 - iVar2)) {
    pcVar5 = SP::nProcLevelGen::cViableAreaContext::MarkCells((char *)(iVar2 + param_2),pcVar3,param_1,param_1 + iVar4);
    if ((pcVar5 != pcVar3) || (iVar4 == 0)) {
      return (int)pcVar5 - iVar2;
    }
  }
  return -1;
}


// [PDB] `anonymous namespace'::SpawnAcknowledgementEffect
// [PDB] authentic signature: near_c void (uint64, SP::cGameData *)
// [PDB] `anonymous namespace'::SpawnAcknowledgementEffect
// [PDB] authentic signature: near_c void (uint64, SP::cGameData *)
void __thiscall anonymous_namespace_::SpawnAcknowledgementEffect(uint64 this, SP::cGameData *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"ArgScript",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar5 = (byte *)*puVar2;
        uVar3 = 0x811c9dc5;
        bVar1 = *pbVar5;
        while (bVar1 != 0) {
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[8];
        puVar2[8] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


// [PDB] `anonymous namespace'::SpawnAcknowledgementEffect
// [PDB] authentic signature: near_c void (uint64, SP::cGameData *)
// [PDB] `anonymous namespace'::SpawnAcknowledgementEffect
// [PDB] authentic signature: near_c void (uint64, SP::cGameData *)
void __thiscall anonymous_namespace_::SpawnAcknowledgementEffect(uint64 this, SP::cGameData *param_1)

{
  undefined4 *this_00;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined1 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  pvVar2 = (void *)*param_1;
  sVar4 = iVar1 - (int)pvVar2;
  SP::IndexToDirection(this,sVar4 + 1);
  pvVar3 = *(void **)this;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 4) = puVar5;
  *puVar5 = 0;
  this_00 = (undefined4 *)((int)this + 0x10);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  pvVar2 = (void *)param_1[4];
  local_4 = 0;
  iVar1 = param_1[5];
  sVar4 = iVar1 - (int)pvVar2;
  SP::IndexToDirection(this_00,sVar4 + 1);
  pvVar3 = (void *)*this_00;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 0x14) = puVar5;
  *puVar5 = 0;
  ExceptionList = local_c;
  return this;
}


// [PDB] `anonymous namespace'::SpawnAcknowledgementEffect
// [PDB] authentic signature: near_c void (uint64, SP::cGameData *)
// [PDB] `anonymous namespace'::SpawnAcknowledgementEffect
// [PDB] authentic signature: near_c void (uint64, SP::cGameData *)
void __fastcall anonymous_namespace_::SpawnAcknowledgementEffect(int param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012177ab;
  local_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x80);
  local_4 = 0;
  ExceptionList = &local_c;
  if ((1 < *(int *)(param_1 + 0x88) - iVar1) && (ExceptionList = &local_c, iVar1 != 0)) {
    ExceptionList = &local_c;
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cCreatureCamera::ResolveTribeCityCollisions((int *)(param_1 + 0x14));
  iVar1 = *(int *)(param_1 + 4);
  if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  ExceptionList = local_c;
  return;
}


// [PDB] `anonymous namespace'::SpawnAcknowledgementEffect
// [PDB] authentic signature: near_c void (uint64, SP::cGameData *)
// [PDB] `anonymous namespace'::SpawnAcknowledgementEffect
// [PDB] authentic signature: near_c void (uint64, SP::cGameData *)
void __thiscall anonymous_namespace_::SpawnAcknowledgementEffect(uint64 this, SP::cGameData *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  char *local_8;
  int local_4;
  
  puVar5 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_4,0,1);
  local_8 = "*";
  if (0 < local_4) {
    local_8 = (char *)*puVar5;
  }
  iVar2 = *(int *)((int)this + 0xc);
  piVar9 = *(int **)(iVar2 + 0x30);
  puVar5 = (undefined4 *)*piVar9;
  iVar8 = 0;
  if (puVar5 == (undefined4 *)0x0) {
    piVar9 = piVar9 + 1;
    iVar3 = *piVar9;
    while (iVar3 == 0) {
      piVar9 = piVar9 + 1;
      iVar3 = *piVar9;
    }
    puVar5 = (undefined4 *)*piVar9;
  }
  if (puVar5 != *(undefined4 **)(*(int *)(iVar2 + 0x30) + *(int *)(iVar2 + 0x34) * 4)) {
    do {
      uVar6 = SP::cSPUISpace::ShowSavedGames((char *)*puVar5,local_8,'\0');
      if ((char)uVar6 != '\0') {
        iVar8 = iVar8 + 1;
      }
      puVar5 = (undefined4 *)puVar5[5];
      while (puVar5 == (undefined4 *)0x0) {
        piVar1 = piVar9 + 1;
        piVar9 = piVar9 + 1;
        puVar5 = (undefined4 *)*piVar1;
      }
    } while (puVar5 != *(undefined4 **)
                        (*(int *)(*(int *)((int)this + 0xc) + 0x30) +
                        *(int *)(*(int *)((int)this + 0xc) + 0x34) * 4));
    if (0 < iVar8) {
      uVar7 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"full");
      uVar4 = (char)uVar7 != '\0' || iVar8 == 1;
      uVar7 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"html");
      if ((char)uVar7 != '\0') {
        uVar4 = 2;
      }
      iVar2 = *(int *)((int)this + 0xc);
      piVar9 = *(int **)(iVar2 + 0x30);
      puVar5 = (undefined4 *)*piVar9;
      if (puVar5 == (undefined4 *)0x0) {
        piVar9 = piVar9 + 1;
        iVar8 = *piVar9;
        while (iVar8 == 0) {
          piVar9 = piVar9 + 1;
          iVar8 = *piVar9;
        }
        puVar5 = (undefined4 *)*piVar9;
      }
      if (puVar5 == *(undefined4 **)(*(int *)(iVar2 + 0x30) + *(int *)(iVar2 + 0x34) * 4)) {
        return;
      }
      do {
        uVar6 = SP::cSPUISpace::ShowSavedGames((char *)*puVar5,local_8,'\0');
        if ((char)uVar6 != '\0') {
          (**(code **)(*(int *)puVar5[4] + 4))(uVar4);
          FUN_00841000(*(int **)((int)this + 4),"%-20s: %s\n");
        }
        puVar5 = (undefined4 *)puVar5[5];
        while (puVar5 == (undefined4 *)0x0) {
          piVar1 = piVar9 + 1;
          piVar9 = piVar9 + 1;
          puVar5 = (undefined4 *)*piVar1;
        }
      } while (puVar5 != *(undefined4 **)
                          (*(int *)(*(int *)((int)this + 0xc) + 0x30) +
                          *(int *)(*(int *)((int)this + 0xc) + 0x34) * 4));
      return;
    }
  }
  FUN_00841000(*(int **)((int)this + 4),
               "No matches! You may want to include wildcards. (*, ?, etc.)\n");
  return;
}











// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoal(SP::cCreatureModeInputStrategy *this, bool8 param_1, bool8 param_2)

{
  EA::AutoRefCount_SP::cBuilding_::AsPPVoidParam(this,(void *)(*(int *)this + param_1),(void *)*param_2,param_2[1]);
  return this;
}




// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoal(SP::cCreatureModeInputStrategy *this, bool8 param_1, bool8 param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int *local_8;
  int local_4;
  
  pbVar5 = (byte *)*param_2;
  uVar4 = 0x811c9dc5;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(int **)(local_4 + uVar4 * 4);
  do {
    if (local_8 == (int *)0x0) {
LAB_008427ed:
      local_8 = *(int **)(local_4 + uVar2 * 4);
      uVar4 = uVar2;
do {
      local_4 = local_4 + uVar4 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    cVar3 = EA::VariantTypeTraits_signed_char_::GetTPTR(param_2,local_8);
    if (cVar3 != '\0') {
} while (local_8 != (int *)0x0);
      goto LAB_008427ed;
    }
    local_8 = (int *)local_8[8];
  } while( true );
}













// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard(SP::cCreatureModeInputStrategy *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012176ee;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  SP::cCreatureCamera::ResolveTribeCityCollisions(param_1 + 0x18);
  iVar1 = param_1[0xe];
  if ((iVar1 != 0) && (iVar1 != param_1[0x12])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (iVar1 != param_1[8])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4 = 0xffffffff;
  SP::cCreatureTimerBar::Init(param_1);
  ExceptionList = local_c;
  return;
}






















// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(SP::cCreatureModeInputStrategy *this, unsigned int param_1, void *param_2)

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
LAB_00843a1f:
      FUN_00921440((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = SP::cCreatureModeInputStrategy::UpdateAvatarGoal(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        anonymous_namespace_::SpawnAcknowledgementEffect(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x20) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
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
      goto LAB_00843a1f;
    }
    piVar3 = (int *)piVar3[8];
  } while( true );
}




// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(SP::cCreatureModeInputStrategy *this, unsigned int param_1, void *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00843b50;
    }
  }
  _Dst = (void *)SP::cMeshSimplifier::Simplify(local_4 * 4,"ArgScript",0);
LAB_00843b50:
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(SP::cCreatureModeInputStrategy *this, unsigned int param_1, void *param_2)

{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  undefined1 *puVar3;
  size_t sVar4;
  uint local_4;
  
  puVar3 = *(undefined1 **)((int)this + 4);
  if (puVar3 != *(undefined1 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    iVar1 = *(int *)((int)this + 4) + -1;
    memmove(param_1 + (*(int *)((int)this + 4) - iVar1),param_1,iVar1 - (int)param_1);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    return;
  }
  if ((int)puVar3 - *(int *)this == 0) {
    local_4 = 1;
  }
  else {
    local_4 = ((int)puVar3 - *(int *)this) * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00843c53;
    }
  }
  _Dst = (void *)SP::cMeshSimplifier::Simplify(local_4,"ArgScript",0);
LAB_00843c53:
  sVar4 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(_Dst,*(void **)this,sVar4);
  puVar3 = (undefined1 *)((int)pvVar2 + sVar4);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = *param_2;
  }
  sVar4 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy(puVar3 + 1,param_1,sVar4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(void **)this = _Dst;
  *(uint *)((int)this + 8) = (int)_Dst + local_4;
  *(size_t *)((int)this + 4) = (int)pvVar2 + sVar4;
  return;
}
















// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cCreatureModeInputStrategy::HandleMessage(SP::cCreatureModeInputStrategy *param_1, unsigned int param_2, void *param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 **this;
  uint uVar3;
  undefined1 ***pppuVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  undefined1 **local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  int local_1c [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  this = param_3;
  puStack_8 = &LAB_01217790;
  local_c = ExceptionList;
  pcVar10 = param_3[1];
  pcVar8 = *param_3;
  uVar3 = (int)pcVar10 - (int)pcVar8;
  if ((uVar3 != 0) && (pcVar13 = pcVar8, pcVar8 != pcVar10)) {
    do {
      if (*pcVar13 == '&') break;
      pcVar13 = pcVar13 + 1;
    } while (pcVar13 != pcVar10);
    if ((pcVar13 != pcVar10) && (iVar14 = (int)pcVar13 - (int)pcVar8, iVar14 != -1)) {
      local_2c = &_Src_01667bac;
      local_28 = &_Src_01667bac;
      local_24 = &DAT_01667bad;
      uVar12 = 0;
      local_4 = 0;
      ExceptionList = &local_c;
      do {
        param_3 = (undefined1 **)(uVar3 - uVar12);
        local_40 = (undefined1 **)(iVar14 - uVar12);
        pppuVar4 = &param_3;
        if ((undefined1 **)(iVar14 - uVar12) <= param_3) {
          pppuVar4 = &local_40;
        }
        SP::cInteractionTarget::_scalar_deleting_destructor(&local_2c,pcVar8 + uVar12,(char *)((int)*pppuVar4 + (int)pcVar8) + uVar12);
        if (iVar14 == -1) break;
        puVar5 = *this;
        uVar3 = iVar14 + 1;
        param_3 = (undefined1 **)CONCAT31(param_3._1_3_,puVar5[uVar3] == '{');
        if (puVar5[uVar3] == '{') {
          uVar3 = iVar14 + 2;
        }
        if ((uint)((int)this[1] - (int)puVar5) <= uVar3) {
          FUN_0052df30((int *)&local_3c,"missing parameter name");
                    // WARNING: Subroutine does not return
          _CxxThrowException(&local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        bVar1 = puVar5[uVar3];
        iVar14 = isalpha((uint)bVar1);
        if ((((iVar14 == 0) && (iVar14 = isdigit((uint)bVar1), iVar14 == 0)) && (bVar1 != 0x5f)) ||
           (iVar14 = isdigit((uint)(byte)(*this)[uVar3]), iVar14 != 0)) {
          FUN_0052df30(local_1c,"bad parameter name");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        puVar5 = *this;
        uVar12 = uVar3 + 1;
        if (uVar12 < (uint)((int)this[1] - (int)puVar5)) {
          do {
            bVar1 = puVar5[uVar12];
            iVar14 = isalpha((uint)bVar1);
            if (((iVar14 == 0) && (iVar14 = isdigit((uint)bVar1), iVar14 == 0)) && (bVar1 != 0x5f))
            break;
            puVar5 = *this;
            uVar12 = uVar12 + 1;
          } while (uVar12 < (uint)((int)this[1] - (int)puVar5));
        }
        if (((char)param_3 != '\0') &&
           (((uint)((int)this[1] - (int)*this) <= uVar12 || ((*this)[uVar12] != '}')))) {
          FUN_0052df30((int *)&local_3c,"missing \'}\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(&local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        iVar11 = 0;
        iVar14 = SP::cCreatureCamera::ResolveTribeCityCollisions((int)param_1);
        if (0 < iVar14) {
          local_40 = (undefined1 **)(uVar12 - uVar3);
LAB_00844406:
          pbVar6 = (byte *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,iVar11);
          uVar7 = SP::cCreatureModeInputStrategy::UpdateCursorStrategy(this,uVar3,(uint)local_40,pbVar6);
          if (uVar7 != 0) goto code_r0x00844422;
          if ((char)param_3 == '\0') {
            FUN_005306c0(&local_2c,0x28);
          }
          pcVar8 = (char *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_2,iVar11);
          local_40 = (undefined1 **)(pcVar8 + 1);
          pcVar10 = pcVar8;
          do {
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          SP::cInteractionTarget::_scalar_deleting_destructor(&local_2c,pcVar8,pcVar8 + ((int)pcVar10 - (int)local_40));
          if ((char)param_3 == '\0') {
            FUN_005306c0(&local_2c,0x29);
          }
        }
LAB_00844481:
        iVar14 = SP::cCreatureCamera::ResolveTribeCityCollisions((int)param_1);
        if (iVar11 == iVar14) {
          local_3c = (char *)0x0;
          local_38 = (char *)0x0;
          local_34 = (char *)0x0;
          local_3c = (char *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript",0);
          local_34 = local_3c + 0x14;
          builtin_strncpy(local_3c,"Unknown parameter: ",0x14);
          local_38 = local_3c + 0x13;
          puVar5 = *this;
          param_3 = (undefined1 **)(this[1] + (-uVar3 - (int)puVar5));
          local_4 = CONCAT31(local_4._1_3_,1);
          local_40 = (undefined1 **)(uVar12 - uVar3);
          pppuVar4 = &param_3;
          if ((undefined1 **)(uVar12 - uVar3) <= param_3) {
            pppuVar4 = &local_40;
          }
          piVar9 = SP::cInteractionTarget::_scalar_deleting_destructor(&local_3c,puVar5 + uVar3,
                                (undefined1 *)((int)*pppuVar4 + (int)puVar5) + uVar3);
          FUN_0052df30(local_1c,*piVar9);
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        if ((char)param_3 != '\0') {
          uVar12 = uVar12 + 1;
        }
        iVar14 = eastl::vector_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::fixed_vector_allocator_5872_256_8_0_1_::empty(this,'&',uVar12);
        pcVar8 = *this;
        uVar3 = (int)this[1] - (int)pcVar8;
      } while (uVar12 < uVar3);
      if (&local_2c != this) {
        SP::MainBehaviorWndProc(this,local_2c,local_28);
      }
      if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (undefined *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)local_2c);
      }
    }
  }
  ExceptionList = local_c;
  return;
code_r0x00844422:
  iVar11 = iVar11 + 1;
  iVar14 = SP::cCreatureCamera::ResolveTribeCityCollisions((int)param_1);
  if (iVar14 <= iVar11) goto LAB_00844481;
  goto LAB_00844406;
}
















// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(SP::cCreatureModeInputStrategy *this, unsigned int param_1, void *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0084499a;
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar2 * 8,"ArgScript",0);
LAB_0084499a:
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(SP::cCreatureModeInputStrategy *this, unsigned int param_1, void *param_2)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  size_t _Size;
  undefined1 *puVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  SP::IndexToDirection(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar3 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar3;
  *puVar3 = 0;
  piVar2 = (int *)*param_2;
  *(int **)((int)this + 0x10) = piVar2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 1;
  }
  return this;
}



















// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(SP::cCreatureModeInputStrategy *this, unsigned int param_1, void *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined *_Dst;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined *puVar9;
  int *piVar10;
  int local_60 [4];
  int local_50 [4];
  undefined *local_40;
  undefined *local_3c;
  undefined *local_38;
  int local_2c;
  int local_28;
  int *local_24;
  size_t local_20;
  int local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217818;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff74;
  ExceptionList = &local_10;
  local_18 = this;
  SP::cCreatureModeInputStrategy::ReloadTuning(param_1,(int *)((int)this + 0x1b0));
  pcVar4 = param_1;
  do {
    pcVar8 = pcVar4;
    pcVar4 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  local_20 = (int)pcVar8 - (int)param_1;
  uVar1 = local_20 + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar9 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)SP::cMeshSimplifier::Simplify(uVar1,"ArgScript",0);
    puVar9 = _Dst + uVar1;
  }
  local_40 = _Dst;
  local_38 = puVar9;
  memcpy(_Dst,param_1,local_20);
  piVar10 = local_18;
  _Dst[(int)pcVar8 - (int)param_1] = 0;
  local_3c = _Dst + ((int)pcVar8 - (int)param_1);
  FUN_007e2ea0(local_18 + 0x1b,&local_2c,(int *)&local_40);
  if ((1 < (int)puVar9 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)_Dst);
  }
  if (local_2c == *(int *)(piVar10[0x1c] + piVar10[0x1d] * 4)) {
    FUN_0052df30(local_50,"Unknown definition: \'%s\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_50,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  iVar2 = *(int *)(local_2c + 0x10);
  local_28 = iVar2;
  iVar5 = SP::cCreatureCamera::ResolveTribeCityCollisions(iVar2 + 0x14);
  iVar6 = SP::cCreatureCamera::ResolveTribeCityCollisions((int)param_2);
  if (iVar5 != iVar6) {
    FUN_0052df30(local_60,"Wrong number of arguments");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_60,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  local_40 = &_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_38 = &DAT_01667bad;
  local_24 = *(int **)(iVar2 + 0x70);
  piVar10 = *(int **)(iVar2 + 0x6c);
  local_8 = 1;
  for (; piVar10 != local_24; piVar10 = piVar10 + 2) {
    local_1c = piVar10[1];
    local_20 = local_1c - *(int *)(iVar2 + 0x90);
    pcVar8 = (char *)(*piVar10 + *(int *)(iVar2 + 0x58));
    pcVar4 = pcVar8;
    do {
      pcVar7 = pcVar4;
      pcVar4 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    SP::MainBehaviorWndProc(&local_40,pcVar8,pcVar7);
    SP::cCreatureModeInputStrategy::HandleMessage((void *)(iVar2 + 0x14),param_2,&local_40);
    piVar3 = local_18;
    if (*(int *)(iVar2 + 0x90) != 0) {
      if ((int *)(iVar2 + 0x80) != local_18 + 0x38) {
        SP::MainBehaviorWndProc(local_18 + 0x38,*(void **)(iVar2 + 0x80),*(undefined1 **)(iVar2 + 0x84));
      }
      piVar3[0x3c] = local_1c;
    }
    (**(code **)(*piVar3 + 0x40))(local_40);
  }
  if ((1 < (int)local_38 - (int)local_40) && (local_40 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_40);
  }
  ExceptionList = local_10;
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(SP::cCreatureModeInputStrategy *this, unsigned int param_1, void *param_2)

{
  undefined4 *puVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)((int)this + 0x120);
  local_8 = param_1;
  local_4 = param_2;
  if (puVar1 < *(undefined4 **)((int)this + 0x124)) {
    *(undefined4 **)((int)this + 0x120) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = param_2;
      *puVar1 = param_1;
      return;
    }
  }
  else {
    SP::cCreatureModeInputStrategy::HandleMessage((void *)((int)this + 0x11c),puVar1,&local_8);
  }
  return;
}



















// [PDB] SP::cCreatureModeInputStrategy::HandleSimulationCommon - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; SP::cGameInputManager *, unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::HandleSimulationCommon - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; SP::cGameInputManager *, unsigned int)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleSimulationCommon(SP::cCreatureModeInputStrategy *this, SP::cGameInputManager *param_1, unsigned int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined *_Dst;
  char *pcVar3;
  void *pvVar4;
  size_t _Size;
  undefined *local_1c;
  undefined1 *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0x134);
  pvVar4 = *(void **)((int)this + 0x130);
  _Size = iVar1 - (int)pvVar4;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    _Dst = (undefined *)SP::cMeshSimplifier::Simplify(_Size + 1,"ArgScript",0);
    local_14 = _Dst + _Size + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pvVar4,_Size);
  local_18 = _Dst + (iVar1 - (int)pvVar4);
  *local_18 = 0;
  local_4 = 0;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  SP::cInteractionTarget::_scalar_deleting_destructor(&local_1c,param_1,pcVar3);
  pvVar4 = (void *)SP::cCreatureModeInputStrategy::HandleMessage((void *)((int)this + 0x8c),(int *)&local_1c);
  pcVar2 = param_2;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  SP::MainBehaviorWndProc(pvVar4,param_2,pcVar3);
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1c);
  }
  ExceptionList = local_c;
  return;
}







// [PDB] SP::cCreatureModeInputStrategy::cCreatureModeInputStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::cCreatureModeInputStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::cCreatureModeInputStrategy(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined1 local_50 [4];
  char acStack_4c [76];
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0xa8))(local_50,puVar1[1]);
  SP::cSPUISpace::cSPUISpace((int)acStack_4c,0x20,"%f,%f,%f");
  SP::cCreatureModeInputStrategy::HandleSimulationCommon(*(void **)((int)this + 0xc),(char *)*puVar1,acStack_4c);
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::cCreatureModeInputStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::cCreatureModeInputStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::cCreatureModeInputStrategy(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined1 local_68 [8];
  char acStack_60 [96];
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0xac))(local_68,puVar1[1]);
  SP::cSPUISpace::cSPUISpace((int)acStack_60,0x20,"%f,%f,%f,%f");
  SP::cCreatureModeInputStrategy::HandleSimulationCommon(*(void **)((int)this + 0xc),(char *)*puVar1,acStack_60);
  return;
}













// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(SP::cCreatureModeInputStrategy *param_1)

{
  FUN_0083dd00(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(SP::cCreatureModeInputStrategy *param_1)

{
  SP::cCreatureModeInputStrategy::_cCreatureModeInputStrategy(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(SP::cCreatureModeInputStrategy *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01217bfd;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0141c930;
  local_4 = 0x11;
  if (*(char *)(param_1 + 3) != '\0') {
    FUN_00846db0((int)param_1);
  }
  iVar1 = param_1[0x6c];
  if ((1 < param_1[0x6e] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4 = CONCAT31(local_4._1_3_,0xf);
  SP::cCreatureCamera::ResolveTribeCityCollisions(param_1 + 0x5b);
  iVar1 = param_1[0x55];
  if ((1 < param_1[0x57] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x50];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x4c];
  if ((1 < param_1[0x4e] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x47];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x42];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x3d];
  if ((1 < param_1[0x3f] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x38];
  if ((1 < param_1[0x3a] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x34];
  if ((1 < param_1[0x36] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4 = CONCAT31(local_4._1_3_,6);
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 8))();
  }
  SP::cCreatureModeInputStrategy::HandleMessage(param_1[0x2c],param_1[0x2d]);
  param_1[0x2e] = 0;
  if (1 < (uint)param_1[0x2d]) {
    SP::cMeshSimplifier::Simplify(param_1[0x2c]);
  }
  SP::cCreatureModeInputStrategy::HandleMessage(param_1[0x24],param_1[0x25]);
  param_1[0x26] = 0;
  if (1 < (uint)param_1[0x25]) {
    SP::cMeshSimplifier::Simplify(param_1[0x24]);
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  SP::cCreatureModeInputStrategy::_cCreatureModeInputStrategy(param_1[0x1c],param_1[0x1d]);
  param_1[0x1e] = 0;
  if (1 < (uint)param_1[0x1d]) {
    SP::cMeshSimplifier::Simplify(param_1[0x1c]);
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0083dd00(param_1[0x14],param_1[0x15]);
  param_1[0x16] = 0;
  if (1 < (uint)param_1[0x15]) {
    SP::cMeshSimplifier::Simplify(param_1[0x14]);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::cCreatureTimerBar::Update(param_1[0xc],param_1[0xd]);
  param_1[0xe] = 0;
  if (1 < (uint)param_1[0xd]) {
    SP::cMeshSimplifier::Simplify(param_1[0xc]);
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  local_4 = 0xffffffff;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  ExceptionList = pvStack_c;
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(SP::cCreatureModeInputStrategy *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01217ce1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0x8ba83acb;
  *param_1 = &PTR_FUN_0141c930;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x40000000;
  param_1[0xd] = 1;
  param_1[0xc] = &DAT_0154df28;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  local_4 = 2;
  uStack_3 = 0;
  SP::cCreatureDisplayStrategy::Activate((int)(param_1 + 0x13));
  param_1[0x1f] = 0x3f800000;
  param_1[0x20] = 0x40000000;
  param_1[0x1d] = 1;
  param_1[0x1c] = &DAT_0154df28;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = 0x40000000;
  param_1[0x25] = 1;
  param_1[0x24] = &DAT_0154df28;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2f] = 0x3f800000;
  param_1[0x30] = 0x40000000;
  param_1[0x2d] = 1;
  param_1[0x2c] = &DAT_0154df28;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = &_Src_01667bac;
  param_1[0x35] = &_Src_01667bac;
  param_1[0x36] = &DAT_01667bad;
  param_1[0x38] = &_Src_01667bac;
  param_1[0x39] = &_Src_01667bac;
  param_1[0x3a] = &DAT_01667bad;
  param_1[0x3c] = 0;
  param_1[0x3d] = &_Src_01667bac;
  param_1[0x3e] = &_Src_01667bac;
  param_1[0x3f] = &DAT_01667bad;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = &_Src_01667bac;
  param_1[0x4d] = &_Src_01667bac;
  param_1[0x4e] = &DAT_01667bad;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = &_Src_01667bac;
  param_1[0x56] = &_Src_01667bac;
  param_1[0x57] = &DAT_01667bad;
  _local_4 = CONCAT31(uStack_3,0xf);
  *(undefined1 *)(param_1 + 0x59) = 0;
  param_1[0x5a] = 0;
  SP::cCreatureCamera::ResolveTribeCityCollisions(param_1 + 0x5b);
  param_1[0x6c] = &_Src_01667bac;
  param_1[0x6d] = &_Src_01667bac;
  param_1[0x6e] = &DAT_01667bad;
  ExceptionList = local_c;
  return param_1;
}













// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(SP::cCreatureModeInputStrategy *param_1)

{
  *(undefined1 *)(param_1 + 0x1c) = 1;
  if (*(int *)(param_1 + 0x20) == 0) {
    InvalidateRect(*(HWND *)(param_1 + 0x74),(RECT *)0x0,0);
    UpdateWindow(*(HWND *)(param_1 + 0x74));
  }
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(SP::cCreatureModeInputStrategy *param_1)

{
  HDC hDC;
  tagRECT local_10;
  
  hDC = GetDC(*(HWND *)(param_1 + 0x74));
  if (hDC != (HDC)0x0) {
    GetClientRect(*(HWND *)(param_1 + 0x74),&local_10);
    FillRect(hDC,&local_10,*(HBRUSH *)(param_1 + 0x80));
    ReleaseDC(*(HWND *)(param_1 + 0x74),hDC);
  }
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(SP::cCreatureModeInputStrategy *param_1)

{
  HWND pHVar1;
  
  pHVar1 = GetActiveWindow();
  return pHVar1 == *(HWND *)(param_1 + 0x74);
}






















// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::Init(SP::cCreatureModeInputStrategy *param_1)

{
  char cVar1;
  HMENU pHVar2;
  DWORD dwExStyle;
  tagRECT tStack_10;
  
  if ((char)param_1[3] == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x60))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 0x5c))();
      if (cVar1 == '\0') {
        tStack_10.top = param_1[0x10];
        tStack_10.right = param_1[0x11];
        tStack_10.left = param_1[0xf];
        dwExStyle = param_1[0x22];
        tStack_10.bottom = param_1[0x12];
        pHVar2 = GetMenu((HWND)param_1[0x1d]);
        AdjustWindowRectEx(&tStack_10,param_1[0x21],(uint)(pHVar2 != (HMENU)0x0),dwExStyle);
        MoveWindow((HWND)param_1[0x1d],tStack_10.left,tStack_10.top,tStack_10.right - tStack_10.left
                   ,tStack_10.bottom - tStack_10.top,1);
      }
    }
  }
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::Init(SP::cCreatureModeInputStrategy *param_1)

{
  char cVar1;
  int *piVar2;
  undefined1 auStack_10 [16];
  
  if ((char)param_1[3] == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x60))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 0x5c))();
      if (cVar1 == '\0') {
        piVar2 = (int *)(**(code **)(*param_1 + 0x3c))(auStack_10);
        param_1[0xf] = *piVar2;
        param_1[0x10] = piVar2[1];
        param_1[0x11] = piVar2[2];
        param_1[0x12] = piVar2[3];
      }
    }
  }
  return;
}













// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::Init(SP::cCreatureModeInputStrategy *param_1)

{
  int local_c;
  void *local_8;
  undefined4 local_4;
  
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  if (*(char *)((int)param_1 + 0x4d) != '\0') {
    SystemParametersInfoA(0x101b,0,*(PVOID *)((int)param_1 + 0x8c),0);
  }
  if (*(char *)((int)param_1 + 0x4e) != '\0') {
    SystemParametersInfoA(0x5d,*(UINT *)((int)param_1 + 0x90),(PVOID)0x0,0);
  }
  if (*(char *)((int)param_1 + 0x4f) != '\0') {
    SystemParametersInfoA(0x101d,0,*(PVOID *)((int)param_1 + 0x94),0);
  }
  local_c = 0x1ee1002;
  local_4 = 0;
  local_8 = param_1;
  FUN_00847e70(param_1,&local_c);
  return;
}
















// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::Init(SP::cCreatureModeInputStrategy *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_24 [16];
  uint local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*(char *)((int)param_1 + 0xe) != '\0') {
    cVar1 = *(char *)((int)param_1 + 0xf);
    iVar2 = param_1[4];
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)((int)param_1 + 0xf) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    SP::cCreatureModeInputStrategy::Init(param_1);
    local_14 = -(uint)(cVar1 != '\0') & 2 | (uint)((char)iVar2 != '\0') | 0x20;
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x3c))(local_24);
    local_14 = *puVar3;
    uStack_10 = puVar3[1];
    uStack_c = puVar3[2];
    uStack_8 = puVar3[3];
    FUN_00847e70(param_1,(int *)&stack0xffffffcc);
  }
  return;
}










// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::Init(SP::cCreatureModeInputStrategy *param_1)

{
  int local_c;
  void *local_8;
  undefined4 local_4;
  
  local_c = 0x1ee100d;
  local_4 = 0;
  local_8 = param_1;
  FUN_00847e70(param_1,&local_c);
  return;
}







// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::Init(SP::cCreatureModeInputStrategy *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  BOOL BVar5;
  
  if ((char)param_1[3] == '\0') {
    SetLastError(0);
    uVar3 = GetWindowLongA((HWND)param_1[0x1d],-0x10);
    uVar4 = GetWindowLongA((HWND)param_1[0x1d],-0x14);
    if (((uVar3 & 0x80cf0000) != param_1[0x21]) || ((uVar4 & 0x300) != param_1[0x22])) {
      SP::cCreatureModeInputStrategy::Init(param_1);
      uVar1 = param_1[0x21];
      uVar2 = param_1[0x22];
      SetLastError(0);
      SetWindowLongA((HWND)param_1[0x1d],-0x10,uVar3 & 0x7f30ffff | uVar1);
      SetWindowLongA((HWND)param_1[0x1d],-0x14,uVar4 & 0xfffffcff | uVar2);
      SetWindowPos((HWND)param_1[0x1d],(HWND)0xfffffffe,0,0,0,0,0x23);
      BVar5 = IsWindowVisible((HWND)param_1[0x1d]);
      ShowWindow((HWND)param_1[0x1d],(uint)(BVar5 != 0));
    }
  }
  return;
}




// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::Init(SP::cCreatureModeInputStrategy *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [16];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar3 = 1;
  if (*(char *)((int)param_1 + 0xe) != '\0') {
    uVar3 = 0x11;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  SP::cCreatureModeInputStrategy::Init(param_1);
  cVar1 = (**(code **)(*param_1 + 0x5c))();
  if (cVar1 == '\0') {
    uStack_14 = uVar3;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x3c))(auStack_24);
    uStack_14 = *puVar2;
    uStack_10 = puVar2[1];
    uStack_c = puVar2[2];
    uStack_8 = puVar2[3];
    FUN_00847e70(param_1,(int *)&stack0xffffffcc);
  }
  return;
}













// [PDB] SP::cCreatureModeInputStrategy::Shutdown - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Shutdown - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::Shutdown(SP::cCreatureModeInputStrategy *param_1)

{
  HIMC pHVar1;
  BOOL BVar2;
  
  pHVar1 = ImmGetContext(*(HWND *)(param_1 + 0xc0));
  if (pHVar1 != (HIMC)0x0) {
    BVar2 = ImmGetOpenStatus(pHVar1);
    ImmReleaseContext(*(HWND *)(param_1 + 0xc0),pHVar1);
    return BVar2 != 0;
  }
  return false;
}







