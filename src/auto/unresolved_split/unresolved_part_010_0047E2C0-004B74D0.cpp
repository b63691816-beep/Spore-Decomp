void __fastcall FUN_0047e2c0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x14) + 0x16c))
              (*(undefined4 **)(param_1 + 0x14),0);
    piVar3 = (int *)(*(int *)(param_1 + 0x14) + 100);
    if (*piVar3 != 0) {
      piVar1 = (int *)*piVar3;
      *piVar3 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar3 = (int *)(param_1 + 0x14);
    if (*piVar3 != 0) {
      puVar2 = (undefined4 *)*piVar3;
      *piVar3 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x18) + 0x16c))
              (*(undefined4 **)(param_1 + 0x18),0);
    piVar3 = (int *)(*(int *)(param_1 + 0x18) + 100);
    if (*piVar3 != 0) {
      piVar1 = (int *)*piVar3;
      *piVar3 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar3 = (int *)(param_1 + 0x18);
    if (*piVar3 != 0) {
      puVar2 = (undefined4 *)*piVar3;
      *piVar3 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  piVar3 = (int *)(param_1 + 0xc);
  if (*piVar3 != 0) {
    piVar1 = (int *)*piVar3;
    *piVar3 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


void __thiscall FUN_0047e4b0(void *this,char param_1,undefined1 param_2)

{
  uint *puVar1;
  
  if (*(int *)((int)this + 0x14) != 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0x14) + 4);
    if (param_1 == '\0') {
      *puVar1 = *puVar1 & 0xfffffff7;
    }
    else {
      *puVar1 = *puVar1 | 8;
    }
    *(undefined1 *)(*(int *)((int)this + 0x14) + 0x5c) = param_2;
  }
  if (*(int *)((int)this + 0x18) != 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0x18) + 4);
    if (param_1 == '\0') {
      *puVar1 = *puVar1 & 0xfffffff7;
    }
    else {
      *puVar1 = *puVar1 | 8;
    }
    *(undefined1 *)(*(int *)((int)this + 0x18) + 0x5c) = param_2;
  }
  return;
}


float10 __thiscall FUN_0047e6e0(int param_1,undefined4 param_2)

{
  char cVar1;
  float *pfVar2;
  undefined4 *local_2c;
  int *local_28;
  undefined4 *local_20;
  int *local_1c;
  undefined4 *local_14;
  int *local_10;
  int local_c;
  float local_8;
  
  local_8 = 1.0;
  local_c = *(int *)(param_1 + 0xc);
  if (local_c != 0) {
    switch(param_2) {
    case 0:
      local_28 = *(int **)(param_1 + 0xc);
      if (((local_28 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_28 + 0x24))(0x50fc1d4,&local_2c), cVar1 != '\0')) &&
         (*(short *)((int)local_2c + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_2c);
        local_8 = *pfVar2;
      }
      break;
    case 1:
      local_8 = 0.0;
      break;
    case 2:
      local_1c = *(int **)(param_1 + 0xc);
      if (((local_1c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_1c + 0x24))(0x50fc1d2,&local_20), cVar1 != '\0')) &&
         (*(short *)((int)local_20 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_20);
        local_8 = *pfVar2;
      }
      break;
    case 3:
      local_10 = *(int **)(param_1 + 0xc);
      if (((local_10 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_10 + 0x24))(0x50fc1d0,&local_14), cVar1 != '\0')) &&
         (*(short *)((int)local_14 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_14);
        local_8 = *pfVar2;
      }
    }
  }
  return (float10)local_8;
}


void __fastcall FUN_0047f5a0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [9];
  
  (**(code **)(*param_1 + 0x24))(&local_34);
  FUN_0041cb40(local_28,(undefined4 *)(param_1[4] + 0x60));
  if (param_1[5] != 0) {
    iVar1 = param_1[5];
    *(undefined4 *)(iVar1 + 0xc) = local_34;
    *(undefined4 *)(iVar1 + 0x10) = local_30;
    *(undefined4 *)(iVar1 + 0x14) = local_2c;
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[5];
    puVar3 = local_28;
    puVar4 = (undefined4 *)(iVar1 + 0x1c);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  if (param_1[6] != 0) {
    iVar1 = param_1[6];
    *(undefined4 *)(iVar1 + 0xc) = local_34;
    *(undefined4 *)(iVar1 + 0x10) = local_30;
    *(undefined4 *)(iVar1 + 0x14) = local_2c;
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[6];
    puVar3 = local_28;
    puVar4 = (undefined4 *)(iVar1 + 0x1c);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  return;
}


void __thiscall FUN_0047fe20(void *this,char param_1)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float local_7c [3];
  float local_70 [3];
  undefined1 local_64 [36];
  float local_40 [9];
  float local_1c [3];
  float local_10;
  float local_c;
  float local_8;
  
  if (param_1 == '\0') {
    if ((*(float *)((int)this + 0xa8) < 0.0) || (1.0 < *(float *)((int)this + 0xa8))) {
      SP::cCastingManager::UpdateMarkers(this,0);
    }
    else {
      SP::cCastingManager::UpdateMarkers(this,*(undefined4 *)((int)this + 0xa8));
    }
  }
  pfVar1 = FUN_0041db10(local_1c,(float *)((int)this + 0x9c),(float *)((int)this + 0x90));
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  pfVar1 = FUN_0041ded0(local_64,*(int *)(*(int *)((int)this + 0x10) + 0x10) + 0x1c);
  pfVar3 = local_40;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar3 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  pfVar1 = SP::ReadSTLSequenceT_eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator(local_70,local_40,&local_10);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  pfVar1 = FUN_00436ce0(local_7c,&local_10);
  *(float *)((int)this + 300) = *pfVar1;
  *(float *)((int)this + 0x130) = pfVar1[1];
  *(float *)((int)this + 0x134) = pfVar1[2];
  (**(code **)(*(int *)this + 0x14))();
  return;
}


undefined4 * __thiscall FUN_00480280(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401070();
  if (*(int *)((int)this + 0x8c) == 0x503283aa) {
    *param_1 = *(undefined4 *)(iVar1 + 0x78);
    param_1[1] = *(undefined4 *)(iVar1 + 0x7c);
    param_1[2] = *(undefined4 *)(iVar1 + 0x80);
  }
  else if (*(int *)((int)this + 0x8c) == -0x1df1dfce) {
    *param_1 = *(undefined4 *)(iVar1 + 0x84);
    param_1[1] = *(undefined4 *)(iVar1 + 0x88);
    param_1[2] = *(undefined4 *)(iVar1 + 0x8c);
  }
  else {
    *param_1 = *(undefined4 *)(iVar1 + 0x6c);
    param_1[1] = *(undefined4 *)(iVar1 + 0x70);
    param_1[2] = *(undefined4 *)(iVar1 + 0x74);
  }
  return param_1;
}


float * __thiscall FUN_00481fa0(void *this,float *param_1)

{
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00413cc0(&local_10,(float *)((int)this + 0x90),(float *)((int)this + 0x9c));
  FUN_0044d4f0((void *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8),&local_10);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}


float * __thiscall FUN_00482130(void *this,float *param_1,char param_2)

{
  float local_10;
  float local_c;
  float local_8;
  
  if (param_2 == '\0') {
    *param_1 = *(float *)((int)this + 0x9c);
    param_1[1] = *(float *)((int)this + 0xa0);
    param_1[2] = *(float *)((int)this + 0xa4);
  }
  else {
    local_10 = *(float *)((int)this + 0x9c);
    local_c = *(float *)((int)this + 0xa0);
    local_8 = *(float *)((int)this + 0xa4);
    FUN_0044d4f0((void *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8),&local_10);
    *param_1 = local_10;
    param_1[1] = local_c;
    param_1[2] = local_8;
  }
  return param_1;
}


undefined4 * FUN_00483490(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401070();
  *param_1 = *(undefined4 *)(iVar1 + 0x9c);
  param_1[1] = *(undefined4 *)(iVar1 + 0xa0);
  param_1[2] = *(undefined4 *)(iVar1 + 0xa4);
  return param_1;
}


undefined4 * __thiscall FUN_004834d0(void *this,undefined4 *param_1)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_d4 [3];
  float local_c8 [3];
  float local_bc [3];
  float local_b0 [3];
  float local_a4 [3];
  float local_98;
  float local_94 [3];
  float local_88;
  float local_84;
  float local_80;
  undefined1 local_7c [24];
  float local_64;
  float local_60;
  float local_5c;
  ushort local_58;
  short local_56;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44 [9];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)((int)this + 0x14) == 0) || (*(int *)((int)this + 0x10) == 0)) {
    *param_1 = DAT_015d5508;
    param_1[1] = DAT_015d550c;
    param_1[2] = DAT_015d5510;
  }
  else {
    EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(*(void **)((int)this + 0x10),local_7c,2,'\0','\0');
    FUN_00409930(&local_58);
    puVar5 = &DAT_015d53d8;
    puVar6 = local_44;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_54 = DAT_015d5508;
    local_50 = DAT_015d550c;
    local_4c = DAT_015d5510;
    local_58 = local_58 | 6;
    local_48 = 0x3f800000;
    local_56 = local_56 + 3;
    FUN_00409dd0(local_7c,&local_58);
    fVar7 = FUN_0040ae50();
    local_98 = (float)fVar7;
    pfVar1 = SP::cInteractionAgent::GetTransitionDebugString(local_a4,(float *)((int)this + 0x50),&local_98);
    local_88 = *pfVar1;
    local_84 = pfVar1[1];
    local_80 = pfVar1[2];
    FUN_004098a0(local_94,&DAT_015d5508);
    local_60 = 100.0;
    pfVar1 = FUN_0041dca0(local_b0,&local_88,&local_60);
    local_20 = *pfVar1;
    local_1c = pfVar1[1];
    local_18 = pfVar1[2];
    local_5c = local_98;
    uVar2 = SP::cCity::NotifyWallDataChange(&local_20,local_94,(int)local_7c,&local_64);
    if ((uVar2 & 0xff) != 0) {
      local_5c = (1.0 - local_64) * local_60;
    }
    local_14 = (local_5c + *(float *)((int)this + 0x60)) *
               *(float *)(*(int *)((int)this + 0x10) + 0x1d8);
    pfVar4 = (float *)(*(int *)((int)this + 0x10) + 0x60);
    iVar3 = *(int *)((int)this + 0x10);
    pfVar1 = FUN_0041dca0(local_bc,&local_88,&local_14);
    pfVar1 = _Unchecked_idl0<>(local_c8,pfVar1,pfVar4);
    pfVar1 = FUN_0041dc10(local_d4,(float *)(iVar3 + 0x48),pfVar1);
    local_10 = *pfVar1;
    local_c = pfVar1[1];
    local_8 = pfVar1[2];
    FUN_004098a0(param_1,&local_10);
  }
  return param_1;
}


void __fastcall FUN_00483e90(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hash_map_unsigned_int_unsigned_int_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_EA::Audio::eastl_tag_audio_0_::_hash_map_unsigned_int_unsigned_int_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_EA::Audio::eastl_tag_audio_0;
  param_1[1] = &PTR_LAB_013ef3c0;
  FUN_004858b0((int)param_1);
  SP::cCastingManager::ReleaseControlOfCastMember(param_1);
  return;
}


void * __thiscall FUN_00483ec0(void *this,int param_1)

{
  if (((param_1 != -0x11c0ae92) && (param_1 != 0x50a1fe5)) && (param_1 != 0x50a2ed2)) {
    this = (void *)0x0;
  }
  return this;
}


void __fastcall FUN_00483f10(void *param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float local_144 [3];
  float local_138 [3];
  uint local_12c [3];
  uint local_120 [3];
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8 [6];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  ushort local_c0;
  short local_be;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 local_ac [9];
  float local_88 [4];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  float local_4c [4];
  ushort local_3c;
  short local_3a;
  float local_28 [9];
  
  if (*(int *)((int)param_1 + 0x14) != 0) {
    FUN_0041cb40(&local_110,(undefined4 *)(*(int *)((int)param_1 + 0x10) + 0x60));
    local_60 = *(float *)(*(int *)((int)param_1 + 0x10) + 0x1d8);
    EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(*(void **)((int)param_1 + 0x10),local_e8,2,'\0','\0');
    FUN_00409930(&local_c0);
    puVar4 = &DAT_015d5908;
    puVar5 = local_ac;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_bc = DAT_015d5a38;
    local_b8 = DAT_015d5a3c;
    local_b4 = DAT_015d5a40;
    local_c0 = local_c0 | 6;
    local_b0 = local_60;
    local_be = local_be + 3;
    FUN_00409dd0(local_e8,&local_c0);
    FUN_004098a0(&local_5c,(undefined4 *)(*(int *)((int)param_1 + 0x10) + 0x48));
    FUN_004098a0(local_4c,&DAT_015d5a38);
    FUN_0041cb40(local_88,&local_110);
    local_50 = 0;
    iVar2 = *(int *)((int)param_1 + 0x6c);
    if (iVar2 == 0x1d369ee) {
      local_50 = 2;
      local_88[0] = local_110;
      local_88[1] = local_10c;
      local_88[2] = local_108;
      local_88[3] = local_f8;
      local_78 = local_f4;
      local_74 = local_f0;
      pfVar1 = (float *)FUN_00422020(local_12c,(uint *)&local_104);
      local_70 = *pfVar1;
      local_6c = pfVar1[1];
      local_68 = pfVar1[2];
      local_4c[2] = *(float *)((int)param_1 + 0x80) * local_60;
    }
    else if (iVar2 == 0x67489dc) {
      local_50 = 0;
      pfVar1 = (float *)FUN_00422020(local_120,(uint *)&local_104);
      local_88[0] = *pfVar1;
      local_88[1] = pfVar1[1];
      local_88[2] = pfVar1[2];
      local_88[3] = local_110;
      local_78 = local_10c;
      local_74 = local_108;
      local_70 = local_f8;
      local_6c = local_f4;
      local_68 = local_f0;
      local_4c[0] = *(float *)((int)param_1 + 0x80) * local_60;
    }
    else if (iVar2 == 0x3bc16bcd) {
      local_50 = 1;
      local_88[0] = local_110;
      local_88[1] = local_10c;
      local_88[2] = local_108;
      local_88[3] = local_104;
      local_78 = local_100;
      local_74 = local_fc;
      local_70 = local_f8;
      local_6c = local_f4;
      local_68 = local_f0;
      local_4c[1] = *(float *)((int)param_1 + 0x80) * local_60;
    }
    local_c4 = local_e8[local_50];
    local_114 = local_e8[local_50 + 3];
    local_ec = *(float *)(*(int *)((int)param_1 + 0x14) + 0x74) *
               *(float *)(*(int *)((int)param_1 + 0x14) + 0x18);
    local_64 = *(float *)(*(int *)((int)param_1 + 0x14) + 0x80) *
               *(float *)(*(int *)((int)param_1 + 0x14) + 0x18);
    local_4c[3] = (local_ec + local_64) / 2.0;
    iVar2 = *(int *)((int)param_1 + 0x70);
    if (iVar2 == 0x406ccc4a) {
      local_4c[local_50] = (local_114 - local_64) + local_4c[local_50];
    }
    else if (iVar2 == 0x76822486) {
      local_4c[local_50] = ((local_114 + local_c4) / 2.0 - local_4c[3]) + local_4c[local_50];
    }
    else if (iVar2 == -0x179b45a0) {
      local_4c[local_50] = (local_c4 - local_ec) + local_4c[local_50];
    }
    pfVar1 = _Unchecked_idl0<>(local_138,local_4c,&local_110);
    local_d0 = *pfVar1;
    local_cc = pfVar1[1];
    local_c8 = pfVar1[2];
    FUN_0041ddb0(&local_5c,local_e8 + 6);
    FUN_00409930(&local_3c);
    pfVar1 = local_88;
    pfVar6 = local_28;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar6 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar6 = pfVar6 + 1;
    }
    local_3c = local_3c | 2;
    local_3a = local_3a + 1;
    pfVar1 = SP::cCastingManager::UpdateTribes(param_1,local_144,'\x01');
    SP::cCivilization::UpdateNonTradeVehicles(&local_3c,pfVar1);
    iVar2 = *(int *)((int)param_1 + 0x14);
    pfVar1 = local_28;
    pfVar6 = (float *)(iVar2 + 0x1c);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar6 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar6 = pfVar6 + 1;
    }
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 2;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
    iVar2 = *(int *)((int)param_1 + 0x14);
    *(float *)(iVar2 + 0xc) = local_5c;
    *(undefined4 *)(iVar2 + 0x10) = local_58;
    *(undefined4 *)(iVar2 + 0x14) = local_54;
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 4;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
  }
  return;
}


void __thiscall FUN_00485850(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((*(int *)((int)this + 0x14) != 0) && (*(char *)((int)this + 0x90) != '\0')) {
    iVar1 = *(int *)((int)this + 0x14);
    *(undefined4 *)(iVar1 + 0x18) = param_1;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
  }
  return;
}


void __fastcall FUN_004858b0(int param_1)

{
  FUN_0047e2c0(param_1);
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
  return;
}


undefined4 __fastcall FUN_00485900(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
  }
  return uVar1;
}


void __thiscall FUN_00485930(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = param_3;
  return;
}


void __thiscall FUN_00485a60(void *this,float param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 8);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_00485960(*(void **)(*(int *)((int)this + 8) + local_c * 4),param_1,param_2,param_3,'\x01');
  }
  return;
}


undefined4 __fastcall FUN_00487850(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int local_c;
  
  bVar3 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(param_1 + 8));
  if (!bVar3) {
    local_c = 0;
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 8);
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      cVar4 = FUN_0044c030(**(int **)(*(int *)(param_1 + 8) + local_c * 4));
      if (cVar4 != '\0') {
        return *(undefined4 *)(*(int *)(param_1 + 8) + local_c * 4);
      }
    }
  }
  return 0;
}


void __fastcall FUN_00488980(undefined4 *param_1)

{
  eastl::vector_SP::cTreeClumpData_eastl::sp_vector_allocator_::vector_SP::cTreeClumpData_eastl::sp_vector_allocator(param_1[6]);
  param_1[6] = 0;
  FUN_004769b0(param_1 + 0xb,(void *)param_1[0xb],(void *)param_1[0xc]);
  FUN_004769b0(param_1 + 0x10,(void *)param_1[0x10],(void *)param_1[0x11]);
  SP::DrawBehaviorInfo(param_1,(int *)*param_1,(int *)param_1[1]);
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}


void __thiscall FUN_00488e80(void *this,int param_1)

{
  float *pfVar1;
  float local_20 [3];
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  local_8 = (int *)SP::StartVignette(this,param_1);
  if (local_8 != (int *)0x0) {
    pfVar1 = FUN_0041db10(local_20,(float *)(param_1 + 0x48),(float *)(local_8 + 10));
    local_14 = *pfVar1;
    local_10 = pfVar1[1];
    local_c = pfVar1[2];
    eastl::uninitialized_copy_ptr_EA::AutoRefCount_SP::cCity_EA::AutoRefCount_SP::cCity_EA::AutoRefCount_SP::cCity(local_8,local_14,local_10,local_c);
  }
  return;
}


void __thiscall FUN_004891a0(void *this,int param_1,char param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  else {
    if (param_2 == '\0') {
      if (((*(uint *)(param_1 + 0xdcc) & 0x2000) == 0) ||
         (cVar1 = FUN_00435c80(param_1), cVar1 == '\0')) {
        iVar2 = SP::cCitySimulator::DetermineOrderOfCityAppearance(param_1);
        *(int *)((int)this + 0x14) = iVar2;
      }
      else {
        for (local_8 = *(int *)(param_1 + 0x33c);
            (((local_8 != 0 && (cVar1 = FUN_00435c80(local_8), cVar1 != '\0')) &&
             (*(int *)(local_8 + 0x33c) != 0)) &&
            ((cVar1 = FUN_00435c80(*(int *)(local_8 + 0x33c)), cVar1 != '\0' &&
             (((*(uint *)(local_8 + 0xdc8) & 0x800) != 0 ||
              ((*(uint *)(local_8 + 0xdc8) & 0x100) != 0)))))); local_8 = *(int *)(local_8 + 0x33c))
        {
        }
        *(int *)((int)this + 0x14) = local_8;
      }
    }
    else {
      *(int *)((int)this + 0x14) = param_1;
    }
    SP::GetRelativePosition(this,param_1);
    SP::DrawBehaviorInfo(this,*(int **)this,*(int **)((int)this + 4));
    eastl::vector_EA::ArgScript::cOptionsSpec_eastl::sp_vector_allocator_::DoDestroyValues(*(int *)((int)this + 0x14),this,'\0');
    SP::AddObject(this);
    eastl::vector_SP::cTreeClumpData_eastl::sp_vector_allocator_::vector_SP::cTreeClumpData_eastl::sp_vector_allocator(*(int *)((int)this + 0x18));
    puVar3 = FUN_0048c0f0(this,*(void **)((int)this + 0x14),0,param_3);
    *(undefined4 **)((int)this + 0x18) = puVar3;
    eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPPlanetaryArtifact_EA::AutoRefCount_SP::cSPPlanetaryArtifact(this);
  }
  return;
}


void __fastcall FUN_00489cd0(void *param_1)

{
  FUN_00489cf0(param_1,*(int **)((int)param_1 + 0x18));
  return;
}


