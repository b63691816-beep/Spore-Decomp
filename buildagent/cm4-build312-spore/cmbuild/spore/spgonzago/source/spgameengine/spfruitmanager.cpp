// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator>::pop_back - see headers/eastl/vector_EA__AutoRefCount_SP__cFruitPart__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator>::pop_back - see headers/eastl/vector_EA__AutoRefCount_SP__cFruitPart__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cFruitPart_eastl::sp_vector_allocator_::pop_back(void *this,int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_46c;
  char *local_468;
  uint local_448;
  int local_43c;
  uint local_430;
  int local_42c [5];
  int local_418;
  int local_414;
  undefined4 local_410;
  uint local_40c;
  undefined1 local_408 [1024];
  char *local_8;
  
  if (param_2 == '\0') {
    local_468 = (char *)((int)this + 0x80c);
  }
  else {
    local_468 = (char *)((int)this + 0x80d);
  }
  local_8 = local_468;
  if (*local_468 == '\0') {
    local_40c = 0;
    memset(local_408,0,0x3f8);
    local_430 = 0;
    iVar1 = *(int *)(**(int **)(param_1 + 0x17c) + 0x388);
    iVar2 = *(int *)(**(int **)(param_1 + 0x17c) + 900);
    for (; local_430 < (uint)((iVar1 - iVar2) / 0x468); local_430 = local_430 + 1) {
      iVar4 = local_430 * 0x468 + *(int *)(**(int **)(param_1 + 0x17c) + 900);
      if (*(uint *)(iVar4 + 0x21c) < 0xff) {
        *(uint *)(local_408 + *(int *)(iVar4 + 0x21c) * 4 + -4) = local_430;
      }
    }
    local_418 = (int)this + 0x948;
    local_414 = (int)this + 0x9b0;
    local_410 = 0;
    if (param_2 == '\0') {
      local_46c = local_42c;
    }
    else {
      local_46c = &local_418;
    }
    for (local_43c = 0; local_46c[local_43c] != 0; local_43c = local_43c + 1) {
      piVar3 = (int *)local_46c[local_43c];
      local_448 = 0;
      iVar1 = piVar3[1];
      iVar2 = *piVar3;
      for (; local_448 < (uint)(iVar1 - iVar2 >> 2); local_448 = local_448 + 1) {
        *(undefined4 *)(*piVar3 + local_448 * 4) =
             *(undefined4 *)(local_408 + *(int *)(*piVar3 + local_448 * 4) * 4 + -4);
      }
    }
    *local_8 = '\x01';
  }
  return;
}


// [PDB] SP::StreamableReadFunc<eastl::bitset<4> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::StreamableReadFunc<eastl::bitset<4> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __thiscall __thiscall SP::StreamableReadFunc_eastl::bitset_4(SP::cIObjectDatabaseIStream *this, void *param_1)

