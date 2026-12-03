void __fastcall FUN_00409c00(undefined4 *param_1)

{
  *param_1 = 0x7f7fffff;
  param_1[1] = 0x7f7fffff;
  param_1[2] = 0x7f7fffff;
  param_1[3] = 0xff7fffff;
  param_1[4] = 0xff7fffff;
  param_1[5] = 0xff7fffff;
  return;
}


void __thiscall FUN_00409ce0(void *this,float *param_1,float param_2)

{
  *(float *)this = *param_1 - param_2;
  *(float *)((int)this + 4) = param_1[1] - param_2;
  *(float *)((int)this + 8) = param_1[2] - param_2;
  *(float *)((int)this + 0xc) = *param_1 + param_2;
  *(float *)((int)this + 0x10) = param_1[1] + param_2;
  *(float *)((int)this + 0x14) = param_1[2] + param_2;
  return;
}


void __thiscall FUN_00409dd0(void *this,ushort *param_1)

{
  float *pfVar1;
  float local_bc [3];
  float *local_b0;
  float local_94;
  float *local_90;
  float *local_8c;
  float local_88;
  float local_84;
  float local_80 [3];
  float local_74 [3];
  float local_68 [3];
  float local_5c [3];
  float local_50 [3];
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28 [9];
  
  if ((*param_1 & 2) == 0) {
    local_84 = *(float *)(param_1 + 8);
    FUN_0041dba0(this,&local_84);
    FUN_0041ddb0(this,(float *)(param_1 + 2));
    local_88 = *(float *)(param_1 + 8);
    FUN_0041dba0((float *)((int)this + 0xc),&local_88);
    FUN_0041ddb0((float *)((int)this + 0xc),(float *)(param_1 + 2));
  }
  else {
    local_8c = FUN_0041db10(local_50,(float *)((int)this + 0xc),this);
    local_44 = *local_8c;
    local_40 = local_8c[1];
    local_3c = local_8c[2];
    local_90 = FUN_0041dc10(local_5c,(float *)((int)this + 0xc),this);
    local_38 = *local_90;
    local_34 = local_90[1];
    local_30 = local_90[2];
    local_94 = *(float *)(param_1 + 8);
    local_2c = local_94 * 0.5;
    FUN_0040a0f0((int)(param_1 + 10),(int)local_28);
    FUN_0041dba0(&local_44,&local_2c);
    local_b0 = _Unchecked_idl0<>(local_68,&local_44,local_28);
    local_44 = *local_b0;
    local_40 = local_b0[1];
    local_3c = local_b0[2];
    FUN_0041dba0(&local_38,&local_2c);
    pfVar1 = _Unchecked_idl0<>(local_bc,&local_38,(float *)(param_1 + 10));
    local_38 = *pfVar1;
    local_34 = pfVar1[1];
    local_30 = pfVar1[2];
    FUN_0041ddb0(&local_38,(float *)(param_1 + 2));
    pfVar1 = FUN_0041db10(local_74,&local_38,&local_44);
    *(float *)this = *pfVar1;
    *(float *)((int)this + 4) = pfVar1[1];
    *(float *)((int)this + 8) = pfVar1[2];
    pfVar1 = FUN_0041dc10(local_80,&local_38,&local_44);
    *(float *)((int)this + 0xc) = *pfVar1;
    *(float *)((int)this + 0x10) = pfVar1[1];
    *(float *)((int)this + 0x14) = pfVar1[2];
  }
  return;
}


void __cdecl FUN_0040a0f0(int param_1,int param_2)

{
  undefined4 local_10;
  
  for (local_10 = 0; local_10 < 9; local_10 = local_10 + 1) {
    *(float *)(param_2 + local_10 * 4) = ABS(*(float *)(param_1 + local_10 * 4));
  }
  return;
}


void __thiscall FUN_0040a170(void *this,undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint in_stack_fffffe80;
  int in_stack_fffffe84;
  uint uStack_164;
  undefined4 in_stack_fffffea8;
  undefined4 in_stack_fffffeac;
  undefined4 in_stack_fffffeb0;
  undefined4 uVar6;
  undefined4 *local_100;
  int local_d4 [8];
  undefined4 *local_b4;
  uint local_b0 [9];
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 local_84 [4];
  ushort local_72;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  int *local_2c;
  int *local_28;
  void *local_20;
  uint local_1c [4];
  int local_c;
  void *local_8;
  
  local_8c = param_2;
  local_88 = param_1;
  FUN_00420270((void *)((int)this + 200),&uStack_164,(uint)*(ushort *)((int)param_2 + 6));
  FUN_00420120((void *)((int)this + 200),(uint *)&stack0xfffffe80,
               (uint)*(ushort *)((int)param_2 + 6));
  FUN_00422140((uint *)&local_20,in_stack_fffffe80,in_stack_fffffe84);
  uVar6 = 0x40a209;
  puVar3 = FUN_00420270((void *)((int)this + 200),local_b0,(uint)*(ushort *)((int)param_2 + 6));
  if ((local_20 == (void *)*puVar3) && ((local_20 == local_8 || (local_1c[0] == puVar3[1])))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_004036e0(&local_50);
    local_b4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Editor",0);
    if (local_b4 == (undefined4 *)0x0) {
      local_100 = (undefined4 *)0x0;
    }
    else {
      local_100 = FUN_00401e40(local_b4);
    }
    puVar5 = local_3c;
    if (local_100 != local_3c) {
      if (local_100 != (undefined4 *)0x0) {
        local_100[1] = local_100[1] + 1;
      }
      local_3c = local_100;
      if (puVar5 != (undefined4 *)0x0) {
        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar5);
      }
    }
    FUN_00401ef0(local_3c,param_1);
    local_50 = *param_1;
    local_4c = param_1[1];
    local_48 = param_1[2];
    local_44 = *param_2;
    local_40 = param_2[1];
    piVar4 = (int *)SP::cBuildingCityHall::Read();
    piVar2 = local_2c;
    if (local_2c != (int *)0x0) {
      local_2c = (int *)0x0;
      (**(code **)(*piVar2 + 4))();
    }
    (**(code **)(*piVar4 + 0x2c))();
    piVar4 = (int *)SP::cBuildingCityHall::Read();
    piVar2 = local_28;
    if (local_28 != (int *)0x0) {
      local_28 = (int *)0x0;
      (**(code **)(*piVar2 + 4))();
    }
    (**(code **)(*piVar4 + 0x2c))();
    if ((*(ushort *)(param_2 + 1) & 1) == 0) {
      uStack_164 = 0x40a4a8;
      FUN_004204d0((void *)((int)this + 200),&local_50,(uint)*(ushort *)((int)param_2 + 6));
    }
    else {
      uStack_164 = 0x40a489;
      FUN_004204f0((void *)((int)this + 200),&local_50,(uint)*(ushort *)((int)param_2 + 6));
    }
    FUN_00401f20((int)&local_50);
  }
  else {
    if ((*(ushort *)(param_2 + 1) & 0x100) != 0) {
      local_54 = SP::cSPEffectsWindow::UpdateList(local_1c);
      *(ushort *)(local_54 + 0x10) = *(ushort *)(local_54 + 0x10) | 0x100;
    }
    if ((*(ushort *)(param_2 + 1) & 1) != 0) {
      puVar5 = (undefined4 *)SP::cSPEffectsWindow::UpdateList(local_1c);
      FUN_004063d0(local_84,puVar5);
      uStack_164 = 0x40a529;
      FUN_00420050(&stack0xfffffea8,local_1c);
      uStack_164 = 0x40a559;
      FUN_00420390(local_d4,local_20,in_stack_fffffea8,in_stack_fffffeac,in_stack_fffffeb0,uVar6,
                   local_c,local_8);
      FUN_004204f0((void *)((int)this + 200),local_84,(uint)local_72);
      FUN_00401f20((int)local_84);
    }
  }
  return;
}


undefined1 __thiscall FUN_0040a590(void *this,int *param_1,int *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  void *this_00;
  undefined4 *local_a0;
  char local_9c;
  undefined4 *local_90;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  uint local_24;
  undefined4 *local_20;
  int *local_1c;
  char local_15;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_1c = param_2;
  local_15 = '\0';
  if ((uint)param_1[2] >> 0x1e == 1) {
    uVar4 = FUN_00401d90((int)param_1);
    if ((uVar4 & 0xff) != 0) {
      local_15 = '\x01';
    }
  }
  else {
    local_15 = '\x01';
  }
  if (local_15 == '\0') {
    if (((param_1[1] == 0x2b978c46) || (param_1[1] == 0x438f6347)) || (param_1[1] == 0x3d97a8e4)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) {
      local_14 = *param_1;
      local_10 = param_1[1];
      local_c = param_1[2];
      if (((uint)param_1[2] >> 8 & 0xff) == 0x7e) {
        eastl::vector_SP::cCity::tLinkInfo_eastl::sp_vector_allocator_::DoDestroyValues((int)&local_14,0x62,0);
      }
      if ((((*(ushort *)(local_1c + 1) & 0x20) == 0) &&
          (bVar2 = FUN_006a25a0(DAT_015fd918,0x26cd3a5), bVar2)) &&
         (cVar3 = (**(code **)(*(int *)this + 0x1c))
                            (&local_14,(*(ushort *)(local_1c + 1) & 0x100) != 0), cVar3 != '\0')) {
        local_9c = '\x01';
      }
      else {
        local_9c = '\0';
      }
      local_5 = local_9c;
      if (local_9c == '\0') {
        FUN_00407280(this,&local_14);
        FUN_0040a170(this,&local_14,local_1c);
      }
      else {
        this_00 = (void *)SP::cMeshSimplifier::Simplify(0x40,"Editor",0);
        if (this_00 == (void *)0x0) {
          local_a0 = (undefined4 *)0x0;
        }
        else {
          local_a0 = FUN_00421c80(this_00,0x695e243);
        }
        local_a0[2] = *param_1;
        local_a0[4] = param_1[2];
        local_a0[6] = param_1[1];
        local_a0[8] = *local_1c;
        local_a0[10] = 0;
        piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
        (**(code **)(*piVar5 + 0x18))(0x695e243,local_a0,0,0);
      }
      return 1;
    }
    local_34 = *local_1c;
    local_30 = local_1c[1];
    if (((uint)param_1[2] >> 0x10 & 0xff) == 0x6b) {
      local_30 = local_30 | 0x10;
    }
    local_2c = *param_1;
    local_28 = param_1[1];
    local_24 = param_1[2];
    if ((local_24 >> 0x10 & 0xff) == 0x62) {
      eastl::VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator_::_VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator((int)&local_2c,0);
    }
    uVar1 = FUN_004157d0(this,&local_2c,&local_34);
    return uVar1;
  }
  local_90 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Editor",0);
  if (local_90 == (undefined4 *)0x0) {
    local_90 = (undefined4 *)0x0;
  }
  else {
    FUN_00423110(local_90,0x695e243);
    *local_90 = &PTR_SP::Audio::cListener::Update;
    local_90[0xe] = 0;
  }
  local_20 = local_90;
  local_90[2] = *param_1;
  local_90[4] = param_1[2];
  local_90[6] = param_1[1];
  local_90[8] = *local_1c;
  local_90[10] = 1;
  piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar5 + 0x18))(0x695e243,local_20,0,0);
  return 0;
}


uint __thiscall FUN_0040a9c0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined3 uVar4;
  undefined3 extraout_var;
  char local_70;
  int *local_50;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  char local_e;
  char local_d;
  int *local_c;
  int *local_8;
  
  uVar2 = (**(code **)(*(int *)this + 0x1c))(param_1,0);
  if ((uVar2 & 0xff) == 0) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else if ((param_1[1] == param_2[1]) && (param_1[2] == param_2[2])) {
    local_c = (int *)SP::cBuildingCityHall::Read();
    uVar2 = (**(code **)(*local_c + 0x28))(*param_2,param_2[2]);
    if ((uVar2 & 0xff) == 0) {
      local_8 = (int *)0x0;
      local_d = '\0';
      cVar1 = (**(code **)(*local_c + 0x2c))(*param_1,param_1[2],&local_8);
      if (cVar1 != '\0') {
        local_e = '\0';
        FUN_00407190(local_8,0x66fadbd,&local_e);
        if (local_e != '\0') {
          puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,"Editor",0);
          if (puVar3 == (undefined4 *)0x0) {
            local_50 = (int *)0x0;
          }
          else {
            local_50 = (int *)SP::cCity::DoRemoveBuilding(puVar3);
          }
          local_14 = local_50;
          if (local_50 != (int *)0x0) {
            (**(code **)*local_50)();
          }
          eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValues(local_14,(int *)local_8[0xc]);
          (**(code **)(*local_14 + 0x2c))(local_8);
          (**(code **)(*local_c + 0x34))(local_14,*param_2,param_2[2]);
          eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1(local_14,'\x01');
          local_d = '\x01';
          if (local_14 != (int *)0x0) {
            (**(code **)(*local_14 + 4))();
          }
        }
      }
      uVar2 = (uint)param_1[2] >> 0x10 & 0xff;
      if ((uVar2 == 0x62) && (uVar2 = param_1[2], (uVar2 >> 0x18 & 0x1f) == 0)) {
        local_2c = *param_1;
        local_28 = param_1[1];
        local_20 = *param_2;
        local_1c = param_2[1];
        uVar2 = param_1[2] & 0xe0ffffff | 0x1000000;
        local_24 = uVar2;
        local_18 = uVar2;
        if ((local_d == '\0') ||
           (uVar2 = (**(code **)(*(int *)this + 0x50))(&local_2c,&local_20), (uVar2 & 0xff) == 0)) {
          local_70 = '\0';
        }
        else {
          local_70 = '\x01';
        }
        local_d = local_70;
      }
      cVar1 = local_d;
      uVar4 = (undefined3)(uVar2 >> 8);
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))();
        uVar4 = extraout_var;
      }
      uVar2 = CONCAT31(uVar4,cVar1);
    }
    else {
      uVar2 = uVar2 & 0xffffff00;
    }
  }
  else {
    uVar2 = (uint)param_2 & 0xffffff00;
  }
  return uVar2;
}


void __thiscall FUN_0040ac70(void *this,void *param_1)

{
  uint uVar1;
  float *pfVar2;
  float10 fVar3;
  float local_74 [3];
  int local_68;
  undefined1 *local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50 [3];
  float local_44 [3];
  float local_38;
  int local_34;
  void *local_30;
  uint local_2c;
  int *local_28;
  float local_24;
  uint *local_20;
  float local_1c [3];
  void *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = *(void **)((int)this + 0x334);
  local_c = *(undefined4 *)((int)this + 0x228);
  local_8 = *(undefined4 *)((int)this + 0x230);
  eastl::hashtable_int_eastl::pair_int_const_SP::cBreakpointInfo_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cBreakpointInfo_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::swap(local_1c,local_10);
  local_64 = &stack0xffffff68;
  eastl::VectorBase_EA::AutoRefCount_SP::cCinematicManager::cActionData_eastl::sp_vector_allocator_::GetNewCapacity(local_10);
  SP::cSPCommParser::GetDialogResponses(local_10);
  local_20 = (uint *)((int)this + 0xd80);
  uVar1 = SP::CommWindowDebugDraw((int)local_10);
  *local_20 = uVar1;
  local_28 = (int *)((int)this + 0xd8c);
  FUN_004207e0(local_28,*local_20);
  local_24 = *(float *)((int)this + 0x430);
  for (local_2c = 0; (int)local_2c < (int)*local_20; local_2c = local_2c + 1) {
    local_30 = (void *)SP::CommWindowDebugDraw(local_10,local_2c);
    if (local_30 != (void *)0x0) {
      local_68 = *(int *)((int)local_30 + 0x10);
      local_34 = local_68;
      EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(local_30,local_50,1,'\0','\0');
      pfVar2 = FUN_0041db10(local_74,local_44,local_50);
      local_60 = *pfVar2;
      local_5c = pfVar2[1];
      local_58 = pfVar2[2];
      fVar3 = FUN_0040ae50();
      local_38 = (float)fVar3;
      if ((local_34 != 0) && (local_24 <= local_38)) {
        FUN_00422380(local_28,&local_30);
      }
    }
  }
  *local_20 = local_28[1] - *local_28 >> 2;
  *(undefined4 *)((int)this + 0x10f4) = 0;
  FUN_00422280(param_1,this);
  return;
}


float10 FUN_0040ae50(void)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt();
  return (float10)(float)fVar1;
}