void __thiscall FUN_00489cf0(void *this,int *param_1)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined1 auStack_298 [24];
  undefined4 uStack_280;
  int *local_268;
  undefined1 local_1c4 [36];
  uint local_1a0 [3];
  uint local_194;
  uint local_190;
  uint local_18c;
  float local_188 [3];
  float local_17c [10];
  float local_154 [3];
  int *local_148;
  int local_144;
  int local_140;
  undefined4 local_13c [9];
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  int local_f4;
  undefined4 local_f0 [9];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4 [9];
  undefined4 local_90 [9];
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_60 [12];
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48 [9];
  float local_24;
  float local_20 [3];
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_1 + 2);
  if (bVar1) {
    if ((*(uint *)(*param_1 + 0xdcc) & 0x1000) == 0) {
      iVar3 = *param_1;
      local_cc = *(undefined4 *)(iVar3 + 0x48);
      local_c8 = *(undefined4 *)(iVar3 + 0x4c);
      local_c4 = *(undefined4 *)(iVar3 + 0x50);
      FUN_0041cb40(local_f0,(undefined4 *)(*param_1 + 0xa8));
      iVar3 = eastl::generic_iterator_EA::AutoRefCount_SP::cCity_void_::base(param_1,'\0');
      if (iVar3 == 0) {
        local_cc = 0;
      }
      local_2a0 = 0x48a10d;
      FUN_0041cb40(auStack_298,local_f0);
      local_2a4 = local_cc;
      local_2a0 = local_c8;
      FUN_0049fbd0((void *)*param_1);
    }
    else {
      FUN_004098a0(&local_6c,(undefined4 *)(*param_1 + 0x48));
      FUN_004098a0(local_60,&local_6c);
      if (*(int *)(*param_1 + 0x33c) != 0) {
        iVar3 = *(int *)(*(int *)(*param_1 + 0x33c) + 0x3f0);
        local_c0 = *(undefined4 *)(iVar3 + 0xc);
        local_bc = *(undefined4 *)(iVar3 + 0x10);
        local_b8 = *(undefined4 *)(iVar3 + 0x14);
      }
      EA::AutoRefCount_SP::cSPGameDataUFO_::operator(param_1,local_b4,2);
      eastl::generic_iterator_EA::AutoRefCount_SP::cCity_void_::base(param_1,'\0');
      local_2a0 = 0x489fcb;
      FUN_0041cb40(auStack_298,local_b4);
      local_2a0 = 0x489fd7;
      SP::cCinematicManager::InitGonzagoSubsystem(local_90);
      iVar3 = eastl::generic_iterator_EA::AutoRefCount_SP::cCity_void_::base(param_1,'\0');
      if (iVar3 == 0) {
        local_6c = 0;
      }
      local_2a0 = 0x48a018;
      FUN_0041cb40(auStack_298,local_90);
      local_2a4 = local_6c;
      local_2a0 = local_68;
      FUN_0049fbd0((void *)*param_1);
    }
  }
  else {
    local_10 = FUN_00487850((int)param_1);
    if (local_10 != 0) {
      if (param_1[1] == 0) {
        local_268 = param_1 + 7;
      }
      else {
        local_268 = (int *)(*param_1 + 0x48);
      }
      local_148 = local_268;
      FUN_004098a0(local_20,local_268);
      local_14 = -(uint)(param_1[1] != 0) & 2;
      EA::AutoRefCount_SP::cSPGameDataUFO_::operator(param_1,local_48,local_14);
      uStack_280 = 0x489da3;
      pfVar2 = FUN_0041db10(local_154,(float *)(local_10 + 0x1c),local_20);
      local_54 = *pfVar2;
      local_50 = pfVar2[1];
      local_4c = pfVar2[2];
      fVar7 = FUN_0040ae50();
      local_24 = (float)fVar7;
      iVar3 = eastl::generic_iterator_EA::AutoRefCount_SP::cCity_void_::base(param_1,'\0');
      if (iVar3 == 0) {
        local_20[0] = 0.0;
      }
      local_2a0 = 0x489e25;
      FUN_0041cb40(auStack_298,local_48);
      FUN_004098a0(&local_2a4,local_20);
      FUN_0049fbd0((void *)*param_1);
      uStack_280 = 0x489e5f;
      eastl::DequeBase_SP::cCinematicManager::tQueueData_eastl::allocator_32_::DoReallocPtrArray((void *)*param_1,local_24,'\0');
      eastl::deque_SP::cCinematicManager::tQueueData_eastl::allocator_32_::DoPopFront(*(int *)((int)this + 0x14),this);
    }
  }
  local_c = eastl::generic_iterator_EA::AutoRefCount_SP::cCity_void_::base(param_1,'\x01');
  local_8 = FUN_0044f240((void *)*param_1);
  if ((local_8 != local_c) && (local_f4 = FUN_0044f240((void *)*param_1), local_c == 0)) {
    FUN_0041cb40(local_13c,(undefined4 *)(*param_1 + 0xa8));
    local_108 = *(undefined4 *)(*param_1 + 0x4c);
    local_104 = *(undefined4 *)(*param_1 + 0x50);
    local_10c = 0;
    local_100 = 0.0;
    local_118 = 0.0;
    pfVar2 = FUN_00449c20(local_17c,&local_100);
    local_100 = *pfVar2;
    local_fc = pfVar2[1];
    local_f8 = pfVar2[2];
    pfVar2 = FUN_00449c20(local_188,&local_118);
    local_118 = *pfVar2;
    local_114 = pfVar2[1];
    local_110 = pfVar2[2];
    puVar4 = FUN_00422020(local_1a0,(uint *)&local_100);
    local_194 = *puVar4;
    local_190 = puVar4[1];
    local_18c = puVar4[2];
    uStack_280 = 0x48a3af;
    puVar5 = SP::cCitySimulator::OnTick(local_1c4,&local_194,&local_118);
    puVar6 = local_13c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    eastl::deque_SP::cCinematicManager::tQueueData_eastl::allocator_32_::DoPopFront(*(int *)((int)this + 0x14),this);
    local_2a0 = 0x48a3f7;
    FUN_0041cb40(auStack_298,local_13c);
    local_2a4 = local_10c;
    local_2a0 = local_108;
    FUN_0049fbd0((void *)*param_1);
  }
  local_144 = 0;
  local_140 = param_1[3] - param_1[2] >> 2;
  for (; local_144 < local_140; local_144 = local_144 + 1) {
    FUN_00489cf0(this,*(int **)(param_1[2] + local_144 * 4));
  }
  return;
}


void __fastcall FUN_0048a4c0(int param_1)

{
  FUN_0048a4e0(*(int **)(param_1 + 0x18));
  return;
}


void FUN_0048a4e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      FUN_00449ce0((void *)*param_1);
    }
    local_c = 0;
    iVar1 = param_1[3];
    iVar2 = param_1[2];
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      FUN_0048a4e0(*(int **)(param_1[2] + local_c * 4));
    }
  }
  return;
}


char FUN_0048af00(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  char local_24;
  int local_10;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != (int *)0x0) {
    bVar4 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_1);
    if (!bVar4) {
      local_10 = 0;
      iVar1 = param_1[1];
      iVar2 = *param_1;
      for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
        iVar3 = *param_1;
        iVar6 = eastl::generic_iterator_EA::AutoRefCount_SP::cCity_void_::base(*(void **)(*param_1 + local_10 * 4),'\0');
        cVar5 = EA::COM::interface_cast_SP::cPlayAnimationCommandData_EA::COM::IUnknown32(*(void **)(iVar3 + local_10 * 4),iVar6);
        if ((cVar5 == '\0') && (local_5 == '\0')) {
          local_24 = '\0';
        }
        else {
          local_24 = '\x01';
        }
        local_5 = local_24;
      }
    }
  }
  return local_5;
}


void __thiscall FUN_0048bbb0(void *this,char param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  int local_1c [3];
  float local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = *(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 2;
  for (; local_c < local_8; local_c = local_c + 1) {
    fVar4 = SP::cCastingManager::Update(*(int **)(*(int *)((int)this + 0x40) + local_c * 4));
    local_10 = (float)fVar4;
    if (local_10 < 0.0) {
      iVar2 = *(int *)((int)this + 0x40);
      iVar1 = local_c * 4;
      piVar3 = SP::cCastingManager::RequestAnimal(*(void **)(*(int *)((int)this + 0x40) + local_c * 4),local_1c);
      iVar1 = *(int *)(iVar2 + iVar1);
      *(int *)(iVar1 + 0x1c) = *piVar3;
      *(int *)(iVar1 + 0x20) = piVar3[1];
      *(int *)(iVar1 + 0x24) = piVar3[2];
      if (param_1 != '\0') {
        FUN_00448e90((void *)**(undefined4 **)(*(int *)((int)this + 0x40) + local_c * 4),
                     (float *)(*(int *)(*(int *)((int)this + 0x40) + local_c * 4) + 0x1c),'\0');
      }
    }
  }
  return;
}


void __thiscall FUN_0048bf40(void *this,char param_1)

{
  eastl::vector_EA::AutoRefCount_SP::cSPGameDataUFO_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x18),param_1);
  return;
}


undefined4 * __thiscall FUN_0048c0f0(void *this,void *param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  char local_c0;
  undefined4 *local_bc;
  undefined4 *local_b8;
  undefined4 local_54 [3];
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  void *local_3c;
  int local_38;
  int local_34;
  char local_2d;
  int local_2c;
  char local_25;
  int *local_24;
  float local_20 [3];
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == (void *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    local_44 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x6c,"Editor",0);
    if (local_44 == (undefined4 *)0x0) {
      local_b8 = (undefined4 *)0x0;
    }
    else {
      SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_44 + 2);
      local_b8 = local_44;
    }
    local_14 = local_b8;
    *local_b8 = param_1;
    local_b8[1] = param_2;
    if ((param_3 == '\0') || (cVar1 = eastl::deque_EA::AutoRefCount_SP::cInteraction_eastl::allocator_64_::DoPushBack((int)param_1), cVar1 == '\0')) {
      local_bc = (undefined4 *)((int)param_1 + 0x48);
    }
    else {
      local_bc = eastl::DequeBase_eastl::basic_string_char_eastl::allocator_eastl::allocator_16_::DequeBase_eastl::basic_string_char_eastl::allocator_eastl::allocator_16(param_1,local_54);
    }
    local_48 = local_bc;
    local_10 = *local_bc;
    local_c = local_bc[1];
    local_8 = local_bc[2];
    local_14[7] = local_10;
    local_14[8] = local_c;
    local_14[9] = local_8;
    local_14[10] = local_10;
    local_14[0xb] = local_c;
    local_14[0xc] = local_8;
    local_14[0xd] = local_10;
    local_14[0xe] = local_c;
    local_14[0xf] = local_8;
    local_25 = '\0';
    SP::PlayCreatureAnimation(this,local_20);
    if ((*(uint *)((int)param_1 + 0xdcc) & 0x2000) != 0) {
      local_14[0x19] = 0;
      local_25 = '\x01';
      FUN_00454860((void *)((int)this + 0x2c),&local_14);
    }
    if (((*(uint *)((int)param_1 + 0xdcc) & 0x1000) != 0) &&
       (FUN_00454860((void *)((int)this + 0x40),&local_14), local_25 == '\0')) {
      local_14[0x19] = 1;
      local_25 = '\x01';
    }
    if (local_25 == '\0') {
      if ((*(int *)((int)param_1 + 0x33c) == 0) ||
         ((*(int *)((int)param_1 + 0x33c) != 0 &&
          ((*(uint *)(*(int *)((int)param_1 + 0x33c) + 0xdc8) & 0x800) == 0)))) {
        local_c0 = '\x01';
      }
      else {
        local_c0 = '\0';
      }
      local_2d = local_c0;
      local_2c = eastl::vector_EA::AutoRefCount_SP::cCombatant_eastl::sp_vector_allocator_::DoDestroyValues((int)param_1);
      if (local_2c == 0) {
        local_2c = EA::AutoRefCount_SP::cVehicle_::operator((int)param_1);
      }
      if (local_2c == 0) {
        local_2c = EA::AutoRefCount_SP::cVehicle_::operator((int)param_1);
      }
      if (local_2c == 0) {
        local_14[0x19] = (-(uint)(local_2d != '\0') & 2) + 3;
      }
      else if ((*(uint *)(local_2c + 0xdcc) & 0x1000) == 0) {
        if ((*(uint *)(local_2c + 0xdcc) & 0x2000) != 0) {
          local_14[0x19] = (-(uint)(local_2d != '\0') & 2) + 2;
        }
      }
      else {
        local_14[0x19] = (-(uint)(local_2d != '\0') & 2) + 3;
      }
    }
    local_24 = (int *)((int)param_1 + 0x340);
    local_38 = 0;
    local_34 = *(int *)((int)param_1 + 0x344) - *local_24 >> 2;
    for (; local_38 < local_34; local_38 = local_38 + 1) {
      local_3c = *(void **)(*local_24 + local_38 * 4);
      if (((local_3c != (void *)0x0) && ((*(uint *)((int)local_3c + 0xdc8) & 0x80000000) != 0)) &&
         (local_40 = FUN_0048c0f0(this,local_3c,local_14,param_3), local_40 != (undefined4 *)0x0)) {
        FUN_00454860(local_14 + 2,&local_40);
      }
    }
  }
  return local_14;
}


float10 __cdecl FUN_0048cf00(void *param_1)

{
  undefined1 local_30 [8];
  float fStack_28;
  void *local_18;
  uint local_14;
  int local_10;
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  if (param_1 != (void *)0x0) {
    local_c = 3.4028235e+38;
    local_10 = SP::CommWindowDebugDraw((int)param_1);
    for (local_14 = 0; (int)local_14 < local_10; local_14 = local_14 + 1) {
      local_18 = (void *)SP::CommWindowDebugDraw(param_1,local_14);
      if ((*(uint *)((int)local_18 + 0xdc8) & 0x80) != 0) {
        EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(local_18,local_30,0,'\x01','\0');
        if (fStack_28 < local_c) {
          local_c = fStack_28;
        }
      }
    }
    local_8 = local_c;
  }
  return (float10)local_8;
}


SP::cPlayAnimationCommand::Execute(void *param_1,int *param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float *in_stack_00000048;
  undefined ***pppuVar10;
  undefined4 uVar11;
  float local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1d8;
  undefined4 local_1d4;
  float local_1d0;
  void *local_1cc;
  undefined4 *local_1c8;
  undefined4 *local_1c4;
  undefined1 local_1c0 [48];
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 *local_17c;
  int local_178;
  int local_174;
  undefined4 local_170 [14];
  undefined4 local_138 [9];
  undefined1 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 *local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  undefined4 local_ec;
  undefined1 local_e5;
  float *local_e4;
  undefined4 local_e0 [4];
  float local_d0;
  float local_cc;
  float local_c8;
  float *local_c4;
  float local_c0 [3];
  float local_b4 [3];
  float local_a8;
  float *local_a4;
  float *local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_64;
  undefined **local_60;
  undefined4 local_5c;
  float fStack_34;
  int local_30;
  int local_28;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *(int *)((int)param_1 + 0x28);
  local_18 = 0;
  local_1c = 1;
  SP::cSPCommManager::OnRollover(local_14);
  eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::tCityAppearanceInfo_SP::tCityAppearanceInfo(param_1,param_2,local_18,local_1c,'\x01');
  uVar11 = local_1c;
  pvVar3 = (void *)SP::cSPCommManager::GetOpeningConversation(local_14);
  eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(pvVar3,uVar11);
  local_5c = 0x7f7fffee;
  local_60 = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
  SP::cPlayAnimationCommand::Execute((int)&local_60);
  local_30 = 0;
  local_64 = 0x7f7fffee;
  fStack_34 = 3.40282e+38;
  local_5c = 0x7f7fffee;
  local_80 = 0x34000000;
  local_7c = 0x34000000;
  fVar8 = eastl::vector_SP::cSPCommEvent::tDynamicResponse_eastl::sp_vector_allocator_::operator(local_14);
  local_94 = (float)fVar8;
  fVar8 = FUN_004adb00(local_14);
  local_98 = (float)((float10)local_94 - fVar8);
  fVar8 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(local_14);
  local_9c = (float)fVar8;
  if (local_98 <= local_9c) {
    local_a0 = &local_9c;
  }
  else {
    local_a0 = &local_98;
  }
  local_a4 = local_a0;
  fVar8 = FUN_0040ae50();
  local_a8 = (float)(fVar8 + (float10)*local_a4);
  pfVar4 = FUN_0041de40(local_b4,&local_a8,(float *)&stack0x00000018);
  local_c4 = FUN_0041dc10(local_c0,&param_3,pfVar4);
  local_d0 = *local_c4;
  local_cc = local_c4[1];
  local_c8 = local_c4[2];
  local_e4 = (float *)SP::cVignetteCommand::Execute(local_e0,&local_d0);
  local_90 = *local_e4;
  local_8c = local_e4[1];
  local_88 = local_e4[2];
  local_84 = local_e4[3];
  local_e5 = 0;
  local_ec = 0;
  if ((param_1 != (void *)0x0) && (local_f0 = *(int *)((int)param_1 + 0x18c), local_f0 != 0)) {
    local_f4 = *(int *)((int)param_1 + 0x18c);
    local_f8 = *(int *)(local_f4 + 0x58);
    local_fc = (undefined4 *)(local_f8 + 0x80);
    local_110 = *local_fc;
    local_10c = *(undefined4 *)(local_f8 + 0x84);
    local_108 = *(undefined4 *)(local_f8 + 0x88);
    local_104 = *(undefined4 *)(local_f8 + 0x8c);
    local_114 = &stack0xfffffd84;
    FUN_004098a0(&stack0xfffffd84,(undefined4 *)&stack0x00000018);
    FUN_004494b0(param_1,local_138);
    EA::COM::interface_cast_SP::cGameData_SP::cIProjectile(local_138,local_170);
    local_174 = *(int *)((int)param_1 + 0x18c);
    local_178 = *(int *)(local_174 + 0x58);
    local_17c = (undefined4 *)(local_178 + 0x10);
    SP::cPlayAnimationCommand::Execute(local_1c0,local_17c);
    local_1c4 = local_17c + 0xc;
    local_1c8 = &local_190;
    local_190 = *local_1c4;
    local_18c = local_17c[0xd];
    local_188 = local_17c[0xe];
    local_184 = local_17c[0xf];
    SP::cPlayAnimationCommand::Execute(local_1c0,local_170);
    local_1cc = *(void **)((int)param_1 + 0x18c);
    EA::ResourceMan::DatabaseDirectoryFiles::UpdateRecordData_wchar_t_sp_vector_allocator(local_1cc,local_1c0);
    local_1d0 = param_3;
    local_1d4 = param_4;
    local_1d8 = param_5;
    local_1f0 = param_3;
    local_1ec = param_4;
    local_1e8 = param_5;
    local_1e4 = 0;
    EA::ResourceMan::DatabaseDirectoryFiles::UpdateRecordData_wchar_t_sp_vector_allocator(*(void **)((int)param_1 + 0x18c),&local_1f0);
    uVar11 = 0;
    pppuVar10 = &local_60;
    pfVar4 = &local_90;
    puVar5 = (undefined4 *)(*(int *)((int)param_1 + 0x18c) + 0x1c);
    iVar6 = SP::cSPCommManager::GetOpeningConversation(local_14);
    pvVar3 = (void *)eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationAnimationGroup_1_1_::DoInsertValue_cSPConversationAnimationGroup_cSPConversationAnimationGroup_1(iVar6);
    EA::Text::StyleManager::GetUniqueStyleId(pvVar3,puVar5,pfVar4,pppuVar10,uVar11);
    if (local_30 != 0) {
      iVar6 = *(int *)(local_28 + 0x10);
      iVar7 = SP::cSPCommManager::GetOpeningConversation(local_14);
      if (local_28 + iVar6 != *(int *)(iVar7 + 0xc)) {
        iVar6 = *(int *)(*(int *)((int)param_1 + 0x18c) + 0x58);
        fVar9 = 1.0 - fStack_34;
        fVar1 = *(float *)(iVar6 + 0x44);
        fVar2 = *(float *)(iVar6 + 0x48);
        *in_stack_00000048 = fVar9 * *(float *)(iVar6 + 0x40) + fStack_34 * local_90;
        in_stack_00000048[1] = fVar9 * fVar1 + fStack_34 * local_8c;
        in_stack_00000048[2] = fVar9 * fVar2 + fStack_34 * local_88;
        local_e5 = 1;
      }
    }
    EA::ResourceMan::DatabaseDirectoryFiles::UpdateRecordData_wchar_t_sp_vector_allocator(*(void **)((int)param_1 + 0x18c),&local_110);
  }
  SP::cSPCommManager::OnRollover(local_14);
  iVar6 = SP::cSPCommManager::GetOpeningConversation(local_14);
  eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(iVar6);
  iVar6 = SP::cSPCommManager::GetOpeningConversation(local_14);
  eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(iVar6);
  return local_e5;
}


float10 __cdecl FUN_0048e590(int param_1,int *param_2,float *param_3,float param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  char local_25c;
  uint local_23c;
  uint local_22c;
  uint local_21c;
  float local_1a4 [3];
  float local_198 [3];
  float local_18c [3];
  float local_180;
  float local_17c;
  float local_178;
  float local_174 [3];
  float local_168;
  float local_164;
  float local_160;
  float local_15c [3];
  float local_150 [3];
  undefined1 local_144 [40];
  float local_11c [3];
  float local_110 [3];
  undefined1 local_104 [36];
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  int local_d0;
  int local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  bool local_95;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  char local_6a;
  char local_69;
  uint local_68;
  uint local_64;
  float local_54;
  float local_50;
  float local_4c;
  float local_48 [9];
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_0041cb40(local_48,&DAT_015d63a8);
  FUN_004098a0(&local_1c,&DAT_015d64d8);
  if (*(int *)(param_1 + 0x33c) != 0) {
    pfVar5 = (float *)(*(int *)(param_1 + 0x33c) + 0x60);
    pfVar6 = local_48;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar6 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
    }
    iVar7 = *(int *)(param_1 + 0x33c);
    local_1c = *(float *)(iVar7 + 0x48);
    local_18 = *(undefined4 *)(iVar7 + 0x4c);
    local_14 = *(undefined4 *)(iVar7 + 0x50);
  }
  pfVar5 = FUN_0041ded0(local_104,(int)local_48);
  pfVar6 = FUN_0041db10(local_110,(float *)(param_1 + 0x48),&local_1c);
  pfVar5 = _Unchecked_idl0<>(local_11c,pfVar6,pfVar5);
  local_54 = *pfVar5;
  local_50 = pfVar5[1];
  local_4c = pfVar5[2];
  *param_3 = *(float *)(param_1 + 0x48);
  param_3[1] = *(float *)(param_1 + 0x4c);
  param_3[2] = *(float *)(param_1 + 0x50);
  local_6a = '\0';
  if ((*(uint *)(param_1 + 0xdc8) & 0x40000000) != 0) {
    if (*(int *)(param_1 + 0x33c) == 0) {
      local_6a = '\x01';
    }
  }
  if ((*(uint *)(param_1 + 0xdcc) & 0x200000) != 0) {
    bVar4 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_2);
    if (!bVar4) {
      local_25c = '\x01';
      goto LAB_0048e7a7;
    }
  }
  local_25c = '\0';
