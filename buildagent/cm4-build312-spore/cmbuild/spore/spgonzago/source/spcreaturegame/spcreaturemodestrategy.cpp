// [PDB] `anonymous namespace'::cMessageGameEventCallback<97779132>::~cMessageGameEventCallback<97779132>
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cMessageGameEventCallback<97779132> *; void)
// [PDB] `anonymous namespace'::cMessageGameEventCallback<97779132>::~cMessageGameEventCallback<97779132>
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cMessageGameEventCallback<97779132> *; void)
void __fastcall anonymous_namespace_::cMessageGameEventCallback_97779132_::_cMessageGameEventCallback_97779132(`anonymous-namespace'::cMessageGameEventCallback<97779132> *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  int *piVar3;
  
  puVar1 = (undefined4 *)param_1[9];
  puVar2 = (undefined4 *)param_1[10];
  piVar3 = SP::StreamableReadFunc_EA::AutoRefCount_SP::cSPCreatureNestMission(puVar2,puVar2,puVar1);
  FUN_0084aad0(piVar3,(int *)param_1[10]);
  param_1[10] = param_1[10] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  _Src = (void *)param_1[0xf];
  _Dst = (void *)param_1[0xe];
  memcpy(_Dst,_Src,0);
  param_1[0xf] = param_1[0xf] + ((int)_Src - (int)_Dst >> 2) * -4;
  SP::cSPCreatureMissionManager::OnTick(param_1);
  return;
}








// [PDB] eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0>::hashtable_iterator<SP::cSpeciesArchetype const *,1,0> - see headers/eastl/hashtable_iterator_SP__cSpeciesArchetype_const___1_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0> *; eastl::hash_node<SP::cSpeciesArchetype const *,0> *, eastl::hash_node<SP::cSpeciesArchetype const *,0> * *)
// [PDB] eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0>::hashtable_iterator<SP::cSpeciesArchetype const *,1,0> - see headers/eastl/hashtable_iterator_SP__cSpeciesArchetype_const___1_0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0> *; eastl::hash_node<SP::cSpeciesArchetype const *,0> *, eastl::hash_node<SP::cSpeciesArchetype const *,0> * *)
void eastl::hashtable_iterator_SP::cSpeciesArchetype_const_1_0_::hashtable_iterator_SP::cSpeciesArchetype_const_1_0(void)

{
  if (DAT_0165038c == '\0') {
    DAT_0165038c = '\x01';
    anonymous_namespace_::GetUFOEffectByColor((undefined4 *)&DAT_01548aec);
  }
  return;
}


// [PDB] eastl::hash<SP::cSpeciesArchetype const *>::operator() - see headers/eastl/hash_SP__cSpeciesArchetype_const___.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash<SP::cSpeciesArchetype const *> *; const SP::cSpeciesArchetype *)
// [PDB] eastl::hash<SP::cSpeciesArchetype const *>::operator() - see headers/eastl/hash_SP__cSpeciesArchetype_const___.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash<SP::cSpeciesArchetype const *> *; const SP::cSpeciesArchetype *)
void eastl::hash_SP::cSpeciesArchetype_const_::operator(void)

{
  if (DAT_0165038d == '\0') {
    DAT_0165038d = '\x01';
    FUN_0087d590((undefined4 *)&DAT_01548b04);
  }
  return;
}


// [PDB] eastl::VectorBase<SP::cHerd *,eastl::sp_vector_allocator>::~VectorBase<SP::cHerd *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cHerd___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cHerd *,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::VectorBase<SP::cHerd *,eastl::sp_vector_allocator>::~VectorBase<SP::cHerd *,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cHerd___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cHerd *,eastl::sp_vector_allocator> *; void)
void eastl::VectorBase_SP::cHerd_eastl::sp_vector_allocator_::_VectorBase_SP::cHerd_eastl::sp_vector_allocator(eastl::VectorBase<SP::cHerd *,eastl::sp_vector_allocator> *void)

{
  int iVar1;
  int unaff_ESI;
  
  if (unaff_ESI == 0) {
    return 0;
  }
  iVar1 = *(int *)(unaff_ESI + 0x48);
  if (*(int *)(unaff_ESI + 0x40) != 0) {
    anonymous_namespace_::GetUFOSoundIDByColor(*(int *)(unaff_ESI + 0x40));
  }
  if (*(int *)(unaff_ESI + 0x3c) != 0) {
    anonymous_namespace_::GetUFOSoundIDByColor(*(int *)(unaff_ESI + 0x3c));
  }
  if (iVar1 != 0) {
    anonymous_namespace_::GetUFOSoundIDByColor(iVar1);
  }
  anonymous_namespace_::GetUFOSoundIDByColor(unaff_ESI);
  return 1;
}


// [PDB] eastl::pair<eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0>,bool>::pair<eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0>,bool> - see headers/eastl/pair_eastl__hashtable_iterator_SP__cSpeciesArchetype_const___1_0__bool_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0>,bool> *; const eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0> *, const bool8 *)
// [PDB] eastl::pair<eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0>,bool>::pair<eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0>,bool> - see headers/eastl/pair_eastl__hashtable_iterator_SP__cSpeciesArchetype_const___1_0__bool_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0>,bool> *; const eastl::hashtable_iterator<SP::cSpeciesArchetype const *,1,0> *, const bool8 *)
undefined4 eastl::pair_eastl::hashtable_iterator_SP::cSpeciesArchetype_const_1_0_bool_::pair_eastl::hashtable_iterator_SP::cSpeciesArchetype_const_1_0_bool(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte local_1;
  
  iVar1 = *(int *)(in_EAX + 0x48);
  FUN_0087d4e0(*(int **)(iVar1 + 0x38),&local_1,1);
  iVar2 = 1 << (local_1 & 0x1f);
  *(uint *)(iVar1 + 8) = (uint)local_1;
  iVar3 = local_1 + 1;
  *(int *)(iVar1 + 0xc) = iVar2;
  *(int *)(iVar1 + 0x10) = iVar2 + 1;
  *(int *)(iVar1 + 0x14) = iVar2 + 2;
  *(int *)(iVar1 + 0x18) = iVar3;
  *(undefined1 *)(iVar1 + 0x70) = 0;
  *(int *)(iVar1 + 0x1c) = 1 << ((byte)iVar3 & 0x1f);
  *(undefined4 *)(iVar1 + 0x20) = 0x1002;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  puVar4 = (undefined4 *)(iVar1 + 0x2170);
  for (iVar2 = 0xfff; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0x1002;
    puVar4 = puVar4 + 1;
  }
  return 1;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cCreatureModeScenario>,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cCreatureModeScenario__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<EA::AutoRefCount<SP::cCreatureModeScenario>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cCreatureModeScenario>,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cCreatureModeScenario__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<EA::AutoRefCount<SP::cCreatureModeScenario>,eastl::sp_vector_allocator> *; unsigned int)
undefined4 eastl::VectorBase_EA::AutoRefCount_SP::cCreatureModeScenario_eastl::sp_vector_allocator_::GetNewCapacity(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  byte local_c;
  byte local_b;
  undefined1 local_a;
  short local_8 [2];
  int local_4;
  
  iVar2 = unaff_ESI[0x12];
  local_4 = iVar2;
  iVar1 = FUN_0087d4e0(*(int **)(iVar2 + 0x38),local_8,2);
  if (iVar1 != 0) {
    *unaff_ESI = (int)local_8[0];
    iVar1 = FUN_0087d4e0(*(int **)(iVar2 + 0x38),local_8,2);
    if (iVar1 != 0) {
      unaff_ESI[1] = (int)local_8[0];
      iVar2 = FUN_0087d4e0(*(int **)(iVar2 + 0x38),&local_c,3);
      if (iVar2 != 0) {
        unaff_ESI[2] = (local_c >> 4 & 7) + 1;
        iVar2 = (local_c & 7) + 1;
        unaff_ESI[3] = iVar2;
        unaff_ESI[4] = (uint)local_b;
        if ((char)local_c < '\0') {
          iVar1 = 1 << (sbyte)iVar2;
          iVar2 = anonymous_namespace_::GetUFOSoundIDByColor(iVar1 * 3);
          iVar4 = 0;
          unaff_ESI[0xf] = iVar2;
          if (0 < iVar1) {
            iVar2 = 0;
            do {
              iVar3 = FUN_0087d4e0(*(int **)(local_4 + 0x38),&local_c,3);
              if (iVar3 == 0) {
                return 0;
              }
              *(byte *)(iVar2 + unaff_ESI[0xf]) = local_c;
              *(byte *)(unaff_ESI[0xf] + 1 + iVar2) = local_b;
              *(undefined1 *)(unaff_ESI[0xf] + 2 + iVar2) = local_a;
              iVar4 = iVar4 + 1;
              iVar2 = iVar2 + 3;
            } while (iVar4 < iVar1);
          }
        }
        return 1;
      }
    }
  }
  return 0;
}


// [PDB] SP::NotifyNounCreatureCollision
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSPCreatureAnimal *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float)
// [PDB] SP::NotifyNounCreatureCollision
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSPCreatureAnimal *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float)
undefined4 __cdecl __thiscall SP::NotifyNounCreatureCollision(int param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  undefined4 uStack_4;
  
  iVar3 = *(int *)(unaff_EDI + 0x48);
  if (in_EAX == 0) {
    in_EAX = *(int *)(unaff_EDI + 0x1c);
  }
  piVar1 = (int *)(iVar3 + 0x34);
  *piVar1 = *piVar1 - in_EAX;
  iVar2 = FUN_0084c400(unaff_EDI,param_1,in_EAX);
  if (iVar2 == 1) {
    if (*(int *)(iVar3 + 0x34) != 0) {
      return 1;
    }
    do {
      iVar3 = *(int *)(unaff_EDI + 0x48);
      iVar2 = FUN_0087d4e0(*(int **)(iVar3 + 0x38),(int)&uStack_4 + 3,1);
      if (iVar2 == 0) {
        return 0;
      }
      if (uStack_4._3_1_ == 0) {
        *(undefined1 *)(iVar3 + 0x70) = 0;
        *(undefined4 *)(iVar3 + 0x34) = 0;
        return 1;
      }
      *(byte *)(iVar3 + 0x70) = uStack_4._3_1_;
      iVar3 = FUN_0087d4e0(*(int **)(iVar3 + 0x38),iVar3 + 0x71,(uint)uStack_4._3_1_);
    } while (iVar3 != 0);
  }
  return 0;
}


// [PDB] SP::NotifyNounCreatureCollision
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSPCreatureAnimal *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float)
// [PDB] SP::NotifyNounCreatureCollision
// [PDB] authentic signature: near_c void (SP::cGameData *, SP::cSPCreatureAnimal *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float)
undefined4 __cdecl __thiscall SP::NotifyNounCreatureCollision(int param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar2 = in_EAX[5];
  uVar4 = in_EAX[6];
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  iVar3 = in_EAX[8];
  if (in_EAX[1] < (int)(iVar3 + uVar4)) {
    uVar4 = in_EAX[1] - iVar3;
  }
  if (*in_EAX < in_EAX[7] + iVar2) {
    iVar2 = *in_EAX - in_EAX[7];
  }
  if ((-1 < (int)uVar4) && (-1 < iVar2)) {
    local_8 = 0;
    if (0 < iVar3) {
      iVar3 = 8;
      do {
        iVar1 = SP::NotifyNounCreatureCollision(uVar4 * param_2 + iVar2 + param_1);
        if (iVar1 == 0) {
          return 0;
        }
        if (in_EAX[9] == 0) {
          uVar4 = uVar4 + 1;
        }
        else {
          uVar4 = uVar4 + iVar3;
          if (in_EAX[8] <= (int)uVar4) {
            if ((uVar4 & iVar3 - 1U) != 0) {
              iVar3 = iVar3 >> 1;
            }
            uVar4 = iVar3 >> 1;
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < in_EAX[8]);
    }
    return 1;
  }
  return 0;
}


// [PDB] `anonymous namespace'::CRGObjectRolledOverCallback
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, bool8)
// [PDB] `anonymous namespace'::CRGObjectRolledOverCallback
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, bool8)
undefined4 __cdecl anonymous_namespace_::CRGObjectRolledOverCallback(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 == 0) {
    return 0;
  }
  pbVar1 = *(byte **)(param_1 + 0x48);
  if ((*pbVar1 & 1) == 0) {
    return 0;
  }
  param_1 = CONCAT31(param_1._1_3_,0x3b);
  anonymous_namespace_::GetCityEffectByColor(*(int **)(pbVar1 + 0x30),&param_1,1);
  if (*(int *)(iVar2 + 0x40) != 0) {
    anonymous_namespace_::GetUFOSoundIDByColor(*(int *)(iVar2 + 0x40));
  }
  if (*(int *)(iVar2 + 0x3c) != 0) {
    anonymous_namespace_::GetUFOSoundIDByColor(*(int *)(iVar2 + 0x3c));
  }
  if (*(int *)(pbVar1 + 0x134) != 0) {
    anonymous_namespace_::GetUFOSoundIDByColor(*(int *)(pbVar1 + 0x134));
  }
  anonymous_namespace_::GetUFOSoundIDByColor((int)pbVar1);
  anonymous_namespace_::GetUFOSoundIDByColor(iVar2);
  return 1;
}