void __thiscall FUN_0040aeb0(void *this,void *param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  int iVar9;
  int **ppiVar10;
  undefined4 *local_15d0;
  undefined4 *local_15c4;
  undefined4 *local_15c0;
  undefined4 *local_15bc;
  undefined4 *local_15b8;
  undefined4 *local_15b4;
  undefined4 *local_15b0;
  int local_15ac;
  undefined4 *local_15a8;
  undefined4 *local_15a4;
  undefined4 *local_1584;
  int *local_1580;
  int local_157c;
  undefined2 local_1560 [92];
  int *local_14a8;
  ushort *local_1494;
  undefined2 local_1490 [32];
  int *local_1450;
  ushort *local_143c;
  undefined2 local_1438 [29];
  undefined1 local_13fd;
  uint local_13fc;
  int *local_13f8;
  int local_13f4;
  int **local_13f0;
  int **local_13ec;
  int local_13a4;
  int *local_13a0;
  int local_139c;
  undefined4 *local_1368;
  undefined4 *local_1364;
  int *local_1360;
  int local_135c;
  int local_1358;
  byte local_1351;
  int local_1350;
  int local_134c;
  int local_1348;
  undefined4 local_1344;
  undefined4 *local_1338;
  undefined4 *local_1334;
  undefined4 *local_132c;
  int local_1328;
  undefined4 *local_1320;
  int local_131c;
  int local_1318;
  int local_1314;
  int local_1310;
  int local_130c;
  int *local_1308;
  void *local_1304;
  void *local_1300;
  undefined4 *local_12fc;
  undefined4 *local_12f8;
  undefined4 *local_12f4;
  int *local_12c4;
  int *local_12c0;
  int *local_12b4;
  undefined4 *local_12b0;
  int *local_12ac;
  undefined4 *local_1290;
  undefined4 *local_1284;
  int *local_1280;
  undefined4 *local_125c;
  undefined4 *local_1258;
  int local_124c;
  int *local_1248;
  int local_1244;
  int *local_1240;
  undefined4 *local_123c;
  int *local_1238;
  int local_1234;
  int *local_1230;
  int *local_122c;
  int *local_1228;
  ushort *local_1224;
  undefined2 local_1220 [29];
  char local_11e5;
  undefined4 *local_11e4;
  int *local_11e0;
  int local_11dc;
  int *local_11d8;
  int local_11d4;
  int *local_11d0;
  ushort local_11cc [28];
  int local_1194;
  int *local_1190;
  undefined4 *local_118c;
  void *local_1188;
  undefined4 *local_1184;
  void *local_1180;
  undefined4 *local_117c;
  undefined4 *local_1178;
  uint local_1174 [6];
  ushort local_115c [28];
  undefined2 local_1124 [28];
  undefined4 local_10ec;
  int local_10e8 [2];
  ushort local_10e0 [28];
  undefined1 local_10a8 [56];
  undefined4 local_1070;
  int local_106c;
  int local_1068;
  undefined4 *local_1064;
  undefined4 *local_1060;
  undefined4 *local_105c;
  undefined4 *local_1058 [2];
  float local_1050;
  ushort local_104c [28];
  uint local_1014 [774];
  int local_3fc;
  uint local_3f8;
  ushort local_3f4 [28];
  int local_3bc;
  ushort local_3b8 [28];
  uint local_380 [70];
  undefined4 local_268;
  int local_264;
  int local_260;
  int local_25c;
  int local_258;
  ushort local_254 [28];
  int local_21c;
  float local_218 [5];
  int local_204;
  int local_200;
  int local_1fc [2];
  undefined4 *local_1f4;
  uint local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  int local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  int local_178;
  int local_174;
  int local_170;
  void *local_16c;
  undefined4 *local_168;
  int local_164;
  undefined4 *local_160;
  undefined4 *local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  ushort local_142;
  int *local_140;
  undefined1 local_13c [4];
  int local_138;
  ushort local_132;
  int *local_130;
  int local_12c;
  int local_128;
  int *local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  char local_109;
  void *local_108;
  ushort local_104 [28];
  int *local_cc;
  int *local_c8;
  int local_b8;
  undefined4 *local_b4;
  ushort local_b0 [28];
  int *local_78;
  char local_71;
  int local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  int *local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined4 *local_50;
  char local_49;
  int *local_48;
  undefined4 *local_44;
  void *local_40;
  int *local_3c;
  int *local_38;
  void *local_34;
  void *local_30;
  float *local_2c;
  int *local_28;
  void *local_24;
  void *local_20;
  int local_1c;
  void *local_18;
  void *local_14;
  void *local_10;
  void *local_c;
  void *local_8;
  
  local_8 = (void *)0x40aebd;
  local_11d0 = (int *)((int)this + 0xd8c);
  if (*(uint *)((int)this + 0x10f4) < (uint)(*(int *)((int)this + 0xd90) - *local_11d0 >> 2)) {
    local_38 = (int *)((int)this + 0xd8c);
    local_3c = (int *)((int)this + 0xd84);
    local_48 = (int *)((int)this + 0x338);
    local_1c = (int)this + 0x34c;
    local_8 = (void *)((int)this + 0x374);
    local_58 = (int *)((int)this + 0x39c);
    local_30 = (void *)((int)this + 0x3b0);
    local_34 = (void *)((int)this + 0x3c8);
    local_54 = (int *)((int)this + 0x388);
    local_24 = (void *)((int)this + 0x438);
    local_18 = (void *)((int)this + 0x510);
    local_14 = (void *)((int)this + 0x8a8);
    local_10 = (void *)((int)this + 0x980);
    local_20 = (void *)((int)this + 0xd18);
    local_44 = (undefined4 *)((int)this + 0xd70);
    local_2c = (float *)((int)this + 0xd74);
    local_50 = (undefined4 *)((int)this + 0xd78);
    local_40 = (void *)((int)this + 0x360);
    local_28 = (int *)((int)this + 0x3dc);
    local_c = (void *)((int)this + 0x10d4);
    local_49 = (*(ushort *)((int)this + 0x238) & 0x100) != 0;
    local_108 = *(void **)(*local_38 + *(int *)((int)this + 0x10f4) * 4);
    local_11d4 = *(int *)((int)local_108 + 0x10);
    local_11d8 = *(int **)((int)local_108 + 0x18);
    local_71 = '\x01';
    local_11dc = *(int *)(local_11d4 + 0x90);
    local_78 = local_11d8;
    local_70 = local_11d4;
    if (local_11dc != 0) {
      local_11e0 = *(int **)(local_11d4 + 0x90);
      if (((local_11e0 == (int *)0x0) ||
          (cVar1 = (**(code **)(*local_11e0 + 0x24))(0x65fc9ab,&local_11e4), cVar1 == '\0')) ||
         (*(short *)((int)local_11e4 + 0x12) != 1)) {
        local_11e5 = '\0';
      }
      else {
        pcVar3 = (char *)FUN_0041e920(local_11e4);
        local_109 = *pcVar3;
        local_11e5 = '\x01';
      }
      if (local_11e5 != '\0') {
        local_71 = '\x01' - (local_109 != '\0');
      }
    }
    FUN_0040ce80(local_104,(undefined2 *)(local_70 + 8));
    SP::cCivilization::UpdateNonTradeVehicles((ushort *)(local_70 + 8));
    local_6c = (undefined4 *)(**(code **)(*local_78 + 0xa8))(local_70,0xffffffff);
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_cc);
    local_64 = (int *)0x0;
    local_b4 = (undefined4 *)0x0;
    local_1224 = (ushort *)(**(code **)(*local_78 + 0x108))(local_70);
    FUN_0040ce80(local_1220,(undefined2 *)(local_70 + 8));
    FUN_0040ccb0(local_1220,local_1224);
    FUN_0040ce80(local_b0,local_1220);
    local_1228 = FUN_0041d900((int *)&local_b4);
    local_122c = FUN_0041d870((int *)&local_64);
    ppiVar10 = &local_cc;
    iVar9 = local_70;
    cVar1 = (**(code **)(*local_78 + 0x100))(local_70,ppiVar10,local_122c,local_1228,local_b0);
    if (cVar1 == '\0') {
      (**(code **)(*local_78 + 0xf0))(local_70,&local_cc,local_b0);
      local_11c = (int)local_c8 - (int)local_cc >> 2;
      for (local_120 = 0; local_120 < local_11c; local_120 = local_120 + 1) {
        local_1248 = local_cc + local_120;
        local_124c = *local_1248;
        SP::cSPMissionScan::Fulfill(local_124c);
      }
    }
    else {
      local_110 = 0;
      bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)&local_cc);
      if (!bVar2) {
        local_1230 = local_cc;
        local_1234 = *local_cc;
        local_110 = SP::cSPMission::GetUITitle(local_1234,5);
      }
      piVar5 = local_64;
      if (*local_3c + local_110 < 0x41) {
        if (*(int *)((int)this + 0x10f4) == 0) {
          *(undefined4 *)((int)this + 0xd88) = 1;
        }
        *local_3c = *local_3c + local_110;
      }
      else {
        if (local_64 != (int *)0x0) {
          local_1238 = local_64;
          local_64 = (int *)0x0;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))();
          }
        }
        puVar7 = local_b4;
        if (local_b4 != (undefined4 *)0x0) {
          local_123c = local_b4;
          local_b4 = (undefined4 *)0x0;
          if (puVar7 != (undefined4 *)0x0) {
            eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar7);
          }
        }
        FUN_00426280(&local_cc,local_cc,local_c8);
        (**(code **)(*local_78 + 0xf0))(local_70,&local_cc,local_b0);
        local_114 = (int)local_c8 - (int)local_cc >> 2;
        for (local_118 = 0; local_118 < local_114; local_118 = local_118 + 1) {
          local_1240 = local_cc + local_118;
          local_1244 = *local_1240;
          SP::cSPMissionScan::Fulfill(local_1244);
        }
      }
    }
    bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)&local_cc);
    if (bVar2) {
      local_105c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x58,"Editor",0);
      if (local_105c == (undefined4 *)0x0) {
        local_125c = (undefined4 *)0x0;
      }
      else {
        local_125c = FUN_0040d160(local_105c);
      }
      local_1058[0] = local_125c;
      if (local_125c != (undefined4 *)0x0) {
        local_1258 = local_125c;
        LOCK();
        local_125c[1] = local_125c[1] + 1;
        UNLOCK();
      }
      FUN_0041ef20(&local_cc,(int *)local_1058);
      if (local_1058[0] != (undefined4 *)0x0) {
        FUN_00404f90(local_1058[0]);
      }
    }
    else if (1 < (uint)((int)local_c8 - (int)local_cc >> 2)) {
      FUN_0041ee90(&local_cc,1);
    }
    FUN_0041ee90(&local_cc,1);
    local_1280 = local_cc;
    local_68 = (undefined4 *)*local_cc;
    local_1060 = local_6c;
    if (local_6c != (undefined4 *)0x0) {
      local_1284 = local_6c;
      LOCK();
      local_6c[1] = local_6c[1] + 1;
      UNLOCK();
    }
    FUN_0041ef20(local_58,(int *)&local_1060);
    if (local_1060 != (undefined4 *)0x0) {
      FUN_00404f90(local_1060);
    }
    local_60 = (local_58[1] - *local_58 >> 2) + -1;
    local_1064 = local_68;
    if (local_68 != (undefined4 *)0x0) {
      local_1290 = local_68;
      LOCK();
      local_68[1] = local_68[1] + 1;
      UNLOCK();
    }
    FUN_0041ef20(local_48,(int *)&local_1064);
    if (local_1064 != (undefined4 *)0x0) {
      FUN_00404f90(local_1064);
    }
    FUN_0041e460(local_8,local_b0);
    FUN_00421080(local_40,&local_71);
    if ((local_64 == (int *)0x0) || (iVar4 = SP::cSPMission::GetUITitle((int)local_68,5), iVar4 < 1)) {
      FUN_00409930(local_115c);
      FUN_00409930(local_1124);
      local_10ec = 0;
      local_12c0 = local_10e8;
      local_10e8[0] = 0;
      local_12c4 = local_10e8 + 1;
      local_10e8[1] = 0;
      FUN_0041f650(local_54,local_115c);
      SP::RandomRange(local_10e8 + 1);
      FUN_004a9b10(local_10e8);
    }
    else {
      local_124 = local_64;
      if (local_64 != (int *)0x0) {
        (**(code **)*local_64)();
      }
      local_12ac = FUN_0041d870((int *)&local_64);
      SP::SetDefaultValue_bool_86103102(local_124);
      local_12b0 = local_b4;
      local_12b4 = local_64;
      FUN_00409930(local_10e0);
      FUN_0040ce80(local_10a8,local_b0);
      local_1070 = 0xffffffff;
      FUN_0041cc20(&local_106c,(int)local_12b4);
      FUN_0041ccc0(&local_1068,(int)local_12b0);
      FUN_0041f650(local_54,local_10e0);
      SP::RandomRange(&local_1068);
      FUN_004a9b10(&local_106c);
      if (local_124 != (int *)0x0) {
        (**(code **)(*local_124 + 4))();
      }
    }
    local_b8 = (local_48[1] - *local_48 >> 2) + -1;
    piVar5 = FUN_004210f0(local_30,&local_b8);
    *piVar5 = local_60;
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_1174);
    FUN_004215f0(local_34,local_1174);
    FUN_00421190(local_1174);
    local_5c = (int *)(*(int *)((int)local_34 + 4) + -0x18);
    SP::cPlayer::Write(local_5c,local_78,local_70,(int)local_68);
    if (local_49 != '\0') {
      FUN_00401990((int)local_68);
      local_128 = FUN_0071ddc0((int)local_68,0x14,0,6,8);
      local_12c = FUN_0071ddc0((int)local_68,0x15,0,6,8);
      if ((-1 < local_128) && (-1 < local_12c)) {
        local_12f4 = (undefined4 *)(local_68[2] + 0x10 + local_128 * 0x20);
        FUN_00401b80(&local_14c,local_12f4);
        local_12f8 = (undefined4 *)(local_68[2] + 0x10 + local_12c * 0x20);
        FUN_00401b80(local_13c,local_12f8);
        local_150 = local_14c;
        for (local_154 = 0; local_154 < local_150; local_154 = local_154 + 1) {
          piVar5 = (int *)SP::cBuildingCityHall::Write();
          local_12fc = (undefined4 *)((uint)local_132 * local_154 + local_138);
          local_164 = (**(code **)(*piVar5 + 0x28))(*local_12fc);
          local_1300 = *(void **)(local_164 + 4);
          if ((local_1300 == (void *)0x0) || ((*(uint *)((int)local_1300 + 8) & 8) == 0)) {
            local_174 = 0;
          }
          else {
            local_174 = FUN_011edcf0(local_1300,0x217);
          }
          local_1304 = *(void **)(local_164 + 4);
          if ((local_1304 == (void *)0x0) || ((*(uint *)((int)local_1304 + 8) & 8) == 0)) {
            local_170 = 0;
          }
          else {
            local_170 = FUN_011edcf0(local_1304,0x244);
          }
          local_1308 = (int *)((uint)local_142 * local_154 + local_148);
          FUN_00426d90(local_5c,&local_1310,local_1308);
          if (local_1310 == local_130c) {
            local_1314 = local_5c[1];
            local_158 = local_1314;
          }
          else {
            local_158 = local_1310;
          }
          local_16c = (void *)0x0;
          local_1318 = local_5c[1];
          if (local_158 != local_1318) {
            local_16c = *(void **)(local_158 + 4);
          }
          if (local_16c == (void *)0x0) {
            local_15a4 = (undefined4 *)0x0;
          }
          else {
            local_131c = FUN_0077cad0(local_16c,0x212);
            if (local_131c < 0) {
              local_15a4 = (undefined4 *)0x0;
            }
            else {
              local_15a4 = *(undefined4 **)
                            (*(int *)(*(int *)((int)local_16c + 8) + local_131c * 4) + 8);
              local_1320 = local_15a4;
            }
          }
          local_168 = local_15a4;
          if (local_16c == (void *)0x0) {
            local_15a8 = (undefined4 *)0x0;
          }
          else {
            local_1328 = FUN_0077cad0(local_16c,0x213);
            if (local_1328 < 0) {
              local_15a8 = (undefined4 *)0x0;
            }
            else {
              local_15a8 = *(undefined4 **)
                            (*(int *)(*(int *)((int)local_16c + 8) + local_1328 * 4) + 8);
              local_132c = local_15a8;
            }
          }
          local_15c = local_15a8;
          if (local_16c == (void *)0x0) {
            local_15ac = -1;
          }
          else {
            local_15ac = FUN_0077cad0(local_16c,0x20d);
          }
          local_178 = local_15ac;
          local_1178 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,"Editor",0);
          if (local_1178 == (undefined4 *)0x0) {
            local_1338 = (undefined4 *)0x0;
          }
          else {
            local_1338 = (undefined4 *)FUN_0077d1d0(local_1178);
          }
          local_160 = local_1338;
          if (local_1338 != (undefined4 *)0x0) {
            local_1334 = local_1338;
            LOCK();
            local_1338[1] = local_1338[1] + 1;
            UNLOCK();
          }
          if (local_168 == (undefined4 *)0x0) {
            if (local_15c != (undefined4 *)0x0) {
              FUN_0040cf60((undefined1 *)&local_1e0);
              local_1e0 = CONCAT31(local_1e0._1_3_,2);
              local_1d8 = local_15c[9];
              local_1dc = local_15c[8];
              local_1d4 = local_15c[10];
              local_1d0 = local_15c[0xb];
              local_1184 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Editor",0);
              if (local_1184 == (undefined4 *)0x0) {
                local_15c0 = (undefined4 *)0x0;
              }
              else {
                FUN_0040cfd0(local_1184,0x210,0x14,0);
                local_1184[3] = local_1e0;
                local_1184[4] = local_1dc;
                local_1184[5] = local_1d8;
                local_1184[6] = local_1d4;
                local_1184[7] = local_1d0;
                *local_1184 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
                if (local_1184 == (undefined4 *)0x0) {
                  local_15bc = (undefined4 *)0x0;
                }
                else {
                  local_15bc = local_1184 + 3;
                }
                local_1184[2] = local_15bc;
                local_15c0 = local_1184;
              }
              SP::cSpear::Update(local_160,local_15c0);
              _vector_constructor_iterator_(&local_1cc,0x10,2,FUN_00402ab0);
              local_1cc = *local_15c;
              local_1c8 = local_15c[1];
              local_1c4 = local_15c[2];
              local_1c0 = local_15c[3];
              local_1bc = local_15c[4];
              local_1b8 = local_15c[5];
              local_1b4 = local_15c[6];
              local_1b0 = local_15c[7];
              local_1188 = (void *)SP::cMeshSimplifier::Simplify(0x2c,"Editor",0);
              if (local_1188 == (void *)0x0) {
                local_15c4 = (undefined4 *)0x0;
              }
              else {
                local_15c4 = FUN_0041d490(local_1188,&local_1cc);
              }
              SP::cSpear::Update(local_160,local_15c4);
            }
          }
          else {
            FUN_0040cf60((undefined1 *)&local_1ac);
            local_1ac = CONCAT31(local_1ac._1_3_,2);
            local_1a4 = local_168[3];
            local_1a8 = local_168[7];
            local_1a0 = 0x3f800000;
            local_19c = 0x3e99999a;
            local_117c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Editor",0);
            if (local_117c == (undefined4 *)0x0) {
              local_15b4 = (undefined4 *)0x0;
            }
            else {
              FUN_0040cfd0(local_117c,0x210,0x14,0);
              local_117c[3] = local_1ac;
              local_117c[4] = local_1a8;
              local_117c[5] = local_1a4;
              local_117c[6] = local_1a0;
              local_117c[7] = local_19c;
              *local_117c = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
              if (local_117c == (undefined4 *)0x0) {
                local_15b0 = (undefined4 *)0x0;
              }
              else {
                local_15b0 = local_117c + 3;
              }
              local_117c[2] = local_15b0;
              local_15b4 = local_117c;
            }
            SP::cSpear::Update(local_160,local_15b4);
            _vector_constructor_iterator_(&local_198,0x10,2,FUN_00402ab0);
            local_198 = *local_168;
            local_194 = local_168[1];
            local_190 = local_168[2];
            local_18c = 0x3f800000;
            local_188 = local_168[4];
            local_184 = local_168[5];
            local_180 = local_168[6];
            local_17c = 0x3f800000;
            local_1180 = (void *)SP::cMeshSimplifier::Simplify(0x2c,"Editor",0);
            if (local_1180 == (void *)0x0) {
              local_15b8 = (undefined4 *)0x0;
            }
            else {
              local_15b8 = FUN_0041d490(local_1180,&local_198);
            }
            SP::cSpear::Update(local_160,local_15b8);
          }
          if (local_170 == 0) {
            if (local_174 == 0) {
              if (-1 < local_178) {
                local_1360 = (int *)(*(int *)((int)local_16c + 8) + local_178 * 4);
                local_1364 = local_160;
                puVar7 = SP::cTribe::CheckForBuildingRepairs(*local_1360);
                SP::cSpear::Update(local_1364,puVar7);
              }
            }
            else {
              local_1f0 = 0;
              local_1ec = 0;
              local_1e8 = 0;
              uVar6 = FUN_0043bf20(local_108,&local_1f0);
              if ((uVar6 & 0xff) == 0) {
                local_1f0 = 0xffffffff;
              }
              local_1ec = 0x2f4e681c;
              local_1344 = 0x40602100;
              local_1e8 = local_1344;
              piVar5 = (int *)FUN_0067dd60();
              local_134c = (**(code **)(*piVar5 + 0x1c))(local_1f0,local_1ec,local_1e8,2);
              local_1e4 = local_134c;
              if (local_134c == 0) {
LAB_0040c264:
                local_1f0 = SP::cSPUISpace::UpdateCargoSlots((byte *)"black",0x811c9dc5,1);
                piVar5 = (int *)FUN_0067dd60();
                local_135c = (**(code **)(*piVar5 + 0x1c))(local_1f0,local_1ec,local_1e8,0);
                iVar4 = local_1e4;
                if (local_135c != local_1e4) {
                  local_1358 = local_1e4;
                  if (local_135c != 0) {
                    LOCK();
                    *(int *)(local_135c + 8) = *(int *)(local_135c + 8) + 1;
                    UNLOCK();
                  }
                  bVar2 = local_1e4 != 0;
                  local_1e4 = local_135c;
                  if (bVar2) {
                    FUN_00402420(iVar4);
                  }
                }
              }
              else {
                LOCK();
                *(int *)(local_134c + 8) = *(int *)(local_134c + 8) + 1;
                UNLOCK();
                local_1351 = *(byte *)(local_134c + 4);
                local_1350 = local_134c;
                local_1348 = local_134c;
                if ((local_1351 & 4) != 0) goto LAB_0040c264;
              }
              if (local_1e4 != 0) {
                local_118c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x70,"Editor",0);
                if (local_118c == (undefined4 *)0x0) {
                  local_15d0 = (undefined4 *)0x0;
                }
                else {
                  local_15d0 = FUN_0040d010(local_118c);
                }
                local_1f4 = local_15d0;
                FUN_0077cb10(local_15d0,0,local_1e4);
                FUN_00777a60(local_1f4,0,1);
                SP::cTribe::GetLastInteraction(local_1f4,0,2);
                SP::cSpear::Update(local_160,local_1f4);
              }
              if (local_1e4 != 0) {
                FUN_00402420(local_1e4);
              }
            }
          }
          local_1368 = local_160;
          bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(local_160 + 2);
          if (bVar2) {
            *(undefined4 *)((uint)local_142 * local_154 + local_148) = 0xffffffff;
          }
          else {
            *(int *)((int)this + 0x10f8) = *(int *)((int)this + 0x10f8) + 1;
            FUN_00420b50(local_c,local_1fc,(int *)&local_160);
            local_13a0 = (int *)(*(int *)((int)local_c + 4) + *(int *)((int)local_c + 8) * 4);
            local_139c = *local_13a0;
            local_1194 = local_139c;
            local_1190 = local_13a0;
            if (local_1fc[0] == local_139c) {
              local_200 = local_28[1] - *local_28 >> 2;
              FUN_0041ef20(local_28,(int *)&local_160);
              piVar5 = (int *)FUN_0041d1f0(local_c,(int *)&local_160);
              *piVar5 = local_200;
              *(int *)((uint)local_142 * local_154 + local_148) = local_200;
              *(int *)((int)this + 0x10fc) = *(int *)((int)this + 0x10fc) + 1;
            }
            else {
              local_13a4 = local_1fc[0];
              *(undefined4 *)((uint)local_142 * local_154 + local_148) =
                   *(undefined4 *)(local_1fc[0] + 4);
            }
          }
          if (local_160 != (undefined4 *)0x0) {
            FUN_00404f90(local_160);
          }
        }
        local_13ec = &local_130;
        if (local_130 != (int *)0x0) {
          (**(code **)(*local_130 + 4))();
        }
        local_13f0 = &local_140;
        if (local_140 != (int *)0x0) {
          (**(code **)(*local_140 + 4))();
        }
      }
    }
    local_13f4 = *(int *)(local_70 + 0x90);
    if (local_13f4 != 0) {
      local_13f8 = *(int **)(local_70 + 0x90);
      uVar6 = SP::cCity::RunCitizenSimulation(local_13f8,(int *)0x32f4549,(int)&local_204,&local_21c,iVar9);
      if ((uVar6 & 0xff) != 0) {
        local_13fc = *(uint *)((int)local_108 + 0xdcc);
        local_13fd = (local_13fc & 0x80) != 0;
        if ((bool)local_13fd) {
          local_143c = (ushort *)FUN_0043d220((int)local_108);
          FUN_0040ce80(local_1438,(undefined2 *)(local_70 + 8));
          FUN_0040ccb0(local_1438,local_143c);
          FUN_0040ce80(local_254,local_1438);
          for (local_258 = 0; local_258 < local_204; local_258 = local_258 + 1) {
            FUN_004206f0(local_24,(undefined4 *)(local_258 * 0xc + local_21c));
            FUN_00420770(local_18,local_254);
          }
        }
        else {
          local_25c = 0;
          local_1450 = *(int **)(local_70 + 0x90);
          SP::cCity::RunCitizenSimulation(local_1450,(int *)0x2a907b6,(int)&local_25c,&local_260,iVar9);
          for (local_264 = 0; local_264 < local_204; local_264 = local_264 + 1) {
            FUN_004206f0(local_24,(undefined4 *)(local_264 * 0xc + local_21c));
            if (local_264 < local_25c) {
              local_1494 = (ushort *)(local_264 * 0x38 + local_260);
              FUN_0040ce80(local_1490,(undefined2 *)(local_70 + 8));
              FUN_0040ccb0(local_1490,local_1494);
              FUN_0040ce80(local_11cc,local_1490);
              FUN_00420770(local_18,local_11cc);
            }
            else {
              FUN_00420770(local_18,(ushort *)(local_70 + 8));
            }
          }
        }
      }
      local_218[1] = 0.0;
      local_218[2] = 0.0;
      local_218[3] = 0.0;
      local_14a8 = *(int **)(local_70 + 0x90);
      uVar6 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_14a8,0xf1fae962,local_218 + 1,iVar9,ppiVar10);
      if ((uVar6 & 0xff) != 0) {
        local_268 = 0xc045a9a3;
        local_3f8 = (**(code **)(*local_78 + 0x84))(local_70);
        FUN_0041d0c0(local_380,local_3f8);
        (**(code **)(*local_78 + 0x90))(local_70,local_380[0]);
        FUN_00409930(local_3b8);
        for (local_3fc = 0; local_3fc < (int)local_3f8; local_3fc = local_3fc + 1) {
          if (*(int *)(local_380[0] + local_3fc * 4) == -0x3fba565d) {
            FUN_00409930(local_104c);
            FUN_0041d510(local_1014,local_3f8);
            (**(code **)(*local_78 + 0x8c))(local_70,local_1014[0]);
            eastl::uninitialized_move_SP::cSPMissionMultiDelivery::tBuyerInfo_SP::cSPMissionMultiDelivery::tBuyerInfo((float *)(local_3fc * 0x30 + local_1014[0]),local_3b8);
            (**(code **)(*local_78 + 0x88))(local_70,local_1014[0],0);
            eastl::uninitialized_move_SP::cSPMissionMultiDelivery::tBuyerInfo_SP::cSPMissionMultiDelivery::tBuyerInfo((float *)(local_3fc * 0x30 + local_1014[0]),local_104c);
            FUN_0040ccb0(local_3b8,local_104c);
            puVar8 = (ushort *)(**(code **)(*local_78 + 0x108))(local_70);
            FUN_0040cd80(local_3b8,puVar8);
            FUN_004222a0(local_1014);
            break;
          }
        }
        local_3bc = -1;
        bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)&local_cc);
        if (!bVar2) {
          local_3bc = (local_54[1] - *local_54) / 0x7c + -1;
        }
        FUN_0040ce80(local_1560,(undefined2 *)(local_70 + 8));
        FUN_0040ccb0(local_1560,local_3b8);
        FUN_0040ce80(local_3f4,local_1560);
        FUN_004206f0(local_14,local_218 + 1);
        FUN_00420770(local_10,local_3f4);
        FUN_00422380(local_20,&local_3bc);
        local_157c = *(int *)((int)local_108 + 0x3e0);
        if (local_157c == 0) {
          FUN_004206f0(local_14,local_218 + 1);
          FUN_00420770(local_10,local_3f4);
          FUN_00422380(local_20,&local_3bc);
        }
        FUN_004209b0(local_380);
      }
      local_218[4] = 0.0;
      local_218[0] = 0.0;
      local_1580 = *(int **)(local_70 + 0x90);
      if (((local_1580 == (int *)0x0) ||
          (cVar1 = (**(code **)(*local_1580 + 0x24))(0x46d0560,&local_1584), cVar1 == '\0')) ||
         (*(short *)((int)local_1584 + 0x12) != 10)) {
        bVar2 = false;
      }
      else {
        puVar7 = FUN_0041ea00(local_1584);
        local_218[4] = (float)*puVar7;
        bVar2 = true;
      }
      if (((bVar2) &&
          (uVar6 = FUN_0040cf10(*(int **)(local_70 + 0x90),0x46d0572,local_218), (uVar6 & 0xff) != 0
          )) && (local_1050 = local_218[0] * *(float *)((int)local_108 + 0x1d8),
                *local_2c <= local_1050 && local_1050 != *local_2c)) {
        *local_44 = local_218[4];
        *local_50 = *(undefined4 *)((int)local_108 + 0x1d8);
      }
    }
    SP::cGamePlantManager::InitForGame((void *)(local_70 + 8),local_104);
    SP::RandomRange((int *)&local_b4);
    FUN_004a9b10((int *)&local_64);
    FUN_0041eb80((int *)&local_cc);
    *(int *)((int)this + 0x10f4) = *(int *)((int)this + 0x10f4) + 1;
    FUN_00422280(param_1,this);
  }
  else {
    FUN_0040d2d0(this,param_1);
  }
  return;
}


void __thiscall FUN_0040ccb0(void *this,ushort *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_40 [36];
  float local_1c [3];
  float local_10 [3];
  
  pfVar1 = (float *)((int)this + 0x14);
  pfVar2 = FUN_0041dca0(local_10,(float *)(param_1 + 2),(float *)((int)this + 0x10));
  pfVar1 = _Unchecked_idl0<>(local_1c,pfVar2,pfVar1);
  FUN_0041ddb0((float *)((int)this + 4),pfVar1);
  puVar3 = _Unchecked_idl0<>(local_40,(int)(param_1 + 10),(float *)((int)this + 0x14));
  puVar5 = (undefined4 *)((int)this + 0x14);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) * *(float *)(param_1 + 8);
  *(ushort *)this = *(ushort *)this | *param_1;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}


void __thiscall FUN_0040cd80(void *this,ushort *param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  float local_34 [3];
  undefined1 local_28 [36];
  
  FUN_0041dba0((float *)((int)this + 4),(float *)(param_1 + 8));
  pfVar1 = _Unchecked_idl0<>(local_34,(float *)((int)this + 4),(float *)(param_1 + 10));
  *(float *)((int)this + 4) = *pfVar1;
  *(float *)((int)this + 8) = pfVar1[1];
  *(float *)((int)this + 0xc) = pfVar1[2];
  FUN_0041ddb0((float *)((int)this + 4),(float *)(param_1 + 2));
  puVar2 = _Unchecked_idl0<>(local_28,(int)this + 0x14,(float *)(param_1 + 10));
  puVar4 = (undefined4 *)((int)this + 0x14);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) * *(float *)(param_1 + 8);
  *(ushort *)this = *(ushort *)this | *param_1;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}


undefined2 * __thiscall FUN_0040ce80(void *this,undefined2 *param_1)

{
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  return this;
}