LAB_0048e7a7:
  local_69 = local_25c;
  if ((local_25c == '\0') && (local_6a == '\0')) {
    fVar8 = (float10)-1.0;
  }
  else {
    local_20 = -1.0;
    local_24 = -1.0;
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_68);
    local_7c = 0;
    local_80 = param_2[1] - *param_2 >> 2;
    for (; local_7c < local_80; local_7c = local_7c + 1) {
      iVar7 = *(int *)(*param_2 + local_7c * 4);
      pfVar5 = FUN_0041ded0(local_144,(int)local_48);
      pfVar6 = FUN_0041db10(local_150,(float *)(iVar7 + 0x48),&local_1c);
      pfVar5 = _Unchecked_idl0<>(local_15c,pfVar6,pfVar5);
      local_a4 = *pfVar5;
      local_a0 = pfVar5[1];
      local_9c = pfVar5[2];
      local_94 = local_a4 - local_54;
      local_90 = local_a0 - local_50;
      local_8c = local_54;
      local_88 = local_50;
      local_84 = local_4c;
      bVar4 = ABS(local_94) < param_4 * 0.2;
      if (bVar4) {
        local_8c = local_54 + local_94;
      }
      bVar1 = ABS(local_90) < param_4 * 0.2;
      if (bVar1) {
        local_88 = local_50 + local_90;
      }
      local_95 = bVar1 || bVar4;
      if (bVar1 || bVar4) {
        local_b8 = 0.0;
        pfVar5 = FUN_0041db10(local_174,&local_8c,&local_54);
        local_168 = *pfVar5;
        local_164 = pfVar5[1];
        local_160 = pfVar5[2];
        pfVar5 = FUN_0041db10(local_18c,&local_a4,&local_54);
        local_180 = *pfVar5;
        local_17c = pfVar5[1];
        local_178 = pfVar5[2];
        fVar8 = FUN_0040ae50();
        fVar9 = FUN_0040ae50();
        local_b8 = (float)(fVar9 * (float10)(float)fVar8);
        local_b4 = local_8c;
        local_b0 = local_88;
        local_ac = local_84;
        local_a8 = local_b8;
        eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_::_vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator(&local_68,&local_b8);
      }
    }
    bVar4 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)&local_68);
    if (!bVar4) {
      local_c8 = 3.4028235e+38;
      local_c4 = local_54;
      local_c0 = local_50;
      local_bc = local_4c;
      local_d0 = (int)(local_64 - local_68) >> 4;
      for (local_cc = 0; local_cc < local_d0; local_cc = local_cc + 1) {
        pfVar5 = (float *)(local_68 + local_cc * 0x10);
        if (*pfVar5 <= local_c8 && local_c8 != *pfVar5) {
          local_c8 = *(float *)(local_68 + local_cc * 0x10);
          pfVar5 = (float *)(local_68 + 4 + local_cc * 0x10);
          local_c4 = *pfVar5;
          local_c0 = pfVar5[1];
          local_bc = pfVar5[2];
        }
      }
      pfVar5 = &local_1c;
      pfVar6 = _Unchecked_idl0<>(local_198,&local_c4,local_48);
      pfVar5 = FUN_0041dc10(local_1a4,pfVar6,pfVar5);
      local_78 = *pfVar5;
      local_74 = pfVar5[1];
      local_70 = pfVar5[2];
      local_20 = local_c8;
    }
    if (local_6a != '\0') {
      local_dc = *(undefined4 *)(param_1 + 0x48);
      local_d8 = *(undefined4 *)(param_1 + 0x4c);
      local_d4 = 0.0;
      fVar8 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(*(int *)(param_1 + 0x28));
      local_e0 = (float)(fVar8 * (float10)0.04 * (float10)param_4);
      fVar8 = FUN_0040ae50();
      if (fVar8 < (float10)local_e0) {
        local_d4 = *(float *)(param_1 + 0x50);
        local_dc = 0;
        local_d8 = 0;
        local_10 = 0.0;
        local_c = 0.0;
        local_8 = local_d4;
        fVar8 = FUN_0040ae50();
        local_24 = (float)fVar8;
      }
    }
    fVar3 = local_20;
    fVar2 = local_24;
    if ((local_24 == -1.0) && (local_20 == -1.0)) {
      for (local_21c = local_68; local_21c < local_64; local_21c = local_21c + 0x10) {
      }
      SP::Adjectives((int *)&local_68);
      fVar8 = (float10)-1.0;
    }
    else if (local_24 == -1.0) {
      *param_3 = local_78;
      param_3[1] = local_74;
      param_3[2] = local_70;
      for (local_23c = local_68; local_23c < local_64; local_23c = local_23c + 0x10) {
      }
      SP::Adjectives((int *)&local_68);
      fVar8 = (float10)fVar3;
    }
    else {
      *param_3 = local_10;
      param_3[1] = local_c;
      param_3[2] = local_8;
      for (local_22c = local_68; local_22c < local_64; local_22c = local_22c + 0x10) {
      }
      SP::Adjectives((int *)&local_68);
      fVar8 = (float10)fVar2;
    }
  }
  return fVar8;
}


SP::cAddObjectCommand::cAddObjectCommand(void *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,float param_5)

{
  float fVar1;
  bool bVar2;
  void *pvVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float in_stack_fffffc48;
  float in_stack_fffffc4c;
  float in_stack_fffffc50;
  float in_stack_fffffc54;
  undefined4 in_stack_fffffc58;
  undefined4 in_stack_fffffc5c;
  float in_stack_fffffc60;
  undefined4 in_stack_fffffc64;
  undefined4 in_stack_fffffc68;
  uint local_34c;
  undefined1 local_268 [48];
  float local_238 [3];
  float local_22c [3];
  float local_220;
  float local_21c;
  float local_218;
  float local_214 [3];
  float local_208 [3];
  float local_1fc [3];
  undefined1 local_1f0 [36];
  undefined1 local_1cc [28];
  float local_1b0 [3];
  undefined1 local_1a4 [24];
  int local_18c;
  int local_188;
  float local_184;
  undefined4 local_180 [9];
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  float local_150;
  undefined4 local_14c [12];
  float local_11c;
  undefined4 local_118 [9];
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  ushort local_dc;
  short local_da;
  undefined4 local_c8 [9];
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94 [3];
  undefined4 local_88 [6];
  float local_70;
  undefined4 uStack_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58 [3];
  float local_4c;
  float local_48;
  int local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 uStack_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_004098a0(&local_28,(undefined4 *)((int)param_1 + 0x48));
  *param_3 = local_28;
  param_3[1] = local_24;
  param_3[2] = local_20;
  puVar6 = (undefined4 *)((int)param_1 + 0xa8);
  puVar8 = param_4;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_2);
  if (bVar2) {
    fVar9 = (float10)-1.0;
  }
  else {
    pfVar4 = &local_1c;
    pvVar3 = EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(param_1,local_1a4,0,'\0','\0');
    FUN_00409b90(pvVar3,pfVar4);
    uStack_18 = *(undefined4 *)((int)param_1 + 0x4c);
    FUN_004098a0(&local_10,(undefined4 *)((int)param_1 + 0xb4));
    local_8 = 0.0;
    pfVar4 = FUN_00436ce0(local_1b0,&local_10);
    local_10 = *pfVar4;
    local_c = pfVar4[1];
    local_8 = pfVar4[2];
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_3c);
    local_40 = 0;
    local_44 = param_2[1] - *param_2 >> 2;
    for (; local_40 < local_44; local_40 = local_40 + 1) {
      pfVar4 = &local_70;
      pvVar3 = EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(*(void **)(*param_2 + local_40 * 4),local_1cc,0,'\0','\0');
      FUN_00409b90(pvVar3,pfVar4);
      uStack_6c = *(undefined4 *)(*(int *)(*param_2 + local_40 * 4) + 0x4c);
      FUN_0041cb40(local_94,(undefined4 *)(*(int *)(*param_2 + local_40 * 4) + 0xa8));
      pfVar4 = FUN_0041ded0(local_1f0,(int)local_94);
      pfVar5 = FUN_0041db10(local_1fc,&local_1c,&local_70);
      pfVar4 = _Unchecked_idl0<>(local_208,pfVar5,pfVar4);
      local_64 = *pfVar4;
      local_60 = pfVar4[1];
      local_5c = pfVar4[2];
      local_4c = local_64;
      FUN_004098a0(&local_a0,local_88);
      local_98 = 0.0;
      pfVar4 = FUN_00436ce0(local_214,&local_a0);
      local_a0 = *pfVar4;
      local_9c = pfVar4[1];
      local_98 = pfVar4[2];
      local_48 = local_10 * local_a0 + local_c * local_9c + local_8 * local_98;
      FUN_004098a0(local_58,&local_70);
      local_58[0] = local_58[0] - local_4c;
      if (0.95 < local_48) {
        if (ABS(local_4c) < param_5 * 0.2) {
          FUN_00402ab0(local_14c);
          local_11c = 0.0;
          FUN_00402ab0(local_118);
          pfVar4 = FUN_0041db10(local_22c,&local_70,&local_1c);
          local_220 = *pfVar4;
          local_21c = pfVar4[1];
          local_218 = pfVar4[2];
          fVar1 = ABS(local_4c);
          fVar9 = FUN_0040ae50();
          local_11c = (float)(fVar9 * (float10)fVar1 * (float10)local_48);
          local_a4 = local_11c;
          FUN_004098a0(&local_e8,&local_64);
          local_e8 = local_e8 - local_4c;
          pfVar4 = _Unchecked_idl0<>(local_238,&local_e8,local_94);
          local_e8 = *pfVar4;
          local_e4 = pfVar4[1];
          local_e0 = pfVar4[2];
          FUN_0041ddb0(&local_e8,&local_70);
          FUN_00409930(&local_dc);
          puVar6 = (undefined4 *)((int)param_1 + 0xa8);
          puVar8 = local_c8;
          for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          local_dc = local_dc | 2;
          local_da = local_da + 1;
          local_f4 = local_e8;
          local_f0 = local_e4;
          local_ec = local_e0;
          if (local_48 != 1.0) {
            fVar9 = (float10)_CIacos();
            local_150 = (float)fVar9;
            if ((uint)ABS(local_150) < 0x7f800001) {
              SP::cCivilization::UpdateNonTradeVehicles(&local_dc,(float *)&DAT_015d6324);
            }
          }
          puVar6 = local_c8;
          puVar8 = local_118;
          for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar6 = local_118;
          puVar8 = local_14c;
          for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          FUN_004a9f30(&local_3c,local_14c);
        }
      }
    }
    bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)&local_3c);
    if (bVar2) {
      for (local_34c = local_3c; local_34c < local_38; local_34c = local_34c + 0x34) {
      }
      FUN_00547c90((int *)&local_3c);
      fVar9 = (float10)-1.0;
    }
    else {
      local_184 = 3.4028235e+38;
      FUN_00402ab0(local_180);
      local_15c = local_28;
      local_158 = local_24;
      local_154 = local_20;
      puVar6 = (undefined4 *)((int)param_1 + 0xa8);
      puVar8 = local_180;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      local_18c = (int)(local_38 - local_3c) / 0x34;
      for (local_188 = 0; local_188 < local_18c; local_188 = local_188 + 1) {
        pfVar4 = (float *)(local_3c + 0x30 + local_188 * 0x34);
        if (*pfVar4 <= local_184 && local_184 != *pfVar4) {
          local_184 = *(float *)(local_3c + 0x30 + local_188 * 0x34);
          puVar6 = (undefined4 *)(local_188 * 0x34 + local_3c);
          puVar8 = local_180;
          for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
        }
      }
      FUN_0041cb40(&stack0xfffffc48,(undefined4 *)((int)param_1 + 0xa8));
      puVar6 = FUN_004906e0(local_268,in_stack_fffffc48,in_stack_fffffc4c,in_stack_fffffc50,
                            in_stack_fffffc54,in_stack_fffffc58,in_stack_fffffc5c,in_stack_fffffc60,
                            in_stack_fffffc64,in_stack_fffffc68);
      fVar1 = local_184;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *param_4 = *puVar6;
        puVar6 = puVar6 + 1;
        param_4 = param_4 + 1;
      }
      *param_3 = local_15c;
      param_3[1] = local_158;
      param_3[2] = local_154;
      FUN_004a9ef0(&local_3c);
      fVar9 = (float10)fVar1;
    }
  }
  return fVar9;
}


uint __cdecl FUN_004902c0(void *param_1,void *param_2)

{
  char cVar1;
  uint in_EAX;
  uint uVar2;
  float local_38 [6];
  undefined4 local_20;
  float local_1c [6];
  
  if (param_2 == (void *)0x0) {
    uVar2 = in_EAX & 0xffffff00;
  }
  else {
    EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(param_2,local_1c,0,'\0','\0');
    EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(param_1,local_38,0,'\0','\0');
    local_20 = 0x3f8ccccd;
    FUN_0044ad00(local_1c);
    cVar1 = FUN_00490330(local_1c,local_38);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


undefined1 __thiscall FUN_00490330(void *this,float *param_1)

{
  undefined1 local_c;
  
  if ((((*(float *)((int)this + 0xc) < *param_1) || (param_1[3] < *(float *)this)) ||
      (*(float *)((int)this + 0x10) < param_1[1])) ||
     (((param_1[4] < *(float *)((int)this + 4) || (*(float *)((int)this + 0x14) < param_1[2])) ||
      (param_1[5] < *(float *)((int)this + 8))))) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}


SP::RegisterCinematicGameCommands(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float *in_stack_0000003c;
  undefined4 *in_stack_00000040;
  undefined1 *in_stack_00000044;
  char in_stack_00000048;
  undefined1 auStack_208 [24];
  undefined4 uStack_1f0;
  float local_1cc;
  undefined4 local_124 [9];
  undefined4 local_100 [9];
  float local_dc;
  undefined4 local_d8 [9];
  float local_b4;
  float fStack_b0;
  undefined4 local_a8 [2];
  float fStack_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float fStack_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  int local_6c [3];
  undefined1 local_60 [8];
  float local_58;
  int local_54 [3];
  undefined1 local_48 [8];
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined1 local_31;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  int local_1c [3];
  undefined1 local_10 [8];
  float local_8;
  
  if (param_1 == (int *)0x0) {
    fVar6 = (float10)-1.0;
  }
  else {
    FUN_004098a0(&local_98,param_1 + 0x12);
    local_20 = -1.0;
    local_31 = 0;
    FUN_0041cb40(auStack_208,(undefined4 *)&stack0x0000004c);
    fVar6 = FUN_00491b40(param_1,param_2,param_3,param_4,param_5);
    local_20 = (float)fVar6;
    FUN_004098a0(&local_30,&local_98);
    FUN_0041cb40(local_124,(undefined4 *)&stack0x00000018);
    local_9c = -1.0;
    local_8c = -1.0;
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0;
    FUN_00429360(local_10);
    SP::cAddActorCommand::Execute(param_1,param_2,local_1c,(int *)0x1b);
    fVar6 = SP::AddActor(param_1,local_1c,local_a8,1.2);
    fVar1 = (float)fVar6;
    local_7c = local_98;
    local_78 = local_94;
    local_74 = local_90;
    FUN_0041cb40(local_d8,(undefined4 *)&stack0x00000018);
    local_70 = -1.0;
    local_6c[0] = 0;
    local_6c[1] = 0;
    local_6c[2] = 0;
    FUN_00429360(local_60);
    SP::cAddActorCommand::Execute(param_1,param_2,local_6c,(int *)0x1a);
    fVar6 = SP::cAddObjectCommand::cAddObjectCommand(param_1,local_6c,&local_7c,local_d8,1.2);
    local_70 = (float)fVar6;
    local_58 = -1.0;
    local_54[0] = 0;
    local_54[1] = 0;
    local_54[2] = 0;
    FUN_00429360(local_48);
    SP::cAddActorCommand::Execute(param_1,param_2,local_54,(int *)0x35);
    if ((param_1[0x372] & 0x100U) == 0) {
      local_1cc = 1.2;
    }
    else {
      local_1cc = 10.0;
    }
    local_8 = local_1cc;
    fVar6 = FUN_0048e590((int)param_1,local_54,&local_b4,local_1cc * 1.2);
    local_58 = (float)fVar6;
    local_40 = local_98;
    local_3c = local_94;
    local_38 = local_90;
    FUN_0041cb40(local_100,(undefined4 *)&stack0x00000018);
    local_24 = -2;
    eastl::operator_EA::AutoRefCount_SP::cInteraction_EA::AutoRefCount_SP::cInteraction_EA::AutoRefCount_SP::cInteraction_EA::AutoRefCount_SP::cInteraction_EA::AutoRefCount_SP::cInteraction_64(param_1,0xfffffffe);
    uStack_1f0 = 0x490e17;
    fVar6 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::ResourceMan::Key_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset(param_1,&local_40,local_100,&local_24,1.2,in_stack_00000048);
    fVar2 = (float)fVar6;
    if ((fVar1 != -1.0) || (local_20 != -1.0)) {
      if (fVar1 == -1.0) {
        local_28 = fStack_80;
        local_9c = local_20;
        *in_stack_00000044 = local_31;
      }
      else if (local_20 == -1.0) {
        local_28 = fStack_a0;
        local_9c = fVar1;
      }
      else if (local_20 <= fVar1) {
        local_28 = fStack_80;
        local_9c = local_20;
        *in_stack_00000044 = local_31;
      }
      else {
        local_28 = fStack_a0;
        local_9c = fVar1;
      }
    }
    if (((local_70 != -1.0) || (fVar2 != -1.0)) || (local_58 != -1.0)) {
      if (local_58 != -1.0) {
        local_2c = fStack_b0;
        local_30 = local_b4;
        local_8c = local_58;
      }
      if ((local_70 == -1.0) && (fVar2 != -1.0)) {
        local_2c = local_3c;
        local_30 = local_40;
        eastl::operator_EA::AutoRefCount_SP::cInteraction_EA::AutoRefCount_SP::cInteraction_EA::AutoRefCount_SP::cInteraction_EA::AutoRefCount_SP::cInteraction_EA::AutoRefCount_SP::cInteraction_64(param_1,local_24);
        puVar4 = local_100;
        puVar5 = local_124;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        local_8c = fVar2;
      }
      else if ((fVar2 == -1.0) && (local_70 != -1.0)) {
        local_2c = local_78;
        local_30 = local_7c;
        puVar4 = local_d8;
        puVar5 = local_124;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        local_8c = local_70;
      }
      else if ((local_70 != -1.0) && (fVar2 != -1.0)) {
        if (fVar2 <= local_70) {
          local_2c = local_3c;
          local_30 = local_40;
          puVar4 = local_100;
          puVar5 = local_124;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          local_8c = fVar2;
        }
        else {
          local_2c = local_78;
          local_30 = local_7c;
          puVar4 = local_d8;
          puVar5 = local_124;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          local_8c = local_70;
        }
      }
    }
    local_dc = -1.0;
    if ((local_8c != -1.0) || (local_9c != -1.0)) {
      if (local_8c == -1.0) {
        local_dc = local_9c;
      }
      else if (local_9c == -1.0) {
        local_dc = local_8c;
      }
      else {
        local_dc = local_8c + local_9c;
      }
    }
    fVar1 = local_dc;
    *in_stack_0000003c = local_30;
    in_stack_0000003c[1] = local_2c;
    in_stack_0000003c[2] = local_28;
    puVar4 = local_124;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *in_stack_00000040 = *puVar4;
      puVar4 = puVar4 + 1;
      in_stack_00000040 = in_stack_00000040 + 1;
    }
    SP::DrawBehaviorInfo(local_54);
    SP::DrawBehaviorInfo(local_6c);
    SP::DrawBehaviorInfo(local_1c);
    fVar6 = (float10)fVar1;
  }
  return fVar6;
}


eastl::generic_iterator_EA::AutoRefCount_SP::cEgg_void_::operator(float *param_1,float param_2,float param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float local_134 [3];
  float local_128 [3];
  uint local_11c [3];
  float local_110 [3];
  float local_104 [3];
  float local_f8 [3];
  uint local_ec [3];
  float local_e0 [3];
  uint local_d4 [3];
  float local_c8 [3];
  uint local_bc [3];
  float local_b0 [3];
  uint local_a4 [6];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  local_5 = 0;
  local_c = 3;
  if (param_1[2] <= param_3 && param_3 != param_1[2]) {
    param_1[2] = param_3;
    local_5 = 1;
    local_c = 2;
    if (param_5 != (float *)0x0) {
      if ((*param_1 == 0.0) && (param_1[1] == 0.0)) {
        pfVar3 = (float *)FUN_00422020(local_bc,(uint *)&DAT_015d63f4);
        local_2c = *pfVar3;
        local_28 = pfVar3[1];
        local_24 = pfVar3[2];
      }
      else {
        pfVar3 = (float *)FUN_00422020(local_a4,(uint *)param_1);
        local_2c = *pfVar3;
        local_28 = pfVar3[1];
        local_24 = 0.0;
        pfVar3 = FUN_00436ce0(local_b0,&local_2c);
        local_2c = *pfVar3;
        local_28 = pfVar3[1];
        local_24 = pfVar3[2];
      }
      local_38 = DAT_015d6324;
      local_34 = DAT_015d6328;
      local_30 = DAT_015d632c;
      pfVar3 = eastl::CharStringUninitializedFillN(local_c8,&local_38,&local_2c);
      local_44 = *pfVar3;
      local_40 = pfVar3[1];
      local_3c = pfVar3[2];
      *param_5 = local_44;
      param_5[1] = local_40;
      param_5[2] = local_3c;
      param_5[3] = local_38;
      param_5[4] = local_34;
      param_5[5] = local_30;
      param_5[6] = local_2c;
      param_5[7] = local_28;
      param_5[8] = local_24;
    }
  }
  if (param_4 < param_1[2]) {
    param_1[2] = param_4;
    local_5 = 1;
    local_c = 0;
    if (param_5 != (float *)0x0) {
      if ((*param_1 == 0.0) && (param_1[1] == 0.0)) {
        local_50 = DAT_015d63f4;
        local_4c = DAT_015d63f8;
        local_48 = DAT_015d63fc;
      }
      else {
        pfVar3 = (float *)FUN_00422020(local_d4,(uint *)param_1);
        local_50 = *pfVar3;
        local_4c = pfVar3[1];
        local_48 = 0.0;
        pfVar3 = FUN_00436ce0(local_e0,&local_50);
        local_50 = *pfVar3;
        local_4c = pfVar3[1];
        local_48 = pfVar3[2];
      }
      pfVar3 = (float *)FUN_00422020(local_ec,(uint *)&DAT_015d6324);
      local_5c = *pfVar3;
      local_58 = pfVar3[1];
      local_54 = pfVar3[2];
      pfVar3 = eastl::CharStringUninitializedFillN(local_f8,&local_5c,&local_50);
      local_68 = *pfVar3;
      local_64 = pfVar3[1];
      local_60 = pfVar3[2];
      *param_5 = local_68;
      param_5[1] = local_64;
      param_5[2] = local_60;
      param_5[3] = local_5c;
      param_5[4] = local_58;
      param_5[5] = local_54;
      param_5[6] = local_50;
      param_5[7] = local_4c;
      param_5[8] = local_48;
    }
  }
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = 0;
  fVar5 = FUN_0040ae50();
  local_10 = (float)fVar5;
  local_20 = param_2 / 2.0;
  if (local_20 < local_10) {
    pfVar3 = &local_20;
    pfVar4 = FUN_00436ce0(local_104,&local_1c);
    pfVar3 = FUN_0041dca0(local_110,pfVar4,pfVar3);
    local_74 = *pfVar3;
    local_70 = pfVar3[1];
    local_6c = pfVar3[2];
    *param_1 = local_74;
    param_1[1] = local_70;
    local_5 = 1;
    local_c = 1;
    if (param_5 != (float *)0x0) {
      if ((*param_1 == 0.0) && (param_1[1] == 0.0)) {
        local_8c = DAT_015d63f4;
        local_88 = DAT_015d63f8;
        local_84 = DAT_015d63fc;
      }
      else {
        pfVar3 = (float *)FUN_00422020(local_11c,(uint *)param_1);
        local_8c = *pfVar3;
        local_88 = pfVar3[1];
        local_84 = 0.0;
        pfVar3 = FUN_00436ce0(local_128,&local_8c);
        local_8c = *pfVar3;
        local_88 = pfVar3[1];
        local_84 = pfVar3[2];
      }
      local_80 = DAT_015d6324;
      local_7c = DAT_015d6328;
      local_78 = DAT_015d632c;
      pfVar3 = eastl::CharStringUninitializedFillN(local_134,&local_8c,&local_80);
      fVar1 = pfVar3[1];
      fVar2 = pfVar3[2];
      *param_5 = *pfVar3;
      param_5[1] = fVar1;
      param_5[2] = fVar2;
      param_5[3] = local_8c;
      param_5[4] = local_88;
      param_5[5] = local_84;
      param_5[6] = local_80;
      param_5[7] = local_7c;
      param_5[8] = local_78;
    }
  }
  return local_c;
}


void __cdecl FUN_004956b0(void *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piStack_338;
  int *piStack_334;
  char cStack_32d;
  int iStack_32c;
  int *piStack_328;
  char *pcStack_324;
  char *pcStack_320;
  undefined **ppuStack_31c;
  char acStack_318 [20];
  void *pvStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  float fStack_2f8;
  undefined4 uStack_2f4;
  float fStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  int iStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  int *piStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 *puStack_2c8;
  undefined4 *puStack_2c4;
  void *pvStack_2c0;
  int *local_2bc;
  int *local_2b8;
  int *local_2b4;
  int local_2b0;
  int *local_2ac;
  int local_2a8;
  int local_2a4;
  int *local_2a0;
  void *local_29c;
  char local_295;
  int *local_294;
  int *local_290;
  int *local_28c;
  int *local_288;
  int *local_284;
  int *local_280;
  int *local_27c;
  undefined4 local_278 [2];
  char *local_270;
  char local_269;
  int local_268;
  int local_264;
  void *local_260;
  int local_25c;
  int local_258;
  int local_254;
  int local_250;
  int *local_24c;
  int *local_248;
  int local_234;
  float local_230;
  float local_22c;
  float local_228;
  undefined4 local_224;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f0 [4];
  int local_1e0;
  int local_1dc;
  float local_50;
  float local_4c;
  float local_48;
  float *local_44;
  float local_40 [3];
  float local_34 [3];
  void *local_28;
  void *local_24;
  int local_20;
  int local_1c;
  void *local_18;
  void *local_14;
  
  local_24 = *(void **)((int)param_1 + 0x28);
  if (local_24 != (void *)0x0) {
    local_1c = (int)local_24 + 4;
    local_20 = *(int *)((int)local_24 + 8) + 1;
    *(int *)((int)local_24 + 8) = *(int *)((int)local_24 + 8) + 1;
  }
  local_18 = local_24;
  local_14 = local_24;
  iVar3 = SP::cSPCommManager::GetOpeningConversation((int)local_24);
  local_28 = (void *)eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationAnimationGroup_1_1_::DoInsertValue_cSPConversationAnimationGroup_cSPConversationAnimationGroup_1(iVar3);
  FUN_004ad470(local_18,0);
  EA::ResourceMan::DatabaseDirectoryFiles::AddExtensionMapping(local_28,0,1);
  local_34[0] = 0.0;
  local_34[1] = 0.0;
  local_34[2] = 0.2;
  local_44 = FUN_0041dc10(local_40,(float *)((int)param_1 + 0x48),local_34);
  local_50 = *local_44;
  local_4c = local_44[1];
  local_48 = local_44[2];
  eastl::remove_copy_if_EA::AutoRefCount_SP::cCinematicManager::cActionData_EA::AutoRefCount_SP::cCinematicManager::cActionData_bool_cdecl_SP::cCinematicManager::cActionData(local_1f0);
  local_200 = 0x34000000;
  local_1fc = 0x34000000;
  local_214 = local_50;
  local_218 = local_4c;
  local_21c = local_48;
  local_230 = local_50;
  local_22c = local_4c;
  local_228 = local_48;
  local_224 = 0;
  local_210 = local_50;
  local_20c = local_4c;
  local_208 = local_48;
  local_204 = 0;
  local_234 = *(int *)((int)param_1 + 0x18c);
  EA::Text::StyleManager::GetUniqueStyleId(local_28,(undefined4 *)(local_234 + 0x1c),&local_210,local_1f0,0);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_24c);
  local_250 = local_1dc;
  local_254 = 0;
  do {
    if (local_250 <= local_254) {
      SP::DrawBehaviorInfo((int *)&local_24c);
      FUN_004960d0(local_1f0);
      if (local_18 != (void *)0x0) {
        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)((int)local_18 + 4));
      }
      return;
    }
    local_258 = local_254 * 0x30 + local_1e0;
    local_25c = *(int *)(local_258 + 0x28);
    local_260 = (void *)(local_25c + *(int *)(local_25c + 0x10));
    for (local_264 = 0; local_268 = *(int *)((int)local_260 + 0x50), local_264 < local_268;
        local_264 = local_264 + 1) {
      if (*(int *)(local_264 * 0x10 + *(int *)((int)local_260 + 0x4c)) == 0) {
        local_269 = '\x01';
        goto LAB_00495a59;
      }
    }
    local_269 = '\0';