// [PDB] `anonymous namespace'::CRGObjectRolledOverCallback
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, bool8)
// [PDB] `anonymous namespace'::CRGObjectRolledOverCallback
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, bool8)
void __cdecl anonymous_namespace_::CRGObjectRolledOverCallback(SP::cSpatialObject *param_1, bool8 param_2)

{
  undefined4 in_EAX;
  uint uVar1;
  int *unaff_ESI;
  undefined2 local_4;
  undefined2 uStack_2;
  
  anonymous_namespace_::GetCityEffectByColor(unaff_ESI,in_EAX);
  uVar1 = anonymous_namespace_::GetCityEffectByColor(unaff_ESI,&local_4,2);
  if (uVar1 != 0) {
    _local_4 = CONCAT22(uStack_2,param_1);
    uVar1 = anonymous_namespace_::GetCityEffectByColor(unaff_ESI,&local_4,2);
    if (uVar1 != 0) {
      anonymous_namespace_::GetCityEffectByColor(unaff_ESI,param_2);
      return 1;
    }
  }
  return 0;
}


// [PDB] `anonymous namespace'::CRGObjectRolledOverCallback
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, bool8)
// [PDB] `anonymous namespace'::CRGObjectRolledOverCallback
// [PDB] authentic signature: near_c void (SP::cSpatialObject *, bool8)
uint anonymous_namespace_::CRGObjectRolledOverCallback(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      anonymous_namespace_::CRGObjectRolledOverCallback(*(int *)(*(int *)(param_1 + 0x14) + 0xc));
      anonymous_namespace_::GetUFOSoundIDByColor(*(int *)(param_1 + 0x14));
    }
    uVar1 = anonymous_namespace_::GetUFOSoundIDByColor(param_1);
    uVar1 = uVar1 & 0xff;
  }
  return uVar1;
}


// [PDB] `anonymous namespace'::CRGFilterPickedObjectCallback
// [PDB] authentic signature: near_c bool8 (SP::cMWModel *, float, const cSPVector3 *, const cSPVector3 *)
// [PDB] `anonymous namespace'::CRGFilterPickedObjectCallback
// [PDB] authentic signature: near_c bool8 (SP::cMWModel *, float, const cSPVector3 *, const cSPVector3 *)
uint __cdecl anonymous_namespace_::CRGFilterPickedObjectCallback(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  
  puVar1 = (undefined4 *)anonymous_namespace_::GetUFOSoundIDByColor(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[0x10] = 0;
  puVar1[0xf] = 0;
  uVar2 = anonymous_namespace_::GetCityEffectByColor(param_1,&DAT_0141cc2c,6);
  if (uVar2 == 0) {
    anonymous_namespace_::GetUFOSoundIDByColor((int)puVar1);
    return 0;
  }
  puVar3 = (undefined4 *)anonymous_namespace_::GetUFOSoundIDByColor(0x144);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  puVar1[0x12] = puVar3;
  puVar3[1] = 0;
  puVar3[0xc] = param_1;
  *puVar3 = 1;
  *(undefined1 *)(puVar3 + 0x4e) = 0;
  *(undefined1 *)((int)puVar3 + 0x139) = 1;
  *(undefined1 *)((int)puVar3 + 0x13a) = 3;
  *(undefined1 *)((int)puVar3 + 0x13b) = 7;
  *(undefined1 *)(puVar3 + 0x4f) = 0xf;
  *(undefined1 *)((int)puVar3 + 0x13d) = 0x1f;
  *(undefined1 *)((int)puVar3 + 0x13e) = 0x3f;
  *(undefined1 *)((int)puVar3 + 0x13f) = 0x7f;
  *(undefined1 *)(puVar3 + 0x50) = 0xff;
  pvVar4 = FUN_0084cfd0();
  puVar3[0x4d] = pvVar4;
  return -(uint)(pvVar4 != (void *)0x0) & (uint)puVar1;
}


// [PDB] SP::cCreatureModeTuning::LoadPrivateTuningVariables - see headers/SP/cCreatureModeTuning.h
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
// [PDB] SP::cCreatureModeTuning::LoadPrivateTuningVariables - see headers/SP/cCreatureModeTuning.h
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
void __thiscall SP::cCreatureModeTuning::LoadPrivateTuningVariables(SP::cPropertyList * pThis)

{
  if (DAT_0165038e == '\0') {
    DAT_0165038e = '\x01';
    anonymous_namespace_::GetUFOEffectByColor((undefined4 *)&DAT_01548b24);
  }
  return;
}




// [PDB] SP::cCreatureModeTuning::LoadPrivateTuningVariables - see headers/SP/cCreatureModeTuning.h
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
// [PDB] SP::cCreatureModeTuning::LoadPrivateTuningVariables - see headers/SP/cCreatureModeTuning.h
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
void __thiscall SP::cCreatureModeTuning::LoadPrivateTuningVariables(SP::cPropertyList * pThis)

{
  if (DAT_0165038f == '\0') {
    DAT_0165038f = '\x01';
    FUN_0087d590((undefined4 *)&DAT_01548b3c);
  }
  return;
}




// [PDB] SP::cCreatureModeTuning::LoadPrivateTuningVariables - see headers/SP/cCreatureModeTuning.h
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
// [PDB] SP::cCreatureModeTuning::LoadPrivateTuningVariables - see headers/SP/cCreatureModeTuning.h
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
void __thiscall SP::cCreatureModeTuning::LoadPrivateTuningVariables(SP::cPropertyList * pThis)

{
  if (DAT_01650390 == '\0') {
    DAT_01650390 = '\x01';
    anonymous_namespace_::GetUFOEffectByColor((undefined4 *)&DAT_01548b5c);
  }
  return;
}




// [PDB] SP::cCreatureModeTuning::LoadPrivateTuningVariables - see headers/SP/cCreatureModeTuning.h
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
// [PDB] SP::cCreatureModeTuning::LoadPrivateTuningVariables - see headers/SP/cCreatureModeTuning.h
// [PDB] authentic signature: near_c void (SP::cPropertyList *)
void __thiscall SP::cCreatureModeTuning::LoadPrivateTuningVariables(SP::cPropertyList * pThis)

{
  if (DAT_01650391 == '\0') {
    DAT_01650391 = '\x01';
    FUN_0087d590((undefined4 *)&DAT_01548b74);
  }
  return;
}




// [PDB] eastl::hash_code_base<SP::cSpeciesArchetype const *,SP::cSpeciesArchetype const *,eastl::use_self<SP::cSpeciesArchetype const *>,eastl::equal_to<SP::cSpeciesArchetype const *>,eastl::hash<SP::cSpeciesArchetype const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::compare - see headers/eastl/hash_code_base_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__use_self_d5ed7093.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::hash_code_base<SP::cSpeciesArchetype const *,SP::cSpeciesArchetype const *,eastl::use_self<SP::cSpeciesArchetype const *>,eastl::equal_to<SP::cSpeciesArchetype const *>,eastl::hash<SP::cSpeciesArchetype const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const SP::cSpeciesArchetype * *, unsigned int, eastl::hash_node<SP::cSpeciesArchetype const *,0> *)
// [PDB] eastl::hash_code_base<SP::cSpeciesArchetype const *,SP::cSpeciesArchetype const *,eastl::use_self<SP::cSpeciesArchetype const *>,eastl::equal_to<SP::cSpeciesArchetype const *>,eastl::hash<SP::cSpeciesArchetype const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::compare - see headers/eastl/hash_code_base_SP__cSpeciesArchetype_const___SP__cSpeciesArchetype_const___eastl__use_self_d5ed7093.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::hash_code_base<SP::cSpeciesArchetype const *,SP::cSpeciesArchetype const *,eastl::use_self<SP::cSpeciesArchetype const *>,eastl::equal_to<SP::cSpeciesArchetype const *>,eastl::hash<SP::cSpeciesArchetype const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const SP::cSpeciesArchetype * *, unsigned int, eastl::hash_node<SP::cSpeciesArchetype const *,0> *)
undefined4 eastl::hash_code_base_SP::cSpeciesArchetype_const_SP::cSpeciesArchetype_const_eastl::use_self_SP::cSpeciesArchetype_const_eastl::equal_to_SP::cSpeciesArchetype_const_eastl::hash_SP::cSpeciesArchetype_const_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x14);
    if (puVar1 != (undefined4 *)0x0) {
      SP::cPosseSimulator::ProcessAvatarStimulus(puVar1,puVar1 + 1,(undefined4 *)0x0);
      anonymous_namespace_::GetUFOSoundIDByColor(*(int *)(param_1 + 0x14));
    }
    uVar2 = anonymous_namespace_::GetUFOSoundIDByColor(param_1);
  }
  return uVar2;
}


