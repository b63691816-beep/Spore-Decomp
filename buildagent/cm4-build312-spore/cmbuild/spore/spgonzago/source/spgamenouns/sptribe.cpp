


// [PDB] SP::GetPlayerRelationshipValueForUI
// [PDB] authentic signature: near_c float (SP::cTribe *)
// [PDB] SP::GetPlayerRelationshipValueForUI
// [PDB] authentic signature: near_c float (SP::cTribe *)
bool __thiscall __thiscall SP::GetPlayerRelationshipValueForUI_cTribe(undefined4 *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *_Dst;
  uint uVar4;
  undefined *puVar5;
  undefined2 local_34 [2];
  undefined2 local_30 [2];
  uint local_2c;
  uint local_28;
  uint local_24;
  uint *local_20;
  undefined *local_1c;
  undefined1 *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0093a780(param_2,&local_28,1,0);
  FUN_0093a780(param_2,&local_24,1,0);
  FUN_0093a780(param_2,&local_2c,1,0);
  FUN_0093a780(param_2,(uint *)local_30,1,0);
  FUN_0093a780(param_2,(uint *)local_34,1,0);
  local_20 = param_1 + 0x11;
  FUN_0093a780(param_2,local_20,1,0);
  uVar2 = param_3;
  puVar3 = (undefined4 *)FUN_011fa000(param_3);
  if (puVar3 != (undefined4 *)0x0) {
    if (puVar3 != param_1) {
      puVar3[0xf] = puVar3[0xf] + 1;
    }
    FUN_011fa050(uVar2);
  }
  iVar1 = param_1[0xf];
  EVP_des_ecb(param_1,uVar2,local_24,local_28,local_2c,local_30[0],local_30[0],local_34[0],
               local_34[0]);
  if (0 < iVar1) {
    param_1[0xf] = param_1[0xf] + iVar1;
  }
  if ((*local_20 & 0x10) != 0) {
    FUN_0093a780(param_2,&param_3,1,0);
    uVar2 = param_3;
    uVar4 = param_3 + 1;
    if (uVar4 < 2) {
      _Dst = &_Src_01667bac;
      puVar5 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)SP::cMeshSimplifier::Simplify(uVar4,"Graphics",0);
      puVar5 = _Dst + uVar4;
    }
    local_1c = _Dst;
    local_14 = puVar5;
    memset(_Dst,0x20,uVar2);
    local_18 = _Dst + uVar2;
    *local_18 = 0;
    local_4 = 0;
    FUN_0093a6c0(param_2,_Dst,(int)local_18 - (int)_Dst);
    if ((1 < (int)puVar5 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)_Dst);
    }
  }
  ExceptionList = local_c;
  return &stack0x00000000 == (undefined1 *)0x0;
}





// [PDB] SP::cTribe::GetLastInteraction - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall __thiscall SP::cTribe::cTribeExchange(this: SP::cTribe *; unsigned int, SP::cTribe *)
// [PDB] SP::cTribe::GetLastInteraction - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall __thiscall SP::cTribe::cTribeExchange(this: SP::cTribe *; unsigned int, SP::cTribe *)
SP::cTribe::cTribeExchange __thiscall __thiscall SP::cTribe::GetLastInteraction(SP::cTribe *this, unsigned int param_1, SP::cTribe *param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 * 0x10 + 0x18 + (int)this);
  *pbVar1 = *pbVar1 | 2;
  *(undefined1 *)((int)this + param_1 * 0x10 + 0x1a) = param_2;
  return;
}




// [PDB] SP::cTribe::GetLastInteraction - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall __thiscall SP::cTribe::cTribeExchange(this: SP::cTribe *; unsigned int, SP::cTribe *)
// [PDB] SP::cTribe::GetLastInteraction - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall __thiscall SP::cTribe::cTribeExchange(this: SP::cTribe *; unsigned int, SP::cTribe *)
SP::cTribe::cTribeExchange __thiscall __thiscall SP::cTribe::GetLastInteraction(SP::cTribe *this, unsigned int param_1, SP::cTribe *param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 * 0x10 + 0x18 + (int)this);
  *pbVar1 = *pbVar1 | 4;
  *(undefined1 *)((int)this + param_1 * 0x10 + 0x1b) = param_2;
  return;
}




// [PDB] SP::cTribe::GetLastInteraction - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall __thiscall SP::cTribe::cTribeExchange(this: SP::cTribe *; unsigned int, SP::cTribe *)
// [PDB] SP::cTribe::GetLastInteraction - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall __thiscall SP::cTribe::cTribeExchange(this: SP::cTribe *; unsigned int, SP::cTribe *)
SP::cTribe::cTribeExchange __thiscall __thiscall SP::cTribe::GetLastInteraction(SP::cTribe *this, unsigned int param_1, SP::cTribe *param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 * 0x10 + 0x18 + (int)this);
  *pbVar1 = *pbVar1 | 8;
  *(undefined1 *)((int)this + param_1 * 0x10 + 0x1c) = param_2;
  return;
}




// [PDB] SP::cTribe::GetLowLODRep - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall SP::cTribeData * (this: const SP::cTribe *; void)
// [PDB] SP::cTribe::GetLowLODRep - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall SP::cTribeData * (this: const SP::cTribe *; void)
SP::cTribeData * __cdecl __thiscall SP::cTribe::GetLowLODRep(const SP::cTribe *param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  if ((0 < DAT_01632bf0) && (uVar2 = *(uint *)(param_1 + 8), (uVar2 & 8) != 0)) {
    puVar3 = (ushort *)(param_1 + 0x2bU & 0xfffffff0);
    if ((uVar2 & 1) != 0) {
      puVar3 = puVar3 + 0x20;
    }
    if ((uVar2 & 0x100000) != 0) {
      puVar3 = puVar3 + (puVar3[6] + 2) * 6;
    }
    uVar1 = *puVar3;
    while (uVar1 != 0) {
      if (puVar3[2] == 0) {
        puVar4 = puVar3 + 6;
      }
      else {
        puVar4 = (ushort *)((int)puVar3 + (uint)puVar3[1] + puVar3[2] + 8);
      }
      *(ushort *)(&DAT_016312f0 + DAT_01632bf0 * 8) = uVar1;
      *(undefined4 *)(&DAT_016312f4 + DAT_01632bf0 * 8) = (&DAT_016f65a8)[*puVar3];
      DAT_01632bf0 = DAT_01632bf0 + 1;
      puVar3 = puVar4;
      uVar1 = *puVar4;
    }
  }
  return;
}




// [PDB] SP::cTribe::GetMaxPopulation - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cTribe *; void)
// [PDB] SP::cTribe::GetMaxPopulation - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cTribe *; void)
unsigned int __thiscall SP::cTribe::GetMaxPopulation(const SP::cTribe *void)

{
  int iVar1;
  ushort uVar2;
  
  DAT_01632bf0 = DAT_01632bf0 + -1;
  iVar1 = DAT_01632bf0 * 8;
  uVar2 = *(ushort *)(&DAT_016312f0 + iVar1);
  while (uVar2 != 0) {
    (&DAT_016f65a8)[uVar2] = *(undefined4 *)(&DAT_016312f4 + iVar1);
    DAT_01632bf0 = DAT_01632bf0 + -1;
    (&DAT_016f89f8)[uVar2 >> 5] = (&DAT_016f89f8)[uVar2 >> 5] | 1 << ((byte)uVar2 & 0x1f);
    iVar1 = DAT_01632bf0 * 8;
    DAT_016f9110 = DAT_016f9110 | 8;
    uVar2 = *(ushort *)(&DAT_016312f0 + iVar1);
  }
  return;
}