LAB_00495a59:
    local_270 = &local_269;
    if (local_269 != '\0') {
      local_27c = FUN_00496140(local_260,local_278,0);
      local_280 = (int *)*local_27c;
      cVar1 = FUN_0044c030((int)local_280);
      if (cVar1 != '\0') {
        local_284 = local_248;
        local_288 = local_24c;
        for (local_28c = local_24c;
            (local_28c != local_248 && (local_290 = (int *)*local_28c, local_290 != local_280));
            local_28c = local_28c + 1) {
        }
        local_294 = local_248;
        if (local_28c == local_248) {
          local_295 = '\0';
          local_29c = local_18;
          cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)local_18);
          if (cVar1 != '\0') {
            local_2a0 = *(int **)((int)param_1 + 0x3e0);
            if (local_2a0 == local_280) {
              local_295 = '\x01';
            }
            else {
              bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_2);
              if (!bVar2) {
                local_2a4 = 0;
                local_2a8 = param_2[1] - *param_2 >> 2;
                for (; local_2a4 < local_2a8; local_2a4 = local_2a4 + 1) {
                  local_2ac = (int *)(*param_2 + local_2a4 * 4);
                  local_2b0 = *local_2ac;
                  local_2b4 = *(int **)(local_2b0 + 0x3e0);
                  if (local_2b4 == local_280) {
                    local_295 = '\x01';
                  }
                }
              }
            }
          }
          if (local_295 == '\0') {
            local_2b8 = local_280;
            local_2bc = local_280;
            if (local_280 != (int *)0x0) {
              (**(code **)(*local_280 + 4))();
            }
            SP::DrawBehaviorInfo(&local_24c,(int *)&local_2bc);
            if (local_2bc != (int *)0x0) {
              (**(code **)(*local_2bc + 8))();
            }
            pvStack_2c0 = (void *)local_280[0xcf];
            if (pvStack_2c0 != param_1) {
              puStack_2c4 = (undefined4 *)param_2[1];
              puStack_2c8 = (undefined4 *)*param_2;
              for (puStack_2cc = puStack_2c8;
                  (puStack_2cc != puStack_2c4 &&
                  (piStack_2d0 = (int *)*puStack_2cc, piStack_2d0 != local_280));
                  puStack_2cc = puStack_2cc + 1) {
              }
              puStack_2d4 = (undefined4 *)param_2[1];
              if (puStack_2cc == puStack_2d4) {
                SP::cSPCommManager::OnRollover((int)local_18);
                uStack_2d8 = eastl::basic_string_char_eastl::allocator_::find((int)param_1);
                uStack_2dc = eastl::basic_string_char_eastl::allocator_::find((int)local_280);
                eastl::basic_string_char_eastl::allocator_::find(param_1,uStack_2dc);
                iStack_2e0 = *(int *)((int)param_1 + 0x18c);
                EA::ResourceMan::DDFRecord::Release(local_28,iStack_2e0,0,1);
                uStack_300 = *(undefined4 *)((int)param_1 + 0x48);
                uStack_2fc = *(undefined4 *)((int)param_1 + 0x4c);
                fStack_2f8 = *(float *)((int)param_1 + 0x50) - 0.2;
                uStack_2f4 = 0;
                pvStack_304 = *(void **)((int)param_1 + 0x18c);
                fStack_2ec = fStack_2f8;
                uStack_2e8 = uStack_2fc;
                uStack_2e4 = uStack_300;
                EA::ResourceMan::DatabaseDirectoryFiles::UpdateRecordData_wchar_t_sp_vector_allocator(pvStack_304,&uStack_300);
                pcStack_320 = acStack_318;
                ppuStack_31c = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
                pcStack_324 = acStack_318;
                acStack_318[0] = '\0';
                piStack_328 = *(int **)((int)local_28 + 0x78);
                iStack_32c = *(int *)((int)param_1 + 0x18c);
                EA::ResourceMan::ReadDDFList(local_28,(int *)(iStack_32c + 0x1c),piStack_328,(int)&ppuStack_31c);
                FUN_00448e90(param_1,(float *)((int)param_1 + 0x48),'\x01');
                cStack_32d = acStack_318[0];
                if (acStack_318[0] == '\0') {
                  piStack_334 = local_280;
                  piStack_338 = local_280;
                  if (local_280 != (int *)0x0) {
                    (**(code **)(*local_280 + 4))();
                  }
                  SP::DrawBehaviorInfo(param_2,(int *)&piStack_338);
                  if (piStack_338 != (int *)0x0) {
                    (**(code **)(*piStack_338 + 8))();
                  }
                  eastl::vector_EA::ArgScript::cOptionsSpec_eastl::sp_vector_allocator_::DoDestroyValues((int)local_280,param_2,'\0');
                  FUN_004956b0(local_280,param_2);
                }
                ppuStack_31c = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
              }
            }
          }
        }
      }
    }
    local_254 = local_254 + 1;
  } while( true );
}


undefined4 * __thiscall FUN_00495f90(void *this,uint param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
  *(undefined ***)this = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))(this,8,0x1c);
  }
  return this;
}


void __fastcall FUN_004960d0(undefined4 *param_1)

{
  uint uVar1;
  LPVOID this;
  
  *param_1 = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
  if ((param_1[6] & 0x80000000) == 0) {
    uVar1 = param_1[6];
    this = TlsGetValue(DAT_016e4174);
    EA::UTFWin::Renderable2DBuilder::_Renderable2DBuilder(this,(undefined4 *)param_1[4],(uVar1 & 0x3fffffff) * 0x30,0x14);
  }
  *param_1 = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
  return;
}


undefined4 * __thiscall FUN_00496140(void *this,undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int local_10;
  
  local_10 = 0;
  while( true ) {
    if (*(int *)((int)this + 0x50) <= local_10) {
      *param_1 = 0;
      param_1[1] = 0;
      return param_1;
    }
    if (*(int *)(local_10 * 0x10 + *(int *)((int)this + 0x4c)) == param_2) break;
    local_10 = local_10 + 1;
  }
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x4c) + 0xc + local_10 * 0x10);
  *param_1 = *(undefined4 *)(*(int *)((int)this + 0x4c) + 8 + local_10 * 0x10);
  param_1[1] = uVar1;
  return param_1;
}


undefined4 __cdecl FUN_00496300(void *param_1,int *param_2)

{
  float *pfVar1;
  void *pvVar2;
  float in_stack_0000002c;
  char in_stack_00000030;
  float local_d0 [3];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8 [3];
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0 [3];
  float local_94 [3];
  float local_88 [3];
  float local_7c;
  undefined1 local_78 [24];
  undefined1 local_60 [24];
  float local_48 [3];
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  void *local_1c;
  int local_18;
  undefined1 local_11;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = FUN_0041db10(local_48,(float *)((int)param_1 + 0x48),(float *)&stack0x00000024);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  local_11 = 0;
  local_18 = param_2[1] - *param_2 >> 2;
  if (in_stack_00000030 != '\0') {
    local_1c = param_1;
    pvVar2 = EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(param_1,local_60,0,'\0','\0');
    local_20 = in_stack_0000002c + local_8 + *(float *)((int)pvVar2 + 8);
    for (local_24 = 0; local_24 < local_18; local_24 = local_24 + 1) {
      pvVar2 = EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(*(void **)(*param_2 + local_24 * 4),local_78,1,'\0','\0');
      local_28 = *(float *)((int)pvVar2 + 8);
      if (*(float *)(*(int *)(*param_2 + local_24 * 4) + 0x50) + local_8 + local_28 < local_20) {
        local_20 = *(float *)(*(int *)(*param_2 + local_24 * 4) + 0x50) + local_8 + local_28;
        local_1c = *(void **)(*param_2 + local_24 * 4);
      }
    }
    if (local_20 < -0.0001) {
      local_7c = -1.0;
      pfVar1 = FUN_0041dca0(local_88,(float *)&stack0x00000018,&local_7c);
      local_34 = *pfVar1;
      local_30 = pfVar1[1];
      local_2c = pfVar1[2];
      local_38 = -local_20 / local_2c;
      pfVar1 = FUN_0041dca0(local_94,&local_34,&local_38);
      local_34 = *pfVar1;
      local_30 = pfVar1[1];
      local_2c = pfVar1[2];
      pfVar1 = FUN_0041dc10(local_a0,&local_10,&local_34);
      local_10 = *pfVar1;
      local_c = pfVar1[1];
      local_8 = pfVar1[2];
      local_11 = 1;
    }
  }
  pfVar1 = FUN_0041dc10(local_b8,(float *)&stack0x00000024,&local_10);
  local_ac = *pfVar1;
  local_a8 = pfVar1[1];
  local_a4 = pfVar1[2];
  FUN_00448e90(param_1,&local_ac,'\x01');
  for (local_3c = 0; local_3c < local_18; local_3c = local_3c + 1) {
    pfVar1 = FUN_0041dc10(local_d0,(float *)(*(int *)(*param_2 + local_3c * 4) + 0x48),&local_10);
    local_c4 = *pfVar1;
    local_c0 = pfVar1[1];
    local_bc = pfVar1[2];
    FUN_00448e90(*(void **)(*param_2 + local_3c * 4),&local_c4,'\x01');
  }
  return CONCAT31((int3)((uint)local_3c >> 8),local_11);
}


uint __cdecl FUN_004986d0(uint param_1)

{
  uint in_EAX;
  undefined3 extraout_var;
  uint uVar1;
  undefined1 local_31;
  
  if (param_1 == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    if (*(int *)(param_1 + 0x28) == 0) {
      local_31 = '\0';
      uVar1 = param_1;
    }
    else {
      local_31 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)(param_1 + 0x28));
      uVar1 = CONCAT31(extraout_var,local_31);
    }
    if (local_31 == '\0') {
      uVar1 = uVar1 & 0xffffff00;
    }
    else if (((*(uint *)(param_1 + 0xdc8) & 0x8000) == 0) || (*(int *)(param_1 + 0x33c) != 0)) {
      uVar1 = FUN_004986d0(*(uint *)(param_1 + 0x33c));
    }
    else if (((*(uint *)(param_1 + 0xdc8) & 1) == 0) &&
            ((*(uint *)(param_1 + 0xdc8) & 0x80000000) == 0)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


undefined1 __cdecl FUN_00498850(int *param_1,int *param_2)

{
  int *piVar1;
  void *this;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 in_stack_fffffe28;
  undefined4 in_stack_fffffe2c;
  undefined4 in_stack_fffffe30;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  byte bVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined1 local_111;
  float local_110 [3];
  float local_104;
  float local_100;
  float local_fc;
  float local_f8 [3];
  float local_ec;
  float local_e8;
  float local_e4;
  float local_c8 [3];
  float local_bc [3];
  float local_b0 [3];
  float local_a4;
  float local_a0;
  float local_9c;
  int local_98;
  int local_94;
  int *local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  int local_74;
  char local_6d;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  char local_41;
  int local_40;
  char local_39;
  undefined4 local_38 [3];
  char local_2a;
  char local_29;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  puVar14 = (undefined4 *)0x0;
  puVar13 = (undefined4 *)0x0;
  puVar11 = local_38;
  pfVar3 = &local_1c;
  this = (void *)(**(code **)(*piVar1 + 0x58))();
  EA::AutoRefCount_cSPUITCCCursorStrategy_::operator(this,pfVar3,puVar11,puVar13,puVar14);
  local_28 = local_1c;
  local_24 = local_18;
  local_20 = local_14;
  pfVar3 = local_b0;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x24))();
  pfVar3 = FUN_0041db10(local_bc,pfVar2,pfVar3);
  local_a4 = *pfVar3;
  local_a0 = pfVar3[1];
  local_9c = pfVar3[2];
  pfVar3 = FUN_00436ce0(local_c8,&local_a4);
  fVar8 = *pfVar3;
  fVar9 = pfVar3[1];
  fVar10 = pfVar3[2];
  local_40 = 0;
  local_10 = fVar8;
  local_c = fVar9;
  local_8 = fVar10;
  if (param_2 != (int *)0x0) {
    local_74 = 1;
    local_41 = '\0';
    bVar12 = 1;
    pfVar3 = &local_60;
    puVar11 = &local_84;
    pfVar2 = &local_50;
    FUN_004098a0(&stack0xfffffe28,&local_28);
    uVar4 = SP::nRouter::IntersectsTreeOrObstacle(param_2,local_74,in_stack_fffffe28,in_stack_fffffe2c,in_stack_fffffe30,
                         fVar8,fVar9,fVar10,pfVar2,puVar11,pfVar3,bVar12);
    local_6d = (char)uVar4;
    uVar4 = SP::nRouter::IntersectsTreeOrObstacle(param_2,2,local_28,local_24,local_20,local_10,local_c,local_8,&local_6c,
                         &local_5c,&local_78,1);
    if ((char)uVar4 != '\0') {
      if ((local_6d == '\0') || (local_78 < local_60)) {
        local_50 = local_6c;
        local_4c = local_68;
        local_48 = local_64;
        local_84 = local_5c;
        local_80 = local_58;
        local_7c = local_54;
        local_41 = '\x01';
      }
      local_6d = '\x01';
    }
    if (local_6d != '\0') {
      if (local_41 == '\0') {
        local_40 = SP::nRouter::FindBestPositionAroundObstacle(param_2,local_74,local_50,local_4c,local_48);
      }
      else {
        local_40 = SP::nRouter::FindBestPositionAroundObstacle(param_2,2,local_50,local_4c,local_48);
      }
      iVar5 = (**(code **)(*param_1 + 0x10))();
      if (iVar5 == 0x50e8e23) {
        iVar5 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes((int)param_1);
        pfVar3 = FUN_0041db10(local_f8,&local_1c,(float *)(iVar5 + 0xc));
        local_ec = *pfVar3;
        local_e8 = pfVar3[1];
        local_e4 = pfVar3[2];
        fVar6 = FUN_0040ae50();
        iVar5 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes((int)param_1);
        fVar7 = FUN_0043f3a0(iVar5);
        local_88 = (float)((float10)(float)fVar6 - fVar7);
        pfVar3 = FUN_0041db10(local_110,&local_50,&local_1c);
        local_104 = *pfVar3;
        local_100 = pfVar3[1];
        local_fc = pfVar3[2];
        fVar6 = FUN_0040ae50();
        local_8c = (float)fVar6;
        if (local_88 < local_8c) {
          local_40 = 0;
        }
      }
    }
  }
  local_2a = '\0';
  local_29 = '\0';
  iVar5 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes((int)param_1);
  local_39 = local_40 == iVar5;
  if (((!(bool)local_39) && (iVar5 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes((int)param_1), *(int *)(iVar5 + 0x33c) != 0)) &&
     (iVar5 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes((int)param_1), (*(uint *)(*(int *)(iVar5 + 0x33c) + 0xdc8) & 0x80) == 0))
  {
    iVar5 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes((int)param_1);
    if (*(int *)(iVar5 + 0x33c) == local_40) {
      local_2a = '\x01';
    }
    else {
      iVar5 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes((int)param_1);
      local_90 = (int *)(*(int *)(iVar5 + 0x33c) + 0x340);
      local_98 = 0;
      local_94 = *(int *)(*(int *)(iVar5 + 0x33c) + 0x344) - *local_90 >> 2;
      for (; local_98 < local_94; local_98 = local_98 + 1) {
        if (*(int *)(*local_90 + local_98 * 4) == local_40) {
          local_29 = '\x01';
          break;
        }
      }
    }
  }
  if (local_40 == 0) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    local_111 = 0;
  }
  else if (((local_39 == '\0') && (local_2a == '\0')) && (local_29 == '\0')) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    local_111 = 1;
  }
  else {
    local_111 = 0;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  return local_111;
}


void * __cdecl FUN_00499f10(void *param_1)

{
  float *pfVar1;
  float local_70 [3];
  float local_64;
  float local_60;
  float local_5c;
  float local_58 [3];
  float local_4c [3];
  float local_40;
  float local_3c;
  float local_38;
  float local_34 [3];
  float local_28;
  float local_24;
  float local_20;
  float local_1c [3];
  float local_10 [3];
  
  pfVar1 = FUN_0041db10(local_34,(float *)&stack0x00000014,(float *)&stack0x00000008);
  local_28 = *pfVar1;
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_4c,(float *)&stack0x00000020,(float *)&stack0x00000008);
  local_40 = *pfVar1;
  local_3c = pfVar1[1];
  local_38 = pfVar1[2];
  pfVar1 = eastl::CharStringUninitializedFillN(local_58,&local_40,&local_28);
  FUN_00436ce0(local_1c,pfVar1);
  pfVar1 = FUN_0041db10(local_70,(float *)&stack0x00000014,(float *)&stack0x00000008);
  local_64 = *pfVar1;
  local_60 = pfVar1[1];
  local_5c = pfVar1[2];
  FUN_00436ce0(local_10,&local_64);
  SP::cCitySimulator::OnTick(param_1,(uint *)local_1c,local_10);
  return param_1;
}


void __thiscall FUN_0049c0f0(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x3c9) = param_1;
  if (*(int *)((int)this + 0x3e0) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x3e0) + 0x3c9) = param_1;
  }
  return;
}


void * __cdecl FUN_0049c140(void *param_1,void *param_2,float param_3,float param_4,float param_5)

{
  float local_34 [9];
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0049c210(local_34,(int)param_2,param_3,param_4,param_5);
  local_10 = *(float *)((int)param_2 + 0x48);
  local_c = *(undefined4 *)((int)param_2 + 0x4c);
  local_8 = *(undefined4 *)((int)param_2 + 0x50);
  SP::cCinematicManager::cEffectData::AddRef(param_2,&local_10,local_34);
  FUN_0041cb40(param_1,local_34);
  return param_1;
}


void * __cdecl FUN_0049c210(void *param_1,int param_2,float param_3,float param_4,float param_5)