uint __cdecl FUN_0040cf10(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  uint in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *local_8;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_2,&local_8);
    in_EAX = uVar1 & 0xff;
    if ((in_EAX != 0) && (*(short *)((int)local_8 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_8);
      *param_3 = *puVar2;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


undefined1 * __fastcall FUN_0040cf60(undefined1 *param_1)

{
  *param_1 = 2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[1] = 0x5c;
  param_1[2] = 0x44;
  param_1[3] = 0x26;
  return param_1;
}


undefined4 * __fastcall FUN_0040d010(undefined4 *param_1)

{
  undefined4 *puVar1;
  int local_10;
  undefined4 *local_c;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined2 *)(param_1 + 1) = 0x20d;
  *(undefined2 *)((int)param_1 + 6) = 100;
  param_1[2] = param_1 + 3;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[3] = 0;
  local_10 = 6;
  puVar1 = param_1;
  while (local_c = puVar1 + 4, local_10 = local_10 + -1, -1 < local_10) {
    puVar1[5] = 0;
    puVar1 = local_c;
  }
  memset(param_1 + 3,0,100);
  return param_1;
}


undefined4 * __thiscall FUN_0040d0c0(void *this,uint param_1)

{
  FUN_0040d100((int)this + 0xc);
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


int __fastcall FUN_0040d100(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 6;
  iVar1 = param_1 + 4;
  local_c = param_1 + 100;
  while (local_10 = local_10 + -1, -1 < local_10) {
    iVar1 = local_c + -0x10;
    piVar2 = (int *)(local_c + -0xc);
    local_c = iVar1;
    if (*piVar2 != 0) {
      uVar3 = FUN_00402420(*piVar2);
      iVar1 = (int)uVar3;
    }
  }
  return iVar1;
}


undefined4 * __fastcall FUN_0040d160(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return param_1;
}


undefined4 * __thiscall FUN_0040d230(void *this,uint param_1)

{
  FUN_0040d260(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_0040d260(undefined4 *param_1)

{
  uint local_1c;
  
  SP::cSPCommParser::IsResponseAvailable(param_1 + 0x11);
  for (local_1c = param_1[0xc]; local_1c < (uint)param_1[0xd]; local_1c = local_1c + 0x14) {
  }
  FUN_0050ea50(param_1 + 0xc);
  FUN_0041f8e0(param_1 + 7);
  FUN_0041f760(param_1 + 2);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


void __thiscall FUN_0040d2d0(void *this,void *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  float *pfVar6;
  undefined4 *puVar7;
  uint local_330;
  undefined4 *local_2ec;
  int *local_2e8;
  void *local_2dc;
  int local_2d8;
  void *local_2d4;
  int local_2d0;
  char local_2c9;
  undefined4 *local_2c8;
  int *local_2c4;
  int local_2bc;
  int *local_2b0;
  int *local_2ac;
  undefined4 local_2a8;
  undefined1 local_2a4 [16];
  ushort local_294;
  undefined2 local_292;
  undefined4 local_290;
  undefined1 local_28c [16];
  ushort local_27c;
  undefined2 local_27a;
  undefined1 local_278 [16];
  ushort local_268;
  undefined2 local_266;
  undefined1 local_264 [16];
  ushort local_254;
  undefined2 local_252;
  undefined1 local_250 [16];
  ushort local_240;
  undefined2 local_23e;
  undefined1 local_23c [16];
  ushort local_22c;
  undefined2 local_22a;
  undefined1 local_228 [16];
  ushort local_218;
  undefined2 local_216;
  undefined4 local_214;
  undefined1 local_20d [16];
  ushort local_1fd;
  undefined2 local_1fb;
  undefined1 local_1f9 [16];
  ushort local_1e9;
  undefined2 local_1e7;
  undefined1 local_1e5 [16];
  ushort local_1d5;
  undefined2 local_1d3;
  int local_1d0 [4];
  undefined1 local_1bd [16];
  ushort local_1ad;
  undefined2 local_1ab;
  undefined1 local_1a9 [16];
  ushort local_199;
  undefined2 local_197;
  undefined1 local_195 [16];
  ushort local_185;
  undefined2 local_183;
  undefined1 local_181 [16];
  ushort local_171;
  undefined2 local_16f;
  undefined1 local_16c [16];
  ushort local_15c;
  undefined2 local_15a;
  ushort local_158 [28];
  undefined2 local_120 [28];
  undefined4 local_e8;
  int local_e4 [2];
  float local_dc;
  int local_d8;
  int local_d4;
  uint local_d0;
  uint local_cc;
  float local_bc;
  int local_b8;
  int local_b4;
  undefined1 local_b0 [16];
  ushort local_a0;
  undefined2 local_9e;
  undefined1 local_9c [16];
  ushort local_8c;
  undefined2 local_8a;
  undefined1 local_88 [16];
  ushort local_78;
  undefined2 local_76;
  float local_74;
  int local_70;
  int local_6c;
  undefined1 local_68 [16];
  ushort local_58;
  undefined2 local_56;
  undefined1 local_54 [16];
  ushort local_44;
  undefined2 local_42;
  float local_40;
  int *local_3c;
  undefined4 *local_38;
  undefined1 local_31;
  int local_30;
  int *local_2c;
  int *local_28;
  short *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_28 = *(int **)((int)this + 0x334);
  local_30 = (int)this + 0x234;
  local_3c = (int *)((int)this + 0x388);
  bVar4 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(local_3c);
  if (!bVar4) {
    FUN_00409930(local_158);
    FUN_00409930(local_120);
    local_e8 = 0;
    local_2ac = local_e4;
    local_e4[0] = 0;
    local_2b0 = local_e4 + 1;
    local_e4[1] = 0;
    FUN_0041f650(local_3c,local_158);
    SP::RandomRange(local_e4 + 1);
    FUN_004a9b10(local_e4);
  }
  local_20 = (int *)((int)this + 0x434);
  local_2bc = *local_20;
  if (local_2bc == 0) {
    SP::cSPCommManager::GetOpeningConversation(local_28);
    FUN_00422360(param_1,this);
    return;
  }
  local_1c = (int *)((int)this + 0x438);
  local_14 = (int *)((int)this + 0x510);
  local_10 = (int *)((int)this + 0x8a8);
  local_c = (int *)((int)this + 0x980);
  local_18 = (int *)((int)this + 0xd18);
  local_2c = (int *)((int)this + 0xd70);
  local_38 = (undefined4 *)((int)this + 0xd78);
  local_8 = (int)this + 0x374;
  piVar1 = (int *)*local_20;
  local_15a = 9;
  local_15c = 2;
  FUN_00422eb0(local_16c,(undefined4 *)((int)this + 0xd88));
  (**(code **)(*piVar1 + 0x14))(0x7ff150b,local_16c);
  if ((local_15c & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_16c,'\0');
  }
  bVar4 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(local_1c);
  if (!bVar4) {
    local_40 = 1.0;
    local_2c4 = (int *)*local_20;
    if (((local_2c4 == (int *)0x0) ||
        (cVar5 = (**(code **)(*local_2c4 + 0x24))(0xfba611,&local_2c8), cVar5 == '\0')) ||
       (*(short *)((int)local_2c8 + 0x12) != 0xd)) {
      local_2c9 = '\0';
    }
    else {
      pfVar6 = (float *)FUN_0041ea70(local_2c8);
      local_40 = *pfVar6;
      local_2c9 = '\x01';
    }
    if (local_2c9 != '\0') {
      local_70 = 0;
      local_6c = (local_14[1] - *local_14) / 0x38;
      for (; local_70 < local_6c; local_70 = local_70 + 1) {
        FUN_00409b30((void *)(local_70 * 0x38 + *local_14),local_40);
      }
    }
    local_2d0 = (local_1c[1] - *local_1c) / 0xc;
    local_2d4 = (void *)*local_1c;
    local_58 = 0;
    local_56 = 0;
    SP::cSPUISpace::HandleMessage(local_68,0x20,0x98,local_2d4,0xc,local_2d0);
    local_2d8 = (local_14[1] - *local_14) / 0x38;
    local_2dc = (void *)*local_14;
    local_44 = 0;
    local_42 = 0;
    SP::cSPUISpace::HandleMessage(local_54,0x38,0x98,local_2dc,0x38,local_2d8);
    (**(code **)(*(int *)*local_20 + 0x14))(0x2a907b5,local_68);
    (**(code **)(*(int *)*local_20 + 0x14))(0x2a907b6,local_54);
    if ((local_44 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_54,'\0');
    }
    if ((local_58 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_68,'\0');
    }
  }
  bVar4 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(local_10);
  if (!bVar4) {
    local_74 = 1.0;
    local_2e8 = (int *)*local_20;
    if (((local_2e8 == (int *)0x0) ||
        (cVar5 = (**(code **)(*local_2e8 + 0x24))(0xfba611,&local_2ec), cVar5 == '\0')) ||
       (*(short *)((int)local_2ec + 0x12) != 0xd)) {
      bVar4 = false;
    }
    else {
      pfVar6 = (float *)FUN_0041ea70(local_2ec);
      local_74 = *pfVar6;
      bVar4 = true;
    }
    if (bVar4) {
      local_b8 = 0;
      local_b4 = (local_c[1] - *local_c) / 0x38;
      for (; local_b8 < local_b4; local_b8 = local_b8 + 1) {
        FUN_00409b30((void *)(local_b8 * 0x38 + *local_c),local_74);
      }
    }
    local_a0 = 0;
    local_9e = 0;
    SP::cSPUISpace::HandleMessage(local_b0,0x20,0x98,(void *)*local_10,0xc,(local_10[1] - *local_10) / 0xc);
    local_8c = 0;
    local_8a = 0;
    SP::cSPUISpace::HandleMessage(local_9c,0x38,0x98,(void *)*local_c,0x38,(local_c[1] - *local_c) / 0x38);
    local_78 = 0;
    local_76 = 0;
    SP::cSPUISpace::HandleMessage(local_88,9,0x98,(void *)*local_18,4,local_18[1] - *local_18 >> 2);
    (**(code **)(*(int *)*local_20 + 0x14))(0xf1fae962,local_b0);
    (**(code **)(*(int *)*local_20 + 0x14))(0xf1fae963,local_9c);
    (**(code **)(*(int *)*local_20 + 0x14))(0x4caccce,local_88);
    if ((local_78 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_88,'\0');
    }
    if ((local_8c & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_9c,'\0');
    }
    if ((local_a0 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_b0,'\0');
    }
  }
  cVar5 = (**(code **)(*(int *)*local_20 + 0x1c))(0x720be500);
  if (((cVar5 != '\0') &&
      (cVar5 = (**(code **)(*(int *)*local_20 + 0x1c))(0x720be501), cVar5 != '\0')) &&
     (cVar5 = (**(code **)(*(int *)*local_20 + 0x1c))(0x720be502), cVar5 != '\0')) {
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_d0);
    FUN_004333c0(local_28,(int *)&local_d0);
    local_bc = 0.0;
    local_d8 = (int)(local_cc - local_d0) >> 3;
    for (local_d4 = 0; local_d4 < local_d8; local_d4 = local_d4 + 1) {
      local_dc = *(float *)(local_d0 + 4 + local_d4 * 8) * 0.1;
      uVar2 = *(uint *)(local_d0 + local_d4 * 8);
      if (uVar2 < 0x11b78a72) {
        if (uVar2 == 0x11b78a71) {
          piVar1 = (int *)*local_20;
          local_171 = 0;
          local_16f = 0;
          FUN_00428060(local_181,&local_dc);
          (**(code **)(*piVar1 + 0x14))(0x720be502,local_181);
          if ((local_171 & 4) != 0) {
            SP::cSPUISpace::HandleMessage(local_181,'\0');
          }
        }
        else if (0x6329467 < uVar2) {
          if (uVar2 < 0x632946b) goto LAB_0040dd22;
          if (uVar2 == 0x11b78a70) {
            piVar1 = (int *)*local_20;
            local_185 = 0;
            local_183 = 0;
            FUN_00428060(local_195,&local_dc);
            (**(code **)(*piVar1 + 0x14))(0x720be500,local_195);
            if ((local_185 & 4) != 0) {
              SP::cSPUISpace::HandleMessage(local_195,'\0');
            }
          }
        }
      }
      else if (uVar2 == 0x11b78a72) {
LAB_0040dd22:
        local_bc = local_bc + local_dc;
      }
    }
    piVar1 = (int *)*local_20;
    local_199 = 0;
    local_197 = 0;
    FUN_00428060(local_1a9,&local_bc);
    (**(code **)(*piVar1 + 0x14))(0x720be501,local_1a9);
    if ((local_199 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_1a9,'\0');
    }
    for (local_330 = local_d0; local_330 < local_cc; local_330 = local_330 + 8) {
    }
    SP::cAStar::DrawSearchRecord((int *)&local_d0);
  }
  local_24 = (short *)(**(code **)(*local_28 + 4))();
  if (local_24 != (short *)0x0) {
    puVar7 = FUN_0041df50(local_1d0,local_24);
    local_1ad = 0;
    local_1ab = 0;
    FUN_004279d0(local_1bd,puVar7);
    (**(code **)(*(int *)*local_20 + 0x14))(0x43afa7e,local_1bd);
    if ((local_1ad & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_1bd,'\0');
    }
    FUN_004237d0(local_1d0);
  }
  if (*local_2c != 0) {
    local_1d5 = 0;
    local_1d3 = 0;
    FUN_00427fd0(local_1e5,local_2c);
    (**(code **)(*(int *)*local_20 + 0x14))(0x46d0560,local_1e5);
    if ((local_1d5 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_1e5,'\0');
    }
    local_1e9 = 0;
    local_1e7 = 0;
    FUN_00428060(local_1f9,local_38);
    (**(code **)(*(int *)*local_20 + 0x14))(0x46d0572,local_1f9);
    if ((local_1e9 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_1f9,'\0');
    }
    goto LAB_0040e307;
  }
  local_214 = 1;
  local_1fd = 0;
  local_1fb = 0;
  FUN_00422eb0(local_20d,&local_214);
  (**(code **)(*(int *)*local_20 + 0x14))(0x46d0572,local_20d);
  if ((local_1fd & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_20d,'\0');
  }
  iVar3 = local_28[0x16];
  if (iVar3 < 0x1a4e0709) {
    if (iVar3 != 0x1a4e0708) {
      if (iVar3 < -0x43efbe19) {
        if (iVar3 != -0x43efbe1a) {
          if (iVar3 == -0x7069c235) goto LAB_0040e223;
          if (iVar3 == -0x671fc3f3) goto LAB_0040e296;
          if (iVar3 != -0x65282b56) goto LAB_0040e307;
        }
      }
      else if (iVar3 != -0x3f48bd79) {
        if (iVar3 == -0x3ea96a26) goto LAB_0040e223;
        if (iVar3 != -0x98f55bd) goto LAB_0040e307;
      }
LAB_0040e1ad:
      piVar1 = (int *)*local_20;
      local_218 = 0;
      local_216 = 0;
      FUN_00427fd0(local_228,(undefined4 *)&DAT_013eb2cc);
      (**(code **)(*piVar1 + 0x14))(0x46d0560,local_228);
      if ((local_218 & 4) != 0) {
        SP::cSPUISpace::HandleMessage(local_228,'\0');
      }
      goto LAB_0040e307;
    }
  }
  else if (iVar3 < 0x441cd3e7) {
    if (iVar3 != 0x441cd3e6) {
      if (iVar3 != 0x1f2a25b6) {
        if (iVar3 == 0x2090a11b) goto LAB_0040e296;
        if (iVar3 != 0x2a5147a9) goto LAB_0040e307;
      }
LAB_0040e223:
      piVar1 = (int *)*local_20;
      local_22c = 0;
      local_22a = 0;
      FUN_00427fd0(local_23c,(undefined4 *)&DAT_013eb2d0);
      (**(code **)(*piVar1 + 0x14))(0x46d0560,local_23c);
      if ((local_22c & 4) != 0) {
        SP::cSPUISpace::HandleMessage(local_23c,'\0');
      }
      goto LAB_0040e307;
    }
  }
  else if (iVar3 != 0x449c040f) {
    if (iVar3 != 0x7d433fad) goto LAB_0040e307;
    goto LAB_0040e1ad;
  }
LAB_0040e296:
  piVar1 = (int *)*local_20;
  local_240 = 0;
  local_23e = 0;
  FUN_00427fd0(local_250,(undefined4 *)&DAT_013eb2d4);
  (**(code **)(*piVar1 + 0x14))(0x46d0560,local_250);
  if ((local_240 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_250,'\0');
  }
LAB_0040e307:
  cVar5 = (**(code **)(*(int *)*local_20 + 0x1c))(0x4a5b8d2);
  if (cVar5 == '\0') {
    if (local_28[0x16] == 0x47c10953) {
      piVar1 = (int *)*local_20;
      local_254 = 0;
      local_252 = 0;
      FUN_00427fd0(local_264,(undefined4 *)&DAT_013eb2c4);
      (**(code **)(*piVar1 + 0x14))(0x4a5b8d2,local_264);
      if ((local_254 & 4) != 0) {
        SP::cSPUISpace::HandleMessage(local_264,'\0');
      }
    }
    else if (local_28[0x16] == 0x72c49181) {
      piVar1 = (int *)*local_20;
      local_268 = 0;
      local_266 = 0;
      FUN_00427fd0(local_278,(undefined4 *)&DAT_013eb2c8);
      (**(code **)(*piVar1 + 0x14))(0x4a5b8d2,local_278);
      if ((local_268 & 4) != 0) {
        SP::cSPUISpace::HandleMessage(local_278,'\0');
      }
    }
  }
  local_31 = (*(ushort *)((int)this + 0x238) & 0x100) != 0;
  if ((bool)local_31) {
    local_290 = *(undefined4 *)((int)this + 0x10fc);
    piVar1 = (int *)*local_20;
    local_27c = 0;
    local_27a = 0;
    FUN_00422eb0(local_28c,&local_290);
    (**(code **)(*piVar1 + 0x14))(0xafb4cda4,local_28c);
    if ((local_27c & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_28c,'\0');
    }
    local_2a8 = *(undefined4 *)((int)this + 0x10f8);
    piVar1 = (int *)*local_20;
    local_294 = 0;
    local_292 = 0;
    FUN_00422eb0(local_2a4,&local_2a8);
    (**(code **)(*piVar1 + 0x14))(0x98e3be5,local_2a4);
    if ((local_294 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_2a4,'\0');
    }
  }
  SP::cSPCommManager::GetOpeningConversation(local_28);
  FUN_00422360(param_1,this);
  return;
}


undefined4 __fastcall FUN_0040e5b0(int param_1)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 in_stack_fffff294;
  undefined4 in_stack_fffff298;
  undefined1 local_ce0 [4];
  wchar_t *local_cdc;
  int *local_cd8;
  int local_cd4;
  undefined1 local_cd0 [3276];
  
  local_cd4 = param_1 + 0x234;
  if ((*(ushort *)(param_1 + 0x238) & 4) == 0) goto LAB_0040e7a9;
  local_cdc = L"unknown";
  local_cd8 = (int *)0x0;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  puVar2 = (undefined *)(**(code **)(*piVar1 + 0x38))();
  if (puVar2 == &DAT_00dbdba1) {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar3 = (int *)(**(code **)(*piVar1 + 0x2c))();
    iVar4 = (**(code **)(*piVar3 + 0x40))();
    local_cdc = (wchar_t *)FUN_004ae000(iVar4);
    piVar5 = (int *)SP::cBuildingCityHall::Read();
    piVar1 = local_cd8;
    if (local_cd8 != (int *)0x0) {
      local_cd8 = (int *)0x0;
      (**(code **)(*piVar1 + 4))();
    }
    uVar6 = (**(code **)(*piVar3 + 0x44))(DAT_015d13e8,&local_cd8);
    (**(code **)(*piVar5 + 0x2c))(uVar6);
  }
  uVar7 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_cd8,0x70104290,local_ce0,in_stack_fffff294,in_stack_fffff298);
  if ((uVar7 & 0xff) == 0) {
LAB_0040e76c:
    FUN_0041e050((undefined4 *)(param_1 + 0x400),L"%ls.zpr");
  }
  else {
    puVar2 = SP::StreamableReadFunc_cSPColorRGB();
    if (puVar2 == (undefined *)0x0) goto LAB_0040e76c;
    piVar1 = (int *)SP::StreamableReadFunc_cSPColorRGB();
    (**(code **)(*piVar1 + 0x28))(local_cdc);
    FUN_0041e050((undefined4 *)(param_1 + 0x400),L"%ls/%ls.zpr");
  }
  if (local_cd8 != (int *)0x0) {
    (**(code **)(*local_cd8 + 4))();
  }
LAB_0040e7a9:
  puVar8 = FUN_00418120(local_cd0);
  FUN_00406ac0((void *)(param_1 + 0x42c),puVar8);
  FUN_00418240((int)local_cd0);
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar6 = (**(code **)(*piVar1 + 0x14))(0x29d252f,0,0);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


uint __thiscall FUN_0040e800(void *this,uint param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  
  if (param_1 < 0x52deb9a) {
    if (param_1 == 0x52deb99) {
      uVar1 = FUN_0040f820((void *)((int)this + -4),param_2);
      return CONCAT31(extraout_var_00,uVar1);
    }
    if (param_1 < 0x29d3c4d) {
      if (param_1 == 0x29d3c4c) {
        uVar2 = FUN_00410dd0((int)this + -4);
        return uVar2;
      }
      if (param_1 == 0x2458018) {
        uVar2 = FUN_0040eab0((int)this + -4);
        return uVar2;
      }
      if (param_1 == 0x245801e) {
        uVar2 = FUN_0040f3f0();
        return uVar2;
      }
      if (param_1 == 0x29d252f) {
        uVar2 = FUN_0040e9c0((int)this + -4);
        return uVar2;
      }
    }
    else {
      if (param_1 == 0x29d57f4) {
        if (*(char *)((int)this + 0x255) != '\0') {
          uVar2 = FUN_00410f90((int *)((int)this + -4));
          return uVar2;
        }
        return 0x29d5700;
      }
      if (param_1 == 0x522264d) {
        uVar1 = FUN_0040f4a0((void *)((int)this + -4),param_2);
        return CONCAT31(extraout_var,uVar1);
      }
    }
  }
  else if (param_1 < 0x530781f) {
    if (param_1 == 0x530781e) {
      uVar1 = FUN_0040fe00((void *)((int)this + -4),param_2);
      return CONCAT31(extraout_var_01,uVar1);
    }
    if (param_1 == 0x52deb9e) {
      uVar1 = FUN_004103c0((int)this + -4);
      return CONCAT31(extraout_var_02,uVar1);
    }
    if (param_1 == 0x5302b02) {
      uVar2 = FUN_0040fc00((void *)((int)this + -4),param_2);
      return uVar2;
    }
  }
  else {
    if (param_1 == 0x67b65f1) {
      uVar2 = FUN_0040eb70((int)this + -4);
      return uVar2;
    }
    if (param_1 == 0x67b65f2) {
      uVar2 = FUN_0040f110((int)this + -4);
      return uVar2;
    }
  }
  return param_1 & 0xffffff00;
}


undefined4 __fastcall FUN_0040e9c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)(param_1 + 0x414);
  iVar2 = *(int *)(param_1 + 0x410);
  for (; local_c < iVar1 - iVar2 >> 4; local_c = local_c + 1) {
    SP::cMeshSimplifier::Simplify(*(int *)(*(int *)(param_1 + 0x410) + 0xc + local_c * 0x10));
  }
  spstl::sp_fixed_vector_SP::cSpatialObject_128_::sp_fixed_vector_SP::cSpatialObject_128((undefined4 *)(param_1 + 0x410),*(undefined4 **)(param_1 + 0x410),
               *(undefined4 **)(param_1 + 0x414));
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  uVar3 = FUN_0042ff00((int *)(param_1 + 0x338),*(int *)(param_1 + 0x228),
                       *(void **)(param_1 + 0x230),*(int *)(param_1 + 0x3f8),
                       (int *)(param_1 + 0x39c),(uint *)(param_1 + 0x3b0),(int *)(param_1 + 0x3c8),
                       (uint *)(param_1 + 0x374));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


undefined4 __fastcall FUN_0040eab0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *local_38;
  int *local_34;
  undefined4 *local_30;
  
  local_30 = (undefined4 *)(param_1 + 0x34c);
  FUN_00426280(local_30,(int *)*local_30,*(int **)(param_1 + 0x350));
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  *(undefined4 *)(param_1 + 0x3fc) = 0x10;
  local_34 = *(int **)(param_1 + 0x24c);
  if (local_34 != (int *)0x0) {
    cVar1 = (**(code **)(*local_34 + 0x24))(0x67b804d,&local_38);
    if ((cVar1 != '\0') && (*(short *)((int)local_38 + 0x12) == 9)) {
      puVar2 = FUN_0041e990(local_38);
      *(undefined4 *)(param_1 + 0x3fc) = *puVar2;
    }
  }
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar4 = (**(code **)(*piVar3 + 0x18))(0x67b65f1,0,0,0);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


undefined4 __fastcall FUN_0040eb70(int param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *local_ec;
  int *local_e8;
  ushort *local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int *local_94;
  uint local_90;
  undefined4 *local_6c;
  undefined4 *local_68;
  int local_60;
  int *local_5c;
  undefined4 *local_58;
  int *local_54;
  void *local_50;
  char local_49;
  int local_48;
  undefined4 *local_44;
  uint local_40;
  int local_3c;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  char local_d;
  int local_c;
  int local_8;
  
  local_54 = (int *)(param_1 + 0x338);
  local_8 = *(int *)(param_1 + 0x33c) - *local_54 >> 2;
  local_c = local_8;
  if (*(int *)(param_1 + 0x3fc) < local_8 - *(int *)(param_1 + 0x3f8)) {
    local_c = *(int *)(param_1 + 0x3f8) + *(int *)(param_1 + 0x3fc);
  }
  local_d = (*(ushort *)(param_1 + 0x238) & 0x100) != 0;
  for (local_14 = *(int *)(param_1 + 0x3f8); local_14 < local_c; local_14 = local_14 + 1) {
    local_58 = (undefined4 *)(*(int *)(param_1 + 0x338) + local_14 * 4);
    local_18 = (undefined4 *)*local_58;
    local_1c = local_14 * 0x38 + *(int *)(param_1 + 0x374);
    if (local_d != '\0') {
      FUN_006dbed0(local_18,local_1c,(undefined4 ****)0x2);
    }
    local_5c = (int *)(*(int *)(param_1 + 0x338) + local_14 * 4);
    local_60 = *local_5c;
    eastl::vector_enum_SP::eMissionID_eastl::sp_vector_allocator_::_vector_enum_SP::eMissionID_eastl::sp_vector_allocator((byte *)(local_14 * 0x38 + *(int *)(param_1 + 0x374)),local_60);
    if (local_d != '\0') {
      local_50 = (void *)SP::cMeshSimplifier::Simplify(0x58,"Editor",0);
      if (local_50 == (void *)0x0) {
        local_6c = (undefined4 *)0x0;
      }
      else {
        local_6c = FUN_0040f070(local_50,(int)local_18);
      }
      local_44 = local_6c;
      if (local_6c != (undefined4 *)0x0) {
        local_68 = local_6c;
        LOCK();
        local_6c[1] = local_6c[1] + 1;
        UNLOCK();
      }
      eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_::operator((int)local_6c,0,2);
      FUN_0041ef20((void *)(param_1 + 0x34c),(int *)&local_44);
      FUN_0041d590((int *)&local_40);
      local_48 = FUN_0071ddc0((int)local_18,0x14,0,0,0xe);
      if (-1 < local_48) {
        FUN_00422380(&local_40,&local_48);
      }
      local_20 = FUN_0071ddc0((int)local_18,8,2,0,0xe);
      if (-1 < local_20) {
        FUN_00422380(&local_40,&local_20);
      }
      bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)&local_40);
      if (!bVar1) {
        local_90 = local_40;
        SP::cSPMissionScan::Update((int)local_18,(int)(local_3c - local_40) >> 2,local_40);
      }
      FUN_004209b0(&local_40);
      if (local_44 != (undefined4 *)0x0) {
        FUN_00404f90(local_44);
      }
    }
    local_94 = (int *)(*(int *)(param_1 + 0x338) + local_14 * 4);
    local_98 = *local_94;
    eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_::operator(local_98,0,1);
    local_9c = local_14 * 0x7c + *(int *)(param_1 + 0x388);
    local_a0 = *(int *)(local_9c + 0x74);
    if (local_a0 != 0) {
      local_a4 = (ushort *)(local_14 * 0x38 + *(int *)(param_1 + 0x374));
      SP::cGamePlantManager::InitForGame((void *)(local_14 * 0x7c + *(int *)(param_1 + 0x388)),local_a4);
      FUN_0040efa0(local_14 * 0x7c + *(int *)(param_1 + 0x388));
    }
  }
  if (local_c < local_8) {
    *(int *)(param_1 + 0x3f8) = local_c;
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uVar4 = (**(code **)(*piVar3 + 0x18))(0x67b65f1,0,0,0);
  }
  else {
    local_49 = '\x01';
    local_e8 = *(int **)(param_1 + 0x24c);
    if (local_e8 != (int *)0x0) {
      cVar2 = (**(code **)(*local_e8 + 0x24))(0x521fc0e,&local_ec);
      if ((cVar2 != '\0') && (*(short *)((int)local_ec + 0x12) == 1)) {
        pcVar5 = (char *)FUN_0041e920(local_ec);
        local_49 = *pcVar5;
      }
    }
    if (local_49 == '\0') {
      piVar3 = (int *)SP::cBuildingCityHall::Write();
      uVar4 = (**(code **)(*piVar3 + 0x44))(0x245801e);
    }
    else {
      piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
      uVar4 = (**(code **)(*piVar3 + 0x18))(0x67b65f2,0,0,0);
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


void __fastcall FUN_0040efa0(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float local_40 [3];
  undefined4 *local_34;
  undefined4 *local_30;
  float local_2c;
  undefined1 local_28 [36];
  
  *(float *)(param_1 + 0x10) = 1.0 / *(float *)(param_1 + 0x10);
  local_34 = FUN_0041ded0(local_28,param_1 + 0x14);
  local_30 = (undefined4 *)(param_1 + 0x14);
  puVar3 = local_34;
  puVar4 = local_30;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -*(float *)(param_1 + 0x10);
  FUN_0041dba0((float *)(param_1 + 4),&local_2c);
  pfVar1 = _Unchecked_idl0<>(local_40,(float *)(param_1 + 4),(float *)(param_1 + 0x14));
  *(float *)(param_1 + 4) = *pfVar1;
  *(float *)(param_1 + 8) = pfVar1[1];
  *(float *)(param_1 + 0xc) = pfVar1[2];
  return;
}


undefined4 * __thiscall FUN_0040f070(void *this,int param_1)

{
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  FUN_0041f6c0((void *)((int)this + 8),(int *)(param_1 + 8));
  FUN_0041f840((void *)((int)this + 0x1c),(int *)(param_1 + 0x1c));
  eastl::vector_SP::cRockSpeciesInfo_eastl::sp_vector_allocator_::clear((void *)((int)this + 0x30),(int *)(param_1 + 0x30));
  FUN_0041fa20((void *)((int)this + 0x44),(int *)(param_1 + 0x44));
  return this;
}


undefined4 __fastcall FUN_0040f110(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_stack_ffffff64;
  uint local_38;
  int local_34 [3];
  undefined1 local_28 [8];
  int local_20 [5];
  undefined4 local_c;
  char local_5;
  
  local_c = 0x40b1a842;
  local_5 = '\0';
  SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(*(int **)(param_1 + 0x24c),0x5b9a4fb,&local_c,in_stack_ffffff64,param_1);
  FUN_00407190(*(int **)(param_1 + 0x24c),0x5b9a1ec,&local_5);
  if (local_5 == '\0') {
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    FUN_00429360(local_28);
    eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(local_34,*(int *)(param_1 + 0x33c) - *(int *)(param_1 + 0x338) >> 2);
    for (local_38 = 0; local_38 < (uint)(*(int *)(param_1 + 0x33c) - *(int *)(param_1 + 0x338) >> 2)
        ; local_38 = local_38 + 1) {
      if (*(char *)(*(int *)(param_1 + 0x360) + local_38) != '\0') {
        FUN_0041ef20(local_34,(int *)(*(int *)(param_1 + 0x338) + local_38 * 4));
      }
    }
    SP::cSPToolObject::AttackInProgress(local_34,(int *)0x2e9e052,0x2e9e05e,(int *)0x0,(uint *)(param_1 + 0x388),(int *)0x0
                );
    iVar2 = (**(code **)(**(int **)(param_1 + 0x74) + 0xc))(0x2e9e052,0x2e9e05e,0);
    piVar3 = (int *)(param_1 + 0x3f0);
    if (iVar2 != *piVar3) {
      puVar1 = (undefined4 *)*piVar3;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
      }
      *piVar3 = iVar2;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0040f360(puVar1);
      }
    }
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    FUN_004303e0(local_20,*(undefined4 *)(param_1 + 0x74),local_c,0);
    FUN_0041eb80(local_20);
    uVar4 = FUN_0041eb80(local_34);
  }
  else {
    uVar4 = FUN_004303e0(param_1 + 0x338,*(undefined4 *)(param_1 + 0x74),local_c,1);
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


undefined4 __fastcall FUN_0040f360(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if ((int)param_1[0x10] < 2) {
    (**(code **)(*(int *)*param_1 + 0x170))(param_1,(param_1[1] & 0x80000000) != 0);
    uVar1 = 0;
  }
  else {
    param_1[0x10] = param_1[0x10] + -1;
    uVar1 = param_1[0x10];
  }
  return uVar1;
}


undefined4 FUN_0040f3f0(void)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  bVar1 = FUN_006a25a0(DAT_015fd918,0x1a91189c);
  if (bVar1) {
    piVar2 = (int *)FUN_0067dd40();
    (**(code **)(*piVar2 + 200))(&local_c);
  }
  else {
    piVar2 = (int *)FUN_0067dd40();
    (**(code **)(*piVar2 + 0xbc))(&local_c);
  }
  piVar2 = (int *)SP::cBuildingCityHall::Write();
  piVar3 = (int *)FUN_0067dd60();
  uVar4 = (**(code **)(*piVar2 + 0x1c))(local_c,local_8,0,1,0);
  uVar4 = (**(code **)(*piVar3 + 0x5c))(uVar4);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


undefined1 __thiscall FUN_0040f4a0(void *this,int param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  void *local_9c;
  void *local_94;
  undefined4 *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  undefined4 *local_60;
  int *local_5c;
  int *local_58;
  int local_54;
  undefined1 local_4d;
  int *local_4c;
  undefined4 *local_48;
  int *local_44;
  undefined4 *local_40;
  int local_3c;
  char local_35;
  int local_34 [4];
  int local_24;
  int local_20 [4];
  int local_10 [3];
  
  if ((*(char *)((int)this + 0x259) == '\0') ||
     (local_54 = *(int *)((int)this + 0x23c), local_54 == 0)) {
    local_4d = 0;
  }
  else {
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    piVar2 = (int *)FUN_0067dd40();
    (**(code **)(*piVar2 + 0xec))(2,local_34);
    piVar2 = (int *)FUN_0067dd40();
    (**(code **)(*piVar2 + 0xec))(4,local_10);
    piVar2 = (int *)FUN_0067dd40();
    (**(code **)(*piVar2 + 0xec))(3,local_20);
    local_24 = param_1;
    local_34[3] = *(undefined4 *)(param_1 + 0x10);
    local_20[3] = *(int *)(param_1 + 0x18);
    if (((local_20[3] == local_34[0]) || (local_20[3] == local_10[0])) ||
       (local_20[3] == local_20[0])) {
      local_40 = *(undefined4 **)(param_1 + 8);
      local_3c = 0x530781e;
      if ((local_20[3] == local_34[0]) || (local_20[3] == local_10[0])) {
        local_3c = 0x52deb99;
      }
      local_48 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Graphics",0);
      if (local_48 == (undefined4 *)0x0) {
        local_60 = (undefined4 *)0x0;
      }
      else {
        local_60 = (undefined4 *)EA::Swarm::cTransform::MakeIdentity(local_48);
      }
      local_5c = (int *)((int)this + 0x117c);
      if (local_60 != (undefined4 *)*local_5c) {
        local_58 = (int *)*local_5c;
        if (local_60 != (undefined4 *)0x0) {
          (**(code **)*local_60)();
        }
        *local_5c = (int)local_60;
        if (local_58 != (int *)0x0) {
          (**(code **)(*local_58 + 4))();
        }
      }
      local_4c = (int *)SP::cMeshSimplifier::Simplify(0x40,"Graphics",0);
      if (local_4c == (int *)0x0) {
        local_64 = (int *)0x0;
      }
      else {
        FUN_00423110(local_4c,local_3c);
        *local_4c = (int)&PTR_SP::Audio::cListener::Update;
        local_4c[0xe] = 0;
        local_64 = local_4c;
      }
      local_44 = local_64;
      if (local_64 != (int *)0x0) {
        (**(code **)(*local_64 + 4))();
      }
      local_68 = local_44 + 2;
      local_44[4] = local_20[3];
      local_35 = '\0';
      local_6c = *(int **)((int)this + 0x24c);
      if (((local_6c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_6c + 0x24))(0x680a2b1,&local_70), cVar1 != '\0')) &&
         (*(short *)((int)local_70 + 0x12) == 1)) {
        pcVar3 = (char *)FUN_0041e920(local_70);
        local_35 = *pcVar3;
      }
      if (local_35 == '\0') {
        if (*(int *)((int)this + 0x117c) == 0) {
          local_9c = (void *)0x0;
        }
        else {
          local_9c = (void *)(*(int *)((int)this + 0x117c) + 0xc);
        }
        SP::cDeepSpaceProjectileView::HandleSimulationUpdate(local_40,local_9c,local_3c,local_44);
      }
      else {
        if (*(int *)((int)this + 0x117c) == 0) {
          local_94 = (void *)0x0;
        }
        else {
          local_94 = (void *)(*(int *)((int)this + 0x117c) + 0xc);
        }
        SP::cDeepSpaceProjectileView::HandleSimulationUpdate(local_40,local_94,local_3c,local_44);
      }
      local_4d = 1;
      if (local_44 != (int *)0x0) {
        (**(code **)(*local_44 + 8))();
      }
    }
    else {
      local_4d = 0;
    }
  }
  return local_4d;
}


undefined1 __thiscall FUN_0040f820(void *this,int param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *local_58;
  undefined4 *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 *local_34;
  int *local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_14 = param_1;
  local_8 = *(int *)(param_1 + 0x10);
  local_30 = (int *)SP::cMeshSimplifier::Simplify(0x40,"Graphics",0);
  if (local_30 == (int *)0x0) {
    local_3c = (int *)0x0;
  }
  else {
    FUN_00423110(local_30,0x5302b02);
    *local_30 = (int)&PTR_SP::Audio::cListener::Update;
    local_30[0xe] = 0;
    local_3c = local_30;
  }
  local_c = local_3c;
  if (local_3c != (int *)0x0) {
    (**(code **)(*local_3c + 4))();
  }
  local_40 = local_c + 2;
  local_c[4] = local_8;
  local_44 = *(int **)((int)this + 0x24c);
  if (((local_44 == (int *)0x0) ||
      (cVar2 = (**(code **)(*local_44 + 0x24))(0x52f7b17,&local_48), cVar2 == '\0')) ||
     (*(short *)((int)local_48 + 0x12) != 9)) {
    bVar1 = false;
  }
  else {
    piVar3 = FUN_0041e990(local_48);
    local_10 = *piVar3;
    bVar1 = true;
  }
  if (bVar1) {
    local_1c = -1;
    local_18 = (undefined4 *)0xffffffff;
    if (local_10 < 500) {
      if (local_10 < 300) {
        if (99 < local_10) {
          local_1c = 4;
          local_18 = (undefined4 *)(local_10 + -100);
        }
      }
      else {
        local_1c = 5;
        local_18 = (undefined4 *)(local_10 + -300);
      }
    }
    else {
      local_1c = 6;
      local_18 = (undefined4 *)(local_10 + -500);
    }
    if ((-1 < (int)local_18) && ((int)local_18 < 100)) {
      local_24 = *(int **)((int)this + 0x117c);
      if (local_24 != (int *)0x0) {
        (**(code **)*local_24)();
      }
      local_34 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Graphics",0);
      if (local_34 == (undefined4 *)0x0) {
        local_58 = (undefined4 *)0x0;
      }
      else {
        local_58 = (undefined4 *)EA::Swarm::cTransform::MakeIdentity(local_34);
      }
      piVar3 = (int *)((int)this + 0x117c);
      if (local_58 != (undefined4 *)*piVar3) {
        piVar4 = (int *)*piVar3;
        if (local_58 != (undefined4 *)0x0) {
          (**(code **)*local_58)();
        }
        *piVar3 = (int)local_58;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      FUN_00421bf0((void *)(*(int *)((int)this + 0x117c) + 0xc),local_24[4] - local_24[3] >> 2);
      local_20 = (int *)FUN_0068f4d0();
      (**(code **)(*local_20 + 0x20))();
      local_2c = 0;
      local_28 = *(int *)(*(int *)((int)this + 0x117c) + 0x10) -
                 *(int *)(*(int *)((int)this + 0x117c) + 0xc) >> 2;
      for (; piVar3 = local_c, local_2c < local_28; local_2c = local_2c + 1) {
        piVar4 = FUN_0041d870((int *)(*(int *)(*(int *)((int)this + 0x117c) + 0xc) + local_2c * 4));
        SP::cDefaultBeamProjectileView::MakeView(*(int **)(local_24[3] + local_2c * 4),piVar4,local_1c,local_18,0x5302b02,piVar3
                    );
      }
      local_35 = 1;
      (**(code **)(*local_20 + 0x24))();
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 4))();
      }
      if (local_c == (int *)0x0) {
        return local_35;
      }
      (**(code **)(*local_c + 8))();
      return local_35;
    }
  }
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar3 + 0x14))(0x530781e,local_c,0);
  local_36 = 1;
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))();
  }
  return local_36;
}