// [PDB] eastl::vector<eastl::pair<unsigned int,SP::cFishingHotSpot>,eastl::fixed_vector_allocator<88,10,8,0,1> >::size - see headers/eastl/vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<eastl::pair<unsigned int,SP::cFishingHotSpot>,eastl::fixed_vector_allocator<88,10,8,0,1> > *; void)
// [PDB] eastl::vector<eastl::pair<unsigned int,SP::cFishingHotSpot>,eastl::fixed_vector_allocator<88,10,8,0,1> >::size - see headers/eastl/vector_eastl__pair_unsigned_int_SP__cFishingHotSpot__eastl__fixed_vector_allocator_88_10_8_0_1___.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<eastl::pair<unsigned int,SP::cFishingHotSpot>,eastl::fixed_vector_allocator<88,10,8,0,1> > *; void)
unsigned int __cdecl eastl::vector_eastl::pair_unsigned_int_SP::cFishingHotSpot_eastl::fixed_vector_allocator_88_10_8_0_1_::size(const eastl::vector<eastl::pair<unsigned int,SP::cFishingHotSpot>,eastl::fixed_vector_allocator<88,10,8,0,1> > *param_1)

{
  return (&_Dst_01631ef0)[param_1];
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<SP::cTribeChatArea *,SP::cTribeChatArea *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cTribeChatArea * (SP::cTribeChatArea *, SP::cTribeChatArea *, SP::cTribeChatArea *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<SP::cTribeChatArea *,SP::cTribeChatArea *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cTribeChatArea * (SP::cTribeChatArea *, SP::cTribeChatArea *, SP::cTribeChatArea *)
void __fastcall eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeChatArea_SP::cTribeChatArea(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 8) != *(int *)(param_1 + 0xc)) {
    iVar4 = 0;
    if (DAT_01632bf0 < 1) {
      iVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
      if (0 < iVar5) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
          uVar1 = *(ushort *)(iVar2 + 4);
          (&DAT_016f65a8)[uVar1] = *(undefined4 *)(iVar2 + 8);
          iVar4 = iVar4 + 1;
          (&DAT_016f89f8)[uVar1 >> 5] = (&DAT_016f89f8)[uVar1 >> 5] | 1 << ((byte)uVar1 & 0x1f);
        } while (iVar4 < iVar5);
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
      if (0 < iVar5) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
          uVar1 = *(ushort *)(iVar2 + 4);
          uVar3 = *(undefined4 *)(iVar2 + 8);
          *(ushort *)(&DAT_016312f0 + DAT_01632bf0 * 8) = uVar1;
          *(undefined4 *)(&DAT_016312f4 + DAT_01632bf0 * 8) = (&DAT_016f65a8)[uVar1];
          (&DAT_016f65a8)[uVar1] = uVar3;
          DAT_01632bf0 = DAT_01632bf0 + 1;
          (&DAT_016f89f8)[uVar1 >> 5] = (&DAT_016f89f8)[uVar1 >> 5] | 1 << ((byte)uVar1 & 0x1f);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar5);
        DAT_016f9110 = DAT_016f9110 | 8;
        return;
      }
    }
    DAT_016f9110 = DAT_016f9110 | 8;
  }
  return;
}