// [PDB] `anonymous namespace'::cCreatureModeFightScenario::cCreatureModeFightScenario
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cCreatureModeFightScenario *; void)
// [PDB] `anonymous namespace'::cCreatureModeFightScenario::cCreatureModeFightScenario
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cCreatureModeFightScenario *; void)
void __thiscall anonymous_namespace_::cCreatureModeFightScenario::cCreatureModeFightScenario(void *this,int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int in_EAX;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  
  iVar5 = in_EAX >> 1;
  if (param_1 == 0x20) {
    puVar3 = (undefined4 *)((int)this + in_EAX * 4 + -4);
    if (0 < iVar5) {
      do {
        uVar2 = *(undefined4 *)this;
        *(undefined4 *)this = *puVar3;
        *puVar3 = uVar2;
        this = (void *)((int)this + 4);
        puVar3 = puVar3 + -1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
  }
  else {
    puVar4 = (undefined1 *)((int)this + in_EAX + -1);
    if (0 < iVar5) {
      do {
        uVar1 = *(undefined1 *)this;
        *(undefined1 *)this = *puVar4;
        *puVar4 = uVar1;
        this = (void *)((int)this + 1);
        puVar4 = puVar4 + -1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
uint __thiscall SP::LoadCreatureGameplayTuning(int param_1,uint param_2,void *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte local_18;
  char local_17;
  ushort local_13;
  byte local_11;
  byte local_7;
  
  uVar3 = param_2;
  anonymous_namespace_::GetCityEffectByColor(*(int **)(param_1 + 0x10),0);
  iVar4 = FUN_0087d4e0(*(int **)(param_1 + 0x10),&local_18,0x12);
  uVar5 = 0;
  if (iVar4 != 0) {
    iVar4 = *(int *)(param_2 + 0x1c);
    iVar1 = *(int *)(param_2 + 0x10);
    iVar2 = *(int *)(param_2 + 0x14);
    iVar7 = local_18 + 0x12;
    if (local_17 != '\0') {
      iVar7 = iVar7 + ((int)(local_11 + 7) >> 3) * (uint)local_13;
    }
    uVar5 = anonymous_namespace_::GetCityEffectByColor(*(int **)(param_1 + 0x10),iVar7);
    param_2 = uVar5 & 0xff;
    if ((local_7 & 0x20) == 0) {
      param_3 = (void *)((iVar2 + -1) * param_4 + (int)param_3);
      param_4 = -param_4;
    }
    pbVar6 = (byte *)anonymous_namespace_::GetUFOSoundIDByColor((int)((iVar4 + 7U & 0xfffffff8) * iVar1) >> 3);
    uVar5 = param_2;
    if (pbVar6 != (byte *)0x0) {
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          if (param_2 == 0) break;
          param_2 = FUN_0084ebe0(param_3,*(int **)(param_1 + 0x10),pbVar6);
          if ((local_7 & 0x10) != 0) {
            anonymous_namespace_::cCreatureModeFightScenario::cCreatureModeFightScenario(param_3,*(int *)(uVar3 + 0x18));
          }
          param_3 = (void *)((int)param_3 + param_4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
      anonymous_namespace_::GetUFOSoundIDByColor((int)pbVar6);
      uVar5 = param_2;
    }
  }
  return uVar5;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(unsigned int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_EBX;
  uint *puVar4;
  int unaff_EDI;
  
  iVar1 = 0;
  puVar4 = unaff_EBX;
  if (param_1 < 0x81) {
    if (param_1 < 1) {
      return;
    }
  }
  else {
    param_1 = 0x80;
  }
  do {
    if (unaff_EDI == 1) {
      uVar3 = (uint)(byte)*unaff_EBX;
      uVar2 = (uint)(byte)*puVar4;
LAB_0084fad9:
      if (uVar3 != uVar2) {
        return;
      }
    }
    else {
      if (unaff_EDI == 2) {
        uVar3 = (uint)(ushort)*unaff_EBX;
        uVar2 = (uint)(ushort)*puVar4;
        goto LAB_0084fad9;
      }
      if (unaff_EDI == 4) {
        uVar3 = *unaff_EBX;
        uVar2 = *puVar4;
        goto LAB_0084fad9;
      }
      if (unaff_EDI == 3) {
        uVar3 = (uint)(uint3)*unaff_EBX;
        uVar2 = (uint)(uint3)*puVar4;
        goto LAB_0084fad9;
      }
    }
    iVar1 = iVar1 + 1;
    puVar4 = (uint *)((int)puVar4 + unaff_EDI);
    if (param_1 <= iVar1) {
      return;
    }
  } while( true );
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __fastcall __thiscall SP::LoadCreatureGameplayTuning(unsigned int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar2 = 0;
  iVar3 = 1;
  if (0 < unaff_ESI) {
    pcVar1 = (char *)(param_1 + 2);
    do {
      if (((pcVar1[1] != -1) || (*pcVar1 != pcVar1[-1])) || (*pcVar1 != pcVar1[-2])) {
        iVar3 = 0;
      }
      *(char *)(iVar2 + unaff_EDI) = pcVar1[-1];
      iVar2 = iVar2 + 1;
      pcVar1 = pcVar1 + 4;
    } while (iVar2 < unaff_ESI);
    if (iVar3 == 0) {
      iVar2 = 0;
      do {
        *(char *)(iVar2 + unaff_EDI) = (char)iVar2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_ESI);
    }
  }
  return iVar3;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  param_1[1] = 0;
  if (param_2 != 0x3d) {
    *(undefined4 *)(*param_1 + 0x14) = 10;
    *(undefined4 *)(*param_1 + 0x18) = 0x3d;
    *(int *)(*param_1 + 0x1c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_3 != 0x170) {
    *(undefined4 *)(*param_1 + 0x14) = 0x13;
    *(undefined4 *)(*param_1 + 0x18) = 0x170;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = *param_1;
  memset(param_1,0,0x170);
  *param_1 = iVar1;
  param_1[3] = 0;
  FUN_008639f0(param_1);
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x18] = 0;
  param_1[0x15] = 0;
  param_1[0x19] = 0;
  param_1[0x16] = 0;
  param_1[0x1a] = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3ff00000;
  param_1[0x5a] = 1;
  param_1[4] = 100;
  return;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x80) = param_2;
  }
  piVar1 = (int *)(param_1 + 0x60);
  iVar2 = 4;
  do {
    if (piVar1[-4] != 0) {
      *(undefined4 *)(piVar1[-4] + 0x114) = param_2;
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 0x114) = param_2;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(unsigned int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  iVar2 = param_1[4];
  if ((iVar2 == 0x65) || (iVar2 == 0x66)) {
    if ((uint)param_1[0x36] < (uint)param_1[7]) {
      *(undefined4 *)(*param_1 + 0x14) = 0x42;
      (**(code **)*param_1)(param_1);
    }
    pcVar3 = *(code **)(param_1[0x51] + 8);
  }
  else {
    if (iVar2 == 0x67) goto LAB_0085044b;
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    pcVar3 = *(code **)*param_1;
  }
  (*pcVar3)(param_1);
LAB_0085044b:
  puVar1 = (undefined4 *)param_1[0x51];
  iVar2 = puVar1[4];
  while (iVar2 == 0) {
    (*(code *)*puVar1)(param_1);
    uVar4 = 0;
    if (param_1[0x3a] != 0) {
      do {
        if (param_1[2] != 0) {
          *(uint *)(param_1[2] + 4) = uVar4;
          *(int *)(param_1[2] + 8) = param_1[0x3a];
          (**(code **)param_1[2])(param_1);
        }
        iVar2 = (**(code **)(param_1[0x54] + 4))(param_1,0);
        if (iVar2 == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x16;
          (**(code **)*param_1)(param_1);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)param_1[0x3a]);
    }
    (**(code **)(param_1[0x51] + 8))(param_1);
    puVar1 = (undefined4 *)param_1[0x51];
    iVar2 = puVar1[4];
  }
  (**(code **)(param_1[0x55] + 0x10))(param_1);
  (**(code **)(param_1[5] + 0x10))(param_1);
  FUN_00854e70((int)param_1);
  return;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1[0x36] != 0) ||
     (((iVar1 = param_1[4], iVar1 != 0x65 && (iVar1 != 0x66)) && (iVar1 != 0x67)))) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  (**(code **)param_1[0x55])(param_1,param_2,param_3,param_4);
  return;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(int *param_1,int param_2)

{
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if (param_2 != 0) {
    SP::LoadCreatureGameplayTuning((int)param_1,0);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[5] + 8))(param_1);
  FUN_00852ff0(param_1);
  (**(code **)param_1[0x51])(param_1);
  param_1[0x36] = 0;
  param_1[4] = (param_1[0x2a] != 0) + 0x65;
  return;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(int *param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1;
  if (param_1[4] != 0x65) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)piVar1[7] <= (uint)piVar1[0x36]) {
    *(undefined4 *)(*piVar1 + 0x14) = 0x77;
    (**(code **)(*piVar1 + 4))(piVar1,0xffffffff);
  }
  if (piVar1[2] != 0) {
    *(int *)(piVar1[2] + 4) = piVar1[0x36];
    *(int *)(piVar1[2] + 8) = piVar1[7];
    (**(code **)piVar1[2])(piVar1);
  }
  if (*(int *)(piVar1[0x51] + 0xc) != 0) {
    (**(code **)(piVar1[0x51] + 4))(piVar1);
  }
  uVar2 = param_3;
  if ((uint)(piVar1[7] - piVar1[0x36]) < param_3) {
    uVar2 = piVar1[7] - piVar1[0x36];
  }
  param_1 = (int *)0x0;
  (**(code **)(piVar1[0x52] + 4))(piVar1,param_2,&param_1,uVar2);
  piVar1[0x36] = piVar1[0x36] + (int)param_1;
  return;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(unsigned int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *local_2c;
  int *local_28;
  int iStack_24;
  int local_20;
  int aiStack_10 [4];
  
  iVar1 = *(int *)(param_1 + 0x150);
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0xec)) {
    local_2c = (int *)(param_1 + 0xf0);
    do {
      iVar3 = *(int *)(*local_2c + 0xc);
      iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*(undefined4 *)(iVar1 + 0x40 + *(int *)(*local_2c + 4) * 4),
                         *(int *)(iVar1 + 8) * iVar3,iVar3,0);
      local_2c = local_2c + 1;
      aiStack_10[iVar10] = iVar3;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(param_1 + 0xec));
  }
  iVar10 = *(int *)(iVar1 + 0x10);
  if (iVar10 < *(int *)(iVar1 + 0x14)) {
    do {
      local_2c = *(int **)(iVar1 + 0xc);
      if (local_2c < *(uint *)(param_1 + 0x100)) {
        do {
          iVar3 = 0;
          local_20 = 0;
          if (0 < *(int *)(param_1 + 0xec)) {
            local_28 = (int *)(param_1 + 0xf0);
            do {
              iVar2 = *local_28;
              iVar7 = *(int *)(iVar2 + 0x34);
              iVar4 = iVar7 * (int)local_2c;
              iStack_24 = 0;
              if (0 < *(int *)(iVar2 + 0x38)) {
                piVar9 = (int *)(aiStack_10[local_20] + iVar10 * 4);
                do {
                  iVar5 = *piVar9 + iVar4 * 0x80;
                  iVar8 = 0;
                  if (0 < iVar7) {
                    piVar11 = (int *)(iVar1 + 0x18 + iVar3 * 4);
                    do {
                      *piVar11 = iVar5;
                      iVar7 = *(int *)(iVar2 + 0x34);
                      iVar8 = iVar8 + 1;
                      iVar3 = iVar3 + 1;
                      piVar11 = piVar11 + 1;
                      iVar5 = iVar5 + 0x80;
                    } while (iVar8 < iVar7);
                  }
                  iStack_24 = iStack_24 + 1;
                  piVar9 = piVar9 + 1;
                } while (iStack_24 < *(int *)(iVar2 + 0x38));
              }
              local_28 = local_28 + 1;
              local_20 = local_20 + 1;
            } while (local_20 < *(int *)(param_1 + 0xec));
          }
          iVar3 = (**(code **)(*(int *)(param_1 + 0x164) + 4))(param_1,iVar1 + 0x18);
          if (iVar3 == 0) {
            *(int *)(iVar1 + 0x10) = iVar10;
            *(int **)(iVar1 + 0xc) = local_2c;
            return 0;
          }
          local_2c = (int *)((int)local_2c + 1);
        } while (local_2c < *(uint *)(param_1 + 0x100));
      }
      iVar10 = iVar10 + 1;
      *(undefined4 *)(iVar1 + 0xc) = 0;
    } while (iVar10 < *(int *)(iVar1 + 0x14));
  }
  uVar6 = 1;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  iVar1 = *(int *)(param_1 + 0x150);
  if (1 < *(int *)(param_1 + 0xec)) {
    *(undefined4 *)(iVar1 + 0x14) = 1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    return uVar6;
  }
  if (*(int *)(param_1 + 0xe8) - 1U <= *(uint *)(iVar1 + 8)) {
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0xf0) + 0x48);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    return uVar6;
  }
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0xf0) + 0xc);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return uVar6;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined2 *puVar14;
  int iVar15;
  uint uStack_2c;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_c;
  
  iVar15 = *(int *)(param_1 + 0x3c);
  iVar2 = *(int *)(param_1 + 0x150);
  uVar11 = *(int *)(param_1 + 0xe8) - 1;
  local_c = 0;
  if (0 < *(int *)(param_1 + 0x34)) {
    local_1c = (undefined4 *)(iVar2 + 0x40);
    local_18 = param_2;
    do {
      iVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*local_1c,*(int *)(iVar2 + 8) * *(int *)(iVar15 + 0xc),
                         *(int *)(iVar15 + 0xc),1);
      if (*(uint *)(iVar2 + 8) < uVar11) {
        uStack_2c = *(uint *)(iVar15 + 0xc);
      }
      else {
        uStack_2c = *(uint *)(iVar15 + 0x20) % *(uint *)(iVar15 + 0xc);
        if (uStack_2c == 0) {
          uStack_2c = *(uint *)(iVar15 + 0xc);
        }
      }
      uVar3 = *(uint *)(iVar15 + 0x1c);
      uVar4 = *(uint *)(iVar15 + 8);
      uVar10 = uVar3 % uVar4;
      if (0 < (int)uVar10) {
        uVar10 = uVar4 - uVar10;
      }
      iVar12 = 0;
      if (0 < (int)uStack_2c) {
        do {
          iVar5 = *(int *)(iVar6 + iVar12 * 4);
          (**(code **)(*(int *)(param_1 + 0x160) + 4))
                    (param_1,iVar15,*local_18,iVar5,iVar12 * 8,0,uVar3);
          if (0 < (int)uVar10) {
            puVar14 = (undefined2 *)(iVar5 + uVar3 * 0x80);
            SP::cSPDramaManager::Init(puVar14,uVar10 << 7);
            uVar1 = puVar14[-0x40];
            uVar7 = uVar10;
            if (0 < (int)uVar10) {
              do {
                *puVar14 = uVar1;
                puVar14 = puVar14 + 0x40;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)uStack_2c);
      }
      if (*(uint *)(iVar2 + 8) == uVar11) {
        uVar7 = (uVar3 + uVar10) / uVar4;
        if ((int)uStack_2c < *(int *)(iVar15 + 0xc)) {
          uVar13 = uStack_2c;
          do {
            puVar14 = *(undefined2 **)(iVar6 + uVar13 * 4);
            iVar12 = *(int *)(iVar6 + -4 + uVar13 * 4);
            SP::cSPDramaManager::Init(puVar14,(uVar3 + uVar10) * 0x80);
            if (uVar7 != 0) {
              uStack_2c = uVar7;
              do {
                uVar1 = *(undefined2 *)(uVar4 * 0x80 + -0x80 + iVar12);
                puVar8 = puVar14;
                uVar9 = uVar4;
                if (0 < (int)uVar4) {
                  do {
                    *puVar8 = uVar1;
                    uVar9 = uVar9 - 1;
                    puVar8 = puVar8 + 0x40;
                  } while (uVar9 != 0);
                }
                puVar14 = puVar14 + uVar4 * 0x40;
                iVar12 = iVar12 + uVar4 * 0x80;
                uStack_2c = uStack_2c - 1;
              } while (uStack_2c != 0);
            }
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < *(int *)(iVar15 + 0xc));
        }
      }
      local_1c = local_1c + 1;
      local_18 = local_18 + 1;
      local_c = local_c + 1;
      iVar15 = iVar15 + 0x54;
    } while (local_c < *(int *)(param_1 + 0x34));
  }
  SP::LoadCreatureGameplayTuning(param_1);
  return;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  iVar7 = param_1;
  puVar3 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x68);
  *(undefined4 **)(param_1 + 0x150) = puVar3;
  *puVar3 = &LAB_00850d40;
  if (param_2 == 0) {
    iVar7 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
    puVar3[7] = iVar7 + 0x80;
    puVar3[8] = iVar7 + 0x100;
    puVar3[9] = iVar7 + 0x180;
    puVar3[10] = iVar7 + 0x200;
    puVar3[0xb] = iVar7 + 0x280;
    puVar3[0xc] = iVar7 + 0x300;
    puVar3[6] = iVar7;
    puVar3[0xd] = iVar7 + 0x380;
    puVar3[0xe] = iVar7 + 0x400;
    puVar3[0xf] = iVar7 + 0x480;
    puVar3[0x10] = 0;
  }
  else {
    piVar8 = (int *)(param_1 + 0x34);
    piVar1 = (int *)(param_1 + 0x3c);
    param_1 = 0;
    if (0 < *piVar8) {
      piVar8 = (int *)(*piVar1 + 0xc);
      puVar3 = puVar3 + 0x10;
      do {
        iVar9 = *piVar8;
        iVar2 = *(int *)(iVar7 + 4);
        iVar4 = SP::cSPDramaManager::Init(piVar8[5],iVar9);
        iVar5 = SP::cSPDramaManager::Init(piVar8[4],piVar8[-1]);
        uVar6 = (**(code **)(iVar2 + 0x14))(iVar7,1,0,iVar5,iVar4,iVar9);
        *puVar3 = uVar6;
        param_1 = param_1 + 1;
        puVar3 = puVar3 + 1;
        piVar8 = piVar8 + 0x15;
      } while (param_1 < *(int *)(iVar7 + 0x34));
      return;
    }
  }
  return;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(unsigned int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_8;
  int iStack_4;
  
  iVar3 = *(int *)(param_1 + 0x158);
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x2000);
  iVar4 = 0;
  *(int *)(iVar3 + 8) = iVar1;
  iVar5 = 0;
  iVar7 = 0;
  iVar6 = 0;
  iStack_4 = 0;
  iStack_8 = 0;
  param_1 = &LAB_00807fff;
  iVar3 = 0x8000;
  piVar2 = (int *)(iVar1 + 0x800);
  do {
    piVar2[0x300] = (int)param_1;
    piVar2[0x400] = iStack_8;
    *piVar2 = iVar3;
    piVar2[-0x200] = iVar4;
    piVar2[-0x100] = iVar6;
    piVar2[0x100] = iVar7;
    piVar2[0x200] = iVar5;
    piVar2[0x500] = iStack_4;
    iVar3 = iVar3 + 0x1d2f;
    iVar4 = iVar4 + 0x4c8b;
    piVar2 = piVar2 + 1;
    iVar6 = iVar6 + 0x9646;
    iVar7 = iVar7 + -0x2b33;
    iVar5 = iVar5 + -0x54cd;
    param_1 = param_1 + 0x8000;
    iStack_8 = iStack_8 + -0x6b2f;
    iStack_4 = iStack_4 + -0x14d1;
  } while (iVar3 < 0x1d91d2);
  return;
}


// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
// [PDB] SP::LoadCreatureGameplayTuning
// [PDB] authentic signature: near_c void (unsigned int)
void __cdecl __thiscall SP::LoadCreatureGameplayTuning(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  
  param_5 = param_5 + -1;
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(*(int *)(param_1 + 0x158) + 8);
  if (-1 < param_5) {
    iVar8 = param_4 * 4;
    do {
      pbVar11 = (byte *)*param_2;
      iVar3 = *(int *)(iVar8 + param_3[2]);
      param_2 = param_2 + 1;
      iVar4 = *(int *)(iVar8 + *param_3);
      puVar5 = *(undefined1 **)(iVar8 + param_3[1]);
      iVar8 = iVar8 + 4;
      if (iVar1 != 0) {
        puVar6 = puVar5;
        param_1 = iVar1;
        do {
          uVar9 = (uint)pbVar11[2];
          uVar10 = (uint)pbVar11[1];
          uVar12 = (uint)*pbVar11;
          pbVar11 = pbVar11 + 3;
          puVar7 = puVar6 + 1;
          puVar7[(iVar4 - (int)puVar5) + -1] =
               (char)((uint)(*(int *)(iVar2 + 0x800 + uVar9 * 4) +
                             *(int *)(iVar2 + 0x400 + uVar10 * 4) + *(int *)(iVar2 + uVar12 * 4)) >>
                     0x10);
          *puVar6 = (char)((uint)(*(int *)(iVar2 + 0x1400 + uVar9 * 4) +
                                  *(int *)(iVar2 + 0x1000 + uVar10 * 4) +
                                 *(int *)(iVar2 + 0xc00 + uVar12 * 4)) >> 0x10);
          param_1 = param_1 + -1;
          puVar7[(iVar3 - (int)puVar5) + -1] =
               (char)((uint)(*(int *)(iVar2 + 0x1c00 + uVar9 * 4) +
                             *(int *)(iVar2 + 0x1800 + uVar10 * 4) +
                            *(int *)(iVar2 + 0x1400 + uVar12 * 4)) >> 0x10);
          puVar6 = puVar7;
        } while (param_1 != 0);
      }
      param_5 = param_5 + -1;
    } while (-1 < param_5);
  }
  return;
}





// [PDB] eastl::vector<EA::AutoRefCount<SP::cCreatureModeScenario>,eastl::sp_vector_allocator>::vector<EA::AutoRefCount<SP::cCreatureModeScenario>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cCreatureModeScenario__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCreatureModeScenario>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cCreatureModeScenario>,eastl::sp_vector_allocator>::vector<EA::AutoRefCount<SP::cCreatureModeScenario>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cCreatureModeScenario__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCreatureModeScenario>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
undefined4 __cdecl eastl::vector_EA::AutoRefCount_SP::cCreatureModeScenario_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cCreatureModeScenario_eastl::sp_vector_allocator(uint param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  uint uVar4;
  
  iVar3 = unaff_ESI[3];
  if (in_EAX == 0) {
    *(undefined4 *)(*(int *)unaff_ESI[8] + 0x14) = 0x27;
    (*(code *)**(undefined4 **)unaff_ESI[8])((undefined4 *)unaff_ESI[8]);
  }
  iVar3 = iVar3 + in_EAX;
  uVar4 = ((1 << ((byte)in_EAX & 0x1f)) - 1U & param_1) << (0x18U - (char)iVar3 & 0x1f) |
          unaff_ESI[2];
  do {
    if (iVar3 < 8) {
      unaff_ESI[2] = uVar4;
      unaff_ESI[3] = iVar3;
      return 1;
    }
    *(char *)*unaff_ESI = (char)(uVar4 >> 0x10);
    *unaff_ESI = *unaff_ESI + 1;
    piVar1 = unaff_ESI + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      piVar1 = *(int **)(unaff_ESI[8] + 0x14);
      iVar2 = (*(code *)piVar1[3])(unaff_ESI[8]);
      if (iVar2 == 0) {
        return 0;
      }
      *unaff_ESI = *piVar1;
      unaff_ESI[1] = piVar1[1];
    }
    if (((int)uVar4 >> 0x10 & 0xffU) == 0xff) {
      *(undefined1 *)*unaff_ESI = 0;
      *unaff_ESI = *unaff_ESI + 1;
      piVar1 = unaff_ESI + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        piVar1 = *(int **)(unaff_ESI[8] + 0x14);
        iVar2 = (*(code *)piVar1[3])(unaff_ESI[8]);
        if (iVar2 == 0) {
          return 0;
        }
        *unaff_ESI = *piVar1;
        unaff_ESI[1] = piVar1[1];
      }
    }
    iVar3 = iVar3 + -8;
    uVar4 = uVar4 << 8;
  } while( true );
}