{
  bool bVar1;
  undefined4 local_1c;
  
  bVar1 = *(int *)(**(int **)(param_1 + 0x17c) + 0x31c) == *(int *)((int)this + 0x518);
  eastl::vector_EA::AutoRefCount_SP::cFruitPart_eastl::sp_vector_allocator_::pop_back(this,param_1,bVar1);
  if (bVar1) {
    local_1c = (int)this + 0x948;
  }
  else {
    local_1c = (int)this + 0x878;
  }
  return local_1c;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator>::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cFruitPart__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator>::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cFruitPart__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __thiscall eastl::VectorBase_EA::AutoRefCount_SP::cFruitPart_eastl::sp_vector_allocator_::VectorBase_EA::AutoRefCount_SP::cFruitPart_eastl::sp_vector_allocator(eastl::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> *this, const eastl::sp_vector_allocator *param_1)

{
  FUN_004d8ee0(this,param_1);
  return;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cFruitPart__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cFruitPart> * (this: eastl::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cFruitPart__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cFruitPart> * (this: eastl::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> *; unsigned int)
EA::AutoRefCount<SP::cFruitPart> * __thiscall eastl::VectorBase_EA::AutoRefCount_SP::cFruitPart_eastl::sp_vector_allocator_::DoAllocate(eastl::VectorBase<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  FUN_004d8f90(this,param_1);
  return;
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cFruitPart> *,EA::AutoRefCount<SP::cFruitPart> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cFruitPart> * (EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cFruitPart> *,EA::AutoRefCount<SP::cFruitPart> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cFruitPart> * (EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *)
EA::AutoRefCount<SP::cFruitPart> * __cdecl eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cFruitPart_EA::AutoRefCount_SP::cFruitPart(EA::AutoRefCount<SP::cFruitPart> *param_1, EA::AutoRefCount<SP::cFruitPart> *param_2, EA::AutoRefCount<SP::cFruitPart> *param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if (param_3 == '\0') {
    local_14 = DAT_015d97ac;
  }
  else {
    local_14 = DAT_015d9760;
  }
  local_10 = param_2;
  local_c = (-(uint)(param_3 != '\0') & 0x17f7d701) + 0x2b978c46;
  local_8 = local_14;
  FUN_004da3a0(&local_10);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}


// [PDB] eastl::allocate_memory<eastl::fixed_node_pool<32,1024,8,0,1> >
// [PDB] authentic signature: near_c void * (eastl::fixed_node_pool<32,1024,8,0,1> *, unsigned int, unsigned int, unsigned int)
// [PDB] eastl::allocate_memory<eastl::fixed_node_pool<32,1024,8,0,1> >
// [PDB] authentic signature: near_c void * (eastl::fixed_node_pool<32,1024,8,0,1> *, unsigned int, unsigned int, unsigned int)
int * __fastcall eastl::allocate_memory_eastl::fixed_node_pool_32_1024_8_0_1(int *param_1)

{
  int local_f4;
  int local_ec;
  int local_e4;
  int local_dc;
  int local_d4;
  int local_cc;
  int local_c4;
  int local_bc;
  int local_b4;
  int local_ac;
  int local_a4;
  int local_9c;
  int local_94;
  int local_8c;
  int local_84;
  int local_7c;
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;
  int local_24;
  int local_1c;
  int local_14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 2;
  param_1[4] = 0;
  param_1[5] = 0;
  local_14 = 2;
  do {
    local_14 = local_14 + -1;
  } while (-1 < local_14);
  local_1c = 2;
  do {
    local_1c = local_1c + -1;
  } while (-1 < local_1c);
  local_24 = 2;
  do {
    local_24 = local_24 + -1;
  } while (-1 < local_24);
  local_2c = 2;
  do {
    local_2c = local_2c + -1;
  } while (-1 < local_2c);
  local_34 = 2;
  do {
    local_34 = local_34 + -1;
  } while (-1 < local_34);
  local_3c = 2;
  do {
    local_3c = local_3c + -1;
  } while (-1 < local_3c);
  local_44 = 2;
  do {
    local_44 = local_44 + -1;
  } while (-1 < local_44);
  local_4c = 2;
  do {
    local_4c = local_4c + -1;
  } while (-1 < local_4c);
  local_54 = 2;
  do {
    local_54 = local_54 + -1;
  } while (-1 < local_54);
  local_5c = 2;
  do {
    local_5c = local_5c + -1;
  } while (-1 < local_5c);
  local_64 = 2;
  do {
    local_64 = local_64 + -1;
  } while (-1 < local_64);
  local_6c = 2;
  do {
    local_6c = local_6c + -1;
  } while (-1 < local_6c);
  local_74 = 2;
  do {
    local_74 = local_74 + -1;
  } while (-1 < local_74);
  local_7c = 2;
  do {
    local_7c = local_7c + -1;
  } while (-1 < local_7c);
  local_84 = 2;
  do {
    local_84 = local_84 + -1;
  } while (-1 < local_84);
  local_8c = 2;
  do {
    local_8c = local_8c + -1;
  } while (-1 < local_8c);
  local_94 = 2;
  do {
    local_94 = local_94 + -1;
  } while (-1 < local_94);
  local_9c = 2;
  do {
    local_9c = local_9c + -1;
  } while (-1 < local_9c);
  local_a4 = 2;
  do {
    local_a4 = local_a4 + -1;
  } while (-1 < local_a4);
  local_ac = 2;
  do {
    local_ac = local_ac + -1;
  } while (-1 < local_ac);
  local_b4 = 2;
  do {
    local_b4 = local_b4 + -1;
  } while (-1 < local_b4);
  local_bc = 2;
  do {
    local_bc = local_bc + -1;
  } while (-1 < local_bc);
  local_c4 = 2;
  do {
    local_c4 = local_c4 + -1;
  } while (-1 < local_c4);
  local_cc = 2;
  do {
    local_cc = local_cc + -1;
  } while (-1 < local_cc);
  local_d4 = 2;
  do {
    local_d4 = local_d4 + -1;
  } while (-1 < local_d4);
  local_dc = 2;
  do {
    local_dc = local_dc + -1;
  } while (-1 < local_dc);
  local_e4 = 2;
  do {
    local_e4 = local_e4 + -1;
  } while (-1 < local_e4);
  local_ec = 2;
  do {
    local_ec = local_ec + -1;
  } while (-1 < local_ec);
  local_f4 = 2;
  do {
    local_f4 = local_f4 + -1;
  } while (-1 < local_f4);
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0x7f7fffff;
  param_1[199] = 0x7f7fffff;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = -1;
  param_1[0xcc] = 0;
  *(undefined1 *)(param_1 + 0xcd) = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0x3f800000;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 1;
  param_1[0xdc] = 1;
  param_1[0xdd] = 0x41200000;
  param_1[0xde] = 0x41700000;
  param_1[0xdf] = 0x42700000;
  param_1[0xe0] = 0x43200000;
  param_1[0xe1] = 0x3fa00000;
  *(undefined1 *)(param_1 + 0xe2) = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0x3f800000;
  param_1[0xe6] = 0x3f800000;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  FUN_00429360(param_1 + 0xea);
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  FUN_00429360(param_1 + 0xef);
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  FUN_00429360(param_1 + 0xf4);
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  FUN_00429360(param_1 + 0xfa);
  param_1[0xfc] = 4;
  param_1[0xfd] = 2;
  param_1[0xfe] = 0;
  param_1[0xff] = 1;
  param_1[0x100] = 5;
  param_1[0x101] = 1;
  param_1[0x102] = 3;
  param_1[0x103] = 6;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 1;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  return param_1;
}


// [PDB] spstl::sp_fixed_vector<EA::AutoRefCount<SP::cFruit>,64>::~sp_fixed_vector<EA::AutoRefCount<SP::cFruit>,64> - see headers/spstl/sp_fixed_vector_EA__AutoRefCount_SP__cFruit__64_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<EA::AutoRefCount<SP::cFruit>,64> *; void)
// [PDB] spstl::sp_fixed_vector<EA::AutoRefCount<SP::cFruit>,64>::~sp_fixed_vector<EA::AutoRefCount<SP::cFruit>,64> - see headers/spstl/sp_fixed_vector_EA__AutoRefCount_SP__cFruit__64_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<EA::AutoRefCount<SP::cFruit>,64> *; void)
void __fastcall spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64_::_sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(spstl::sp_fixed_vector<EA::AutoRefCount<SP::cFruit>,64> *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_30;
  undefined4 *local_28;
  
  SP::cActionCircle::BuildIndexListSortedByDistance();
  FUN_004dd060(param_1);
  piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  SP::cFruitManager::OnGameModeSwitch((void *)(param_1 + 0xd0),piVar1,param_1,0x13f09c0,2);
  iVar2 = SP::cBuildingCityHall::Read();
  if ((iVar2 != 0) &&
     (puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"Simulator",0), puVar3 != (undefined4 *)0x0)) {
    SP::cCreatureTimerBar::Init(puVar3);
    *puVar3 = &PTR_purecall_013eb824;
    *puVar3 = &PTR_FUN_013f099c;
  }
  if (DAT_015d9c64 == '\0') {
    DAT_015d9c64 = '\x01';
    iVar2 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    if (iVar2 != 0) {
      local_28 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,"Simulator/cSpeciesSummarizer",0);
      if (local_28 == (undefined4 *)0x0) {
        local_28 = (undefined4 *)0x0;
      }
      else {
        *local_28 = &PTR_FUN_013ec458;
        local_28[1] = 0;
        *local_28 = &PTR_EA::GameTalk::GameTalkMessage::Create;
        *local_28 = &PTR_EA::GameTalk::GameTalkMessage::Create;
        local_28[2] = param_1;
      }
      piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      (**(code **)(*piVar1 + 0x7c))(local_28);
      local_30 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,"Simulator/cPlantSummarizer",0);
      if (local_30 == (undefined4 *)0x0) {
        local_30 = (undefined4 *)0x0;
      }
      else {
        *local_30 = &PTR_FUN_013ec458;
        local_30[1] = 0;
        *local_30 = &PTR_EA::GameTalk::GameTalkMessage::Create;
        *local_30 = &PTR_FUN_013f08f4;
        local_30[2] = param_1;
      }
      piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      (**(code **)(*piVar1 + 0x7c))(local_30);
    }
  }
  return;
}








// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<SP::cFruitGroup * *,SP::cFruitGroup * *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cFruitGroup * * (SP::cFruitGroup * *, SP::cFruitGroup * *, SP::cFruitGroup * *)
// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<SP::cFruitGroup * *,SP::cFruitGroup * *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cFruitGroup * * (SP::cFruitGroup * *, SP::cFruitGroup * *, SP::cFruitGroup * *)
undefined4 eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cFruitGroup_SP::cFruitGroup(void)

{
  return DAT_015d9670;
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cTreeData * *,SP::cTreeData * *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cTreeData * * (SP::cTreeData * *, SP::cTreeData * *, SP::cTreeData * *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cTreeData * *,SP::cTreeData * *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cTreeData * * (SP::cTreeData * *, SP::cTreeData * *, SP::cTreeData * *)
undefined1 eastl::copy_generic_iterator_0_0_::do_copy_SP::cTreeData_SP::cTreeData(int *param_1,void *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_a64 [12];
  undefined1 local_a58 [12];
  undefined1 local_a4c [12];
  undefined1 local_a40 [15];
  undefined1 local_a31;
  int local_a30 [4];
  uint local_a20;
  undefined1 local_a1c [1400];
  char local_4a4;
  
  if (((param_1[2] != 0) && (local_a20 = param_1[2], (local_a20 >> 0x10 & 0xff) != 0x6b)) &&
     (local_a30[3] = param_1[2], ((uint)local_a30[3] >> 0x18 & 0x1f) != 1)) {
    local_a30[0] = 0;
    local_a30[1] = 0;
    local_a30[2] = 0;
    SP::cMovingFormation::UpdateGoals(local_a1c,local_a30,0);
    cVar1 = FUN_004d4f10(local_a1c,param_1);
    if (cVar1 != '\0') {
      if (*param_1 == -0x218d8057) {
        local_a31 = 0;
        FUN_004d44e0(local_a1c);
        return local_a31;
      }
      if (local_4a4 != '\0') {
        puVar2 = eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(local_a40,0x54a32960,1);
        FUN_004e19a0(param_2,puVar2);
        puVar2 = eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(local_a4c,0x54a32961,0);
        FUN_004e19a0(param_2,puVar2);
        puVar2 = eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(local_a58,0x665f917,1);
        FUN_004e19a0(param_2,puVar2);
        puVar2 = eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(local_a64,0x67b82d8,0);
        FUN_004e19a0(param_2,puVar2);
        FUN_004d44e0(local_a1c);
        return 1;
      }
      FUN_004d44e0(local_a1c);
      return 0;
    }
    FUN_004d44e0(local_a1c);
  }
  return 0;
}


// [PDB] eastl::copy_backward_chooser<EA::AutoRefCount<SP::cFruit> *,EA::AutoRefCount<SP::cFruit> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cFruit> * (EA::AutoRefCount<SP::cFruit> *, EA::AutoRefCount<SP::cFruit> *, EA::AutoRefCount<SP::cFruit> *)
// [PDB] eastl::copy_backward_chooser<EA::AutoRefCount<SP::cFruit> *,EA::AutoRefCount<SP::cFruit> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cFruit> * (EA::AutoRefCount<SP::cFruit> *, EA::AutoRefCount<SP::cFruit> *, EA::AutoRefCount<SP::cFruit> *)
undefined4 eastl::copy_backward_chooser_EA::AutoRefCount_SP::cFruit_EA::AutoRefCount_SP::cFruit(void)

{
  return DAT_015d9674;
}


// [PDB] eastl::fill_imp<0>::do_fill<EA::AutoRefCount<SP::cMWModel> *,EA::AutoRefCount<SP::cMWModel> > - see headers/eastl/fill_imp_0_.h
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cMWModel> *, EA::AutoRefCount<SP::cMWModel> *, const EA::AutoRefCount<SP::cMWModel> *)
// [PDB] eastl::fill_imp<0>::do_fill<EA::AutoRefCount<SP::cMWModel> *,EA::AutoRefCount<SP::cMWModel> > - see headers/eastl/fill_imp_0_.h
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cMWModel> *, EA::AutoRefCount<SP::cMWModel> *, const EA::AutoRefCount<SP::cMWModel> *)
undefined4 eastl::fill_imp_0_::do_fill_EA::AutoRefCount_SP::cMWModel_EA::AutoRefCount_SP::cMWModel(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2b978c46;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// [PDB] eastl::iter_swap<SP::cFruitGroup * *,SP::cFruitGroup * *>
// [PDB] authentic signature: near_c void (SP::cFruitGroup * *, SP::cFruitGroup * *)
// [PDB] eastl::iter_swap<SP::cFruitGroup * *,SP::cFruitGroup * *>
// [PDB] authentic signature: near_c void (SP::cFruitGroup * *, SP::cFruitGroup * *)
void __fastcall eastl::iter_swap_SP::cFruitGroup_SP::cFruitGroup(int param_1)

{
  void *pvVar1;
  int *piVar2;
  int local_48 [2];
  void *local_40;
  void *local_3c;
  int local_38;
  int *local_34;
  int local_30 [2];
  void *local_28;
  void *local_24;
  int local_20;
  int *local_1c;
  int local_18 [2];
  int *local_10;
  int local_c;
  int *local_8;
  
  FUN_004039f0((int *)(param_1 + 0xd0));
  local_c = 0;
  local_8 = (int *)0x0;
  piVar2 = SP::cSPDebugFlagsWindow::UpdateList((void *)(param_1 + 4),local_18);
  local_c = *piVar2;
  local_8 = (int *)piVar2[1];
  while( true ) {
    local_1c = (int *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4);
    local_20 = *local_1c;
    if (local_c == local_20) break;
    local_28 = *(void **)(local_c + 0xc);
    local_24 = local_28;
    if (local_28 != (void *)0x0) {
      FUN_004d44e0(local_28);
      SP::cMeshSimplifier::Simplify((int)local_24);
    }
    SP::cGameNounManager::PostLoad(&local_c);
  }
  SP::cFruitManager::GetGroundFruitInRadius(*(int *)(param_1 + 8),*(uint *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x10) = 0;
  piVar2 = SP::cSPDebugFlagsWindow::UpdateList((void *)(param_1 + 0x44),local_30);
  local_c = *piVar2;
  local_8 = (int *)piVar2[1];
  while( true ) {
    local_34 = (int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x4c) * 4);
    local_38 = *local_34;
    if (local_c == local_38) break;
    local_40 = *(void **)(local_c + 0xc);
    local_3c = local_40;
    if (local_40 != (void *)0x0) {
      FUN_004d44e0(local_40);
      SP::cMeshSimplifier::Simplify((int)local_3c);
    }
    SP::cGameNounManager::PostLoad(&local_c);
  }
  SP::cFruitManager::GetGroundFruitInRadius(*(int *)(param_1 + 0x48),*(uint *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x50) = 0;
  piVar2 = SP::cSPDebugFlagsWindow::UpdateList((void *)(param_1 + 0x84),local_48);
  local_c = *piVar2;
  local_8 = (int *)piVar2[1];
  while (local_c != *(int *)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x8c) * 4)) {
    pvVar1 = *(void **)(local_c + 0xc);
    if (pvVar1 != (void *)0x0) {
      FUN_004d44e0(pvVar1);
      SP::cMeshSimplifier::Simplify((int)pvVar1);
    }
    local_c = *(int *)(local_c + 0x10);
    while (local_c == 0) {
      local_8 = local_8 + 1;
      local_c = *local_8;
    }
  }
  SP::cFruitManager::GetGroundFruitInRadius(*(int *)(param_1 + 0x88),*(uint *)(param_1 + 0x8c));
  *(undefined4 *)(param_1 + 0x90) = 0;
  SP::cFruitManager::GetGroundFruitInRadius(*(int *)(param_1 + 0x28),*(uint *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x30) = 0;
  SP::cFruitManager::GetGroundFruitInRadius(*(int *)(param_1 + 0x68),*(uint *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x70) = 0;
  FUN_004e3760(*(int *)(param_1 + 0xb4),*(uint *)(param_1 + 0xb8));
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_004247f0(&DAT_015d9780,DAT_015d9780,DAT_015d9784);
  local_10 = (int *)SP::cBuildingCityHall::Read();
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 0x1c))(PTR_s_species_query_0150c908);
  }
  return;
}


// [PDB] eastl::copy<EA::AutoRefCount<SP::cFruitPart> *,EA::AutoRefCount<SP::cFruitPart> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cFruitPart> * (EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *)
// [PDB] eastl::copy<EA::AutoRefCount<SP::cFruitPart> *,EA::AutoRefCount<SP::cFruitPart> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cFruitPart> * (EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *)
float10 __cdecl eastl::copy_EA::AutoRefCount_SP::cFruitPart_EA::AutoRefCount_SP::cFruitPart(float *param_1)

{
  float10 fVar1;
  
  fVar1 = FUN_004b8900((int *)&DAT_01601760,(double)*param_1,(double)param_1[1]);
  return (float10)(float)fVar1;
}


// [PDB] eastl::copy<EA::AutoRefCount<SP::cFruit> *,EA::AutoRefCount<SP::cFruit> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cFruit> * (EA::AutoRefCount<SP::cFruit> *, EA::AutoRefCount<SP::cFruit> *, EA::AutoRefCount<SP::cFruit> *)
// [PDB] eastl::copy<EA::AutoRefCount<SP::cFruit> *,EA::AutoRefCount<SP::cFruit> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cFruit> * (EA::AutoRefCount<SP::cFruit> *, EA::AutoRefCount<SP::cFruit> *, EA::AutoRefCount<SP::cFruit> *)
void __thiscall eastl::copy_EA::AutoRefCount_SP::cFruit_EA::AutoRefCount_SP::cFruit(void *this,int param_1)

{
  FUN_004df310(this,(int *)(param_1 + 0x504));
  return;
}


// [PDB] eastl::vector_map<unsigned int,SP::cTreeClumpData,eastl::less<unsigned int>,eastl::empty<void>,eastl::fixed_vector<eastl::pair<unsigned int,SP::cTreeClumpData>,256,1> >::equal_range - see headers/eastl/vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__ea_98c7b273.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::pair<unsigned int,SP::cTreeClumpData> *,eastl::pair<unsigned int,SP::cTreeClumpData> *> (this: eastl::vector_map<unsigned int,SP::cTreeClumpData,eastl::less<unsigned int>,eastl::empty<void>,eastl::fixed_vector<eastl::pair<unsigned int,SP::cTreeClumpData>,256,1> > *; const unsigned int *)
// [PDB] eastl::vector_map<unsigned int,SP::cTreeClumpData,eastl::less<unsigned int>,eastl::empty<void>,eastl::fixed_vector<eastl::pair<unsigned int,SP::cTreeClumpData>,256,1> >::equal_range - see headers/eastl/vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__ea_98c7b273.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::pair<unsigned int,SP::cTreeClumpData> *,eastl::pair<unsigned int,SP::cTreeClumpData> *> (this: eastl::vector_map<unsigned int,SP::cTreeClumpData,eastl::less<unsigned int>,eastl::empty<void>,eastl::fixed_vector<eastl::pair<unsigned int,SP::cTreeClumpData>,256,1> > *; const unsigned int *)
int __fastcall eastl::vector_map_unsigned_int_SP::cTreeClumpData_eastl::less_unsigned_int_eastl::empty_void_eastl::fixed_vector_eastl::pair_unsigned_int_SP::cTreeClumpData_256_1_::equal_range(int param_1)

{
  return param_1 + 0xa4;
}


// [PDB] eastl::vector_map<unsigned int,SP::cTreeClumpData,eastl::less<unsigned int>,eastl::empty<void>,eastl::fixed_vector<eastl::pair<unsigned int,SP::cTreeClumpData>,256,1> >::equal_range - see headers/eastl/vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__ea_98c7b273.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::pair<unsigned int,SP::cTreeClumpData> *,eastl::pair<unsigned int,SP::cTreeClumpData> *> (this: eastl::vector_map<unsigned int,SP::cTreeClumpData,eastl::less<unsigned int>,eastl::empty<void>,eastl::fixed_vector<eastl::pair<unsigned int,SP::cTreeClumpData>,256,1> > *; const unsigned int *)
// [PDB] eastl::vector_map<unsigned int,SP::cTreeClumpData,eastl::less<unsigned int>,eastl::empty<void>,eastl::fixed_vector<eastl::pair<unsigned int,SP::cTreeClumpData>,256,1> >::equal_range - see headers/eastl/vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__ea_98c7b273.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::pair<unsigned int,SP::cTreeClumpData> *,eastl::pair<unsigned int,SP::cTreeClumpData> *> (this: eastl::vector_map<unsigned int,SP::cTreeClumpData,eastl::less<unsigned int>,eastl::empty<void>,eastl::fixed_vector<eastl::pair<unsigned int,SP::cTreeClumpData>,256,1> > *; const unsigned int *)
void __fastcall eastl::vector_map_unsigned_int_SP::cTreeClumpData_eastl::less_unsigned_int_eastl::empty_void_eastl::fixed_vector_eastl::pair_unsigned_int_SP::cTreeClumpData_256_1_::equal_range(void *param_1)

{
  FUN_004df550(param_1,(uint *)((int)param_1 + 0xa4));
  return;
}


// [PDB] eastl::vector<SP::cTreeData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTreeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeData *,eastl::sp_vector_allocator> *; SP::cTreeData * *, SP::cTreeData * *)
// [PDB] eastl::vector<SP::cTreeData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTreeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeData *,eastl::sp_vector_allocator> *; SP::cTreeData * *, SP::cTreeData * *)
void * eastl::vector_SP::cTreeData_eastl::sp_vector_allocator_::DoInsertValue(void *param_1,uint *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 local_18 [2];
  void *local_10;
  int local_c;
  int local_8;
  
  piVar2 = FUN_004e0f80(param_1,local_18,param_2);
  local_8 = piVar2[1];
  local_c = *piVar2;
  if ((local_c == *(int *)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) ||
     (*(int *)(local_c + 0xc) == 0)) {
    local_10 = (void *)0x0;
  }
  else {
    local_10 = *(void **)(local_c + 0xc);
    if (*(int *)((int)local_10 + 0x53c) == 0) {
      SP::cActionCircle::BuildIndexListSortedByDistance();
      cVar1 = FUN_004d4f10(local_10,(int *)((int)local_10 + 0x504));
      if (cVar1 == '\0') {
        local_10 = (void *)0x0;
      }
    }
  }
  return local_10;
}


// [PDB] eastl::vector<SP::cTreeData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTreeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeData *,eastl::sp_vector_allocator> *; SP::cTreeData * *, SP::cTreeData * *)
// [PDB] eastl::vector<SP::cTreeData *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cTreeData___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTreeData *,eastl::sp_vector_allocator> *; SP::cTreeData * *, SP::cTreeData * *)
void __thiscall eastl::vector_SP::cTreeData_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<SP::cTreeData *,eastl::sp_vector_allocator> *this, SP::cTreeData * *param_1, SP::cTreeData * *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004e0050(this,0xdada0591,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = eastl::copy_backward_EA::AutoRefCount_SP::cFruitPart_EA::AutoRefCount_SP::cFruitPart(this,param_1,iVar1,param_2);
  }
  return uVar2;
}