undefined4 __thiscall FUN_0040fc00(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int *local_24;
  
  *(char *)((int)this + 0x1180) = *(char *)((int)this + 0x1180) + '\x01';
  piVar2 = (int *)(*(int *)((int)this + 0x117c) + 0xc);
  if ((uint)*(byte *)((int)this + 0x1180) ==
      *(int *)(*(int *)((int)this + 0x117c) + 0x10) - *piVar2 >> 2) {
    *(undefined1 *)((int)this + 0x1180) = 0;
    iVar1 = *(int *)(param_1 + 0x10);
    local_24 = (int *)SP::cMeshSimplifier::Simplify(0x40,"Graphics",0);
    if (local_24 == (int *)0x0) {
      local_24 = (int *)0x0;
    }
    else {
      local_24[0xc] = 0x530781e;
      FUN_0040fd50(local_24);
      *local_24 = (int)&PTR_SP::Audio::cListener::Update;
      *local_24 = (int)&PTR_SP::Audio::cListener::Update;
      local_24[0xe] = 0;
    }
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))();
    }
    local_24[4] = iVar1;
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x14))(0x530781e,local_24,0);
    if (local_24 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*local_24 + 8))();
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


undefined4 * __fastcall FUN_0040fd50(undefined4 *param_1)

{
  *param_1 = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  return param_1;
}


undefined4 * __thiscall FUN_0040fd90(void *this,uint param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __thiscall FUN_0040fdc0(void *this,uint param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined1 __thiscall FUN_0040fe00(void *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  undefined *puVar4;
  char cVar5;
  int *local_ec;
  int *local_e4;
  int local_7c [3];
  int local_70 [4];
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_58 = param_1;
  local_2c = *(int *)(param_1 + 0x10);
  local_28 = 0;
  FUN_00410370(*(int **)((int)this + 0x24c),0x4c6ba3c,&local_28);
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_24 = 0xffffffff;
  local_20 = 0xffffffff;
  local_34 = 0xffffffff;
  local_30 = 0xffffffff;
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xbc))(&local_40);
  piVar3 = (int *)SP::cBuildingCityHall::Write();
  local_54 = (**(code **)(*piVar3 + 0x1c))(local_40,local_3c);
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xb8))(&local_24);
  piVar3 = (int *)SP::cBuildingCityHall::Write();
  local_38 = (**(code **)(*piVar3 + 0x1c))(local_24,local_20);
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xb4))(&local_34);
  piVar3 = (int *)SP::cBuildingCityHall::Write();
  local_14 = (**(code **)(*piVar3 + 0x1c))(local_34,local_30);
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xec))(2,local_70);
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xec))(4,local_10);
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xec))(3,local_50);
  local_18 = 0;
  if (local_2c == local_10[0]) {
    local_18 = 1;
  }
  else if (local_2c == local_50[0]) {
    local_18 = 2;
  }
  local_70[3] = *(uint *)((int)this + 0x230) & 0xffff0000 | 0x2900 | local_18;
  if (*(int *)((int)this + 0x117c) == 0) {
    local_e4 = (int *)0x0;
  }
  else {
    local_e4 = (int *)(*(int *)((int)this + 0x117c) + 0xc);
  }
  local_1c = local_50[0];
  local_50[3] = local_70[0];
  local_5c = 0;
  local_60 = local_10[0];
  FUN_007aff00(local_e4,*(undefined4 *)((int)this + 0x228),local_70[3],&local_5c);
  if ((local_5c != 0) && (bVar2 = FUN_006a25a0(DAT_015fd918,0x26cd3c9), bVar2)) {
    local_7c[0] = *(int *)((int)this + 0x228);
    local_7c[1] = 0x2f4e681c;
    local_7c[2] = local_70[3];
    if (*(int *)((int)this + 0x117c) == 0) {
      local_ec = (int *)0x0;
    }
    else {
      local_ec = (int *)(*(int *)((int)this + 0x117c) + 0xc);
    }
    cVar5 = '\x01';
    puVar4 = SP::StreamableReadFunc_cSPColorRGB();
    SP::cCulturalProjectileView::HandleSimulationUpdate(local_ec,local_7c,(int)puVar4,cVar5);
    piVar3 = (int *)FUN_0067dd60();
    (**(code **)(*piVar3 + 0x54))(local_5c,0);
  }
  piVar3 = (int *)((int)this + 0x117c);
  if (*piVar3 != 0) {
    piVar1 = (int *)*piVar3;
    *piVar3 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (((local_28 == 1) || (local_28 == 2)) && (local_2c == local_50[3])) {
    piVar3 = (int *)FUN_0067dd60();
    (**(code **)(*piVar3 + 0x5c))(local_38,0,1,0);
  }
  else if ((local_28 == 2) && (local_2c == local_60)) {
    piVar3 = (int *)FUN_0067dd60();
    (**(code **)(*piVar3 + 0x5c))(local_14,0,1,0);
  }
  else if ((((local_28 == 0) && (local_2c == local_50[3])) ||
           ((local_28 == 1 && (local_2c == local_60)))) ||
          ((local_28 == 2 && (local_2c == local_1c)))) {
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar3 + 0x14))(0x52deb9e,0,0);
  }
  if (local_5c != 0) {
    FUN_00402420(local_5c);
  }
  return 1;
}


uint __cdecl FUN_00410370(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  uint in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *local_8;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_2,&local_8);
    in_EAX = uVar1 & 0xff;
    if ((in_EAX != 0) && (*(short *)((int)local_8 + 0x12) == 9)) {
      puVar2 = FUN_0041e990(local_8);
      *param_3 = *puVar2;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


undefined1 __fastcall FUN_004103c0(int param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *local_d0;
  int *local_a4;
  int *local_98;
  undefined1 local_77;
  void *local_68;
  int *local_64;
  int *local_60;
  int local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int local_4c;
  int *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int *local_34;
  void *local_30;
  void *local_2c;
  int *local_28;
  undefined4 local_24;
  uint local_20;
  int *local_1c;
  char local_15;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  if (*(char *)(param_1 + 0x424) == '\0') {
    piVar3 = (int *)FUN_0067dd40();
    (**(code **)(*piVar3 + 0x28))();
  }
  local_15 = (*(ushort *)(param_1 + 0x238) & 0x100) != 0;
  local_8 = *(int **)(param_1 + 0x228);
  local_14 = *(int **)(param_1 + 0x230);
  local_30 = (void *)0x0;
  local_c = (int *)SP::StreamableReadFunc_cSPColorRGB();
  local_3c = 0;
  local_38 = *(int *)(param_1 + 0x33c) - *(int *)(param_1 + 0x338) >> 2;
  for (; local_3c < local_38; local_3c = local_3c + 1) {
    SP::cSPToolObject::TakeHit(*(int *)(*(int *)(param_1 + 0x338) + local_3c * 4),0x9cff27c);
  }
  if (local_15 != '\0') {
    local_44 = 0;
    local_40 = *(int *)(param_1 + 0x350) - *(int *)(param_1 + 0x34c) >> 2;
    for (; local_44 < local_40; local_44 = local_44 + 1) {
      SP::cSPToolObject::TakeHit(*(int *)(*(int *)(param_1 + 0x34c) + local_44 * 4),0x9cff27c);
    }
  }
  local_10 = (int *)0x0;
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_98 = (int *)0x0;
  }
  else {
    local_98 = (int *)FUN_0077d1d0(puVar4);
  }
  piVar3 = local_10;
  if (local_98 != local_10) {
    if (local_98 != (int *)0x0) {
      LOCK();
      local_98[1] = local_98[1] + 1;
      UNLOCK();
    }
    local_10 = local_98;
    if (piVar3 != (int *)0x0) {
      FUN_00404f90(piVar3);
    }
  }
  FUN_00430450((int)local_10,local_8,(uint)local_14);
  local_1c = (int *)FUN_0068f4d0();
  pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0x18,"Graphics",0);
  if (pvVar5 == (void *)0x0) {
    local_a4 = (int *)0x0;
  }
  else {
    local_a4 = FUN_00410cc0(pvVar5,local_8,local_14);
  }
  local_34 = local_a4;
  if (local_a4 != (int *)0x0) {
    (**(code **)*local_a4)();
  }
  local_48 = local_1c;
  (**(code **)(*local_1c + 0x20))();
  piVar3 = FUN_0041d940((int *)&local_30);
  (**(code **)(*local_1c + 0x10))(piVar3);
  FUN_004223f0(local_30,local_34);
  SP::cCity::ExpandWalls(local_30,local_34);
  *(undefined4 *)((int)local_30 + 0x18) = 1;
  (**(code **)(*local_48 + 0x24))();
  if (*(char *)(param_1 + 0x425) != '\0') {
    local_4c = 0;
    piVar9 = (int *)((uint)local_14 & 0xffff00ff | 0x7e00);
    piVar10 = (int *)(param_1 + 0x338);
    piVar3 = local_8;
    piVar7 = local_14;
    piVar11 = local_10;
    pvVar5 = local_30;
    piVar12 = local_c;
    local_50 = piVar9;
    piVar6 = FUN_0041d940(&local_4c);
    FUN_00430900(piVar6,piVar10,piVar3,piVar7,piVar9,piVar11,pvVar5,piVar12);
    if (local_4c != 0) {
      SP::cCity::GetSuperweaponTargetPoint((int)local_30);
      FUN_0041cd10(&local_30,local_4c);
    }
    if (local_4c != 0) {
      SP::CreateCity(local_4c);
    }
  }
  if (local_15 != '\0') {
    local_5c = 0;
    local_54 = (int *)((uint)local_14 & 0xffff00ff | 0x7100);
    local_60 = (int *)0x0;
    local_58 = (int *)0x0;
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    piVar7 = FUN_0041d870((int *)&local_60);
    (**(code **)(*piVar3 + 0x2c))(0x4529f96f,local_54,piVar7);
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,"Editor",0);
    if (puVar4 == (undefined4 *)0x0) {
      local_d0 = (int *)0x0;
    }
    else {
      local_d0 = (int *)SP::cCity::DoRemoveBuilding(puVar4);
    }
    piVar3 = local_58;
    if (local_d0 != local_58) {
      if (local_d0 != (int *)0x0) {
        (**(code **)*local_d0)();
      }
      local_58 = local_d0;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValues(local_58,local_60);
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    (**(code **)(*piVar3 + 0x34))(local_58,local_8,local_54);
    local_64 = local_1c;
    (**(code **)(*local_1c + 0x20))();
    local_68 = (void *)0x0;
    piVar3 = FUN_0041d940((int *)&local_68);
    (**(code **)(*local_1c + 0x10))(piVar3);
    FUN_00422410(local_68,local_34);
    SP::cCity::ExpandWalls(local_68,local_34);
    *(undefined4 *)((int)local_68 + 0x18) = 1;
    eastl::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator_::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_30,(int)local_68);
    SP::cCity::GetSuperweaponTargetPoint((int)local_30);
    FUN_0041cd10(&local_30,(int)local_68);
    if (local_68 != (void *)0x0) {
      SP::CreateCity((int)local_68);
    }
    (**(code **)(*local_64 + 0x24))();
    iVar1 = local_5c;
    if (local_5c != 0) {
      local_5c = 0;
      SP::CreateCity(iVar1);
    }
    uVar8 = eastl::hash_code_base_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::use_self_EA::ResourceMan::Key_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index(&local_5c,(int *)(param_1 + 0x34c),local_8,local_54,(int *)0x0,
                         (int *)(param_1 + 0x3dc),(int *)0x0,(uint *)(param_1 + 0x388),(int *)0x0,
                         local_c,(int *)0x0);
    if ((uVar8 & 0xff) == 0) {
      if (local_58 != (int *)0x0) {
        (**(code **)(*local_58 + 4))();
      }
      if (local_60 != (int *)0x0) {
        (**(code **)(*local_60 + 4))();
      }
      if (local_5c != 0) {
        SP::CreateCity(local_5c);
      }
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))();
      }
      if (local_10 != (int *)0x0) {
        FUN_00404f90(local_10);
      }
      if (local_30 != (void *)0x0) {
        SP::CreateCity((int)local_30);
      }
      return 0;
    }
    SP::cCity::GetSuperweaponTargetPoint((int)local_30);
    FUN_0041cd10(&local_30,local_5c);
    if (local_58 != (int *)0x0) {
      (**(code **)(*local_58 + 4))();
    }
    if (local_60 != (int *)0x0) {
      (**(code **)(*local_60 + 4))();
    }
    if (local_5c != 0) {
      SP::CreateCity(local_5c);
    }
  }
  local_20 = (uint)local_14 & 0xffff00ff | 0x7100;
  local_24 = 0;
  local_28 = local_8;
  local_2c = (void *)0x0;
  uVar8 = eastl::hash_code_base_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::use_self_EA::ResourceMan::Key_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index((int *)&local_2c,(int *)(param_1 + 0x338),local_8,local_14,local_10,
                       (int *)0x0,(int *)0x0,(uint *)(param_1 + 0x388),(int *)0x0,local_c,
                       (int *)&local_28);
  if ((uVar8 & 0xff) == 0) {
    if (local_2c != (void *)0x0) {
      SP::CreateCity((int)local_2c);
    }
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))();
    }
    if (local_10 != (int *)0x0) {
      FUN_00404f90(local_10);
    }
    if (local_30 != (void *)0x0) {
      SP::CreateCity((int)local_30);
    }
    local_77 = 0;
  }
  else {
    SP::cCity::GetSuperweaponTargetPoint((int)local_30);
    pvVar2 = local_2c;
    pvVar5 = local_30;
    if (local_2c != local_30) {
      if (local_2c != (void *)0x0) {
        SP::cCity::ExpandWalls((int)local_2c);
      }
      local_30 = pvVar2;
      if (pvVar5 != (void *)0x0) {
        SP::CreateCity((int)pvVar5);
      }
    }
    SP::cCity::GetSuperweaponTargetPoint((int)local_30);
    local_77 = 1;
    if (local_2c != (void *)0x0) {
      SP::CreateCity((int)local_2c);
    }
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))();
    }
    if (local_10 != (int *)0x0) {
      FUN_00404f90(local_10);
    }
    if (local_30 != (void *)0x0) {
      SP::CreateCity((int)local_30);
    }
  }
  return local_77;
}


undefined4 * __thiscall FUN_00410cc0(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013eb924;
  *(undefined1 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_2;
  return this;
}


undefined4 * __thiscall FUN_00410d40(void *this,uint param_1)

{
  FUN_00410d70(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_00410d70(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[1] = &PTR_LAB_013eb924;
  if (*(char *)(param_1 + 3) == '\0') {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x18))(0x29d3c4c,0,0,0);
  }
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


undefined4 __fastcall FUN_00410dd0(int param_1)

{
  bool bVar1;
  int *piVar2;
  void *this;
  int iVar3;
  uint uVar4;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  undefined4 *local_24 [7];
  int *local_8;
  
  if ((*(ushort *)(param_1 + 0x238) & 4) != 0) {
    piVar2 = (int *)FUN_0067dd40();
    (**(code **)(*piVar2 + 0xbc))();
    piVar2 = (int *)SP::cBuildingCityHall::Write();
    this = (void *)(**(code **)(*piVar2 + 0x18))();
    uStack_a4 = 0x410e67;
    local_8 = SP::cPlayer::Read(*(ushort *)((int)this + 0xc),*(ushort *)((int)this + 0xe),'\x01',0x208,
                           0x15);
    iVar3 = FUN_011ef750(local_8,2,0);
    if (iVar3 != 0) {
      iVar3 = FUN_011f0000(local_8,0);
      FUN_011f0440(this,local_24[0],iVar3,0);
      FUN_011ef880(local_8,(int)local_24);
    }
    bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(param_1 + 0x338));
    if (!bVar1) {
      FUN_0041eae0(auStack_a8,(int *)(param_1 + 0x338));
      EA::AutoRefCount_SP::cGameData_::operator_void();
    }
    FUN_00761110((int)local_8);
  }
  if (*(char *)(param_1 + 0x424) == '\0') {
    uVar4 = (uint)*(byte *)(param_1 + 0x425);
    if ((uVar4 == 0) || (*(int *)(param_1 + 0x428) == 0)) {
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      uVar4 = (**(code **)(*piVar2 + 0x14))();
    }
  }
  else {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uVar4 = (**(code **)(*piVar2 + 0x14))();
    *(undefined1 *)(param_1 + 0x424) = 0;
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}


undefined4 __fastcall FUN_00410f90(int *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  int local_14;
  
  if (param_1[0xfc] != 0) {
    (**(code **)(**(int **)param_1[0xfc] + 0x16c))((undefined4 *)param_1[0xfc],0);
    piVar6 = param_1 + 0xfc;
    if (*piVar6 != 0) {
      puVar2 = (undefined4 *)*piVar6;
      *piVar6 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  local_14 = 0;
  iVar3 = param_1[0x105];
  iVar4 = param_1[0x104];
  for (; local_14 < iVar3 - iVar4 >> 4; local_14 = local_14 + 1) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1[0x104] + 0xc + local_14 * 0x10));
  }
  spstl::sp_fixed_vector_SP::cSpatialObject_128_::sp_fixed_vector_SP::cSpatialObject_128(param_1 + 0x104,(undefined4 *)param_1[0x104],(undefined4 *)param_1[0x105]);
  SP::cSPUISpace::UpdateStarRollover((uint *)(param_1 + 0x454));
  lVar8 = SP::cSPUISpace::UpdateStarRollover((uint *)(param_1 + 0x454));
  fVar1 = (float)param_1[0x459];
  lVar9 = SP::cSPUISpace::UpdateStarRollover((uint *)(param_1 + 0x44e));
  fVar5 = (float)lVar9 * (float)param_1[0x453] + (float)lVar8 * fVar1;
  param_1[0x44d] = (int)fVar5;
  param_1[0x44c] = (int)((float)param_1[0x44c] + fVar5);
  param_1[1099] = param_1[1099] + 1;
  if ((*(ushort *)(param_1 + 0x8e) & 0x40) != 0) {
    (**(code **)(*param_1 + 0x70))
              (param_1[0x8f] + 8,(*(ushort *)(param_1 + 0x8e) & 0x80) != 0,L"PreBaked");
  }
  param_1[0x445] = param_1[0x445] + 1;
  piVar6 = (int *)FUN_0067dd40();
  (**(code **)(*piVar6 + 0x28))();
  FUN_004111e0(param_1,param_1 + 0x8a,fVar5,(float)lVar8 * fVar1);
  uVar7 = FUN_00411890(param_1,'\0');
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}


void __thiscall FUN_004111e0(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *local_150;
  undefined4 *local_148;
  undefined1 local_cd;
  undefined1 local_cc [16];
  ushort local_bc;
  undefined2 local_ba;
  uint local_b8;
  undefined1 local_b1;
  undefined1 local_b0 [16];
  ushort local_a0;
  undefined2 local_9e;
  undefined **local_9c [2];
  undefined *puStack_94;
  uint uStack_8c;
  undefined4 uStack_84;
  undefined4 local_64;
  uint local_58;
  undefined **local_54 [2];
  undefined *puStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 local_1c;
  int *local_14;
  char local_d;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_d = '\x01' - ((*(ushort *)((int)this + 0x238) & 2) != 0);
  local_14 = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar3 = FUN_0041d870((int *)&local_14);
  (**(code **)(*piVar2 + 0x2c))(*param_1,param_1[2],piVar3);
  if (local_14 != (int *)0x0) {
    cVar1 = (**(code **)(*local_14 + 0x1c))(0x3704e55);
    piVar2 = local_14;
    if (cVar1 != '\0') {
      local_b1 = 1;
      local_9e = 1;
      local_a0 = 2;
      FUN_00422e20(local_b0,&local_b1);
      (**(code **)(*piVar2 + 0x14))(0x3704e55,local_b0);
      if ((local_a0 & 4) != 0) {
        SP::cSPUISpace::HandleMessage(local_b0,'\0');
      }
      FUN_00423110(local_54,0xf62def);
      local_54[0] = &PTR_SP::Audio::cListener::Update;
      local_1c = 0;
      puStack_4c = &DAT_00b1b104;
      uStack_44 = param_1[2];
      uStack_3c = *param_1;
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar2 + 0x14))(0xf62def,local_54,0);
      if (local_d != '\0') {
        eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1(local_14,'\x01');
      }
      FUN_00421cf0(local_54);
    }
  }
  local_b8 = param_1[2];
  if ((local_b8 >> 0x10 & 0xff) == 0x62) {
    local_58 = param_1[2] & 0xe0ffffff | 0x1000000;
    piVar2 = (int *)SP::cBuildingCityHall::Read();
    piVar3 = FUN_0041d870((int *)&local_14);
    (**(code **)(*piVar2 + 0x2c))(*param_1,local_58,piVar3);
    if (local_14 != (int *)0x0) {
      cVar1 = (**(code **)(*local_14 + 0x1c))(0x3704e55);
      piVar2 = local_14;
      if (cVar1 != '\0') {
        local_cd = 1;
        local_ba = 1;
        local_bc = 2;
        FUN_00422e20(local_cc,&local_cd);
        (**(code **)(*piVar2 + 0x14))(0x3704e55,local_cc);
        if ((local_bc & 4) != 0) {
          SP::cSPUISpace::HandleMessage(local_cc,'\0');
        }
        FUN_00423110(local_9c,0xf62def);
        local_9c[0] = &PTR_SP::Audio::cListener::Update;
        local_64 = 0;
        puStack_94 = &DAT_00b1b104;
        uStack_8c = local_58;
        uStack_84 = *param_1;
        piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
        (**(code **)(*piVar2 + 0x14))(0xf62def,local_9c,0);
        if (local_d != '\0') {
          eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1(local_14,'\x01');
        }
        FUN_00421cf0(local_9c);
      }
    }
  }
  local_148 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Editor",0);
  if (local_148 == (undefined4 *)0x0) {
    local_148 = (undefined4 *)0x0;
  }
  else {
    local_148[0xc] = 0x4d18324;
    FUN_0040fd50(local_148);
    *local_148 = &PTR_SP::Audio::cListener::Update;
    *local_148 = &PTR_SP::Audio::cListener::Update;
    local_148[0xe] = 0;
  }
  local_8 = local_148;
  local_148[2] = *param_1;
  local_148[4] = param_1[2];
  local_148[6] = param_1[1];
  local_148[8] = param_2;
  local_148[10] = param_3;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x18))(0x4d18324,local_8,0,0);
  local_150 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Editor",0);
  if (local_150 == (undefined4 *)0x0) {
    local_150 = (undefined4 *)0x0;
  }
  else {
    local_150[0xc] = 0x695e243;
    FUN_0040fd50(local_150);
    *local_150 = &PTR_SP::Audio::cListener::Update;
    *local_150 = &PTR_SP::Audio::cListener::Update;
    local_150[0xe] = 0;
  }
  local_c = local_150;
  local_150[2] = *param_1;
  local_150[4] = param_1[2];
  local_150[6] = param_1[1];
  local_150[8] = *(undefined4 *)((int)this + 0x234);
  local_150[10] = 0;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x18))(0x695e243,local_c,0,0);
  *(undefined1 *)((int)this + 600) = 1;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
  }
  return;
}


