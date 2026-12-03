// [PDB] EA::AutoRefCount<SP::cCommunityEditor>::operator= - see headers/EA/AutoRefCount_SP__cCommunityEditor_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cCommunityEditor> * (this: EA::AutoRefCount<SP::cCommunityEditor> *; SP::cCommunityEditor *)
// [PDB] EA::AutoRefCount<SP::cCommunityEditor>::operator= - see headers/EA/AutoRefCount_SP__cCommunityEditor_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cCommunityEditor> * (this: EA::AutoRefCount<SP::cCommunityEditor> *; SP::cCommunityEditor *)
float10 __fastcall EA::AutoRefCount_SP::cCommunityEditor_::operator(int param_1)

{
  return (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x70);
}


// [PDB] EA::AutoRefCount<SP::cCommunityEditor>::operator-> - see headers/EA/AutoRefCount_SP__cCommunityEditor_.h
// [PDB] authentic signature: thiscall SP::cCommunityEditor * (this: const EA::AutoRefCount<SP::cCommunityEditor> *; void)
// [PDB] EA::AutoRefCount<SP::cCommunityEditor>::operator-> - see headers/EA/AutoRefCount_SP__cCommunityEditor_.h
// [PDB] authentic signature: thiscall SP::cCommunityEditor * (this: const EA::AutoRefCount<SP::cCommunityEditor> *; void)
void __thiscall EA::AutoRefCount_SP::cCommunityEditor_::operator_void(void *this,undefined4 param_1)

{
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x40) = param_1;
  return;
}


// [PDB] EA::AutoRefCount<cSPUITCCCursorStrategy>::AutoRefCount<cSPUITCCCursorStrategy> - see headers/EA/AutoRefCount_cSPUITCCCursorStrategy_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<cSPUITCCCursorStrategy> *; cSPUITCCCursorStrategy *)
// [PDB] EA::AutoRefCount<cSPUITCCCursorStrategy>::AutoRefCount<cSPUITCCCursorStrategy> - see headers/EA/AutoRefCount_cSPUITCCCursorStrategy_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<cSPUITCCCursorStrategy> *; cSPUITCCCursorStrategy *)
void __thiscall EA::AutoRefCount_cSPUITCCCursorStrategy_::AutoRefCount_cSPUITCCCursorStrategy(EA::AutoRefCount<cSPUITCCCursorStrategy> *this, cSPUITCCCursorStrategy *param_1)

{
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x50) = param_1;
  return;
}


// [PDB] EA::AutoRefCount<cSPUITCCCursorStrategy>::operator= - see headers/EA/AutoRefCount_cSPUITCCCursorStrategy_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<cSPUITCCCursorStrategy> * (this: EA::AutoRefCount<cSPUITCCCursorStrategy> *; cSPUITCCCursorStrategy *)
// [PDB] EA::AutoRefCount<cSPUITCCCursorStrategy>::operator= - see headers/EA/AutoRefCount_cSPUITCCCursorStrategy_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<cSPUITCCCursorStrategy> * (this: EA::AutoRefCount<cSPUITCCCursorStrategy> *; cSPUITCCCursorStrategy *)
EA::AutoRefCount<cSPUITCCCursorStrategy> * __thiscall EA::AutoRefCount_cSPUITCCCursorStrategy_::operator(EA::AutoRefCount<cSPUITCCCursorStrategy> *this, cSPUITCCCursorStrategy *param_1)

