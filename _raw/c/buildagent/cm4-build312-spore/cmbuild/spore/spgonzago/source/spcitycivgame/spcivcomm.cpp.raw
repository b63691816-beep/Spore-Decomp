


// [PDB] EA::AutoRefCount<SP::cCivTokenTranslator>::AutoRefCount<SP::cCivTokenTranslator> - see headers/EA/AutoRefCount_SP__cCivTokenTranslator_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cCivTokenTranslator> *; void)
// [PDB] EA::AutoRefCount<SP::cCivTokenTranslator>::AutoRefCount<SP::cCivTokenTranslator> - see headers/EA/AutoRefCount_SP__cCivTokenTranslator_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cCivTokenTranslator> *; void)
uint __thiscall EA::AutoRefCount_SP::cCivTokenTranslator_::AutoRefCount_SP::cCivTokenTranslator(void *this,int *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  uint3 uVar8;
  int *piVar7;
  undefined3 extraout_var;
  bool bVar9;
  
  uVar6 = SP::cEventLogCommItem::SetEventInstanceID(this,param_1,param_2);
  if (param_1 != *(int **)((int)this + 0x70)) goto LAB_007ff3ef;
  if (param_1 < (int *)0x25a5f96) {
    if (param_1 != (int *)0x25a5f95) {
      uVar8 = (uint3)(uVar6 >> 8);
      if (param_1 < (int *)0x25a5f85) {
        if (((param_1 != (int *)0x25a5f84) && (param_1 != (int *)0x249f699)) &&
           (param_1 != (int *)0x25a5f5a)) {
          return (uint)uVar8 << 8;
        }
      }
      else if (param_1 != (int *)0x25a5f8e) {
        return (uint)uVar8 << 8;
      }
    }
  }
  else if (((param_1 != (int *)0x25a5f9a) && (param_1 != (int *)0x25a61c5)) &&
          (param_1 != (int *)0x25c8cb3)) goto LAB_007ff3ef;
  bVar9 = param_2[8] != 0;
  uVar2 = param_2[6];
  uVar3 = *(uint *)((int)this + 0x74);
  if (uVar3 == 0x7fffffff) {
    uVar6 = 0x7fffffff;
    if ((*(int **)((int)this + 4) == (int *)0x0) ||
       (uVar6 = (**(code **)(**(int **)((int)this + 4) + 0x1c))(), uVar6 != uVar2))
    goto LAB_007ff361;
LAB_007ff333:
    if ((bVar9) || (piVar7 = (int *)SP::cCivModeStrategy::PlayerOwnedCityPercentage(param_2,0), piVar7 == (int *)0x0))
    goto LAB_007ff369;
    piVar7 = (int *)(**(code **)(*piVar7 + 0xc))(0xeeee8218);
  }
  else {
    uVar6 = CONCAT31((int3)(uVar3 >> 8),uVar3 == uVar2);
    if (uVar3 == uVar2) goto LAB_007ff333;
LAB_007ff361:
    if (!bVar9) goto LAB_007ff3ef;
LAB_007ff369:
    piVar7 = (int *)0x0;
  }
  piVar4 = *(int **)((int)this + 0x68);
  if (piVar7 != piVar4) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)();
    }
    *(int **)((int)this + 0x68) = piVar7;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  if (bVar9) {
    bVar1 = *(byte *)((int)this + 0x79);
    bVar5 = (**(code **)(**(int **)((int)this + 4) + 0x28))();
    if (bVar1 != (bVar5 & 1)) {
      (**(code **)(**(int **)((int)this + 4) + 0x7c))(1,CONCAT31((int3)((uint)piVar4 >> 8),bVar1));
    }
  }
  bVar9 = FUN_007fe7d0((void *)((int)this + -0x10),param_2[4] != 0,bVar9);
  uVar6 = CONCAT31(extraout_var,bVar9);
  if (bVar9) {
    uVar6 = (**(code **)(*(int *)((int)this + 8) + 0x3c))(1);
  }
LAB_007ff3ef:
  return uVar6 & 0xffffff00;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cEventLogCommItem>,eastl::sp_vector_allocator>::size - see headers/eastl/vector_EA__AutoRefCount_SP__cEventLogCommItem__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<EA::AutoRefCount<SP::cEventLogCommItem>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cEventLogCommItem>,eastl::sp_vector_allocator>::size - see headers/eastl/vector_EA__AutoRefCount_SP__cEventLogCommItem__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<EA::AutoRefCount<SP::cEventLogCommItem>,eastl::sp_vector_allocator> *; void)