void __cdecl EA::AutoRefCount_SP::cHitSphere_::operator_1(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar13 [16];
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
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
  
  fVar3 = DAT_016f8bec *
          (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
           _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
          _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00));
  fVar4 = DAT_016f8bec *
          (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
           _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
          _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00));
  fVar5 = DAT_016f8bec *
          (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
           _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
          _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00));
  fVar6 = DAT_016f8bec *
          (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
           _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
          _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00));
  fVar7 = ((_DAT_016f8c08 * DAT_016f8c1c - DAT_016f8c0c * _DAT_016f8c18) * _DAT_016f8bf4 +
           (_DAT_016f8c14 * DAT_016f8c0c - _DAT_016f8c04 * DAT_016f8c1c) * _DAT_016f8bf8 +
          (_DAT_016f8c04 * _DAT_016f8c18 - _DAT_016f8c14 * _DAT_016f8c08) * DAT_016f8bfc) *
          DAT_016f8be0 +
          DAT_016f8be4 *
          ((DAT_016f8c0c * _DAT_016f8c18 - _DAT_016f8c08 * DAT_016f8c1c) * _DAT_016f8bf0 +
           (DAT_016f8c1c * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8c10) * _DAT_016f8bf8 +
          DAT_016f8bfc * (_DAT_016f8c10 * _DAT_016f8c08 - _DAT_016f8c00 * _DAT_016f8c18)) +
          _DAT_016f8be8 *
          (_DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
           _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00) +
          DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10)) + fVar3;
  fVar10 = ((_DAT_016f8c08 * DAT_016f8c1c - DAT_016f8c0c * _DAT_016f8c18) * _DAT_016f8bf4 +
            (_DAT_016f8c14 * DAT_016f8c0c - _DAT_016f8c04 * DAT_016f8c1c) * _DAT_016f8bf8 +
           (_DAT_016f8c04 * _DAT_016f8c18 - _DAT_016f8c14 * _DAT_016f8c08) * DAT_016f8bfc) *
           DAT_016f8be0 +
           DAT_016f8be4 *
           ((DAT_016f8c0c * _DAT_016f8c18 - _DAT_016f8c08 * DAT_016f8c1c) * _DAT_016f8bf0 +
            (DAT_016f8c1c * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8c10) * _DAT_016f8bf8 +
           DAT_016f8bfc * (_DAT_016f8c10 * _DAT_016f8c08 - _DAT_016f8c00 * _DAT_016f8c18)) +
           _DAT_016f8be8 *
           (_DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
            _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00) +
           DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10)) + fVar4;
  auVar13._4_4_ = fVar10;
  auVar13._0_4_ = fVar7;
  fVar11 = ((_DAT_016f8c08 * DAT_016f8c1c - DAT_016f8c0c * _DAT_016f8c18) * _DAT_016f8bf4 +
            (_DAT_016f8c14 * DAT_016f8c0c - _DAT_016f8c04 * DAT_016f8c1c) * _DAT_016f8bf8 +
           (_DAT_016f8c04 * _DAT_016f8c18 - _DAT_016f8c14 * _DAT_016f8c08) * DAT_016f8bfc) *
           DAT_016f8be0 +
           DAT_016f8be4 *
           ((DAT_016f8c0c * _DAT_016f8c18 - _DAT_016f8c08 * DAT_016f8c1c) * _DAT_016f8bf0 +
            (DAT_016f8c1c * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8c10) * _DAT_016f8bf8 +
           DAT_016f8bfc * (_DAT_016f8c10 * _DAT_016f8c08 - _DAT_016f8c00 * _DAT_016f8c18)) +
           _DAT_016f8be8 *
           (_DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
            _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00) +
           DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10)) + fVar5;
  fVar12 = ((_DAT_016f8c08 * DAT_016f8c1c - DAT_016f8c0c * _DAT_016f8c18) * _DAT_016f8bf4 +
            (_DAT_016f8c14 * DAT_016f8c0c - _DAT_016f8c04 * DAT_016f8c1c) * _DAT_016f8bf8 +
           (_DAT_016f8c04 * _DAT_016f8c18 - _DAT_016f8c14 * _DAT_016f8c08) * DAT_016f8bfc) *
           DAT_016f8be0 +
           DAT_016f8be4 *
           ((DAT_016f8c0c * _DAT_016f8c18 - _DAT_016f8c08 * DAT_016f8c1c) * _DAT_016f8bf0 +
            (DAT_016f8c1c * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8c10) * _DAT_016f8bf8 +
           DAT_016f8bfc * (_DAT_016f8c10 * _DAT_016f8c08 - _DAT_016f8c00 * _DAT_016f8c18)) +
           _DAT_016f8be8 *
           (_DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
            _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00) +
           DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10)) + fVar6;
  auVar13._8_4_ = fVar11;
  auVar13._12_4_ = fVar12;
  auVar9._4_4_ = -(uint)(fVar10 == 0.0);
  auVar9._0_4_ = -(uint)(fVar7 == 0.0);
  auVar9._8_4_ = -(uint)(fVar11 == 0.0);
  auVar9._12_4_ = -(uint)(fVar12 == 0.0);
  iVar2 = movmskps(in_EAX,auVar9);
  if (iVar2 != 0xf) {
    auVar8._8_4_ = 0x40000000;
    auVar8._0_8_ = 0x4000000040000000;
    auVar8._12_4_ = 0x40000000;
    auVar9 = rcpps(auVar8,auVar13);
    fVar3 = auVar9._0_4_ * fVar7;
    fVar4 = auVar9._4_4_ * fVar10;
    fVar5 = auVar9._8_4_ * fVar11;
    fVar6 = auVar9._12_4_ * fVar12;
    auVar1._4_4_ = fVar4;
    auVar1._0_4_ = fVar3;
    auVar1._8_4_ = fVar5;
    auVar1._12_4_ = fVar6;
    auVar9 = rcpps(auVar1,auVar13);
    local_f0 = (2.0 - fVar3) * auVar9._0_4_;
    fVar4 = (2.0 - fVar4) * auVar9._4_4_;
    fVar5 = (2.0 - fVar5) * auVar9._8_4_;
    fVar6 = (2.0 - fVar6) * auVar9._12_4_;
    local_f0 = (2.0 - local_f0 * fVar7) * local_f0;
    fVar4 = (2.0 - fVar4 * fVar10) * fVar4;
    fVar5 = (2.0 - fVar5 * fVar11) * fVar5;
    fVar6 = (2.0 - fVar6 * fVar12) * fVar6;
    fStack_b4 = ((_DAT_016f8bf4 * _DAT_016f8c08 - _DAT_016f8bf8 * _DAT_016f8c04) * DAT_016f8be0 +
                 (_DAT_016f8c00 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8c08) * DAT_016f8be4 +
                (_DAT_016f8bf0 * _DAT_016f8c04 - _DAT_016f8c00 * _DAT_016f8bf4) * _DAT_016f8be8) *
                local_f0;
    fStack_9c = ((_DAT_016f8bf4 * _DAT_016f8c08 - _DAT_016f8bf8 * _DAT_016f8c04) * DAT_016f8be0 +
                 (_DAT_016f8c00 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8c08) * DAT_016f8be4 +
                (_DAT_016f8bf0 * _DAT_016f8c04 - _DAT_016f8c00 * _DAT_016f8bf4) * _DAT_016f8be8) *
                fVar4;
    fStack_98 = ((_DAT_016f8bf4 * _DAT_016f8c08 - _DAT_016f8bf8 * _DAT_016f8c04) * DAT_016f8be0 +
                 (_DAT_016f8c00 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8c08) * DAT_016f8be4 +
                (_DAT_016f8bf0 * _DAT_016f8c04 - _DAT_016f8c00 * _DAT_016f8bf4) * _DAT_016f8be8) *
                fVar5;
    fStack_94 = ((_DAT_016f8bf4 * _DAT_016f8c08 - _DAT_016f8bf8 * _DAT_016f8c04) * DAT_016f8be0 +
                 (_DAT_016f8c00 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8c08) * DAT_016f8be4 +
                (_DAT_016f8bf0 * _DAT_016f8c04 - _DAT_016f8c00 * _DAT_016f8bf4) * _DAT_016f8be8) *
                fVar6;
    fStack_b8 = (_DAT_016f8c10 * (_DAT_016f8be8 * _DAT_016f8bf4 - DAT_016f8be4 * _DAT_016f8bf8) +
                 (DAT_016f8be0 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8be8) * _DAT_016f8c14 +
                (_DAT_016f8bf0 * DAT_016f8be4 - DAT_016f8be0 * _DAT_016f8bf4) * _DAT_016f8c18) *
                local_f0;
    fStack_7c = (_DAT_016f8c10 * (_DAT_016f8be8 * _DAT_016f8bf4 - DAT_016f8be4 * _DAT_016f8bf8) +
                 (DAT_016f8be0 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8be8) * _DAT_016f8c14 +
                (_DAT_016f8bf0 * DAT_016f8be4 - DAT_016f8be0 * _DAT_016f8bf4) * _DAT_016f8c18) *
                fVar4;
    fStack_78 = (_DAT_016f8c10 * (_DAT_016f8be8 * _DAT_016f8bf4 - DAT_016f8be4 * _DAT_016f8bf8) +
                 (DAT_016f8be0 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8be8) * _DAT_016f8c14 +
                (_DAT_016f8bf0 * DAT_016f8be4 - DAT_016f8be0 * _DAT_016f8bf4) * _DAT_016f8c18) *
                fVar5;
    fStack_74 = (_DAT_016f8c10 * (_DAT_016f8be8 * _DAT_016f8bf4 - DAT_016f8be4 * _DAT_016f8bf8) +
                 (DAT_016f8be0 * _DAT_016f8bf8 - _DAT_016f8bf0 * _DAT_016f8be8) * _DAT_016f8c14 +
                (_DAT_016f8bf0 * DAT_016f8be4 - DAT_016f8be0 * _DAT_016f8bf4) * _DAT_016f8c18) *
                fVar6;
    fStack_bc = (_DAT_016f8c00 * (_DAT_016f8c14 * _DAT_016f8be8 - _DAT_016f8c18 * DAT_016f8be4) +
                 _DAT_016f8c04 * (_DAT_016f8c18 * DAT_016f8be0 - _DAT_016f8be8 * _DAT_016f8c10) +
                _DAT_016f8c08 * (DAT_016f8be4 * _DAT_016f8c10 - _DAT_016f8c14 * DAT_016f8be0)) *
                local_f0;
    fStack_5c = (_DAT_016f8c00 * (_DAT_016f8c14 * _DAT_016f8be8 - _DAT_016f8c18 * DAT_016f8be4) +
                 _DAT_016f8c04 * (_DAT_016f8c18 * DAT_016f8be0 - _DAT_016f8be8 * _DAT_016f8c10) +
                _DAT_016f8c08 * (DAT_016f8be4 * _DAT_016f8c10 - _DAT_016f8c14 * DAT_016f8be0)) *
                fVar4;
    fStack_58 = (_DAT_016f8c00 * (_DAT_016f8c14 * _DAT_016f8be8 - _DAT_016f8c18 * DAT_016f8be4) +
                 _DAT_016f8c04 * (_DAT_016f8c18 * DAT_016f8be0 - _DAT_016f8be8 * _DAT_016f8c10) +
                _DAT_016f8c08 * (DAT_016f8be4 * _DAT_016f8c10 - _DAT_016f8c14 * DAT_016f8be0)) *
                fVar5;
    fStack_54 = (_DAT_016f8c00 * (_DAT_016f8c14 * _DAT_016f8be8 - _DAT_016f8c18 * DAT_016f8be4) +
                 _DAT_016f8c04 * (_DAT_016f8c18 * DAT_016f8be0 - _DAT_016f8be8 * _DAT_016f8c10) +
                _DAT_016f8c08 * (DAT_016f8be4 * _DAT_016f8c10 - _DAT_016f8c14 * DAT_016f8be0)) *
                fVar6;
    local_c0 = (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
                _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
               _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00)) *
               local_f0;
    fStack_3c = (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
                 _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
                _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00)) *
                fVar4;
    fStack_38 = (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
                 _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
                _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00)) *
                fVar5;
    fStack_34 = (_DAT_016f8bf0 * (_DAT_016f8c08 * _DAT_016f8c14 - _DAT_016f8c18 * _DAT_016f8c04) +
                 _DAT_016f8bf4 * (_DAT_016f8c18 * _DAT_016f8c00 - _DAT_016f8c08 * _DAT_016f8c10) +
                _DAT_016f8bf8 * (_DAT_016f8c04 * _DAT_016f8c10 - _DAT_016f8c14 * _DAT_016f8c00)) *
                fVar6;
    fStack_c4 = (DAT_016f8bec * (_DAT_016f8bf4 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8bf0) +
                 DAT_016f8be0 * (_DAT_016f8c04 * DAT_016f8bfc - DAT_016f8c0c * _DAT_016f8bf4) +
                DAT_016f8be4 * (DAT_016f8c0c * _DAT_016f8bf0 - DAT_016f8bfc * _DAT_016f8c00)) *
                local_f0;
    fStack_8c = (DAT_016f8bec * (_DAT_016f8bf4 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8bf0) +
                 DAT_016f8be0 * (_DAT_016f8c04 * DAT_016f8bfc - DAT_016f8c0c * _DAT_016f8bf4) +
                DAT_016f8be4 * (DAT_016f8c0c * _DAT_016f8bf0 - DAT_016f8bfc * _DAT_016f8c00)) *
                fVar4;
    fStack_88 = (DAT_016f8bec * (_DAT_016f8bf4 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8bf0) +
                 DAT_016f8be0 * (_DAT_016f8c04 * DAT_016f8bfc - DAT_016f8c0c * _DAT_016f8bf4) +
                DAT_016f8be4 * (DAT_016f8c0c * _DAT_016f8bf0 - DAT_016f8bfc * _DAT_016f8c00)) *
                fVar5;
    fStack_84 = (DAT_016f8bec * (_DAT_016f8bf4 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8bf0) +
                 DAT_016f8be0 * (_DAT_016f8c04 * DAT_016f8bfc - DAT_016f8c0c * _DAT_016f8bf4) +
                DAT_016f8be4 * (DAT_016f8c0c * _DAT_016f8bf0 - DAT_016f8bfc * _DAT_016f8c00)) *
                fVar6;
    fStack_c8 = (DAT_016f8c1c * (_DAT_016f8bf4 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8bf0) +
                 _DAT_016f8c10 * (DAT_016f8bfc * DAT_016f8be4 - _DAT_016f8bf4 * DAT_016f8bec) +
                _DAT_016f8c14 * (DAT_016f8bec * _DAT_016f8bf0 - DAT_016f8bfc * DAT_016f8be0)) *
                local_f0;
    fStack_4c = (DAT_016f8c1c * (_DAT_016f8bf4 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8bf0) +
                 _DAT_016f8c10 * (DAT_016f8bfc * DAT_016f8be4 - _DAT_016f8bf4 * DAT_016f8bec) +
                _DAT_016f8c14 * (DAT_016f8bec * _DAT_016f8bf0 - DAT_016f8bfc * DAT_016f8be0)) *
                fVar4;
    fStack_48 = (DAT_016f8c1c * (_DAT_016f8bf4 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8bf0) +
                 _DAT_016f8c10 * (DAT_016f8bfc * DAT_016f8be4 - _DAT_016f8bf4 * DAT_016f8bec) +
                _DAT_016f8c14 * (DAT_016f8bec * _DAT_016f8bf0 - DAT_016f8bfc * DAT_016f8be0)) *
                fVar5;
    fStack_44 = (DAT_016f8c1c * (_DAT_016f8bf4 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8bf0) +
                 _DAT_016f8c10 * (DAT_016f8bfc * DAT_016f8be4 - _DAT_016f8bf4 * DAT_016f8bec) +
                _DAT_016f8c14 * (DAT_016f8bec * _DAT_016f8bf0 - DAT_016f8bfc * DAT_016f8be0)) *
                fVar6;
    fStack_cc = (DAT_016f8c0c * (_DAT_016f8c14 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8c10) +
                 _DAT_016f8c00 * (DAT_016f8c1c * DAT_016f8be4 - _DAT_016f8c14 * DAT_016f8bec) +
                _DAT_016f8c04 * (DAT_016f8bec * _DAT_016f8c10 - DAT_016f8c1c * DAT_016f8be0)) *
                local_f0;
    fStack_6c = (DAT_016f8c0c * (_DAT_016f8c14 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8c10) +
                 _DAT_016f8c00 * (DAT_016f8c1c * DAT_016f8be4 - _DAT_016f8c14 * DAT_016f8bec) +
                _DAT_016f8c04 * (DAT_016f8bec * _DAT_016f8c10 - DAT_016f8c1c * DAT_016f8be0)) *
                fVar4;
    fStack_68 = (DAT_016f8c0c * (_DAT_016f8c14 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8c10) +
                 _DAT_016f8c00 * (DAT_016f8c1c * DAT_016f8be4 - _DAT_016f8c14 * DAT_016f8bec) +
                _DAT_016f8c04 * (DAT_016f8bec * _DAT_016f8c10 - DAT_016f8c1c * DAT_016f8be0)) *
                fVar5;
    fStack_64 = (DAT_016f8c0c * (_DAT_016f8c14 * DAT_016f8be0 - DAT_016f8be4 * _DAT_016f8c10) +
                 _DAT_016f8c00 * (DAT_016f8c1c * DAT_016f8be4 - _DAT_016f8c14 * DAT_016f8bec) +
                _DAT_016f8c04 * (DAT_016f8bec * _DAT_016f8c10 - DAT_016f8c1c * DAT_016f8be0)) *
                fVar6;
    local_d0 = (DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10) +
                _DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
               _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00)) *
               local_f0;
    fStack_2c = (DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10) +
                 _DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
                _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00)) *
                fVar4;
    fStack_28 = (DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10) +
                 _DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
                _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00)) *
                fVar5;
    fStack_24 = (DAT_016f8bfc * (_DAT_016f8c14 * _DAT_016f8c00 - _DAT_016f8c04 * _DAT_016f8c10) +
                 _DAT_016f8bf0 * (DAT_016f8c1c * _DAT_016f8c04 - DAT_016f8c0c * _DAT_016f8c14) +
                _DAT_016f8bf4 * (DAT_016f8c0c * _DAT_016f8c10 - DAT_016f8c1c * _DAT_016f8c00)) *
                fVar6;
    fStack_d4 = (_DAT_016f8be8 * (DAT_016f8bfc * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8bf0) +
                 DAT_016f8bec * (_DAT_016f8c08 * _DAT_016f8bf0 - _DAT_016f8bf8 * _DAT_016f8c00) +
                DAT_016f8be0 * (DAT_016f8c0c * _DAT_016f8bf8 - _DAT_016f8c08 * DAT_016f8bfc)) *
                local_f0;
    fStack_1c = (_DAT_016f8be8 * (DAT_016f8bfc * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8bf0) +
                 DAT_016f8bec * (_DAT_016f8c08 * _DAT_016f8bf0 - _DAT_016f8bf8 * _DAT_016f8c00) +
                DAT_016f8be0 * (DAT_016f8c0c * _DAT_016f8bf8 - _DAT_016f8c08 * DAT_016f8bfc)) *
                fVar4;
    fStack_18 = (_DAT_016f8be8 * (DAT_016f8bfc * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8bf0) +
                 DAT_016f8bec * (_DAT_016f8c08 * _DAT_016f8bf0 - _DAT_016f8bf8 * _DAT_016f8c00) +
                DAT_016f8be0 * (DAT_016f8c0c * _DAT_016f8bf8 - _DAT_016f8c08 * DAT_016f8bfc)) *
                fVar5;
    fStack_14 = (_DAT_016f8be8 * (DAT_016f8bfc * _DAT_016f8c00 - DAT_016f8c0c * _DAT_016f8bf0) +
                 DAT_016f8bec * (_DAT_016f8c08 * _DAT_016f8bf0 - _DAT_016f8bf8 * _DAT_016f8c00) +
                DAT_016f8be0 * (DAT_016f8c0c * _DAT_016f8bf8 - _DAT_016f8c08 * DAT_016f8bfc)) *
                fVar6;
    fStack_d8 = (_DAT_016f8c18 * (DAT_016f8bfc * DAT_016f8be0 - DAT_016f8bec * _DAT_016f8bf0) +
                 DAT_016f8c1c * (_DAT_016f8be8 * _DAT_016f8bf0 - _DAT_016f8bf8 * DAT_016f8be0) +
                _DAT_016f8c10 * (_DAT_016f8bf8 * DAT_016f8bec - DAT_016f8bfc * _DAT_016f8be8)) *
                local_f0;
    fStack_ac = (_DAT_016f8c18 * (DAT_016f8bfc * DAT_016f8be0 - DAT_016f8bec * _DAT_016f8bf0) +
                 DAT_016f8c1c * (_DAT_016f8be8 * _DAT_016f8bf0 - _DAT_016f8bf8 * DAT_016f8be0) +
                _DAT_016f8c10 * (_DAT_016f8bf8 * DAT_016f8bec - DAT_016f8bfc * _DAT_016f8be8)) *
                fVar4;
    fStack_a8 = (_DAT_016f8c18 * (DAT_016f8bfc * DAT_016f8be0 - DAT_016f8bec * _DAT_016f8bf0) +
                 DAT_016f8c1c * (_DAT_016f8be8 * _DAT_016f8bf0 - _DAT_016f8bf8 * DAT_016f8be0) +
                _DAT_016f8c10 * (_DAT_016f8bf8 * DAT_016f8bec - DAT_016f8bfc * _DAT_016f8be8)) *
                fVar5;
    fStack_a4 = (_DAT_016f8c18 * (DAT_016f8bfc * DAT_016f8be0 - DAT_016f8bec * _DAT_016f8bf0) +
                 DAT_016f8c1c * (_DAT_016f8be8 * _DAT_016f8bf0 - _DAT_016f8bf8 * DAT_016f8be0) +
                _DAT_016f8c10 * (_DAT_016f8bf8 * DAT_016f8bec - DAT_016f8bfc * _DAT_016f8be8)) *
                fVar6;
    fStack_dc = ((DAT_016f8c1c * DAT_016f8be0 - DAT_016f8bec * _DAT_016f8c10) * _DAT_016f8c08 +
                 DAT_016f8c0c * (_DAT_016f8be8 * _DAT_016f8c10 - _DAT_016f8c18 * DAT_016f8be0) +
                _DAT_016f8c00 * (_DAT_016f8c18 * DAT_016f8bec - DAT_016f8c1c * _DAT_016f8be8)) *
                local_f0;
    local_e0 = ((_DAT_016f8c00 * DAT_016f8c1c - _DAT_016f8c10 * DAT_016f8c0c) * _DAT_016f8bf8 +
                (_DAT_016f8c10 * _DAT_016f8c08 - _DAT_016f8c00 * _DAT_016f8c18) * DAT_016f8bfc +
               (DAT_016f8c0c * _DAT_016f8c18 - DAT_016f8c1c * _DAT_016f8c08) * _DAT_016f8bf0) *
               local_f0;
    fStack_e4 = ((DAT_016f8bfc * _DAT_016f8c08 - _DAT_016f8bf8 * DAT_016f8c0c) * DAT_016f8be4 +
                 (_DAT_016f8bf4 * DAT_016f8c0c - DAT_016f8bfc * _DAT_016f8c04) * _DAT_016f8be8 +
                (_DAT_016f8bf8 * _DAT_016f8c04 - _DAT_016f8bf4 * _DAT_016f8c08) * DAT_016f8bec) *
                local_f0;
    fStack_e8 = ((_DAT_016f8be8 * DAT_016f8bfc - DAT_016f8bec * _DAT_016f8bf8) * _DAT_016f8c14 +
                 (DAT_016f8bec * _DAT_016f8bf4 - DAT_016f8be4 * DAT_016f8bfc) * _DAT_016f8c18 +
                (DAT_016f8be4 * _DAT_016f8bf8 - _DAT_016f8be8 * _DAT_016f8bf4) * DAT_016f8c1c) *
                local_f0;
    fStack_ec = ((_DAT_016f8be8 * DAT_016f8c1c - DAT_016f8bec * _DAT_016f8c18) * _DAT_016f8c04 +
                 (DAT_016f8bec * _DAT_016f8c14 - DAT_016f8be4 * DAT_016f8c1c) * _DAT_016f8c08 +
                (DAT_016f8be4 * _DAT_016f8c18 - _DAT_016f8be8 * _DAT_016f8c14) * DAT_016f8c0c) *
                local_f0;
    fVar4 = ((_DAT_016f8be8 * DAT_016f8c1c - DAT_016f8bec * _DAT_016f8c18) * _DAT_016f8c04 +
             (DAT_016f8bec * _DAT_016f8c14 - DAT_016f8be4 * DAT_016f8c1c) * _DAT_016f8c08 +
            (DAT_016f8be4 * _DAT_016f8c18 - _DAT_016f8be8 * _DAT_016f8c14) * DAT_016f8c0c) * fVar4;
    fVar5 = ((_DAT_016f8be8 * DAT_016f8c1c - DAT_016f8bec * _DAT_016f8c18) * _DAT_016f8c04 +
             (DAT_016f8bec * _DAT_016f8c14 - DAT_016f8be4 * DAT_016f8c1c) * _DAT_016f8c08 +
            (DAT_016f8be4 * _DAT_016f8c18 - _DAT_016f8be8 * _DAT_016f8c14) * DAT_016f8c0c) * fVar5;
    fVar6 = ((_DAT_016f8be8 * DAT_016f8c1c - DAT_016f8bec * _DAT_016f8c18) * _DAT_016f8c04 +
             (DAT_016f8bec * _DAT_016f8c14 - DAT_016f8be4 * DAT_016f8c1c) * _DAT_016f8c08 +
            (DAT_016f8be4 * _DAT_016f8c18 - _DAT_016f8be8 * _DAT_016f8c14) * DAT_016f8c0c) * fVar6;
    local_f0 = (_DAT_016f8bf4 * (DAT_016f8c1c * _DAT_016f8c08 - _DAT_016f8c18 * DAT_016f8c0c) +
                _DAT_016f8bf8 * (DAT_016f8c0c * _DAT_016f8c14 - DAT_016f8c1c * _DAT_016f8c04) +
               DAT_016f8bfc * (_DAT_016f8c18 * _DAT_016f8c04 - _DAT_016f8c08 * _DAT_016f8c14)) *
               local_f0;
    fVar3 = fStack_ec;
    local_b0 = fStack_d8;
    local_a0 = fStack_b4;
    local_90 = fStack_c4;
    local_80 = fStack_b8;
    local_70 = fStack_cc;
    local_60 = fStack_bc;
    local_50 = fStack_c8;
    local_40 = local_c0;
    local_30 = local_d0;
    local_20 = fStack_d4;
  }
  if (param_3 == 0) {
    fVar7 = fStack_ec;
    fStack_ec = local_e0;
    fVar10 = fStack_e8;
    fStack_e8 = local_d0;
    fVar11 = fStack_e4;
    fStack_e4 = local_c0;
    local_e0 = fVar7;
    fVar7 = fStack_d8;
    fStack_d8 = fStack_cc;
    fVar12 = fStack_d4;
    fStack_d4 = fStack_bc;
    local_d0 = fVar10;
    fStack_cc = fVar7;
    fVar7 = fStack_c4;
    fStack_c4 = fStack_b8;
    local_c0 = fVar11;
    fStack_bc = fVar12;
    fStack_b8 = fVar7;
    (**(code **)(*DAT_016f89d0 + 0x1b4))
              (DAT_016f89d0,param_1,&local_f0,param_2,fVar3,fVar4,fVar5,fVar6);
    return;
  }
  fVar3 = fStack_ec;
  fStack_ec = local_e0;
  fVar4 = fStack_e8;
  fStack_e8 = local_d0;
  fVar5 = fStack_e4;
  fStack_e4 = local_c0;
  local_e0 = fVar3;
  fVar3 = fStack_d8;
  fStack_d8 = fStack_cc;
  fVar6 = fStack_d4;
  fStack_d4 = fStack_bc;
  local_d0 = fVar4;
  fStack_cc = fVar3;
  fVar3 = fStack_c4;
  fStack_c4 = fStack_b8;
  local_c0 = fVar5;
  fStack_bc = fVar6;
  fStack_b8 = fVar3;
  (**(code **)(*DAT_016f89d0 + 0x178))();
  return;
}








