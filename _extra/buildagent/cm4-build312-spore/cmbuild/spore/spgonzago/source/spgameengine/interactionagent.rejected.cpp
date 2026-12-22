// [PDB] SP::cInteractionAgent::GetTransitionDebugString - see headers/SP/cInteractionAgent.h
// [PDB] authentic signature: thiscall void (this: const SP::cInteractionAgent *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cInteractionAgent::GetTransitionDebugString - see headers/SP/cInteractionAgent.h
// [PDB] authentic signature: thiscall void (this: const SP::cInteractionAgent *; eastl::basic_string<char,eastl::allocator> *)
float * __cdecl __thiscall SP::cInteractionAgent::GetTransitionDebugString(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = 1.0 / *param_3;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_2 * fVar3;
  param_1[1] = fVar1 * fVar3;
  param_1[2] = fVar2 * fVar3;
  return param_1;
}

// [PDB] SP::cInteractionAgent::PopInteraction - see headers/SP/cInteractionAgent.h
// [PDB] authentic signature: thiscall void (this: SP::cInteractionAgent *; SP::cInteraction *)
// [PDB] SP::cInteractionAgent::PopInteraction - see headers/SP/cInteractionAgent.h
// [PDB] authentic signature: thiscall void (this: SP::cInteractionAgent *; SP::cInteraction *)
void __fastcall __thiscall SP::cInteractionAgent::PopInteraction(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x14) {
  }
  FUN_0050ea50((int *)param_1);
  return;
}

// [PDB] SP::cInteractionAgent::PushInteraction - see headers/SP/cInteractionAgent.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cInteractionAgent *; SP::cInteraction *, SP::cInteractionTarget *)
// [PDB] SP::cInteractionAgent::PushInteraction - see headers/SP/cInteractionAgent.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cInteractionAgent *; SP::cInteraction *, SP::cInteractionTarget *)
float10 __cdecl __thiscall SP::cInteractionAgent::PushInteraction(float *param_1,float *param_2)

{
  float *pfVar1;
  float10 fVar2;
  float local_38 [3];
  float local_2c [3];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = eastl::vector_EA::AutoRefCount_SP::cInteraction_eastl::sp_vector_allocator_::DoInsertValue(local_2c,param_1);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  pfVar1 = eastl::vector_EA::AutoRefCount_SP::cInteraction_eastl::sp_vector_allocator_::DoInsertValue(local_38,param_2);
  local_20 = *pfVar1;
  local_1c = pfVar1[1];
  local_18 = pfVar1[2];
  fVar2 = eastl::vector_EA::AutoRefCount_SP::cInteraction_eastl::sp_vector_allocator_::DoInsertValue(&local_10,&local_20);
  local_14 = (float)fVar2;
  fVar2 = (float10)_CIacos();
  return (float10)(float)fVar2;
}

// [PDB] SP::cInteractionAgent::PushInteraction - see headers/SP/cInteractionAgent.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cInteractionAgent *; SP::cInteraction *, SP::cInteractionTarget *)
// [PDB] SP::cInteractionAgent::PushInteraction - see headers/SP/cInteractionAgent.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cInteractionAgent *; SP::cInteraction *, SP::cInteractionTarget *)
undefined4 * __fastcall __thiscall SP::cInteractionAgent::PushInteraction(undefined4 *param_1)

{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 0x20) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = (undefined4 *)SP::cCivilization::AddCity();
  }
  return local_8;
}