{
  uint uVar1;
  float *pfVar2;
  float local_98 [3];
  float local_8c [3];
  float local_80 [3];
  float local_74 [3];
  float local_68 [3];
  uint local_5c [3];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_2 == 0) {
    FUN_0041cb40(param_1,&DAT_015d63a8);
  }
  else {
    uVar1 = FUN_0043c510(param_2);
    if ((uVar1 & 0xff) == 0) {
      FUN_00449cc0(param_1,(undefined4 *)(param_2 + 0x60));
    }
    else {
      local_8 = param_3 * DAT_015d6324 + param_4 * DAT_015d6328 + param_5 * DAT_015d632c;
      if (ABS(1.0 - ABS(local_8)) < 1.1754944e-38) {
        FUN_00402ab0(&local_2c);
        if (1.1754944e-38 <= ABS(1.0 - local_8)) {
          local_44 = DAT_015d6324;
          local_40 = DAT_015d6328;
          local_3c = DAT_015d632c;
        }
        else {
          pfVar2 = (float *)FUN_00422020(local_5c,(uint *)&DAT_015d6324);
          local_44 = *pfVar2;
          local_40 = pfVar2[1];
          local_3c = pfVar2[2];
        }
        local_50 = *(float *)(param_2 + 0xa8);
        local_4c = *(float *)(param_2 + 0xac);
        local_48 = 0.0;
        pfVar2 = FUN_00449c20(local_68,&local_50);
        local_50 = *pfVar2;
        local_4c = pfVar2[1];
        local_48 = pfVar2[2];
        if (local_50 * local_50 + local_4c * local_4c + local_48 * local_48 <= 0.9) {
          local_38 = *(float *)(param_2 + 0xc0);
          local_34 = *(float *)(param_2 + 0xc4);
          local_30 = 0.0;
          pfVar2 = FUN_00449c20(local_80,&local_38);
          local_38 = *pfVar2;
          local_34 = pfVar2[1];
          local_30 = pfVar2[2];
          pfVar2 = eastl::CharStringUninitializedFillN(local_8c,&local_44,&local_38);
          pfVar2 = FUN_00449c20(local_98,pfVar2);
          local_50 = *pfVar2;
          local_4c = pfVar2[1];
          local_48 = pfVar2[2];
        }
        else {
          pfVar2 = eastl::CharStringUninitializedFillN(local_74,&local_50,&local_44);
          local_38 = *pfVar2;
          local_34 = pfVar2[1];
          local_30 = pfVar2[2];
        }
        local_2c = local_50;
        local_28 = local_4c;
        local_24 = local_48;
        local_20 = local_44;
        local_1c = local_40;
        local_18 = local_3c;
        local_14 = local_38;
        local_10 = local_34;
        local_c = local_30;
        uVar1 = SP::cCastingManager::cCastingManager((uint *)&local_50);
        if ((((uVar1 & 0xff) == 0) && (uVar1 = SP::cCastingManager::cCastingManager((uint *)&local_44), (uVar1 & 0xff) == 0)
            ) && (uVar1 = SP::cCastingManager::cCastingManager((uint *)&local_38), (uVar1 & 0xff) == 0)) {
          FUN_0041cb40(param_1,&local_2c);
          return param_1;
        }
      }
      SP::cCitySimulator::OnTick(param_1,(uint *)&param_3,&DAT_015d6324);
    }
  }
  return param_1;
}


void __cdecl FUN_0049c8f0(int param_1,void *param_2,char param_3)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_16c [36];
  undefined1 local_148 [36];
  float local_124 [3];
  undefined1 local_118 [36];
  float local_f4 [3];
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc [9];
  undefined1 local_b8 [36];
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  undefined2 local_84 [28];
  ushort local_4c;
  short local_4a;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38 [9];
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  if (param_1 != 0) {
    cVar3 = FUN_00435c80(param_1);
    if (cVar3 == '\0') {
      local_8 = (int *)(param_1 + 0x340);
      local_10 = 0;
      local_c = *(int *)(param_1 + 0x344) - *local_8 >> 2;
      for (; local_10 < local_c; local_10 = local_10 + 1) {
        local_14 = *(int *)(*local_8 + local_10 * 4);
        cVar3 = FUN_00435c80(local_14);
        if ((cVar3 == '\0') || (*(int *)(local_14 + 0x3ec) != 0)) {
          if (param_3 != '\0') {
            FUN_0049c8f0(local_14,param_2,param_3);
          }
        }
        else {
          FUN_0041cb40(local_b8,(undefined4 *)(param_1 + 0x60));
          pfVar4 = FUN_0041db10(local_f4,(float *)(local_14 + 0x48),(float *)(param_1 + 0x48));
          local_94 = *pfVar4;
          local_90 = pfVar4[1];
          local_8c = pfVar4[2];
          pfVar4 = FUN_0041ded0(local_118,(int)local_b8);
          pfVar4 = _Unchecked_idl0<>(local_124,&local_94,pfVar4);
          local_e8 = *pfVar4;
          local_e4 = pfVar4[1];
          local_e0 = pfVar4[2];
          pfVar4 = FUN_0041ded0(local_148,(int)local_b8);
          puVar5 = _Unchecked_idl0<>(local_16c,local_14 + 0xa8,pfVar4);
          puVar7 = local_dc;
          for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
          FUN_00409930(&local_4c);
          sVar2 = local_4a;
          uVar1 = local_4c;
          local_48 = local_e8;
          local_44 = local_e4;
          local_40 = local_e0;
          local_4c = local_4c | 4;
          local_4a = local_4a + 1;
          puVar5 = local_dc;
          puVar7 = local_38;
          for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
          local_4c = uVar1 | 6;
          local_4a = sVar2 + 2;
          local_88 = 0;
          FUN_00409930(local_84);
          local_88 = local_14;
          SP::cGamePlantManager::InitForGame(local_84,&local_4c);
          spstl::sp_fixed_vector_EA::AutoRefCount_SP::cIProjectile_32_::_sp_fixed_vector_EA::AutoRefCount_SP::cIProjectile_32(param_2,&local_88);
        }
      }
    }
  }
  return;
}


void __cdecl FUN_0049ce40(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_134 [20];
  undefined4 uStack_120;
  undefined1 local_b8 [36];
  float local_94 [3];
  float local_88 [3];
  undefined4 local_7c [9];
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  undefined1 local_48 [4];
  float local_44 [4];
  undefined1 local_34 [36];
  void *local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = (param_1[1] - *param_1) / 0x3c;
  for (; local_8 < local_c; local_8 = local_8 + 1) {
    local_10 = *(void **)(local_8 * 0x3c + *param_1);
    FUN_0040ce80(local_48,(undefined2 *)(*param_1 + 4 + local_8 * 0x3c));
    local_4c = *(int *)((int)local_10 + 0x33c);
    if (local_4c != 0) {
      pfVar1 = (float *)(local_4c + 0x48);
      uStack_120 = 0x49cee8;
      pfVar2 = _Unchecked_idl0<>(local_88,local_44,(float *)(local_4c + 0x60));
      pfVar1 = FUN_0041dc10(local_94,pfVar2,pfVar1);
      local_58 = *pfVar1;
      local_54 = pfVar1[1];
      local_50 = pfVar1[2];
      puVar3 = _Unchecked_idl0<>(local_b8,(int)local_34,(float *)(local_4c + 0x60));
      puVar5 = local_7c;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_0041cb40(auStack_134,local_7c);
      FUN_0049fbd0(local_10);
    }
  }
  return;
}


void __cdecl FUN_0049cfd0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
  float local_34 [3];
  float local_28 [3];
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  int *local_c;
  void *local_8;
  
  if (*(int *)(param_1 + 0x33c) != 0) {
    cVar2 = FUN_00435c80(param_1);
    if (cVar2 != '\0') {
      cVar2 = FUN_00435c80(*(int *)(param_1 + 0x33c));
      if (cVar2 == '\0') {
        if (*(int *)(*(int *)(param_1 + 0x33c) + 0x3e0) != 0) {
          uVar3 = FUN_004a5fe0(*(int *)(*(int *)(param_1 + 0x33c) + 0x3e0));
          if ((uVar3 & 0xff) == 0) {
            local_8 = *(void **)(param_1 + 0x33c);
            local_10 = *(void **)((int)local_8 + 0x3e0);
            FUN_00435a10(local_10,0x3a,'\x01');
            FUN_00435a10(local_10,0x39,'\x01');
            eastl::DequeBase_EA::AutoRefCount_SP::cInteraction_eastl::allocator_64_::DoAllocatePtrArray((int)local_10);
            eastl::pair_HWND_const_SP::tWindowData_::pair_HWND_const_SP::tWindowData(local_10);
            FUN_00435a10(local_8,0x3a,'\x01');
            FUN_00435a10(local_8,0x39,'\x01');
            eastl::DequeBase_EA::AutoRefCount_SP::cInteraction_eastl::allocator_64_::DoAllocatePtrArray((int)local_8);
            eastl::pair_HWND_const_SP::tWindowData_::pair_HWND_const_SP::tWindowData(local_8);
            puVar1 = *(undefined4 **)((int)local_8 + 0x18);
            fVar6 = FUN_00435c00((int)local_8);
            fVar7 = (float)fVar6;
            iVar4 = FUN_004511d0((int)local_8);
            local_c = SP::cCinematicManager::PreUpdateTick(puVar1,iVar4,(int)fVar7);
            if (local_c != (int *)0x0) {
              FUN_004abaf0(*(void **)((int)local_10 + 0x28),local_c);
              FUN_00435a10(local_c,0xc,'\x01');
              FUN_00438700(local_10,local_c);
              pfVar5 = FUN_0043e080(local_10,local_28);
              pfVar5 = FUN_0041dc10(local_34,(float *)((int)local_10 + 0x48),pfVar5);
              local_1c = *pfVar5;
              local_18 = pfVar5[1];
              local_14 = pfVar5[2];
              FUN_00448e90(local_c,&local_1c,'\0');
              eastl::fixed_vector_allocator_2_512_2_0_1_::deallocate(local_c,-2);
              fVar6 = FUN_0043eed0(param_1);
              FUN_0043eb50(local_c,(float)fVar6);
              FUN_00435a10(local_c,0x3a,'\0');
              FUN_00435a10(local_c,0x39,'\x01');
              eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(local_c,0,'\0');
            }
          }
        }
      }
    }
  }
  return;
}


void __cdecl FUN_0049d1f0(void *param_1,float param_2,char param_3,char param_4)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  float afStack_7c [3];
  undefined4 uStack_70;
  char cVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  float local_44 [10];
  int local_1c;
  float local_18 [3];
  int *local_c;
  int local_8;
  
  if ((param_1 != (void *)0x0) && (cVar1 = FUN_00435c80((int)param_1), cVar1 == '\0')) {
    if ((param_3 == '\0') || ((*(uint *)((int)param_1 + 0xdc8) & 0x80000000) == 0)) {
      EA::COM::interface_cast_SP::cGameData_SP::cCombatant(local_18,(float *)((int)param_1 + 0x48));
      local_18[0] = param_2 * 2.0 + local_18[0];
      FUN_00448e90(param_1,local_18,'\0');
      EA::AutoRefCount_SP::cCombatant_::operator_SP::cCombatant(afStack_7c,(float *)((int)param_1 + 0xf0),'\0');
      FUN_0043ffa0();
      bVar6 = 0;
      pfVar2 = EA::AutoRefCount_SP::cCombatant_::operator_SP::cCombatant(local_44,(float *)((int)param_1 + 0xa8),'\0');
      FUN_00449420(pfVar2,bVar6);
      if (param_4 != '\0') {
        iVar7 = 0;
        cVar5 = '\0';
        cVar4 = '\0';
        cVar1 = '\0';
        iVar3 = eastl::copy_impl_1_std::random_access_iterator_tag_::do_copy_wchar_t((int)param_1);
        uStack_70 = 0x49d320;
        FUN_00439110(param_1,-iVar3,cVar1,cVar4,cVar5,iVar7);
      }
    }
    local_c = (int *)((int)param_1 + 0x340);
    local_8 = *(int *)((int)param_1 + 0x344) - *local_c >> 2;
    for (local_1c = 0; local_1c < local_8; local_1c = local_1c + 1) {
      FUN_0049d1f0(*(void **)(*local_c + local_1c * 4),param_2,param_3,param_4);
    }
  }
  return;
}


eastl::vector_EA::AutoRefCount_SP::cCinematicManager::cActionData_eastl::sp_vector_allocator_::DoInsertValue(void *param_1,undefined4 param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  float *pfVar1;
  float *pfVar2;
  float local_88 [3];
  float local_7c [3];
  float local_70 [3];
  float local_64 [3];
  undefined1 local_58 [36];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_34 = *(undefined4 *)((int)param_1 + 0x48);
  local_30 = *(undefined4 *)((int)param_1 + 0x4c);
  local_2c = *(undefined4 *)((int)param_1 + 0x50);
  local_10 = param_3;
  local_c = param_4;
  local_8 = param_5;
  pfVar1 = FUN_0041ded0(local_58,(int)&stack0x0000001c);
  pfVar2 = FUN_0041db10(local_64,(float *)((int)param_1 + 0x48),&param_3);
  pfVar1 = _Unchecked_idl0<>(local_70,pfVar2,pfVar1);
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  local_28 = *pfVar1 * -1.0;
  pfVar1 = (float *)&stack0x00000044;
  pfVar2 = _Unchecked_idl0<>(local_7c,&local_28,(float *)&stack0x00000054);
  pfVar1 = FUN_0041dc10(local_88,pfVar2,pfVar1);
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_14 = pfVar1[2];
  FUN_00448e90(param_1,&local_1c,'\x01');
  return;
}


void __thiscall FUN_0049d640(void *this,float *param_1)

{
  float *pfVar1;
  float local_10 [3];
  
  if ((*(ushort *)this & 2) != 0) {
    pfVar1 = _Unchecked_idl0<>(local_10,param_1,(float *)((int)this + 0x14));
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  FUN_0041dba0(param_1,(float *)((int)this + 0x10));
  return;
}


eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cICinematicGameContext_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cICinematicGameContext_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(void *param_1,float *param_2,float *param_3,undefined4 *param_4,char param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_98;
  undefined1 local_30 [44];
  
  if (param_5 != '\0') {
    uStack_98 = 0x49ec96;
    SP::cCinematicManager::cEffectData::AddRef(param_1,param_2,param_3);
    FUN_0041cb40(&uStack_98,param_4);
    puVar1 = SP::cCinematicManager::LoadConfigFile(local_30,param_1);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_4 = *puVar1;
      puVar1 = puVar1 + 1;
      param_4 = param_4 + 1;
    }
  }
  *param_2 = 0.0;
  return;
}


void __cdecl FUN_0049fbd0(void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char in_stack_00000038;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined1 auStack_154 [28];
  undefined4 uStack_138;
  undefined1 auStack_12c [20];
  undefined4 uStack_118;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c [9];
  undefined4 local_48 [9];
  undefined4 local_24 [3];
  int local_18 [3];
  undefined1 local_c [8];
  
  FUN_004098a0(local_24,(undefined4 *)((int)param_1 + 0x48));
  FUN_0041cb40(local_6c,(undefined4 *)((int)param_1 + 0x60));
  FUN_00402ab0(local_48);
  if (*(int *)((int)param_1 + 0x3e0) != 0) {
    local_78 = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x48);
    local_74 = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x4c);
    puVar3 = (undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x60);
    puVar4 = local_48;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  FUN_00448e90(param_1,(float *)&stack0x00000008,'\x01');
  if (in_stack_00000038 == '\0') {
    FUN_00449420((undefined4 *)&stack0x00000014,1);
  }
  else {
    FUN_0041cb40(auStack_12c,(undefined4 *)&stack0x00000014);
    FUN_0043ffa0();
    FUN_00449420((undefined4 *)((int)param_1 + 0xa8),1);
  }
  uStack_138 = 0x49fce2;
  FUN_0041cb40(&stack0xfffffed0,(undefined4 *)((int)param_1 + 0x60));
  local_15c = 0x49fcfa;
  FUN_0041cb40(auStack_154,local_6c);
  local_168 = 0x49fd15;
  FUN_004098a0(&local_160,(undefined4 *)((int)param_1 + 0x48));
  FUN_004098a0(&local_16c,local_24);
  eastl::vector_EA::AutoRefCount_SP::cEgg_eastl::sp_vector_allocator_::erase((int)param_1);
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  FUN_00429360(local_c);
  if (*(int *)((int)param_1 + 0x3e0) != 0) {
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)param_1 + 0x28));
    if (cVar1 != '\0') {
      uStack_118 = 0x49fdbc;
      cVar1 = SP::cCinematicManager::CheckEffects(*(int *)((int)param_1 + 0x3e0),local_18,'\0');
      if (cVar1 != '\0') {
        uStack_138 = 0x49fdfb;
        FUN_0041cb40(&stack0xfffffed0,(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x60));
        local_15c = 0x49fe13;
        FUN_0041cb40(auStack_154,local_48);
        local_160 = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x48);
        local_15c = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x4c);
        local_16c = local_78;
        local_168 = local_74;
        eastl::vector_EA::AutoRefCount_SP::cEgg_eastl::sp_vector_allocator_::erase(*(int *)((int)param_1 + 0x3e0));
      }
    }
  }
  SP::DrawBehaviorInfo(local_18);
  return;
}


float * __cdecl FUN_004a06c0(float *param_1,void *param_2)

{
  float *pfVar1;
  float10 fVar2;
  float local_44 [3];
  undefined1 local_38 [24];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (param_2 == (void *)0x0) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
  }
  else if ((*(uint *)((int)param_2 + 0xdc8) & 0x100000) == 0) {
    if ((*(uint *)((int)param_2 + 0xdc8) & 0x80000000) == 0) {
      *param_1 = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
    }
    else {
      local_14 = *(float *)((int)param_2 + 0x48);
      local_10 = *(undefined4 *)((int)param_2 + 0x4c);
      local_c = *(undefined4 *)((int)param_2 + 0x50);
      pfVar1 = EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(param_2,local_38,0,'\0','\0');
      local_20 = *pfVar1;
      local_1c = pfVar1[1];
      local_18 = pfVar1[2];
      pfVar1 = FUN_0041db10(local_44,&local_14,&local_20);
      *param_1 = *pfVar1;
      param_1[1] = pfVar1[1];
      param_1[2] = pfVar1[2];
    }
  }
  else {
    local_8 = 0.05;
    if (*(int *)((int)param_2 + 0x28) != 0) {
      fVar2 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(*(int *)((int)param_2 + 0x28));
      local_8 = (float)(fVar2 / (float10)20.0);
    }
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = local_8;
  }
  return param_1;
}


void __cdecl FUN_004a0bf0(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float local_40 [3];
  float local_34;
  float local_30;
  float local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  char local_9;
  void *local_8;
  
  local_8 = (void *)param_1[10];
  if (((param_1 != (int *)0x0) && (local_8 != (void *)0x0)) && (param_1[0xfc] != 0)) {
    local_9 = '\0';
    local_14 = param_1 + 0xd0;
    local_1c = 0;
    local_18 = param_1[0xd1] - *local_14 >> 2;
    for (; local_1c < local_18; local_1c = local_1c + 1) {
      FUN_004a0bf0(*(int **)(*local_14 + local_1c * 4));
    }
    local_24 = 0;
    local_20 = local_14[1] - *local_14 >> 2;
    for (; local_24 < local_20; local_24 = local_24 + 1) {
      if ((*(uint *)(*(int *)(*local_14 + local_24 * 4) + 0xdc8) & 0x100000) == 0) {
LAB_004a0db1:
        if ((*(uint *)(*(int *)(*local_14 + local_24 * 4) + 0xdc8) & 0x1000) != 0) {
          local_9 = '\x01';
          break;
        }
        pfVar3 = FUN_0041db10(local_40,(float *)(*(int *)(*local_14 + local_24 * 4) + 0x48),
                              (float *)(param_1[0xfc] + 0xc));
        local_34 = *pfVar3;
        local_30 = pfVar3[1];
        local_2c = pfVar3[2];
        fVar6 = FUN_0040ae50();
        fVar5 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin((int)local_8);
        if (fVar5 * (float10)0.067 < (float10)(float)fVar6) {
          local_9 = '\x01';
          break;
        }
      }
      else {
        if ((*(uint *)(*(int *)(*local_14 + local_24 * 4) + 0xdcc) & 0x2000) == 0)
        goto LAB_004a0db1;
        spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionTarget_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionTarget_eastl::allocator_128_::destroy(*(void **)(*local_14 + local_24 * 4),'\0','\0');
      }
    }
    local_10 = param_1;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
    }
    eastl::ListNode_SP::cCityIntroAnimInfo_::_scalar_deleting_destructor((int)local_10);
    if (local_9 == '\0') {
      puVar1 = (undefined4 *)param_1[6];
      fVar6 = FUN_00435c00((int)param_1);
      fVar7 = (float)fVar6;
      iVar4 = FUN_004511d0((int)param_1);
      local_28 = SP::cCinematicManager::PreUpdateTick(puVar1,iVar4,(int)fVar7);
      FUN_004abaf0(local_8,local_28);
      FUN_00435a10(local_28,0xc,'\x01');
      if (param_1[0xf8] != 0) {
        SP::tWindowData::tWindowData(local_28,3);
      }
      FUN_00438700(param_1,local_28);
      FUN_00449420(param_1 + 0x18,0);
      FUN_00448e90(local_28,(float *)(param_1[0xfc] + 0xc),'\0');
      fVar6 = FUN_0043eed0((int)local_28);
      FUN_0043eb50(local_28,(float)fVar6);
      cVar2 = FUN_0044c030((int)param_1);
      if (cVar2 != '\0') {
        spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator::operator(local_28,'\0','\0');
      }
      eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(local_28,0,'\0');
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 8))();
    }
  }
  return;
}


void __cdecl FUN_004a1a70(undefined4 param_1,int *param_2)

{
  int *local_50;
  int *local_4c [2];
  void *local_44;
  int local_40;
  int local_3c;
  int *local_38;
  void *local_34;
  int local_30;
  int local_2c;
  float local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int local_8;
  
  if ((param_2 != (int *)0x0) && ((param_2[0x373] & 0x400U) == 0)) {
    local_8 = FUN_00401060();
    if (local_8 != 0) {
      FUN_004098a0(&local_28,param_2 + 0x51);
      SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_1c);
      local_4c[0] = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))();
      }
      SP::DrawBehaviorInfo(&local_1c,(int *)local_4c);
      if (local_4c[0] != (int *)0x0) {
        (**(code **)(*local_4c[0] + 8))();
      }
      eastl::vector_EA::ArgScript::cOptionsSpec_eastl::sp_vector_allocator_::DoDestroyValues((int)param_2,(int *)&local_1c,'\0');
      local_30 = (int)local_18 - (int)local_1c >> 2;
      for (local_2c = 0; local_2c < local_30; local_2c = local_2c + 1) {
        local_34 = (void *)local_1c[local_2c];
        SP::cCinematicManager::InitGonzagoSubsystem(local_34,&local_28);
        FUN_00435a10(local_34,0x2a,'\x01');
        spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionTarget_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionTarget_eastl::allocator_128_::destroy(local_34,'\0','\0');
        if (*(int *)((int)local_34 + 0x3e0) != 0) {
          FUN_00435a10(*(void **)((int)local_34 + 0x3e0),0x2a,'\x01');
        }
      }
      if (param_2[0xf8] != 0) {
        local_38 = (int *)param_2[0xf8];
        local_28 = (float)local_38[0x51];
        local_24 = local_38[0x52];
        local_20 = local_38[0x53];
        SP::DrawBehaviorInfo(&local_1c,local_1c,local_18);
        local_50 = local_38;
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 4))();
        }
        SP::DrawBehaviorInfo(&local_1c,(int *)&local_50);
        if (local_50 != (int *)0x0) {
          (**(code **)(*local_50 + 8))();
        }
        eastl::vector_EA::ArgScript::cOptionsSpec_eastl::sp_vector_allocator_::DoDestroyValues((int)local_38,(int *)&local_1c,'\0');
        local_40 = (int)local_18 - (int)local_1c >> 2;
        for (local_3c = 0; local_3c < local_40; local_3c = local_3c + 1) {
          local_44 = (void *)local_1c[local_3c];
          SP::cCinematicManager::InitGonzagoSubsystem(local_44,&local_28);
          FUN_00435a10(local_44,0x2a,'\x01');
          spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionTarget_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionTarget_eastl::allocator_128_::destroy(local_44,'\0','\0');
          if (*(int *)((int)local_44 + 0x3e0) != 0) {
            FUN_00435a10(*(void **)((int)local_44 + 0x3e0),0x2a,'\x01');
          }
        }
      }
      SP::DrawBehaviorInfo((int *)&local_1c);
    }
    eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(param_2,0,'\0');
    FUN_004a6d20(param_2,(int *)0x0,0,(void *)0x0,0,'\0','\x01','\x01');
  }
  return;
}