// [PDB] SP::cTribe::ReserveToolsSlots - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; bool8)
// [PDB] SP::cTribe::ReserveToolsSlots - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; bool8)
void __thiscall __thiscall SP::cTribe::ReserveToolsSlots(SP::cTribe *param_1, bool8 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  
  *param_1 = *param_2;
  puVar6 = (undefined1 *)((int)param_2 + 0xd);
  piVar4 = param_1 + 2;
  iVar5 = (int)param_2 - (int)param_1;
  param_2 = (undefined4 *)0x6;
  do {
    piVar4[-1] = *(int *)(puVar6 + -9);
    iVar2 = *(int *)((int)piVar4 + iVar5);
    iVar3 = *piVar4;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      *piVar4 = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    *(undefined1 *)(piVar4 + 1) = puVar6[-1];
    *(undefined1 *)((int)piVar4 + 5) = *puVar6;
    *(undefined1 *)((int)piVar4 + 6) = puVar6[1];
    *(undefined1 *)((int)piVar4 + 7) = puVar6[2];
    *(undefined1 *)(piVar4 + 2) = puVar6[3];
    puVar6 = puVar6 + 0x10;
    piVar4 = piVar4 + 4;
    param_2 = (undefined4 *)((int)param_2 + -1);
  } while (param_2 != (undefined4 *)0x0);
  return param_1;
}