// [PDB] `anonymous namespace'::cAvatarDeathScenario::EvaluateEvent
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cAvatarDeathScenario *; unsigned int, const SP::cCRGEventInfo *)
// [PDB] `anonymous namespace'::cAvatarDeathScenario::EvaluateEvent
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cAvatarDeathScenario *; unsigned int, const SP::cCRGEventInfo *)
int * __fastcall anonymous_namespace_::cAvatarDeathScenario::EvaluateEvent(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *unaff_EDI;
  
  iVar1 = (short)*param_3 - param_4;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar4 = 0;
  for (; iVar1 != 0; iVar1 = iVar1 >> 1) {
    iVar4 = iVar4 + 1;
  }
  piVar5 = (int *)(param_2 + iVar4 * 4);
  *piVar5 = *piVar5 + 1;
  iVar1 = 0;
  piVar5 = &DAT_0141e884;
  do {
    iVar4 = (int)*(short *)((int)param_3 + *piVar5 * 2);
    if (iVar4 == 0) {
      iVar1 = iVar1 + 1;
      piVar3 = param_3;
    }
    else {
      if (0xf < iVar1) {
        iVar2 = (iVar1 - 0x10U >> 4) + 1;
        iVar1 = iVar1 + iVar2 * -0x10;
        unaff_EDI[0xf0] = iVar2 + unaff_EDI[0xf0];
      }
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      iVar2 = 1;
      while (iVar4 = iVar4 >> 1, iVar4 != 0) {
        iVar2 = iVar2 + 1;
      }
      iVar2 = iVar1 * 0x10 + iVar2;
      unaff_EDI[iVar2] = unaff_EDI[iVar2] + 1;
      piVar3 = unaff_EDI + iVar2;
      iVar1 = 0;
    }
    piVar5 = piVar5 + 1;
  } while ((int)piVar5 < 0x141e980);
  if (0 < iVar1) {
    *unaff_EDI = *unaff_EDI + 1;
  }
  return piVar3;
}


// [PDB] SP::cCreatureModeStrategy::cCreatureModeStrategy - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; void)
// [PDB] SP::cCreatureModeStrategy::cCreatureModeStrategy - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; void)
void __cdecl __thiscall SP::cCreatureModeStrategy::cCreatureModeStrategy(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x40);
  param_1[0x52] = (int)puVar1;
  *puVar1 = &LAB_00853160;
  if (param_1[0x2a] == 0) {
    if (param_2 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)(param_1);
      return;
    }
    iVar3 = 0;
    if (0 < param_1[0xd]) {
      piVar4 = (int *)(param_1[0xf] + 0x1c);
      puVar1 = puVar1 + 6;
      do {
        uVar2 = (**(code **)(param_1[1] + 8))(param_1,1,*piVar4 * 8,piVar4[-4] * 8);
        *puVar1 = uVar2;
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 1;
        piVar4 = piVar4 + 0x15;
      } while (iVar3 < param_1[0xd]);
    }
  }
  return;
}




// [PDB] SP::cCreatureModeStrategy::Release - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCreatureModeStrategy *; void)
// [PDB] SP::cCreatureModeStrategy::Release - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCreatureModeStrategy *; void)
int __thiscall SP::cCreatureModeStrategy::Release(SP::cCreatureModeStrategy * pThis)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)((uint)unaff_EBX >> 0x18);
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)();
    }
  }
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)((uint)unaff_EBX >> 0x10);
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)();
    }
  }
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)((uint)unaff_EBX >> 8);
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)();
    }
  }
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)unaff_EBX;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)();
    }
  }
  return;
}










// [PDB] `anonymous namespace'::cCreatureModeFightScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureModeFightScenario *; float)
// [PDB] `anonymous namespace'::cCreatureModeFightScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureModeFightScenario *; float)
void anonymous_namespace_::cCreatureModeFightScenario::Evaluate(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *unaff_ESI;
  int *piVar5;
  
  if (unaff_ESI[0x29] != 0) {
    piVar1 = (int *)(unaff_ESI[0x29] + *(int *)(unaff_ESI[0x51] + 0x20) * 0x24);
    unaff_ESI[0x3b] = *piVar1;
    iVar2 = 0;
    if (0 < *piVar1) {
      piVar5 = unaff_ESI + 0x3c;
      piVar4 = piVar1;
      do {
        piVar4 = piVar4 + 1;
        iVar2 = iVar2 + 1;
        *piVar5 = *piVar4 * 0x54 + unaff_ESI[0xf];
        piVar5 = piVar5 + 1;
      } while (iVar2 < *piVar1);
    }
    unaff_ESI[0x4d] = piVar1[5];
    unaff_ESI[0x4e] = piVar1[6];
    unaff_ESI[0x4f] = piVar1[7];
    unaff_ESI[0x50] = piVar1[8];
    return;
  }
  if (4 < unaff_ESI[0xd]) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x18;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0xd];
    *(undefined4 *)(*unaff_ESI + 0x1c) = 4;
    (**(code **)*unaff_ESI)();
  }
  iVar2 = 0;
  unaff_ESI[0x3b] = unaff_ESI[0xd];
  if (0 < unaff_ESI[0xd]) {
    iVar3 = 0;
    piVar1 = unaff_ESI + 0x3c;
    do {
      *piVar1 = unaff_ESI[0xf] + iVar3;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
      iVar3 = iVar3 + 0x54;
    } while (iVar2 < unaff_ESI[0xd]);
  }
  unaff_ESI[0x4d] = 0;
  unaff_ESI[0x4f] = 0;
  unaff_ESI[0x50] = 0;
  unaff_ESI[0x4e] = 0x3f;
  return;
}