void __thiscall FUN_00411890(void *this,char param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *local_e74;
  undefined4 local_e0c [12];
  undefined4 *local_ddc;
  undefined4 *local_dd8;
  int local_dd4 [884];
  
  if ((((*(char *)((int)this + 0x2c4) != '\0') || (*(char *)((int)this + 0x259) != '\0')) &&
      (*(char *)((int)this + 600) == '\0')) &&
     ((*(int *)((int)this + 0x228) != 0 && (*(int *)((int)this + 0x228) != -1)))) {
    local_ddc = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Editor",0);
    if (local_ddc == (undefined4 *)0x0) {
      local_e74 = (undefined4 *)0x0;
    }
    else {
      FUN_00423110(local_ddc,0x695e243);
      *local_ddc = &PTR_SP::Audio::cListener::Update;
      local_ddc[0xe] = 0;
      local_e74 = local_ddc;
    }
    local_dd8 = local_e74;
    local_e74[2] = *(undefined4 *)((int)this + 0x228);
    local_e74[4] = *(undefined4 *)((int)this + 0x230);
    local_e74[6] = *(undefined4 *)((int)this + 0x22c);
    local_e74[8] = *(undefined4 *)((int)this + 0x234);
    local_e74[10] = (param_1 != '\0') + 1;
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x18))(0x695e243,local_dd8,0,0);
  }
  FUN_00402b30((undefined4 *)((int)this + 0x25c));
  puVar3 = FUN_004036e0(local_e0c);
  FUN_00405440((void *)((int)this + 0x228),puVar3);
  FUN_00401f20((int)local_e0c);
  if (*(int *)((int)this + 0x330) != 0) {
    eastl::uninitialized_move_start_EA::AutoRefCount_SP::cCulturalTarget_EA::AutoRefCount_SP::cCulturalTarget(*(void **)((int)this + 0x330),'\x01');
    piVar2 = (int *)((int)this + 0x330);
    if (*piVar2 != 0) {
      iVar1 = *piVar2;
      *piVar2 = 0;
      if (iVar1 != 0) {
        SP::CreateCity(iVar1);
      }
    }
  }
  piVar2 = FUN_00417d60(local_dd4);
  FUN_00411b90((void *)((int)this + 0x330),piVar2);
  FUN_00417fe0(local_dd4);
  *(undefined1 *)((int)this + 0x2c4) = 0;
  *(undefined1 *)((int)this + 0x259) = 0;
  *(undefined1 *)((int)this + 600) = 0;
  return;
}


int * __thiscall FUN_00411b90(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  if (iVar1 != *(int *)this) {
    iVar2 = *(int *)this;
    if (iVar1 != 0) {
      SP::cCity::ExpandWalls(iVar1);
    }
    *(int *)this = iVar1;
    if (iVar2 != 0) {
      SP::CreateCity(iVar2);
    }
  }
  FUN_0041d980((void *)((int)this + 4),param_1[1]);
  FUN_0041ebe0((void *)((int)this + 8),param_1 + 2);
  FUN_0041ebe0((void *)((int)this + 0x1c),param_1 + 7);
  FUN_00420e30((void *)((int)this + 0x30),(uint *)(param_1 + 0xc));
  FUN_0041e0d0((void *)((int)this + 0x44),(uint *)(param_1 + 0x11));
  FUN_0041f320((void *)((int)this + 0x58),(uint *)(param_1 + 0x16));
  FUN_0041ebe0((void *)((int)this + 0x6c),param_1 + 0x1b);
  FUN_004269b0((void *)((int)this + 0x80),(uint *)(param_1 + 0x20));
  *(char *)((int)this + 0x94) = (char)param_1[0x25];
  FUN_00421290((void *)((int)this + 0x98),param_1 + 0x26);
  FUN_0041ebe0((void *)((int)this + 0xac),param_1 + 0x2b);
  piVar4 = (int *)((int)this + 0xc0);
  iVar1 = param_1[0x30];
  if (iVar1 != *piVar4) {
    puVar3 = (undefined4 *)*piVar4;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    *piVar4 = iVar1;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0040f360(puVar3);
    }
  }
  piVar4 = (int *)((int)this + 0xc4);
  iVar1 = param_1[0x31];
  if (iVar1 != *piVar4) {
    puVar3 = (undefined4 *)*piVar4;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    *piVar4 = iVar1;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0040f360(puVar3);
    }
  }
  *(int *)((int)this + 200) = param_1[0x32];
  *(int *)((int)this + 0xcc) = param_1[0x33];
  if (param_1 + 0x34 != (int *)((int)this + 0xd0)) {
    FUN_00423650((int *)((int)this + 0xd0),(void *)param_1[0x34],(undefined2 *)param_1[0x35]);
  }
  FUN_00421670((void *)((int)this + 0xe0),(uint *)(param_1 + 0x38));
  *(char *)((int)this + 0xf4) = (char)param_1[0x3d];
  *(undefined1 *)((int)this + 0xf5) = *(undefined1 *)((int)param_1 + 0xf5);
  *(int *)((int)this + 0xf8) = param_1[0x3e];
  FUN_00406ac0((void *)((int)this + 0xfc),(undefined1 *)(param_1 + 0x3f));
  iVar1 = param_1[0x373];
  *(int *)((int)this + 0xdc8) = param_1[0x372];
  *(int *)((int)this + 0xdcc) = iVar1;
  return this;
}


void __fastcall FUN_00411e50(int *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  undefined4 local_64;
  undefined1 local_60 [16];
  ushort local_50;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  undefined *local_30;
  int local_2c;
  char local_25;
  int local_24;
  float local_20;
  int *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  float local_8;
  
  local_18 = param_1[0x8a];
  local_14 = param_1[0x8b];
  local_10 = param_1[0x8c];
  local_c = *(int *)(*(int *)(param_1[0x90] + 8) + 0xb8);
  if (local_c != 0) {
    bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(local_c + 8));
    if ((!bVar1) && (*(short *)(**(int **)(local_c + 8) + 4) == 0x210)) {
      local_24 = *(int *)(**(int **)(local_c + 8) + 8);
      *(undefined4 *)(local_24 + 4) = *(undefined4 *)(param_1[0x90] + 0x70);
      *(undefined4 *)(local_24 + 8) = *(undefined4 *)(param_1[0x90] + 0x74);
      *(undefined4 *)(local_24 + 0x10) = *(undefined4 *)(param_1[0x90] + 0x78);
    }
  }
  local_1c = (int *)0x0;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar4 = FUN_0041d870((int *)&local_1c);
  uVar6 = local_10 & 0xffff00ff | 0x6200;
  iVar8 = local_18;
  cVar2 = (**(code **)(*piVar3 + 0x2c))(local_18,uVar6,piVar4);
  if (cVar2 != '\0') {
    uVar5 = FUN_00407190(local_1c,0x3f32ad2,&local_25);
    if (((uVar5 & 0xff) != 0) && (local_25 != '\0')) {
      if (local_14 == 0x438f6347) {
        local_2c = *(int *)(*(int *)(*(int *)(param_1[0x90] + 8) + 8) + 0x18);
        local_64 = SP::SPCreatureProxy::StepDeltaTime(local_2c);
        piVar3 = local_1c;
        local_4e = 9;
        local_50 = 2;
        FUN_00422eb0(local_60,&local_64);
        (**(code **)(*piVar3 + 0x14))(0x4239b99,local_60);
        if ((local_50 & 4) != 0) {
          SP::cSPUISpace::HandleMessage(local_60,'\0');
        }
      }
      FUN_00430e70(local_1c,(int *)param_1[0x1d],0);
    }
  }
  local_8 = 0.0;
  local_20 = 0.0;
  SP::cSPUISpace::UpdateStarRollover((uint *)(param_1 + 0x454));
  lVar7 = SP::cSPUISpace::UpdateStarRollover((uint *)(param_1 + 0x454));
  local_20 = (float)lVar7 * (float)param_1[0x459];
  lVar7 = SP::cSPUISpace::UpdateStarRollover((uint *)(param_1 + 0x44e));
  local_8 = (float)lVar7 * (float)param_1[0x453] + local_20;
  param_1[0x44a] = (int)local_20;
  param_1[0x449] = (int)((float)param_1[0x449] + local_20);
  param_1[0x448] = param_1[0x448] + 1;
  if ((*(ushort *)(param_1 + 0x8e) & 0x40) != 0) {
    (**(code **)(*param_1 + 0x70))(&local_18,(*(ushort *)(param_1 + 0x8e) & 0x80) != 0,L"PreBaked");
  }
  param_1[0x445] = param_1[0x445] + 1;
  if ((*(ushort *)(param_1 + 0x8e) & 2) == 0) {
    local_30 = SP::StreamableReadFunc_cSPColorRGB();
    SP::cSPPlanetaryArtifact::Set((void *)param_1[0x8a],param_1[0x8c]);
    SP::cSPPlanetaryArtifact::Set((void *)param_1[0x8a],param_1[0x8c] & 0xffff00ffU | 0xe300);
    if ((local_10 >> 0x10 & 0xff) == 0x62) {
      local_34 = (int *)0x0;
      piVar4 = (int *)SP::cBuildingCityHall::Read();
      piVar3 = local_34;
      if (local_34 != (int *)0x0) {
        local_34 = (int *)0x0;
        (**(code **)(*piVar3 + 4))();
      }
      cVar2 = (**(code **)(*piVar4 + 0x2c))(local_18,local_10 & 0xe0ffffff | 0x1000000,&local_34);
      if (cVar2 != '\0') {
        local_38 = (int *)SP::cBuildingCityHall::UpdateMoney();
        for (local_3c = 0; local_3c < 4; local_3c = local_3c + 1) {
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          local_40 = (int *)0x0;
          uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_34,local_3c + 0xf9efbb,&local_4c,iVar8,uVar6);
          piVar3 = local_40;
          if (((uVar5 & 0xff) != 0) && ((local_44 >> 0x18 & 0x1f) == 1)) {
            if (local_40 != (int *)0x0) {
              local_40 = (int *)0x0;
              (**(code **)(*piVar3 + 4))();
            }
            cVar2 = (**(code **)(*local_38 + 0xc))(&local_4c,&local_40,0,0,0,0);
            if (cVar2 != '\0') {
              eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1(local_40,'\x01');
            }
          }
          if (local_40 != (int *)0x0) {
            (**(code **)(*local_40 + 4))();
          }
        }
      }
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))();
      }
    }
  }
  FUN_004111e0(param_1,param_1 + 0x8a,local_8,local_20);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  return;
}


void __fastcall FUN_004124b0(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  uint local_dc;
  undefined1 local_d1;
  int local_50;
  void *local_4c;
  int local_48;
  void *local_44;
  int local_40;
  void *local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  
  FUN_0050f740((undefined4 *)(param_1 + 0x90),*(undefined4 **)(param_1 + 0x90),
               *(undefined4 **)(param_1 + 0x94));
  FUN_004769b0((undefined4 *)(param_1 + 0xa4),*(void **)(param_1 + 0xa4),*(void **)(param_1 + 0xa8))
  ;
  local_1c = (int *)SP::cBuildingCityHall::Read();
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_18);
  uVar8 = DAT_015d1258;
  (**(code **)(*local_1c + 0x48))(DAT_015d1258,&local_18);
  local_24 = (int)(local_14 - local_18) >> 2;
  for (local_20 = 0; local_20 < local_24; local_20 = local_20 + 1) {
    local_28 = (int *)0x0;
    piVar5 = FUN_0041d870((int *)&local_28);
    cVar4 = (**(code **)(*local_1c + 0x2c))
                      (*(undefined4 *)(local_18 + local_20 * 4),DAT_015d1258,piVar5);
    if (cVar4 != '\0') {
      uVar6 = SP::cCity::RunCitizenSimulation(local_28,(int *)0xf05faa79,(int)&local_2c,&local_30,uVar8);
      if (((uVar6 & 0xff) != 0) && (local_2c != 0)) {
        for (local_34 = 0; local_34 < local_2c; local_34 = local_34 + 1) {
          local_38 = (int *)0x0;
          piVar5 = FUN_0041d870((int *)&local_38);
          cVar4 = (**(code **)(*local_1c + 0x2c))
                            (*(undefined4 *)(local_30 + local_34 * 0xc),DAT_015d1258,piVar5);
          if (cVar4 != '\0') {
            uVar6 = SP::cCity::RunCitizenSimulation(local_38,(int *)0x105f5303,(int)&local_40,&local_44,uVar8);
            if ((uVar6 & 0xff) != 0) {
              uVar6 = SP::cCity::RunCitizenSimulation(local_38,(int *)0x105f5302,(int)&local_50,&local_3c,uVar8);
              if ((uVar6 & 0xff) != 0) {
                uVar6 = SP::cCity::RunCitizenSimulation(local_38,(int *)0x105f5304,(int)&local_48,&local_4c,uVar8);
                if (((((uVar6 & 0xff) != 0) && (2 < local_40)) && (local_40 == local_50)) &&
                   (local_40 == local_48)) {
                  FUN_0041ffc0((void *)(param_1 + 0x90));
                  iVar1 = *(int *)(param_1 + 0x94);
                  *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(local_18 + local_20 * 4);
                  *(int *)(iVar1 + -8) = local_40;
                  *(int *)(iVar1 + -4) = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4) >> 2;
                  FUN_0042b9e0((void *)(param_1 + 0xa4),*(void **)(param_1 + 0xa8),local_44,
                               (void *)(local_40 * 0xc + (int)local_44));
                  FUN_0042b9e0((void *)(param_1 + 0xa4),*(void **)(param_1 + 0xa8),local_3c,
                               (void *)((int)local_3c + local_40 * 4));
                  FUN_0042b9e0((void *)(param_1 + 0xa4),*(void **)(param_1 + 0xa8),local_4c,
                               (void *)((int)local_4c + local_40 * 4));
                }
              }
            }
          }
          if (local_38 != (int *)0x0) {
            (**(code **)(*local_38 + 4))();
          }
        }
      }
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))();
    }
  }
  puVar2 = *(uint **)(param_1 + 0x94);
  puVar3 = *(uint **)(param_1 + 0x90);
  puVar7 = SP::cSPDefaultProjectileWeapon::DoToolAction();
  FUN_0042bee0(puVar3,puVar2,puVar7,local_d1);
  for (local_dc = local_18; local_dc < local_14; local_dc = local_dc + 4) {
  }
  FUN_00425990((int *)&local_18);
  return;
}


float * __cdecl FUN_00413cc0(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float local_28 [3];
  float local_1c [3];
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = FUN_0041db10(local_1c,param_3,param_2);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  FUN_0041dba0(&local_10,(float *)&stack0x00000010);
  pfVar1 = FUN_0041dc10(local_28,param_2,&local_10);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}


float10 __cdecl FUN_00413d60(float *param_1)

{
  float *local_20;
  float *local_1c;
  
  local_1c = param_1 + 1;
  if (*param_1 < *local_1c || *param_1 == *local_1c) {
    local_1c = param_1;
  }
  local_20 = param_1 + 2;
  if (*local_1c < *local_20 || *local_1c == *local_20) {
    local_20 = local_1c;
  }
  return (float10)*local_20;
}


uint __thiscall FUN_00413de0(void *this,int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  uint local_1b0;
  float local_144 [3];
  uint local_138;
  uint local_134;
  undefined4 local_20;
  int local_1c;
  int local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)((int)this + 0x80) != 0) {
    eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cLaneInfo_SP::cLaneInfo(*(int *)((int)this + 0x80));
    piVar6 = (int *)((int)this + 0x80);
    if (*piVar6 != 0) {
      iVar4 = *piVar6;
      *piVar6 = 0;
      if (iVar4 != 0) {
        SP::CreateCity(iVar4);
      }
    }
    piVar6 = (int *)((int)this + 0x84);
    if (*piVar6 != 0) {
      puVar1 = (undefined4 *)*piVar6;
      *piVar6 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00404f90(puVar1);
      }
    }
  }
  local_20 = 0x3e99999a;
  local_10 = 0x3f800000;
  local_1c = *(int *)(*(int *)(param_1 + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(param_1 + 8) + 0x9c) - *(int *)(*(int *)(param_1 + 8) + 0x98)) / 0x8c
  ;
  local_c = 0;
  uVar2 = local_8;
  while (((int)local_c < (int)local_8 &&
         (uVar2 = local_c * 0x8c, (*(ushort *)(local_1c + 8 + uVar2) & 1) == 0))) {
    uVar2 = local_c + 1;
    local_c = uVar2;
  }
  if (local_c == local_8) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    FUN_004fd520(*(int *)((int)this + 0x88));
    local_14 = 0xffffffff;
    local_18 = -1;
    for (local_c = 0;
        ((int)local_c < (int)local_8 && (*(char *)(local_1c + 0xb + local_c * 0x8c) == '\x05'));
        local_c = local_c + 1) {
      psVar3 = (short *)(local_c * 0x8c + local_1c);
      SP::cTelemetryItem::SetData(local_144,(float *)(psVar3 + 0x2a),(float *)(psVar3 + 0x24),
                   *(float *)(psVar3 + 0x16));
      fVar7 = FUN_004a5c00(*(float *)(psVar3 + 0x16));
      iVar4 = SP::GameCameraUtilities::DebugDrawCity(*(void **)((int)this + 0x88),local_144,local_10,(float)fVar7,(int)*psVar3
                          );
      if (0 < (int)local_c) {
        SP::GameCameraUtilities::DebugDrawCity(*(void **)((int)this + 0x88),local_18,iVar4,local_20,local_14 | 0x80000000);
      }
      local_14 = (uint)psVar3[1];
      local_18 = iVar4;
    }
    FUN_00422740(&local_138,local_8,0xffffffff);
    for (; ((int)local_c < (int)local_8 && (*(char *)(local_1c + 0xb + local_c * 0x8c) == '\x03'));
        local_c = local_c + 1) {
      psVar3 = (short *)(local_c * 0x8c + local_1c);
      if ((psVar3[4] & 1U) != 0) {
        if ((psVar3[2] == -1) || (*(char *)(local_1c + 0xb + psVar3[2] * 0x8c) != '\x03')) {
          local_14 = (int)psVar3[1] - 1;
          local_18 = -1;
        }
        else {
          local_14 = (uint)*(short *)(local_1c + 2 + psVar3[2] * 0x8c);
          local_18 = *(int *)(local_138 + psVar3[2] * 4);
        }
        piVar6 = (int *)(local_138 + local_c * 4);
        iVar4 = FUN_00412900(this,local_1c,local_8,local_c,local_14,(int)psVar3[1],(int)*psVar3,
                             local_18);
        *piVar6 = iVar4;
      }
    }
    SP::GameCameraUtilities::DebugDrawCity(*(void **)(param_1 + 0x38),'\x01');
    FUN_004fd380(*(void **)((int)this + 0x88),*(void **)(param_1 + 0x38));
    FUN_004fd520(*(int *)((int)this + 0x88));
    for (local_1b0 = local_138; local_1b0 < local_134; local_1b0 = local_1b0 + 4) {
    }
    uVar5 = SP::cDisplayStrategy::DrawCenteredText((int *)&local_138);
    uVar2 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar2;
}


undefined1 __thiscall FUN_004142e0(void *this,int param_1,float param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  undefined1 local_5;
  
  local_5 = 0;
  while( true ) {
    uVar2 = SP::cGameCameraController::MoveCamera(*(void **)(param_1 + 0x38),param_2);
    if (((uVar2 & 0xff) == 0) ||
       (uVar2 = SP::cGameTimeManager::RegisterPauseGate(*(void **)((int)this + 0x8c),*(int *)(param_1 + 0x38),
                             *(int *)(param_1 + 0x34),param_2), (uVar2 & 0xff) == 0))
    goto LAB_004143ac;
    cVar1 = SP::cGameTimeManager::DebugDumpPauseGates(*(void **)((int)this + 0x8c),param_3);
    if (cVar1 != '\0') break;
    if ((*(int *)(*(int *)((int)this + 0x8c) + 0x1c) == 0) || (0.5 <= param_2)) goto LAB_004143ac;
    param_2 = param_2 * 1.2;
  }
  local_5 = 1;
LAB_004143ac:
  *(float *)(param_1 + 0x3c) = param_2;
  SP::cGameTimeManager::TogglePauseGate(*(int *)((int)this + 0x8c));
  return local_5;
}


void __fastcall FUN_004143e0(void *param_1)

{
  FUN_004142e0(param_1,*(int *)((int)param_1 + 0x84),
               *(float *)(*(int *)((int)param_1 + 0x84) + 0x3c),'\x01');
  return;
}


undefined1 __thiscall FUN_00414420(void *this,int param_1,float param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = FUN_00413de0(this,param_1);
  if ((uVar2 & 0xff) == 0) {
    eastl::rbtree_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_eastl::less_eastl::basic_string_char_eastl::allocator_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int_1_1_::insert(*(int *)(param_1 + 0x34));
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_004142e0(this,param_1,param_2,'\0');
  }
  return uVar1;
}


undefined1 __thiscall FUN_00414470(void *this,int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  void *local_8;
  
  FUN_00413de0(this,param_1);
  local_8 = (void *)0x0;
  piVar4 = (int *)FUN_0068f4d0();
  pvVar3 = local_8;
  if (local_8 != (void *)0x0) {
    local_8 = (void *)0x0;
    SP::CreateCity((int)pvVar3);
  }
  (**(code **)(*piVar4 + 0x10))(&local_8);
  pvVar3 = local_8;
  piVar4 = (int *)((int)this + 0x80);
  if (local_8 != (void *)*piVar4) {
    iVar1 = *piVar4;
    if (local_8 != (void *)0x0) {
      SP::cCity::ExpandWalls((int)local_8);
    }
    *piVar4 = (int)pvVar3;
    if (iVar1 != 0) {
      SP::CreateCity(iVar1);
    }
  }
  piVar4 = (int *)((int)this + 0x84);
  if (param_1 != *piVar4) {
    puVar2 = (undefined4 *)*piVar4;
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      UNLOCK();
    }
    *piVar4 = param_1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00404f90(puVar2);
    }
  }
  *(undefined4 *)(*(int *)((int)this + 0x84) + 0x3c) = param_2;
  FUN_004227d0(local_8,this);
  *(undefined4 *)((int)local_8 + 0x18) = 0x80000000;
  *param_3 = local_8;
  return 1;
}


uint __thiscall FUN_004145c0(void *this,int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)((int)this + 0xbc) != 0) &&
     ((*(char *)(*(int *)((int)this + 0xbc) + 0x6c) != '\0' ||
      (*(char *)(*(int *)((int)this + 0xbc) + 0x6b) != '\0')))) {
    if (*(int *)((int)this + 0x240) == *(int *)((int)this + 0xbc)) {
      *(undefined1 *)((int)this + 600) = 1;
      FUN_00411890(this,'\0');
    }
    piVar5 = (int *)((int)this + 0xbc);
    if (*piVar5 != 0) {
      puVar1 = (undefined4 *)*piVar5;
      *piVar5 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
      }
    }
  }
  if (*(int *)((int)this + 0xbc) == 0) {
    piVar5 = (int *)((int)this + 0xbc);
    if (param_1 != *piVar5) {
      puVar1 = (undefined4 *)*piVar5;
      if (param_1 != 0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      *piVar5 = param_1;
      if (puVar1 != (undefined4 *)0x0) {
        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
      }
    }
    if ((*(char *)((int)this + 0x2c4) != '\0') ||
       (pvVar3 = (void *)0x0, *(char *)((int)this + 0x259) != '\0')) {
      local_10 = *(undefined4 *)((int)this + 0x228);
      local_c = *(undefined4 *)((int)this + 0x22c);
      local_8 = *(undefined4 *)((int)this + 0x230);
      local_18 = *(undefined4 *)((int)this + 0x234);
      local_14 = *(uint *)((int)this + 0x238);
      *(undefined1 *)((int)this + 600) = 1;
      cVar2 = (**(code **)(*(int *)this + 0x44))(&local_10,local_18);
      if (cVar2 == '\0') {
        *(undefined1 *)((int)this + 600) = 0;
        pvVar3 = this;
      }
      else {
        local_14 = local_14 | 1;
        pvVar3 = (void *)(**(code **)(*(int *)this + 0x4c))(&local_10,&local_18);
      }
    }
    uVar4 = CONCAT31((int3)((uint)pvVar3 >> 8),1);
  }
  else {
    uVar4 = (uint)this & 0xffffff00;
  }
  return uVar4;
}


