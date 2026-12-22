// [PDB] SP::cGroupData::GetDebugName - see headers/SP/cGroupData.h
// [PDB] authentic signature: thiscall const char * (this: SP::cGroupData *; void)
// [PDB] SP::cGroupData::GetDebugName - see headers/SP/cGroupData.h
// [PDB] authentic signature: thiscall const char * (this: SP::cGroupData *; void)
void __thiscall __thiscall SP::cGroupData::GetDebugName(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[1];
        puVar1[1] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// [PDB] SP::cAIMemory::ForgetItem - see headers/SP/cAIMemory.h
// [PDB] authentic signature: thiscall void (this: SP::cAIMemory *; SP::cGameData *)
// [PDB] SP::cAIMemory::ForgetItem - see headers/SP/cAIMemory.h
// [PDB] authentic signature: thiscall void (this: SP::cAIMemory *; SP::cGameData *)
void __fastcall __thiscall SP::cAIMemory::ForgetItem(void *param_1)

{
  bool bVar1;
  uint *puVar2;
  
  if (*(char *)((int)param_1 + 0x24) == '\0') {
    puVar2 = FUN_00676660(param_1,0xa3434a32);
    puVar2[1] = puVar2[1] + 1;
    if ((*puVar2 & 1) != 0) {
      bVar1 = nSPBehaviorTree::behavior_stimuli::ClearAll(puVar2);
      if (bVar1) {
        eastl::generic_iterator_SP::_anonymous_namespace_::cBTStatRecord_const_void_::base(param_1,0xa3434a32);
      }
    }
    *(undefined1 *)((int)param_1 + 0x24) = 1;
  }
  return;
}

// [PDB] SP::cModifiers::HasModifier - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cModifiers *; unsigned int, unsigned int, EA::COM::IUnknown32 *)
// [PDB] SP::cModifiers::HasModifier - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cModifiers *; unsigned int, unsigned int, EA::COM::IUnknown32 *)
void __fastcall __thiscall SP::cModifiers::HasModifier(int param_1)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x7c) + 0x24))();
    piVar1 = *(int **)(param_1 + 0x7c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  SP::cGameEditModeStrategy::LoadScenario(param_1);
  return;
}

// [PDB] SP::cModifiers::Update - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall void (this: SP::cModifiers *; float)
// [PDB] SP::cModifiers::Update - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall void (this: SP::cModifiers *; float)
int * __cdecl __thiscall SP::cModifiers::Update(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cModifiers::AddModifier - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cModifiers *; unsigned int, unsigned int, EA::COM::IUnknown32 *, float, SP::cModifier::tModifierData *, EA::COM::IUnknown32 *)
// [PDB] SP::cModifiers::AddModifier - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cModifiers *; unsigned int, unsigned int, EA::COM::IUnknown32 *, float, SP::cModifier::tModifierData *, EA::COM::IUnknown32 *)
undefined4 __fastcall __thiscall SP::cModifiers::AddModifier(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),
                  *(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x28));
}

// [PDB] SP::cModifiers::AddModifier - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cModifiers *; unsigned int, unsigned int, EA::COM::IUnknown32 *, float, SP::cModifier::tModifierData *, EA::COM::IUnknown32 *)
// [PDB] SP::cModifiers::AddModifier - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cModifiers *; unsigned int, unsigned int, EA::COM::IUnknown32 *, float, SP::cModifier::tModifierData *, EA::COM::IUnknown32 *)
int * __thiscall __thiscall SP::cModifiers::AddModifier(void *this,void *param_1,int *param_2)

{
  void *pvVar1;
  size_t _Size;
  uint uVar2;
  uint uVar3;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  uVar2 = (int)param_2 - (int)param_1 >> 1;
  uVar3 = *(int *)((int)this + 4) - (int)pvVar1 >> 1;
  if (uVar3 < uVar2) {
    memcpy(pvVar1,param_1,uVar3 * 2);
    nSPBehaviorTree::ComputeDecision(this,(int *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),
                 param_2);
  }
  else {
    _Size = uVar2 * 2;
    memcpy(pvVar1,param_1,_Size);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar1 - (int)_Dst >> 1) * -2;
      return this;
    }
  }
  return this;
}

// [PDB] SP::cModifiers::AddModifier - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cModifiers *; unsigned int, unsigned int, EA::COM::IUnknown32 *, float, SP::cModifier::tModifierData *, EA::COM::IUnknown32 *)
// [PDB] SP::cModifiers::AddModifier - see headers/SP/cModifiers.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cModifiers *; unsigned int, unsigned int, EA::COM::IUnknown32 *, float, SP::cModifier::tModifierData *, EA::COM::IUnknown32 *)
void __fastcall __thiscall SP::cModifiers::AddModifier(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xd8);
  if (((2 < (int)(*(int *)(param_1 + 0xe0) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0xe8))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 4))();
  }
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 4))();
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 4))();
  }
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 4))();
  }
  SP::AddHighLODEnemyUFOs((int *)(param_1 + 0x14));
  return;
}

// [PDB] SP::cBehaviorTreeData::UpdateDebugInfo - see headers/SP/cBehaviorTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cBehaviorTreeData *; float)
// [PDB] SP::cBehaviorTreeData::UpdateDebugInfo - see headers/SP/cBehaviorTreeData.h
// [PDB] authentic signature: thiscall void (this: SP::cBehaviorTreeData *; float)
undefined4 * __fastcall __thiscall SP::cBehaviorTreeData::UpdateDebugInfo(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::Instance::Instance;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0x501502f9;
  param_1[0x13] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x14] = 0;
  param_1[0x16] = 0x40000000;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0x1f9e21e8;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  *(undefined1 *)((int)param_1 + 0x76) = 0;
  FUN_006b5060(param_1 + 0x1e);
  param_1[0x23] = 0xffffffff;
  param_1[0x25] = 0;
  return param_1;
}

// UNVERIFIED: имя 'JoinGroup' не найдено среди распарсенных объявлений SP::cBehaviorTreeData (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
undefined4 * __thiscall __thiscall SP::cBehaviorTreeData::JoinGroup(void *this,byte param_1)

{
  FUN_0067b2f0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