int __cdecl FUN_004a4840(int *param_1)

{
  uint *puVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 *in_stack_0000002c;
  int *in_stack_00000030;
  float local_7c [3];
  float local_70 [3];
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  void *local_54;
  int local_50;
  void *local_4c;
  int local_48;
  uint local_44 [5];
  byte local_2f;
  int local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  char local_15;
  uint local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(param_1);
  if (!bVar2) {
    *in_stack_0000002c = 0;
    local_10 = *(int *)*param_1;
    local_c = *(int **)(local_10 + 0x18);
    local_8 = (int *)SP::cBuildingCityHall::Write();
    if ((local_8 != (int *)0x0) && (local_c != (int *)0x0)) {
      local_20 = 4;
      local_15 = in_stack_00000030 != (int *)0x0;
      if ((bool)local_15) {
        local_20 = *in_stack_00000030;
      }
      local_14 = (**(code **)(*local_8 + 0x28))(0x2cdfcbd,0);
      local_1c = param_1[1] - *param_1 >> 2;
      for (local_48 = 0; local_48 < local_1c; local_48 = local_48 + 1) {
        local_4c = *(void **)(*param_1 + local_48 * 4);
        if ((*(int *)((int)local_4c + 0x10) != 0) && (local_14 < 0x40)) {
          puVar1 = (uint *)(*(int *)((int)local_4c + 0x10) + 0x44 + (local_14 >> 5) * 4);
          *puVar1 = 1 << (sbyte)((ulonglong)local_14 % 0x20) | *puVar1;
        }
        FUN_00437a60(local_4c,local_20,local_15);
      }
      FUN_004a4c70(local_44);
      if (local_14 < 0x40) {
        local_44[local_14 >> 5] = 1 << (sbyte)((ulonglong)local_14 % 0x20) | local_44[local_14 >> 5]
        ;
      }
      local_2f = local_2f | 1;
      local_64 = 1000.0;
      pfVar3 = FUN_0041de40(local_70,&local_64,(float *)&stack0x00000014);
      pfVar3 = FUN_0041dc10(local_7c,(float *)&stack0x00000008,pfVar3);
      local_60 = *pfVar3;
      local_5c = pfVar3[1];
      local_58 = pfVar3[2];
      local_24 = (**(code **)(*local_c + 0x24))
                           (&stack0x00000008,&local_60,0,in_stack_00000020,in_stack_00000024,
                            local_44,local_28,in_stack_00000028);
      local_2c = 0;
      if ((((local_24 != 0) && (*(int *)(local_24 + 100) != 0)) &&
          (local_2c = SP::cCombatSimulator::cCombatSimulator((int *)(local_24 + 100)), local_2c != 0)) &&
         (*(char *)(local_24 + 0x5d) == '\x02')) {
        *in_stack_0000002c = 1;
      }
      for (local_50 = 0; local_50 < local_1c; local_50 = local_50 + 1) {
        local_54 = *(void **)(*param_1 + local_50 * 4);
        if ((*(int *)((int)local_54 + 0x10) != 0) && (local_14 < 0x40)) {
          puVar1 = (uint *)(*(int *)((int)local_54 + 0x10) + 0x44 + (local_14 >> 5) * 4);
          *puVar1 = ~(1 << (sbyte)((ulonglong)local_14 % 0x20)) & *puVar1;
        }
        FUN_00437890(local_54);
      }
      return local_2c;
    }
  }
  return 0;
}


undefined4 * __fastcall FUN_004a4c70(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  return param_1;
}


int __cdecl FUN_004a4cf0(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint local_8;
  
  if ((param_1 != (void *)0x0) && (iVar1 = SP::CommWindowDebugDraw((int)param_1), iVar1 != 0)) {
    local_8 = 0;
    iVar1 = SP::CommWindowDebugDraw((int)param_1);
    for (; (int)local_8 < iVar1; local_8 = local_8 + 1) {
      iVar2 = SP::CommWindowDebugDraw(param_1,local_8);
      if (*(int *)(iVar2 + 0x18c) == param_2) {
        return iVar2;
      }
    }
  }
  return 0;
}


int __cdecl FUN_004a4d60(void *param_1,int *param_2)

{
  uint uVar1;
  float *pfVar2;
  float10 fVar3;
  undefined4 in_stack_00000024;
  float *in_stack_00000028;
  undefined1 *in_stack_0000002c;
  undefined4 in_stack_00000030;
  int local_20c;
  float local_204;
  float local_200 [3];
  float local_1f4 [3];
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8 [3];
  float local_1cc [3];
  float local_1c0 [3];
  float local_1b4 [3];
  float local_1a8 [3];
  float local_19c [3];
  float local_190 [3];
  float local_184 [4];
  float local_174 [3];
  float local_168 [3];
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  int local_14c;
  int local_148;
  float local_144;
  float local_140;
  float local_13c;
  int local_138;
  uint local_134;
  int local_130;
  undefined4 local_12c;
  undefined1 local_128 [8];
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [12];
  float local_104 [3];
  float local_f8 [3];
  undefined4 local_ec [3];
  undefined1 local_e0 [4];
  undefined1 local_dc [4];
  int local_d8;
  int local_d4;
  int local_d0;
  void *local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  void *local_88;
  int local_84;
  void *local_80;
  uint local_7c;
  uint local_78 [5];
  byte local_63;
  int local_60;
  undefined1 local_5c [4];
  undefined4 *local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int *local_14;
  void *local_10;
  int *local_c;
  char local_5;
  
  local_10 = *(void **)((int)param_1 + 0x28);
  if (local_10 != (void *)0x0) {
    *(int *)((int)local_10 + 8) = *(int *)((int)local_10 + 8) + 1;
  }
  if (*(int *)((int)param_1 + 0x3c0) == -0x6e7c2365) {
    EA::AutoRefCount_SP::cSPMission_::operator(local_10,2);
  }
  else {
    EA::AutoRefCount_SP::cSPMission_::operator(local_10,4);
  }
  local_5 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)local_10);
  local_14 = *(int **)((int)param_1 + 0x18);
  local_c = (int *)SP::cBuildingCityHall::Write();
  if (local_c == (int *)0x0) {
    local_20c = 0;
    if (local_10 != (void *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)((int)local_10 + 4));
    }
  }
  else {
    local_50 = (**(code **)(*local_c + 0x28))(0x900c6add,0);
    local_54 = SP::CommWindowDebugDraw((int)local_10);
    for (local_7c = 0; (int)local_7c < local_54; local_7c = local_7c + 1) {
      local_80 = (void *)SP::CommWindowDebugDraw(local_10,local_7c);
      if ((((*(uint *)((int)local_80 + 0xdc8) & 0x80) == 0) &&
          ((*(uint *)((int)local_80 + 0xdc8) & 0x400) == 0)) &&
         (uVar1 = FUN_004382a0(param_1,local_80), (uVar1 & 0xff) != 0)) {
        FUN_0043bf90(local_80,local_50,'\0');
      }
      else {
        FUN_0043bf90(local_80,local_50,'\x01');
      }
    }
    local_54 = param_2[1] - *param_2 >> 2;
    for (local_84 = 0; local_84 < local_54; local_84 = local_84 + 1) {
      local_88 = *(void **)(*param_2 + local_84 * 4);
      FUN_0043bf90(local_88,local_50,'\x01');
      if ((local_5 != '\0') && (*(int *)((int)local_88 + 0x3e0) != 0)) {
        FUN_0043bf90(*(void **)((int)local_88 + 0x3e0),local_50,'\x01');
      }
    }
    FUN_0043bf90(param_1,local_50,'\x01');
    if ((local_5 != '\0') && (*(int *)((int)param_1 + 0x3e0) != 0)) {
      FUN_0043bf90(*(void **)((int)param_1 + 0x3e0),local_50,'\x01');
      SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_c0);
      eastl::basic_string_char_eastl::allocator_::operator_char(&local_c0);
      SP::cCinematicManager::CheckEffects(*(int *)((int)param_1 + 0x3e0),&local_c0,'\x01');
      local_c4 = local_bc - local_c0 >> 2;
      for (local_c8 = 0; local_c8 < local_c4; local_c8 = local_c8 + 1) {
        local_cc = *(void **)(local_c0 + local_c8 * 4);
        FUN_0043bf90(local_cc,local_50,'\x01');
      }
      SP::DrawBehaviorInfo(&local_c0);
    }
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_4c);
    eastl::basic_string_char_eastl::allocator_::operator_char(&local_4c);
    SP::cCinematicManager::CheckEffects((int)param_1,&local_4c,'\x01');
    local_d0 = local_48 - local_4c >> 2;
    for (local_d4 = 0; local_d4 < local_d0; local_d4 = local_d4 + 1) {
      FUN_0043bf90(*(void **)(local_4c + local_d4 * 4),local_50,'\x01');
    }
    FUN_004a4c70(local_78);
    uVar1 = (**(code **)(*local_c + 0x28))(0x9138fd8d,0);
    if (uVar1 < 0x40) {
      local_78[uVar1 >> 5] = 1 << (sbyte)((ulonglong)uVar1 % 0x20) | local_78[uVar1 >> 5];
    }
    if (local_50 < 0x40) {
      local_78[(local_50 >> 5) + 2] =
           1 << (sbyte)((ulonglong)local_50 % 0x20) | local_78[(local_50 >> 5) + 2];
    }
    local_63 = local_63 | 1;
    local_15c = 1000.0;
    pfVar2 = FUN_0041de40(local_168,&local_15c,(float *)&stack0x00000018);
    pfVar2 = FUN_0041dc10(local_174,(float *)&stack0x0000000c,pfVar2);
    local_158 = *pfVar2;
    local_154 = pfVar2[1];
    local_150 = pfVar2[2];
    local_58 = (undefined4 *)
               (**(code **)(*local_14 + 0x24))
                         (&stack0x0000000c,&local_158,0,in_stack_00000024,in_stack_00000028,local_78
                          ,local_5c,in_stack_00000030);
    if (local_58 != (undefined4 *)0x0) {
      local_58[0x10] = local_58[0x10] + 1;
    }
    if (*(char *)((int)param_1 + 0x3c8) != '\0') {
      eastl::CharStringUninitializedFillN(local_f8,(float *)&stack0x00000018,(float *)&DAT_015d6324);
      eastl::CharStringUninitializedFillN(local_104,local_f8,(float *)&stack0x00000018);
      local_134 = 0;
      local_130 = 0;
      local_12c = 0;
      FUN_00429360(local_128);
      eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues(&local_134,in_stack_00000028);
      fVar3 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin((int)local_10);
      local_120 = (float)(fVar3 * (float10)0.02);
      for (local_138 = 0; local_138 < 4; local_138 = local_138 + 1) {
        switch(local_138) {
        case 0:
          pfVar2 = FUN_0041dca0(local_184,local_104,&local_120);
          pfVar2 = FUN_0041dc10(local_190,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
          break;
        case 1:
          pfVar2 = FUN_0041dca0(local_19c,local_104,&local_120);
          pfVar2 = FUN_0041db10(local_1a8,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
          break;
        case 2:
          pfVar2 = FUN_0041dca0(local_1b4,local_f8,&local_120);
          pfVar2 = FUN_0041dc10(local_1c0,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
          break;
        case 3:
          pfVar2 = FUN_0041dca0(local_1cc,local_f8,&local_120);
          pfVar2 = FUN_0041db10(local_1d8,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
        }
        local_1e8 = 1000.0;
        pfVar2 = FUN_0041de40(local_1f4,&local_1e8,(float *)&stack0x00000018);
        pfVar2 = FUN_0041dc10(local_200,&local_144,pfVar2);
        local_1e4 = *pfVar2;
        local_1e0 = pfVar2[1];
        local_1dc = pfVar2[2];
        local_148 = (**(code **)(*local_14 + 0x24))
                              (&local_144,&local_1e4,0,local_110,local_ec,local_78,local_dc,local_e0
                              );
        if (local_148 != 0) {
          eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues(&local_134,local_ec);
        }
      }
      local_11c = DAT_015d64d8;
      local_118 = DAT_015d64dc;
      local_114 = DAT_015d64e0;
      local_d8 = (int)(local_130 - local_134) / 0xc;
      for (local_14c = 0; local_14c < local_d8; local_14c = local_14c + 1) {
        FUN_0041ddb0(&local_11c,(float *)(local_14c * 0xc + local_134));
      }
      if (0 < local_d8) {
        local_204 = (float)local_d8;
        eastl::vector_EA::AutoRefCount_SP::cIProjectile_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cIProjectile_eastl::sp_vector_allocator(&local_11c,&local_204);
      }
      *in_stack_00000028 = local_11c;
      in_stack_00000028[1] = local_118;
      in_stack_00000028[2] = local_114;
      SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_134);
    }
    local_60 = 0;
    if ((((local_58 != (undefined4 *)0x0) && (local_58[0x19] != 0)) &&
        (local_60 = SP::cCombatSimulator::cCombatSimulator(local_58 + 0x19), local_60 != 0)) &&
       (*(char *)((int)local_58 + 0x5d) == '\x02')) {
      *in_stack_0000002c = 1;
    }
    eastl::VectorBase_eastl::basic_string_wchar_t_eastl::allocator_eastl::sp_vector_allocator_::DoFree(local_10);
    local_20c = local_60;
    if (local_58 != (undefined4 *)0x0) {
      FUN_0040f360(local_58);
    }
    SP::DrawBehaviorInfo(&local_4c);
    if (local_10 != (void *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)((int)local_10 + 4));
    }
  }
  return local_20c;
}


float10 __cdecl FUN_004a5b70(float param_1)

{
  undefined4 local_8;
  
  local_8 = param_1 * 0.37802768 * 0.7 * 1.2 * 0.70710677;
  if (local_8 < 0.04) {
    local_8 = 0.04;
  }
  return (float10)local_8;
}


float10 __cdecl FUN_004a5c00(float param_1)

{
  undefined4 local_8;
  
  local_8 = param_1 * 0.37802768 * 0.7;
  if (local_8 < 0.04) {
    local_8 = 0.04;
  }
  return (float10)local_8;
}


uint __cdecl FUN_004a5fe0(int param_1)

{
  uint in_EAX;
  uint uVar1;
  int local_10;
  
  if (param_1 != 0) {
    local_10 = 0;
    uVar1 = *(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2;
    in_EAX = uVar1;
    for (; local_10 < (int)uVar1; local_10 = local_10 + 1) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + local_10 * 4) + 0xdc8) & 0x800) != 0) {
        return 1;
      }
      in_EAX = 0;
    }
  }
  return in_EAX & 0xffffff00;
}


void __cdecl FUN_004a6520(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  
  if ((param_1 != 0) &&
     ((*(int *)(param_1 + 0x3ec) != 0 || ((*(uint *)(param_1 + 0xdc8) & 0x100) != 0)))) {
    if ((param_2 != param_1) && (*(int *)(param_1 + 0x3ec) != 0)) {
      (**(code **)(**(int **)(param_1 + 0x3ec) + 0x30))(1,1);
    }
    local_10 = 0;
    iVar1 = *(int *)(param_1 + 0x344);
    iVar2 = *(int *)(param_1 + 0x340);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x340) + local_10 * 4);
      if (iVar3 != 0) {
        FUN_004a6520(iVar3,param_2);
      }
    }
  }
  return;
}


eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::tCityAppearanceInfo_SP::tCityAppearanceInfo(void *param_1,int *param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint local_a8;
  int local_a4;
  int local_98;
  int *local_90;
  int *local_8c;
  int local_58;
  void *local_54;
  int local_50;
  uint local_4c;
  char local_45;
  int local_44;
  int local_40;
  int local_3c;
  void *local_8;
  
  local_8 = *(void **)((int)param_1 + 0x28);
  if (local_8 != (void *)0x0) {
    *(int *)((int)local_8 + 8) = *(int *)((int)local_8 + 8) + 1;
    local_45 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)local_8);
    local_4c = 0;
    local_50 = SP::CommWindowDebugDraw((int)local_8);
    for (; (int)local_4c < local_50; local_4c = local_4c + 1) {
      local_54 = (void *)SP::CommWindowDebugDraw(local_8,local_4c);
      eastl::basic_string_char_eastl::allocator_::find(local_54,param_3);
    }
    local_44 = param_2[1] - *param_2 >> 2;
    for (local_58 = 0; local_58 < local_44; local_58 = local_58 + 1) {
      eastl::basic_string_char_eastl::allocator_::find(*(void **)(*param_2 + local_58 * 4),param_4);
      if ((local_45 != '\0') && (*(int *)(*(int *)(*param_2 + local_58 * 4) + 0x3e0) != 0)) {
        eastl::basic_string_char_eastl::allocator_::find(*(void **)(*(int *)(*param_2 + local_58 * 4) + 0x3e0),param_4);
      }
    }
    eastl::basic_string_char_eastl::allocator_::find(param_1,param_3);
    if ((local_45 != '\0') && (*(int *)((int)param_1 + 0x3e0) != 0)) {
      eastl::basic_string_char_eastl::allocator_::find(*(void **)((int)param_1 + 0x3e0),param_4);
      SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_90);
      eastl::basic_string_char_eastl::allocator_::operator_char((int *)&local_90);
      SP::cCinematicManager::CheckEffects(*(int *)((int)param_1 + 0x3e0),&local_90,'\x01');
      iVar6 = (int)local_8c - (int)local_90;
      for (local_98 = 0; local_98 < iVar6 >> 2; local_98 = local_98 + 1) {
        eastl::basic_string_char_eastl::allocator_::find((void *)local_90[local_98],param_4);
      }
      SP::MainBehaviorWndProc(&local_90,local_90,local_8c);
      FUN_00425990((int *)&local_90);
    }
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_40);
    eastl::basic_string_char_eastl::allocator_::operator_char(&local_40);
    SP::cCinematicManager::CheckEffects((int)param_1,&local_40,'\x01');
    local_3c = local_3c - local_40;
    for (local_a4 = 0; local_a4 < local_3c >> 2; local_a4 = local_a4 + 1) {
      eastl::basic_string_char_eastl::allocator_::find(*(void **)(local_40 + local_a4 * 4),param_4);
    }
    local_a8 = 0;
    iVar6 = SP::CommWindowDebugDraw((int)local_8);
    for (; (int)local_a8 < iVar6; local_a8 = local_a8 + 1) {
      pvVar4 = (void *)SP::CommWindowDebugDraw(local_8,local_a8);
      if ((param_1 != pvVar4) && (cVar3 = FUN_00438420(param_1,pvVar4), cVar3 == '\0')) {
        bVar7 = (*(uint *)((int)pvVar4 + 0xdc8) & 0x80) != 0;
        if ((bVar7) || ((*(uint *)((int)pvVar4 + 0xdc8) & 0x800) == 0)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        iVar5 = FUN_0043a870((int)param_1);
        if ((iVar5 == 1) || (iVar5 == 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (((!bVar1) || (!bVar7)) && ((!bVar2 || (iVar5 != 1)))) {
          eastl::basic_string_char_eastl::allocator_::find(pvVar4,param_4);
        }
      }
    }
    if (param_5 == '\0') {
      pvVar4 = (void *)SP::cSPCommManager::GetOpeningConversation((int)local_8);
      eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(pvVar4,param_4);
    }
    else {
      pvVar4 = (void *)SP::cSPCommManager::GetOpeningConversation((int)local_8);
      eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(pvVar4,param_3);
    }
    iVar6 = SP::cSPCommManager::GetOpeningConversation((int)local_8);
    eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(iVar6);
    SP::DrawBehaviorInfo(&local_40);
  }
  if (local_8 != (void *)0x0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)((int)local_8 + 4));
  }
  return;
}


void __cdecl FUN_004a6ca0(void *param_1,void *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  void *this;
  void *pvVar4;
  undefined4 local_10;
  
  uVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)param_1);
  eastl::find_EA::AutoRefCount_SP::cSPCommEvent_SP::cSPCommEvent(param_1,0);
  local_10 = 0;
  iVar3 = SP::CommWindowDebugDraw((int)param_1);
  for (; (int)local_10 < iVar3; local_10 = local_10 + 1) {
    this = (void *)SP::CommWindowDebugDraw(param_1,local_10);
    pvVar4 = param_2;
    bVar2 = FUN_0043fc20(this,(float *)0x0);
    FUN_0043f6b0(this,bVar2,pvVar4);
  }
  eastl::find_EA::AutoRefCount_SP::cSPCommEvent_SP::cSPCommEvent(param_1,uVar1);
  return;
}


char __cdecl FUN_004a7e60(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 local_5;
  
  if (param_1 == 0) {
    local_5 = '\0';
  }
  else {
    uVar1 = FUN_00435d40(param_1);
    local_5 = (char)uVar1;
    if (local_5 == '\0') {
      uVar2 = FUN_004986d0(param_1);
      local_5 = (char)uVar2;
    }
  }
  return local_5;
}


bool __cdecl FUN_004a7ea0(int param_1,int param_2,char param_3)

{
  bool local_5;
  
  if (param_3 == '\0') {
    local_5 = false;
    if ((param_1 != -1) || (param_2 != 0)) {
      if ((param_1 == -1) && (param_2 == 1)) {
        local_5 = true;
      }
      else if ((param_1 == 0) && (param_2 == 1)) {
        local_5 = true;
      }
      else if ((param_1 != 0) || (param_2 != -1)) {
        if ((param_1 == 1) && (param_2 == 0)) {
          local_5 = true;
        }
        else if ((param_1 == 1) && (param_2 == -1)) {
          local_5 = true;
        }
      }
    }
  }
  else {
    local_5 = param_1 != param_2;
  }
  return local_5;
}


void __cdecl FUN_004a92c0(undefined4 *param_1,void *param_2)