undefined4 * __thiscall eastl::vector_EA::AutoRefCount_SP::cEventLogCommItem_eastl::sp_vector_allocator_::size(void *this,int param_1,int param_2,undefined1 param_3)

{
  FUN_007fbf40(this);
  *(undefined1 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined1 *)((int)this + 0x88) = 0;
  *(undefined ***)this = &PTR_FUN_014161c4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014161ac;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014162a4;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_0141619c;
  *(undefined ***)((int)this + 0x18) = &PTR_LAB_01416140;
  *(undefined1 *)((int)this + 0x89) = 1;
  SP::cCivModeStrategy::HandleSimulationUpdate(this,param_1);
  SP::cCivModeStrategy::HandleSimulationUpdate(this,param_2);
  *(undefined1 *)((int)this + 0x88) = param_3;
  return this;
}


// [PDB] SP::FindTargetPrice
// [PDB] authentic signature: near_c int (const SP::cCivilization *, const SP::cCity *)
// [PDB] SP::FindTargetPrice
// [PDB] authentic signature: near_c int (const SP::cCivilization *, const SP::cCity *)
void __fastcall __thiscall SP::FindTargetPrice(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}











// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
void __fastcall __thiscall SP::DoCivCommAction(undefined4 *param_1)

{
  *param_1 = &PTR_thunk_eastl::remove_EA::AutoRefCount_SP::cSPEditorModel_SP::cSPEditorModel_01416e9c;
  param_1[1] = &PTR_LAB_01416e8c;
  param_1[0x1e] = &PTR_purecall_013eb938;
  FUN_00828670(param_1);
  return;
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
undefined4 * __fastcall __thiscall SP::DoCivCommAction(undefined4 *param_1)

{
  FUN_008286d0(param_1);
  param_1[0x1e] = &PTR_purecall_01442690;
  *param_1 = &PTR_thunk_eastl::remove_EA::AutoRefCount_SP::cSPEditorModel_SP::cSPEditorModel_01416e9c;
  param_1[1] = &PTR_LAB_01416e8c;
  param_1[0x1e] = &PTR_LAB_01416ec4;
  return param_1;
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
undefined4 * __thiscall __thiscall SP::DoCivCommAction(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_thunk_eastl::remove_EA::AutoRefCount_SP::cSPEditorModel_SP::cSPEditorModel_01416e9c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01416e8c;
  *(undefined ***)((int)this + 0x78) = &PTR_purecall_013eb938;
  FUN_00828670(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
void __fastcall __thiscall SP::DoCivCommAction(int param_1)

{
  int *piVar1;
  
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  if (*(int *)(param_1 + 0x58) == 1) {
    eastl::operator_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const(param_1);
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x40))(1);
  }
  return;
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
void __fastcall __thiscall SP::DoCivCommAction(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((0 < *(int *)(param_1 + 0x58)) &&
     (iVar1 = *(int *)(param_1 + 0x58) + -1, *(int *)(param_1 + 0x58) = iVar1, iVar1 == 0)) {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x40))(0);
    eastl::operator_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const(param_1);
    return;
  }
  return;
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
undefined4 __fastcall __thiscall SP::DoCivCommAction(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x1c);
  }
  return 0;
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
undefined4 __fastcall __thiscall SP::DoCivCommAction(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1c);
  }
  return 0;
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
undefined4 __thiscall __thiscall SP::DoCivCommAction(void *this,char param_1)

{
  undefined4 in_EAX;
  undefined3 uVar2;
  int *piVar1;
  undefined3 extraout_var;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)((int)this + 0x40) != param_1) {
    *(char *)((int)this + 0x40) = param_1;
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x78))(*(undefined1 *)((int)this + 0x40));
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
undefined1 __fastcall __thiscall SP::DoCivCommAction(int param_1)

{
  return *(undefined1 *)(param_1 + 0x40);
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
void __thiscall __thiscall SP::DoCivCommAction(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x42) = param_1;
  eastl::operator_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const((int)this);
  return;
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
void __thiscall SP::DoCivCommAction(int *param_1,int *param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00804ed0();
  *param_1 = (int)local_8;
  *param_2 = (int)local_4;
  return;
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
void __fastcall __thiscall SP::DoCivCommAction(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_LAB_01416f24;
  return;
}


// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
// [PDB] SP::DoCivCommAction
// [PDB] authentic signature: near_c void (const SP::cSPConversationAction *, SP::cGameData *, SP::cCity *)
void __fastcall __thiscall SP::DoCivCommAction(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_01416f14;
  return;
}











