// [PDB] SP::cInteraction::PreAction - see headers/SP/cInteraction.h
// [PDB] authentic signature: thiscall void (this: SP::cInteraction *; void)
// [PDB] SP::cInteraction::PreAction - see headers/SP/cInteraction.h
// [PDB] authentic signature: thiscall void (this: SP::cInteraction *; void)
void __thiscall SP::cInteraction::PreAction(SP::cInteraction * pThis)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char in_stack_00000028;
  undefined1 auStack_220 [48];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1d8;
  int iStack_1d4;
  undefined4 auStack_1d0 [14];
  int iStack_198;
  int *piStack_194;
  undefined4 *puStack_18c;
  int iStack_188;
  int *piStack_184;
  int iStack_180;
  int *piStack_17c;
  int iStack_178;
  int iStack_174;
  int *piStack_170;
  int *piStack_16c;
  int iStack_164;
  int *piStack_160;
  int iStack_158;
  int iStack_154;
  undefined4 auStack_150 [9];
  float *pfStack_12c;
  float afStack_128 [9];
  uint uStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  float *pfStack_f4;
  undefined1 uStack_ed;
  uint uStack_ec;
  undefined4 auStack_e8 [9];
  ushort *puStack_c4;
  int iStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float *pfStack_b0;
  float afStack_ac [3];
  float afStack_a0 [3];
  float afStack_94 [3];
  ushort *local_88;
  int local_84;
  int local_80;
  int *local_7c;
  int local_74;
  ushort *local_70;
  int local_6c;
  int local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined1 local_5c [36];
  undefined1 local_38 [36];
  void *local_14;
  
  FUN_00698650((float *)&stack0x00000004);
  puVar6 = (undefined4 *)((int)local_14 + 0xa8);
  puVar5 = (undefined4 *)register0x00000010;
  /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  pfVar2 = _Unchecked_idl0<>(local_38,(int)local_14 + 0xf0,(float *)((int)local_14 + 0xa8));
  bVar1 = operator!=<>((float *)((int)local_14 + 0x60),pfVar2);
  if (bVar1) {
    FUN_00435a10(local_14,9,'\x01');
  }
  local_60 = _Unchecked_idl0<>(local_5c,(int)local_14 + 0xf0,(float *)((int)local_14 + 0xa8));
  local_64 = (undefined4 *)((int)local_14 + 0x60);
  puVar5 = local_60;
  puVar6 = local_64;
  /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  local_68 = *(int *)((int)local_14 + 0x10);
  if (local_68 != 0) {
    local_6c = *(int *)((int)local_14 + 0x10);
    local_70 = (ushort *)(local_6c + 8);
    puVar5 = (undefined4 *)((int)local_14 + 0x60);
    puVar6 = (undefined4 *)(local_6c + 0x1c);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    *local_70 = *local_70 | 2;
    *(short *)(local_6c + 10) = *(short *)(local_6c + 10) + 1;
  }
  local_74 = *(int *)((int)local_14 + 0x3ec);
  if (local_74 != 0) {
    local_7c = *(int **)((int)local_14 + 0x3ec);
    (**(code **)(*local_7c + 0x14))();
  }
  local_80 = *(int *)((int)local_14 + 0x3f0);
  if (local_80 != 0) {
    local_84 = *(int *)((int)local_14 + 0x3f0);
    local_88 = (ushort *)(local_84 + 8);
    puVar5 = (undefined4 *)((int)local_14 + 0x60);
    puVar6 = (undefined4 *)(local_84 + 0x1c);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    *local_88 = *local_88 | 2;
    *(short *)(local_84 + 10) = *(short *)(local_84 + 10) + 1;
    pfVar4 = (float *)((int)local_14 + 0x60);
    pfVar2 = FUN_0041dca0(afStack_94,(float *)((int)local_14 + 0x40c),
                          (float *)((int)local_14 + 0x1d8));
    pfVar2 = _Unchecked_idl0<>(afStack_a0,pfVar2,pfVar4);
    pfStack_b0 = FUN_0041dc10(afStack_ac,(float *)((int)local_14 + 0x48),pfVar2);
    fStack_bc = *pfStack_b0;
    fStack_b8 = pfStack_b0[1];
    fStack_b4 = pfStack_b0[2];
    iStack_c0 = *(int *)((int)local_14 + 0x3f0);
    puStack_c4 = (ushort *)(iStack_c0 + 8);
    *(float *)(iStack_c0 + 0xc) = fStack_bc;
    *(float *)(iStack_c0 + 0x10) = fStack_b8;
    *(float *)(iStack_c0 + 0x14) = fStack_b4;
    *puStack_c4 = *puStack_c4 | 4;
    *(short *)(iStack_c0 + 10) = *(short *)(iStack_c0 + 10) + 1;
  }
  FUN_0041cb40(auStack_e8,&DAT_015d2428);
  uStack_ec = *(uint *)((int)local_14 + 0xdc8);
  uStack_ed = (uStack_ec & 1) != 0;
  if (!(bool)uStack_ed) {
    pfStack_f4 = (float *)((int)local_14 + 0x60);
    fStack_100 = *pfStack_f4;
    uStack_fc = *(undefined4 *)((int)local_14 + 100);
    uStack_f8 = *(undefined4 *)((int)local_14 + 0x68);
    uStack_104 = DAT_015d257c ^ 0x80000000;
    pfStack_12c = FUN_00453b20(afStack_128,&fStack_100);
    FUN_0041cb40(auStack_150,pfStack_12c);
    puVar5 = auStack_150;
    puVar6 = auStack_e8;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  }
  for (iStack_154 = 0; iStack_154 < 3; iStack_154 = iStack_154 + 1) {
    iStack_158 = *(int *)((int)local_14 + iStack_154 * 4 + 0x154);
    if (iStack_158 != 0) {
      piStack_160 = *(int **)((int)local_14 + iStack_154 * 4 + 0x154);
      (**(code **)(*piStack_160 + 0x14))();
    }
  }
  iStack_164 = *(int *)((int)local_14 + 0x160);
  if (iStack_164 != 0) {
    piStack_16c = *(int **)((int)local_14 + 0x160);
    (**(code **)(*piStack_16c + 0x14))();
  }
  bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)local_14 + 0x6cc));
  if (!bVar1) {
    piStack_170 = (int *)((int)local_14 + 0x6cc);
    iStack_174 = *(int *)((int)local_14 + 0x6d0) - *piStack_170 >> 2;
    for (iStack_178 = 0; iStack_178 < iStack_174; iStack_178 = iStack_178 + 1) {
      piStack_17c = (int *)(*(int *)((int)local_14 + 0x6cc) + iStack_178 * 4);
      iStack_180 = *piStack_17c;
      iVar3 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(iStack_180);
      if (iVar3 == 0) {
        piStack_184 = (int *)(*(int *)((int)local_14 + 0x6cc) + iStack_178 * 4);
        iStack_188 = *piStack_184;
        iVar3 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(iStack_188);
        if (!(iVar3 != 0)) {
      }
      else {
        }
        puStack_18c = (undefined4 *)(*(int *)((int)local_14 + 0x6cc) + iStack_178 * 4);
        piStack_194 = (int *)*puStack_18c;
        (**(code **)(*piStack_194 + 0x14))();
      }
    }
  }
  if (((in_stack_00000028 != '\0') && (*(int *)((int)local_14 + 0x18c) != 0)) &&
     (iStack_198 = *(int *)((int)local_14 + 0x10), iStack_198 != 0)) {
    FUN_004a8fc0((undefined4 *)((int)local_14 + 0x60),auStack_1d0);
    iStack_1d4 = *(int *)(*(int *)((int)local_14 + 0x18c) + 0x58);
    puStack_1d8 = (undefined4 *)(iStack_1d4 + 0x10);
    eastl::rbtree_iterator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_::operator(auStack_220,puStack_1d8);
    uStack_1f0 = puStack_1d8[0xc];
    uStack_1ec = puStack_1d8[0xd];
    uStack_1e8 = puStack_1d8[0xe];
    uStack_1e4 = puStack_1d8[0xf];
    eastl::rbtree_iterator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_::operator(auStack_220,auStack_1d0);
    EA::ResourceMan::DatabaseDirectoryFiles::UpdateRecordData(*(void **)((int)local_14 + 0x18c),auStack_220);
  }
  return;
}




// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &>::operator-> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cInteractionAgent___const_SP__cInteraction__cAgentData__ea_af13ad4e.h
// [PDB] authentic signature: thiscall const eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> * (this: const eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &> *; void)
// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &>::operator-> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cInteractionAgent___const_SP__cInteraction__cAgentData__ea_af13ad4e.h
// [PDB] authentic signature: thiscall const eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> * (this: const eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &> *; void)
void __thiscall eastl::rbtree_iterator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_::operator(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return;
}


// [PDB] eastl::VectorBase<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > *,eastl::allocator>::~VectorBase<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > *,eastl::allocator> - see headers/eastl/VectorBase_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > *,eastl::allocator> *; void)
// [PDB] eastl::VectorBase<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > *,eastl::allocator>::~VectorBase<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > *,eastl::allocator> - see headers/eastl/VectorBase_spstl__slot_vector_entry_EA__AutoRefCount_SP__cInteractionAgent______eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > *,eastl::allocator> *; void)
undefined4 __thiscall eastl::VectorBase_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::_VectorBase_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (((param_1 < 0) || (2 < param_1)) || (*(int *)((int)this + param_1 * 4 + 0x154) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + param_1 * 4 + 0x154);
  }
  return uVar1;
}


// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &>::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cInteractionAgent___const_SP__cInteraction__cAgentData__ea_af13ad4e.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &> *; const eastl::rbtree_node<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> > *)
// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &>::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cInteractionAgent___const_SP__cInteraction__cAgentData__ea_af13ad4e.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &> *; const eastl::rbtree_node<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> > *)
undefined4 __fastcall eastl::rbtree_iterator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_::rbtree_iterator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3b8);
}