// [PDB] eastl::copy_backward<EA::AutoRefCount<SP::cFruitPart> *,EA::AutoRefCount<SP::cFruitPart> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cFruitPart> * (EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *)
// [PDB] eastl::copy_backward<EA::AutoRefCount<SP::cFruitPart> *,EA::AutoRefCount<SP::cFruitPart> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cFruitPart> * (EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *, EA::AutoRefCount<SP::cFruitPart> *)
uint __thiscall eastl::copy_backward_EA::AutoRefCount_SP::cFruitPart_EA::AutoRefCount_SP::cFruitPart(void *this,uint *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_ac [16];
  uint local_9c [6];
  int local_84 [3];
  void *local_78;
  void *local_74;
  int local_70;
  int *local_6c;
  undefined4 local_68 [2];
  int local_60;
  int *local_5c;
  int local_58;
  void *local_50;
  void *local_4c;
  undefined4 local_48;
  undefined1 local_44 [8];
  int local_3c;
  int *local_38 [11];
  int local_c;
  int *local_8;
  
  FUN_004e0f80((void *)((int)this + 100),&local_c,param_1);
  local_5c = (int *)(*(int *)((int)this + 0x68) + *(int *)((int)this + 0x6c) * 4);
  local_60 = *local_5c;
  if (local_c == local_60) {
    piVar2 = FUN_004e0f80((void *)((int)this + 0x84),local_68,param_1);
    local_c = *piVar2;
    local_8 = (int *)piVar2[1];
    local_6c = (int *)(*(int *)((int)this + 0x88) + *(int *)((int)this + 0x8c) * 4);
    local_70 = *local_6c;
    if (local_c != local_70) {
      local_78 = *(void **)(local_c + 0xc);
      local_74 = local_78;
      if (local_78 != (void *)0x0) {
        FUN_004d44e0(local_78);
        SP::cMeshSimplifier::Simplify((int)local_74);
      }
      SP::cFruitManager::GetTreeDataWithFruitInRadius((void *)((int)this + 0x84),local_84,local_c,local_8);
    }
    local_50 = (void *)0x0;
    local_4c = (void *)0x0;
    local_48 = 0;
    FUN_00429360(local_44);
    FUN_004e17e0(&local_50,2);
    puVar3 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_ac,0x3cc89b1,0,-0x6ec4dc42);
    FUN_004e18e0(&local_50,puVar3);
    FUN_004e1780(local_9c);
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_38);
    eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue((int *)local_38);
    FUN_004cd3c0(local_38,1);
    local_3c = FUN_004d2200((int *)local_38,param_2,1,0,'\0',(uint *)&local_50);
    if (local_3c == 0) {
      local_3c = FUN_004d2200((int *)local_38,param_2,1,0,'\x01',(uint *)&local_50);
    }
    if (local_3c == 0) {
      SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64((uint *)local_38);
      uVar5 = FUN_004e1780((uint *)&local_50);
      uVar5 = uVar5 & 0xffffff00;
    }
    else {
      local_58 = *local_38[0];
      *param_3 = *(undefined4 *)(local_58 + 0x504);
      param_3[1] = *(undefined4 *)(local_58 + 0x508);
      param_3[2] = *(undefined4 *)(local_58 + 0x50c);
      piVar2 = (int *)eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cDistributeFruitTreeLink_eastl::less_unsigned_int_eastl::fixed_node_pool_56_1024_8_0_1_eastl::use_first_eastl::pair_unsigned_int_const_SP::cDistributeFruitTreeLink_1_1_::DoInsertValue((void *)((int)this + 100),param_1);
      *piVar2 = local_58;
      SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64((uint *)local_38);
      SP::cFruitManager::cFruitManager(local_50,local_4c);
      uVar4 = SP::cCombatSimulator::OnTick((int *)&local_50);
      uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  else {
    iVar1 = *(int *)(local_c + 0xc);
    *param_3 = *(undefined4 *)(iVar1 + 0x504);
    param_3[1] = *(undefined4 *)(iVar1 + 0x508);
    param_3[2] = *(undefined4 *)(iVar1 + 0x50c);
    uVar5 = CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return uVar5;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cFruitPart__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruitPart> *, const EA::AutoRefCount<SP::cFruitPart> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cFruitPart__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruitPart>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruitPart> *, const EA::AutoRefCount<SP::cFruitPart> *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cFruitPart_eastl::sp_vector_allocator_::DoInsertValue(void *this,undefined4 *param_1)

{
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  switch(param_1[3]) {
  case 0:
    local_c = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    eastl::vector_EA::AutoRefCount_SP::cMWModel_eastl::sp_vector_allocator_::DoInsertValues((void *)((int)this + 0x6d4),(int *)&local_c);
    if (local_c != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_c);
    }
    break;
  case 1:
    local_8 = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    eastl::vector_EA::AutoRefCount_SP::cMWModel_eastl::sp_vector_allocator_::DoInsertValues((void *)((int)this + 0x6d4),(int *)&local_8);
    if (local_8 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_8);
    }
    break;
  case 2:
    if (param_1[2] == 0xe) {
      *(undefined4 *)((int)this + 0x544) = param_1[0x2d];
    }
    local_10 = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    eastl::vector_EA::AutoRefCount_SP::cMWModel_eastl::sp_vector_allocator_::DoInsertValues((void *)((int)this + 0x6d4),(int *)&local_10);
    if (local_10 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_10);
    }
    break;
  case 3:
    local_14 = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    eastl::vector_EA::AutoRefCount_SP::cMWModel_eastl::sp_vector_allocator_::DoInsertValues((void *)((int)this + 0x73c),(int *)&local_14);
    if (local_14 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_14);
    }
  }
  return;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::less<unsigned int>,eastl::fixed_node_pool<56,1024,8,0,1>,eastl::use_first<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cDistributeFruitTreeLink__eastl__l_d5a01346.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> *,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::less<unsigned int>,eastl::fixed_node_pool<56,1024,8,0,1>,eastl::use_first<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> >,1,1> *; const eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::less<unsigned int>,eastl::fixed_node_pool<56,1024,8,0,1>,eastl::use_first<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> >,1,1>::DoInsertValue - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cDistributeFruitTreeLink__eastl__l_d5a01346.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> *,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::less<unsigned int>,eastl::fixed_node_pool<56,1024,8,0,1>,eastl::use_first<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> >,1,1> *; const eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> *, eastl::integral_constant<bool,1>)