{
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_14 = param_1;
  local_d0 = *param_1;
  local_cc = param_1[1];
  local_c8 = param_1[2];
  local_24 = param_1 + 3;
  local_80 = *local_24;
  local_7c = param_1[4];
  local_78 = param_1[5];
  local_34 = param_1 + 6;
  local_60 = *local_34;
  local_5c = param_1[7];
  local_58 = param_1[8];
  local_54 = 0;
  local_74 = 0;
  local_94 = 0;
  local_c4 = 0;
  local_b4 = 0;
  local_a4 = 0;
  local_a0 = local_d0;
  local_9c = local_cc;
  local_98 = local_c8;
  local_8c = local_c8;
  local_88 = local_cc;
  local_84 = local_d0;
  local_6c = local_78;
  local_68 = local_7c;
  local_64 = local_80;
  local_4c = local_58;
  local_48 = local_5c;
  local_44 = local_60;
  local_40 = local_60;
  local_3c = local_5c;
  local_38 = local_58;
  local_30 = local_80;
  local_2c = local_7c;
  local_28 = local_78;
  local_20 = local_d0;
  local_1c = local_cc;
  local_18 = local_c8;
  local_c0 = local_80;
  local_bc = local_7c;
  local_b8 = local_78;
  local_b0 = local_60;
  local_ac = local_5c;
  local_a8 = local_58;
  eastl::rbtree_iterator_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_eastl::pair_SP::cInteractionAgent_const_SP::cInteraction::cAgentData_const_::operator(param_2,&local_d0);
  return;
}


void __cdecl FUN_004a9610(float *param_1,undefined4 *param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  float local_6c [9];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38 [9];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_3c = param_1[3];
  local_48 = *param_1;
  local_44 = param_1[1];
  local_40 = param_1[2];
  local_14 = local_48;
  local_10 = local_44;
  local_c = local_40;
  local_8 = local_3c;
  pfVar1 = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCombatant_EA::AutoRefCount_SP::cCombatant(local_6c,&local_14);
  FUN_0041cb40(local_38,pfVar1);
  puVar3 = local_38;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


void __fastcall FUN_004a9b10(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  return;
}


void __fastcall FUN_004a9ef0(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x34) {
  }
  FUN_00547c90((int *)param_1);
  return;
}


void __thiscall FUN_004a9f30(void *this,undefined4 *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
    if (this_00 != (void *)0x0) {
      SP::cCombatSimulator::_cCombatSimulator(this_00,param_1);
    }
  }
  else {
    eastl::vector_EA::AutoRefCount_SP::cCombatant_eastl::sp_vector_allocator_::erase(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


SP::cCombatSimulator::OnTick(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int local_10;
  undefined4 *local_c;
  
  local_10 = param_3;
  local_c = param_2;
  uVar1 = *param_4;
  while (local_10 != 0) {
    *local_c = uVar1;
    local_c = local_c + 1;
    local_10 = local_10 + -1;
  }
  *param_1 = local_c;
  return param_1;
}


void __fastcall FUN_004aba00(int *param_1)

{
  uint local_8;
  
  *param_1 = (int)&PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
  param_1[1] = (int)&PTR_LAB_013ef620;
  SP::cSPCommManager::GetOpeningConversation(param_1);
  for (local_8 = param_1[0x32]; local_8 < (uint)param_1[0x33]; local_8 = local_8 + 0x18) {
  }
  SP::GameCameraUtilities::ResolveCityWallCollision(param_1 + 0x32);
  FUN_004237d0(param_1 + 0x1f);
  FUN_004237d0(param_1 + 0x1b);
  FUN_004237d0(param_1 + 0x17);
  if (param_1[0xc] != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)param_1[0xc]);
  }
  SP::DrawBehaviorInfo(param_1 + 6);
  param_1[1] = (int)&PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


undefined4 __fastcall FUN_004abab0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}


void __thiscall FUN_004abad0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x54) = param_1;
  return;
}


void __thiscall FUN_004abaf0(void *this,int *param_1)

{
  int *local_18;
  int *local_8;
  
  if (param_1 != (int *)0x0) {
    for (local_18 = *(int **)((int)this + 0x18);
        (local_18 != *(int **)((int)this + 0x1c) && ((int *)*local_18 != param_1));
        local_18 = local_18 + 1) {
    }
    if (local_18 == *(int **)((int)this + 0x1c)) {
      FUN_00435be0(param_1,this);
      FUN_00449ed0((int)param_1);
      local_8 = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))();
      }
      SP::DrawBehaviorInfo((void *)((int)this + 0x18),(int *)&local_8);
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 8))();
      }
      eastl::VectorBase_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::GetNewCapacity(this,1);
    }
  }
  return;
}


undefined4 __fastcall FUN_004ac480(int param_1)

{
  float *pfVar1;
  float10 fVar2;
  float local_34 [3];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = 3.4028235e+38;
  local_c = 0;
  local_10 = 0;
  local_14 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  for (; local_10 < local_14; local_10 = local_10 + 1) {
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x18) + local_10 * 4) + 0xdc8) & 0x80) != 0) {
      fVar2 = (float10)eastl::min_float(*(int *)(*(int *)(param_1 + 0x18) + local_10 * 4));
      local_1c = (float)fVar2;
      pfVar1 = FUN_0041db10(local_34,(float *)(*(int *)(*(int *)(param_1 + 0x18) + local_10 * 4) +
                                              0x48),(float *)&stack0x00000004);
      local_28 = *pfVar1;
      local_24 = pfVar1[1];
      local_20 = pfVar1[2];
      fVar2 = FUN_0040ae50();
      local_18 = (float)(fVar2 - (float10)local_1c);
      if (local_18 < local_8) {
        local_c = *(undefined4 *)(*(int *)(param_1 + 0x18) + local_10 * 4);
        local_8 = local_18;
      }
    }
  }
  return local_c;
}


undefined4 __thiscall FUN_004acab0(void *this,void *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *local_2c;
  int local_14;
  
  if (param_2 != '\0') {
    local_14 = 0;
    iVar1 = *(int *)((int)param_1 + 0x344);
    iVar2 = *(int *)((int)param_1 + 0x340);
    for (; local_14 < iVar1 - iVar2 >> 2; local_14 = local_14 + 1) {
      FUN_004acab0(this,*(void **)(*(int *)((int)param_1 + 0x340) + local_14 * 4),param_2);
    }
  }
  for (local_2c = *(int **)((int)this + 0x18);
      (local_2c != *(int **)((int)this + 0x1c) && ((void *)*local_2c != param_1));
      local_2c = local_2c + 1) {
  }
  piVar4 = *(int **)((int)this + 0x1c);
  if (local_2c != piVar4) {
    if (((((*(uint *)((int)param_1 + 0xdc8) & 0x800) != 0) ||
         ((*(uint *)((int)param_1 + 0xdc8) & 0x80) != 0)) &&
        (cVar3 = FUN_0044c030((int)param_1), cVar3 != '\0')) &&
       ((*(uint *)((int)param_1 + 0xdc8) & 0x400) != 0)) {
      *(undefined1 *)((int)this + 0x50) = 1;
    }
    eastl::deque_EA::AutoRefCount_SP::cInteraction_eastl::allocator_64_::DoPushBack(param_1);
    SP::DrawBehaviorInfo((void *)((int)this + 0x18),local_2c);
    piVar4 = (int *)eastl::VectorBase_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::GetNewCapacity(this,1);
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}


SP::CommWindowDebugDraw(void *this,int *param_1,int *param_2,int *param_3,float *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int local_34;
  int local_30;
  float local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  local_14 = 0;
  local_c = 0;
  local_10 = 0;
  local_8 = 0.0;
  local_18 = 0;
  local_20 = 0;
  iVar1 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0x18);
  for (; local_20 < iVar1 - iVar2 >> 2; local_20 = local_20 + 1) {
    iVar3 = *(int *)(*(int *)((int)this + 0x18) + local_20 * 4);
    local_34 = *(int *)(iVar3 + 0x5e8);
    local_24 = *(int *)(iVar3 + 0x5ec);
    local_28 = (uint)(*(int *)(iVar3 + 0x5f0) != 2);
    local_30 = 1;
    local_2c = *(float *)(iVar3 + 0x5f4);
    cVar4 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)this);
    if ((((cVar4 != '\0') && ((*(uint *)(iVar3 + 0xdc8) & 0x80) == 0)) &&
        ((*(uint *)(iVar3 + 0xdcc) & 0x2000000) == 0)) &&
       (((*(uint *)(iVar3 + 0xdc8) & 0x8000) != 0 && (*(int *)(iVar3 + 0x3e0) == 0)))) {
      local_34 = local_34 << 1;
      local_24 = local_24 << 1;
      local_28 = local_28 << 1;
      local_2c = local_2c * 2.0;
      local_30 = 2;
    }
    local_14 = local_14 + local_34;
    local_c = local_c + local_24;
    local_10 = local_10 + local_28;
    local_8 = local_8 + local_2c;
    local_18 = local_18 + local_30;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = local_14;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_c;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = local_10;
  }
  if (param_4 != (float *)0x0) {
    *param_4 = local_8;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = local_18;
  }
  return;
}


uint __fastcall FUN_004acfd0(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined3 extraout_var;
  int local_c;
  uint uVar4;
  
  local_c = 0;
  uVar2 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  uVar4 = uVar2;
  do {
    if ((int)uVar2 <= local_c) {
      return uVar4 & 0xffffff00;
    }
    uVar3 = eastl::uninitialized_move_start_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent(*(int *)(*(int *)(param_1 + 0x18) + local_c * 4));
    uVar4 = 0;
    if ((uVar3 & 0xff) != 0) {
      cVar1 = FUN_0043e8d0(*(void **)(*(int *)(param_1 + 0x18) + local_c * 4),1);
      uVar4 = CONCAT31(extraout_var,cVar1);
      if (cVar1 != '\0') {
        return CONCAT31(extraout_var,1);
      }
    }
    local_c = local_c + 1;
  } while( true );
}


uint __fastcall FUN_004ad070(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int local_c;
  
  local_c = 0;
  uVar1 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  uVar3 = uVar1;
  while( true ) {
    if ((int)uVar1 <= local_c) {
      return uVar3 & 0xffffff00;
    }
    uVar2 = eastl::uninitialized_move_start_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent(*(int *)(*(int *)(param_1 + 0x18) + local_c * 4));
    uVar3 = 0;
    if (((uVar2 & 0xff) != 0) &&
       (uVar3 = FUN_0043e920(*(int *)(*(int *)(param_1 + 0x18) + local_c * 4)), (uVar3 & 0xff) != 0)
       ) break;
    local_c = local_c + 1;
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}


void __thiscall FUN_004ad210(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0x18);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_0044b7b0(*(void **)(*(int *)((int)this + 0x18) + local_c * 4),param_1);
  }
  return;
}


void __thiscall FUN_004ad470(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0x18);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    eastl::basic_string_char_eastl::allocator_::find(*(void **)(*(int *)((int)this + 0x18) + local_c * 4),param_1);
  }
  return;
}


void __thiscall FUN_004adae0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x40) = param_1;
  return;
}


float10 __fastcall FUN_004adb00(int param_1)

{
  return (float10)*(float *)(param_1 + 0x40);
}


undefined1 __fastcall FUN_004adbc0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x4d);
}


EA::COM::AutoRefCount_EA::COM::IUnknown32_::operator(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + param_1 * 0xc + 0xa4);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  return;
}


undefined4 __fastcall FUN_004ae000(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}


eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPCommEvent_EA::AutoRefCount_SP::cSPCommEvent(void *this,undefined4 *param_1,int param_2,char param_3,char param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 local_44;
  undefined4 local_10;
  undefined4 local_8;
  
  *(undefined1 *)((int)this + 0x2c) = 1;
  piVar6 = (int *)((int)this + 0x30);
  if (param_2 != *piVar6) {
    puVar1 = (undefined4 *)*piVar6;
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    *piVar6 = param_2;
    if (puVar1 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
    }
  }
  local_8 = 0;
  if (param_2 != 0) {
    local_8 = eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationAnimationGroup_1_1_::DoInsertValue_cSPConversationAnimationGroup_cSPConversationAnimationGroup_1(param_2);
  }
  local_10 = 0;
  iVar2 = *(int *)((int)this + 0x1c);
  iVar3 = *(int *)((int)this + 0x18);
  for (; local_10 < iVar2 - iVar3 >> 2; local_10 = local_10 + 1) {
    cVar4 = FUN_00450f70(*(void **)(*(int *)((int)this + 0x18) + local_10 * 4),param_1,local_8,
                         *(int *)((int)this + 0x38),param_3,param_4);
    if ((cVar4 == '\0') || (*(char *)((int)this + 0x2c) == '\0')) {
      local_44 = 0;
    }
    else {
      local_44 = 1;
    }
    *(undefined1 *)((int)this + 0x2c) = local_44;
  }
  uVar5 = 0;
  if (*(int *)((int)this + 0x30) != 0) {
    uVar5 = eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(*(void **)((int)this + 0x30),(int)this);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


undefined4 __thiscall FUN_004ae3b0(void *this,void *param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  int local_3f0;
  int *local_3e4;
  int local_3d8;
  ushort *local_3d0;
  ushort *local_3cc;
  uint local_2f8;
  undefined1 local_2ac [36];
  int *local_288;
  undefined4 *local_284;
  int *local_280;
  int local_27c;
  int local_278;
  int *local_274;
  undefined1 local_26d;
  int *local_26c;
  int local_268;
  int *local_264;
  int local_260;
  int local_25c;
  uint local_258;
  uint local_254;
  int local_40;
  undefined4 local_3c;
  ushort *local_38;
  int local_34;
  undefined4 local_30;
  int *local_2c;
  void *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int *local_c;
  uint local_8;
  
  local_28 = this;
  local_18 = FUN_004b0010(param_1,param_1);
  if (local_18 == 0) {
    uVar5 = 0;
  }
  else {
    local_10 = (undefined4 *)(local_18 + 0x18);
    local_8 = (*(int *)(local_18 + 0x9c) - *(int *)(local_18 + 0x98)) / 0x1d8;
    *(undefined4 *)((int)local_28 + 0x58) = *local_10;
    *(undefined4 *)((int)local_28 + 0x54) = 0;
    local_14 = FUN_00432f10(*(int *)((int)local_28 + 0x58));
    if (local_14 != -1) {
      local_30 = 0x51ce36a;
      local_2c = (int *)0x0;
      piVar6 = (int *)SP::cBuildingCityHall::Read();
      piVar7 = FUN_0041d870((int *)&local_2c);
      (**(code **)(*piVar6 + 0x2c))(local_14,DAT_015d68a8,piVar7);
      SP::cSPCommManager::_cSPCommManager(local_2c,0x51ce36a,(undefined4 *)((int)local_28 + 0x54));
      if (local_2c != (int *)0x0) {
        (**(code **)(*local_2c + 4))();
      }
    }
    piVar6 = (int *)((int)this + 0x5c);
    if (*piVar6 != *(int *)((int)this + 0x60)) {
      *(undefined2 *)*piVar6 = 0;
      *(int *)((int)this + 0x60) = *piVar6;
    }
    piVar6 = (int *)((int)this + 0x6c);
    if (*piVar6 != *(int *)((int)this + 0x70)) {
      *(undefined2 *)*piVar6 = 0;
      *(int *)((int)this + 0x70) = *piVar6;
    }
    piVar6 = (int *)((int)this + 0x7c);
    if (*piVar6 != *(int *)((int)this + 0x80)) {
      *(undefined2 *)*piVar6 = 0;
      *(int *)((int)this + 0x80) = *piVar6;
    }
    local_24 = *(undefined4 *)(local_18 + 8);
    local_1c = *(undefined4 *)(local_18 + 0x10);
    local_20 = 0x30bdee3;
    local_c = (int *)0x0;
    piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar6 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar6 + 4))();
    }
    cVar4 = (**(code **)(*piVar7 + 0xc))(&local_24,&local_c,0,0,0,0);
    if ((cVar4 != '\0') && (local_34 = FUN_00421f60((int *)&local_c), local_34 != 0)) {
      local_38 = (ushort *)FUN_00414e10(local_34);
      local_3c = SP::tGGELerpVector3::tGGELerpVector3(local_34);
      local_3cc = &DAT_013ec468;
      local_3d0 = local_38;
      do {
        uVar2 = *local_3d0;
        bVar11 = uVar2 < *local_3cc;
        if (uVar2 != *local_3cc) {
LAB_004ae6ab:
          local_3d8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_004ae6b6;
        }
        if (uVar2 == 0) break;
        uVar2 = local_3d0[1];
        bVar11 = uVar2 < local_3cc[1];
        if (uVar2 != local_3cc[1]) goto LAB_004ae6ab;
        local_3d0 = local_3d0 + 2;
        local_3cc = local_3cc + 2;
      } while (uVar2 != 0);
      local_3d8 = 0;
LAB_004ae6b6:
      if (local_3d8 != 0) {
        (*(code *)**(undefined4 **)this)(local_38);
      }
      (**(code **)(*(int *)this + 8))(local_3c);
    }
    for (local_40 = 0; local_40 < 3; local_40 = local_40 + 1) {
      *(undefined4 *)((int)local_28 + local_40 * 4 + 0x8c) = local_10[local_40 + 2];
      *(undefined4 *)((int)local_28 + local_40 * 4 + 0x98) = local_10[local_40 + 5];
      puVar9 = local_10 + local_40 * 3 + 8;
      puVar1 = (undefined4 *)((int)local_28 + local_40 * 0xc + 0xa4);
      *puVar1 = *puVar9;
      puVar1[1] = puVar9[1];
      puVar1[2] = puVar9[2];
    }
    *(undefined4 *)((int)local_28 + 0xdc) = local_10[1];
    SP::DrawBehaviorInfo((undefined4 *)((int)local_28 + 0x18),*(int **)((int)local_28 + 0x18),
                 *(int **)((int)local_28 + 0x1c));
    operator_SP::cCivilization((void *)((int)local_28 + 0x18),local_8);
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_258);
    SP::nRouter::FindBestPositionAroundObstacle((int *)&local_258);
    SP::cSPCommEvent::Release(&local_258,local_8,0);
    for (local_25c = 0; local_25c < (int)local_8; local_25c = local_25c + 1) {
      if (*(uint *)(*(int *)(local_18 + 0x98) + 8 + local_25c * 0x1d8) < local_8) {
        piVar6 = (int *)(local_258 + *(int *)(local_25c * 0x1d8 + *(int *)(local_18 + 0x98) + 8) * 4
                        );
        *piVar6 = *piVar6 + 1;
      }
    }
    for (local_260 = 0; local_260 < (int)local_8; local_260 = local_260 + 1) {
      local_284 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xe08,"Editor",0);
      if (local_284 == (undefined4 *)0x0) {
        local_3e4 = (int *)0x0;
      }
      else {
        local_3e4 = FUN_004346b0(local_284);
      }
      local_264 = local_3e4;
      piVar6 = (int *)(*(int *)((int)local_28 + 0x18) + local_260 * 4);
      if (local_3e4 != (int *)*piVar6) {
        piVar7 = (int *)*piVar6;
        if (local_3e4 != (int *)0x0) {
          (**(code **)(*local_3e4 + 4))();
        }
        *piVar6 = (int)local_264;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 8))();
        }
      }
      eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(local_264 + 0xd0,*(uint *)(local_258 + local_260 * 4));
    }
    for (local_2f8 = local_258; local_2f8 < local_254; local_2f8 = local_2f8 + 4) {
    }
    FUN_00425990((int *)&local_258);
    for (local_268 = 0; local_268 < (int)local_8; local_268 = local_268 + 1) {
      local_274 = *(int **)(*(int *)((int)local_28 + 0x18) + local_268 * 4);
      local_26c = (int *)(local_268 * 0x1d8 + *(int *)(local_18 + 0x98));
      local_274[10] = (int)local_28;
      local_26d = *(char *)((int)local_26c + 0x81) != '\0';
      if ((bool)local_26d) {
        local_274[0x373] = local_274[0x373] | 0x2000000;
      }
      else {
        local_274[0x373] = local_274[0x373] & 0xfdffffff;
      }
      if (local_26c[3] != -1) {
        if ((bool)local_26d) {
          piVar6 = local_274 + 0xf8;
          if (*piVar6 != 0) {
            piVar7 = (int *)*piVar6;
            *piVar6 = 0;
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 8))();
            }
          }
        }
        else {
          piVar7 = local_274 + 0xf8;
          piVar6 = *(int **)(*(int *)((int)local_28 + 0x18) + local_26c[3] * 4);
          if (piVar6 != (int *)*piVar7) {
            piVar3 = (int *)*piVar7;
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))();
            }
            *piVar7 = (int)piVar6;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 8))();
            }
          }
        }
        piVar7 = local_274 + 0xf9;
        piVar6 = *(int **)(*(int *)((int)local_28 + 0x18) + local_26c[3] * 4);
        if (piVar6 != (int *)*piVar7) {
          piVar3 = (int *)*piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))();
          }
          *piVar7 = (int)piVar6;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))();
          }
        }
      }
      if (local_26c[2] != -1) {
        piVar7 = local_274 + 0xcf;
        piVar6 = *(int **)(*(int *)((int)local_28 + 0x18) + local_26c[2] * 4);
        if (piVar6 != (int *)*piVar7) {
          piVar3 = (int *)*piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))();
          }
          *piVar7 = (int)piVar6;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))();
          }
        }
        local_288 = local_274;
        if (local_274 != (int *)0x0) {
          (**(code **)(*local_274 + 4))();
        }
        SP::DrawBehaviorInfo((void *)(local_274[0xcf] + 0x340),(int *)&local_288);
        if (local_288 != (int *)0x0) {
          (**(code **)(*local_288 + 8))();
        }
      }
      local_274[8] = *local_26c;
      local_274[7] = local_26c[1];
      local_274[0x76] = local_26c[4];
      local_274[0x12] = local_26c[5];
      local_274[0x13] = local_26c[6];
      local_274[0x14] = local_26c[7];
      piVar6 = local_26c + 0xe;
      piVar7 = local_274 + 0x2a;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      piVar6 = local_26c + 0x17;
      piVar7 = local_274 + 0x3c;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      piVar6 = _Unchecked_idl0<>(local_2ac,(int)(local_274 + 0x3c),(float *)(local_274 + 0x2a));
      piVar7 = local_274 + 0x18;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      local_274[0xe8] = local_26c[8];
      local_274[0xe9] = local_26c[9];
      local_274[0xea] = local_26c[10];
      local_274[0xeb] = local_26c[0xb];
      local_274[0xec] = local_26c[0xc];
      local_274[0xed] = local_26c[0xd];
      local_274[0x73] = local_26c[0x21];
      local_274[0x74] = local_26c[0x22];
      if ((float)local_26c[0x23] == 0.0) {
        local_3f0 = 0x3f800000;
      }
      else {
        local_3f0 = local_26c[0x23];
      }
      local_274[0x75] = local_3f0;
      puVar8 = (uint *)(local_274 + 0x372);
      if ((char)local_26c[0x20] == '\0') {
        *puVar8 = *puVar8 & 0xffffefff;
      }
      else {
        *puVar8 = *puVar8 | 0x1000;
      }
      FUN_004d04f0(local_274 + 0x1c1,local_26c + 0x25,(int)(local_26c + local_26c[0x24] + 0x25));
      FUN_004d04f0(local_274 + 0x1cf,local_26c + 0x2d,(int)(local_26c + local_26c[0x24] + 0x2d));
      local_27c = 0;
      local_278 = local_26c[0x35];
      for (; local_27c < local_278; local_27c = local_27c + 1) {
        local_280 = SP::DrawBehaviorInfo(local_274 + 0x132,local_26c + local_27c + 0x36);
        *local_280 = local_26c[local_27c + 0x3e];
        piVar6 = local_26c + local_27c * 3 + 0x46;
        local_280[1] = *piVar6;
        local_280[2] = piVar6[1];
        local_280[3] = piVar6[2];
        piVar6 = local_26c + local_27c * 3 + 0x5e;
        local_280[4] = *piVar6;
        local_280[5] = piVar6[1];
        local_280[6] = piVar6[2];
      }
    }
    puVar9 = (undefined4 *)((int)local_28 + 0xc);
    *puVar9 = *(undefined4 *)(local_18 + 8);
    *(undefined4 *)((int)local_28 + 0x10) = *(undefined4 *)(local_18 + 0xc);
    *(undefined4 *)((int)local_28 + 0x14) = *(undefined4 *)(local_18 + 0x10);
    if (local_c != (int *)0x0) {
      puVar9 = (undefined4 *)(**(code **)(*local_c + 4))();
    }
    uVar5 = CONCAT31((int3)((uint)puVar9 >> 8),1);
  }
  return uVar5;
}