undefined1 __thiscall FUN_004147b0(void *this,int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int **ppiVar10;
  undefined4 uVar11;
  undefined1 local_11c;
  undefined4 *local_bc;
  undefined4 *local_b0;
  int *local_ac;
  undefined4 *local_a8;
  int *local_a4;
  undefined4 *local_a0;
  int *local_9c;
  undefined4 *local_98;
  int *local_94;
  int local_90;
  int local_8c;
  undefined1 local_85;
  undefined4 *local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74 [3];
  int *local_68;
  int *local_64;
  undefined4 local_60;
  undefined1 local_59;
  int *local_58;
  undefined4 *local_54;
  undefined1 local_4d;
  undefined4 local_4c;
  int local_48;
  uint local_44;
  undefined1 local_3d;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_20 [8];
  int *local_18;
  undefined4 local_8;
  
  local_8c = *(int *)(param_1 + 8);
  local_4c = *(undefined4 *)(local_8c + 8);
  local_48 = *(undefined4 *)(local_8c + 0xc);
  local_44 = *(uint *)(local_8c + 0x10);
  local_90 = *(int *)(param_1 + 8);
  local_48 = SP::SPCreatureProxy::StepDeltaTime(*(uint *)(local_90 + 0x18));
  local_8 = 0x200;
  local_60 = 0xffffffff;
  local_59 = 1;
  local_4d = 0;
  local_58 = (int *)0x0;
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  local_94 = FUN_0041d870((int *)&local_58);
  uVar11 = local_4c;
  cVar3 = (**(code **)(*piVar4 + 0x2c))(local_4c,local_44,local_94);
  if (cVar3 != '\0') {
    local_9c = local_58;
    if (local_58 != (int *)0x0) {
      cVar3 = (**(code **)(*local_58 + 0x24))(0x4c6ba29,&local_98);
      if ((cVar3 != '\0') && (*(short *)((int)local_98 + 0x12) == 9)) {
        puVar5 = FUN_0041e990(local_98);
        local_8 = *puVar5;
      }
    }
    local_a4 = local_58;
    if (local_58 != (int *)0x0) {
      cVar3 = (**(code **)(*local_58 + 0x24))(0x52f7b17,&local_a0);
      if ((cVar3 != '\0') && (*(short *)((int)local_a0 + 0x12) == 9)) {
        puVar5 = FUN_0041e990(local_a0);
        local_60 = *puVar5;
      }
    }
    local_ac = local_58;
    if (local_58 != (int *)0x0) {
      cVar3 = (**(code **)(*local_58 + 0x24))(0x521fc0e,&local_a8);
      if ((cVar3 != '\0') && (*(short *)((int)local_a8 + 0x12) == 1)) {
        puVar5 = FUN_0041e920(local_a8);
        local_59 = *(undefined1 *)puVar5;
      }
    }
    if (local_58 != (int *)0x0) {
      cVar3 = (**(code **)(*local_58 + 0x24))(0x680a2b1,&local_b0);
      if ((cVar3 != '\0') && (*(short *)((int)local_b0 + 0x12) == 1)) {
        puVar5 = FUN_0041e920(local_b0);
        local_4d = *(undefined1 *)puVar5;
      }
    }
  }
  local_80 = local_44;
  local_3c = local_44 >> 0x10 & 0xff;
  if ((local_3c == 0x66) || (local_3c == 0x6b)) {
    local_11c = 0;
  }
  else {
    local_11c = 1;
  }
  local_3d = local_11c;
  local_84 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x84,"Editor",0);
  if (local_84 == (undefined4 *)0x0) {
    local_bc = (undefined4 *)0x0;
  }
  else {
    local_bc = SP::cGameNounManager::tGameDataVectorT_SP::cSpatialObject_::AddGameData(local_84);
  }
  local_54 = local_bc;
  if (local_bc != (undefined4 *)0x0) {
    local_bc[1] = local_bc[1] + 1;
  }
  piVar4 = local_bc + 2;
  if (param_1 != *piVar4) {
    puVar5 = (undefined4 *)*piVar4;
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      UNLOCK();
    }
    *piVar4 = param_1;
    if (puVar5 != (undefined4 *)0x0) {
      FUN_00404f90(puVar5);
    }
  }
  local_54[3] = local_4c;
  local_54[4] = local_48;
  local_54[5] = local_44;
  eastl::vector_SP::cCity::tLinkInfo_eastl::sp_vector_allocator_::DoDestroyValues((int)(local_54 + 3),0x29,0);
  local_54[0x17] = local_8;
  local_54[0x18] = local_60;
  *(undefined1 *)(local_54 + 0x19) = local_4d;
  *(undefined1 *)((int)local_54 + 0x65) = local_59;
  *(undefined1 *)((int)local_54 + 0x66) = local_3d;
  *(undefined1 *)((int)local_54 + 0x67) = 0;
  *(char *)(local_54 + 0x1a) = '\x01' - ((*(ushort *)(param_2 + 1) & 2) != 0);
  *(undefined1 *)((int)local_54 + 0x69) = 1;
  *(undefined1 *)((int)local_54 + 0x6a) = 0;
  if (local_3c == 0x6b) {
    local_54[6] = 0x8ec5176c;
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    local_68 = (int *)(iVar2 + 0x18);
    for (local_74[2] = 0; local_74[2] < 3; local_74[2] = local_74[2] + 1) {
      puVar5 = (undefined4 *)(iVar2 + 0x38 + local_74[2] * 0xc);
      puVar1 = local_54 + local_74[2] * 3 + 0xe;
      *puVar1 = *puVar5;
      puVar1[1] = puVar5[1];
      puVar1[2] = puVar5[2];
      local_54[local_74[2] + 6] = *(undefined4 *)(iVar2 + 0x20 + local_74[2] * 4);
      local_54[local_74[2] + 10] = *(undefined4 *)(iVar2 + 0x2c + local_74[2] * 4);
    }
    local_64 = (int *)0x0;
    piVar6 = (int *)SP::cBuildingCityHall::Read();
    piVar4 = local_64;
    if (local_64 != (int *)0x0) {
      local_64 = (int *)0x0;
      (**(code **)(*piVar4 + 4))();
    }
    ppiVar10 = &local_64;
    uVar9 = DAT_015d13e8;
    uVar7 = FUN_00432f10(*local_68);
    cVar3 = (**(code **)(*piVar6 + 0x2c))(uVar7,uVar9,ppiVar10);
    if (cVar3 != '\0') {
      local_74[0] = 0;
      local_74[1] = 0x5e68c2e;
      uVar8 = SP::cCity::RunCitizenSimulation(local_64,(int *)0x5e68c2e,(int)local_74,&local_78,uVar11);
      if ((uVar8 & 0xff) != 0) {
        for (local_7c = 0; (local_7c < 3 && (local_7c < local_74[0])); local_7c = local_7c + 1) {
          if (local_54[local_7c + 6] == 0) {
            local_54[local_7c + 6] = *(undefined4 *)(local_78 + local_7c * 4);
          }
        }
      }
    }
    if ((local_48 == 0x2b978c46) && (local_3c != 0x6b)) {
      local_54[9] = 0xd723b947;
    }
    if (local_48 == 0x3d97a8e4) {
      local_54[9] = 0;
      local_54[8] = 0;
      local_54[7] = 0;
    }
    if (local_64 != (int *)0x0) {
      (**(code **)(*local_64 + 4))();
    }
  }
  FUN_004036e0(&local_38);
  SP::cFruitManager::BuildFruitGroup(local_20,(int *)&local_54);
  piVar4 = local_18;
  local_38 = local_4c;
  local_34 = local_48;
  local_30 = local_44;
  local_2c = *param_2;
  local_28 = param_2[1];
  if (param_3 != local_18) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)();
    }
    local_18 = param_3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  FUN_004204f0((void *)((int)this + 200),&local_38,0);
  *(undefined1 *)((int)this + 600) = 1;
  local_85 = 1;
  FUN_00401f20((int)&local_38);
  if (local_54 != (undefined4 *)0x0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_54);
  }
  if (local_58 != (int *)0x0) {
    (**(code **)(*local_58 + 4))();
  }
  return local_85;
}


undefined4 __fastcall FUN_00414e10(int param_1)

{
  return *(undefined4 *)(param_1 + 0x78);
}


void __thiscall FUN_00415310(void *this,uint param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float local_34 [3];
  float local_28 [3];
  float local_1c [3];
  float local_10 [3];
  
  if (param_1 < *(uint *)((int)this + 0x68)) {
    if (param_2 < *(int *)((int)this + 4)) {
      FUN_00415310(this,param_1 + *(int *)((int)this + param_2 * 8 + 8),param_2 + 1,param_3,param_4)
      ;
      if (*(int *)((int)this + param_2 * 8 + 8) != *(int *)((int)this + param_2 * 8 + 0xc)) {
        FUN_00415310(this,param_1 + *(int *)((int)this + param_2 * 8 + 0xc),param_2 + 1,local_1c,
                     local_10);
        pfVar1 = FUN_00413cc0(local_28,param_3,local_1c);
        *param_3 = *pfVar1;
        param_3[1] = pfVar1[1];
        param_3[2] = pfVar1[2];
        pfVar1 = FUN_00413cc0(local_34,param_4,local_10);
        *param_4 = *pfVar1;
        param_4[1] = pfVar1[1];
        param_4[2] = pfVar1[2];
      }
    }
    else {
      FUN_004154b0(this,param_1,param_3,param_4);
    }
  }
  else {
    *param_3 = -0.1;
    param_3[1] = -0.1;
    param_3[2] = -0.1;
    *param_4 = 0.1;
    param_4[1] = 0.1;
    param_4[2] = 0.1;
  }
  return;
}


void __thiscall FUN_004154b0(void *this,int param_1,float *param_2,float *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(int *)this + 0x24 + param_1 * 3);
  *param_2 = **(float **)this - (float)((int)(uint)*pbVar1 >> 4) * *(float *)(*(int *)this + 0x18);
  param_2[1] = *(float *)(*(int *)this + 4) -
               (float)((int)(uint)pbVar1[1] >> 4) * *(float *)(*(int *)this + 0x18);
  param_2[2] = *(float *)(*(int *)this + 8) -
               (float)((int)(uint)pbVar1[2] >> 4) * *(float *)(*(int *)this + 0x18);
  *param_3 = (float)(*pbVar1 & 0xf) * *(float *)(*(int *)this + 0x18) +
             *(float *)(*(int *)this + 0xc);
  param_3[1] = (float)(pbVar1[1] & 0xf) * *(float *)(*(int *)this + 0x18) +
               *(float *)(*(int *)this + 0x10);
  param_3[2] = (float)(pbVar1[2] & 0xf) * *(float *)(*(int *)this + 0x18) +
               *(float *)(*(int *)this + 0x14);
  return;
}


int __thiscall FUN_00415660(void *this,uint param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  uint local_c;
  undefined4 local_8;
  
  lVar4 = __allshl(0x20,0);
  local_8 = (undefined4)((ulonglong)lVar4 >> 0x20);
  local_c = param_1 | (uint)lVar4;
  piVar2 = (int *)FUN_0041cd60((void *)((int)this + 0x10),&local_c);
  if (*piVar2 == 0) {
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      (**(code **)(*piVar1 + 4))();
    }
    (**(code **)(*piVar3 + 0x2c))(param_1,param_2,piVar2);
  }
  return *piVar2;
}