{
  *(undefined4 *)((int)this + 0x15c) = *param_1;
  *(undefined4 *)((int)this + 0x160) = param_1[1];
  *(undefined4 *)((int)this + 0x164) = param_1[2];
  *(undefined4 *)((int)this + 0x168) = param_1[3];
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator>::at - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cSPCreatureCitizen> * (this: const eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator>::at - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cSPCreatureCitizen> * (this: const eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *; unsigned int)
const EA::AutoRefCount<SP::cSPCreatureCitizen> * __thiscall eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::at(const eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  *param_1 = *(undefined4 *)this;
  param_1[1] = *(undefined4 *)((int)this + 4);
  param_1[2] = *(undefined4 *)((int)this + 8);
  param_1[3] = *(undefined4 *)((int)this + 0x10);
  param_1[4] = *(undefined4 *)((int)this + 0x14);
  param_1[5] = *(undefined4 *)((int)this + 0x18);
  param_1[6] = *(undefined4 *)((int)this + 0x20);
  param_1[7] = *(undefined4 *)((int)this + 0x24);
  param_1[8] = *(undefined4 *)((int)this + 0x28);
  return;
}


// [PDB] eastl::vector<SP::cSPCreatureCitizen *,eastl::fixed_vector_allocator<4,32,4,0,1> >::begin - see headers/eastl/vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___.h
// [PDB] authentic signature: thiscall SP::cSPCreatureCitizen * * (this: eastl::vector<SP::cSPCreatureCitizen *,eastl::fixed_vector_allocator<4,32,4,0,1> > *; void)
// [PDB] eastl::vector<SP::cSPCreatureCitizen *,eastl::fixed_vector_allocator<4,32,4,0,1> >::begin - see headers/eastl/vector_SP__cSPCreatureCitizen___eastl__fixed_vector_allocator_4_32_4_0_1___.h
// [PDB] authentic signature: thiscall SP::cSPCreatureCitizen * * (this: eastl::vector<SP::cSPCreatureCitizen *,eastl::fixed_vector_allocator<4,32,4,0,1> > *; void)
void __cdecl eastl::vector_SP::cSPCreatureCitizen_eastl::fixed_vector_allocator_4_32_4_0_1_::begin(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *param_1 = *param_2;
  param_1[1] = param_1[1];
  param_1[2] = param_1[2];
  param_1[3] = param_1[3];
  param_1[4] = param_2[1];
  param_1[5] = param_1[5];
  param_1[6] = param_1[6];
  param_1[7] = param_1[7];
  param_1[8] = param_2[2];
  param_1[9] = param_1[9];
  param_1[10] = param_1[10];
  param_1[0xb] = param_1[0xb];
  fVar1 = param_2[4];
  *param_1 = *param_1;
  param_1[1] = fVar1;
  param_1[2] = param_1[2];
  param_1[3] = param_1[3];
  fVar1 = param_2[5];
  param_1[4] = param_1[4];
  param_1[5] = fVar1;
  param_1[6] = param_1[6];
  param_1[7] = param_1[7];
  fVar1 = param_2[6];
  param_1[8] = param_1[8];
  param_1[9] = fVar1;
  param_1[10] = param_1[10];
  param_1[0xb] = param_1[0xb];
  fVar1 = param_2[8];
  *param_1 = *param_1;
  param_1[1] = param_1[1];
  param_1[2] = fVar1;
  param_1[3] = param_1[3];
  fVar1 = param_2[9];
  param_1[4] = param_1[4];
  param_1[5] = param_1[5];
  param_1[6] = fVar1;
  param_1[7] = param_1[7];
  fVar1 = param_2[10];
  param_1[8] = param_1[8];
  param_1[9] = param_1[9];
  param_1[10] = fVar1;
  param_1[0xb] = param_1[0xb];
  param_1[0xc] = 0.0 - (param_2[0xe] * param_2[2] + param_2[0xd] * param_2[1] +
                       param_2[0xc] * *param_2);
  param_1[0xd] = param_1[0xd];
  param_1[0xe] = param_1[0xe];
  param_1[0xf] = param_1[0xf];
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar4 = param_2[0xc];
  fVar5 = param_2[0xd];
  fVar6 = param_2[0xe];
  param_1[0xc] = param_1[0xc];
  param_1[0xd] = 0.0 - (fVar6 * fVar3 + fVar5 * fVar2 + fVar4 * fVar1);
  param_1[0xe] = param_1[0xe];
  param_1[0xf] = param_1[0xf];
  fVar1 = param_2[8];
  fVar2 = param_2[9];
  fVar3 = param_2[10];
  fVar4 = param_2[0xc];
  fVar5 = param_2[0xd];
  fVar6 = param_2[0xe];
  param_1[0xc] = param_1[0xc];
  param_1[0xd] = param_1[0xd];
  param_1[0xe] = 0.0 - (fVar6 * fVar3 + fVar5 * fVar2 + fVar4 * fVar1);
  param_1[0xf] = param_1[0xf];
  return;
}














// [PDB] eastl::uninitialized_move_commit<SP::cSPCreatureCitizen * *,SP::cSPCreatureCitizen * *>
// [PDB] authentic signature: near_c SP::cSPCreatureCitizen * * (SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *)
// [PDB] eastl::uninitialized_move_commit<SP::cSPCreatureCitizen * *,SP::cSPCreatureCitizen * *>
// [PDB] authentic signature: near_c SP::cSPCreatureCitizen * * (SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *)
undefined4 __fastcall eastl::uninitialized_move_commit_SP::cSPCreatureCitizen_SP::cSPCreatureCitizen(int param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  void *this;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  pfVar1 = *(float **)(param_1 + 0x170);
  local_50 = *pfVar1;
  fStack_4c = pfVar1[1];
  fStack_48 = pfVar1[2];
  fStack_44 = pfVar1[3];
  local_40 = pfVar1[4];
  fStack_3c = pfVar1[5];
  fStack_38 = pfVar1[6];
  fStack_34 = pfVar1[7];
  local_30 = pfVar1[8];
  fStack_2c = pfVar1[9];
  fStack_28 = pfVar1[10];
  fStack_24 = pfVar1[0xb];
  local_20 = pfVar1[0xc];
  fStack_1c = pfVar1[0xd];
  fStack_18 = pfVar1[0xe];
  fStack_14 = pfVar1[0xf];
  eastl::vector_SP::cSPCreatureCitizen_eastl::fixed_vector_allocator_4_32_4_0_1_::begin((float *)&DAT_016f8b10,&local_50);
  DAT_016f8b10 = DAT_016f8b10 ^ 0x80000000;
  DAT_016f8b20 = DAT_016f8b20 ^ 0x80000000;
  DAT_016f8b30 = DAT_016f8b30 ^ 0x80000000;
  DAT_016f8b40 = DAT_016f8b40 ^ 0x80000000;
  _DAT_016f8b1c = 0;
  _DAT_016f8b2c = 0;
  _DAT_016f8b3c = 0;
  _DAT_016f8b4c = 0x3f800000;
  FUN_007c42a0(this,(float *)&DAT_016f90d0);
  D3DXMatrixMultiply(&DAT_016f8be0,&DAT_016f8b10,&DAT_016f90d0);
  uVar2 = D3DXMatrixTranspose(&DAT_016f8c70,&DAT_016f8be0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


// [PDB] SP::cTribeInputStrategy::PrepareNPCHutMenu - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; SP::cTribe *)
// [PDB] SP::cTribeInputStrategy::PrepareNPCHutMenu - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; SP::cTribe *)
void __thiscall __thiscall SP::cTribeInputStrategy::PrepareNPCHutMenu(SP::cTribeInputStrategy *this, SP::cTribe *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x15c);
  param_1[1] = *(undefined4 *)((int)this + 0x160);
  param_1[2] = *(undefined4 *)((int)this + 0x164);
  param_1[3] = *(undefined4 *)((int)this + 0x168);
  return;
}




// [PDB] SP::`anonymous namespace'::ShowSelection
// [PDB] authentic signature: near_c void (const cSPVector3 *, const uint64, float, bool8)
// [PDB] SP::`anonymous namespace'::ShowSelection
// [PDB] authentic signature: near_c void (const cSPVector3 *, const uint64, float, bool8)
void __thiscall __thiscall SP::_anonymous_namespace_::ShowSelection(void *this,float *param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd50();
  iVar2 = (**(code **)(*piVar1 + 0x1c))();
  FUN_007c4730(this,(float)*(int *)(iVar2 + 8),(float)*(int *)(iVar2 + 0xc),param_1,param_2);
  return;
}





// [PDB] SP::cTribeInputStrategy::CallSelectedGroupVocal - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; unsigned int)
// [PDB] SP::cTribeInputStrategy::CallSelectedGroupVocal - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; unsigned int)
void __thiscall __thiscall SP::cTribeInputStrategy::CallSelectedGroupVocal(SP::cTribeInputStrategy *this, unsigned int param_1)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x170);
  fVar1 = *(float *)(iVar2 + 0x60);
  *(float *)(iVar2 + 0x5c) = fVar1 * param_1;
  *(float *)(iVar2 + 0x60) = fVar1;
  *(float *)(iVar2 + 100) = 1.0 / (fVar1 * param_1);
  *(float *)(iVar2 + 0x68) = 1.0 / fVar1;
  FUN_007c4940(this);
  return;
}







// [PDB] SP::cTribeInputStrategy::HandleMenuItem - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; int)
// [PDB] SP::cTribeInputStrategy::HandleMenuItem - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; int)
bool8 __thiscall __thiscall SP::cTribeInputStrategy::HandleMenuItem(SP::cTribeInputStrategy *this, int param_1)

{
  SP::cCivilization::UpdateTradeVehicles(param_1,this);
  FUN_007c4c40(this,this);
  return;
}




// [PDB] SP::cTribeInputStrategy::HandleMenuItem - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; int)
// [PDB] SP::cTribeInputStrategy::HandleMenuItem - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; int)
bool8 __thiscall __thiscall SP::cTribeInputStrategy::HandleMenuItem(SP::cTribeInputStrategy *this, int param_1)

{
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  local_30 = param_1[8];
  local_2c = param_1[9];
  local_28 = param_1[10];
  local_20 = param_1[4];
  local_1c = param_1[5];
  local_18 = param_1[6];
  local_10 = param_1[0xc];
  local_c = param_1[0xd];
  local_8 = param_1[0xe];
  local_40 = -*param_1;
  local_34 = 0;
  local_24 = 0;
  local_14 = 0;
  local_3c = -param_1[1];
  local_38 = -param_1[2];
  local_4 = 0x3f800000;
  FUN_007c4c40(this,&local_40);
  return;
}




// [PDB] SP::cTribeInputStrategy::HandleMenuItem - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; int)
// [PDB] SP::cTribeInputStrategy::HandleMenuItem - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; int)
bool8 __thiscall __thiscall SP::cTribeInputStrategy::HandleMenuItem(SP::cTribeInputStrategy *this, int param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint in_EAX;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float fVar11;
  
  if (*(int *)((int)this + 0x170) == 0) {
    iVar5 = SP::cPlayer::Read();
    *(int *)((int)this + 0x170) = iVar5;
    in_EAX = 0;
    if (iVar5 != 0) {
      if (*(int *)((int)this + 0x158) == 0) {
        iVar5 = SP::cMeshSimplifier::Simplify(8,"Graphics",0);
        *(int *)((int)this + 0x158) = iVar5;
        *(undefined4 *)(iVar5 + 4) = 0xffffffff;
        **(undefined1 **)((int)this + 0x158) = 0xff;
      }
      puVar4 = PTR_DAT_015d083c;
      puVar3 = PTR_DAT_015d0838;
      fVar11 = 1.0;
      *(undefined4 *)(*(int *)((int)this + 0x170) + 0x70) = 0x3f800000;
      *(undefined4 *)(*(int *)((int)this + 0x170) + 0x74) = 0x447a0000;
      uVar1 = *(ushort *)(puVar3 + 0xe);
      uVar2 = *(ushort *)(puVar3 + 0xc);
      iVar5 = *(int *)((int)this + 0x170);
      *(undefined4 *)(iVar5 + 0x88) = 0;
      *(undefined4 *)(iVar5 + 0x78) = 0;
      *(undefined4 *)(iVar5 + 0x7c) = 0;
      *(undefined4 *)(iVar5 + 0x8c) = 0x3f800000;
      *(uint *)(iVar5 + 0x84) = (uint)uVar1;
      *(uint *)(iVar5 + 0x80) = (uint)uVar2;
      puVar8 = *(undefined4 **)((int)this + 0x170);
      *puVar8 = 0x3f800000;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0x3f800000;
      puVar8[6] = 0;
      puVar8[7] = 0;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
      puVar8[0xe] = 0;
      puVar8[0xf] = 0;
      puVar8[8] = 0;
      puVar8[9] = 0;
      puVar8[10] = 0x3f800000;
      puVar8[0xb] = 0;
      iVar5 = *(int *)((int)this + 0x170);
      puVar8 = &DAT_01635fa0;
      puVar9 = this;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined **)(iVar5 + 0x40) = puVar3;
      *(undefined **)(*(int *)((int)this + 0x170) + 0x50) = puVar4;
      if (param_1 == '\0') {
        fVar10 = (float10)_DAT_0153c7a8;
        *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = 1;
        uVar1 = *(ushort *)(puVar3 + 0xc);
        uVar2 = *(ushort *)(puVar3 + 0xe);
        iVar5 = *(int *)((int)this + 0x170);
        fVar10 = (float10)fptan(fVar10 * (float10)0.0027777778 * (float10)38.55);
        *(float *)(iVar5 + 0x60) = (float)fVar10;
        fVar11 = ((float)uVar1 / (float)uVar2) * (float)fVar10;
        *(float *)(iVar5 + 0x5c) = fVar11;
        fVar11 = 1.0 / fVar11;
        *(float *)(iVar5 + 0x68) = (float)((float10)1 / fVar10);
      }
      else {
        *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = 2;
        iVar5 = *(int *)((int)this + 0x170);
        *(undefined4 *)(iVar5 + 0x5c) = 0x3f800000;
        *(undefined4 *)(iVar5 + 0x60) = 0x3f800000;
        *(undefined4 *)(iVar5 + 0x68) = 0x3f800000;
      }
      *(float *)(iVar5 + 100) = fVar11;
      uVar6 = FUN_007c4940(this);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

























// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)
// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)



// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)
// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)



// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)
// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)



// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)
// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)



// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)
// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)



// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)
// [PDB] SP::cTribeInputStrategy::IssueCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeInputStrategy *; const eastl::vector<EA::AutoRefCount<SP::cSpatialObject>,eastl::sp_vector_allocator> *, unsigned int, EA::COM::IUnknown32 *, unsigned int, cSPVector3, float)



// [PDB] SP::cTribeInputStrategy::IssueToolCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cTribeTool *)
// [PDB] SP::cTribeInputStrategy::IssueToolCommand - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cTribeInputStrategy *; SP::cTribeTool *)
int __cdecl __thiscall SP::cTribeInputStrategy::IssueToolCommand(SP::cTribeInputStrategy *param_1, SP::cTribeTool *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  size_t sVar4;
  byte bVar5;
  uint uVar6;
  int unaff_EBX;
  byte local_6;
  byte local_5;
  uint local_4;
  
  uVar1 = *(ushort *)(param_2 + 0xe);
  bVar5 = *(byte *)(param_2 + 0x12) >> 3;
  uVar6 = (uint)bVar5;
  local_4 = 0;
  if (uVar1 != 0) {
    do {
      iVar3 = FUN_007c5820(unaff_EBX,uVar1,(ushort)bVar5);
      local_5 = FUN_007c5920(unaff_EBX,local_4,uVar1,(ushort)bVar5,iVar3);
      local_6 = local_5 - 1;
      if (iVar3 == 1) {
        local_6 = local_6 | 0x80;
      }
      sVar4 = fwrite(&local_6,1,1,param_1);
      if (sVar4 != 1) {
        return 3;
      }
      sVar4 = uVar6;
      if (iVar3 != 1) {
        sVar4 = local_5 * uVar6;
      }
      sVar4 = fwrite((void *)((local_4 & 0xffff) * uVar6 + unaff_EBX),sVar4,1,param_1);
      if (sVar4 != 1) {
        return 3;
      }
      uVar1 = *(ushort *)(param_2 + 0xe);
      uVar2 = (short)local_4 + (ushort)local_5;
      local_4 = CONCAT22(local_4._2_2_,uVar2);
    } while (uVar2 < uVar1);
  }
  return 0;
}
















// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cTribeInputStrategy::HandleMessage(SP::cTribeInputStrategy *this, unsigned int param_1, void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_8 [2];
  
  if (param_1 == 0xf62def) {
    uVar3 = param_2;
    if (*(int *)(param_2 + 0x10) == DAT_0153cd9c) {
      param_2 = *(uint *)(param_2 + 0x18);
      FUN_00645ed0((void *)((int)this + 0x60),local_8,&param_2);
      uVar3 = local_8[0];
      if (local_8[0] != *(uint *)(*(int *)((int)this + 100) + *(int *)((int)this + 0x68) * 4)) {
        uVar3 = (**(code **)(**(int **)(*(int *)((int)this + 0x80) + *(int *)(local_8[0] + 4) * 4) +
                            0x50))();
      }
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  iVar1 = (**(code **)(*(int *)this + 0x38))();
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(iVar1 + 4) + 4))(param_1,param_2);
    return uVar2;
  }
  return 0;
}


































// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cTribeInputStrategy::HandleMessage(SP::cTribeInputStrategy *this, unsigned int param_1, void *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = param_1;
  iVar2 = 0;
  *(uint *)((int)this + 8) = param_2;
  if ((param_2 & 0xffff0000) != 0) {
    iVar2 = 0x10;
    param_2 = param_2 >> 0x10;
  }
  if ((param_2 & 0xff00) != 0) {
    iVar2 = iVar2 + 8;
    param_2 = param_2 >> 8;
  }
  if ((param_2 & 0xf0) != 0) {
    iVar2 = iVar2 + 4;
    param_2 = param_2 >> 4;
  }
  if ((param_2 & 0xc) != 0) {
    iVar2 = iVar2 + 2;
    param_2 = param_2 >> 2;
  }
  if ((param_2 & 2) != 0) {
    iVar2 = iVar2 + 1;
  }
  uVar1 = *(undefined4 *)(&UNK_01410e24 + iVar2 * 4);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(int *)((int)this + 0x18) = (1 << ((char)iVar2 + 1U & 0x1f)) + -1;
  return;
}













// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cTribeInputStrategy::HandleMessage(SP::cTribeInputStrategy *this, unsigned int param_1, void *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  uVar2 = (*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44)) / 0xac;
  uVar4 = 0;
  uVar3 = 0;
  if (uVar2 != 0) {
    piVar1 = *(int **)((int)this + 0x44);
    uVar3 = uVar2;
    piVar5 = piVar1;
    do {
      if (*piVar5 == param_1) {
        piVar1[uVar4 * 0x2b + 1] = param_2;
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
      uVar3 = (*(int *)((int)this + 0x48) - (int)piVar1) / 0xac;
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 0x2b;
    } while (uVar4 < uVar3);
  }
  return uVar3 & 0xffffff00;
}













// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cTribeInputStrategy::HandleMessage(SP::cTribeInputStrategy *param_1, unsigned int param_2, void *param_3)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    piVar1 = (int *)param_1[2];
    piVar2 = (int *)param_3[2];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      param_3[2] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}













// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cTribeInputStrategy::HandleMessage(SP::cTribeInputStrategy *param_1, unsigned int param_2, void *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - (int)param_1 >> 4;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if ((param_1[iVar1 * 4 + 1] <= param_3[1]) &&
         ((param_1[iVar1 * 4 + 1] < param_3[1] || (param_1[iVar1 * 4] < *param_3)))) {
        param_1 = param_1 + iVar1 * 4 + 4;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return;
}




// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cTribeInputStrategy::HandleMessage(SP::cTribeInputStrategy *param_1, unsigned int param_2, void *param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}




// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
// [PDB] SP::cTribeInputStrategy::HandleMessage - see headers/SP/cTribeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeInputStrategy *; unsigned int, void *)
bool8 __thiscall SP::cTribeInputStrategy::HandleMessage(SP::cTribeInputStrategy *param_1, unsigned int param_2, void *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 << 4,&DAT_013ebc58,0);
  }
  SP::cTribeInputStrategy::HandleMessage(&param_1,param_2,param_3,iVar1);
  return iVar1;
}