// [PDB] SP::cTribe::CheckForBuildingRepairs - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::CheckForBuildingRepairs - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
void __cdecl __thiscall SP::cTribe::CheckForBuildingRepairs(SP::cTribe *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  local_c = ExceptionList;
  if (*(short *)(param_1 + 4) == 0x200) {
    return (undefined4 *)0x0;
  }
  puVar5 = (undefined4 *)0x0;
  if (*(short *)(param_1 + 4) != 0x20d) {
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(*(ushort *)(param_1 + 6) + 0xc,"Graphics",0);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = *(undefined2 *)(param_1 + 6);
      uVar2 = *(undefined2 *)(param_1 + 4);
      puVar3[2] = 0;
      *puVar3 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
      *(undefined2 *)(puVar3 + 1) = uVar2;
      *(undefined2 *)((int)puVar3 + 6) = uVar1;
      puVar5 = puVar3;
    }
    puVar5[2] = puVar5 + 3;
    memcpy(puVar5 + 3,*(void **)(param_1 + 8),(uint)*(ushort *)(param_1 + 6));
    ExceptionList = local_c;
    return puVar5;
  }
  puVar3 = *(undefined4 **)(param_1 + 8);
  ExceptionList = &local_c;
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x70,"Graphics",0);
  local_4 = 0;
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = FUN_0040d010(puVar4);
  }
  SP::cTribe::ReserveToolsSlots(puVar5 + 3,puVar3);
  ExceptionList = local_c;
  return puVar5;
}




// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
bool8 __fastcall __thiscall SP::cSpear::Update(SP::cSpear *param_1)

{
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213893;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::text_getrect;
  iVar2 = 0;
  iVar3 = (int)(param_1[3] - param_1[2]) >> 2;
  local_4 = 1;
  if (0 < iVar3) {
    do {
      puVar1 = *(undefined4 **)(param_1[2] + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  _Src = (void *)param_1[3];
  _Dst = (void *)param_1[2];
  memcpy(_Dst,_Src,0);
  param_1[3] = param_1[3] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar2 = param_1[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}



















// [PDB] eastl::copy_backward_chooser<EA::AutoRefCount<SP::cTribeTool> *,EA::AutoRefCount<SP::cTribeTool> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cTribeTool> * (EA::AutoRefCount<SP::cTribeTool> *, EA::AutoRefCount<SP::cTribeTool> *, EA::AutoRefCount<SP::cTribeTool> *)
// [PDB] eastl::copy_backward_chooser<EA::AutoRefCount<SP::cTribeTool> *,EA::AutoRefCount<SP::cTribeTool> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cTribeTool> * (EA::AutoRefCount<SP::cTribeTool> *, EA::AutoRefCount<SP::cTribeTool> *, EA::AutoRefCount<SP::cTribeTool> *)
void __thiscall eastl::copy_backward_chooser_EA::AutoRefCount_SP::cTribeTool_EA::AutoRefCount_SP::cTribeTool(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x21c) = param_1;
  return;
}


// [PDB] eastl::uninitialized_move_start<eastl::pair<unsigned int,SP::cFishingHotSpot> *,eastl::pair<unsigned int,SP::cFishingHotSpot> *>
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cFishingHotSpot> * (eastl::pair<unsigned int,SP::cFishingHotSpot> *, eastl::pair<unsigned int,SP::cFishingHotSpot> *, eastl::pair<unsigned int,SP::cFishingHotSpot> *)
// [PDB] eastl::uninitialized_move_start<eastl::pair<unsigned int,SP::cFishingHotSpot> *,eastl::pair<unsigned int,SP::cFishingHotSpot> *>
// [PDB] authentic signature: near_c eastl::pair<unsigned int,SP::cFishingHotSpot> * (eastl::pair<unsigned int,SP::cFishingHotSpot> *, eastl::pair<unsigned int,SP::cFishingHotSpot> *, eastl::pair<unsigned int,SP::cFishingHotSpot> *)
void __fastcall eastl::uninitialized_move_start_eastl::pair_unsigned_int_SP::cFishingHotSpot_eastl::pair_unsigned_int_SP::cFishingHotSpot(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121396a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::text_getrect;
  param_1[1] = &PTR_LAB_0140e950;
  iVar2 = 0;
  local_4 = 3;
  if (0 < (int)param_1[0x11c]) {
    puVar1 = param_1 + 3;
    do {
      FUN_007c3ba0((int)puVar1);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 0x5d;
    } while (iVar2 < (int)param_1[0x11c]);
  }
  FUN_007c3ba0((int)(param_1 + 0xbe));
  local_4._0_1_ = 2;
  SP::cTribeInputStrategy::SignalCameraTrackMouse((int)(param_1 + 0xbe));
  local_4 = CONCAT31(local_4._1_3_,1);
  _eh_vector_destructor_iterator_(param_1 + 3,0x174,2,SP::cTribeInputStrategy::SignalCameraTrackMouse);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}





// [PDB] SP::CreateTribeForSPG
// [PDB] authentic signature: near_c SP::cTribe * (SP::cTribeData *, const SP::cSpeciesProfile *)
// [PDB] SP::CreateTribeForSPG
// [PDB] authentic signature: near_c SP::cTribe * (SP::cTribeData *, const SP::cSpeciesProfile *)
void __fastcall __thiscall SP::CreateTribeForSPG(int param_1)

{
  int *piVar1;
  
  if ((*(char *)(param_1 + 0xd) != '\0') && (*(int *)(param_1 + 0x1bc) != 0)) {
    if ((*(char *)(param_1 + 0xc) != '\0') && (*(char *)(param_1 + 0xe) != '\0')) {
      piVar1 = (int *)FUN_0067dd50();
      (**(code **)(*piVar1 + 0x4c))
                (*(undefined4 *)(param_1 + 0x1bc),*(undefined4 *)(param_1 + 0x220),0);
      return;
    }
    piVar1 = (int *)FUN_0067dd50();
    (**(code **)(*piVar1 + 0x50))(*(undefined4 *)(param_1 + 0x220));
  }
  return;
}











// [PDB] SP::cTribe::LoadTribeArchetypeData - see headers/SP/cTribe.h
// [PDB] authentic signature: near_c bool8 (void)
// [PDB] SP::cTribe::LoadTribeArchetypeData - see headers/SP/cTribe.h
// [PDB] authentic signature: near_c bool8 (void)
void __thiscall SP::cTribe::LoadTribeArchetypeData(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  int aiStack_48 [7];
  void *pvStack_2c;
  undefined4 uStack_24;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01213988;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0067dd60();
  uVar5 = 0;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))(0x7543c109,DAT_0153a2e8,0x40,2,1,8,0x15,0);
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    puVar2[2] = puVar2[2] + 1;
    UNLOCK();
  }
  uStack_24 = 0;
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))(puVar2);
  }
  iVar3 = FUN_011ef750((void *)*puVar2,2,0);
  if (iVar3 != 0) {
    do {
      fVar11 = ((float)(int)uVar5 + 0.5) * 0.03125;
      fVar6 = (float10)(DAT_0153a108 * fVar11);
      fcos(fVar6);
      fVar7 = (float10)(DAT_0153a108 * fVar11 * 3.0);
      fcos(fVar7);
      fsin(fVar6);
      fsin(fVar7);
      uVar4 = SP::cAdjectives::UpdateThumbnail((float *)&stack0xffffff98);
      fVar11 = DAT_0153a108 * fVar11;
      fVar7 = (float10)(fVar11 * 5.0);
      fVar8 = (float10)fcos(fVar7);
      *(uint *)(aiStack_48[0] + uVar5 * 4) = uVar4;
      fVar6 = (float10)1;
      fVar9 = (float10)0.5;
      fStack_58 = (float)((fVar8 + fVar6) * fVar9);
      fVar8 = (float10)(fVar11 * 7.0);
      fVar10 = (float10)fcos(fVar8);
      fStack_54 = (float)((fVar10 + fVar6) * fVar9);
      fVar7 = (float10)fsin(fVar7);
      fStack_50 = (float)((fVar7 + fVar6) * fVar9);
      fVar7 = (float10)fsin(fVar8);
      fStack_4c = (float)(fVar9 * (fVar7 + fVar6));
      uVar4 = SP::cAdjectives::UpdateThumbnail(&fStack_58);
      *(uint *)(aiStack_48[0] + 0x100 + uVar5 * 4) = uVar4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x40);
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))(puVar2);
    }
    FUN_011ef880((void *)*puVar2,(int)aiStack_48);
  }
  piVar1 = puVar2 + 2;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar3 < 1) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    ExceptionList = pvStack_2c;
    return;
  }
  LOCK();
  *piVar1 = *piVar1;
  UNLOCK();
  ExceptionList = pvStack_2c;
  return;
}