// [PDB] eastl::operator!=<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> *, const eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> *)
// [PDB] eastl::operator!=<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> *, const eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> *)
undefined4 __fastcall eastl::operator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3bc);
}


// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &>::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cInteractionAgent___const_SP__cInteraction__cAgentData__ea_037d402d.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> *; const eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> *)
// [PDB] eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &>::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> - see headers/eastl/rbtree_iterator_eastl__pair_SP__cInteractionAgent___const_SP__cInteraction__cAgentData__ea_037d402d.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> *; const eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> *)
void * __thiscall eastl::rbtree_iterator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_::rbtree_iterator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData(void *this,void *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_fc;
  ushort local_58;
  short local_56;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44 [9];
  float local_20 [3];
  float fStack_14;
  undefined4 local_8;
  
  FUN_00409c00(local_20);
  if ((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x18) != 0)) {
    (**(code **)(**(int **)((int)this + 0x18) + 0xe4))(*(undefined4 *)((int)this + 0x10),local_20);
  }
  if (local_20[0] <= fStack_14) {
    if ((local_20[0] == -3.4028235e+38) || (fStack_14 == 3.4028235e+38)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_0044abca;
  }
  FUN_00409ce0(local_20,(float *)&DAT_015d255c,0.01);
LAB_0044abca:
  if (param_2 == 0) {
    FUN_00409930(&local_58);
    local_54 = *(undefined4 *)((int)this + 0x48);
    local_50 = *(undefined4 *)((int)this + 0x4c);
    local_4c = *(undefined4 *)((int)this + 0x50);
    puVar3 = (undefined4 *)((int)this + 0x60);
    puVar4 = local_44;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    local_58 = local_58 | 6;
    local_48 = *(undefined4 *)((int)this + 0x1d8);
    local_56 = local_56 + 3;
    FUN_00409dd0(local_20,&local_58);
  }
  else if (param_2 == 1) {
    FUN_0044ad00(local_20);
  }
  if (param_2 == 2) {
    local_fc = 0x3f800000;
  }
  else {
    local_fc = *(undefined4 *)((int)this + 0x1d8);
  }
  local_8 = local_fc;
  eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(param_1,local_20);
  return param_1;
}


// [PDB] eastl::rbtree<SP::cInteractionAgent *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::less<SP::cInteractionAgent *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> >,1,1>::end - see headers/eastl/rbtree_SP__cInteractionAgent___eastl__pair_SP__cInteractionAgent___const_SP__cInteraction__f0ca38a0.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &> (this: const eastl::rbtree<SP::cInteractionAgent *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::less<SP::cInteractionAgent *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> >,1,1> *; void)
// [PDB] eastl::rbtree<SP::cInteractionAgent *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::less<SP::cInteractionAgent *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> >,1,1>::end - see headers/eastl/rbtree_SP__cInteractionAgent___eastl__pair_SP__cInteractionAgent___const_SP__cInteraction__f0ca38a0.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> const &> (this: const eastl::rbtree<SP::cInteractionAgent *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::less<SP::cInteractionAgent *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> >,1,1> *; void)
undefined4 * __thiscall eastl::rbtree_SP::cInteractionAgent_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::less_SP::cInteractionAgent_eastl::allocator_eastl::use_first_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_1_1_::end(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x1e8);
  param_1[1] = *(undefined4 *)((int)this + 0x1ec);
  param_1[2] = *(undefined4 *)((int)this + 0x1f0);
  return param_1;
}