uint __thiscall FUN_004af260(void *this,int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *local_320;
  int *local_31c;
  int local_6c [3];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  undefined4 *local_3c;
  int local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  void *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  undefined4 *local_c;
  char local_5;
  
  if ((void *)(uint)*(byte *)((int)this + 0x2c) == (void *)0x0) {
    uVar2 = (uint)this & 0xffffff00;
  }
  else {
    local_1c = this;
    local_10 = FUN_004b0010((void *)(uint)*(byte *)((int)this + 0x2c),param_1);
    if (local_10 == 0) {
      uVar2 = 0;
    }
    else {
      local_5 = '\0';
      local_18 = SP::SPCreatureProxy::StepDeltaTime(*(uint *)((int)this + 0x58));
      if (((local_18 == 0x3d97a8e4) || (local_18 == 0x2b978c46)) || (local_18 == 0x438f6347)) {
        local_5 = '\x01';
      }
      local_14 = *(int *)((int)local_1c + 0x1c) - *(int *)((int)local_1c + 0x18) >> 2;
      local_20 = *(int *)((int)local_1c + 0x18);
      for (local_24 = 0; local_24 < (int)local_14; local_24 = local_24 + 1) {
        *(int *)(*(int *)(local_20 + local_24 * 4) + 0xe04) = local_24;
      }
      local_c = (undefined4 *)(local_10 + 0x18);
      eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::basic_string_wchar_t_eastl::allocator_eastl::basic_string_wchar_t_eastl::allocator((void *)(local_10 + 0x98),0);
      eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_eastl::basic_string_wchar_t_eastl::allocator_eastl::basic_string_wchar_t_eastl::allocator((void *)(local_10 + 0x98),local_14);
      memset((void *)(local_10 + 0x18),0,0x80);
      memset(*(void **)(local_10 + 0x98),0,
             ((*(int *)(local_10 + 0x9c) - *(int *)(local_10 + 0x98)) / 0x1d8) * 0x1d8);
      *local_c = *(undefined4 *)((int)local_1c + 0x58);
      for (local_28 = 0; local_28 < 3; local_28 = local_28 + 1) {
        local_c[local_28 + 2] = *(undefined4 *)((int)local_1c + local_28 * 4 + 0x8c);
        local_c[local_28 + 5] = *(undefined4 *)((int)local_1c + local_28 * 4 + 0x98);
        puVar5 = (undefined4 *)((int)local_1c + local_28 * 0xc + 0xa4);
        puVar4 = local_c + local_28 * 3 + 8;
        *puVar4 = *puVar5;
        puVar4[1] = puVar5[1];
        puVar4[2] = puVar5[2];
      }
      local_c[1] = *(undefined4 *)((int)local_1c + 0xdc);
      for (local_2c = 0; local_2c < (int)local_14; local_2c = local_2c + 1) {
        local_34 = (undefined4 *)(local_2c * 0x1d8 + *(int *)(local_10 + 0x98));
        local_40 = *(int *)(local_20 + local_2c * 4);
        *local_34 = *(undefined4 *)(local_40 + 0x20);
        local_34[1] = *(undefined4 *)(local_40 + 0x1c);
        local_34[2] = 0xffffffff;
        if (((*(int *)(local_40 + 0x33c) != 0) && (*(int *)(local_40 + 0x33c) != local_40)) &&
           ((local_44 = *(uint *)(*(int *)(local_40 + 0x33c) + 0xe04), local_44 < local_14 &&
            (*(int *)(local_20 + local_44 * 4) == *(int *)(local_40 + 0x33c))))) {
          local_34[2] = local_44;
        }
        local_34[3] = 0xffffffff;
        if (((*(int *)(local_40 + 0x3e0) != 0) && (*(int *)(local_40 + 0x3e0) != local_40)) &&
           ((local_48 = *(uint *)(*(int *)(local_40 + 0x3e0) + 0xe04), local_48 < local_14 &&
            (*(int *)(local_20 + local_48 * 4) == *(int *)(local_40 + 0x3e0))))) {
          local_34[3] = local_48;
        }
        if (((((*(uint *)(local_40 + 0xdcc) & 0x2000000) != 0) &&
             (*(undefined1 *)((int)local_34 + 0x81) = 1, *(int *)(local_40 + 0x3e4) != 0)) &&
            (*(int *)(local_40 + 0x3e4) != local_40)) &&
           ((local_4c = *(uint *)(*(int *)(local_40 + 0x3e4) + 0xe04), local_4c < local_14 &&
            (*(int *)(local_20 + local_4c * 4) == *(int *)(local_40 + 0x3e4))))) {
          local_34[3] = local_4c;
        }
        local_34[4] = *(undefined4 *)(local_40 + 0x1d8);
        local_34[5] = *(undefined4 *)(local_40 + 0x48);
        local_34[6] = *(undefined4 *)(local_40 + 0x4c);
        local_34[7] = *(undefined4 *)(local_40 + 0x50);
        if ((*(char *)((int)this + 0x4f) != '\0') && (iVar3 = eastl::copy_impl_1_std::random_access_iterator_tag_::do_copy_wchar_t(local_40), iVar3 == 0)) {
          local_34[5] = 0;
        }
        puVar4 = (undefined4 *)(local_40 + 0xa8);
        puVar5 = local_34 + 0xe;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar4 = (undefined4 *)(local_40 + 0xf0);
        puVar5 = local_34 + 0x17;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        local_34[8] = *(undefined4 *)(local_40 + 0x3a0);
        local_34[9] = *(undefined4 *)(local_40 + 0x3a4);
        local_34[10] = *(undefined4 *)(local_40 + 0x3a8);
        local_34[0xb] = *(undefined4 *)(local_40 + 0x3ac);
        local_34[0xc] = *(undefined4 *)(local_40 + 0x3b0);
        local_34[0xd] = *(undefined4 *)(local_40 + 0x3b4);
        local_34[0x21] = *(undefined4 *)(local_40 + 0x1cc);
        if ((*(uint *)(local_40 + 0xdc8) & 0x800) != 0) {
          local_34[0x22] = *(undefined4 *)(local_40 + 0x1d0);
        }
        if ((*(uint *)(local_40 + 0xdc8) & 0x80000000) != 0) {
          local_34[0x23] = *(undefined4 *)(local_40 + 0x1d4);
        }
        if ((*(uint *)(local_40 + 0xdc8) & 0x1000) != 0) {
          *(undefined1 *)(local_34 + 0x20) = 1;
        }
        if (*(int *)(local_40 + 0x10) != 0) {
          local_50 = *(int *)(local_40 + 0x6d0) - *(int *)(local_40 + 0x6cc) >> 2;
          eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cSPConversationAction_SP::cSPConversationAction((void *)(local_40 + 0x704),local_50);
          FUN_004cd3c0((void *)(local_40 + 0x73c),local_50);
          for (local_54 = 0; local_54 < (int)local_50; local_54 = local_54 + 1) {
            *(undefined4 *)(*(int *)(local_40 + 0x704) + local_54 * 4) =
                 *(undefined4 *)(*(int *)(*(int *)(local_40 + 0x6cc) + local_54 * 4) + 0x180);
            *(undefined4 *)(*(int *)(local_40 + 0x73c) + local_54 * 4) =
                 *(undefined4 *)(*(int *)(*(int *)(local_40 + 0x6cc) + local_54 * 4) + 0x8c);
          }
        }
        local_60 = 8;
        local_6c[2] = *(int *)(local_40 + 0x708) - *(int *)(local_40 + 0x704) >> 2;
        if (local_6c[2] < 9) {
          local_31c = local_6c + 2;
        }
        else {
          local_31c = &local_60;
        }
        local_30 = *local_31c;
        local_34[0x24] = local_30;
        for (local_58 = 0; local_58 < local_30; local_58 = local_58 + 1) {
          local_34[local_58 + 0x25] = *(undefined4 *)(*(int *)(local_40 + 0x704) + local_58 * 4);
          local_34[local_58 + 0x2d] = *(undefined4 *)(*(int *)(local_40 + 0x73c) + local_58 * 4);
        }
        local_6c[1] = 8;
        local_6c[0] = *(int *)(local_40 + 0x4cc) - *(int *)(local_40 + 0x4c8) >> 5;
        if (local_6c[0] < 9) {
          local_320 = local_6c;
        }
        else {
          local_320 = local_6c + 1;
        }
        local_38 = *local_320;
        if (local_5 != '\0') {
          local_38 = 0;
        }
        local_34[0x35] = local_38;
        local_3c = *(undefined4 **)(local_40 + 0x4c8);
        for (local_5c = 0; local_5c < local_38; local_5c = local_5c + 1) {
          local_34[local_5c + 0x36] = *local_3c;
          local_34[local_5c + 0x3e] = local_3c[1];
          puVar4 = local_34 + local_5c * 3 + 0x46;
          *puVar4 = local_3c[2];
          puVar4[1] = local_3c[3];
          puVar4[2] = local_3c[4];
          puVar4 = local_34 + local_5c * 3 + 0x5e;
          *puVar4 = local_3c[5];
          puVar4[1] = local_3c[6];
          puVar4[2] = local_3c[7];
          local_3c = local_3c + 8;
        }
      }
      *(undefined4 *)(local_10 + 8) = *(undefined4 *)((int)local_1c + 0xc);
      uVar1 = *(undefined4 *)((int)local_1c + 0x10);
      *(undefined4 *)(local_10 + 0xc) = uVar1;
      *(undefined4 *)(local_10 + 0x10) = *(undefined4 *)((int)local_1c + 0x14);
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar2;
}


undefined4 __thiscall FUN_004b0010(void *this,int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x3c609f8,this);
  }
  return uVar1;
}


void __thiscall FUN_004b0a10(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  void *local_f8;
  uint local_f4;
  uint local_f0;
  undefined4 local_c8;
  undefined4 *local_c4;
  void *local_bc;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined4 *local_b4;
  undefined4 *local_b0;
  void *local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0;
  void *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined1 local_8e;
  undefined1 local_8d;
  undefined4 *local_8c;
  undefined4 *local_88;
  void *local_84;
  int local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 *local_6c;
  undefined4 *local_64;
  undefined4 *local_5c;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  void *local_54;
  int local_50;
  void *local_4c;
  void *local_48;
  int local_44;
  void *local_40;
  undefined1 local_3a;
  undefined1 local_39;
  void *local_38;
  int local_34;
  void *local_30;
  int local_28;
  uint local_24;
  void *local_20;
  int local_1c;
  undefined4 *local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_f0 = 1;
    }
    else {
      local_f0 = local_1c << 1;
    }
    local_24 = local_f0;
    if (local_1c + param_2 < local_f0) {
      local_f4 = local_f0;
    }
    else {
      local_f4 = local_1c + param_2;
    }
    local_14 = local_f4;
    if (local_f4 == 0) {
      local_f8 = (void *)0x0;
    }
    else {
      local_f8 = (void *)FUN_0042dee0((int)this + 0xc,local_f4 << 2,4,0);
    }
    local_20 = local_f8;
    local_bc = *(void **)this;
    local_b5 = 1;
    iVar2 = (int)param_1 - (int)local_bc;
    pvVar1 = memcpy(local_f8,local_bc,(int)param_1 - (int)local_bc);
    local_c4 = (undefined4 *)((int)pvVar1 + (iVar2 >> 2) * 4);
    local_b6 = 1;
    local_b4 = local_c4;
    local_18 = local_c4;
    FUN_0042efc0(&local_c8,local_c4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined4 *)((int)pvVar1 + (iVar2 - (int)param_1 >> 2) * 4);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_20;
    *(undefined4 **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) + param_2 * -4);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      SP::cActionCircle::PackWedgeAutoSize(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_5c = local_8 + -param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove(local_8 + -((int)local_5c - (int)param_1 >> 2),param_1,(int)local_5c - (int)param_1);
      for (local_64 = param_1; local_64 != param_1 + param_2; local_64 = local_64 + 1) {
        *local_64 = local_c;
      }
    }
    else {
      local_78 = *(undefined4 **)((int)this + 4);
      local_74 = local_78;
      local_6c = local_78;
      FUN_0042efc0(&local_70,local_78,param_2 - local_10,&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      local_a8 = *(void **)((int)this + 4);
      local_a4 = local_8;
      local_a0 = param_1;
      local_88 = local_8;
      local_8c = param_1;
      local_98 = local_8;
      local_94 = param_1;
      local_8e = 1;
      local_8d = 1;
      local_9c = local_a8;
      local_84 = local_a8;
      SP::cActionCircle::PackWedgeAutoSize(&local_7c,param_1,(int)local_8,local_a8);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      for (local_b0 = param_1; local_b0 != local_8; local_b0 = local_b0 + 1) {
        *local_b0 = local_c;
      }
    }
  }
  return;
}


SP::cSPCommManager::ShowCommEvent(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x76) {
    if (local_8 != (void *)0x0) {
      eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_EA::AutoRefCount_SP::cCity(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x1d8);
  }
  *param_1 = local_8;
  return param_1;
}


SP::cSPCommManager::ShowCommEvent(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    if (local_8 != (void *)0x0) {
      eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x18);
  }
  *param_1 = local_8;
  return param_1;
}


uint __thiscall FUN_004b2bb0(void *this,undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int local_58;
  int local_44 [4];
  undefined1 local_34 [12];
  int local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int *local_14;
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_14 = (int *)0x0;
  local_8 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  SP::cSPCommParser::GetConditions(*(undefined4 **)((int)this + 0x134));
  SP::cSPCommParser::GetConditions((int)this + 0x128);
  SP::cSPCommParser::GetConditions((undefined4 *)((int)this + 0xc),*(undefined4 **)((int)this + 0xc),
               *(undefined4 **)((int)this + 0x10));
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar3 = FUN_0041d870((int *)&local_14);
  uVar4 = (**(code **)(*piVar2 + 0x2c))(param_1,DAT_015d6cc8,piVar3);
  if (local_14 == (int *)0x0) {
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    cVar1 = (**(code **)(*local_14 + 0x1c))(0xb0e066a7);
    if (cVar1 != '\0') {
      local_1c = (undefined4 *)(**(code **)(*local_14 + 0x28))(0xb0e066a7);
      if ((*(ushort *)(local_1c + 4) & 0x30) == 0) {
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_58 = 0;
        }
        else {
          local_58 = 1;
        }
      }
      else {
        local_58 = local_1c[2];
      }
      local_10 = local_58;
      if ((*(ushort *)(local_1c + 4) & 0x30) == 0) {
        local_8 = local_1c;
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_8 = (undefined4 *)0x0;
        }
      }
      else {
        local_8 = (undefined4 *)*local_1c;
      }
    }
    cVar1 = (**(code **)(*local_14 + 0x1c))(0xb0e066a8);
    if (cVar1 != '\0') {
      local_20 = (undefined4 *)(**(code **)(*local_14 + 0x28))(0xb0e066a8);
      if ((*(ushort *)(local_20 + 4) & 0x30) == 0) {
        local_18 = local_20;
        if (*(short *)((int)local_20 + 0x12) == 0) {
          local_18 = (undefined4 *)0x0;
        }
      }
      else {
        local_18 = (undefined4 *)*local_20;
      }
    }
    cVar1 = (**(code **)(*local_14 + 0x1c))(0xb0e066a9);
    if (cVar1 != '\0') {
      local_24 = (undefined4 *)(**(code **)(*local_14 + 0x28))(0xb0e066a9);
      if ((*(ushort *)(local_24 + 4) & 0x30) == 0) {
        local_c = local_24;
        if (*(short *)((int)local_24 + 0x12) == 0) {
          local_c = (undefined4 *)0x0;
        }
      }
      else {
        local_c = (undefined4 *)*local_24;
      }
    }
    for (local_28 = 0; local_28 < local_10; local_28 = local_28 + 1) {
      if ((local_8[local_28 * 3] != 0) && (local_8[local_28 * 3] != -0x169f522f)) {
        puVar5 = local_18 + local_28 * 3;
        local_44[0] = local_8[local_28 * 3];
        local_44[1] = *puVar5;
        local_44[2] = puVar5[1];
        local_44[3] = puVar5[2];
        FUN_004098a0(local_34,local_c + local_28 * 3);
        piVar3 = SP::DrawBehaviorInfo((void *)((int)this + 0xc),&local_28);
        piVar2 = local_44;
        for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar3 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
      }
    }
    *(undefined4 *)((int)this + 0x144) = param_1;
    uVar6 = eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_1_1_::reset(this,*(int *)((int)this + 0x148),*(int *)((int)this + 0x148));
    if (local_14 != (int *)0x0) {
      uVar6 = (**(code **)(*local_14 + 4))();
    }
    uVar4 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar4;
}


uint __thiscall FUN_004b3910(void *this,int *param_1,int param_2)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint local_80;
  uint local_60;
  uint local_5c;
  int *local_14;
  undefined1 local_10 [4];
  int local_c;
  int *local_8;
  
  if (param_1 != (int *)0x0) {
    SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_c,(int)this + 300);
    local_14 = eastl::allocate_memory_eastl::fixed_node_pool_32_32_4_0_1((void *)((int)this + 0x128),local_10,(uint *)&stack0x0000000c);
    if (*local_14 != local_c) {
      local_8 = (int *)eastl::vector_SP::cSPDialogText_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x128),(uint *)&stack0x0000000c);
      iVar1 = eastl::BitsetBase_5_::operator(param_1,local_8);
      if (iVar1 != 0) {
        return CONCAT31((int3)((uint)iVar1 >> 8),1);
      }
    }
    uVar2 = SP::cSPDialogText::_cSPDialogText(this,param_1);
    if ((uVar2 & 0xff) != 0) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    SP::cInteractionAgent::SetDebugDisplayStatus((void *)((int)this + 0xc),&local_60,&param_2);
    if (local_60 == local_5c) {
      local_80 = *(uint *)((int)this + 0x10);
    }
    else {
      local_80 = local_60;
    }
    in_EAX = local_80;
    if (local_80 != *(uint *)((int)this + 0x10)) {
      piVar3 = SP::DrawBehaviorInfo((void *)((int)this + 0xc),&param_2);
      piVar4 = piVar3;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *param_1 = *piVar4;
        piVar4 = piVar4 + 1;
        param_1 = param_1 + 1;
      }
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


void __thiscall FUN_004b4fa0(void *this,uint *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x11c;
    if (this_00 != (void *)0x0) {
      eastl::rbtree_node_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_::_scalar_deleting_destructor(this_00,param_1);
      *(char *)((int)this_00 + 0x118) = (char)param_1[0x46];
    }
  }
  else {
    SP::cSPCommParser::GetConditions(this,*(uint **)((int)this + 4),param_1);
  }
  return;
}


undefined4 * __thiscall FUN_004b5dd0(void *this,undefined4 *param_1)

{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  SP::cSPUISpace::HandleMessage(this,0x12,9,param_1,0x10,1);
  return this;
}


void * __thiscall FUN_004b5e50(void *this,void *param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)0x0;
  puVar2 = param_3;
  FUN_005673e0(&stack0xffffffe4,&param_2);
  eastl::vector_SP::cSPDialogText_const_eastl::sp_vector_allocator_::DoInsertValue(this,param_1,piVar1,puVar2);
  return param_1;
}


void * __thiscall FUN_004b5e90(void *this,void *param_1,uint *param_2)

{
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    if ((uint)local_10[4] < *param_2) {
      local_10 = (undefined4 *)*local_10;
    }
    else {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
  }
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,local_8);
  return param_1;
}


void * __thiscall FUN_004b5f00(void *this,void *param_1,undefined4 param_2,float *param_3)

{
  int *piVar1;
  float *pfVar2;
  
  piVar1 = (int *)0x0;
  pfVar2 = param_3;
  FUN_005673e0(&stack0xffffffe4,&param_2);
  eastl::vector_SP::cString_eastl::sp_vector_allocator_::DoInsertValue(this,param_1,piVar1,pfVar2);
  return param_1;
}


void * __thiscall FUN_004b5f40(void *this,void *param_1,float *param_2)

{
  bool bVar1;
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    bVar1 = SP::cSPConversationFactory::GetFactoryType(local_10 + 4,param_2);
    if (bVar1) {
      local_10 = (undefined4 *)*local_10;
    }
    else {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
  }
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,local_8);
  return param_1;
}


void __thiscall FUN_004b5fb0(void *this,int *param_1,int *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      (**(code **)(*(int *)*param_1 + 4))(this);
    }
  }
  return;
}


void * __cdecl FUN_004b64b0(uint *param_1,uint *param_2,void *param_3)

{
  void *local_2c;
  uint *local_28;
  
  local_2c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 0x47) {
    if (local_2c != (void *)0x0) {
      eastl::rbtree_node_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_::_scalar_deleting_destructor(local_2c,local_28);
      *(char *)((int)local_2c + 0x118) = (char)local_28[0x46];
    }
    local_2c = (void *)((int)local_2c + 0x11c);
  }
  eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_1_1_::DoInsertValueImpl(param_1,param_2,(int)param_3);
  return local_2c;
}


void * __cdecl FUN_004b6a30(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_40;
  void *local_1c;
  
  local_1c = param_3;
  for (local_40 = param_1; local_40 != param_2; local_40 = local_40 + 0x47) {
    if (local_1c != (void *)0x0) {
      eastl::rbtree_node_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_::_scalar_deleting_destructor(local_1c,local_40);
      *(undefined1 *)((int)local_1c + 0x118) = *(undefined1 *)(local_40 + 0x46);
    }
    local_1c = (void *)((int)local_1c + 0x11c);
  }
  return local_1c;
}


eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_1_1_::DoCopySubtree(void *this,void *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int local_10;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  piVar1 = (int *)eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_1_1_::DoInsertValue(this,param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,piVar1);
  return param_1;
}


eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_1_1_::DoCopySubtree(void *this,void *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int local_10;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  piVar1 = (int *)eastl::vector_SP::cString_eastl::sp_vector_allocator_::push_back(this,param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,piVar1);
  return param_1;
}


undefined4 * __thiscall FUN_004b74d0(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_50;
  
  if (param_1 == 0) {
    local_50 = (undefined4 *)0x0;
  }
  else {
    local_50 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 5,4,0);
  }
  SP::cSPCommParser::GetDialogResponses(param_2,param_3,local_50);
  return local_50;
}