int __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cDistributeFruitTreeLink_eastl::less_unsigned_int_eastl::fixed_node_pool_56_1024_8_0_1_eastl::use_first_eastl::pair_unsigned_int_const_SP::cDistributeFruitTreeLink_1_1_::DoInsertValue(void *this,uint *param_1)

{
  int local_34 [3];
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  int *local_10;
  int local_c [2];
  
  FUN_004e0f80(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_14 = *local_10;
  if (local_c[0] == local_14) {
    local_28 = 0;
    local_24 = *param_1;
    local_20 = param_1[1];
    local_1c = param_1[2];
    local_18 = 0;
    FUN_004e12c0(this,local_34,&local_24);
    local_c[0] = local_34[0];
  }
  return local_c[0] + 0xc;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cFruit__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruit> *, const EA::AutoRefCount<SP::cFruit> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cFruit__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruit> *, const EA::AutoRefCount<SP::cFruit> *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(void *this,undefined4 param_1)

{
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  void *local_8;
  
  local_14 = param_1;
  local_10 = 0x40000000;
  local_c = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  local_8 = this;
  uVar1 = FUN_009213c0(&local_14,*(uint *)((int)this + 0xc));
  if (*(uint *)((int)local_8 + 8) < uVar1) {
    SP::cFruitManager::RemoveActiveFruit(local_8,uVar1);
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cFruit__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruit> *, const EA::AutoRefCount<SP::cFruit> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cFruit__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruit> *, const EA::AutoRefCount<SP::cFruit> *)
void __fastcall eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(int *param_1)

{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x50;
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cFruit__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruit> *, const EA::AutoRefCount<SP::cFruit> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cFruit__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruit> *, const EA::AutoRefCount<SP::cFruit> *)
void __fastcall eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(int *param_1)

{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x14;
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cFruit__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruit> *, const EA::AutoRefCount<SP::cFruit> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cFruit__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruit> *, const EA::AutoRefCount<SP::cFruit> *)
void * __cdecl eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(void *param_1,undefined4 param_2)

{
  FUN_004234b0(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cFruit__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruit> *, unsigned int, const EA::AutoRefCount<SP::cFruit> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cFruit__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cFruit>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cFruit> *, unsigned int, const EA::AutoRefCount<SP::cFruit> *)
undefined4 * __thiscall eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValues(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 *local_40;
  uint *local_2c;
  undefined4 local_24 [2];
  undefined4 local_1c [4];
  uint *local_c;
  
  local_2c = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_2c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_004e0b6c:
      if (local_c == (uint *)0x0) {
        local_40 = local_24;
      }
      else {
        local_40 = local_1c;
      }
      uVar1 = local_40[1];
      *param_1 = *local_40;
      param_1[1] = uVar1;
      return param_1;
    }
    if (*param_2 == *local_2c) {
      local_c = local_2c;
      goto LAB_004e0b6c;
    }
    local_2c = (uint *)local_2c[6];
  } while( true );
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cMWModel>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cMWModel>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cMWModel> *, unsigned int, const EA::AutoRefCount<SP::cMWModel> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cMWModel>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cMWModel>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cMWModel> *, unsigned int, const EA::AutoRefCount<SP::cMWModel> *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cMWModel_eastl::sp_vector_allocator_::DoInsertValues(void *this,int *param_1)

{
  int *piVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    piVar1 = *(int **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_1, *piVar1 != 0)) {
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
    }
  }
  else {
    FUN_004e3260(this,*(int **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] SP::cFruitManager::GetTreeDataWithFruitInRadius - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; const cSPVector3 *, float, spstl::sp_fixed_vector<SP::cTreeData *,256> *)
// [PDB] SP::cFruitManager::GetTreeDataWithFruitInRadius - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; const cSPVector3 *, float, spstl::sp_fixed_vector<SP::cTreeData *,256> *)
void __thiscall __thiscall SP::cFruitManager::GetTreeDataWithFruitInRadius(SP::cFruitManager *this, const cSPVector3 *param_1, float param_2, spstl::sp_fixed_vector<SP::cTreeData *,256> *param_3)

{
  int local_18;
  int local_10;
  int *local_c;
  int local_8;
  
  local_c = param_3;
  local_10 = *(int *)(param_2 + 0x10);
  while (local_10 == 0) {
    local_c = local_c + 1;
    local_10 = *local_c;
  }
  local_8 = *param_3;
  if (local_8 == param_2) {
    *param_3 = *(int *)(local_8 + 0x10);
  }
  else {
    for (local_18 = *(int *)(local_8 + 0x10); local_18 != param_2;
        local_18 = *(int *)(local_18 + 0x10)) {
      local_8 = local_18;
    }
    *(undefined4 *)(local_8 + 0x10) = *(undefined4 *)(local_18 + 0x10);
  }
  SP::cMeshSimplifier::Simplify(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  *param_1 = local_10;
  param_1[1] = (int)local_c;
  return param_1;
}




// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::less<unsigned int>,eastl::fixed_node_pool<56,1024,8,0,1>,eastl::use_first<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> >,1,1>::insert - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cDistributeFruitTreeLink__eastl__l_d5a01346.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> *,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::less<unsigned int>,eastl::fixed_node_pool<56,1024,8,0,1>,eastl::use_first<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> >,1,1> *; const eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> *)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::less<unsigned int>,eastl::fixed_node_pool<56,1024,8,0,1>,eastl::use_first<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> >,1,1>::insert - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__SP__cDistributeFruitTreeLink__eastl__l_d5a01346.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> *,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> &>,bool> (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink>,eastl::less<unsigned int>,eastl::fixed_node_pool<56,1024,8,0,1>,eastl::use_first<eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> >,1,1> *; const eastl::pair<unsigned int const ,SP::cDistributeFruitTreeLink> *)
undefined4 * __thiscall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cDistributeFruitTreeLink_eastl::less_unsigned_int_eastl::fixed_node_pool_56_1024_8_0_1_eastl::use_first_eastl::pair_unsigned_int_const_SP::cDistributeFruitTreeLink_1_1_::insert(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint *local_40;
  char local_20 [4];
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  uint local_8;
  
  local_10 = param_2;
  local_14 = *param_2;
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_40 = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_40 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_004e1655:
      if (local_c == (uint *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_004e36e0(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_004e37f0(this,local_1c);
        }
        local_18[0x111] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if (*param_2 == *local_40) {
      local_c = local_40;
      goto LAB_004e1655;
    }
    local_40 = (uint *)local_40[0x111];
  } while( true );
}


// [PDB] SP::ReadSTLSequenceT<spstl::sp_fixed_vector<EA::AutoRefCount<SP::cFruitPart>,4096> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<spstl::sp_fixed_vector<EA::AutoRefCount<SP::cFruitPart>,4096> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
undefined4 * __fastcall __thiscall SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruitPart_4096(undefined4 *param_1)

{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 0x30) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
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


// [PDB] SP::ReadSTLMapT<eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> >,unsigned __int64>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> >,unsigned __int64>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
void __fastcall __thiscall SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 4) {
  }
  FUN_00425990((int *)param_1);
  return;
}


// [PDB] SP::ReadSTLMapT<eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> >,unsigned __int64>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> >,unsigned __int64>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
undefined4 __cdecl __thiscall SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *local_8;
  
  if ((param_1 != (int *)0x0) &&
     (cVar1 = (**(code **)(*param_1 + 0x24))(param_2,&local_8), cVar1 != '\0')) {
    puVar2 = FUN_004e41c0(local_8);
    param_3 = *puVar2;
  }
  return param_3;
}


// [PDB] SP::ReadSTLMapT<eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> >,unsigned __int64>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::fixed_multimap<unsigned __int64,EA::AutoRefCount<SP::cFruitGroup>,1024,1,eastl::less<unsigned __int64> >,unsigned __int64>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
float10 __cdecl __thiscall SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(int *param_1,undefined4 param_2,float param_3)

{
  char cVar1;
  float *pfVar2;
  undefined4 *local_8;
  
  if ((param_1 != (int *)0x0) &&
     (cVar1 = (**(code **)(*param_1 + 0x24))(param_2,&local_8), cVar1 != '\0')) {
    pfVar2 = (float *)SP::cFruitManager::BuildFruitGroup(local_8);
    param_3 = *pfVar2;
  }
  return (float10)param_3;
}

















// [PDB] SP::cFruitManager::cFruitManager - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; void)
// [PDB] SP::cFruitManager::cFruitManager - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; void)
void __thiscall SP::cFruitManager::cFruitManager(void *param_1,void *param_2)

{
  for (; param_1 < param_2; param_1 = (void *)((int)param_1 + 0x24)) {
    SP::cFruitManager::BuildFruitGroup(param_1,0);
  }
  return;
}

















































// [PDB] SP::cFruitManager::GetAvailableActiveFruitNoun - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall SP::cFruit * (this: SP::cFruitManager *; void)
// [PDB] SP::cFruitManager::GetAvailableActiveFruitNoun - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall SP::cFruit * (this: SP::cFruitManager *; void)
SP::cFruit * __cdecl __thiscall SP::cFruitManager::GetAvailableActiveFruitNoun(SP::cFruitManager *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0x4abbb0d;
  cVar1 = (**(code **)(*param_1 + 0x1c))();
  if (cVar1 != '\0') {
    uVar4 = 0;
    uVar2 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(param_1,0x4abbb0d,&stack0xfffffff8,uVar3,0);
    if ((uVar2 & 0xff) != 0) {
      return uVar4;
    }
  }
  return 0;
}




// [PDB] SP::cFruitManager::GetAvailableActiveFruitNoun - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall SP::cFruit * (this: SP::cFruitManager *; void)
// [PDB] SP::cFruitManager::GetAvailableActiveFruitNoun - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall SP::cFruit * (this: SP::cFruitManager *; void)
SP::cFruit * __cdecl __thiscall SP::cFruitManager::GetAvailableActiveFruitNoun(SP::cFruitManager *param_1)

{
  undefined1 local_8;
  
  if ((((param_1 == -0x5d759818) || (param_1 == 0x2dfb4f9f)) || (param_1 == -0x205f2941)) ||
     ((param_1 == -0x26434610 || (param_1 == 0x521a15d5)))) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}
















// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cFruitManager::PreUpdateTick(SP::cFruitManager *param_1, unsigned int param_2, unsigned int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined4 local_c;
  
  fVar1 = *(float *)(param_2 + 0x18);
  fVar3 = *(float *)(param_3 + 0x18);
  fVar2 = *(float *)(param_1 + 0x18) + fVar1 + fVar3;
  local_c = fVar2;
  if (fVar2 < 20.0) {
    local_c = 20.0;
  }
  *(float *)(param_1 + 0x20) = (*(float *)(param_1 + 0x18) / local_c) * 100.0;
  *(float *)(param_2 + 0x20) = (fVar1 / local_c) * 100.0;
  *(float *)(param_3 + 0x20) = (fVar3 / local_c) * 100.0;
  if (20.0 <= fVar2) {
    dVar5 = floor((double)*(float *)(param_1 + 0x20));
    dVar6 = floor((double)*(float *)(param_2 + 0x20));
    dVar7 = floor((double)*(float *)(param_3 + 0x20));
    fVar1 = (float)dVar7 + (float)dVar5 + (float)dVar6;
    dVar5 = floor((double)*(float *)(param_1 + 0x20));
    fVar3 = *(float *)(param_1 + 0x20) - (float)dVar5;
    dVar5 = floor((double)*(float *)(param_2 + 0x20));
    fVar2 = *(float *)(param_2 + 0x20) - (float)dVar5;
    dVar5 = floor((double)*(float *)(param_3 + 0x20));
    fVar4 = *(float *)(param_3 + 0x20) - (float)dVar5;
    if (fVar1 == 100.0) {
      dVar5 = floor((double)*(float *)(param_1 + 0x20));
      *(float *)(param_1 + 0x20) = (float)dVar5;
      dVar5 = floor((double)*(float *)(param_2 + 0x20));
      *(float *)(param_2 + 0x20) = (float)dVar5;
      dVar5 = floor((double)*(float *)(param_3 + 0x20));
      *(float *)(param_3 + 0x20) = (float)dVar5;
    }
    else if (fVar1 == 99.0) {
      if ((fVar3 < fVar2) || (fVar3 < fVar4)) {
        if ((fVar2 < fVar3) || (fVar2 < fVar4)) {
          dVar5 = floor((double)*(float *)(param_3 + 0x20));
          *(float *)(param_3 + 0x20) = (float)dVar5 + 1.0;
          dVar5 = floor((double)*(float *)(param_2 + 0x20));
          *(float *)(param_2 + 0x20) = (float)dVar5;
          dVar5 = floor((double)*(float *)(param_1 + 0x20));
          *(float *)(param_1 + 0x20) = (float)dVar5;
        }
        else {
          dVar5 = floor((double)*(float *)(param_2 + 0x20));
          *(float *)(param_2 + 0x20) = (float)dVar5 + 1.0;
          dVar5 = floor((double)*(float *)(param_1 + 0x20));
          *(float *)(param_1 + 0x20) = (float)dVar5;
          dVar5 = floor((double)*(float *)(param_3 + 0x20));
          *(float *)(param_3 + 0x20) = (float)dVar5;
        }
      }
      else {
        dVar5 = floor((double)*(float *)(param_1 + 0x20));
        *(float *)(param_1 + 0x20) = (float)dVar5 + 1.0;
        dVar5 = floor((double)*(float *)(param_2 + 0x20));
        *(float *)(param_2 + 0x20) = (float)dVar5;
        dVar5 = floor((double)*(float *)(param_3 + 0x20));
        *(float *)(param_3 + 0x20) = (float)dVar5;
      }
    }
    else if (fVar1 == 98.0) {
      if ((fVar2 < fVar4) || (fVar3 < fVar4)) {
        if ((fVar3 < fVar2) || (fVar4 < fVar2)) {
          dVar5 = floor((double)*(float *)(param_3 + 0x20));
          *(float *)(param_3 + 0x20) = (float)dVar5 + 1.0;
          dVar5 = floor((double)*(float *)(param_2 + 0x20));
          *(float *)(param_2 + 0x20) = (float)dVar5 + 1.0;
          dVar5 = floor((double)*(float *)(param_1 + 0x20));
          *(float *)(param_1 + 0x20) = (float)dVar5;
        }
        else {
          dVar5 = floor((double)*(float *)(param_2 + 0x20));
          *(float *)(param_2 + 0x20) = (float)dVar5;
          dVar5 = floor((double)*(float *)(param_1 + 0x20));
          *(float *)(param_1 + 0x20) = (float)dVar5 + 1.0;
          dVar5 = floor((double)*(float *)(param_3 + 0x20));
          *(float *)(param_3 + 0x20) = (float)dVar5 + 1.0;
        }
      }
      else {
        dVar5 = floor((double)*(float *)(param_1 + 0x20));
        *(float *)(param_1 + 0x20) = (float)dVar5 + 1.0;
        dVar5 = floor((double)*(float *)(param_2 + 0x20));
        *(float *)(param_2 + 0x20) = (float)dVar5 + 1.0;
        dVar5 = floor((double)*(float *)(param_3 + 0x20));
        *(float *)(param_3 + 0x20) = (float)dVar5;
      }
    }
    else {
      dVar5 = floor((double)*(float *)(param_3 + 0x20));
      *(float *)(param_3 + 0x20) = (float)dVar5 + 1.0;
      dVar5 = floor((double)*(float *)(param_2 + 0x20));
      *(float *)(param_2 + 0x20) = (float)dVar5 + 1.0;
      dVar5 = floor((double)*(float *)(param_1 + 0x20));
      *(float *)(param_1 + 0x20) = (float)dVar5 + 1.0;
    }
  }
  return;
}




// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
// [PDB] SP::cFruitManager::PreUpdateTick - see headers/SP/cFruitManager.h
// [PDB] authentic signature: thiscall void (this: SP::cFruitManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cFruitManager::PreUpdateTick(SP::cFruitManager *param_1, unsigned int param_2, unsigned int param_3)

{
  int *piVar1;
  int *piVar2;
  int *local_58;
  int *local_40;
  undefined4 *local_3c;
  uint local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  int local_28;
  float local_24;
  int *local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  int *local_c;
  int *local_8;
  
  local_1c = param_1[1] - *param_1 >> 3;
  local_c = (int *)0x0;
  local_20 = (int *)0x0;
  local_8 = (int *)0x0;
  local_28 = FUN_00458e00(param_3);
  for (local_2c = 0; local_2c < local_1c; local_2c = local_2c + 1) {
    local_30 = (int *)0x0;
    local_38 = FUN_00459370(*(uint *)(*param_1 + local_2c * 8),0);
    piVar2 = (int *)SP::cBuildingCityHall::Read();
    piVar1 = local_30;
    if (local_30 != (int *)0x0) {
      local_30 = (int *)0x0;
      (**(code **)(*piVar1 + 4))();
    }
    (**(code **)(*piVar2 + 0x2c))(local_38,0x1b68db4,&local_30);
    local_3c = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc4,"Editor",0);
    if (local_3c == (undefined4 *)0x0) {
      local_58 = (int *)0x0;
    }
    else {
      local_58 = SP::cObstacleManager::GetGameModelFootprint(local_3c);
    }
    local_34 = local_58;
    (**(code **)(*local_58 + 0x10))(local_30);
    local_34[6] = *(int *)(*param_1 + 4 + local_2c * 8);
    if ((*(char *)((int)local_34 + 0x4d) != '\0') &&
       ((float)local_34[7] <= (float)local_34[6] && (float)local_34[6] != (float)local_34[7])) {
      local_34[6] = local_34[7];
    }
    if (local_34[9] == local_28) {
      local_c = local_34;
    }
    else if (local_34[9] == 0x34d6bd1e) {
      local_20 = local_34;
    }
    else if (local_34[9] == 0x5979cecb) {
      local_8 = local_34;
    }
    local_40 = local_34;
    if (local_34 != (int *)0x0) {
      (**(code **)*local_34)();
    }
    FUN_004b54b0(param_2,(int *)&local_40);
    if (local_40 != (int *)0x0) {
      (**(code **)(*local_40 + 4))();
    }
    if (local_30 != (int *)0x0) {
      (**(code **)(*local_30 + 4))();
    }
  }
  SP::cFruitManager::PreUpdateTick((int)local_c,(int)local_20,(int)local_8);
  local_18 = 0;
  if (param_3 < 0x1a4e0709) {
    if (param_3 != 0x1a4e0708) {
      if (param_3 < -0x43efbe19) {
        if (param_3 != -0x43efbe1a) {
          if (param_3 == -0x7069c235) goto LAB_004e78bb;
          if (param_3 == -0x671fc3f3) goto LAB_004e78c4;
          if (param_3 != -0x65282b56) goto LAB_004e78cb;
        }
      }
      else {
        if (param_3 == -0x3ea96a26) goto LAB_004e78bb;
        if (param_3 != -0x98f55bd) goto LAB_004e78cb;
      }
LAB_004e78b2:
      local_18 = 0;
      goto LAB_004e78cb;
    }
  }
  else if (param_3 < 0x441cd3e7) {
    if (param_3 != 0x441cd3e6) {
      if (param_3 != 0x1f2a25b6) {
        if (param_3 == 0x2090a11b) goto LAB_004e78c4;
        if (param_3 != 0x2a5147a9) goto LAB_004e78cb;
      }
LAB_004e78bb:
      local_18 = 1;
      goto LAB_004e78cb;
    }
  }
  else if (param_3 != 0x449c040f) {
    if (param_3 != 0x7d433fad) goto LAB_004e78cb;
    goto LAB_004e78b2;
  }
LAB_004e78c4:
  local_18 = 2;
LAB_004e78cb:
  local_14 = 0.0;
  local_24 = 0.0;
  local_10 = 0.0;
  SP::cFruitManager::PreUpdateTick(local_18,(float)local_c[6] * 0.1,(float)local_20[6] * 0.1,(float)local_8[6] * 0.1,
               &local_14,&local_24,&local_10);
  local_c[6] = (int)local_14;
  local_20[6] = (int)local_24;
  local_8[6] = (int)local_10;
  SP::cFruitManager::PreUpdateTick(param_2,param_3);
  return;
}













