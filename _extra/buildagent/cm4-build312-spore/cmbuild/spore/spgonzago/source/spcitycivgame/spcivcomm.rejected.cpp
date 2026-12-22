// [PDB] SP::cEventLogCommItem::SetEventInstanceID - see headers/SP/cEventLogCommItem.h
// [PDB] authentic signature: thiscall void (this: SP::cEventLogCommItem *; unsigned int)
// [PDB] SP::cEventLogCommItem::SetEventInstanceID - see headers/SP/cEventLogCommItem.h
// [PDB] authentic signature: thiscall void (this: SP::cEventLogCommItem *; unsigned int)
uint __thiscall __thiscall SP::cEventLogCommItem::SetEventInstanceID(void *this,int *param_1,int *param_2)

{
  void *this_00;
  int *piVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  piVar1 = param_2;
  piVar3 = (int *)SP::cCivModeStrategy::ContinueLoading(this,param_1,(int)param_2);
  if (param_1 < (int *)0x1d) {
    piVar1 = (int *)piVar1[6];
    if (param_1 == (int *)0x11) {
      uVar5 = *(undefined4 *)((int)this + 0x70);
      this_00 = (void *)((int)this + -0x10);
      piVar3 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
      if (((piVar3 != (int *)0x0) && (*(char *)((int)this + 0x6c) == '\0')) &&
         (*(int **)((int)this + 4) != (int *)0x0)) {
        iVar7 = (**(code **)(**(int **)((int)this + 4) + 0x1c))();
        uVar4 = SP::cCivModeStrategy::HandleSimulationUpdate(this_00,iVar7);
        if ((char)uVar4 == '\0') {
          (**(code **)(*piVar3 + 0x20))(this,uVar5);
          *(undefined1 *)((int)this + 0x6c) = 1;
        }
      }
      bVar2 = (**(code **)(**(int **)((int)this + 4) + 0x28))();
      *(byte *)((int)this + 0x79) = bVar2 & 1;
      param_2 = (int *)0x0;
      iVar7 = (**(code **)(**(int **)((int)this + 4) + 0x1c))();
      uVar5 = SP::cCivModeStrategy::HandleSimulationUpdate(this_00,iVar7);
      piVar8 = (int *)0x0;
      if (((char)uVar5 == '\0') ||
         (uVar6 = FUN_007fed20(this_00,(int *)&param_2,*(int **)((int)this + 0x70),(int *)0x0),
         piVar8 = param_2, (char)uVar6 == '\0')) {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x7c))(1,0);
      }
      else {
        param_2[8] = 1;
        piVar3 = (int *)(**(code **)(*(int *)this + 4))(param_2[0xc],param_2);
        if (*(char *)((int)this + 0x78) != '\0') {
          piVar3 = (int *)FUN_007fa390(piVar8[0xc],piVar8,'\0');
        }
      }
      if (piVar8 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar8 + 8))();
      }
    }
    else {
      piVar3 = (int *)((int)param_1 + -0x12);
      if (piVar3 == (int *)0x0) {
        uVar5 = *(undefined4 *)((int)this + 0x70);
        piVar3 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
        if ((piVar3 != (int *)0x0) && (*(char *)((int)this + 0x6c) != '\0')) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))(this,uVar5,0xffffd8f1);
          *(undefined1 *)((int)this + 0x6c) = 0;
        }
      }
    }
    if (*(int **)((int)this + 4) != (int *)0x0) {
      param_2 = (int *)0x0;
      iVar7 = (**(code **)(**(int **)((int)this + 4) + 0x1c))();
      piVar3 = (int *)SP::cCivModeStrategy::HandleSimulationUpdate((void *)((int)this + -0x10),iVar7);
      if ((char)piVar3 != '\0') {
        piVar3 = (int *)FUN_007fed20((void *)((int)this + -0x10),(int *)&param_2,
                                     *(int **)((int)this + 0x70),piVar1);
        piVar1 = param_2;
        if ((char)piVar3 != '\0') {
          param_2[8] = 0;
          piVar3 = (int *)(**(code **)(*(int *)this + 4))(param_2[0xc],param_2);
          if (*(char *)((int)this + 0x78) != '\0') {
            piVar3 = (int *)FUN_007fa390(piVar1[0xc],piVar1,'\x01');
          }
        }
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar1 + 8))();
        }
      }
    }
  }
  return (uint)piVar3 & 0xffffff00;
}

