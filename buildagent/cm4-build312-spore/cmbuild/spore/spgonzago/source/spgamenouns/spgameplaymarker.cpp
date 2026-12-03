// [PDB] spstl::sp_fixed_vector<unsigned int,8>::InitBuffer - see headers/spstl/sp_fixed_vector_unsigned_int_8_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<unsigned int,8> *; void)
// [PDB] spstl::sp_fixed_vector<unsigned int,8>::InitBuffer - see headers/spstl/sp_fixed_vector_unsigned_int_8_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<unsigned int,8> *; void)
void __cdecl spstl::sp_fixed_vector_unsigned_int_8_::InitBuffer(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      iVar1 = *param_2;
      *(int *)*param_1 = iVar1;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        UNLOCK();
      }
    }
    *param_1 = *param_1 + 4;
  }
  return;
}





void __cdecl __thiscall SP::cGameplayMarker::operator(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar2 = *param_3;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      }
      *param_3 = iVar1;
      if ((iVar2 != 0) && (1 < *(int *)(iVar2 + 0x14))) {
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
      }
    }
    param_3 = param_3 + 1;
  }
  return;
}























// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cGameplayMarker::AddDebugInfo - see headers/SP/cGameplayMarker.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarker *; eastl::basic_string<char,eastl::allocator> *)
void __thiscall __thiscall SP::cGameplayMarker::AddDebugInfo(SP::cGameplayMarker *this, eastl::basic_string<char,eastl::allocator> *param_1)

{
  uint local_14 [5];
  
  FUN_00645ed0(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    SP::cGameplayMarker::InitFromDefinition(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}