// [PDB] eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::DoRehash - see headers/eastl/hashtable_SP__cSpeciesProfile_const___SP__cSpeciesProfile_const___eastl__fixed_hashtable_a_ccb1466d.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; unsigned int)
// [PDB] eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::DoRehash - see headers/eastl/hashtable_SP__cSpeciesProfile_const___SP__cSpeciesProfile_const___eastl__fixed_hashtable_a_ccb1466d.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; unsigned int)
void __cdecl eastl::hashtable_SP::cSpeciesProfile_const_SP::cSpeciesProfile_const_eastl::fixed_hashtable_allocator_34_8_32_4_0_1_eastl::use_self_SP::cSpeciesProfile_const_eastl::equal_to_SP::cSpeciesProfile_const_eastl::hash_SP::cSpeciesProfile_const_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoRehash(eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *param_1, unsigned int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x24);
  *(undefined4 **)(param_1 + 0x144) = puVar1;
  *puVar1 = FUN_00854b60;
  puVar1[1] = FUN_00854d10;
  puVar1[2] = &LAB_00854d40;
  puVar1[4] = 0;
  FUN_00854300();
  if (*(int *)(param_1 + 0xa4) == 0) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 1;
  }
  else {
    FUN_008544e0();
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  if (param_2 == 0) {
    puVar1[5] = 0;
  }
  else {
    puVar1[5] = 2 - (uint)(*(int *)(param_1 + 0xb0) != 0);
  }
  puVar1[8] = 0;
  puVar1[6] = 0;
  if (*(int *)(param_1 + 0xb0) != 0) {
    puVar1[7] = *(int *)(param_1 + 0xa0) * 2;
    return;
  }
  puVar1[7] = *(undefined4 *)(param_1 + 0xa0);
  return;
}


// [PDB] eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::DoAllocateBuckets - see headers/eastl/hashtable_SP__cSpeciesProfile_const___SP__cSpeciesProfile_const___eastl__fixed_hashtable_a_ccb1466d.h
// [PDB] authentic signature: thiscall eastl::hash_node<SP::cSpeciesProfile const *,0> * * (this: eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; unsigned int)
// [PDB] eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::DoAllocateBuckets - see headers/eastl/hashtable_SP__cSpeciesProfile_const___SP__cSpeciesProfile_const___eastl__fixed_hashtable_a_ccb1466d.h
// [PDB] authentic signature: thiscall eastl::hash_node<SP::cSpeciesProfile const *,0> * * (this: eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; unsigned int)
void __cdecl eastl::hashtable_SP::cSpeciesProfile_const_SP::cSpeciesProfile_const_eastl::fixed_hashtable_allocator_34_8_32_4_0_1_eastl::use_self_SP::cSpeciesProfile_const_eastl::equal_to_SP::cSpeciesProfile_const_eastl::hash_SP::cSpeciesProfile_const_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoAllocateBuckets(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


// [PDB] eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> - see headers/eastl/hashtable_SP__cSpeciesProfile_const___SP__cSpeciesProfile_const___eastl__fixed_hashtable_a_ccb1466d.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; unsigned int, const eastl::hash<SP::cSpeciesProfile const *> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<SP::cSpeciesProfile const *> *, const eastl::use_self<SP::cSpeciesProfile const *> *, const eastl::fixed_hashtable_allocator<34,8,32,4,0,1> *)
// [PDB] eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1>::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> - see headers/eastl/hashtable_SP__cSpeciesProfile_const___SP__cSpeciesProfile_const___eastl__fixed_hashtable_a_ccb1466d.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<SP::cSpeciesProfile const *,SP::cSpeciesProfile const *,eastl::fixed_hashtable_allocator<34,8,32,4,0,1>,eastl::use_self<SP::cSpeciesProfile const *>,eastl::equal_to<SP::cSpeciesProfile const *>,eastl::hash<SP::cSpeciesProfile const *>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,0,1> *; unsigned int, const eastl::hash<SP::cSpeciesProfile const *> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *, const eastl::equal_to<SP::cSpeciesProfile const *> *, const eastl::use_self<SP::cSpeciesProfile const *> *, const eastl::fixed_hashtable_allocator<34,8,32,4,0,1> *)
void __cdecl eastl::hashtable_SP::cSpeciesProfile_const_SP::cSpeciesProfile_const_eastl::fixed_hashtable_allocator_34_8_32_4_0_1_eastl::use_self_SP::cSpeciesProfile_const_eastl::equal_to_SP::cSpeciesProfile_const_eastl::hash_SP::cSpeciesProfile_const_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::hashtable_SP::cSpeciesProfile_const_SP::cSpeciesProfile_const_eastl::fixed_hashtable_allocator_34_8_32_4_0_1_eastl::use_self_SP::cSpeciesProfile_const_eastl::equal_to_SP::cSpeciesProfile_const_eastl::hash_SP::cSpeciesProfile_const_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 < 1) {
    iVar1 = 5000;
  }
  else {
    if (param_2 < 0x65) {
      if (param_2 < 0x32) {
        iVar1 = (int)(5000 / (longlong)param_2);
        goto LAB_0085510f;
      }
    }
    else {
      param_2 = 100;
    }
    iVar1 = (100 - param_2) * 2;
  }
LAB_0085510f:
  FUN_00854f30(param_1,0,0x141ce10,iVar1,param_3);
  FUN_00854f30(param_1,1,0x141cf10,iVar1,param_3);
  return;
}


// [PDB] `anonymous namespace'::cCreatureCollectableItemsScenario::EvaluateEvent
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureCollectableItemsScenario *; unsigned int, const SP::cCRGEventInfo *)
// [PDB] `anonymous namespace'::cCreatureCollectableItemsScenario::EvaluateEvent
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureCollectableItemsScenario *; unsigned int, const SP::cCRGEventInfo *)
void __cdecl anonymous_namespace_::cCreatureCollectableItemsScenario::EvaluateEvent(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0xb4) == 0) {
    uVar1 = FUN_00854f00(param_1);
    *(undefined4 *)(param_1 + 0xb4) = uVar1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xb4);
  *puVar3 = 0x5010000;
  puVar3[1] = 0x1010101;
  puVar3[2] = 0x101;
  puVar3[3] = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  puVar3 = &DAT_0141d024;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0xb4) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x114) = 0;
  if (*(int *)(param_1 + 0xc4) == 0) {
    uVar1 = FUN_00854f00(param_1);
    *(undefined4 *)(param_1 + 0xc4) = uVar1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xc4);
  *puVar3 = 0x1020000;
  puVar3[1] = 0x4020303;
  puVar3[2] = 0x4050503;
  puVar3[3] = 0x1000004;
  *(undefined1 *)(puVar3 + 4) = 0x7d;
  puVar3 = &DAT_0141d068;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc4) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x114) = 0;
  if (*(int *)(param_1 + 0xb8) == 0) {
    uVar1 = FUN_00854f00(param_1);
    *(undefined4 *)(param_1 + 0xb8) = uVar1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xb8);
  *puVar3 = EA::Input::TriggerDispatcher::ProcessEvent;
  puVar3[1] = 0x1010101;
  puVar3[2] = 0x1010101;
  puVar3[3] = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  puVar3 = &DAT_0141d044;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0xb8) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x114) = 0;
  if (*(int *)(param_1 + 200) == 0) {
    uVar1 = FUN_00854f00(param_1);
    *(undefined4 *)(param_1 + 200) = uVar1;
  }
  puVar3 = *(undefined4 **)(param_1 + 200);
  *puVar3 = 0x1020000;
  puVar3[1] = 0x3040402;
  puVar3[2] = 0x4050704;
  puVar3[3] = 0x2010004;
  *(undefined1 *)(puVar3 + 4) = 0x77;
  puVar3 = &DAT_0141d120;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 200) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 200) + 0x114) = 0;
  return;
}