uint __thiscall FUN_00415730(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  puVar5 = &local_10;
  uVar4 = 0xf9efbb;
  piVar1 = (int *)(**(code **)(*(int *)this + 0x58))();
  uVar2 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piVar1,param_1,param_2,uVar4,puVar5);
  if ((uVar2 & 0xff) != 0) {
    eastl::vector_SP::cCity::tLinkInfo_eastl::sp_vector_allocator_::DoDestroyValues((int)&local_10,0x61,0);
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    iVar3 = (**(code **)(*piVar1 + 0x58))(&local_10);
    uVar2 = 0;
    if (iVar3 != 0) {
      *param_3 = local_10;
      param_3[1] = local_c;
      param_3[2] = local_8;
      return CONCAT31((int3)((uint)local_c >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


undefined1 __thiscall FUN_004157d0(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  undefined4 *local_150;
  undefined4 *local_148;
  undefined4 *local_13c;
  char local_138;
  char local_134;
  int *local_60;
  int local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_30;
  int *local_28;
  int *local_24;
  int *local_20;
  uint local_1c;
  char local_15;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  char local_5;
  
  local_14 = param_1[2] & 0xffff00ffU | 0x7100;
  local_1c = param_1[2] & 0xffff00ffU | 0x6200;
  local_10 = 0;
  if (((uint)param_1[2] >> 0x10 & 0xff) == 0x62) {
    local_10 = param_1[2] & 0xe0ff00ffU | 0x1006200;
  }
  local_c = SP::cBuildingCityHall::UpdateMoney();
  local_5 = '\x01';
  if (((*(ushort *)(param_2 + 1) & 0x20) == 0) &&
     (bVar4 = FUN_006a25a0(DAT_015fd918,0x26cd3a5), bVar4)) {
    local_134 = '\x01';
  }
  else {
    local_134 = '\0';
  }
  local_15 = local_134;
  if (local_134 != '\0') {
    cVar5 = (**(code **)(*(int *)this + 0x1c))(param_1,0);
    if ((cVar5 == '\0') &&
       (cVar5 = (**(code **)(*(int *)this + 0x38))(param_1,*param_2), cVar5 == '\0')) {
      local_138 = '\x01';
    }
    else {
      local_138 = '\0';
    }
    local_5 = local_138;
  }
  if (local_5 == '\0') {
    local_150 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Editor",0);
    if (local_150 == (undefined4 *)0x0) {
      local_150 = (undefined4 *)0x0;
    }
    else {
      local_150[0xc] = 0x695e243;
      FUN_0040fd50(local_150);
      *local_150 = &PTR_SP::Audio::cListener::Update;
      *local_150 = &PTR_SP::Audio::cListener::Update;
      local_150[0xe] = 0;
    }
    local_150[2] = *param_1;
    local_150[4] = param_1[2];
    local_150[6] = param_1[1];
    local_150[8] = *param_2;
    local_150[10] = 0;
    piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar6 + 0x18))(0x695e243,local_150,0,0);
  }
  else {
    local_54 = (int *)0x0;
    local_50 = (int *)0x0;
    local_58 = (int *)0x0;
    local_60 = (int *)0x0;
    piVar6 = FUN_0041d870((int *)&local_54);
    cVar5 = FUN_004bafc0(param_1,piVar6);
    if (cVar5 == '\0') {
      local_13c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Editor",0);
      if (local_13c == (undefined4 *)0x0) {
        local_13c = (undefined4 *)0x0;
      }
      else {
        FUN_00423110(local_13c,0x695e243);
        *local_13c = &PTR_SP::Audio::cListener::Update;
        local_13c[0xe] = 0;
      }
      local_13c[2] = *param_1;
      local_13c[4] = param_1[2];
      local_13c[6] = param_1[1];
      local_13c[8] = *param_2;
      local_13c[10] = 1;
      piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar6 + 0x18))(0x695e243,local_13c,0,0);
      if (local_60 != (int *)0x0) {
        (**(code **)(*local_60 + 4))();
      }
      if (local_58 != (int *)0x0) {
        (**(code **)(*local_58 + 4))();
      }
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))();
      }
      if (local_54 == (int *)0x0) {
        return 0;
      }
      (**(code **)(*local_54 + 4))();
      return 0;
    }
    piVar6 = FUN_0041d870((int *)&local_50);
    eastl::hashtable_void_void_eastl::allocator_eastl::use_self_void_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::swap(*param_1,local_14,piVar6);
    piVar6 = FUN_0041d870((int *)&local_58);
    cVar5 = eastl::hashtable_void_void_eastl::allocator_eastl::use_self_void_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::swap(*param_1,local_1c,piVar6);
    if (cVar5 != '\0') {
      FUN_00471830((int)local_54,local_58);
    }
    if (local_10 != 0) {
      piVar6 = FUN_0041d870((int *)&local_60);
      cVar5 = eastl::hashtable_void_void_eastl::allocator_eastl::use_self_void_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::swap(*param_1,local_10,piVar6);
      if (cVar5 != '\0') {
        (**(code **)(*local_60 + 0x2c))(local_58);
      }
    }
    local_5c = 0;
    piVar6 = FUN_004186c0(local_54,param_2,&local_5c);
    if (piVar6 == (int *)0x0) {
      local_148 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Editor",0);
      if (local_148 == (undefined4 *)0x0) {
        local_148 = (undefined4 *)0x0;
      }
      else {
        FUN_00423110(local_148,0x695e243);
        *local_148 = &PTR_SP::Audio::cListener::Update;
        local_148[0xe] = 0;
      }
      local_148[2] = *param_1;
      local_148[4] = param_1[2];
      local_148[6] = param_1[1];
      local_148[8] = *param_2;
      local_148[10] = 1;
      piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar6 + 0x18))(0x695e243,local_148,0,0);
      if (local_5c != 0) {
        SP::CreateCity(local_5c);
      }
      if (local_60 != (int *)0x0) {
        (**(code **)(*local_60 + 4))();
      }
      if (local_58 != (int *)0x0) {
        (**(code **)(*local_58 + 4))();
      }
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))();
      }
      if (local_54 != (int *)0x0) {
        (**(code **)(*local_54 + 4))();
      }
      return 0;
    }
    FUN_004036e0(&local_4c);
    iVar2 = local_30;
    iVar1 = local_5c;
    if (local_5c != local_30) {
      if (local_5c != 0) {
        SP::cCity::ExpandWalls(local_5c);
      }
      local_30 = iVar1;
      if (iVar2 != 0) {
        SP::CreateCity(iVar2);
      }
    }
    piVar3 = local_28;
    piVar6 = local_50;
    local_40 = *param_2;
    local_3c = param_2[1];
    local_4c = *param_1;
    local_48 = param_1[1];
    local_44 = param_1[2];
    if (local_50 != local_28) {
      if (local_50 != (int *)0x0) {
        (**(code **)*local_50)();
      }
      local_28 = piVar6;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    piVar3 = local_24;
    piVar6 = local_58;
    if (local_58 != local_24) {
      if (local_58 != (int *)0x0) {
        (**(code **)*local_58)();
      }
      local_24 = piVar6;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    piVar3 = local_20;
    piVar6 = local_60;
    if (local_60 != local_20) {
      if (local_60 != (int *)0x0) {
        (**(code **)*local_60)();
      }
      local_20 = piVar6;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    if ((*(ushort *)(param_2 + 1) & 1) == 0) {
      FUN_004204d0((void *)((int)this + 200),&local_4c,(uint)*(ushort *)((int)param_2 + 6));
    }
    else {
      FUN_004204f0((void *)((int)this + 200),&local_4c,(uint)*(ushort *)((int)param_2 + 6));
    }
    FUN_00401f20((int)&local_4c);
    if (local_5c != 0) {
      SP::CreateCity(local_5c);
    }
    if (local_60 != (int *)0x0) {
      (**(code **)(*local_60 + 4))();
    }
    if (local_58 != (int *)0x0) {
      (**(code **)(*local_58 + 4))();
    }
    if (local_50 != (int *)0x0) {
      (**(code **)(*local_50 + 4))();
    }
    if (local_54 != (int *)0x0) {
      (**(code **)(*local_54 + 4))();
    }
  }
  return 1;
}


undefined4 __thiscall FUN_00416180(void *this,int *param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint *local_48;
  int local_44;
  uint *local_2c;
  int local_28 [5];
  uint *local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  if ((local_8 >> 0x10 & 0xff) == 0x62) {
    eastl::VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator_::_VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator((int)&local_10,0);
  }
  if ((*(char *)((int)this + 0x259) != '\0') || (*(char *)((int)this + 0x2c4) != '\0')) {
    if ((*(int *)((int)this + 0x228) == local_10) &&
       ((*(int *)((int)this + 0x22c) == local_c && (*(uint *)((int)this + 0x230) == local_8)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (*(int *)((int)this + 0x234) == param_2)) {
      return 1;
    }
  }
  FUN_00420200((void *)((int)this + 200),(uint *)&local_2c);
  puVar2 = FUN_00420350((void *)((int)this + 200),&local_48);
  while( true ) {
    if ((local_2c == local_48) &&
       ((puVar2 = local_2c, local_2c == local_14 ||
        (puVar2 = (uint *)(uint)(local_28[0] == local_44), puVar2 != (uint *)0x0)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar3 = (int *)SP::cSPEffectsWindow::UpdateList(local_28);
    if (((*piVar3 == local_10) && (piVar3[1] == local_c)) && (piVar3[2] == local_8)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (iVar4 = SP::cSPEffectsWindow::UpdateList(local_28), *(int *)(iVar4 + 0xc) == param_2)) {
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    puVar2 = FUN_00421f00((uint *)&local_2c);
  }
  return (uint)puVar2 & 0xffffff00;
}


undefined4 __thiscall FUN_00416320(void *this,int param_1)

{
  bool bVar1;
  void *pvVar2;
  undefined3 uVar5;
  uint *puVar3;
  int iVar4;
  uint *local_3c;
  int local_38;
  uint *local_20;
  int local_1c [5];
  uint *local_8;
  
  pvVar2 = this;
  if (((*(char *)((int)this + 0x259) == '\0') &&
      (pvVar2 = (void *)(uint)*(byte *)((int)this + 0x2c4), pvVar2 == (void *)0x0)) ||
     (*(int *)((int)this + 0x234) != param_1)) {
    FUN_00420200((void *)((int)this + 200),(uint *)&local_20);
    puVar3 = FUN_00420350((void *)((int)this + 200),&local_3c);
    while( true ) {
      if ((local_20 == local_3c) &&
         ((puVar3 = local_20, local_20 == local_8 ||
          (puVar3 = (uint *)(uint)(local_1c[0] == local_38), puVar3 != (uint *)0x0)))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return (uint)puVar3 & 0xffffff00;
      }
      iVar4 = SP::cSPEffectsWindow::UpdateList(local_1c);
      if (*(int *)(iVar4 + 0xc) == param_1) break;
      puVar3 = FUN_00421f00((uint *)&local_20);
    }
    uVar5 = (undefined3)((uint)iVar4 >> 8);
  }
  else {
    uVar5 = (undefined3)((uint)pvVar2 >> 8);
  }
  return CONCAT31(uVar5,1);
}


undefined4 __thiscall FUN_004163f0(void *this,int *param_1)

{
  bool bVar1;
  int *piVar2;
  uint local_48;
  int local_44;
  uint local_2c;
  int local_28 [5];
  uint local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = (int *)param_1[2];
  if (((local_c == 0x2b978c46) || (local_c == 0x438f6347)) || (local_c == 0x3d97a8e4)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    local_8 = (int *)((uint)local_8 & 0xe0ffffff);
  }
  if ((*(char *)((int)this + 0x259) != '\0') || (*(char *)((int)this + 0x2c4) != '\0')) {
    if ((*(int *)((int)this + 0x228) == local_10) &&
       ((*(int *)((int)this + 0x22c) == local_c && (*(int **)((int)this + 0x230) == local_8)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      return 1;
    }
  }
  FUN_00420200((void *)((int)this + 200),&local_2c);
  FUN_00420350((void *)((int)this + 200),&local_48);
  while( true ) {
    if ((local_2c == local_48) && ((local_2c == local_14 || (local_28[0] == local_44)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar2 = (int *)SP::cSPEffectsWindow::UpdateList(local_28);
    if (((*piVar2 == local_10) && (piVar2[1] == local_c)) &&
       (piVar2 = (int *)piVar2[2], piVar2 == local_8)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
    FUN_00421f00(&local_2c);
  }
  return 0;
}


uint __thiscall FUN_004165a0(void *this,int *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  void **ppvVar9;
  undefined4 in_stack_ffffff18;
  undefined4 in_stack_ffffff1c;
  undefined4 in_stack_ffffff20;
  undefined4 *local_b0;
  int local_64 [8];
  undefined4 *local_44;
  undefined4 *local_40;
  void *local_3c;
  int local_38;
  void *local_20;
  int local_1c [4];
  int local_c;
  void *local_8;
  
  if ((*(char *)((int)this + 0x2c4) != '\0') || (*(char *)((int)this + 0x259) != '\0')) {
    if ((*(int *)((int)this + 0x228) == *param_1) &&
       ((*(int *)((int)this + 0x22c) == param_1[1] && (*(int *)((int)this + 0x230) == param_1[2]))))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (*(int *)((int)this + 0x234) == param_2)) {
      if (*(char *)((int)this + 0x2c4) == '\0') {
        pvVar4 = (void *)0x0;
        if ((*(char *)((int)this + 0x259) != '\0') &&
           (pvVar4 = this, *(int *)((int)this + 0x240) != 0)) {
          iVar6 = *(int *)((int)this + 0x240);
          pvVar4 = (void *)FUN_00401080();
          SP::cSPNounBrowserWindow::UpdateList(pvVar4,iVar6);
          uVar2 = FUN_00411890(this,'\x01');
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        uVar3 = (uint)pvVar4 & 0xffffff00;
      }
      else {
        uVar2 = FUN_00411890(this,'\x01');
        uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      return uVar3;
    }
  }
  FUN_00420200((void *)((int)this + 200),(uint *)&local_20);
  FUN_00420350((void *)((int)this + 200),&local_3c);
  while( true ) {
    if ((local_20 == local_3c) && ((local_20 == local_8 || (local_1c[0] == local_38)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar5 = (int *)SP::cSPEffectsWindow::UpdateList(local_1c);
    if (((*piVar5 == *param_1) && (piVar5[1] == param_1[1])) && (piVar5[2] == param_1[2])) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (iVar6 = SP::cSPEffectsWindow::UpdateList(local_1c), *(int *)(iVar6 + 0xc) == param_2)) {
      uVar2 = 0x4167ce;
      local_44 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Editor",0);
      if (local_44 == (undefined4 *)0x0) {
        local_b0 = (undefined4 *)0x0;
      }
      else {
        FUN_00423110(local_44,0x695e243);
        *local_44 = &PTR_SP::Audio::cListener::Update;
        local_44[0xe] = 0;
        local_b0 = local_44;
      }
      local_40 = local_b0;
      puVar7 = (undefined4 *)SP::cSPEffectsWindow::UpdateList(local_1c);
      local_40[2] = *puVar7;
      iVar6 = SP::cSPEffectsWindow::UpdateList(local_1c);
      local_40[4] = *(undefined4 *)(iVar6 + 8);
      iVar6 = SP::cSPEffectsWindow::UpdateList(local_1c);
      local_40[6] = *(undefined4 *)(iVar6 + 4);
      iVar6 = SP::cSPEffectsWindow::UpdateList(local_1c);
      local_40[8] = *(undefined4 *)(iVar6 + 0xc);
      local_40[10] = 2;
      piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar5 + 0x18))();
      FUN_00420050(&stack0xffffff18,local_1c);
      piVar8 = FUN_00420390(local_64,local_20,in_stack_ffffff18,in_stack_ffffff1c,in_stack_ffffff20,
                            uVar2,local_c,local_8);
      piVar5 = piVar8;
      ppvVar9 = &local_20;
      for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *ppvVar9 = (void *)*piVar5;
        piVar5 = piVar5 + 1;
        ppvVar9 = ppvVar9 + 1;
      }
      return CONCAT31((int3)((uint)piVar8 >> 8),1);
    }
    FUN_00421f00((uint *)&local_20);
  }
  return 0;
}


undefined1 __thiscall FUN_00416990(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void **ppvVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *local_9c;
  int local_68 [8];
  undefined4 *local_48;
  undefined4 *local_44;
  void *local_40;
  int local_3c;
  void *local_24;
  int local_20 [4];
  int local_10;
  void *local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if (((*(char *)((int)this + 0x2c4) != '\0') || (*(char *)((int)this + 0x259) != '\0')) &&
     (*(int *)((int)this + 0x234) == param_1)) {
    local_5 = (**(code **)(*(int *)this + 0x44))();
  }
  FUN_00420200((void *)((int)this + 200),(uint *)&local_24);
  FUN_00420350((void *)((int)this + 200),&local_40);
  while( true ) {
    if ((local_24 == local_40) && ((local_24 == local_c || (local_20[0] == local_3c)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    iVar2 = SP::cSPEffectsWindow::UpdateList(local_20);
    if (*(int *)(iVar2 + 0xc) == param_1) {
      uVar7 = 0x40;
      local_48 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Editor",0);
      if (local_48 == (undefined4 *)0x0) {
        local_9c = (undefined4 *)0x0;
      }
      else {
        FUN_00423110(local_48,0x695e243);
        *local_48 = &PTR_SP::Audio::cListener::Update;
        local_48[0xe] = 0;
        local_9c = local_48;
      }
      local_44 = local_9c;
      puVar3 = (undefined4 *)SP::cSPEffectsWindow::UpdateList(local_20);
      local_44[2] = *puVar3;
      iVar2 = SP::cSPEffectsWindow::UpdateList(local_20);
      local_44[4] = *(undefined4 *)(iVar2 + 8);
      iVar2 = SP::cSPEffectsWindow::UpdateList(local_20);
      local_44[6] = *(undefined4 *)(iVar2 + 4);
      iVar2 = SP::cSPEffectsWindow::UpdateList(local_20);
      local_44[8] = *(undefined4 *)(iVar2 + 0xc);
      local_44[10] = 2;
      piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
      uVar9 = 0x695e243;
      uVar8 = 0x416bd9;
      puVar3 = local_44;
      (**(code **)(*piVar4 + 0x18))();
      pvVar6 = local_24;
      FUN_00420050(&stack0xffffff3c,local_20);
      piVar4 = FUN_00420390(local_68,pvVar6,uVar7,uVar8,uVar9,puVar3,local_10,local_c);
      ppvVar5 = &local_24;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *ppvVar5 = (void *)*piVar4;
        piVar4 = piVar4 + 1;
        ppvVar5 = ppvVar5 + 1;
      }
      local_5 = 1;
    }
    else {
      FUN_00421f00((uint *)&local_24);
    }
  }
  return local_5;
}


undefined1 __thiscall FUN_00416c60(void *this,int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  void **ppvVar4;
  void *pvVar5;
  undefined4 in_stack_ffffff60;
  undefined4 in_stack_ffffff64;
  undefined4 in_stack_ffffff68;
  undefined4 in_stack_ffffff6c;
  int local_60 [8];
  void *local_40;
  int local_3c;
  void *local_24;
  int local_20 [4];
  int local_10;
  void *local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if ((*(char *)((int)this + 0x259) != '\0') || (*(char *)((int)this + 0x2c4) != '\0')) {
    if ((*(int *)((int)this + 0x228) == *param_1) &&
       ((*(int *)((int)this + 0x22c) == param_1[1] && (*(int *)((int)this + 0x230) == param_1[2]))))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      in_stack_ffffff6c = 0x416cf8;
      local_5 = (**(code **)(*(int *)this + 0x44))();
    }
  }
  FUN_00420200((void *)((int)this + 200),(uint *)&local_24);
  FUN_00420350((void *)((int)this + 200),&local_40);
  while( true ) {
    if ((local_24 == local_40) && ((local_24 == local_c || (local_20[0] == local_3c)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar2 = (int *)SP::cSPEffectsWindow::UpdateList(local_20);
    if (((*piVar2 == *param_1) && (piVar2[1] == param_1[1])) && (piVar2[2] == param_1[2])) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      pvVar5 = local_24;
      FUN_00420050(&stack0xffffff60,local_20);
      piVar2 = FUN_00420390(local_60,pvVar5,in_stack_ffffff60,in_stack_ffffff64,in_stack_ffffff68,
                            in_stack_ffffff6c,local_10,local_c);
      ppvVar4 = &local_24;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *ppvVar4 = (void *)*piVar2;
        piVar2 = piVar2 + 1;
        ppvVar4 = ppvVar4 + 1;
      }
      local_5 = 1;
    }
    else {
      FUN_00421f00((uint *)&local_24);
    }
  }
  return local_5;
}


void __thiscall FUN_00416e30(void *this,char param_1)

{
  if (param_1 == '\0') {
    *(int *)((int)this + 0xc4) = *(int *)((int)this + 0xc4) + 1;
  }
  else {
    *(int *)((int)this + 0xc4) = *(int *)((int)this + 0xc4) + -1;
    if (*(int *)((int)this + 0xc4) < 0) {
      *(undefined4 *)((int)this + 0xc4) = 0;
    }
  }
  *(bool *)((int)this + 0xc0) = *(int *)((int)this + 0xc4) == 0;
  return;
}


int __fastcall FUN_00416eb0(int param_1)

{
  int iVar1;
  undefined4 local_c;
  
  if ((*(char *)(param_1 + 0x259) == '\0') && (*(char *)(param_1 + 0x2c4) == '\0')) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  iVar1 = FUN_00420480(param_1 + 200);
  return iVar1 + local_c;
}


int __thiscall FUN_00416f00(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  uint local_40;
  int local_3c;
  uint local_24;
  int local_20 [5];
  uint local_c;
  int local_8;
  
  local_8 = 0;
  FUN_00420200((void *)((int)this + 200),&local_24);
  FUN_00420350((void *)((int)this + 200),&local_40);
  while( true ) {
    if ((local_24 == local_40) && ((local_24 == local_c || (local_20[0] == local_3c)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    iVar2 = SP::cSPEffectsWindow::UpdateList(local_20);
    if (*(int *)(iVar2 + 0xc) == param_1) {
      local_8 = local_8 + 1;
    }
    FUN_00421f00(&local_24);
  }
  return local_8;
}


undefined4 __thiscall FUN_00416fb0(void *this,undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = this;
  if ((*(char *)((int)this + 0x259) == '\0') &&
     (pvVar1 = (void *)(uint)*(byte *)((int)this + 0x2c4), pvVar1 == (void *)0x0)) {
    uVar2 = 0;
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *(undefined4 *)((int)this + 0x228);
      pvVar1 = *(void **)((int)this + 0x22c);
      param_1[1] = pvVar1;
      param_1[2] = *(undefined4 *)((int)this + 0x230);
    }
    uVar2 = CONCAT31((int3)((uint)pvVar1 >> 8),1);
  }
  return uVar2;
}


void __thiscall FUN_00417010(void *this,void *param_1)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50 [7];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c [5];
  uint local_8;
  
  if ((*(char *)((int)this + 0x259) != '\0') || (*(char *)((int)this + 0x2c4) != '\0')) {
    local_34 = *(undefined4 *)((int)this + 0x228);
    local_30 = *(undefined4 *)((int)this + 0x22c);
    local_2c = *(undefined4 *)((int)this + 0x230);
    local_28 = *(undefined4 *)((int)this + 0x234);
    local_24 = *(undefined4 *)((int)this + 0x238);
    FUN_004227f0(param_1,&local_34);
  }
  FUN_004201a0((void *)((int)this + 200),&local_20);
  while( true ) {
    puVar2 = FUN_004202f0((void *)((int)this + 200),local_50);
    if ((local_20 == *puVar2) && ((local_20 == local_8 || (local_1c[0] == puVar2[1])))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    iVar3 = SP::cSPEffectsWindow::UpdateList(local_1c);
    puVar4 = (undefined4 *)SP::cSPEffectsWindow::UpdateList(local_1c);
    local_64 = *puVar4;
    local_60 = puVar4[1];
    local_5c = puVar4[2];
    local_58 = *(undefined4 *)(iVar3 + 0xc);
    local_54 = *(undefined4 *)(iVar3 + 0x10);
    FUN_004227f0(param_1,&local_64);
    FUN_00421f00(&local_20);
  }
  return;
}


float10 __thiscall FUN_00417150(int param_1,int param_2)

{
  int iVar1;
  int local_14 [2];
  uint *local_c;
  uint local_8;
  
  local_c = (uint *)(param_2 + 8);
  local_8 = *(uint *)(param_2 + 0x10) >> 0x10 & 0xff;
  if (((0x60 < local_8) && (local_8 < 0x67)) &&
     (FUN_00421950((void *)(param_1 + 0x1184 + (local_8 - 0x61) * 0x20),local_14,local_c),
     iVar1 = param_1 + 0x1184 + (local_8 - 0x61) * 0x20,
     local_14[0] != *(int *)(*(int *)(iVar1 + 4) + *(int *)(iVar1 + 8) * 4))) {
    return (float10)*(float *)(local_14[0] + 4);
  }
  return (float10)0;
}


void FUN_00417600(undefined4 *param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined *puVar4;
  void *this;
  void *this_00;
  uint local_100;
  short *local_d8;
  short *local_d4;
  undefined1 local_ad;
  undefined1 local_ac [16];
  ushort local_9c;
  undefined2 local_9a;
  uint local_98;
  uint local_94;
  undefined1 local_8d;
  undefined1 local_8c [16];
  ushort local_7c;
  undefined2 local_7a;
  uint local_78;
  undefined **local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  undefined *local_4c;
  undefined *local_48;
  undefined2 *local_44;
  uint local_3c;
  short *local_38;
  undefined *local_34;
  undefined2 *local_30;
  int *local_28;
  wchar_t *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_24 = (wchar_t *)0x0;
  local_78 = param_1[2];
  switch(local_78 >> 0x10 & 0xff) {
  case 0x61:
    local_24 = L"Cell";
    break;
  case 0x62:
    local_24 = L"Creature";
    break;
  case 99:
    local_24 = L"Building";
    break;
  case 100:
    local_24 = L"Vehicle";
    break;
  case 0x65:
    local_24 = L"UFO";
    break;
  case 0x66:
    local_24 = L"Flora";
    break;
  case 0x6b:
    local_24 = L"Palette";
  }
  if (local_24 != (wchar_t *)0x0) {
    local_28 = (int *)0x0;
    piVar2 = (int *)SP::cBuildingCityHall::Read();
    piVar3 = FUN_0041d870((int *)&local_28);
    cVar1 = (**(code **)(*piVar2 + 0x2c))(*param_1,param_1[2],piVar3);
    piVar2 = local_28;
    if (cVar1 != '\0') {
      local_8d = 1;
      local_7a = 1;
      local_7c = 2;
      FUN_00422e20(local_8c,&local_8d);
      (**(code **)(*piVar2 + 0x14))(0x66fadbd,local_8c);
      if ((local_7c & 4) != 0) {
        SP::cSPUISpace::HandleMessage(local_8c,'\0');
      }
      eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1(local_28,'\x01');
      local_94 = param_1[2];
      if (((local_94 >> 0x10 & 0xff) == 0x62) &&
         (local_98 = param_1[2], (local_98 >> 0x18 & 0x1f) == 0)) {
        piVar3 = (int *)SP::cBuildingCityHall::Read();
        piVar2 = local_28;
        if (local_28 != (int *)0x0) {
          local_28 = (int *)0x0;
          (**(code **)(*piVar2 + 4))();
        }
        cVar1 = (**(code **)(*piVar3 + 0x2c))
                          (*param_1,param_1[2] & 0xe0ffffff | 0x1000000,&local_28);
        piVar2 = local_28;
        if (cVar1 != '\0') {
          local_ad = 1;
          local_9a = 1;
          local_9c = 2;
          FUN_00422e20(local_ac,&local_ad);
          (**(code **)(*piVar2 + 0x14))(0x66fadbd,local_ac);
          if ((local_9c & 4) != 0) {
            SP::cSPUISpace::HandleMessage(local_ac,'\0');
          }
          eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1(local_28,'\x01');
        }
      }
      piVar2 = local_28;
      if ((local_28 != (int *)0x0) && (local_28 = (int *)0x0, piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    SP::cCivilization::UpdateAlliance();
    puVar4 = SP::StreamableReadFunc_cSPColorRGB();
    local_10 = (int *)FUN_00422950(this,(int)puVar4);
    puVar4 = SP::StreamableReadFunc_cSPColorRGB();
    local_14 = (int *)FUN_00422950(this_00,(int)puVar4);
    local_20 = *param_1;
    local_18 = param_1[2];
    local_1c = 0x1a99b06b;
    local_c = (int *)SP::cBuildingCityHall::UpdateMoney();
    local_8 = (int *)0x0;
    cVar1 = (**(code **)(*local_c + 0xc))(param_1,&local_8,0,0,0,0);
    if (cVar1 != '\0') {
      local_38 = (short *)&_Src_01667bac;
      local_34 = &_Src_01667bac;
      local_30 = &DAT_01667bae;
      local_4c = &_Src_01667bac;
      local_48 = &_Src_01667bac;
      local_44 = &DAT_01667bae;
      (**(code **)(*local_c + 0x7c))(param_1,&local_38);
      for (local_d4 = &DAT_013eb9fc; *local_d4 != 0; local_d4 = local_d4 + 1) {
      }
      local_3c = FUN_00423700(&local_38,&DAT_013eb9fc,0xffffffff,(int)(local_d4 + -0x9f5cfe) >> 1);
      if (local_3c == 0xffffffff) {
        for (local_d8 = &DAT_013eb9f4; *local_d8 != 0; local_d8 = local_d8 + 1) {
        }
        local_3c = FUN_00423700(&local_38,&DAT_013eb9f4,0xffffffff,(int)(local_d8 + -0x9f5cfa) >> 1)
        ;
      }
      if (local_3c == 0xffffffff) {
        local_3c = FUN_0041dfc0(&local_38,0x2e,0xffffffff);
      }
      FUN_004228e0(&local_38,local_3c,0xffffffff);
      eastl::VectorBase_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoFree((int)&local_20,&local_4c,local_38);
      (**(code **)(*local_c + 0x80))(&local_20,local_4c);
      (**(code **)(*local_c + 0x20))(local_8,0,local_14,0,&local_20);
      FUN_004237d0((int *)&local_4c);
      FUN_004237d0((int *)&local_38);
    }
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x34))(&local_20,0,1,6,1,0), cVar1 != '\0')) ||
       ((local_14 != (int *)0x0 &&
        (cVar1 = (**(code **)(*local_14 + 0x34))(&local_20,0,1,6,1,0), cVar1 != '\0')))) {
      local_74 = &PTR_SP::Audio::cListener::Update;
      local_68 = 0xffffffff;
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_70 = *param_1;
      local_6c = param_1[2];
      local_64 = 0xc0ff0000;
      (**(code **)(*local_c + 0x38))(&local_60,&local_74,0);
      FUN_00417210((int *)&local_60,param_3,local_24,local_10,local_14,param_2);
      for (local_100 = local_60; local_100 < local_5c; local_100 = local_100 + 0xc) {
      }
      eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_60);
      local_74 = &PTR_SP::Audio::cListener::Update;
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))();
    }
  }
  return;
}


int __fastcall FUN_00417cf0(int param_1)

{
  return param_1 + 0x1100;
}


undefined4 * FUN_00417d10(void)

{
  undefined4 *puVar1;
  undefined4 *local_c;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1248,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = FUN_00403240(puVar1);
  }
  return local_c;
}


undefined4 * __fastcall FUN_00417d60(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 2);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 7);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0xc);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x11);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  FUN_00429360(param_1 + 0x19);
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_00429360(param_1 + 0x1e);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(param_1 + 0x20);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  FUN_00429360(param_1 + 0x29);
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  FUN_00429360(param_1 + 0x2e);
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0x10;
  piVar1 = param_1 + 0x34;
  *piVar1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x35] = *piVar1;
  param_1[0x36] = *piVar1 + 2;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined1 *)((int)param_1 + 0xf5) = 0;
  param_1[0x3e] = 0;
  FUN_00418120((undefined1 *)(param_1 + 0x3f));
  param_1[0x372] = 0;
  param_1[0x373] = 0;
  return param_1;
}


void __fastcall FUN_00417fe0(int *param_1)

{
  uint local_38;
  
  FUN_00418240((int)(param_1 + 0x3f));
  EA::AutoRefCount_SP::cCity_::operator((uint *)(param_1 + 0x38));
  FUN_004237d0(param_1 + 0x34);
  if (param_1[0x31] != 0) {
    FUN_0040f360((undefined4 *)param_1[0x31]);
  }
  if (param_1[0x30] != 0) {
    FUN_0040f360((undefined4 *)param_1[0x30]);
  }
  FUN_0041eb80(param_1 + 0x2b);
  FUN_00421230(param_1 + 0x26);
  for (local_38 = param_1[0x20]; local_38 < (uint)param_1[0x21]; local_38 = local_38 + 8) {
  }
  FUN_00426c70(param_1 + 0x20);
  FUN_0041eb80(param_1 + 0x1b);
  FUN_0041f270((uint *)(param_1 + 0x16));
  FUN_0041e090((uint *)(param_1 + 0x11));
  FUN_0041e5d0((uint *)(param_1 + 0xc));
  FUN_0041eb80(param_1 + 7);
  FUN_0041eb80(param_1 + 2);
  if (param_1[1] != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(param_1[1] + 4));
  }
  if (*param_1 != 0) {
    SP::CreateCity(*param_1);
  }
  return;
}


undefined1 * __fastcall FUN_00418120(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0041cf00((int *)(param_1 + 0xc));
  FUN_0041cf70((int *)(param_1 + 0xe4));
  FUN_0041cf00((int *)(param_1 + 0x47c));
  FUN_0041cf70((int *)(param_1 + 0x554));
  FUN_0041cfe0((int *)(param_1 + 0x8ec));
  *(undefined4 *)(param_1 + 0x944) = 0;
  *(undefined4 *)(param_1 + 0x948) = 0;
  *(undefined4 *)(param_1 + 0x94c) = 0;
  *(undefined4 *)(param_1 + 0x954) = 0;
  *(undefined4 *)(param_1 + 0x958) = 0;
  *(undefined4 *)(param_1 + 0x95c) = 0;
  FUN_0041d050((int *)(param_1 + 0x960));
  FUN_0041d050((int *)(param_1 + 0xa78));
  FUN_0041d050((int *)(param_1 + 0xb90));
  FUN_0041d1a0(param_1 + 0xca8);
  *(undefined4 *)(param_1 + 0xcc8) = 0xffffffff;
  return param_1;
}


void __fastcall FUN_00418240(int param_1)

{
  undefined4 local_88;
  undefined4 local_74;
  undefined4 local_60;
  undefined4 local_4c;
  undefined4 local_38;
  undefined4 local_24;
  undefined4 local_14;
  
  FUN_00420ab0(param_1 + 0xca8);
  for (local_14 = *(uint *)(param_1 + 0xb90); local_14 < *(uint *)(param_1 + 0xb94);
      local_14 = local_14 + 4) {
  }
  SP::cDisplayStrategy::DrawCenteredText((int *)(param_1 + 0xb90));
  FUN_00420920((int *)(param_1 + 0xa78));
  for (local_24 = *(uint *)(param_1 + 0x960); local_24 < *(uint *)(param_1 + 0x964);
      local_24 = local_24 + 4) {
  }
  SP::cDisplayStrategy::DrawCenteredText((int *)(param_1 + 0x960));
  for (local_38 = *(uint *)(param_1 + 0x8ec); local_38 < *(uint *)(param_1 + 0x8f0);
      local_38 = local_38 + 4) {
  }
  SP::cDisplayStrategy::DrawCenteredText((int *)(param_1 + 0x8ec));
  for (local_4c = *(uint *)(param_1 + 0x554); local_4c < *(uint *)(param_1 + 0x558);
      local_4c = local_4c + 0x38) {
  }
  FUN_00426220((int *)(param_1 + 0x554));
  for (local_60 = *(uint *)(param_1 + 0x47c); local_60 < *(uint *)(param_1 + 0x480);
      local_60 = local_60 + 0xc) {
  }
  FUN_00427f70((int *)(param_1 + 0x47c));
  for (local_74 = *(uint *)(param_1 + 0xe4); local_74 < *(uint *)(param_1 + 0xe8);
      local_74 = local_74 + 0x38) {
  }
  FUN_00426220((int *)(param_1 + 0xe4));
  for (local_88 = *(uint *)(param_1 + 0xc); local_88 < *(uint *)(param_1 + 0x10);
      local_88 = local_88 + 0xc) {
  }
  FUN_00427f70((int *)(param_1 + 0xc));
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))();
  }
  return;
}


uint __cdecl FUN_00418440(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint3 uVar4;
  uint uVar5;
  
  piVar1 = (int *)SP::cSPMission::GetUIShortDescription(param_1,1,-1,0,0xe);
  uVar2 = FUN_0071ddc0(param_1,9,-1,0,0xe);
  if ((int)uVar2 < 0) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    uVar5 = uVar2 * 0x20 + *(int *)(param_1 + 8);
    if (*piVar1 == *(int *)(uVar5 + 0x10)) {
      iVar3 = FUN_0071ddc0(param_1,10,-1,0,0xe);
      if ((int)uVar2 < 0) {
        uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      else {
        iVar3 = *(int *)(iVar3 * 0x20 + *(int *)(param_1 + 8) + 0x10);
        uVar4 = (uint3)((uint)iVar3 >> 8);
        if (*piVar1 == iVar3) {
          uVar2 = CONCAT31(uVar4,1);
        }
        else {
          uVar2 = (uint)uVar4 << 8;
        }
      }
    }
    else {
      uVar2 = uVar5 & 0xffffff00;
    }
  }
  return uVar2;
}


void __thiscall FUN_00418500(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))(param_1,param_2,&local_8);
  if (cVar2 != '\0') {
    local_20 = local_8;
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)();
    }
    SP::cSPCommParser::IsResponseAvailable((void *)((int)this + 0xc),(int *)&local_20);
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))();
    }
    for (local_c = 0; local_c < 4; local_c = local_c + 1) {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      uVar4 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_8,local_c + 0xf9efbb,&local_18,param_1,param_2);
      if ((uVar4 & 0xff) != 0) {
        local_1c = (int *)0x0;
        piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
        piVar1 = local_1c;
        if (local_1c != (int *)0x0) {
          local_1c = (int *)0x0;
          (**(code **)(*piVar1 + 4))();
        }
        cVar2 = (**(code **)(*piVar3 + 0x14))(&local_18,&local_1c);
        if (cVar2 != '\0') {
          local_24 = local_1c;
          if (local_1c != (int *)0x0) {
            (**(code **)*local_1c)();
          }
          SP::cSPCommParser::IsResponseAvailable((void *)((int)this + 0xc),(int *)&local_24);
          if (local_24 != (int *)0x0) {
            (**(code **)(*local_24 + 4))();
          }
        }
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 4))();
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return;
}