// [PDB] eastl::rbtree<SP::cInteractionAgent *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::less<SP::cInteractionAgent *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> >,1,1>::end - see headers/eastl/rbtree_SP__cInteractionAgent___eastl__pair_SP__cInteractionAgent___const_SP__cInteraction__f0ca38a0.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> (this: eastl::rbtree<SP::cInteractionAgent *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::less<SP::cInteractionAgent *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> >,1,1> *; void)
// [PDB] eastl::rbtree<SP::cInteractionAgent *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::less<SP::cInteractionAgent *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> >,1,1>::end - see headers/eastl/rbtree_SP__cInteractionAgent___eastl__pair_SP__cInteractionAgent___const_SP__cInteraction__f0ca38a0.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> (this: eastl::rbtree<SP::cInteractionAgent *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::less<SP::cInteractionAgent *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> >,1,1> *; void)
eastl::rbtree_iterator<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> &> __fastcall eastl::rbtree_SP::cInteractionAgent_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::less_SP::cInteractionAgent_eastl::allocator_eastl::use_first_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_1_1_::end_void(eastl::rbtree<SP::cInteractionAgent *,eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData>,eastl::less<SP::cInteractionAgent *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cInteractionAgent * const,SP::cInteraction::cAgentData> >,1,1> *param_1)