// [PDB] `anonymous namespace'::cCreatureCollectableItemsScenario::NotifyUnlockedItem
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cCreatureCollectableItemsScenario *; uint64, SP::cGameData *, SP::cCollectableItems *)
// [PDB] `anonymous namespace'::cCreatureCollectableItemsScenario::NotifyUnlockedItem
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cCreatureCollectableItemsScenario *; uint64, SP::cGameData *, SP::cCollectableItems *)
void __cdecl anonymous_namespace_::cCreatureCollectableItemsScenario::NotifyUnlockedItem(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0xf] == 0) {
    iVar1 = (**(code **)param_1[1])(param_1,0,0x348);
    param_1[0xf] = iVar1;
  }
  param_1[0xc] = 8;
  FUN_00854f30(param_1,0,0x141ce10,0x32,1);
  FUN_00854f30(param_1,1,0x141cf10,0x32,1);
  FUN_00855150();
  piVar2 = param_1 + 0x20;
  iVar1 = 0x10;
  do {
    *(undefined1 *)(piVar2 + -4) = 0;
    *(undefined1 *)piVar2 = 1;
    *(undefined1 *)(piVar2 + 4) = 5;
    piVar2 = (int *)((int)piVar2 + 1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if (8 < param_1[0xc]) {
    param_1[0x2c] = 1;
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 1;
  *(undefined2 *)(param_1 + 0x34) = 1;
  FUN_00855770(param_1);
  return;
}


// [PDB] `anonymous namespace'::cCreatureCollectableItemsScenario::NotifyUnlockedItem
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cCreatureCollectableItemsScenario *; uint64, SP::cGameData *, SP::cCollectableItems *)
// [PDB] `anonymous namespace'::cCreatureCollectableItemsScenario::NotifyUnlockedItem
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cCreatureCollectableItemsScenario *; uint64, SP::cGameData *, SP::cCollectableItems *)
void anonymous_namespace_::cCreatureCollectableItemsScenario::NotifyUnlockedItem(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_ESI;
  
  puVar1 = *(undefined4 **)(*(int *)(unaff_ESI + 0x20) + 0x14);
  iVar2 = (*(code *)puVar1[3])(*(int *)(unaff_ESI + 0x20));
  if (iVar2 == 0) {
    *(undefined4 *)(**(int **)(unaff_ESI + 0x20) + 0x14) = 0x16;
    (**(code **)**(undefined4 **)(unaff_ESI + 0x20))(*(undefined4 **)(unaff_ESI + 0x20));
  }
  *(undefined4 *)(unaff_ESI + 0x10) = *puVar1;
  *(undefined4 *)(unaff_ESI + 0x14) = puVar1[1];
  return;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,`anonymous namespace'::cCreatureTriggerSystem::cTriggersInfo>,eastl::fixed_hashtable_allocator<65,420,64,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,`anonymous namespace'::cCreatureTriggerSystem::cTriggersInfo> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNode - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const___anonymous_namespace___cCreatureTri_d8b326cb.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,`anonymous namespace'::cCreatureTriggerSystem::cTriggersInfo>,eastl::fixed_hashtable_allocator<65,420,64,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,`anonymous namespace'::cCreatureTriggerSystem::cTriggersInfo> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,`anonymous namespace'::cCreatureTriggerSystem::cTriggersInfo>,0> *)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,`anonymous namespace'::cCreatureTriggerSystem::cTriggersInfo>,eastl::fixed_hashtable_allocator<65,420,64,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,`anonymous namespace'::cCreatureTriggerSystem::cTriggersInfo> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNode - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const___anonymous_namespace___cCreatureTri_d8b326cb.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,`anonymous namespace'::cCreatureTriggerSystem::cTriggersInfo>,eastl::fixed_hashtable_allocator<65,420,64,4,0,1>,eastl::use_first<eastl::pair<unsigned int const ,`anonymous namespace'::cCreatureTriggerSystem::cTriggersInfo> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,`anonymous namespace'::cCreatureTriggerSystem::cTriggersInfo>,0> *)
void eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_anonymous_namespace_::cCreatureTriggerSystem::cTriggersInfo_eastl::fixed_hashtable_allocator_65_420_64_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_anonymous_namespace_::cCreatureTriggerSystem::cTriggersInfo_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  
  iVar2 = *(int *)(in_EAX + 0x38);
  if (iVar2 != 0) {
    iVar3 = 0;
    while (iVar2 = iVar2 >> 1, iVar2 != 0) {
      iVar3 = iVar3 + 1;
    }
    if (*(int *)(in_EAX + 0xc) == 0) {
      iVar2 = *(int *)(in_EAX + 0x4c + *(int *)(in_EAX + 0x34) * 4);
      FUN_00855b80(*(uint *)(iVar2 + iVar3 * 0x40),(int)*(char *)(iVar2 + 0x400 + iVar3 * 0x10));
    }
    else {
      piVar1 = (int *)(*(int *)(in_EAX + 0x5c + *(int *)(in_EAX + 0x34) * 4) + iVar3 * 0x40);
      *piVar1 = *piVar1 + 1;
    }
    if (iVar3 != 0) {
      FUN_00855b80(*(uint *)(in_EAX + 0x38),iVar3);
    }
    *(undefined4 *)(in_EAX + 0x38) = 0;
    FUN_00855cc0(*(char **)(in_EAX + 0x40),in_EAX);
    *(undefined4 *)(in_EAX + 0x3c) = 0;
  }
  return;
}


// [PDB] SP::SetupHatchAtNest
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::SetupHatchAtNest
// [PDB] authentic signature: near_c void (void)
void __cdecl __thiscall SP::SetupHatchAtNest(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_1c;
  int local_10 [4];
  
  piVar3 = param_1;
  iVar1 = param_1[0x59];
  eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_anonymous_namespace_::cCreatureTriggerSystem::cTriggersInfo_eastl::fixed_hashtable_allocator_65_420_64_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_anonymous_namespace_::cCreatureTriggerSystem::cTriggersInfo_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode();
  iVar2 = param_1[0x4d];
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_1c = 0;
  if (0 < param_1[0x3b]) {
    param_1 = param_1 + 0x3c;
    do {
      if (iVar2 != 0) {
        iVar5 = *(int *)(*param_1 + 0x18);
LAB_00856510:
        if (local_10[iVar5] == 0) {
          iVar4 = iVar5 + 0x14;
          if (iVar2 != 0) {
            iVar4 = iVar5 + 0x18;
          }
          piVar6 = piVar3 + iVar4;
          if (*piVar6 == 0) {
            iVar4 = FUN_00854f00((int)piVar3);
            *piVar6 = iVar4;
          }
          FUN_00852aa0(piVar3,(undefined4 *)*piVar6,*(int *)(iVar1 + 0x5c + iVar5 * 4));
          local_10[iVar5] = 1;
        }
      }
      else if (piVar3[0x4f] == 0) {
        iVar5 = *(int *)(*param_1 + 0x14);
        goto LAB_00856510;
      }
      param_1 = param_1 + 1;
      local_1c = local_1c + 1;
    } while (local_1c < piVar3[0x3b]);
  }
  return;
}


// [PDB] SP::SetupHatchAtNest
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::SetupHatchAtNest
// [PDB] authentic signature: near_c void (void)
void __cdecl __thiscall SP::SetupHatchAtNest(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  int local_4;
  
  piVar2 = param_1;
  iVar1 = param_1[0x59];
  *(int **)(iVar1 + 0x20) = param_1;
  *(int *)(iVar1 + 0xc) = param_2;
  bVar6 = param_1[0x4d] != 0;
  if (param_1[0x4f] == 0) {
    if (bVar6) {
      *(code **)(iVar1 + 4) = FUN_00855f50;
    }
    else {
      *(undefined1 **)(iVar1 + 4) = &LAB_00855e00;
    }
  }
  else if (bVar6) {
    *(undefined1 **)(iVar1 + 4) = &LAB_008561e0;
    if (*(int *)(iVar1 + 0x40) == 0) {
      uVar3 = (**(code **)param_1[1])(param_1,1,1000);
      *(undefined4 *)(iVar1 + 0x40) = uVar3;
    }
  }
  else {
    *(undefined1 **)(iVar1 + 4) = &LAB_00856120;
  }
  if (param_2 == 0) {
    *(undefined1 **)(iVar1 + 8) = &LAB_00856450;
  }
  else {
    *(code **)(iVar1 + 8) = SP::SetupHatchAtNest;
  }
  local_4 = 0;
  if (0 < param_1[0x3b]) {
    piVar4 = param_1 + 0x3c;
    param_1 = (int *)(iVar1 + 0x24);
    do {
      iVar7 = *piVar4;
      *param_1 = 0;
      if (bVar6) {
        uVar5 = *(uint *)(iVar7 + 0x18);
        *(uint *)(iVar1 + 0x34) = uVar5;
        if (3 < uVar5) {
LAB_00856697:
          *(undefined4 *)(*piVar2 + 0x14) = 0x31;
          *(uint *)(*piVar2 + 0x18) = uVar5;
          (**(code **)*piVar2)(piVar2);
          goto LAB_008566af;
        }
        if (piVar2[uVar5 + 0x18] != 0) goto LAB_008566af;
        if (param_2 == 0) goto LAB_00856697;
LAB_008566b6:
        if (*(int *)(iVar1 + 0x5c + uVar5 * 4) == 0) {
          uVar3 = (**(code **)piVar2[1])(piVar2,1,0x404);
          *(undefined4 *)(iVar1 + 0x5c + uVar5 * 4) = uVar3;
        }
        memset(*(void **)(iVar1 + 0x5c + uVar5 * 4),0,0x404);
      }
      else if (piVar2[0x4f] == 0) {
        uVar5 = *(uint *)(iVar7 + 0x14);
        if (uVar5 < 4) {
          if (piVar2[uVar5 + 0x14] != 0) goto LAB_008566af;
          if (param_2 != 0) goto LAB_008566b6;
        }
        *(undefined4 *)(*piVar2 + 0x14) = 0x31;
        *(uint *)(*piVar2 + 0x18) = uVar5;
        (**(code **)*piVar2)(piVar2);
LAB_008566af:
        if (param_2 != 0) goto LAB_008566b6;
        if (bVar6) {
          iVar7 = piVar2[uVar5 + 0x18];
          piVar8 = (int *)(iVar1 + 0x4c + uVar5 * 4);
        }
        else {
          iVar7 = piVar2[uVar5 + 0x14];
          piVar8 = (int *)(iVar1 + 0x4c + uVar5 * 4);
        }
        FUN_00852300((int)piVar2,iVar7,piVar8);
      }
      param_1 = param_1 + 1;
      local_4 = local_4 + 1;
      piVar4 = piVar4 + 1;
    } while (local_4 < piVar2[0x3b]);
  }
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  iVar7 = piVar2[0x30];
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(int *)(iVar1 + 0x44) = iVar7;
  return;
}


// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
void anonymous_namespace_::cCreatureLevelUpScenario::Evaluate(void)

{
  int iVar1;
  undefined4 *_Src;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  void *_Dst;
  int unaff_EDI;
  int iStack_20;
  int iStack_18;
  int iStack_10;
  undefined4 *puStack_c;
  
  iVar4 = *(int *)(unaff_EDI + 0x14c);
  iVar1 = *(int *)(unaff_EDI + 0xe4);
  iStack_20 = (*(code *)**(undefined4 **)(unaff_EDI + 4))();
  iStack_10 = 0;
  if (0 < *(int *)(unaff_EDI + 0x34)) {
    _Dst = (void *)(iStack_20 + iVar1 * 4);
    puStack_c = (undefined4 *)(iVar4 + 8);
    do {
      _Src = (undefined4 *)(**(code **)(*(int *)(unaff_EDI + 4) + 8))();
      memcpy(_Dst,_Src,iVar1 * 0xc);
      if (0 < iVar1) {
        puVar2 = (undefined4 *)(iVar1 * 0x10 + iStack_20);
        puVar3 = _Src + iVar1 * 2;
        iVar4 = iStack_20 - (int)_Src;
        iStack_18 = iVar1;
        do {
          *(undefined4 *)((int)_Src + iVar4) = *puVar3;
          *puVar2 = *_Src;
          puVar3 = puVar3 + 1;
          _Src = _Src + 1;
          puVar2 = puVar2 + 1;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
      iStack_20 = iStack_20 + iVar1 * 0x14;
      *puStack_c = _Dst;
      _Dst = (void *)((int)_Dst + iVar1 * 0x14);
      iStack_10 = iStack_10 + 1;
      puStack_c = puStack_c + 1;
    } while (iStack_10 < *(int *)(unaff_EDI + 0x34));
  }
  return;
}


// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
bool8 __cdecl anonymous_namespace_::cCreatureLevelUpScenario::Evaluate(`anonymous-namespace'::cCreatureLevelUpScenario *param_1, float param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x40);
  param_1[0x53] = (int)puVar1;
  *puVar1 = &LAB_00856790;
  if (*(int *)(param_1[0x57] + 8) == 0) {
    puVar1[1] = &LAB_008567e0;
    iVar3 = 0;
    if (0 < param_1[0xd]) {
      piVar4 = (int *)(param_1[0xf] + 8);
      puVar1 = puVar1 + 2;
      do {
        uVar2 = (**(code **)(param_1[1] + 8))
                          (param_1,1,(piVar4[5] * param_1[0x38] * 8) / *piVar4,param_1[0x39]);
        *puVar1 = uVar2;
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 1;
        piVar4 = piVar4 + 0x15;
      } while (iVar3 < param_1[0xd]);
    }
    return;
  }
  puVar1[1] = anonymous_namespace_::cCreatureLevelUpScenario::Evaluate;
  anonymous_namespace_::cCreatureLevelUpScenario::Evaluate();
  return;
}


// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
void __thiscall anonymous_namespace_::cCreatureLevelUpScenario::Evaluate(void *this,int param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  void *local_4;
  
  if ((0 < in_EAX - unaff_EBX) && (iVar2 = 0, local_4 = this, 0 < param_2)) {
    do {
      iVar1 = *(int *)(param_1 + iVar2 * 4);
      local_4 = (void *)CONCAT31(local_4._1_3_,*(undefined1 *)(iVar1 + -1 + unaff_EBX));
      memset((void *)(iVar1 + unaff_EBX),(int)local_4,in_EAX - unaff_EBX);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return;
}


// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
void __cdecl anonymous_namespace_::cCreatureLevelUpScenario::Evaluate(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar3 = param_1;
  piVar1 = (int *)(param_1 + 0x34);
  piVar2 = (int *)(param_1 + 0x15c);
  iVar6 = *(int *)(param_1 + 0x3c);
  param_1 = 0;
  if (0 < *piVar1) {
    puVar5 = (undefined4 *)(*piVar2 + 0xc);
    iVar4 = param_4 - (int)param_2;
    do {
      (*(code *)*puVar5)(iVar3,iVar6,*param_2 + param_3 * 4,
                         *(int *)(iVar4 + (int)param_2) + *(int *)(iVar6 + 0xc) * param_5 * 4);
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + 0x54;
    } while (param_1 < *(int *)(iVar3 + 0x34));
  }
  return;
}


// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
void __cdecl anonymous_namespace_::cCreatureLevelUpScenario::Evaluate(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_10;
  
  iVar4 = param_1[0x38] / *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0x1c);
  iVar5 = param_1[0x39] / *(int *)(param_2 + 0xc);
  anonymous_namespace_::cCreatureLevelUpScenario::Evaluate(param_3,(int)param_3,param_1[0x39]);
  local_10 = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    local_28 = param_3;
    do {
      local_2c = 0;
      puVar3 = *(undefined1 **)(param_4 + local_10 * 4);
      for (iVar1 = iVar2 * 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        iVar7 = 0;
        local_24 = 0;
        if (0 < iVar5) {
          param_1 = local_28;
          local_20 = iVar5;
          do {
            pbVar6 = (byte *)(*param_1 + local_2c);
            iVar9 = 0;
            iVar10 = 0;
            iVar7 = 0;
            if (1 < iVar4) {
              iVar8 = (iVar4 - 2U >> 1) + 1;
              iVar7 = iVar8 * 2;
              do {
                iVar9 = iVar9 + (uint)*pbVar6;
                iVar10 = iVar10 + (uint)pbVar6[1];
                pbVar6 = pbVar6 + 2;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
            if (iVar7 < iVar4) {
              local_24 = local_24 + (uint)*pbVar6;
            }
            param_1 = param_1 + 1;
            iVar7 = local_24 + iVar10 + iVar9;
            local_20 = local_20 + -1;
            local_24 = iVar7;
          } while (local_20 != 0);
        }
        local_2c = local_2c + iVar4;
        *puVar3 = (char)((iVar7 + (iVar5 * iVar4) / 2) / (iVar5 * iVar4));
        puVar3 = puVar3 + 1;
      }
      local_28 = local_28 + iVar5;
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_2 + 0xc));
  }
  return;
}


// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
// [PDB] `anonymous namespace'::cCreatureLevelUpScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureLevelUpScenario *; float)
void __cdecl anonymous_namespace_::cCreatureLevelUpScenario::Evaluate(void *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  anonymous_namespace_::cCreatureLevelUpScenario::Evaluate(param_1,(int)param_3,*(int *)((int)param_1 + 0xe4));
  param_1 = (void *)0x0;
  if (0 < *(int *)(param_2 + 0xc)) {
    iVar4 = param_4 - (int)param_3;
    do {
      puVar3 = *(undefined1 **)(iVar4 + (int)param_3);
      pbVar2 = (byte *)*param_3;
      uVar5 = 0;
      for (iVar6 = iVar1 * 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar3 = (char)((int)((uint)*pbVar2 + pbVar2[1] + uVar5) >> 1);
        puVar3 = puVar3 + 1;
        uVar5 = uVar5 ^ 1;
        pbVar2 = pbVar2 + 2;
      }
      param_1 = (void *)((int)param_1 + 1);
      param_3 = param_3 + 1;
    } while ((int)param_1 < *(int *)(param_2 + 0xc));
  }
  return;
}


// [PDB] `anonymous namespace'::cAvatarDeathScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cAvatarDeathScenario *; float)
// [PDB] `anonymous namespace'::cAvatarDeathScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cAvatarDeathScenario *; float)
void __cdecl anonymous_namespace_::cAvatarDeathScenario::Evaluate(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  param_1[1] = 0;
  if (param_2 != 0x3d) {
    *(undefined4 *)(*param_1 + 0x14) = 10;
    *(undefined4 *)(*param_1 + 0x18) = 0x3d;
    *(int *)(*param_1 + 0x1c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_3 != 0x5d8) {
    *(undefined4 *)(*param_1 + 0x14) = 0x13;
    *(undefined4 *)(*param_1 + 0x18) = 0x5d8;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = *param_1;
  memset(param_1,0,0x5d8);
  *param_1 = iVar1;
  param_1[3] = 1;
  FUN_008639f0(param_1);
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x31] = 0;
  param_1[0x2e] = 0;
  param_1[0x32] = 0;
  param_1[0x2f] = 0;
  param_1[0x33] = 0;
  param_1[0x30] = 0;
  param_1[0x34] = 0;
  FUN_0085cb40((int)param_1);
  SP::cCreatureModeStrategy::ContinueLoading((int)param_1);
  param_1[0x174] = 0;
  param_1[4] = 200;
  return;
}


// [PDB] `anonymous namespace'::cAvatarDeathScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cAvatarDeathScenario *; float)
// [PDB] `anonymous namespace'::cAvatarDeathScenario::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cAvatarDeathScenario *; float)
void __cdecl anonymous_namespace_::cAvatarDeathScenario::Evaluate(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0xfe) {
    *(undefined4 *)(param_1[0x16e] + 0xc) = param_3;
    return;
  }
  if (param_2 - 0xe0U < 0x10) {
    *(undefined4 *)(param_1[0x16e] + -0x370 + param_2 * 4) = param_3;
    return;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x43;
  *(int *)(*param_1 + 0x18) = param_2;
  (**(code **)*param_1)(param_1);
  return;
}


// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
void __cdecl anonymous_namespace_::SetGlobalAudioProperties(SP::cSPCreatureAnimal *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  switch(param_1[4]) {
  case 200:
    (**(code **)(param_1[0x16d] + 4))(param_1);
    (**(code **)(param_1[5] + 8))(param_1);
    param_1[4] = 0xc9;
  case 0xc9:
    iVar1 = (**(code **)param_1[0x16d])(param_1);
    if (iVar1 == 1) {
      FUN_00857880();
      param_1[4] = 0xca;
      return 1;
    }
    break;
  case 0xca:
    return 1;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
    iVar1 = (**(code **)param_1[0x16d])(param_1);
    return iVar1;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  return iVar1;
}


// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
void __cdecl anonymous_namespace_::SetGlobalAudioProperties(SP::cSPCreatureAnimal *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  if (((iVar1 == 0xcd) || (iVar1 == 0xce)) && (param_1[0x10] == 0)) {
    if ((uint)param_1[0x23] < (uint)param_1[0x1d]) {
      *(undefined4 *)(*param_1 + 0x14) = 0x42;
      (**(code **)*param_1)(param_1);
    }
    (**(code **)(param_1[0x169] + 4))(param_1);
    param_1[4] = 0xd2;
  }
  else if (iVar1 == 0xcf) {
    param_1[4] = 0xd2;
  }
  else if (iVar1 != 0xd2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = *(int *)(param_1[0x16d] + 0x14);
  while( true ) {
    if (iVar1 != 0) {
      (**(code **)(param_1[5] + 0x18))(param_1);
      FUN_00854e70((int)param_1);
      return 1;
    }
    iVar1 = (**(code **)param_1[0x16d])(param_1);
    if (iVar1 == 0) break;
    iVar1 = *(int *)(param_1[0x16d] + 0x14);
  }
  return 0;
}


// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
int __cdecl anonymous_namespace_::SetGlobalAudioProperties(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_1[4] != 200) && (param_1[4] != 0xc9)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = anonymous_namespace_::SetGlobalAudioProperties(param_1);
  if (param_1[0x174] == 0) {
    anonymous_namespace_::cCreatureCollectableItemsScenario::EvaluateEvent((int)param_1);
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      if (param_2 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x32;
        (**(code **)*param_1)(param_1);
      }
      FUN_00854e70((int)param_1);
      return 2;
    }
    return iVar1;
  }
  return 1;
}


// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
void anonymous_namespace_::SetGlobalAudioProperties(SP::cSPCreatureAnimal * pThis)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x10) != 0xcc) {
    (*(code *)**(undefined4 **)(unaff_ESI + 0x5a4))();
    *(undefined4 *)(unaff_ESI + 0x8c) = 0;
    *(undefined4 *)(unaff_ESI + 0x10) = 0xcc;
  }
  if (*(int *)(*(int *)(unaff_ESI + 0x5a4) + 8) != 0) {
    puVar1 = (uint *)(unaff_ESI + 0x8c);
    do {
      uVar3 = *puVar1;
      if (uVar3 < *(uint *)(unaff_ESI + 0x74)) {
        do {
          if (*(int *)(unaff_ESI + 8) != 0) {
            *(uint *)(*(int *)(unaff_ESI + 8) + 4) = uVar3;
            *(undefined4 *)(*(int *)(unaff_ESI + 8) + 8) = *(undefined4 *)(unaff_ESI + 0x74);
            (*(code *)**(undefined4 **)(unaff_ESI + 8))();
          }
          uVar2 = *puVar1;
          (**(code **)(*(int *)(unaff_ESI + 0x5a8) + 4))();
          uVar3 = *puVar1;
          if (uVar3 == uVar2) {
            return 0;
          }
        } while (uVar3 < *(uint *)(unaff_ESI + 0x74));
      }
      (**(code **)(*(int *)(unaff_ESI + 0x5a4) + 4))();
      (*(code *)**(undefined4 **)(unaff_ESI + 0x5a4))();
      *puVar1 = 0;
    } while (*(int *)(*(int *)(unaff_ESI + 0x5a4) + 8) != 0);
  }
  *(uint *)(unaff_ESI + 0x10) = (*(int *)(unaff_ESI + 0x44) != 0) + 0xcd;
  return 1;
}


// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
int __cdecl anonymous_namespace_::SetGlobalAudioProperties(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = param_1;
  if (param_1[4] != 0xcd) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)piVar1[0x1d] <= (uint)piVar1[0x23]) {
    *(undefined4 *)(*piVar1 + 0x14) = 0x77;
    (**(code **)(*piVar1 + 4))(piVar1,0xffffffff);
    return 0;
  }
  if (piVar1[2] != 0) {
    *(int *)(piVar1[2] + 4) = piVar1[0x23];
    *(int *)(piVar1[2] + 8) = piVar1[0x1d];
    (**(code **)piVar1[2])(piVar1);
  }
  param_1 = (int *)0x0;
  (**(code **)(piVar1[0x16a] + 4))(piVar1,param_2,&param_1,param_3);
  piVar1[0x23] = piVar1[0x23] + (int)param_1;
  return (int)param_1;
}


// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
void __cdecl anonymous_namespace_::SetGlobalAudioProperties(SP::cSPCreatureAnimal *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1[4] == 0xca) {
    FUN_0085d290((int)param_1);
    if (param_1[0x10] != 0) {
      param_1[4] = 0xcf;
      return 1;
    }
    param_1[4] = 0xcb;
  }
  if (param_1[4] == 0xcb) {
    if (*(int *)(param_1[0x16d] + 0x10) != 0) {
      while( true ) {
        if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
          (**(code **)param_1[2])(param_1);
        }
        iVar2 = (**(code **)param_1[0x16d])(param_1);
        if (iVar2 == 0) {
          return 0;
        }
        if (iVar2 == 2) break;
        if ((param_1[2] != 0) && ((iVar2 == 3 || (iVar2 == 1)))) {
          piVar1 = (int *)(param_1[2] + 4);
          *piVar1 = *piVar1 + 1;
          iVar2 = param_1[2];
          if (*(int *)(iVar2 + 8) <= *(int *)(iVar2 + 4)) {
            *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + param_1[0x150];
          }
        }
      }
    }
    param_1[0x26] = param_1[0x24];
    uVar3 = anonymous_namespace_::SetGlobalAudioProperties();
    return uVar3;
  }
  if (param_1[4] != 0xcc) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  uVar3 = anonymous_namespace_::SetGlobalAudioProperties();
  return uVar3;
}


// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
void __cdecl anonymous_namespace_::SetGlobalAudioProperties(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1c);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined1 **)(iVar1 + 8) = &LAB_00857ef0;
  *(undefined1 **)(iVar1 + 0xc) = &LAB_00857f20;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_00857f70;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}


// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
void __cdecl anonymous_namespace_::SetGlobalAudioProperties(SP::cSPCreatureAnimal *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_1[5];
  iVar2 = FUN_0087d4e0((int *)puVar1[7],puVar1[8],0x1000);
  if (iVar2 == 0) {
    if (puVar1[9] != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x29;
      (**(code **)*param_1)(param_1);
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x74;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    *(undefined1 *)puVar1[8] = 0xff;
    *(undefined1 *)(puVar1[8] + 1) = 0xd9;
    iVar2 = 2;
  }
  puVar1[1] = iVar2;
  *puVar1 = puVar1[8];
  puVar1[9] = 0;
  return 1;
}


// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
void __cdecl anonymous_namespace_::SetGlobalAudioProperties(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[5];
  if (0 < param_2) {
    if (piVar1[1] < param_2) {
      do {
        param_2 = param_2 - piVar1[1];
        anonymous_namespace_::SetGlobalAudioProperties(param_1);
      } while (piVar1[1] < param_2);
    }
    *piVar1 = *piVar1 + param_2;
    piVar1[1] = piVar1[1] - param_2;
  }
  return;
}


// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::SetGlobalAudioProperties
// [PDB] authentic signature: near_c void (SP::cSPCreatureAnimal *)
void __cdecl anonymous_namespace_::SetGlobalAudioProperties(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x28);
    *(int *)(param_1 + 0x14) = iVar2;
    uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1000);
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  puVar1[2] = &LAB_00857ff0;
  puVar1[3] = anonymous_namespace_::SetGlobalAudioProperties;
  puVar1[4] = anonymous_namespace_::SetGlobalAudioProperties;
  puVar1[5] = &LAB_0085c9f0;
  puVar1[6] = anonymous_namespace_::ParsePaintUnsigned;
  puVar1[7] = param_2;
  puVar1[1] = 0;
  *puVar1 = 0;
  return;
}


