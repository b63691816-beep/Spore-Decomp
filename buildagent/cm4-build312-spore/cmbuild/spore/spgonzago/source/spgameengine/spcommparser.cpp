


// [PDB] eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator>::end - see headers/eastl/vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const SP::cSPDialogResponse * (this: const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator>::end - see headers/eastl/vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const SP::cSPDialogResponse * (this: const eastl::vector<SP::cSPDialogResponse,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_SP::cSPDialogResponse_eastl::sp_vector_allocator_::end(void *this,int param_1,int *param_2,int *param_3,void *param_4)

{
  uint uVar1;
  undefined4 in_stack_ffffff2c;
  undefined4 in_stack_ffffff30;
  undefined4 in_stack_ffffff34;
  undefined4 in_stack_ffffff38;
  undefined4 in_stack_ffffff3c;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 in_stack_ffffff54;
  uint local_98;
  int local_70;
  int local_6c;
  int *local_54;
  void *local_50;
  int local_4c;
  int local_48 [7];
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  if (param_3 != (int *)0x0) {
    SP::cCity::RunCitizenSimulation(param_3,(int *)0xf21a7bdc,(int)&local_8,&local_c,in_stack_ffffff54);
  }
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    uVar2 = 0x4b3248;
    SP::cSPCommParser::GetConditions_cCivilization_cCity_cCity(param_1,param_2,(int *)&local_20,-1);
    local_28 = (int)(local_1c - local_20) >> 2;
    for (local_24 = 0; local_24 < local_28; local_24 = local_24 + 1) {
      local_2c = *(int *)(local_20 + local_24 * 4);
      if ((local_c == 0) ||
         (((local_c != 0 && (local_2c < local_8)) && (*(char *)(local_c + local_2c) != '\0')))) {
        FUN_00440f60(local_48);
        uVar3 = 0x4b32f7;
        uVar1 = FUN_004b3a50(this,local_48,local_2c);
        if ((uVar1 & 0xff) != 0) {
          if (param_4 == (void *)0x0) {
            piVar4 = param_2;
            iVar5 = param_1;
            iVar6 = local_2c;
            FUN_00440ff0(&stack0xffffff2c,local_48);
            FUN_004b8180(in_stack_ffffff2c,in_stack_ffffff30,in_stack_ffffff34,in_stack_ffffff38,
                         in_stack_ffffff3c,uVar2,uVar3,piVar4,iVar5,iVar6);
          }
          else {
            if (local_48[0] == 0) {
              local_50 = (void *)((int)param_4 + 0x4c8);
              FUN_004553b0(local_50,&local_70,&local_2c);
              if (local_70 == local_6c) {
                local_4c = *(int *)((int)local_50 + 4);
              }
              else {
                local_4c = local_70;
              }
              if (local_4c != *(int *)((int)local_50 + 4)) {
                local_54 = (int *)(local_4c + 4);
                local_48[0] = *local_54;
              }
            }
            FUN_00440c40(param_4,local_48,local_2c);
          }
        }
      }
    }
    for (local_98 = local_20; local_98 < local_1c; local_98 = local_98 + 4) {
    }
    FUN_00425990((int *)&local_20);
  }
  return;
}





// [PDB] eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> &>,bool>::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__cSPConversationArchetypeGroup__east_196f91d2.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> &>,bool> *; const eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> &> *, const bool8 *)
// [PDB] eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> &>,bool>::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__cSPConversationArchetypeGroup__east_196f91d2.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> &>,bool> *; const eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> &> *, const bool8 *)
void __thiscall eastl::pair_eastl::rbtree_iterator_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_bool_::pair_eastl::rbtree_iterator_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_bool(void *this,int param_1)

{
  uint *puVar1;
  void *this_00;
  uint local_8;
  
  if (param_1 != 0) {
    local_8 = *(uint *)(param_1 + 0x1c);
    puVar1 = (uint *)(param_1 + 0x4c8);
    this_00 = (void *)FUN_004b5080((void *)((int)this + 0x128),&local_8);
    FUN_004b4fa0(this_00,puVar1);
  }
  return;
}