{
  char cVar1;
  float *pfVar2;
  float10 fVar3;
  undefined4 *local_14;
  int *local_10;
  int local_c;
  float local_8;
  
  local_c = *(int *)(param_1 + 0xc);
  if (local_c == 0) {
    fVar3 = (float10)1;
  }
  else {
    local_8 = 1.0;
    local_10 = *(int **)(param_1 + 0xc);
    if (local_10 != (int *)0x0) {
      cVar1 = (**(code **)(*local_10 + 0x24))(0x536c50c,&local_14);
      if ((cVar1 != '\0') && (*(short *)((int)local_14 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_14);
        local_8 = *pfVar2;
      }
    }
    fVar3 = (float10)local_8;
  }
  return fVar3;
}


// [PDB] eastl::uninitialized_move_start<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * *,spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * *>
// [PDB] authentic signature: near_c spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * * (spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * *, spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * *, spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * *)
// [PDB] eastl::uninitialized_move_start<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * *,spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * *>
// [PDB] authentic signature: near_c spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * * (spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * *, spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * *, spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> > * *)
int __fastcall eastl::uninitialized_move_start_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent(int param_1)

{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if (*(int *)(param_1 + 0x604) == 0) {
    if (*(int *)(param_1 + 0x434) == 0) {
      iVar1 = (uint)uVar2 << 8;
    }
    else {
      iVar1 = CONCAT31(uVar2,1);
    }
  }
  else {
    iVar1 = CONCAT31(uVar2,1);
  }
  return iVar1;
}


// [PDB] spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> >::const_iterator::operator* - see headers/spstl/slot_vector_base_EA__AutoRefCount_SP__cInteractionAgent__spstl__simple_deque_sps/const_iterator.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cInteractionAgent> * (this: const spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> >::const_iterator *; void)
// [PDB] spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> >::const_iterator::operator* - see headers/spstl/slot_vector_base_EA__AutoRefCount_SP__cInteractionAgent__spstl__simple_deque_sps/const_iterator.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cInteractionAgent> * (this: const spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> >::const_iterator *; void)
void __thiscall spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(void *this,char param_1,char param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint *puVar4;
  undefined4 local_c;
  
  if (*(int *)((int)this + 0x10) != 0) {
    cVar3 = FUN_0044c030((int)this);
    if (cVar3 == '\0') {
      FUN_00435a10(this,9,'\x01');
      if (((*(uint *)((int)this + 0xdc8) & 0x400) == 0) ||
         ((*(uint *)((int)this + 0xdc8) & 0x800) == 0)) {
        puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
        *puVar4 = *puVar4 | 1;
      }
      if ((*(int *)((int)this + 0x3f0) != 0) && ((*(uint *)((int)this + 0xdc8) & 0x20) == 0)) {
        puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
        *puVar4 = *puVar4 | 1;
      }
      *(undefined1 *)((int)this + 0x34) = 1;
    }
    local_c = 0;
    iVar1 = *(int *)((int)this + 0x344);
    iVar2 = *(int *)((int)this + 0x340);
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      cVar3 = FUN_004a7e60((uint)this);
      if (cVar3 == '\0') {
do {
        if (param_2 != '\0') {
          spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(*(void **)(*(int *)((int)this + 0x340) + local_c * 4),param_1,param_2);
        }
      }
      else {
        cVar3 = FUN_00435c80(*(int *)(*(int *)((int)this + 0x340) + local_c * 4));
} while (cVar3 ==);
        spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(*(void **)(*(int *)((int)this + 0x340) + local_c * 4),param_1,'\x01');
      }
    }
    if ((param_1 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(*(void **)((int)this + 0x3e0),'\0','\0');
    }
  }
  return;
}


// [PDB] spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> >::erase - see headers/spstl/slot_vector_base_EA__AutoRefCount_SP__cInteractionAgent__spstl__simple_deque_spstl__slot_v_87daa74a.h
// [PDB] authentic signature: thiscall spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> >::const_iterator (this: spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> > *; spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> >::const_iterator)
// [PDB] spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> >::erase - see headers/spstl/slot_vector_base_EA__AutoRefCount_SP__cInteractionAgent__spstl__simple_deque_spstl__slot_v_87daa74a.h
// [PDB] authentic signature: thiscall spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> >::const_iterator (this: spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> > *; spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionAgent>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionAgent> >,eastl::allocator,128> >::const_iterator)
int __fastcall spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::erase(void *param_1)

{
  int iVar1;
  undefined1 auStack_64 [40];
  void *local_3c;
  undefined1 *local_38;
  
  local_38 = auStack_64;
  local_3c = param_1;
  FUN_0041cb40(auStack_64,(undefined4 *)((int)param_1 + 0x60));
  iVar1 = FUN_0044c270(local_3c);
  return iVar1;
}


// [PDB] spstl::iterator_range<spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128>,0>::operator* - see headers/spstl/iterator_range_spstl__slot_deque_EA__AutoRefCount_SP__cInteractionAgent__eastl__allocator_128__0_.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cInteractionAgent> * (this: const spstl::iterator_range<spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128>,0> *; void)
// [PDB] spstl::iterator_range<spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128>,0>::operator* - see headers/spstl/iterator_range_spstl__slot_deque_EA__AutoRefCount_SP__cInteractionAgent__eastl__allocator_128__0_.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cInteractionAgent> * (this: const spstl::iterator_range<spstl::slot_deque<EA::AutoRefCount<SP::cInteractionAgent>,eastl::allocator,128>,0> *; void)
uint __thiscall spstl::iterator_range_spstl::slot_deque_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_0_::operator(void *this,int param_1)

{
  char cVar1;
  uint in_EAX;
  
  if ((param_1 == -1) &&
     (in_EAX = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(0x18c1dbe0), (in_EAX & 0xff) != 0))
  {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if (param_1 == 1) {
    cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(0xf48eb09);
    in_EAX = 0;
    if (cVar1 != '\0') {
      return 1;
    }
  }
  if ((param_1 == 0) &&
     (in_EAX = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(0x3a3b9d21), (in_EAX & 0xff) != 0))
  {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}


// [PDB] spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionTarget>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionTarget> >,eastl::allocator,128> >::create - see headers/spstl/slot_vector_base_EA__AutoRefCount_SP__cInteractionTarget__spstl__simple_deque_spstl__slot__5b810e6d.h
// [PDB] authentic signature: thiscall unsigned int (this: spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionTarget>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionTarget> >,eastl::allocator,128> > *; const EA::AutoRefCount<SP::cInteractionTarget> *)
// [PDB] spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionTarget>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionTarget> >,eastl::allocator,128> >::create - see headers/spstl/slot_vector_base_EA__AutoRefCount_SP__cInteractionTarget__spstl__simple_deque_spstl__slot__5b810e6d.h
// [PDB] authentic signature: thiscall unsigned int (this: spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionTarget>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionTarget> >,eastl::allocator,128> > *; const EA::AutoRefCount<SP::cInteractionTarget> *)
unsigned int __thiscall spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionTarget_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionTarget_eastl::allocator_128_::create(spstl::slot_vector_base<EA::AutoRefCount<SP::cInteractionTarget>,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteractionTarget> >,eastl::allocator,128> > *this, const EA::AutoRefCount<SP::cInteractionTarget> *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  return this;
}