// [PDB] eastl::make_heap<cSPVector3 *,SP::`anonymous namespace'::ComparePositions>
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, SP::`anonymous-namespace'::ComparePositions)
// [PDB] eastl::make_heap<cSPVector3 *,SP::`anonymous namespace'::ComparePositions>
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, SP::`anonymous-namespace'::ComparePositions)
void __fastcall eastl::make_heap_cSPVector3_SP::_anonymous_namespace_::ComparePositions(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iStack_4;
  
  if (*(char *)(param_1 + 0xd) != '\0') {
    FUN_00777ae0(0x223,0,'\0');
    if (*(int *)(param_1 + 0x1bc) != 0) {
      piVar2 = (int *)FUN_0067dd50();
      (**(code **)(*piVar2 + 0x50))(*(undefined4 *)(param_1 + 0x220));
    }
  }
  piVar2 = *(int **)(param_1 + 0x1bc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)SP::cBuildingCityHall::Write();
  if (*(int *)(param_1 + 0xe8) != 0) {
    FUN_00761110(*(int *)(param_1 + 0xe8));
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  puVar4 = (undefined4 *)(param_1 + 0xfc);
  puVar6 = (undefined4 *)(param_1 + 300);
  piVar8 = (int *)(param_1 + 0x10c);
  piVar5 = (int *)(param_1 + 0xf4);
  iStack_4 = 2;
  do {
    if (*piVar5 != 0) {
      if (*piVar5 != 0) {
        piVar3 = (int *)(*piVar5 + 8);
        *piVar5 = 0;
        LOCK();
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        LOCK();
        iVar7 = *piVar3;
        *piVar3 = *piVar3;
        UNLOCK();
        if (iVar7 < 1) {
          LOCK();
          *piVar3 = *piVar3 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar3 = *piVar3;
          UNLOCK();
        }
      }
      (**(code **)(*piVar2 + 0x14))(*puVar4,puVar4[1]);
    }
    iVar7 = 4;
    do {
      if (*piVar8 != 0) {
        if (*piVar8 != 0) {
          piVar3 = (int *)(*piVar8 + 8);
          *piVar8 = 0;
          LOCK();
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          LOCK();
          iVar1 = *piVar3;
          *piVar3 = *piVar3;
          UNLOCK();
          if (iVar1 < 1) {
            LOCK();
            *piVar3 = *piVar3 + 1;
            UNLOCK();
          }
          else {
            LOCK();
            *piVar3 = *piVar3;
            UNLOCK();
          }
        }
        (**(code **)(*piVar2 + 0x14))(*puVar6,puVar6[1]);
      }
      piVar8 = piVar8 + 1;
      puVar6 = puVar6 + 2;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    puVar4 = puVar4 + 2;
    piVar5 = piVar5 + 1;
    iStack_4 = iStack_4 + -1;
  } while (iStack_4 != 0);
  return;
}











// [PDB] SP::cTribe::UpdateColor - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::UpdateColor - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
void __fastcall __thiscall SP::cTribe::UpdateColor(SP::cTribe *param_1)

{
  void *pvVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_0067dd60();
  cVar2 = (**(code **)(*piVar4 + 0x28))(0x7543c109,DAT_0153a2e8);
  if (cVar2 == '\0') {
    SP::cTribe::LoadTribeArchetypeData();
    FUN_0077fde0();
  }
  pvVar1 = DAT_015fd918;
  bVar3 = FUN_006a25a0(DAT_015fd918,0x276abef);
  if (((bVar3) && (bVar3 = FUN_006a25a0(pvVar1,0x276abf0), pvVar1 = DAT_015fd918, bVar3)) &&
     (*(int *)(param_1 + 0x1bc) == 0)) {
    *(undefined1 *)(param_1 + 0xd) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    bVar3 = FUN_006a25a0(pvVar1,0x33cb1dac);
    *(bool *)(param_1 + 0x1c4) = bVar3;
    bVar3 = FUN_006a25a0(pvVar1,0x276abf8);
    *(bool *)(param_1 + 0x14) = bVar3;
    bVar3 = FUN_006a25a0(pvVar1,0x65a8c87);
    *(bool *)(param_1 + 0x15) = bVar3;
    if (*(char *)(param_1 + 0x1c4) != '\0') {
      FUN_00780270(param_1);
    }
  }
  return;
}







// [PDB] SP::cTribe::~cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::~cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
void __fastcall __thiscall SP::cTribe::_cTribe(SP::cTribe *param_1)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 3) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))();
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}










// [PDB] SP::cTribe::GetDebugToolTip - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cTribe::GetDebugToolTip - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; eastl::basic_string<char,eastl::allocator> *)
void __thiscall __thiscall SP::cTribe::GetDebugToolTip(SP::cTribe *this, eastl::basic_string<char,eastl::allocator> *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    uVar4 = (param_1[1] - (int)piVar1) / 0xc;
    piVar2 = *(int **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)piVar2) / 0xc) < uVar4) {
      iVar6 = SP::cTribe::UpdateColor(uVar4,piVar1,(int *)param_1[1]);
      SP::cTribe::UpdateColor(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar3);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar4 * 0xc;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar4 * 0xc;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)piVar2) / 0xc;
    if (uVar5 < uVar4) {
      FUN_00760ba0(piVar1,piVar1 + uVar5 * 3,piVar2);
      param_1 = (int *)piVar7[1];
      SP::cTribe::LoadTribeArchetypeData((int *)&param_1,
                   (int *)(*piVar7 + ((*(int *)((int)this + 4) - *(int *)this) / 0xc) * 0xc),param_1
                   ,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0xc;
      return this;
    }
    piVar7 = FUN_00760ba0(piVar1,(int *)param_1[1],piVar2);
    SP::cTribe::UpdateColor(piVar7,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0xc;
  }
  return this;
}







// [PDB] SP::cTribe::UpdateCursorAttachment - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; cSPUIRolloverTribe *)
// [PDB] SP::cTribe::UpdateCursorAttachment - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; cSPUIRolloverTribe *)
void __thiscall __thiscall SP::cTribe::UpdateCursorAttachment(SP::cTribe *this, cSPUIRolloverTribe *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 3;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      piVar1[1] = param_1[1];
      piVar1[2] = param_1[2];
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00760ca0(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}







// [PDB] eastl::vector<SP::cTribeChatArea,eastl::sp_vector_allocator>::clear - see headers/eastl/vector_SP__cTribeChatArea_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribeChatArea,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cTribeChatArea,eastl::sp_vector_allocator>::clear - see headers/eastl/vector_SP__cTribeChatArea_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribeChatArea,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_SP::cTribeChatArea_eastl::sp_vector_allocator_::clear(void *this,int *param_1,undefined4 param_2)

{
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c0d8;
  pvStack_c = ExceptionList;
  local_18 = param_1;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)();
  }
  local_14 = param_2;
  local_10 = param_2;
  local_4 = 0;
  SP::cTribe::UpdateCursorAttachment((void *)((int)this + 0x14),(int *)&local_18);
  local_4 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 4))();
  }
  ExceptionList = pvStack_c;
  return;
}


// [PDB] eastl::vector<SP::cTribeChatArea,eastl::sp_vector_allocator>::insert - see headers/eastl/vector_SP__cTribeChatArea_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribeChatArea,eastl::sp_vector_allocator> *; SP::cTribeChatArea *, unsigned int, const SP::cTribeChatArea *)
// [PDB] eastl::vector<SP::cTribeChatArea,eastl::sp_vector_allocator>::insert - see headers/eastl/vector_SP__cTribeChatArea_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cTribeChatArea,eastl::sp_vector_allocator> *; SP::cTribeChatArea *, unsigned int, const SP::cTribeChatArea *)
void __thiscall eastl::vector_SP::cTribeChatArea_eastl::sp_vector_allocator_::insert(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 9;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      *puVar1 = puVar1[-9];
      SP::cTribe::_cTribe(puVar1 + 1,puVar1 + -8);
      puVar1[6] = puVar1[-3];
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(puVar1 + -2);
      puVar1[8] = puVar1[-1];
    }
    local_4 = 0xffffffff;
    FUN_00782470((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -9),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    SP::cTribe::GetDebugToolTip(param_1 + 1,param_2 + 1);
    param_1[6] = param_2[6];
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
    param_1[8] = param_2[8];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x24;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &local_c;
      goto LAB_0078298b;
    }
  }
  ExceptionList = &local_c;
  local_18 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_14 * 0x24,"Graphics",0);
LAB_0078298b:
  puVar1 = *(undefined4 **)this;
  puVar3 = SP::cTribe::_cTribe(puVar1,param_1,local_18);
  FUN_00781cb0((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    SP::cTribe::_cTribe(puVar3 + 1,param_2 + 1);
    puVar3[6] = param_2[6];
    *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(param_2 + 7);
    puVar3[8] = param_2[8];
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar4 = SP::cTribe::_cTribe(param_1,puVar1,puVar3 + 9);
  FUN_00781cb0((int)param_1,(int)puVar1,(int)(puVar3 + 9));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 9;
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::quick_sort_impl<cSPVector3 *,int,SP::`anonymous namespace'::ComparePositions>
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, int, SP::`anonymous-namespace'::ComparePositions)
// [PDB] eastl::quick_sort_impl<cSPVector3 *,int,SP::`anonymous namespace'::ComparePositions>
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, int, SP::`anonymous-namespace'::ComparePositions)
void __thiscall eastl::quick_sort_impl_cSPVector3_int_SP::_anonymous_namespace_::ComparePositions(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = puVar1 + 9;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      SP::cTribe::_cTribe(puVar1 + 1,param_1 + 1);
      puVar1[6] = param_1[6];
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_1 + 7);
      puVar1[8] = param_1[8];
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    eastl::vector_SP::cTribeChatArea_eastl::sp_vector_allocator_::insert(this,puVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::quick_sort_impl<cSPVector3 *,int,SP::`anonymous namespace'::ComparePositions>
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, int, SP::`anonymous-namespace'::ComparePositions)
// [PDB] eastl::quick_sort_impl<cSPVector3 *,int,SP::`anonymous namespace'::ComparePositions>
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, int, SP::`anonymous-namespace'::ComparePositions)
void __fastcall eastl::quick_sort_impl_cSPVector3_int_SP::_anonymous_namespace_::ComparePositions(int param_1)

{
  eastl::make_heap_cSPVector3_SP::_anonymous_namespace_::ComparePositions(param_1);
  FUN_00782800((void *)(param_1 + 0x30),*(undefined4 **)(param_1 + 0x30),
               *(undefined4 **)(param_1 + 0x34));
                    // WARNING: Could not recover jumptable at 0x00782b22. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  return;
}