// [PDB] eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationDialog>,eastl::pair<int const ,SP::cSPConversationDialog> *,eastl::pair<int const ,SP::cSPConversationDialog> &>,bool>::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationDialog>,eastl::pair<int const ,SP::cSPConversationDialog> *,eastl::pair<int const ,SP::cSPConversationDialog> &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__cSPConversationDialog__eastl__pair__4f8d2871.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationDialog>,eastl::pair<int const ,SP::cSPConversationDialog> *,eastl::pair<int const ,SP::cSPConversationDialog> &>,bool> *; const eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationDialog>,eastl::pair<int const ,SP::cSPConversationDialog> *,eastl::pair<int const ,SP::cSPConversationDialog> &> *, const bool8 *)
// [PDB] eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationDialog>,eastl::pair<int const ,SP::cSPConversationDialog> *,eastl::pair<int const ,SP::cSPConversationDialog> &>,bool>::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationDialog>,eastl::pair<int const ,SP::cSPConversationDialog> *,eastl::pair<int const ,SP::cSPConversationDialog> &>,bool> - see headers/eastl/pair_eastl__rbtree_iterator_eastl__pair_int_const__SP__cSPConversationDialog__eastl__pair__4f8d2871.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationDialog>,eastl::pair<int const ,SP::cSPConversationDialog> *,eastl::pair<int const ,SP::cSPConversationDialog> &>,bool> *; const eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationDialog>,eastl::pair<int const ,SP::cSPConversationDialog> *,eastl::pair<int const ,SP::cSPConversationDialog> &> *, const bool8 *)
void __thiscall eastl::pair_eastl::rbtree_iterator_eastl::pair_int_const_SP::cSPConversationDialog_eastl::pair_int_const_SP::cSPConversationDialog_eastl::pair_int_const_SP::cSPConversationDialog_bool_::pair_eastl::rbtree_iterator_eastl::pair_int_const_SP::cSPConversationDialog_eastl::pair_int_const_SP::cSPConversationDialog_eastl::pair_int_const_SP::cSPConversationDialog_bool(void *this,int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int local_28;
  int local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    local_1c = local_8;
    local_8 = (int *)0x0;
    (**(code **)(*piVar2 + 4))();
  }
  local_20 = 0x406a6f00;
  (**(code **)(*piVar1 + 0x2c))(param_4,0x406a6f00,&local_8);
  if (local_8 != (int *)0x0) {
    local_c = 0;
    local_10 = 0;
    SP::cCity::RunCitizenSimulation(local_8,(int *)0xf21a7bdc,(int)&local_10,&local_c,param_4);
    for (local_14 = 0; local_14 < local_10; local_14 = local_14 + 1) {
      if (*(char *)(local_c + local_14) == '\x01') {
        FUN_004553b0((void *)((int)this + 0xc),&local_28,&local_14);
        if (local_28 == local_24) {
          local_18 = *(int *)((int)this + 0x10);
        }
        else {
          local_18 = local_28;
        }
        if (local_18 != *(int *)((int)this + 0x10)) {
          piVar2 = SP::DrawBehaviorInfo((void *)((int)this + 0xc),&local_14);
          piVar2[4] = param_1;
          piVar2[5] = param_2;
          piVar2[6] = param_3;
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return;
}


// [PDB] SP::cSPCommParser::cSPCommParser - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; void)
// [PDB] SP::cSPCommParser::cSPCommParser - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCommParser *; void)
void __thiscall __thiscall SP::cSPCommParser::cSPCommParser(void *this,void *param_1)

{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float local_12c [9];
  int *local_108;
  float local_104 [3];
  undefined1 local_f8 [4];
  int local_f4;
  undefined1 local_f0 [4];
  int local_ec [2];
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  int local_c8;
  char local_c1;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  int local_ac;
  int local_a8;
  char local_a1;
  int local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84 [3];
  float local_78 [3];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int *local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  uint local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 *local_18;
  uint local_8;
  
  local_28 = 0x25e49bb;
  local_30 = 0x265fb07;
  SP::cSPCommParser::GetConditions((int)local_24);
  local_8 = SP::CommWindowDebugDraw((int)param_1);
  for (local_34 = 0; local_34 < local_8; local_34 = local_34 + 1) {
    local_44 = (void *)SP::CommWindowDebugDraw(param_1,local_34);
    local_3c = (undefined4 *)((int)local_44 + 0x4c8);
    local_40 = (undefined4 *)*local_3c;
    local_38 = *(undefined4 **)((int)local_44 + 0x4cc);
    while (local_40 != local_38) {
      local_4c = local_40 + 1;
      local_48 = *local_40;
      local_50 = (int *)0x0;
      piVar2 = (int *)SP::cBuildingCityHall::Read();
      piVar4 = local_50;
      if (local_50 != (int *)0x0) {
        local_108 = local_50;
        local_50 = (int *)0x0;
        (**(code **)(*piVar4 + 4))();
      }
      cVar1 = (**(code **)(*piVar2 + 0x2c))(*local_4c,DAT_015d6cc8,&local_50);
      if (cVar1 != '\0') {
        local_5c = 0.0;
        local_6c = 0.0;
        FUN_0040cf10(local_50,0x25e49bb,&local_5c);
        FUN_0040cf10(local_50,0x265fb07,&local_6c);
        FUN_0044ae00(local_44,local_84,1,'\0','\0');
        pfVar3 = FUN_0041db10(local_12c,local_78,local_84);
        FUN_004098a0(&local_68,pfVar3);
        local_58 = (local_68 * local_64 + local_64 * local_60 + local_68 * local_60) * 2.0;
        local_54 = local_58;
        if (0.0 < local_5c) {
          local_90 = (float)local_4c[1];
          local_8c = local_4c[2];
          local_88 = local_4c[3];
          SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(local_ec,local_20);
          piVar4 = FUN_004b5210(local_24,local_f0,&local_90);
          if (*piVar4 == local_ec[0]) {
            pfVar3 = (float *)SP::cSPCommParser::IsResponseAvailable(local_24,&local_90);
            *pfVar3 = local_54;
          }
          else {
            pfVar3 = (float *)SP::cSPCommParser::IsResponseAvailable(local_24,&local_90);
            *pfVar3 = *pfVar3 + local_54;
          }
        }
        if (0.0 < local_6c) {
          local_9c = (float)local_4c[4];
          local_98 = local_4c[5];
          local_94 = local_4c[6];
          SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_f4,local_20);
          piVar4 = FUN_004b5210(local_24,local_f8,&local_9c);
          if (*piVar4 == local_f4) {
            pfVar3 = (float *)SP::cSPCommParser::IsResponseAvailable(local_24,&local_9c);
            *pfVar3 = local_54;
          }
          else {
            pfVar3 = (float *)SP::cSPCommParser::IsResponseAvailable(local_24,&local_9c);
            *pfVar3 = *pfVar3 + local_54;
          }
        }
      }
      local_40 = local_40 + 8;
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))();
      }
    }
  }
  local_2c = 0.3;
  local_a0 = 0;
  do {
    if (2 < local_a0) {
      FUN_004e8a30(local_18);
      return;
    }
    local_b0 = 0.0;
    local_a1 = '\0';
    SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_ac,local_1c);
    SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_a8,local_20);
    while (local_ac != local_a8) {
      iVar5 = FUN_00564f50(&local_ac);
      local_b4 = *(float *)(iVar5 + 0xc);
      if (local_b0 < local_b4) {
        pfVar3 = (float *)FUN_00564f50(&local_ac);
        local_c0 = *pfVar3;
        local_bc = pfVar3[1];
        local_b8 = pfVar3[2];
        local_c1 = '\0';
        local_c8 = local_a0;
        do {
          local_c8 = local_c8 + -1;
          if (local_c8 < 0) goto LAB_004b43c7;
          pfVar3 = (float *)((int)this + local_c8 * 0xc + 0x17c);
          local_e0 = *pfVar3;
          local_dc = pfVar3[1];
          local_d8 = pfVar3[2];
          pfVar3 = FUN_0041db10(local_104,&local_e0,&local_c0);
          local_d4 = *pfVar3;
          local_d0 = pfVar3[1];
          local_cc = pfVar3[2];
          fVar6 = FUN_0040ae50();
          local_e4 = (float)fVar6;
        } while (local_2c <= local_e4);
        local_c1 = '\x01';
LAB_004b43c7:
        if (local_c1 == '\0') {
          local_b0 = local_b4;
          pfVar3 = (float *)((int)this + local_a0 * 0xc + 0x17c);
          *pfVar3 = local_c0;
          pfVar3[1] = local_bc;
          pfVar3[2] = local_b8;
          local_a1 = '\x01';
        }
      }
      FUN_00422c50(&local_ac);
    }
    if (local_a1 == '\0') {
      local_2c = local_2c - 0.1;
      local_a0 = local_a0 + -1;
    }
    local_a0 = local_a0 + 1;
  } while( true );
}




























// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cEmpire *, SP::cEmpire *, SP::cPlanetRecord *, const SP::cSPMission *)
void * __thiscall __thiscall SP::cSPCommParser::GetConditions(void *this,void *param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)0x0;
  puVar2 = param_3;
  FUN_005673e0(&stack0xffffffe4,&param_2);
  FUN_004b6550(this,param_1,piVar1,puVar2);
  return param_1;
}










// [PDB] SP::cSPDialogResponse::cSPDialogResponse - see headers/SP/cSPDialogResponse.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDialogResponse *; const SP::cSPDialogResponse *)
// [PDB] SP::cSPDialogResponse::cSPDialogResponse - see headers/SP/cSPDialogResponse.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDialogResponse *; const SP::cSPDialogResponse *)
void __thiscall __thiscall SP::cSPDialogResponse::cSPDialogResponse(SP::cSPDialogResponse *this, const SP::cSPDialogResponse *param_1)

{
  if (this != param_1) {
    SP::cSPCommParser::GetConditions(this,*(undefined4 **)this,*(undefined4 **)((int)this + 4));
    FUN_004b7290(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  *(undefined1 *)((int)this + 0x118) = *(undefined1 *)(param_1 + 0x46);
  return this;
}




// [PDB] SP::cSPDialogResponse::cSPDialogResponse - see headers/SP/cSPDialogResponse.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDialogResponse *; const SP::cSPDialogResponse *)
// [PDB] SP::cSPDialogResponse::cSPDialogResponse - see headers/SP/cSPDialogResponse.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDialogResponse *; const SP::cSPDialogResponse *)
void __thiscall __thiscall SP::cSPDialogResponse::cSPDialogResponse(SP::cSPDialogResponse *this, const SP::cSPDialogResponse *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 local_54;
  
  iVar1 = (param_1[1] - *param_1) / 0x11c;
  if (iVar1 == 0) {
    local_54 = 0;
  }
  else {
    local_54 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x11c,4,0);
  }
  *(undefined4 *)this = local_54;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x11c + *(int *)this;
  pvVar2 = FUN_004b6a30((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}




// [PDB] eastl::vector<SP::cSPDialogText const *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPDialogText_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPDialogText const *,eastl::sp_vector_allocator> *; const SP::cSPDialogText * *, const SP::cSPDialogText * *)
// [PDB] eastl::vector<SP::cSPDialogText const *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPDialogText_const___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPDialogText const *,eastl::sp_vector_allocator> *; const SP::cSPDialogText * *, const SP::cSPDialogText * *)
void __cdecl eastl::vector_SP::cSPDialogText_const_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<SP::cSPDialogText const *,eastl::sp_vector_allocator> *param_1, const SP::cSPDialogText * *param_2, const SP::cSPDialogText * *param_3)

{
  undefined4 *puVar1;
  undefined4 *local_20;
  
  puVar1 = eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_1_1_::DoCopySubtree(param_1,param_2,param_3);
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 3) {
  }
  return puVar1;
}


// [PDB] SP::cSPTextGroup::cSPTextGroup - see headers/SP/cSPTextGroup.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTextGroup *; const SP::cSPTextGroup *)
// [PDB] SP::cSPTextGroup::cSPTextGroup - see headers/SP/cSPTextGroup.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTextGroup *; const SP::cSPTextGroup *)
void __thiscall __thiscall SP::cSPTextGroup::cSPTextGroup(SP::cSPTextGroup *this, const SP::cSPTextGroup *param_1)

{
  if (this != param_1) {
    SP::cSPCommParser::GetConditions(this,*(undefined4 **)this,*(undefined4 **)((int)this + 4));
    FUN_004b7290(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  return this;
}




// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> >,1,1>::DoCopySubtree - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__cSPConversationArchetypeGroup__eastl__less_int__east_f0227605.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> > * (this: eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> >,1,1> *; const eastl::rbtree_node<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> > *, eastl::rbtree_node<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> > *)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> >,1,1>::DoCopySubtree - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__cSPConversationArchetypeGroup__eastl__less_int__east_f0227605.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> > * (this: eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> >,1,1> *; const eastl::rbtree_node<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> > *, eastl::rbtree_node<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> > *)
eastl::rbtree_node<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> > * __cdecl eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_1_1_::DoCopySubtree(eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> >,1,1> *param_1, const eastl::rbtree_node<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> > *param_2, eastl::rbtree_node<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> > *param_3)

{
  undefined4 *local_14;
  undefined4 *local_10;
  
  local_14 = param_3;
  for (local_10 = param_1; local_10 != param_2; local_10 = local_10 + 3) {
    if (local_14 != (undefined4 *)0x0) {
      *local_14 = *local_10;
      local_14[1] = local_10[1];
      local_14[2] = local_10[2];
    }
    local_14 = local_14 + 3;
  }
  return local_14;
}


// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__cSPConversationArchetypeGroup__eastl__less_int__east_f0227605.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> &>,bool> (this: eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> >,1,1> *; const eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__cSPConversationArchetypeGroup__eastl__less_int__east_f0227605.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *,eastl::pair<int const ,SP::cSPConversationArchetypeGroup> &>,bool> (this: eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationArchetypeGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationArchetypeGroup> >,1,1> *; const eastl::pair<int const ,SP::cSPConversationArchetypeGroup> *, eastl::integral_constant<bool,1>)
int __thiscall eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_1_1_::DoInsertValue(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x28,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    SP::cSPDialogResponse::cSPDialogResponse((void *)(iVar1 + 0x14),param_1 + 1);
  }
  return iVar1;
}


// [PDB] eastl::vector<SP::cString,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_SP__cString_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cString,eastl::sp_vector_allocator> *; const SP::cString *)
// [PDB] eastl::vector<SP::cString,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_SP__cString_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cString,eastl::sp_vector_allocator> *; const SP::cString *)
void __thiscall eastl::vector_SP::cString_eastl::sp_vector_allocator_::push_back(eastl::vector<SP::cString,eastl::sp_vector_allocator> *this, const SP::cString *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x30,4,0);
  if ((void *)(iVar1 + 0x10) != (void *)0x0) {
    FUN_00440ff0((void *)(iVar1 + 0x10),param_1);
    *(undefined4 *)(iVar1 + 0x2c) = param_1[7];
  }
  return iVar1;
}











// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cCivilization *, const SP::cCity *, const SP::cCity *)
// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cCivilization *, const SP::cCity *, const SP::cCity *)



// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cCivilization *, const SP::cCity *, const SP::cCity *)
// [PDB] SP::cSPCommParser::GetConditions - see headers/SP/cSPCommParser.h
// [PDB] authentic signature: thiscall eastl::bitset<144> (this: SP::cSPCommParser *; const SP::cCivilization *, const SP::cCity *, const SP::cCity *)



// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__cSPConversationAnimationGroup__eastl__less_int__east_ed37368a.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::pair<int const ,SP::cSPConversationAnimationGroup> *,eastl::pair<int const ,SP::cSPConversationAnimationGroup> &>,bool> (this: eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1> *; const eastl::pair<int const ,SP::cSPConversationAnimationGroup> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__cSPConversationAnimationGroup__eastl__less_int__east_ed37368a.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::pair<int const ,SP::cSPConversationAnimationGroup> *,eastl::pair<int const ,SP::cSPConversationAnimationGroup> &>,bool> (this: eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1> *; const eastl::pair<int const ,SP::cSPConversationAnimationGroup> *, eastl::integral_constant<bool,1>)
undefined4 * __thiscall eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationAnimationGroup_1_1_::DoInsertValue(void *this,uint param_1)

{
  eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationAnimationGroup_1_1_::DoInsertValue(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__cSPConversationAnimationGroup__eastl__less_int__east_ed37368a.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::pair<int const ,SP::cSPConversationAnimationGroup> *,eastl::pair<int const ,SP::cSPConversationAnimationGroup> &>,bool> (this: eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1> *; const eastl::pair<int const ,SP::cSPConversationAnimationGroup> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__cSPConversationAnimationGroup__eastl__less_int__east_ed37368a.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::pair<int const ,SP::cSPConversationAnimationGroup> *,eastl::pair<int const ,SP::cSPConversationAnimationGroup> &>,bool> (this: eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1> *; const eastl::pair<int const ,SP::cSPConversationAnimationGroup> *, eastl::integral_constant<bool,1>)
void __fastcall eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationAnimationGroup_1_1_::DoInsertValue(undefined4 *param_1)

{
  *param_1 = &PTR_SP::Audio::cEAPDVoiceManager::_scalar_deleting_destructor;
  FUN_004b9140((int)param_1);
  SP::cSPCommParser::DialogQuery(param_1 + 6);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}








// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__cSPConversationAnimationGroup__eastl__less_int__east_ed37368a.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::pair<int const ,SP::cSPConversationAnimationGroup> *,eastl::pair<int const ,SP::cSPConversationAnimationGroup> &> (this: eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1> *; eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::pair<int const ,SP::cSPConversationAnimationGroup> *,eastl::pair<int const ,SP::cSPConversationAnimationGroup> &>, const eastl::pair<int const ,SP::cSPConversationAnimationGroup> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__cSPConversationAnimationGroup__eastl__less_int__east_ed37368a.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::pair<int const ,SP::cSPConversationAnimationGroup> *,eastl::pair<int const ,SP::cSPConversationAnimationGroup> &> (this: eastl::rbtree<int,eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::cSPConversationAnimationGroup> >,1,1> *; eastl::rbtree_iterator<eastl::pair<int const ,SP::cSPConversationAnimationGroup>,eastl::pair<int const ,SP::cSPConversationAnimationGroup> *,eastl::pair<int const ,SP::cSPConversationAnimationGroup> &>, const eastl::pair<int const ,SP::cSPConversationAnimationGroup> *, eastl::integral_constant<bool,1>)
undefined4 __fastcall eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationAnimationGroup_1_1_::DoInsertValue_cSPConversationAnimationGroup_cSPConversationAnimationGroup_1(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


// [PDB] eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator>::operator[] - see headers/eastl/map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cSPConversationAnimationGroup * (this: eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator> *; const int *)
// [PDB] eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator>::operator[] - see headers/eastl/map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cSPConversationAnimationGroup * (this: eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator> *; const int *)
void __fastcall eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(int param_1)

{
  void *this;
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  iVar1 = 0;
  this = (void *)eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationAnimationGroup_1_1_::DoInsertValue_cSPConversationAnimationGroup_cSPConversationAnimationGroup_1(param_1);
  FUN_010869e0(this,iVar1,iVar2);
  return;
}


// [PDB] eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator>::operator[] - see headers/eastl/map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cSPConversationAnimationGroup * (this: eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator> *; const int *)
// [PDB] eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator>::operator[] - see headers/eastl/map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cSPConversationAnimationGroup * (this: eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator> *; const int *)
SP::cSPConversationAnimationGroup * __thiscall eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator> *this, const int *param_1)

{
  if (*(int *)((int)this + 0xc) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x38) = param_1;
  }
  return;
}


// [PDB] eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator>::operator[] - see headers/eastl/map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cSPConversationAnimationGroup * (this: eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator> *; const int *)
// [PDB] eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator>::operator[] - see headers/eastl/map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cSPConversationAnimationGroup * (this: eastl::map<int,SP::cSPConversationAnimationGroup,eastl::less<int>,eastl::allocator> *; const int *)
void __fastcall eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38) = 0;
  }
  return;
}