// [PDB] sUpdateMinimap
// [PDB] authentic signature: near_c void (float)
// [PDB] sUpdateMinimap
// [PDB] authentic signature: near_c void (float)
int __cdecl sUpdateMinimap(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar1 = *(int *)(param_1 + 0x540);
  iVar4 = *(int *)(param_1 + 0x5ac);
  while ((*(int *)(param_1 + 0x90) < *(int *)(param_1 + 0x98) ||
         ((*(int *)(param_1 + 0x90) == *(int *)(param_1 + 0x98) &&
          (*(uint *)(param_1 + 0x94) <= *(uint *)(param_1 + 0x9c)))))) {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x5b4))(param_1);
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = *(int *)(param_1 + 0xd8);
  iStack_14 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    puVar7 = (undefined4 *)(iVar4 + 0x48);
    do {
      if (*(int *)(iVar3 + 0x30) != 0) {
        iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                          (param_1,*puVar7,*(int *)(param_1 + 0x9c) * *(int *)(iVar3 + 0xc),
                           *(int *)(iVar3 + 0xc),0);
        if (*(uint *)(param_1 + 0x9c) < iVar1 - 1U) {
          uStack_20 = *(uint *)(iVar3 + 0xc);
        }
        else {
          uStack_20 = *(uint *)(iVar3 + 0x20) % *(uint *)(iVar3 + 0xc);
          if (uStack_20 == 0) {
            uStack_20 = *(uint *)(iVar3 + 0xc);
          }
        }
        pcVar2 = *(code **)(*(int *)(param_1 + 0x5c0) + 4 + iStack_14 * 4);
        iStack_1c = *(int *)(param_2 + iStack_14 * 4);
        iStack_18 = 0;
        if (0 < (int)uStack_20) {
          uVar5 = *(uint *)(iVar3 + 0x1c);
          do {
            iVar6 = *(int *)(iVar4 + iStack_18 * 4);
            iVar9 = 0;
            uVar8 = 0;
            if (uVar5 != 0) {
              do {
                (*pcVar2)(param_1,iVar3,iVar6,iStack_1c,iVar9);
                uVar5 = *(uint *)(iVar3 + 0x1c);
                iVar9 = iVar9 + *(int *)(iVar3 + 0x24);
                uVar8 = uVar8 + 1;
                iVar6 = iVar6 + 0x80;
              } while (uVar8 < uVar5);
            }
            iStack_18 = iStack_18 + 1;
            iStack_1c = iStack_1c + *(int *)(iVar3 + 0x24) * 4;
          } while (iStack_18 < (int)uStack_20);
        }
      }
      iStack_14 = iStack_14 + 1;
      puVar7 = puVar7 + 1;
      iVar3 = iVar3 + 0x54;
    } while (iStack_14 < *(int *)(param_1 + 0x20));
  }
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  return 4 - (uint)(*(uint *)(param_1 + 0x9c) < *(uint *)(param_1 + 0x540));
}


























// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(SP::cCreatureModeStrategy *param_1, unsigned int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int local_3c;
  int *local_38;
  int local_2c [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x5bc);
  if (((*(int *)(param_1 + 0x114) != 0) && (*(int *)(iVar1 + 0x24) == 0)) &&
     (iVar4 = SP::cCreatureModeStrategy::ContinueLoading(), iVar4 == 0)) {
    return 0;
  }
  local_1c = **(undefined4 **)(param_1 + 0x14);
  local_18 = (*(undefined4 **)(param_1 + 0x14))[1];
  local_4 = iVar1 + 0x10;
  uVar10 = *(uint *)(iVar1 + 8);
  local_2c[0] = *(int *)(iVar1 + 0x14);
  local_2c[1] = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(param_1 + 0x5a0);
  iVar4 = *(int *)(iVar1 + 0xc);
  local_8 = param_1;
  local_2c[2] = *(undefined4 *)(iVar1 + 0x1c);
  local_2c[3] = *(undefined4 *)(iVar1 + 0x20);
  local_3c = 0;
  if (0 < *(int *)(param_1 + 0x564)) {
    local_38 = (int *)(param_1 + 0x568);
    do {
      puVar2 = *(undefined2 **)(param_2 + local_3c * 4);
      iVar11 = *local_38;
      iVar8 = *(int *)(param_1 + 0x54c + iVar11 * 4);
      iVar6 = *(int *)(iVar1 + 0x28 + *(int *)(iVar8 + 0x14) * 4);
      iVar3 = *(int *)(iVar1 + 0x38 + *(int *)(iVar8 + 0x18) * 4);
      if (iVar4 < 8) {
        iVar4 = SP::cCreatureModeStrategy::ContinueLoading(&local_1c,uVar10,iVar4,0);
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = local_c;
        uVar10 = local_10;
        if (7 < local_c) goto LAB_00859f24;
        iVar7 = 1;
LAB_00859f4d:
        uVar5 = SP::cCreatureModeStrategy::ContinueLoading(&local_1c,uVar10,iVar4,iVar6,iVar7);
        iVar4 = local_c;
        uVar10 = local_10;
        if ((int)uVar5 < 0) {
          return 0;
        }
      }
      else {
LAB_00859f24:
        uVar5 = (int)uVar10 >> ((char)iVar4 - 8U & 0x1f) & 0xff;
        iVar7 = *(int *)(iVar6 + 0xd4 + uVar5 * 4);
        if (iVar7 == 0) {
          iVar7 = 9;
          goto LAB_00859f4d;
        }
        uVar5 = (uint)*(byte *)(uVar5 + 0x4d4 + iVar6);
        iVar4 = iVar4 - iVar7;
      }
      uVar9 = 0;
      if (uVar5 != 0) {
        if ((iVar4 < (int)uVar5) &&
           (iVar6 = SP::cCreatureModeStrategy::ContinueLoading(&local_1c,uVar10,iVar4,uVar5), iVar4 = local_c, uVar10 = local_10,
           iVar6 == 0)) {
          return 0;
        }
        iVar4 = iVar4 - uVar5;
        uVar9 = (1 << ((byte)uVar5 & 0x1f)) - 1U & (int)uVar10 >> ((byte)iVar4 & 0x1f);
        if ((int)uVar9 < *(int *)(&DAT_0141d288 + uVar5 * 4)) {
          uVar9 = *(int *)(&DAT_0141d2c8 + uVar5 * 4) + uVar9;
        }
      }
      if (*(int *)(iVar8 + 0x30) == 0) {
LAB_0085a103:
        iVar11 = 1;
        do {
          if (iVar4 < 8) {
            iVar4 = SP::cCreatureModeStrategy::ContinueLoading(&local_1c,uVar10,iVar4,0);
            if (iVar4 == 0) {
              return 0;
            }
            iVar4 = local_c;
            uVar10 = local_10;
            if (7 < local_c) goto LAB_0085a13e;
            iVar8 = 1;
LAB_0085a16b:
            uVar5 = SP::cCreatureModeStrategy::ContinueLoading(&local_1c,uVar10,iVar4,iVar3,iVar8);
            iVar4 = local_c;
            uVar10 = local_10;
            if ((int)uVar5 < 0) {
              return 0;
            }
          }
          else {
LAB_0085a13e:
            uVar5 = (int)uVar10 >> ((char)iVar4 - 8U & 0x1f) & 0xff;
            iVar8 = *(int *)(iVar3 + 0xd4 + uVar5 * 4);
            if (iVar8 == 0) {
              iVar8 = 9;
              goto LAB_0085a16b;
            }
            uVar5 = (uint)*(byte *)(uVar5 + 0x4d4 + iVar3);
            iVar4 = iVar4 - iVar8;
          }
          uVar9 = uVar5 & 0xf;
          if (uVar9 == 0) {
            if ((int)uVar5 >> 4 != 0xf) break;
          }
          else {
            if ((iVar4 < (int)uVar9) &&
               (iVar8 = SP::cCreatureModeStrategy::ContinueLoading(&local_1c,uVar10,iVar4,uVar9), iVar4 = local_c,
               uVar10 = local_10, iVar8 == 0)) {
              return 0;
            }
            iVar4 = iVar4 - uVar9;
          }
          iVar11 = iVar11 + ((int)uVar5 >> 4) + 1;
        } while (iVar11 < 0x40);
      }
      else {
        local_2c[iVar11] = local_2c[iVar11] + uVar9;
        *puVar2 = (short)local_2c[iVar11];
        if (*(int *)(iVar8 + 0x24) < 2) goto LAB_0085a103;
        iVar11 = 1;
        do {
          if (iVar4 < 8) {
            iVar4 = SP::cCreatureModeStrategy::ContinueLoading(&local_1c,uVar10,iVar4,0);
            if (iVar4 == 0) {
              return 0;
            }
            iVar4 = local_c;
            uVar10 = local_10;
            if (7 < local_c) goto LAB_0085a02a;
            iVar8 = 1;
LAB_0085a057:
            uVar5 = SP::cCreatureModeStrategy::ContinueLoading(&local_1c,uVar10,iVar4,iVar3,iVar8);
            iVar4 = local_c;
            uVar10 = local_10;
            if ((int)uVar5 < 0) {
              return 0;
            }
          }
          else {
LAB_0085a02a:
            uVar5 = (int)uVar10 >> ((char)iVar4 - 8U & 0x1f) & 0xff;
            iVar8 = *(int *)(iVar3 + 0xd4 + uVar5 * 4);
            if (iVar8 == 0) {
              iVar8 = 9;
              goto LAB_0085a057;
            }
            uVar5 = (uint)*(byte *)(uVar5 + 0x4d4 + iVar3);
            iVar4 = iVar4 - iVar8;
          }
          iVar8 = (int)uVar5 >> 4;
          uVar5 = uVar5 & 0xf;
          if (uVar5 == 0) {
            if (iVar8 != 0xf) break;
          }
          else {
            if ((iVar4 < (int)uVar5) &&
               (iVar6 = SP::cCreatureModeStrategy::ContinueLoading(&local_1c,uVar10,iVar4,uVar5), iVar4 = local_c,
               uVar10 = local_10, iVar6 == 0)) {
              return 0;
            }
            iVar4 = iVar4 - uVar5;
            uVar9 = (1 << (sbyte)uVar5) - 1U & (int)uVar10 >> ((byte)iVar4 & 0x1f);
            if ((int)uVar9 < *(int *)(&DAT_0141d288 + uVar5 * 4)) {
              uVar9 = *(int *)(&DAT_0141d2c8 + uVar5 * 4) + uVar9;
            }
            puVar2[(&DAT_0141e880)[iVar11 + iVar8]] = (short)uVar9;
          }
          iVar11 = iVar11 + iVar8 + 1;
        } while (iVar11 < 0x40);
      }
      local_38 = local_38 + 1;
      local_3c = local_3c + 1;
    } while (local_3c < *(int *)(param_1 + 0x564));
  }
  **(undefined4 **)(param_1 + 0x14) = local_1c;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = local_18;
  *(undefined4 *)(param_1 + 0x5a0) = local_14;
  *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -1;
  *(int *)(iVar1 + 0xc) = iVar4;
  *(int *)(iVar1 + 0x14) = local_2c[0];
  *(uint *)(iVar1 + 8) = uVar10;
  *(int *)(iVar1 + 0x18) = local_2c[1];
  *(int *)(iVar1 + 0x1c) = local_2c[2];
  *(int *)(iVar1 + 0x20) = local_2c[3];
  return 1;
}

















































// [PDB] `anonymous namespace'::cCreatureTriggerSystem::EvaluateTrigger
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureTriggerSystem *; `anonymous-namespace'::cCreatureTriggerSystem::cTrigger *, SP::cGameData *, SP::cSPCreatureAnimal *)
// [PDB] `anonymous namespace'::cCreatureTriggerSystem::EvaluateTrigger
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureTriggerSystem *; `anonymous-namespace'::cCreatureTriggerSystem::cTrigger *, SP::cGameData *, SP::cSPCreatureAnimal *)
undefined4 __cdecl anonymous_namespace_::cCreatureTriggerSystem::EvaluateTrigger(int *param_1)

{
  int iVar1;
  
  if ((param_1[0x168] == 0) && (iVar1 = FUN_0085c3e0(param_1), iVar1 == 0)) {
    return 0;
  }
  if (param_1[0x168] == *(int *)(param_1[0x16e] + 0x58) + 0xd0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x61;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x16e] + 0x58);
    (**(code **)(*param_1 + 4))(param_1,3);
    param_1[0x168] = 0;
  }
  else {
    iVar1 = (**(code **)(param_1[5] + 0x14))(param_1,*(int *)(param_1[0x16e] + 0x58));
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(uint *)(param_1[0x16e] + 0x58) = *(int *)(param_1[0x16e] + 0x58) + 1U & 7;
  return 1;
}


// [PDB] `anonymous namespace'::cCreatureTriggerSystem::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureTriggerSystem *; float)
// [PDB] `anonymous namespace'::cCreatureTriggerSystem::Evaluate
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cCreatureTriggerSystem *; float)
void anonymous_namespace_::cCreatureTriggerSystem::Evaluate(void)

{
  void *_Dst;
  int iVar1;
  int unaff_EBX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _Dst = (void *)(*(code *)**(undefined4 **)(unaff_EBX + 4))();
  *(int *)(unaff_EBX + 0x544) = (int)_Dst + 0x100;
  memset(_Dst,0,0x100);
  iVar1 = 0;
  do {
    *(char *)(iVar1 + (int)_Dst + 0x100) = (char)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  memset((void *)((int)_Dst + 0x200),0xff,0x180);
  memset((void *)((int)_Dst + 0x380),0,0x180);
  puVar2 = *(undefined4 **)(unaff_EBX + 0x544);
  puVar3 = (undefined4 *)((int)_Dst + 0x500);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}