int * __cdecl FUN_004186c0(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *local_38;
  int *local_10;
  void *local_8;
  
  local_8 = (void *)0x0;
  piVar3 = (int *)FUN_0068f4d0();
  piVar4 = FUN_0041d940((int *)&local_8);
  cVar2 = (**(code **)(*piVar3 + 0x10))(piVar4);
  if (cVar2 == '\0') {
    local_10 = (int *)0x0;
    local_38 = local_10;
    if (local_8 != (void *)0x0) {
      SP::CreateCity((int)local_8);
    }
  }
  else {
    puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x2d4,"Editor",0);
    if (puVar5 == (undefined4 *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = FUN_00418870(puVar5);
    }
    if (local_38 != (int *)0x0) {
      (**(code **)*local_38)();
    }
    piVar3 = local_38 + 3;
    if (param_1 != (undefined4 *)*piVar3) {
      piVar4 = (int *)*piVar3;
      if (param_1 != (undefined4 *)0x0) {
        (**(code **)*param_1)();
      }
      *piVar3 = (int)param_1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    local_38[4] = param_1[2];
    local_38[5] = param_1[3];
    local_38[6] = param_1[4];
    iVar6 = SP::SPCreatureProxy::StepDeltaTime(param_1[6]);
    local_38[5] = iVar6;
    iVar6 = param_2[1];
    local_38[7] = *param_2;
    local_38[8] = iVar6;
    *(undefined4 *)((int)local_8 + 0x18) = 1;
    FUN_00422990(local_8,local_38);
    SP::cCity::ExpandWalls(local_8,local_38);
    pvVar1 = local_8;
    local_8 = (void *)0x0;
    *param_3 = pvVar1;
    if (local_38 != (int *)0x0) {
      (**(code **)(*local_38 + 4))();
    }
    if (local_8 != (void *)0x0) {
      SP::CreateCity((int)local_8);
    }
  }
  return local_38;
}


undefined4 * __fastcall FUN_00418870(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[1] = &PTR_LAB_013eba6c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x2ea8fb98;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 4;
  param_1[9] = 0;
  eastl::uninitialized_move_start_SP::tNavigationWaypoint_SP::tNavigationWaypoint(param_1 + 0xc);
  FUN_0041d360(param_1 + 0x2f);
  return param_1;
}


undefined4 * __thiscall FUN_00418960(void *this,uint param_1)

{
  FUN_00418990(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_00418990(undefined4 *param_1)

{
  FUN_0041e640(param_1 + 0x2f);
  FUN_00418a10(param_1 + 0xc);
  if (param_1[9] != 0) {
    FUN_00404f90((undefined4 *)param_1[9]);
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


void __fastcall FUN_00418a10(int *param_1)

{
  uint local_48;
  uint local_34;
  uint local_20;
  
  FUN_00432d60(param_1 + 0x1e);
  SP::cSPCommParser::IsResponseAvailable(param_1 + 0x19);
  FUN_0041eb80(param_1 + 0x14);
  for (local_20 = param_1[0xf]; local_20 < (uint)param_1[0x10]; local_20 = local_20 + 0x38) {
  }
  FUN_00427440(param_1 + 0xf);
  for (local_34 = param_1[10]; local_34 < (uint)param_1[0xb]; local_34 = local_34 + 0x38) {
  }
  FUN_00427440(param_1 + 10);
  for (local_48 = param_1[5]; local_48 < (uint)param_1[6]; local_48 = local_48 + 0x10) {
  }
  SP::Adjectives(param_1 + 5);
  FUN_0041eb80(param_1);
  return;
}


undefined1 __thiscall FUN_00418ae0(void *this,void *param_1)

{
  void *pvVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *local_7c;
  int *local_78;
  int local_74;
  int *local_70;
  int local_6c;
  undefined4 *local_68;
  int *local_64;
  undefined4 *local_60;
  int local_5c;
  undefined4 *local_58;
  int *local_54;
  undefined4 *local_50;
  int local_4c;
  undefined4 *local_48;
  int *local_44;
  undefined4 *local_40;
  int local_3c;
  undefined1 local_35;
  void *local_34;
  undefined4 *local_30;
  void *local_2c;
  undefined4 local_28;
  int *local_24;
  void *local_20;
  int *local_1c;
  void *local_18;
  void *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_2c = (void *)SP::cMeshSimplifier::Simplify(0xbc,"Editor",0);
  if (local_2c == (void *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    local_3c = *(int *)((int)this + 0xc);
    local_48 = FUN_004c6df0(local_2c,local_3c);
  }
  local_44 = (int *)((int)this + 0x24);
  if (local_48 != (undefined4 *)*local_44) {
    local_40 = (undefined4 *)*local_44;
    if (local_48 != (undefined4 *)0x0) {
      LOCK();
      local_48[1] = local_48[1] + 1;
      UNLOCK();
    }
    *local_44 = (int)local_48;
    if (local_40 != (undefined4 *)0x0) {
      FUN_00404f90(local_40);
    }
  }
  local_30 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1d0,"Editor",0);
  if (local_30 == (undefined4 *)0x0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    local_58 = SP::translateScriptKeyValue(local_30);
  }
  local_4c = *(int *)((int)this + 0x24);
  local_54 = (int *)(local_4c + 0x34);
  if (local_58 != (undefined4 *)*local_54) {
    local_50 = (undefined4 *)*local_54;
    if (local_58 != (undefined4 *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    *local_54 = (int)local_58;
    if (local_50 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_50);
    }
  }
  local_34 = (void *)SP::cMeshSimplifier::Simplify(0xf8,"Editor",0);
  if (local_34 == (void *)0x0) {
    local_68 = (undefined4 *)0x0;
  }
  else {
    local_68 = FUN_004f85b0(local_34,0x3c23d70a);
  }
  local_5c = *(int *)((int)this + 0x24);
  local_64 = (int *)(local_5c + 0x38);
  if (local_68 != (undefined4 *)*local_64) {
    local_60 = (undefined4 *)*local_64;
    if (local_68 != (undefined4 *)0x0) {
      local_68[1] = local_68[1] + 1;
    }
    *local_64 = (int)local_68;
    if (local_60 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_60);
    }
  }
  local_6c = *(int *)((int)this + 0xc);
  local_70 = (int *)(local_6c + 0x98);
  eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue((void *)((int)this + 0xbc),(*(int *)(local_6c + 0x9c) - *local_70) / 0x8c);
  local_10 = 0x3d0f5c29;
  local_74 = *(int *)((int)this + 0xc);
  local_c = FUN_00432f10(*(int *)(local_74 + 0x18));
  if (local_c != -1) {
    local_28 = 0x711306ce;
    local_24 = (int *)0x0;
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    local_78 = FUN_0041d870((int *)&local_24);
    cVar2 = (**(code **)(*piVar3 + 0x2c))(local_c,DAT_015d13e8,local_78);
    if ((cVar2 != '\0') && (local_24 != (int *)0x0)) {
      cVar2 = (**(code **)(*local_24 + 0x24))(0x711306ce,&local_7c);
      if ((cVar2 != '\0') && (*(short *)((int)local_7c + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(local_7c);
        local_10 = *puVar4;
      }
    }
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))();
    }
  }
  local_20 = (void *)FUN_00401010();
  local_1c = (int *)FUN_0068f4d0();
  (**(code **)(*local_1c + 0x20))();
  local_8 = 0;
  piVar3 = FUN_0041d940(&local_8);
  FUN_00414470(local_20,*(int *)((int)this + 0x24),local_10,piVar3);
  local_18 = (void *)0x0;
  piVar3 = (int *)FUN_0068f4d0();
  piVar5 = FUN_0041d940((int *)&local_18);
  (**(code **)(*piVar3 + 0x10))(piVar5);
  *(undefined4 *)((int)local_18 + 0x18) = 0x80000000;
  FUN_004229b0(local_18,this);
  eastl::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator_::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_18,local_8);
  local_14 = (void *)0x0;
  piVar3 = (int *)FUN_0068f4d0();
  pvVar1 = local_14;
  if (local_14 != (void *)0x0) {
    local_14 = (void *)0x0;
    SP::CreateCity((int)pvVar1);
  }
  (**(code **)(*piVar3 + 0x10))(&local_14);
  *(undefined4 *)((int)local_14 + 0x18) = 1;
  FUN_004229d0(local_14,this);
  eastl::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator_::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(param_1,(int)local_18);
  eastl::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator_::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(param_1,(int)local_14);
  SP::cCity::GetSuperweaponTargetPoint(local_8);
  SP::cCity::GetSuperweaponTargetPoint((int)local_18);
  SP::cCity::GetSuperweaponTargetPoint((int)local_14);
  (**(code **)(*local_1c + 0x24))();
  local_35 = FUN_004229f0(param_1,this);
  if (local_14 != (void *)0x0) {
    SP::CreateCity((int)local_14);
  }
  if (local_18 != (void *)0x0) {
    SP::CreateCity((int)local_18);
  }
  if (local_8 != 0) {
    SP::CreateCity(local_8);
  }
  return local_35;
}


void __thiscall FUN_00418f90(void *this,void *param_1)

{
  eastl::vector_EA::AutoRefCount_SP::cLocomotiveObject_eastl::sp_vector_allocator_::empty(*(int *)((int)this + 0x24));
  EA::AutoRefCount_SP::cLocomotiveObject_::operator(*(int *)((int)this + 0x24));
  FUN_00422a10(param_1,this);
  return;
}


undefined4 __fastcall FUN_00418fd0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = eastl::hashtable_SP::cLocomotiveObject_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::allocator_eastl::use_first_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::equal_to_SP::cLocomotiveObject_eastl::hash_SP::cLocomotiveObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(*(int *)(param_1 + 0x24));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


undefined4 __thiscall FUN_00419000(void *this,void *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint *local_c74;
  int local_c48;
  undefined1 *local_c44;
  LARGE_INTEGER local_c0c;
  uint local_c04;
  int local_c00;
  int *local_bfc;
  int *local_bf8;
  int local_bf4;
  int local_bf0;
  int local_bec;
  int local_be8;
  uint local_be0 [2];
  float local_bd8;
  float local_bd4;
  float local_bd0;
  int local_bcc;
  uint local_bc8;
  undefined1 local_bc4 [60];
  undefined4 auStack_b88 [722];
  uint local_40;
  int local_3c;
  int *local_38;
  undefined1 local_34 [24];
  uint local_1c;
  int local_18;
  int local_10;
  int *local_c;
  int local_8;
  
  piVar3 = (int *)FUN_00401010();
  local_c = (int *)(**(code **)(*piVar3 + 0x60))();
  local_be8 = *(int *)((int)this + 0x24);
  local_bec = *(int *)(local_be8 + 8);
  local_10 = *(int *)(local_bec + 0x98);
  local_bf0 = *(int *)((int)this + 0x24);
  local_bf4 = *(int *)(local_bf0 + 8);
  local_bf8 = (int *)(local_bf4 + 0x98);
  local_8 = (*(int *)(local_bf4 + 0x9c) - *local_bf8) / 0x8c;
  FUN_0093a560(local_34,4,'\0');
  SP::cSPUISpace::UpdateStarRollover(local_34,1,'\x01');
  piVar3 = (int *)((int)this + 0xbc);
  local_bfc = piVar3;
  local_38 = (int *)(*(int *)((int)this + 0xc0) - *piVar3 >> 2);
  while( true ) {
    if (local_8 <= (int)local_38) {
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
    QueryPerformanceCounter(&local_c0c);
    local_c04 = local_c0c.s.LowPart;
    local_c00 = local_c0c.s.HighPart;
    iVar4 = (local_18 - local_c0c._4_4_) - (uint)(local_1c < local_c0c.s.LowPart);
    if ((iVar4 < 1) && (iVar4 < 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    FUN_0041e6a0((void *)((int)this + 0xbc));
    if ((*(ushort *)(local_10 + 8 + (int)local_38 * 0x8c) & 1) == 0) {
      local_3c = (**(code **)(*local_c + 0xc))
                           (*(undefined4 *)(local_10 + 0x88 + (int)local_38 * 0x8c),
                            *(undefined4 *)(local_10 + 0x84 + (int)local_38 * 0x8c),6);
      if (local_3c == 0) {
        local_3c = (**(code **)(*local_c + 0xc))(0x4f5f8ce,DAT_015d126c,6);
      }
      if (local_3c != 0) {
        piVar3 = (int *)(*(int *)((int)this + 0xbc) + (int)local_38 * 4);
        if (local_3c != *piVar3) {
          puVar6 = (undefined4 *)*piVar3;
          if (local_3c != 0) {
            *(int *)(local_3c + 0x40) = *(int *)(local_3c + 0x40) + 1;
          }
          *piVar3 = local_3c;
          if (puVar6 != (undefined4 *)0x0) {
            FUN_0040f360(puVar6);
          }
        }
        *(undefined4 *)(local_3c + 0x18) = *(undefined4 *)(local_10 + 0x2c + (int)local_38 * 0x8c);
        *(short *)(local_3c + 10) = *(short *)(local_3c + 10) + 1;
        puVar6 = (undefined4 *)(local_10 + 0x30 + (int)local_38 * 0x8c);
        puVar7 = (undefined4 *)(local_3c + 0x1c);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(ushort *)(local_3c + 8) = *(ushort *)(local_3c + 8) | 2;
        *(short *)(local_3c + 10) = *(short *)(local_3c + 10) + 1;
        puVar6 = (undefined4 *)(local_10 + 0x54 + (int)local_38 * 0x8c);
        *(undefined4 *)(local_3c + 0xc) = *puVar6;
        *(undefined4 *)(local_3c + 0x10) = puVar6[1];
        *(undefined4 *)(local_3c + 0x14) = puVar6[2];
        *(ushort *)(local_3c + 8) = *(ushort *)(local_3c + 8) | 4;
        *(short *)(local_3c + 10) = *(short *)(local_3c + 10) + 1;
        if ((*(uint *)(local_3c + 4) & 0x4000) == 0) {
          (**(code **)(*local_c + 0x58))(local_3c);
        }
        local_c48 = 0x20;
        local_c44 = local_bc4;
        while (local_c48 = local_c48 + -1, -1 < local_c48) {
          FUN_00409930((undefined2 *)(local_c44 + 4));
          local_c44 = local_c44 + 0x5c;
        }
        local_bc8 = (**(code **)(*local_c + 0xe8))(local_3c,local_bc4,0x20);
        local_be0[0] = (uint)*(byte *)(local_10 + 0x11 + (int)local_38 * 0x8c);
        if ((int)local_be0[0] < (int)local_bc8) {
          local_c74 = local_be0;
        }
        else {
          local_c74 = &local_bc8;
        }
        local_40 = *local_c74;
        for (local_bcc = 0; local_bcc < (int)local_40; local_bcc = local_bcc + 1) {
          local_bd0 = 0.0;
          local_bd4 = 1.0;
          cVar2 = (**(code **)(*local_c + 0x80))
                            (local_3c,auStack_b88[local_bcc * 0x17],&local_bd0,&local_bd4,0);
          if (cVar2 != '\0') {
            local_bd8 = local_bd0 +
                        (local_bd4 - local_bd0) *
                        *(float *)(*(int *)(*(int *)(*(int *)((int)this + 0x24) + 8) + 0xe8) +
                                  ((uint)*(ushort *)(local_10 + 0xe + (int)local_38 * 0x8c) +
                                  local_bcc) * 4);
            (**(code **)(*local_c + 0x70))(local_3c,auStack_b88[local_bcc * 0x17],3,0,0);
            (**(code **)(*local_c + 0x74))(local_3c,auStack_b88[local_bcc * 0x17],local_bd8,0);
            (**(code **)(*local_c + 0x78))(local_3c,auStack_b88[local_bcc * 0x17],0x3f800000,0);
          }
        }
      }
    }
    piVar3 = (int *)((int)local_38 + 1);
    local_38 = piVar3;
  }
  uVar5 = FUN_00422a30(param_1,this);
  return uVar5;
}


void __thiscall FUN_00419690(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined4 *)((int)this + 0x2c) = 0;
  iVar1 = *(int *)((int)this + 0x24);
  iVar2 = *(int *)(iVar1 + 8);
  uVar3 = (*(int *)(iVar2 + 0x9c) - *(int *)(iVar2 + 0x98)) / 0x8c;
  FUN_0041ee90((void *)((int)this + 0x30),uVar3);
  FUN_0041efb0((void *)((int)this + 0x44),(uint *)(iVar1 + 0x90));
  FUN_0041e3b0((void *)((int)this + 0x58),uVar3);
  FUN_0041e3b0((void *)((int)this + 0x6c),uVar3);
  FUN_0041ee90((void *)((int)this + 0x80),uVar3);
  FUN_00421bf0((void *)((int)this + 0x94),uVar3);
  FUN_0041f1e0((void *)((int)this + 0xa8),uVar3);
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  FUN_00422a50(param_1,this);
  return;
}


undefined1 __thiscall FUN_00419780(void *this,void *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  undefined2 *puVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  undefined4 **in_stack_fffffe20;
  LARGE_INTEGER local_f4;
  uint local_ec;
  int local_e8;
  int *local_e4;
  uint local_e0;
  undefined1 local_d9;
  undefined4 *local_d8;
  undefined4 **local_d4;
  undefined2 local_d0 [29];
  undefined1 local_96;
  float local_94;
  float local_90;
  int local_8c;
  int *local_88;
  int *local_84;
  undefined4 *local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int *local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int *local_58;
  undefined1 local_54 [24];
  uint local_3c;
  int local_38;
  undefined4 **local_34;
  int *local_30;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_e0 = 0;
  local_18 = 0x80;
  local_c = *(int *)((int)this + 0x24);
  local_58 = (int *)((int)this + 0x30);
  local_1c = *(int *)(local_c + 8);
  local_20 = *(int *)(local_1c + 0x98);
  local_e4 = (int *)(local_1c + 0x98);
  local_8 = (*(int *)(local_1c + 0x9c) - *local_e4) / 0x8c;
  local_10 = *(int *)((int)this + 0xbc);
  local_14 = local_58;
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_34);
  FUN_0093a560(local_54,4,'\0');
  SP::cSPUISpace::UpdateStarRollover(local_54,1,'\x01');
  local_5c = *(int *)((int)param_1 + 0x1c);
  while( true ) {
    if (local_8 <= local_5c) {
      local_d9 = FUN_00422a70(param_1,this);
      FUN_0041eb80((int *)&local_34);
      return local_d9;
    }
    QueryPerformanceCounter(&local_f4);
    local_ec = local_f4.s.LowPart;
    local_e8 = local_f4.s.HighPart;
    iVar11 = (local_38 - local_f4._4_4_) - (uint)(local_3c < local_f4.s.LowPart);
    if ((iVar11 < 1) && (iVar11 < 0)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) break;
    local_60 = local_5c * 0x8c + local_20;
    if ((*(int *)(local_10 + local_5c * 4) != 0) && ((*(ushort *)(local_60 + 8) & 1) == 0)) {
      local_6c = (int *)**(undefined4 **)(local_10 + local_5c * 4);
      if ((*(char *)(local_60 + 10) != '\0') && ((*(ushort *)(local_60 + 8) & 8) == 0)) {
        FUN_00426280(&local_34,(int *)local_34,local_30);
        local_84 = (int *)0x0;
        local_80 = (undefined4 *)0x0;
        piVar6 = FUN_0041d900((int *)&local_80);
        piVar7 = FUN_0041d870((int *)&local_84);
        puVar8 = FUN_00409930(local_d0);
        cVar4 = (**(code **)(*local_6c + 0x100))
                          (*(undefined4 *)(local_10 + local_5c * 4),&local_34,piVar7,piVar6,puVar8);
        if (cVar4 == '\0') {
          FUN_00426280(&local_34,(int *)local_34,local_30);
        }
        bVar5 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)&local_34);
        if ((!bVar5) && (uVar9 = FUN_00418440((int)*local_34), (uVar9 & 0xff) != 0)) {
          iVar11 = SP::cSPMission::GetUITitle((int)*local_34,5);
          *(int *)((int)this + 0x2c) = iVar11 + *(int *)((int)this + 0x2c);
          if (*(int *)((int)this + 0x2c) < 0x81) {
            local_88 = local_84;
            if (local_84 != (int *)0x0) {
              (**(code **)*local_84)();
            }
            FUN_0041d870((int *)&local_84);
            SP::SetDefaultValue_bool_86103102(local_88);
            iVar12 = local_5c * 0x38;
            iVar11 = local_14[10];
            puVar10 = (ushort *)
                      (**(code **)(*local_6c + 0x108))(*(undefined4 *)(local_10 + local_5c * 4));
            SP::cGamePlantManager::InitForGame((void *)(iVar12 + iVar11),puVar10);
            SP::cGamePlantManager::InitForGame((void *)(local_5c * 0x38 + local_14[0xf]),
                         (ushort *)(local_5c * 0x38 + local_14[10]));
            FUN_0040cd80((void *)(local_5c * 0x38 + local_14[0xf]),
                         (ushort *)(*(int *)(local_10 + local_5c * 4) + 8));
            FUN_0041d8b0((void *)(local_14[0x14] + local_5c * 4),(int)*local_34);
            eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((void *)(local_14[0x19] + local_5c * 4),local_84);
            FUN_0041cc60((void *)(local_14[0x1e] + local_5c * 4),(int)local_80);
            if (local_88 != (int *)0x0) {
              (**(code **)(*local_88 + 4))();
            }
          }
        }
        if (local_80 != (undefined4 *)0x0) {
          eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_80);
        }
        if (local_84 != (int *)0x0) {
          (**(code **)(*local_84 + 4))();
        }
      }
      local_70 = 0;
      local_68 = 0;
      local_78 = 0;
      local_74 = 0;
      local_64 = 0;
      local_7c = 0;
      SP::cCity::RunCitizenSimulation(*(int **)(*(int *)(local_10 + local_5c * 4) + 0x90),(int *)0x59348b4,
                   (int)&local_74,&local_70,in_stack_fffffe20);
      SP::cCity::RunCitizenSimulation(*(int **)(*(int *)(local_10 + local_5c * 4) + 0x90),(int *)0x59348b5,
                   (int)&local_64,&local_68,in_stack_fffffe20);
      SP::cCity::RunCitizenSimulation(*(int **)(*(int *)(local_10 + local_5c * 4) + 0x90),(int *)0x6861c1e,
                   (int)&local_7c,&local_78,in_stack_fffffe20);
      for (local_8c = 0; ((local_8c < local_74 && (local_8c < local_64)) && (local_8c < local_7c));
          local_8c = local_8c + 1) {
        local_94 = 0.0;
        local_90 = 1.0;
        cVar4 = (**(code **)(*local_6c + 0x80))
                          (*(undefined4 *)(local_10 + local_5c * 4),
                           *(undefined4 *)(local_70 + local_8c * 4),&local_94,&local_90,0);
        if (cVar4 != '\0') {
          (**(code **)(*local_6c + 0x70))
                    (*(undefined4 *)(local_10 + local_5c * 4),
                     *(undefined4 *)(local_70 + local_8c * 4),3,0,0);
          fVar1 = *(float *)(local_68 + local_8c * 4);
          fVar13 = 0.0;
          if (0.0 <= fVar1) {
            fVar13 = fVar1;
          }
          if (1.0 <= fVar13) {
            fVar13 = 1.0;
          }
          (**(code **)(*local_6c + 0x74))
                    (*(undefined4 *)(local_10 + local_5c * 4),
                     *(undefined4 *)(local_70 + local_8c * 4),
                     (local_90 - local_94) * fVar13 + local_94,0);
          (**(code **)(*local_6c + 0x78))
                    (*(undefined4 *)(local_10 + local_5c * 4),
                     *(undefined4 *)(local_70 + local_8c * 4),
                     *(undefined4 *)(local_78 + local_8c * 4),0);
        }
      }
      FUN_00426280(&local_34,(int *)local_34,local_30);
      (**(code **)(*local_6c + 0xf4))(*(undefined4 *)(local_10 + local_5c * 4),&local_34);
      bVar5 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)&local_34);
      in_stack_fffffe20 = local_34;
      if (bVar5) {
        local_e0 = local_e0 | 1;
        local_d8 = (undefined4 *)0x0;
        in_stack_fffffe20 = &local_d8;
      }
      piVar6 = (int *)(*local_14 + local_5c * 4);
      puVar2 = *in_stack_fffffe20;
      local_d4 = in_stack_fffffe20;
      if (puVar2 != (undefined4 *)*piVar6) {
        puVar3 = (undefined4 *)*piVar6;
        if (puVar2 != (undefined4 *)0x0) {
          LOCK();
          puVar2[1] = puVar2[1] + 1;
          UNLOCK();
        }
        *piVar6 = (int)puVar2;
        if (puVar3 != (undefined4 *)0x0) {
          FUN_00404f90(puVar3);
        }
      }
      if (((local_e0 & 1) != 0) && (local_e0 = local_e0 & 0xfffffffe, local_d8 != (undefined4 *)0x0)
         ) {
        FUN_00404f90(local_d8);
      }
    }
    local_5c = local_5c + 1;
  }
  *(int *)((int)param_1 + 0x1c) = local_5c;
  local_96 = FUN_00422a50(param_1,this);
  FUN_004243e0((int *)local_34,local_30);
  FUN_00425990((int *)&local_34);
  return local_96;
}


void __thiscall FUN_00419ff0(void *this,void *param_1)

{
  uint uVar1;
  undefined4 local_8;
  
  local_8 = *(uint *)((int)this + 0x18) & 0xffff00ff | 0x7100;
  uVar1 = *(uint *)((int)this + 0x18);
  if ((*(ushort *)((int)this + 0x20) & 0x10) != 0) {
    local_8 = 0;
  }
  FUN_0041ebe0((void *)(*(int *)((int)this + 0x24) + 0xa4),(int *)((int)this + 0x30));
  eastl::hash_map_SP::_anonymous_namespace_::cBreakpointWindowKey_cSPBreakpointsDebugWindow::cSPBreakpointsDebugWindow_cSPBreakpointsDebugWindow::SP::cBreakpointWindowKey_cSPBreakpointsDebugWindow::SP::cBreakpointWindowKey_eastl::allocator_0_::_hash_map_SP::_anonymous_namespace_::cBreakpointWindowKey_cSPBreakpointsDebugWindow::cSPBreakpointsDebugWindow_cSPBreakpointsDebugWindow::SP::cBreakpointWindowKey_cSPBreakpointsDebugWindow::SP::cBreakpointWindowKey_eastl::allocator_0(*(int *)((int)this + 0x24),(int *)((int)this + 0x10),(int *)((int)this + 0x30),
               local_8,uVar1 & 0xffff00ff | 0x6200,param_1);
  FUN_00422a90(param_1,this);
  return;
}


undefined1 __fastcall FUN_0041a0c0(int param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  void *this;
  int iVar8;
  undefined4 in_stack_fffffe38;
  undefined4 in_stack_fffffe3c;
  int *local_180;
  int local_150;
  undefined4 *local_14c;
  undefined1 local_114 [16];
  ushort local_104;
  undefined2 local_102;
  int local_100;
  int local_fc;
  char acStack_f8 [4];
  undefined **local_f4 [2];
  undefined *local_ec;
  uint uStack_e4;
  undefined4 uStack_dc;
  undefined4 local_c4;
  undefined4 local_bc;
  undefined4 local_b4 [12];
  int local_84;
  int local_80;
  int local_7c;
  int *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int *local_68;
  undefined **local_64 [2];
  undefined *puStack_5c;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined4 local_2c;
  int *local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  int *local_c;
  uint local_8;
  
  local_14 = *(uint *)(param_1 + 0x18) & 0xffff00ff | 0x7100;
  local_10 = *(uint *)(param_1 + 0x18) & 0xffff00ff | 0x6200;
  local_8 = *(uint *)(param_1 + 0x18) & 0xe0ff00ff | 0x1006200;
  if ((*(ushort *)(param_1 + 0x20) & 0x10) == 0) {
    local_1c = (int *)0x0;
    local_18 = (int *)0x0;
    local_20 = (int *)0x0;
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    piVar4 = FUN_0041d870((int *)&local_1c);
    (**(code **)(*piVar3 + 0x2c))(*(undefined4 *)(param_1 + 0x10),local_14,piVar4);
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    piVar4 = FUN_0041d870((int *)&local_18);
    (**(code **)(*piVar3 + 0x2c))(*(undefined4 *)(param_1 + 0x10),local_10,piVar4);
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    piVar4 = FUN_0041d870((int *)&local_20);
    (**(code **)(*piVar3 + 0x2c))(*(undefined4 *)(param_1 + 0x10),local_8,piVar4);
    if ((local_18 != (int *)0x0) && (local_1c != (int *)0x0)) {
      cVar1 = eastl::vector_eastl::pair_unsigned_int_SP::AStarInternal::cNodeIdx_eastl::sp_vector_allocator_::reserve();
      if (cVar1 != '\0') {
        local_68 = (int *)0x0;
        local_78 = (int *)0x0;
        local_74 = 0;
        local_70 = 0;
        local_6c = 0;
        uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_18,0xf9efbb,&local_74,in_stack_fffffe38,in_stack_fffffe3c);
        if ((uVar5 & 0xff) != 0) {
          piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
          piVar4 = FUN_0041d870((int *)&local_68);
          cVar1 = (**(code **)(*piVar3 + 0xc))(&local_74,piVar4,0,0,0,0);
          if ((cVar1 != '\0') &&
             (uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_1c,0xf9efbb,&local_74,in_stack_fffffe38,in_stack_fffffe3c),
             (uVar5 & 0xff) != 0)) {
            piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
            piVar4 = FUN_0041d870((int *)&local_78);
            cVar1 = (**(code **)(*piVar3 + 0xc))(&local_74,piVar4,0,0,0,0);
            if (cVar1 != '\0') {
              local_80 = FUN_00422ab0((int *)&local_68);
              local_7c = FUN_00422ab0((int *)&local_78);
              if ((local_80 != 0) && (local_7c != 0)) {
                eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((void *)(local_7c + 0x13c),*(undefined4 **)(local_80 + 0x13c));
              }
            }
          }
        }
        if (local_78 != (int *)0x0) {
          (**(code **)(*local_78 + 4))();
        }
        if (local_68 != (int *)0x0) {
          (**(code **)(*local_68 + 4))();
        }
      }
      for (local_84 = 0; local_84 < 4; local_84 = local_84 + 1) {
        cVar1 = (**(code **)(*local_1c + 0x1c))(local_84 + 0xf9efbb);
        piVar3 = local_18;
        if (cVar1 != '\0') {
          uVar6 = (**(code **)(*local_1c + 0x28))(local_84 + 0xf9efbb);
          (**(code **)(*piVar3 + 0x14))(local_84 + 0xf9efbb,uVar6);
        }
      }
      FUN_00423110(local_64,0xf62def);
      local_64[0] = &PTR_SP::Audio::cListener::Update;
      local_2c = 0;
      puStack_5c = &DAT_00b1b104;
      uStack_54 = local_10;
      uStack_4c = *(undefined4 *)(param_1 + 0x10);
      piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar3 + 0x14))(0xf62def,local_64,0);
      if (local_20 != (int *)0x0) {
        local_150 = 4;
        local_14c = local_b4;
        while (local_150 = local_150 + -1, -1 < local_150) {
          *local_14c = 0;
          local_14c[1] = 0;
          local_14c[2] = 0;
          local_14c = local_14c + 3;
        }
        for (local_fc = 0; local_fc < 4; local_fc = local_fc + 1) {
          uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_20,local_fc + 0xf9efbb,local_b4 + local_fc * 3,
                               in_stack_fffffe38,in_stack_fffffe3c);
          acStack_f8[local_fc] = (char)uVar5;
        }
        (**(code **)(*local_20 + 0x2c))(local_18);
        for (local_100 = 0; local_100 < 4; local_100 = local_100 + 1) {
          cVar1 = (**(code **)(*local_1c + 0x1c))(local_100 + 0xf9efbb);
          piVar3 = local_20;
          if (cVar1 == '\0') {
            if (acStack_f8[local_100] != '\0') {
              local_102 = 0x20;
              local_104 = 2;
              FUN_00422f40(local_114,local_b4 + local_100 * 3);
              (**(code **)(*piVar3 + 0x14))(local_100 + 0xf9efbb,local_114);
              if ((local_104 & 4) != 0) {
                SP::cSPUISpace::HandleMessage(local_114,'\0');
              }
            }
          }
          else {
            uVar6 = (**(code **)(*local_1c + 0x28))(local_100 + 0xf9efbb);
            (**(code **)(*piVar3 + 0x14))(local_100 + 0xf9efbb,uVar6);
          }
        }
        local_c4 = 0xf62def;
        FUN_0040fd50(local_f4);
        local_f4[0] = &PTR_SP::Audio::cListener::Update;
        local_bc = 0;
        local_ec = &DAT_00b1b104;
        uStack_e4 = local_8;
        uStack_dc = *(undefined4 *)(param_1 + 0x10);
        piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
        (**(code **)(*piVar3 + 0x14))(0xf62def,local_f4,0);
        FUN_00421cf0(local_f4);
      }
      FUN_00421cf0(local_64);
    }
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))();
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))();
    }
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))();
    }
  }
  bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(*(int *)(*(int *)(param_1 + 0x24) + 8) + 0x98));
  if (!bVar2) {
    puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc4,"Editor",0);
    if (puVar7 == (undefined4 *)0x0) {
      local_180 = (int *)0x0;
    }
    else {
      local_180 = FUN_0041a980(puVar7);
    }
    local_c = local_180;
    if (local_180 != (int *)0x0) {
      (**(code **)*local_180)();
    }
    FUN_00418500(local_c,*(undefined4 *)(param_1 + 0x10),local_10);
    FUN_00418500(local_c,*(undefined4 *)(param_1 + 0x10),local_8);
    iVar8 = *(int *)(param_1 + 0x24);
    puVar7 = (undefined4 *)(param_1 + 0x1c);
    piVar3 = local_c;
    this = (void *)FUN_00401010();
    FUN_004147b0(this,iVar8,puVar7,piVar3);
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))();
    }
  }
  return 1;
}