// [PDB] SP::cCivTokenTranslator::Init - see headers/SP/cCivTokenTranslator.h
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::cCivTokenTranslator::Init - see headers/SP/cCivTokenTranslator.h
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::cCivTokenTranslator::Init(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_01416480;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCivTokenTranslator::Init - see headers/SP/cCivTokenTranslator.h
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::cCivTokenTranslator::Init - see headers/SP/cCivTokenTranslator.h
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::cCivTokenTranslator::Init(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_014164a0;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cEventLogCommItem::Init - see headers/SP/cEventLogCommItem.h
// [PDB] authentic signature: thiscall void (this: SP::cEventLogCommItem *; SP::cGameData *, SP::cCity *, SP::eConversationID, SP::eConversationGroupID, const cSPVector3 *)
// [PDB] SP::cEventLogCommItem::Init - see headers/SP/cEventLogCommItem.h
// [PDB] authentic signature: thiscall void (this: SP::cEventLogCommItem *; SP::cGameData *, SP::cCity *, SP::eConversationID, SP::eConversationGroupID, const cSPVector3 *)
void __thiscall __thiscall SP::cEventLogCommItem::Init(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_01416580;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCivTokenTranslator::TranslateToken - see headers/SP/cCivTokenTranslator.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivTokenTranslator *; const wchar_t *, eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cCivTokenTranslator::TranslateToken - see headers/SP/cCivTokenTranslator.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivTokenTranslator *; const wchar_t *, eastl::basic_string<wchar_t,eastl::allocator> *)
void __thiscall SP::cCivTokenTranslator::TranslateToken(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  undefined4 *puStack_14;
  int **ppiStack_10;
  int *local_8 [2];
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0x801a01;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0x801a1a;
    (**(code **)(*piVar1 + 4))();
  }
  ppiStack_10 = local_8;
  puStack_14 = (undefined4 *)0x5c770db7;
  cVar2 = (**(code **)(*piVar3 + 0x30))();
  if (cVar2 != '\0') {
    if (ppiStack_10 == (int **)0x0) {
      return;
    }
    cVar2 = (*(code *)(*ppiStack_10)[9])(0x1bae779);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_14 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_14);
      DAT_015435bc = *puVar4;
    }
    if (&stack0x00000000 == &DAT_0000000c) {
      return;
    }
    cVar2 = (*(code *)unaff_ESI[9])(0x1bae783,&puStack_14);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_ESI);
      DAT_015435c0 = *puVar4;
    }
  }
  if (ppiStack_10 != (int **)0x0) {
    (*(code *)(*ppiStack_10)[1])();
  }
  return;
}

// [PDB] SP::cCivTokenTranslator::TranslateToken - see headers/SP/cCivTokenTranslator.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivTokenTranslator *; const wchar_t *, eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cCivTokenTranslator::TranslateToken - see headers/SP/cCivTokenTranslator.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCivTokenTranslator *; const wchar_t *, eastl::basic_string<wchar_t,eastl::allocator> *)
bool __thiscall __thiscall SP::cCivTokenTranslator::TranslateToken(void *this,uint param_1)

{
  int iVar1;
  void *local_4;
  
  local_4 = this;
  FUN_00e5c780((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  if (local_4 == (void *)((int)this + 0x10)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)local_4 + 0x14;
  }
  if (iVar1 != *(int *)((int)this + 0x30)) {
    *(int *)((int)this + 0x30) = iVar1;
    eastl::operator_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const((int)this);
  }
  return iVar1 != 0;
}

// [PDB] SP::cEventLogCommManager::AddEventLogCommItem - see headers/SP/cEventLogCommManager.h
// [PDB] authentic signature: thiscall SP::cEventLogCommItem * (this: SP::cEventLogCommManager *; SP::cGameData *, SP::cCity *, SP::eConversationID, SP::eConversationGroupID, unsigned int, unsigned int, const cSPVector3 *, const cSPColorRGBA *)
// [PDB] SP::cEventLogCommManager::AddEventLogCommItem - see headers/SP/cEventLogCommManager.h
// [PDB] authentic signature: thiscall SP::cEventLogCommItem * (this: SP::cEventLogCommManager *; SP::cGameData *, SP::cCity *, SP::eConversationID, SP::eConversationGroupID, unsigned int, unsigned int, const cSPVector3 *, const cSPColorRGBA *)
undefined4 * __thiscall __thiscall SP::cEventLogCommManager::AddEventLogCommItem(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00801f95;
    piVar3 = FUN_009215c0(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00801f95:
  FUN_00801cf0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

