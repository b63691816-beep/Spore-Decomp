float10 __cdecl FUN_004b8900(int *param_1,double param_2,double param_3)

{
  double dVar1;
  float10 fVar2;
  
  fVar2 = SP::cSPUISpace::AddPosseUIForUFO(param_1);
  fVar2 = fVar2 * (float10)(param_3 - param_2) + (float10)param_2;
  dVar1 = (double)fVar2;
  if (fVar2 < (float10)param_3) {
    if (param_2 <= dVar1) {
      fVar2 = (float10)dVar1;
    }
    else {
      fVar2 = (float10)param_2;
    }
  }
  else {
    fVar2 = (float10)param_3;
  }
  return fVar2;
}


undefined1 * FUN_004b8950(undefined1 *param_1,int param_2,int param_3)

{
  if (param_2 == param_3) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  return param_1;
}


eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationAnimationGroup_1_1_::DoInsertValueImpl(void *this,undefined1 *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_3 + 0x2c))(param_4,this);
  FUN_004b8950(param_1,*(int *)(param_2 + 0x20),iVar1);
  return param_1;
}


undefined1 * FUN_004b8ab0(undefined1 *param_1,int param_2,int param_3)

{
  FUN_004b8950(param_1,*(int *)(param_2 + 0x24),*(int *)(param_3 + 0x1c));
  return param_1;
}


undefined4 * __thiscall FUN_004b8fe0(void *this,uint param_1)

{
  *(undefined ***)this = &PTR_purecall_013ef824;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __fastcall FUN_004b9010(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_SP::Audio::cEAPDVoiceManager::_scalar_deleting_destructor;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = &PTR_eastl::hash_map_unsigned_int_unsigned_int_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_EA::Audio::eastl_tag_audio_0_::operator;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[5] = &PTR_eastl::hash_map_unsigned_int_unsigned_int_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_EA::Audio::eastl_tag_audio_0_::operator;
  *param_1 = &PTR_eastl::hash_map_unsigned_int_unsigned_int_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_EA::Audio::eastl_tag_audio_0_::operator;
  param_1[2] = &PTR_LAB_013ef84c;
  param_1[3] = &PTR_purecall_013ef844;
  param_1[4] = &PTR_purecall_013ef83c;
  param_1[5] = &PTR_LAB_013ef834;
  return param_1;
}


void __fastcall FUN_004b9140(int param_1)

{
  undefined4 *puVar1;
  
  if ((((*(int *)(param_1 + 8) != 0) &&
       (puVar1 = *(undefined4 **)(param_1 + 8), *(short *)(puVar1 + 1) != 0)) &&
      (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
      *(short *)((int)puVar1 + 6) == 0)) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


void __fastcall FUN_004b9570(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x1c);
  piVar1 = SP::cSPCommParser::GetNumResponses(*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c),(int *)&stack0x00000004)
  ;
  FUN_004b97e0((void *)(param_1 + 0x18),piVar1,piVar2);
  return;
}


int * __thiscall FUN_004b97e0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *local_3c;
  int *local_28;
  int *local_24;
  
  piVar1 = *(int **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != piVar1; local_24 = local_24 + 1) {
    FUN_0041d980(local_28,*local_24);
    local_28 = local_28 + 1;
  }
  piVar1 = *(int **)((int)this + 4);
  for (local_3c = local_28; local_3c < piVar1; local_3c = local_3c + 1) {
    if (*local_3c != 0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(*local_3c + 4));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}


undefined4 * __thiscall FUN_004b9d10(void *this,uint param_1)

{
  SP::cSPCommParser::GetAnimFileID(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined1 __thiscall FUN_004ba150(void *this,undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar8;
  undefined4 *local_1c0;
  char local_1b9;
  undefined4 *local_1b8;
  undefined4 *local_1b4;
  int *local_1b0;
  undefined4 *local_1ac;
  undefined4 *local_1a8;
  int *local_1a4;
  undefined4 *local_1a0;
  int local_10c;
  undefined4 *local_108;
  undefined4 local_104;
  undefined4 *local_100;
  int *local_fc;
  undefined4 *local_f8;
  undefined4 *local_f4;
  undefined4 *local_f0;
  undefined1 local_ec [36];
  undefined4 local_c8 [9];
  void *local_a4;
  undefined1 local_9e;
  char local_9d;
  undefined4 *local_9c;
  int *local_98;
  uint local_94;
  uint local_90;
  int local_8c;
  uint local_88;
  uint local_84;
  float local_80;
  int *local_7c;
  char local_75;
  uint local_74;
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  float local_44;
  ushort local_40;
  short local_3e;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c [9];
  undefined1 local_5;
  
  local_5 = 0;
  if (*(int *)((int)this + 0x18) == -0x205260af) {
    local_a4 = (void *)SP::cMeshSimplifier::Simplify(0xac,"Editor/cEditorResource",0);
    if (local_a4 == (void *)0x0) {
      local_f0 = (undefined4 *)0x0;
    }
    else {
      local_f0 = SP::SPCreatureProxy::InitParticleStateFromBody(local_a4,(int)this);
    }
    local_48 = local_f0;
    if (local_f0 != (undefined4 *)0x0) {
      (**(code **)*local_f0)();
    }
    local_48[6] = 0x9ea3031a;
    local_f4 = local_48;
    local_48[0x11] = local_48[0xe];
    local_48[0x12] = local_48[0xf];
    local_48[0x13] = local_48[0x10];
    local_44 = 0.0;
    FUN_00409c00(&local_6c);
    FUN_00409930(&local_40);
    local_70 = 0;
    local_f8 = local_48;
    local_fc = local_48 + 0x26;
    local_74 = (local_48[0x27] - *local_fc) / 0x1d8;
    for (; local_70 < local_74; local_70 = local_70 + 1) {
      local_100 = local_48;
      local_7c = (int *)(local_70 * 0x1d8 + local_48[0x26]);
      local_75 = '\x01';
      if ((local_7c[1] == -0x3ea3057c) && (local_104 = 0x40616000, *local_7c == 0x40616000)) {
        local_6c = 0xbe428f5c;
        local_68 = 0xbd8f5c29;
        local_64 = -0.35;
        local_60 = 0x3e428f5c;
        local_5c = 0x3d8f5c29;
        local_58 = 0x3cf5c28f;
      }
      else {
        piVar3 = (int *)FUN_00401010();
        local_75 = (**(code **)(*piVar3 + 0x54))
                             (local_7c[1],*local_7c,local_7c + 0x25,local_7c[0x24],&local_6c,
                              &local_60);
      }
      if (local_75 != '\0') {
        local_3c = local_7c[5];
        local_38 = local_7c[6];
        local_34 = local_7c[7];
        local_40 = local_40 | 4;
        local_3e = local_3e + 1;
        local_108 = _Unchecked_idl0<>(local_ec,(int)(local_7c + 0x17),(float *)(local_7c + 0xe));
        puVar5 = local_108;
        puVar8 = local_c8;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar5 = local_c8;
        puVar8 = local_2c;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        local_40 = local_40 | 2;
        local_10c = local_7c[4];
        local_3e = local_3e + 2;
        local_30 = local_10c;
        FUN_00409dd0(&local_6c,&local_40);
        local_80 = local_64;
        if (local_64 < local_44) {
          local_44 = local_64;
        }
      }
    }
    local_84 = 0;
    local_1a0 = local_48;
    local_1a4 = local_48 + 0x26;
    local_88 = (local_48[0x27] - *local_1a4) / 0x1d8;
    for (; local_84 < local_88; local_84 = local_84 + 1) {
      local_1a8 = local_48;
      local_8c = local_84 * 0x1d8 + local_48[0x26];
      *(float *)(local_8c + 0x1c) = *(float *)(local_8c + 0x1c) - local_44;
    }
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_90 = 0;
    local_1ac = local_48;
    local_1b0 = local_48 + 0x26;
    local_94 = (local_48[0x27] - *local_1b0) / 0x1d8;
    for (; local_90 < local_94; local_90 = local_90 + 1) {
      local_1b4 = local_48;
      local_9c = (undefined4 *)(local_90 * 0x1d8 + local_48[0x26]);
      piVar3 = (int *)FUN_00401010();
      local_98 = (int *)(**(code **)(*piVar3 + 0x58))(local_9c[1],*local_9c);
      if (local_98 != (int *)0x0) {
        local_9d = '\0';
        if (((local_98 == (int *)0x0) ||
            (cVar2 = (**(code **)(*local_98 + 0x24))(0x655296a,&local_1b8), cVar2 == '\0')) ||
           (*(short *)((int)local_1b8 + 0x12) != 1)) {
          local_1b9 = '\0';
        }
        else {
          pcVar4 = (char *)FUN_0041e920(local_1b8);
          local_9d = *pcVar4;
          local_1b9 = '\x01';
        }
        if ((local_1b9 != '\0') && (local_9d != '\0')) {
          puVar5 = &DAT_015d8364;
          puVar8 = local_9c + 0x17;
          for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar8 = puVar8 + 1;
          }
        }
        local_9e = 0;
        if (((local_98 == (int *)0x0) ||
            (cVar2 = (**(code **)(*local_98 + 0x24))(0x6554604,&local_1c0), cVar2 == '\0')) ||
           (*(short *)((int)local_1c0 + 0x12) != 1)) {
          bVar1 = false;
        }
        else {
          puVar5 = FUN_0041e920(local_1c0);
          local_9e = *(undefined1 *)puVar5;
          bVar1 = true;
        }
        if ((bVar1) && (ABS((float)local_9c[5]) < 0.001)) {
          if ((float)local_9c[0x12] <= 0.0) {
            if ((DAT_015d80b0 & 8) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 8;
              DAT_015d8080 = 0x3f800000;
              DAT_015d8084 = 0;
              DAT_015d8088 = 0;
            }
            if ((DAT_015d80b0 & 0x10) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 0x10;
              DAT_015d8074 = 0;
              DAT_015d8078 = 0;
              DAT_015d807c = 0x3f800000;
            }
            if ((DAT_015d80b0 & 0x20) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 0x20;
              DAT_015d8068 = 0;
              DAT_015d806c = 0xbf800000;
              DAT_015d8070 = 0;
            }
            local_9c[0xe] = DAT_015d8074;
            local_9c[0xf] = DAT_015d8078;
            local_9c[0x10] = DAT_015d807c;
            local_9c[0x11] = DAT_015d8068;
            local_9c[0x12] = DAT_015d806c;
            local_9c[0x13] = DAT_015d8070;
            local_9c[0x14] = DAT_015d8080;
            local_9c[0x15] = DAT_015d8084;
            local_9c[0x16] = DAT_015d8088;
            puVar5 = &DAT_015d8364;
            puVar8 = local_9c + 0x17;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar8 = puVar8 + 1;
            }
          }
          else {
            if ((DAT_015d80b0 & 1) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 1;
              DAT_015d80a4 = 0x3f800000;
              DAT_015d80a8 = 0;
              DAT_015d80ac = 0;
            }
            if ((DAT_015d80b0 & 2) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 2;
              DAT_015d8098 = 0;
              DAT_015d809c = 0;
              DAT_015d80a0 = 0xbf800000;
            }
            if ((DAT_015d80b0 & 4) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 4;
              DAT_015d808c = 0;
              DAT_015d8090 = 0x3f800000;
              DAT_015d8094 = 0;
            }
            local_9c[0xe] = DAT_015d8098;
            local_9c[0xf] = DAT_015d809c;
            local_9c[0x10] = DAT_015d80a0;
            local_9c[0x11] = DAT_015d808c;
            local_9c[0x12] = DAT_015d8090;
            local_9c[0x13] = DAT_015d8094;
            local_9c[0x14] = DAT_015d80a4;
            local_9c[0x15] = DAT_015d80a8;
            local_9c[0x16] = DAT_015d80ac;
            puVar5 = &DAT_015d8364;
            puVar8 = local_9c + 0x17;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar8 = puVar8 + 1;
            }
          }
        }
        uVar6 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_98,0xf45f59d7,&local_54,unaff_EDI,unaff_ESI);
        if ((uVar6 & 0xff) != 0) {
          local_9c[1] = local_54;
          *local_9c = local_4c;
        }
      }
    }
    *param_1 = local_48;
    local_5 = 1;
  }
  return local_5;
}


uint * __thiscall FUN_004babe0(void *this,uint *param_1)

{
  cSPTransform::TransformVector(param_1,(int)this,DAT_015da860);
  return param_1;
}


undefined4 * __fastcall FUN_004bacc0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return param_1;
}


undefined1 __cdecl FUN_004bafc0(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  int *local_98;
  undefined4 *local_80;
  undefined1 local_49;
  int *local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_8 = param_1[2];
  local_10 = *param_1;
  local_c = 0xf43029a;
  if (((uint)param_1[2] >> 0x18 & 0x1f) == 1) {
    local_1c = param_1[2] & 0xe0ffffff;
    local_24 = *param_1;
    local_20 = param_1[1];
    local_28 = (int *)0x0;
    piVar3 = FUN_0041d870((int *)&local_28);
    cVar1 = FUN_004bafc0(&local_24,piVar3);
    if (cVar1 == '\0') {
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))();
      }
      local_49 = 0;
    }
    else {
      pvVar4 = (void *)SP::cMeshSimplifier::Simplify(0x128,"Editor",0);
      if (pvVar4 == (void *)0x0) {
        local_80 = (undefined4 *)0x0;
      }
      else {
        local_80 = FUN_0046a630(pvVar4,(int)local_28);
      }
      if (local_80 != (undefined4 *)0x0) {
        (**(code **)*local_80)();
      }
      FUN_0046a8a0((int)local_80);
      local_80[2] = local_10;
      local_80[3] = local_c;
      local_80[4] = local_8;
      *param_2 = (int)local_80;
      local_49 = 1;
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))();
      }
    }
  }
  else {
    local_18 = (int *)0x0;
    piVar3 = FUN_0041d870((int *)&local_18);
    cVar1 = (**(code **)(*local_14 + 0xc))(&local_10,piVar3,0,0,0,0);
    if (cVar1 == '\0') {
      piVar3 = FUN_0041d870((int *)&local_18);
      cVar1 = (**(code **)(*local_14 + 0xc))(param_1,piVar3,0,0,0,0);
      if (cVar1 != '\0') {
        pvVar4 = (void *)FUN_00421eb0((int *)&local_18);
        if (pvVar4 == (void *)0x0) {
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 4))();
          }
          return 0;
        }
        iVar5 = *(int *)((int)pvVar4 + 0x18);
        if ((((((iVar5 != -0x205260af) && (iVar5 != -0x615cfce6)) && (iVar5 != 0x372e2c04)) &&
             ((iVar5 != -0x333ca3ba && (iVar5 != 0x65672ade)))) &&
            ((iVar5 != 0x4178b8e8 && ((iVar5 != 0x37148141 && (iVar5 != -0x47996137)))))) &&
           ((iVar5 != -0x4328c177 && (iVar5 != 0x6d5c48c)))) {
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 4))();
          }
          return 0;
        }
        puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x128,"Editor",0);
        if (puVar6 == (undefined4 *)0x0) {
          local_98 = (int *)0x0;
        }
        else {
          local_98 = SP::cSPCommParser::GetAnimFileID(puVar6);
        }
        if (local_98 != (int *)0x0) {
          (**(code **)*local_98)();
        }
        cVar1 = FUN_0046d840(pvVar4,local_98);
        if (cVar1 != '\0') {
          local_98[2] = local_10;
          local_98[3] = local_c;
          local_98[4] = local_8;
          SP::cCityWalls::UpdateDome(0xb,(int)local_98);
          SP::cCityWalls::UpdateLotPositions(local_98);
          bVar2 = FUN_006a25a0(DAT_015fd918,0x26cd3c9);
          if (bVar2) {
            EA::COM::interface_cast_SP::cCommodityNode_SP::cGameData_EA::AutoRefCount(local_98,'\x01');
          }
          *param_2 = (int)local_98;
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 4))();
          }
          return 1;
        }
        if (local_98 != (int *)0x0) {
          (**(code **)(*local_98 + 4))();
        }
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))();
      }
      local_49 = 0;
    }
    else {
      iVar5 = anonymous_namespace_::GetTimeOfDay_cSPCreatureCitizen((int *)&local_18);
      if (iVar5 == 0) {
        if (local_18 != (int *)0x0) {
          (**(code **)(*local_18 + 4))();
        }
        local_49 = 0;
      }
      else {
        *param_2 = iVar5;
        local_49 = 1;
      }
    }
  }
  return local_49;
}


undefined4 __cdecl FUN_004bbd20(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == '\0') || (param_1 != 0x8a)) {
    switch(param_1) {
    case 0x61:
      uVar1 = 0x3d97a8e4;
      break;
    case 0x62:
      uVar1 = 0x2b978c46;
      break;
    case 99:
      uVar1 = 0x2399be55;
      break;
    case 100:
      uVar1 = 0x24682294;
      break;
    case 0x65:
      uVar1 = 0x476a98c7;
      break;
    case 0x66:
      uVar1 = 0x438f6347;
      break;
    default:
      uVar1 = 0xffffffff;
      break;
    case 0xc0:
      uVar1 = 0x4f684a4;
    }
  }
  else {
    uVar1 = 0x366a930d;
  }
  return uVar1;
}


undefined4 __cdecl FUN_004bbe20(uint param_1,char param_2)

{
  if ((param_2 != '\0') && (param_1 == 0x366a930d)) {
    return 1;
  }
  if (param_1 < 0x3d97a8e5) {
    if ((((param_1 == 0x3d97a8e4) || (param_1 == 0x2399be55)) || (param_1 == 0x24682294)) ||
       (param_1 == 0x2b978c46)) {
      return 1;
    }
  }
  else {
    if (param_1 == 0x438f6347) {
      return 1;
    }
    if (param_1 == 0x476a98c7) {
      return 1;
    }
  }
  return 0;
}


undefined1 FUN_004bc290(int param_1,int param_2)

{
  undefined1 local_c;
  
  if (param_1 == 0x1a99b06b) {
    if ((((param_2 == 0x2b978c46) || (param_2 == 0x2399be55)) || (param_2 == 0x24682294)) ||
       (((param_2 == 0x476a98c7 || (param_2 == 0x438f6347)) || (param_2 == 0x3d97a8e4)))) {
      local_c = 1;
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}


eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_eastl::multimap_enum_SP::eCreatureSchedulerVerb_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::multimap_enum_SP::eCreatureSchedulerVerb_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index(void *this,int *param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *local_38;
  int *local_28;
  undefined1 local_22;
  int *local_8;
  
  local_8 = (int *)0x0;
  uVar3 = FUN_004bbe20(param_4,'\0');
  if ((uVar3 & 0xff) == 0) {
    if (param_4 != 0xf43029a) {
      return 0;
    }
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x128,"Editor",0);
    if (puVar4 == (undefined4 *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = SP::cSPCommParser::GetAnimFileID(puVar4);
    }
    if (local_38 != (int *)0x0) {
      if (local_38 != (int *)0x0) {
        (**(code **)*local_38)();
      }
      local_8 = local_38;
    }
  }
  else {
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xac,"Editor",0);
    if (puVar4 == (undefined4 *)0x0) {
      local_28 = (int *)0x0;
    }
    else {
      local_28 = SP::cSPCommParser::GetResponseFromIndex(puVar4);
    }
    if (local_28 != (int *)0x0) {
      (**(code **)*local_28)();
    }
    SP::cCityWalls::UpdateDome(10,(int)local_28);
    if (local_28 != (int *)0x0) {
      if (local_28 != (int *)0x0) {
        (**(code **)*local_28)();
      }
      local_8 = local_28;
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))();
    }
  }
  cVar2 = (**(code **)(*(int *)this + 0x24))(param_1,local_8,param_3,param_4);
  if (cVar2 == '\0') {
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
    local_22 = 0;
  }
  else {
    piVar5 = (int *)(**(code **)(*param_1 + 0x10))();
    iVar1 = piVar5[2];
    local_8[2] = *piVar5;
    local_8[3] = param_4;
    local_8[4] = iVar1;
    *param_2 = local_8;
    local_22 = 1;
  }
  return local_22;
}


eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::multimap_enum_SP::eCreatureSchedulerVerb_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::multimap_enum_SP::eCreatureSchedulerVerb_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash(void *this,int *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *this_00;
  undefined1 local_10;
  
  if (param_4 == 0xf43029a) {
    iVar1 = eastl::vector_SP::cDamageDisplay::cDamageStats_eastl::sp_vector_allocator_::erase(this,param_1);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_2 + 0x18))();
      uVar3 = FUN_004bf770(piVar2,iVar1);
      if ((uVar3 & 0xff) != 0) {
        return 1;
      }
    }
    local_10 = 0;
  }
  else {
    uVar3 = FUN_004bbe20(param_4,'\0');
    if (((uVar3 & 0xff) == 0) && (param_4 != 0x1a99b06b)) {
      local_10 = 0;
    }
    else {
      piVar2 = (int *)(**(code **)(*param_2 + 0x18))();
      local_10 = FUN_004bcc50(this_00,piVar2,param_1,param_4);
    }
  }
  return local_10;
}


char __thiscall FUN_004bc6d0(void *this,int *param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  void *pvVar3;
  size_t sVar4;
  uint uVar5;
  bool bVar6;
  undefined1 local_42f4;
  char local_42f0;
  int local_42c4;
  undefined1 local_42c0 [17076];
  int local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x4bc6dd;
  local_c = FUN_004b0010(this,param_2);
  if (local_c == 0) {
    uStack_8._3_1_ = '\0';
  }
  else {
    uStack_8._3_1_ = '\x01';
    if (param_3 == 0x1a99b06b) {
      uVar2 = SP::cDamageDisplay::DamageDisplayUpdate(param_2,param_1,param_2);
      uStack_8._3_1_ = (char)uVar2;
    }
    else {
      eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::multimap_enum_SP::eCreatureSchedulerVerb_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::multimap_enum_SP::eCreatureSchedulerVerb_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(&local_42c4,(int)local_42c0,15000,'\0');
      SP::cCreatureScheduler::Init(&local_42c4,local_c);
      bVar6 = false;
      while ((uStack_8._3_1_ != '\0' && (!bVar6))) {
        pvVar3 = (void *)SP::cCreatureScheduler::Instance(&local_42c4,0x200);
        if (pvVar3 == (void *)0x0) {
          uStack_8._3_1_ = '\0';
        }
        else {
          sVar4 = (**(code **)(*param_1 + 0x30))(pvVar3,0x200);
          bVar6 = sVar4 != 0x200;
          if ((sVar4 == 0xffffffff) ||
             (cVar1 = SP::cSPCreatureBase::GetCurrentAttackIndex(&local_42c4,pvVar3,sVar4,bVar6), cVar1 == '\0')) {
            local_42f0 = '\0';
          }
          else {
            local_42f0 = '\x01';
          }
          uStack_8._3_1_ = local_42f0;
        }
      }
      if ((uStack_8._3_1_ == '\0') || (uVar5 = FUN_004be5d0((int)&local_42c4), (uVar5 & 0xff) == 0))
      {
        local_42f4 = 0;
      }
      else {
        local_42f4 = 1;
      }
      uStack_8 = CONCAT13(local_42f4,(undefined3)uStack_8);
      FUN_004bdae0(&local_42c4);
      if ((local_42c4 != 0) && ((*(uint *)(local_42c4 + 0x10) & 0x40000000) != 0)) {
        eastl::rbtree_enum_SP::eCreatureSchedulerVerb_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_1_0_::DoInsertValueImpl(&local_42c4);
      }
    }
  }
  return uStack_8._3_1_;
}


undefined1 __thiscall FUN_004bcc50(void *this,int *param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  void *this_00;
  uint local_a7c;
  uint local_a6c;
  ushort local_a34 [64];
  int local_9b4;
  int local_9b0;
  ulong local_9ac;
  int local_9a8;
  int local_9a4;
  int local_9a0;
  int local_99c;
  int local_998;
  uint local_994;
  uint local_990;
  int local_98c;
  uint local_988;
  uint local_984;
  uint *local_980;
  int local_97c [71];
  int local_860 [8];
  uint local_840;
  uint local_83c;
  uint local_428;
  uint local_424;
  uint local_420;
  int local_c;
  undefined1 local_5;
  
  local_c = FUN_004b0010(this,param_2);
  if (local_c == 0) {
    local_5 = 0;
  }
  else {
    local_5 = 1;
    if (param_3 == 0x1a99b06b) {
      uVar2 = SP::cDamageDisplay::DamageDisplayUpdate(param_2,param_1,param_2);
      local_5 = (undefined1)uVar2;
    }
    else {
      FUN_004c01b0(local_97c);
      FUN_00901a10(local_860,1,0);
      SP::DebugDrawTerraformCubemapSpecies(local_860,param_1,1);
      FUN_00901960(local_860);
      FUN_00901b30(local_860);
      eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"formatversion",0x12);
      FUN_00901b30(local_860);
      local_980 = (uint *)(local_c + 0x18);
      eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"modeltype",*local_980);
      if ((local_980[2] != 0xcdcdcdcd) &&
         (((local_980[2] != 0 || (local_980[3] != 0)) || (local_980[4] != 0)))) {
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"skineffect1",local_980[2]);
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"skineffect2",local_980[3]);
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"skineffect3",local_980[4]);
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"skineffectseed1",local_980[5]);
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"skineffectseed2",local_980[6]);
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"skineffectseed3",local_980[7]);
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"skincolor1",(float *)(local_980 + 8));
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"skincolor2",(float *)(local_980 + 0xb));
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"skincolor3",(float *)(local_980 + 0xe));
      }
      eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"zcorpscore",local_980[1]);
      FUN_00901b90(local_860);
      local_428 = (*(int *)(local_c + 0x9c) - *(int *)(local_c + 0x98)) / 0x1d8;
      FUN_00901b30(local_860);
      SP::DebugDrawTerraformCubemapScores(local_860,L"count",&_Format_013f01bc);
      eastl::vector_SP::cDamageDisplay::cDamageStats_eastl::sp_vector_allocator_::DoInsertValue(&local_424,local_428,0xffffffff);
      eastl::vector_SP::cDamageDisplay::cDamageStats_eastl::sp_vector_allocator_::DoInsertValue(&local_840,local_428,0xffffffff);
      for (local_984 = 0; (int)local_984 < (int)local_428; local_984 = local_984 + 1) {
        local_98c = local_984 * 0x1d8 + *(int *)(local_c + 0x98);
        local_988 = *(uint *)(local_98c + 8);
        if ((local_988 < local_428) && (local_988 != local_984)) {
          *(undefined4 *)(local_840 + local_984 * 4) = *(undefined4 *)(local_424 + local_988 * 4);
          *(uint *)(local_424 + local_988 * 4) = local_984;
        }
      }
      for (local_990 = 0; (int)local_990 < (int)local_428; local_990 = local_990 + 1) {
        local_99c = local_990 * 0x1d8 + *(int *)(local_c + 0x98);
        FUN_00901b30(local_860);
        FUN_004c0530(local_97c,L"0x%08x, 0x%08x");
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::resize(this_00,local_860,L"blockid",local_97c[0]);
        FUN_00901b30(local_860);
        if (*(int *)(local_99c + 0x84) != 3) {
          eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"limbtype",*(ulong *)(local_99c + 0x84));
          eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"musclescale",*(float *)(local_99c + 0x88));
        }
        if (*(float *)(local_99c + 0x8c) != 0.0) {
          eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"basemusclescale",*(float *)(local_99c + 0x8c));
        }
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"scale",*(float *)(local_99c + 0x10));
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"position",(float *)(local_99c + 0x14));
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"triangledirection",(float *)(local_99c + 0x20));
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"trianglepickorigin",(float *)(local_99c + 0x2c));
        FUN_00901b30(local_860);
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"row0",(float *)(local_99c + 0x38));
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"row1",(float *)(local_99c + 0x44));
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"row2",(float *)(local_99c + 0x50));
        FUN_00901b90(local_860);
        bVar1 = operator!=<>((float *)(local_99c + 0x5c),(float *)&DAT_015d88c0);
        if (bVar1) {
          FUN_00901b30(local_860);
          eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"userorientation_row0",(float *)(local_99c + 0x5c));
          eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"userorientation_row1",(float *)(local_99c + 0x68));
          eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"userorientation_row2",(float *)(local_99c + 0x74));
          FUN_00901b90(local_860);
        }
        FUN_00901b90(local_860);
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::RangeInitialize(local_860,L"snapped",*(char *)(local_99c + 0x80) != '\0');
        if (*(int *)(local_99c + 0xd4) != 0) {
          FUN_00901b30(local_860);
          SP::DebugDrawTerraformCubemapScores(local_860,L"count",&_Format_013f01bc);
          local_9a4 = 0;
          local_9a0 = *(int *)(local_99c + 0xd4);
          for (; local_9a4 < local_9a0; local_9a4 = local_9a4 + 1) {
            FUN_00901b30(local_860);
            eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"paintregion",*(uint *)(local_99c + 0xd8 + local_9a4 * 4));
            eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"paintid",*(uint *)(local_99c + 0xf8 + local_9a4 * 4));
            eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"color1",(float *)(local_99c + 0x118 + local_9a4 * 0xc));
            eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"color2",(float *)(local_99c + 0x178 + local_9a4 * 0xc));
            FUN_00901b90(local_860);
          }
          FUN_00901b90(local_860);
        }
        local_998 = 0;
        for (local_9a8 = *(int *)(local_424 + local_990 * 4);
            (local_998 < (int)local_428 && (local_9a8 != -1));
            local_9a8 = *(int *)(local_840 + local_9a8 * 4)) {
          local_998 = local_998 + 1;
        }
        if ((0 < local_998) && (local_998 < (int)local_428)) {
          FUN_00901b30(local_860);
          SP::DebugDrawTerraformCubemapScores(local_860,L"count",&_Format_013f01bc);
          for (local_9ac = *(ulong *)(local_424 + local_990 * 4); local_9ac != 0xffffffff;
              local_9ac = *(ulong *)(local_840 + local_9ac * 4)) {
            eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"childid",local_9ac);
          }
          FUN_00901b90(local_860);
        }
        local_994 = *(uint *)(local_99c + 0xc);
        if ((local_994 < local_428) && (local_994 != local_990)) {
          eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(local_860,L"symmetric",local_994);
        }
        if (*(int *)(local_99c + 0x90) != 0) {
          FUN_00901b30(local_860);
          SP::DebugDrawTerraformCubemapScores(local_860,L"count",&_Format_013f01bc);
          for (local_9b0 = 0; local_9b0 < *(int *)(local_99c + 0x90); local_9b0 = local_9b0 + 1) {
            SP::cGonzagoTimer::cGonzagoTimer((short *)local_a34,*(float *)(local_99c + 0x94 + local_9b0 * 4));
            local_9b4 = *(int *)(local_99c + 0xb4 + local_9b0 * 4);
            FUN_00901b30(local_860);
            if (local_9b4 != 0) {
              SP::DebugDrawTerraformCubemapScores(local_860,L"channel",L"0x%08x");
            }
            SP::DebugDrawTerraformCubemapScores(local_860,local_a34);
            FUN_00901b90(local_860);
          }
          FUN_00901b90(local_860);
        }
        eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::RangeInitialize(local_860,L"isasymmetric",*(char *)(local_99c + 0x81) != '\0');
        FUN_00901b90(local_860);
      }
      FUN_00901b90(local_860);
      uVar3 = FUN_00901b90(local_860);
      local_5 = (undefined1)uVar3;
      for (local_a6c = local_840; local_a6c < local_83c; local_a6c = local_a6c + 4) {
      }
      SP::cDisplayStrategy::DrawCenteredText((int *)&local_840);
      for (local_a7c = local_424; local_a7c < local_420; local_a7c = local_a7c + 4) {
      }
      SP::cDisplayStrategy::DrawCenteredText((int *)&local_424);
      FUN_00901a50(local_860);
      FUN_004292a0(local_97c);
    }
  }
  return local_5;
}


void __fastcall FUN_004bdae0(int *param_1)

{
  if (param_1[0xea7] != 0) {
    *(int **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = param_1;
    FUN_009055d0(param_1[0xea7]);
    param_1[0xea7] = 0;
    *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = 0;
    if ((*param_1 != 0) && ((*(uint *)(*param_1 + 0x10) & 0x40000000) != 0)) {
      eastl::rbtree_enum_SP::eCreatureSchedulerVerb_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_1_0_::DoInsertValueImpl(param_1);
    }
    *param_1 = 0;
    if (param_1 != (int *)0x0) {
      eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::multimap_enum_SP::eCreatureSchedulerVerb_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::multimap_enum_SP::eCreatureSchedulerVerb_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(param_1,(int)(param_1 + 1),15000,'\0');
    }
  }
  param_1[0xea8] = 0;
  return;
}


undefined4 __fastcall FUN_004bdbd0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3a9c) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = SP::DebugDraw3DTerraformBullseye(*(int *)(param_1 + 0x3a9c));
  }
  return uVar1;
}


uint __fastcall FUN_004be5d0(int param_1)

{
  float *pfVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint3 uVar6;
  uint uVar5;
  uint local_14;
  
  uVar5 = *(uint *)(*(int *)(param_1 + 0x3aa0) + 0x98);
  bVar2 = false;
  local_14 = 0;
  while( true ) {
    if ((*(int *)(*(int *)(param_1 + 0x3aa0) + 0x9c) - *(int *)(*(int *)(param_1 + 0x3aa0) + 0x98))
        / 0x1d8 <= (int)local_14) {
      uVar6 = (uint3)(local_14 >> 8);
      if (bVar2) {
        uVar5 = CONCAT31(uVar6,1);
      }
      else {
        uVar5 = (uint)uVar6 << 8;
      }
      return uVar5;
    }
    if (*(int *)(uVar5 + 4 + local_14 * 0x1d8) == -1) {
      return local_14 & 0xffffff00;
    }
    if (*(int *)(uVar5 + 8 + local_14 * 0x1d8) == -1) {
      bVar2 = true;
    }
    if (*(uint *)(uVar5 + 0xc + local_14 * 0x1d8) == local_14) {
      return uVar5 & 0xffffff00;
    }
    if ((*(int *)(uVar5 + 0xc + local_14 * 0x1d8) != -1) &&
       (uVar3 = *(int *)(uVar5 + 0xc + local_14 * 0x1d8) * 0x1d8,
       *(uint *)(uVar5 + 0xc + uVar3) != local_14)) {
      return uVar3 & 0xffffff00;
    }
    pfVar1 = (float *)(uVar5 + 0x10 + local_14 * 0x1d8);
    if (*pfVar1 <= 1.5258789e-05 && *pfVar1 != 1.5258789e-05) {
      return local_14 * 0x1d8 & 0xffffff00;
    }
    iVar4 = local_14 * 0x1d8 + uVar5;
    pfVar1 = (float *)(iVar4 + 0x38);
    if (*pfVar1 * *pfVar1 + *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x3c) +
        *(float *)(iVar4 + 0x40) * *(float *)(iVar4 + 0x40) < 0.9) break;
    iVar4 = local_14 * 0x1d8 + uVar5;
    pfVar1 = (float *)(iVar4 + 0x44);
    if (*pfVar1 * *pfVar1 + *(float *)(iVar4 + 0x48) * *(float *)(iVar4 + 0x48) +
        *(float *)(iVar4 + 0x4c) * *(float *)(iVar4 + 0x4c) < 0.9) {
      return (uint)pfVar1 & 0xffffff00;
    }
    iVar4 = local_14 * 0x1d8 + uVar5;
    pfVar1 = (float *)(iVar4 + 0x50);
    if (*pfVar1 * *pfVar1 + *(float *)(iVar4 + 0x54) * *(float *)(iVar4 + 0x54) +
        *(float *)(iVar4 + 0x58) * *(float *)(iVar4 + 0x58) < 0.9) {
      return (uint)pfVar1 & 0xffffff00;
    }
    local_14 = local_14 + 1;
  }
  return (uint)pfVar1 & 0xffffff00;
}


uint __cdecl FUN_004bf770(int *param_1,int param_2)

{
  uint uVar1;
  uint3 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_1c = 0xabb455b7;
  local_18 = 10;
  local_14 = (*(int *)(param_2 + 0x9c) - *(int *)(param_2 + 0x98)) / 0x8c;
  local_10 = *(int *)(param_2 + 0xb0) - *(int *)(param_2 + 0xac) >> 2;
  local_c = *(int *)(param_2 + 0xec) - *(int *)(param_2 + 0xe8) >> 2;
  local_8 = (*(int *)(param_2 + 0x118) - *(int *)(param_2 + 0x114)) / 0x38;
  uVar1 = (**(code **)(*param_1 + 0x38))(&local_1c,8);
  if (((uVar1 & 0xff) == 0) ||
     (uVar1 = (**(code **)(*param_1 + 0x38))(&local_14,0x10), (uVar1 & 0xff) == 0)) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = eastl::hashtable_EA::AutoRefCount_SP::cCombatant_eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_eastl::equal_to_EA::AutoRefCount_SP::cCombatant_eastl::hash_EA::AutoRefCount_SP::cCombatant_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(param_1,(char *)(param_2 + 0x18),0x80);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))(*(undefined4 *)(param_2 + 0x98),local_14 * 0x8c);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))(*(undefined4 *)(param_2 + 0xac),local_10 << 2);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))(*(undefined4 *)(param_2 + 0xc0),local_10);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))(*(undefined4 *)(param_2 + 0xd4),local_c << 2);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))(*(undefined4 *)(param_2 + 0xe8),local_c << 2);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))(*(undefined4 *)(param_2 + 0xfc),local_c << 2);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))(param_2 + 0x110,4);
  if ((uVar1 & 0xff) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))(*(undefined4 *)(param_2 + 0x114),local_8 * 0x38);
  uVar2 = (uint3)(uVar1 >> 8);
  if ((uVar1 & 0xff) == 0) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}


uint * __cdecl FUN_004c0020(int *param_1,uint param_2)

{
  int *this;
  bool bVar1;
  uint *_Dst;
  size_t *local_54;
  uint local_8;
  
  this = *(int **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4);
  if ((param_1 < (int *)(*this + 0x10U)) || ((int *)(*this + 0x10 + *(int *)(*this + 4)) <= param_1)
     ) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    _Dst = SP::cDamageDisplay::DamageDisplayUpdate(this,param_2,4);
    local_8 = param_1[-2] & 0x3fffffff;
    if (param_2 < local_8) {
      local_54 = &param_2;
    }
    else {
      local_54 = &local_8;
    }
    memcpy(_Dst,param_1,*local_54);
    eastl::rbtree_enum_SP::eCreatureSchedulerVerb_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_1_0_::DoCopySubtree(this,(uint)param_1);
  }
  else {
    _Dst = (uint *)SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,param_1,param_2,0);
  }
  return _Dst;
}


int * __fastcall FUN_004c01b0(int *param_1)

{
  undefined1 local_c [4];
  int *local_8;
  
  local_8 = param_1 + 5;
  FUN_00422c80(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x100;
  *(undefined2 *)*param_1 = 0;
  return param_1;
}


undefined4 * __cdecl FUN_004c0530(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = *param_1;
  SP::cDamageDisplay::AddDamageStats(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}


undefined4 * __thiscall FUN_004c0680(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 0x23) {
    puVar3 = local_10;
    puVar4 = local_14;
    for (iVar2 = 0x23; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_14 = local_14 + 0x23;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 0x23)
  {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x8c) * -0x8c
  ;
  return param_1;
}


void __cdecl FUN_004c1920(uint *param_1,uint *param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *local_38;
  uint *local_34;
  uint *local_18;
  
  while ((0x1c < ((int)param_2 - (int)param_1) / 0x18 && (0 < param_3))) {
    puVar8 = param_2 + -6;
    local_18 = param_1 + (((int)param_2 - (int)param_1) / 0x30) * 6;
    if (*param_1 < *local_18) {
      if ((*puVar8 <= *local_18) && (local_18 = puVar8, *puVar8 <= *param_1)) {
        local_18 = param_1;
      }
    }
    else if (*param_1 < *puVar8) {
      local_18 = param_1;
    }
    else if (*local_18 < *puVar8) {
      local_18 = puVar8;
    }
    uVar1 = *local_18;
    local_38 = param_2;
    local_34 = param_1;
    while( true ) {
      for (; *local_34 < uVar1; local_34 = local_34 + 6) {
      }
      do {
        puVar8 = local_38;
        local_38 = puVar8 + -6;
      } while (uVar1 < *local_38);
      if (local_38 <= local_34) break;
      uVar2 = *local_34;
      uVar3 = local_34[1];
      uVar4 = local_34[2];
      uVar5 = local_34[3];
      uVar6 = local_34[4];
      uVar7 = local_34[5];
      *local_34 = *local_38;
      local_34[1] = puVar8[-5];
      local_34[2] = puVar8[-4];
      local_34[3] = puVar8[-3];
      local_34[4] = puVar8[-2];
      local_34[5] = puVar8[-1];
      *local_38 = uVar2;
      puVar8[-5] = uVar3;
      puVar8[-4] = uVar4;
      puVar8[-3] = uVar5;
      puVar8[-2] = uVar6;
      puVar8[-1] = uVar7;
      local_34 = local_34 + 6;
    }
    param_3 = param_3 + -1;
    FUN_004c1920(local_34,param_2,param_3,param_4);
    param_2 = local_34;
  }
  if (param_3 == 0) {
    SP::cross(param_1,param_2,param_2);
  }
  return;
}


SP::cTerrainMap_unsigned_short_::GetFaceData(undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x46) {
    if (local_8 != (void *)0x0) {
      eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::operator(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x8c);
  }
  *param_1 = local_8;
  return param_1;
}


SP::nRouter::LineIntersectsSphere(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xe) {
    if (local_8 != (void *)0x0) {
      eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::DoInsertValue(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  *param_1 = local_8;
  return param_1;
}


SP::nRouter::HitTestFootprint(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  piVar3 = (int *)FUN_0067de60();
  (**(code **)(*piVar3 + 4))((int)this + 100,0x2f4e681c,0x60,0,0x29,0);
  piVar3 = (int *)((int)this + 0x74);
  if (*piVar3 != 0) {
    iVar1 = *piVar3;
    *piVar3 = 0;
    FUN_00402420(iVar1);
  }
  piVar4 = (int *)((int)this + 0x70);
  if (*piVar4 != 0) {
    iVar1 = *piVar4;
    *piVar4 = 0;
    FUN_00402420(iVar1);
  }
  eastl::deque_SP::tPathPerformance_eastl::allocator_8_::push_back(*(undefined4 *)((int)this + 100),*(uint *)((int)this + 0x6c),piVar4,piVar3,
               (float *)&DAT_015d8e28);
  anonymous_namespace_::PositionToAltitude(*(void **)((int)this + 0x18),0xfeb8102,0xefeb80ec,1);
  anonymous_namespace_::PositionToAltitude(*(void **)((int)this + 0x1c),-0x300c8ace,0xefeb80ec,1);
  piVar3 = (int *)(*(int *)((int)this + 0x1c) + 0xfc);
  iVar1 = *(int *)((int)this + 0x70);
  if (iVar1 != *piVar3) {
    iVar2 = *piVar3;
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
      UNLOCK();
    }
    *piVar3 = iVar1;
    if (iVar2 != 0) {
      FUN_00402420(iVar2);
    }
  }
  piVar3 = (int *)(*(int *)((int)this + 0x1c) + 0x100);
  iVar1 = *(int *)((int)this + 0x74);
  uVar6 = CONCAT44(iVar1,piVar3);
  if (iVar1 != *piVar3) {
    iVar2 = *piVar3;
    piVar4 = piVar3;
    if (iVar1 != 0) {
      piVar5 = (int *)(iVar1 + 8);
      LOCK();
      piVar4 = (int *)*piVar5;
      *piVar5 = *piVar5 + 1;
      UNLOCK();
    }
    uVar6 = CONCAT44(piVar4,piVar3);
    *piVar3 = iVar1;
    if (iVar2 != 0) {
      uVar6 = FUN_00402420(iVar2);
    }
  }
  return uVar6;
}


undefined4 * __thiscall FUN_004c44c0(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *local_4c;
  uint local_38;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 *local_8;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x130,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4c = (undefined4 *)0x0;
  }
  else {
    local_4c = eastl::promote_heap_EA::AutoRefCount_SP::cLocomotiveObject_int_EA::AutoRefCount_SP::cLocomotiveObject_SP::CompareDistance(puVar1);
  }
  local_8 = local_4c;
  SP::cActionCircle::FindClosestAvailableSlot(local_4c,0xca9bb36f);
  anonymous_namespace_::PositionToAltitude(local_8,param_2,0xefeb80ec,0);
  CompareSlotDistance::CompareSlotDistance(local_8,*(float *)((int)this + 0x7c),*(float *)((int)this + 0x80));
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00454860(&local_1c,&param_1);
  EA::ArgScript::cArgumentSpec::_cArgumentSpec(param_1,&local_1c);
  FUN_004cc540(local_8,(int *)&local_1c,'\0');
  FUN_004cc7d0(local_8,*(int **)(param_1 + 0x18));
  puVar1 = local_8;
  for (local_38 = local_1c; local_38 < local_18; local_38 = local_38 + 4) {
  }
  FUN_00425990((int *)&local_1c);
  return puVar1;
}


SP::nRouter::FindBestPositionAroundObstacle(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_44;
  void *local_40;
  int local_3c;
  int local_38;
  undefined1 *local_34;
  int *local_30;
  int local_2c;
  undefined1 *local_28;
  int local_24;
  undefined1 *local_20;
  int local_10;
  int local_c;
  int local_8;
  
  local_44 = param_1;
  local_40 = this;
  if (param_1 == 0) {
    local_20 = (undefined1 *)&local_5c;
    local_5c = param_2;
    local_58 = param_3;
    local_54 = param_4;
    local_24 = *(int *)((int)this + 0x18);
    local_8 = SP::cActionCircle::FindClosestAvailableSlotIndex_cSPVector3_cSPVector3_float(local_24);
  }
  else if (param_1 == 1) {
    local_28 = (undefined1 *)&local_5c;
    local_5c = param_2;
    local_58 = param_3;
    local_54 = param_4;
    local_2c = *(int *)((int)this + 0x1c);
    local_8 = SP::cActionCircle::FindClosestAvailableSlotIndex_cSPVector3_cSPVector3_float(local_2c);
  }
  else if (param_1 == 2) {
    local_8 = 0;
    local_10 = 0;
    local_30 = (int *)((int)this + 0x48);
    local_c = *(int *)((int)this + 0x4c) - *local_30 >> 3;
    for (; (local_8 == 0 && (local_10 < local_c)); local_10 = local_10 + 1) {
      if (*(int *)(*(int *)((int)local_40 + 0x48) + local_10 * 8) != 0) {
        local_34 = (undefined1 *)&local_5c;
        local_5c = param_2;
        local_58 = param_3;
        local_54 = param_4;
        local_38 = *(int *)((int)local_40 + 0x48) + local_10 * 8;
        local_3c = *(int *)(local_38 + 4);
        local_50 = SP::cActionCircle::FindClosestAvailableSlotIndex_cSPVector3_cSPVector3_float(local_3c);
        local_8 = local_50;
      }
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


SP::nRouter::FindBestPositionAroundObstacle(undefined4 *param_1,undefined1 *param_2,int param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int local_10;
  undefined1 *local_c;
  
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


undefined4 * __thiscall FUN_004c6dc0(void *this,uint param_1)

{
  FUN_004c72f0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __thiscall FUN_004c6df0(void *this,int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkMessage::AddKeyContent;
  piVar4 = (int *)((int)this + 8);
  *piVar4 = param_1;
  if (*piVar4 != 0) {
    (*(code *)**(undefined4 **)*piVar4)();
  }
  SP::_anonymous_namespace_::cPauseGateCheat::Execute((undefined4 *)((int)this + 0xc));
  SP::_anonymous_namespace_::cPauseGateCheat::Execute((undefined4 *)((int)this + 0x20));
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  FUN_00429360((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  FUN_00429360((int)this + 0x60);
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  FUN_00429360((int)this + 0x74);
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  FUN_00429360((int)this + 0x88);
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  FUN_00429360((int)this + 0x9c);
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  FUN_00429360((int)this + 0xb0);
  *(undefined4 *)((int)this + 0xb8) = 0;
  local_c = *(int *)(param_1 + 0x98);
  local_8 = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x8c;
  FUN_00421bf0((void *)((int)this + 0xc),local_8);
  for (local_14 = 0; local_14 < (int)local_8; local_14 = local_14 + 1) {
    piVar4 = (int *)SP::cBuildingCityHall::Read();
    piVar3 = FUN_0041d870((int *)(*(int *)((int)this + 0xc) + local_14 * 4));
    cVar2 = (**(code **)(*piVar4 + 0x2c))
                      (*(undefined4 *)(local_c + 0x88 + local_14 * 0x8c),
                       *(undefined4 *)(local_c + 0x84 + local_14 * 0x8c),piVar3);
    if (cVar2 == '\0') {
      piVar3 = (int *)SP::cBuildingCityHall::Read();
      piVar4 = (int *)(*(int *)((int)this + 0xc) + local_14 * 4);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        (**(code **)(*piVar1 + 4))();
      }
      (**(code **)(*piVar3 + 0x2c))(0x4f5f8ce,DAT_015d91bc,piVar4);
    }
  }
  local_10 = 0;
  for (local_18 = 0; local_18 < (int)local_8; local_18 = local_18 + 1) {
    local_10 = ((*(ushort *)(local_c + 8 + local_18 * 0x8c) & 2) != 0) + 1 + local_10;
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::set_capacity((void *)((int)this + 0x20),local_10);
  local_20 = 0;
  for (local_1c = 0; local_1c < (int)local_8; local_1c = local_1c + 1) {
    if ((*(ushort *)(local_c + 8 + local_1c * 0x8c) & 2) != 0) {
      *(undefined1 *)(*(int *)((int)this + 0x20) + local_20) = (undefined1)local_1c;
      local_20 = local_20 + 1;
    }
    *(undefined1 *)(*(int *)((int)this + 0x20) + local_20) = (undefined1)local_1c;
    local_20 = local_20 + 1;
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  eastl::hashtable_SP::cLocomotiveObject_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::allocator_eastl::use_first_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::equal_to_SP::cLocomotiveObject_eastl::hash_SP::cLocomotiveObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find((void *)((int)this + 0x90),local_8,&local_38);
  return this;
}


void __fastcall FUN_004c72f0(undefined4 *param_1)

{
  *param_1 = &PTR_EA::GameTalk::GameTalkMessage::AddKeyContent;
  if (param_1[0x2e] != 0) {
    FUN_00404f90((undefined4 *)param_1[0x2e]);
  }
  FUN_0041eb80(param_1 + 0x29);
  EA::AutoRefCount_SP::cCity_::operator(param_1 + 0x24);
  SP::cInteractionAgent::PopInteraction(param_1 + 0x1f);
  FUN_0041e090(param_1 + 0x1a);
  eastl::get_partition_int_int_CompareSlotDistance(param_1 + 0x15);
  eastl::vector_SP::cActionCircle::tSlot_eastl::sp_vector_allocator_::vector_SP::cActionCircle::tSlot_eastl::sp_vector_allocator(param_1 + 0x10);
  if (param_1[0xe] != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)param_1[0xe]);
  }
  if (param_1[0xd] != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)param_1[0xd]);
  }
  FUN_0041e5d0(param_1 + 8);
  SP::cSPCommParser::IsResponseAvailable(param_1 + 3);
  if (param_1[2] != 0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}


bool FUN_004c73f0(int param_1,uint param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 *puVar8;
  undefined4 unaff_EDI;
  short *psVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float fVar12;
  uint uStack_1a68;
  int iStack_1a60;
  undefined4 uStack_1a48;
  undefined4 uStack_1a44;
  undefined4 uStack_1a40;
  undefined4 uStack_1a3c;
  undefined4 uStack_1a38;
  undefined4 uStack_1a34;
  undefined4 uStack_1a30;
  undefined4 uStack_1a2c;
  undefined4 *puStack_1a28;
  int iStack_1a24;
  int iStack_1a20;
  int iStack_1a1c;
  int iStack_1a18;
  int iStack_1a14;
  int iStack_1a10;
  int iStack_1a0c;
  uint uStack_1a08;
  void *pvStack_1a04;
  void *pvStack_1a00;
  void *pvStack_19fc;
  void *pvStack_19f8;
  void *pvStack_19f4;
  void *pvStack_19ec;
  void *pvStack_19e8;
  void *pvStack_19e0;
  void *pvStack_19dc;
  void *pvStack_19d4;
  void *pvStack_19d0;
  void *pvStack_19c8;
  void *pvStack_19c4;
  void *pvStack_19bc;
  void *pvStack_19b8;
  int iStack_19b4;
  int *piStack_19b0;
  undefined4 *puStack_19ac;
  undefined4 *puStack_19a8;
  int *piStack_19a4;
  undefined4 *puStack_19a0;
  int *piStack_199c;
  undefined4 *puStack_1998;
  int *piStack_1994;
  undefined4 *puStack_1990;
  int *piStack_198c;
  undefined4 *puStack_1988;
  undefined4 *puStack_1984;
  undefined4 *puStack_1980;
  undefined4 *puStack_197c;
  int *piStack_1978;
  int aiStack_1974 [2];
  int *piStack_196c;
  int iStack_1968;
  int iStack_1964;
  int *piStack_1960;
  float fStack_195c;
  float fStack_1958;
  uint uStack_1954;
  float fStack_1950;
  undefined4 uStack_194c;
  float fStack_1948;
  float fStack_1938;
  float fStack_1934;
  float fStack_1930;
  float fStack_192c;
  undefined4 *puStack_1928;
  int *piStack_1924;
  undefined2 *puStack_1920;
  undefined2 *puStack_191c;
  undefined2 *puStack_1918;
  int iStack_1914;
  undefined2 auStack_1910 [28];
  int iStack_18d8;
  int iStack_18d4;
  int iStack_18d0;
  int aiStack_18cc [3];
  float fStack_18c0;
  float fStack_18bc;
  float fStack_18b8;
  float fStack_18b4;
  float fStack_18b0;
  float fStack_18ac;
  float afStack_18a8 [3];
  float afStack_189c [3];
  float *pfStack_1890;
  float afStack_188c [9];
  float *pfStack_1868;
  float afStack_1864 [9];
  float fStack_1840;
  float fStack_183c;
  float fStack_1838;
  float *pfStack_1834;
  float afStack_1830 [3];
  float fStack_1824;
  float afStack_1820 [3];
  float afStack_1814 [4];
  short *psStack_1804;
  short *psStack_1800;
  void *pvStack_17fc;
  int *piStack_17f8;
  float *pfStack_17f4;
  uint uStack_17f0;
  float *pfStack_17ec;
  float fStack_17e8;
  short *psStack_17e4;
  short *psStack_17e0;
  undefined4 uStack_17dc;
  float afStack_17d8 [3];
  float fStack_17cc;
  undefined4 uStack_17c8;
  int iStack_17c4;
  undefined4 *puStack_17c0;
  undefined4 uStack_17bc;
  int *piStack_17b8;
  undefined4 *puStack_17b4;
  int iStack_17b0;
  int iStack_17ac;
  undefined4 *puStack_17a8;
  int *piStack_17a0;
  undefined4 *puStack_179c;
  int iStack_1798;
  int iStack_1794;
  undefined4 *puStack_1790;
  int *piStack_1788;
  int *piStack_1784;
  int *piStack_1780;
  int *piStack_177c;
  int *piStack_1778;
  int iStack_1774;
  int iStack_1770;
  int *piStack_176c;
  int *piStack_1768;
  int *piStack_1764;
  undefined4 uStack_1760;
  float fStack_175c;
  undefined4 uStack_1758;
  uint uStack_1754;
  undefined4 uStack_1750;
  undefined4 uStack_174c;
  undefined4 uStack_1748;
  undefined4 uStack_1744;
  undefined4 uStack_1740;
  int iStack_173c;
  int iStack_1738;
  undefined1 uStack_1731;
  uint uStack_1730;
  undefined1 uStack_1729;
  float fStack_1728;
  float fStack_1724;
  char cStack_171d;
  char *pcStack_171c;
  undefined4 uStack_1718;
  undefined *puStack_1714;
  undefined1 uStack_170d;
  int iStack_170c;
  int *piStack_1708;
  int iStack_1704;
  undefined1 uStack_16fd;
  uint uStack_16fc;
  char cStack_16f6;
  char cStack_16f5;
  int iStack_16f4;
  undefined1 uStack_16ed;
  uint uStack_16ec;
  undefined1 uStack_16e5;
  uint uStack_16e4;
  undefined4 uStack_16e0;
  undefined4 uStack_16dc;
  undefined4 uStack_16d8;
  undefined4 uStack_16d4;
  undefined4 uStack_16d0;
  int iStack_16cc;
  undefined1 uStack_16c5;
  uint uStack_16c4;
  undefined1 uStack_16bd;
  uint uStack_16bc;
  undefined1 uStack_16b5;
  uint uStack_16b4;
  undefined1 uStack_16ad;
  uint uStack_16ac;
  undefined4 uStack_16a8;
  void *pvStack_16a4;
  int iStack_16a0;
  undefined4 uStack_169c;
  void *pvStack_1698;
  int iStack_1694;
  undefined1 uStack_168d;
  uint uStack_168c;
  char cStack_1685;
  int iStack_1684;
  int iStack_1680;
  int iStack_167c;
  undefined4 uStack_1678;
  undefined4 uStack_1674;
  int *piStack_1670;
  undefined4 *puStack_166c;
  short *psStack_1668;
  void *pvStack_1664;
  int iStack_1660;
  int iStack_165c;
  undefined1 auStack_1658 [4];
  int iStack_1654;
  int iStack_1650;
  undefined1 uStack_1479;
  void *pvStack_1478;
  void *pvStack_1474;
  void *pvStack_135c;
  void *pvStack_1358;
  void *pvStack_f44;
  void *pvStack_f40;
  void *pvStack_b2c;
  void *pvStack_b28;
  void *pvStack_714;
  void *pvStack_710;
  int iStack_2fc;
  int *piStack_2f8;
  int *piStack_2f4;
  undefined4 *puStack_2f0;
  int *piStack_2ec;
  int iStack_2e8;
  uint uStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 *puStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 *puStack_2c8;
  int iStack_2c4;
  int iStack_2c0;
  int iStack_2bc;
  int iStack_2b8;
  undefined1 uStack_2b1;
  uint uStack_2b0;
  undefined1 uStack_2a9;
  uint uStack_2a8;
  undefined1 uStack_2a1;
  uint uStack_2a0;
  undefined1 uStack_299;
  uint uStack_298;
  int iStack_294;
  int iStack_290;
  int iStack_28c;
  short *psStack_288;
  int iStack_284;
  uint auStack_280 [71];
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int local_158;
  int local_154;
  int *local_150;
  int *local_14c;
  undefined4 *local_148;
  undefined4 *local_144;
  int local_140;
  uint local_13c;
  uint local_138;
  uint uStack_134;
  int local_1c;
  int *local_18;
  int local_14;
  
  local_18 = (int *)FUN_00401010();
  local_1c = local_14;
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_138);
  SP::nRouter::FindBestPositionAroundObstacle((int *)&local_138);
  local_13c = param_2;
  local_140 = *(int *)(local_1c + 8);
  if (local_140 == 0) {
    local_144 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x128,"Editor",0);
    if (local_144 == (undefined4 *)0x0) {
      local_148 = (undefined4 *)0x0;
    }
    else {
      local_148 = SP::cSPCommParser::GetAnimFileID(local_144);
    }
    local_14c = (int *)(local_1c + 8);
    if (local_148 != (undefined4 *)*local_14c) {
      local_150 = (int *)*local_14c;
      if (local_148 != (undefined4 *)0x0) {
        (**(code **)*local_148)();
      }
      *local_14c = (int)local_148;
      if (local_150 != (int *)0x0) {
        (**(code **)(*local_150 + 4))();
      }
    }
  }
  local_154 = *(int *)(local_1c + 8);
  for (local_158 = 0; local_158 < (int)param_2; local_158 = local_158 + 1) {
    iStack_160 = *(int *)(*(int *)(param_1 + local_158 * 4) + 0x3e0);
    if (iStack_160 != 0) {
      *(undefined4 *)(iStack_160 + 0xe04) = 0xffffffff;
    }
    iStack_15c = iStack_160;
  }
  for (iStack_164 = 0; iStack_164 < (int)param_2; iStack_164 = iStack_164 + 1) {
    *(int *)(*(int *)(param_1 + iStack_164 * 4) + 0xe04) = iStack_164;
  }
  CompareSlotDistance::operator(auStack_280,param_2);
  for (iStack_284 = 0; iStack_284 < (int)param_2; iStack_284 = iStack_284 + 1) {
    psStack_288 = (short *)(auStack_280[0] + iStack_284 * 4);
    iStack_28c = *(int *)(param_1 + iStack_284 * 4);
    iStack_294 = *(int *)(iStack_28c + 0x33c);
    if (((iStack_294 == 0) || (param_2 <= *(uint *)(iStack_294 + 0xe04))) ||
       (*(int *)(param_1 + *(int *)(iStack_294 + 0xe04) * 4) != iStack_294)) {
      *psStack_288 = -1;
    }
    else {
      *psStack_288 = *(short *)(iStack_294 + 0xe04);
    }
    uStack_298 = *(uint *)(iStack_28c + 0xdc8);
    uStack_299 = (uStack_298 & 0x80) != 0;
    if ((bool)uStack_299) {
      psStack_288[1] = 5;
    }
    else {
      uStack_2a0 = *(uint *)(iStack_28c + 0xdc8);
      uStack_2a1 = (uStack_2a0 & 0x100) != 0;
      if ((bool)uStack_2a1) {
        psStack_288[1] = 4;
      }
      else {
        uStack_2a8 = *(uint *)(iStack_28c + 0xdc8);
        uStack_2a9 = (uStack_2a8 & 0x800) != 0;
        if ((bool)uStack_2a9) {
          psStack_288[1] = 3;
        }
        else {
          uStack_2b0 = *(uint *)(iStack_28c + 0xdc8);
          uStack_2b1 = (uStack_2b0 & 0x100000) != 0;
          if ((bool)uStack_2b1) {
            psStack_288[1] = 0;
          }
          else {
            psStack_288[1] = 2;
          }
        }
      }
    }
    iStack_2b8 = *(int *)(iStack_28c + 0x5f0);
    if (((psStack_288[1] == 2) && (1 < iStack_2b8)) && (*psStack_288 != -1)) {
      psStack_288[1] = 1;
    }
    iStack_290 = iStack_294;
  }
  iStack_2bc = 0;
  while( true ) {
    if ((int)param_2 <= iStack_2bc) {
      eastl::vector_eastl::pair_unsigned_int_SP::AStarInternal::cNodeIdx_eastl::sp_vector_allocator_::vector_eastl::pair_unsigned_int_SP::AStarInternal::cNodeIdx_eastl::sp_vector_allocator(auStack_280[0],param_2,(int *)&local_138,(int *)0x0,(int *)0x0,(int *)0x0,
                   (int *)&local_13c);
      FUN_004209b0(auStack_280);
      memset((void *)(local_154 + 0x18),0,0x80);
      puStack_2c8 = (undefined4 *)(local_154 + 0x98);
      FUN_004c0680(puStack_2c8,(undefined4 *)*puStack_2c8,*(undefined4 **)(local_154 + 0x9c));
      puStack_2cc = (undefined4 *)(local_154 + 0xac);
      FUN_004769b0(puStack_2cc,(void *)*puStack_2cc,*(void **)(local_154 + 0xb0));
      puStack_2d0 = (undefined4 *)(local_154 + 0xc0);
      eastl::map_unsigned_int_SP::cGameNounManager::tGameDataVector_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_SP::cGameNounManager::tGameDataVector_eastl::less_unsigned_int_eastl::allocator(puStack_2d0,(void *)*puStack_2d0,*(void **)(local_154 + 0xc4));
      puStack_2d4 = (undefined4 *)(local_154 + 0xd4);
      FUN_004769b0(puStack_2d4,(void *)*puStack_2d4,*(void **)(local_154 + 0xd8));
      puStack_2d8 = (undefined4 *)(local_154 + 0xe8);
      FUN_004769b0(puStack_2d8,(void *)*puStack_2d8,*(void **)(local_154 + 0xec));
      puStack_2dc = (undefined4 *)(local_154 + 0xfc);
      FUN_004769b0(puStack_2dc,(void *)*puStack_2dc,*(void **)(local_154 + 0x100));
      puStack_2e0 = (undefined4 *)(local_154 + 0x114);
      eastl::vector_SP::cDamageDisplay::cDamageStats_eastl::sp_vector_allocator_::push_back(puStack_2e0,(undefined4 *)*puStack_2e0,*(undefined4 **)(local_154 + 0x118));
      uStack_2e4 = (int)(uStack_134 - local_138) >> 2;
      FUN_00421bf0((void *)(local_1c + 0xc),uStack_2e4);
      for (iStack_2e8 = 0; iStack_2e8 < (int)uStack_2e4; iStack_2e8 = iStack_2e8 + 1) {
        piStack_2ec = (int *)(local_138 + iStack_2e8 * 4);
        puStack_2f0 = *(undefined4 **)(*(int *)(param_1 + *piStack_2ec * 4) + 0xc);
        piStack_2f4 = (int *)(*(int *)(local_1c + 0xc) + iStack_2e8 * 4);
        if (puStack_2f0 != (undefined4 *)*piStack_2f4) {
          piStack_2f8 = (int *)*piStack_2f4;
          if (puStack_2f0 != (undefined4 *)0x0) {
            (**(code **)*puStack_2f0)();
          }
          *piStack_2f4 = (int)puStack_2f0;
          if (piStack_2f8 != (int *)0x0) {
            (**(code **)(*piStack_2f8 + 4))();
          }
        }
      }
      SP::cDamageDisplay::cDamageDisplay((void *)(local_154 + 0x98),uStack_2e4);
      iStack_2fc = *(int *)(local_154 + 0x98);
      FUN_004cd140((int *)&pvStack_714);
      FUN_004cd140((int *)&pvStack_b2c);
      FUN_004cd140((int *)&pvStack_f44);
      FUN_004cd140((int *)&pvStack_135c);
      FUN_0041d050((int *)&pvStack_1478);
      uStack_1479 = 0;
      SP::cActionCircle::RemoveAgent(auStack_1658);
      for (iStack_165c = 0; iStack_165c < (int)uStack_2e4; iStack_165c = iStack_165c + 1) {
        *(int *)(*(int *)(param_1 + *(int *)(local_138 + iStack_165c * 4) * 4) + 0xe04) =
             iStack_165c;
      }
      iStack_1660 = 0;
      do {
        if ((int)uStack_2e4 <= iStack_1660) {
          piStack_196c = (int *)0x0;
          piStack_1978 = SP::cSPDebugFlagsWindow::UpdateList(auStack_1658,aiStack_1974);
          puStack_197c = (undefined4 *)piStack_1978[1];
          puStack_1980 = (undefined4 *)*piStack_1978;
          piStack_19a4 = (int *)(iStack_1654 + iStack_1650 * 4);
          puStack_19a8 = (undefined4 *)*piStack_19a4;
          puStack_1988 = puStack_1980;
          puStack_1984 = puStack_197c;
          while (puStack_1988 != puStack_19a8) {
            puStack_19ac = puStack_1988;
            piStack_19b0 = puStack_1988 + 1;
            iStack_19b4 = *piStack_19b0 * 0x8c + iStack_2fc;
            *(undefined4 *)(iStack_19b4 + 0x80) = *puStack_1988;
            *(ushort *)(iStack_19b4 + 8) = *(ushort *)(iStack_19b4 + 8) | 0x40;
            if ((piStack_196c == (int *)0x0) ||
               ((float)piStack_196c[1] <= (float)puStack_1988[2] &&
                (float)puStack_1988[2] != (float)piStack_196c[1])) {
              piStack_196c = piStack_19b0;
            }
            puStack_1988 = (undefined4 *)puStack_1988[3];
            while (puStack_1988 == (undefined4 *)0x0) {
              puStack_1984 = puStack_1984 + 1;
              puStack_1988 = (undefined4 *)*puStack_1984;
            }
          }
          if (piStack_196c != (int *)0x0) {
            *(ushort *)(iStack_2fc + 8 + *piStack_196c * 0x8c) =
                 *(ushort *)(iStack_2fc + 8 + *piStack_196c * 0x8c) | 0x400;
          }
          pvStack_19b8 = pvStack_1358;
          pvStack_19bc = pvStack_135c;
          puStack_19a0 = puStack_19a8;
          piStack_199c = piStack_19a4;
          puStack_1998 = puStack_19a8;
          piStack_1994 = piStack_19a4;
          puStack_1990 = puStack_19a8;
          piStack_198c = piStack_19a4;
          FUN_004d04f0((void *)(local_154 + 0xac),pvStack_135c,(int)pvStack_1358);
          pvStack_19c4 = pvStack_1474;
          pvStack_19c8 = pvStack_1478;
          eastl::quick_sort_impl_int_int_CompareSlotDistance((void *)(local_154 + 0xc0),pvStack_1478,(int)pvStack_1474);
          pvStack_19d0 = pvStack_f40;
          pvStack_19d4 = pvStack_f44;
          FUN_004d04f0((void *)(local_154 + 0xd4),pvStack_f44,(int)pvStack_f40);
          pvStack_19dc = pvStack_710;
          pvStack_19e0 = pvStack_714;
          FUN_004d04f0((void *)(local_154 + 0xe8),pvStack_714,(int)pvStack_710);
          pvStack_19e8 = pvStack_b28;
          pvStack_19ec = pvStack_b2c;
          FUN_004d04f0((void *)(local_154 + 0xfc),pvStack_b2c,(int)pvStack_b28);
          *(undefined4 *)(local_154 + 0x110) = 0;
          bVar2 = SP::cBundleManager::OnStartGame(param_1,uStack_2e4);
          if (bVar2) {
            *(uint *)(local_154 + 0x110) = *(uint *)(local_154 + 0x110) | 1;
          }
          eastl::insertion_sort_simple_int_CompareSlotDistance(auStack_1658);
          for (pvStack_19f4 = pvStack_1478; pvStack_19f4 < pvStack_1474;
              pvStack_19f4 = (void *)((int)pvStack_19f4 + 1)) {
          }
          SP::nRouter::FindBestPositionAroundObstacle((int *)&pvStack_1478);
          for (pvStack_19f8 = pvStack_135c; pvStack_19f8 < pvStack_1358;
              pvStack_19f8 = (void *)((int)pvStack_19f8 + 4)) {
          }
          SP::cDisplayStrategy::DrawCenteredText((int *)&pvStack_135c);
          for (pvStack_19fc = pvStack_f44; pvStack_19fc < pvStack_f40;
              pvStack_19fc = (void *)((int)pvStack_19fc + 4)) {
          }
          SP::cDisplayStrategy::DrawCenteredText((int *)&pvStack_f44);
          for (pvStack_1a00 = pvStack_b2c; pvStack_1a00 < pvStack_b28;
              pvStack_1a00 = (void *)((int)pvStack_1a00 + 4)) {
          }
          SP::cDisplayStrategy::DrawCenteredText((int *)&pvStack_b2c);
          for (pvStack_1a04 = pvStack_714; pvStack_1a04 < pvStack_710;
              pvStack_1a04 = (void *)((int)pvStack_1a04 + 4)) {
          }
          SP::cDisplayStrategy::DrawCenteredText((int *)&pvStack_714);
          uStack_1a08 = 0;
          iStack_1a0c = 1;
          for (iStack_1a10 = 0; iStack_1a10 < (int)uStack_2e4; iStack_1a10 = iStack_1a10 + 1) {
            iStack_1a14 = iStack_1a10 * 0x8c + iStack_2fc;
            if ((*(short *)(iStack_1a14 + 4) == -1) ||
               ((*(char *)(iStack_1a14 + 0xb) == '\x03' &&
                (*(char *)(iStack_2fc + 0xb + *(short *)(iStack_1a14 + 4) * 0x8c) != '\x03')))) {
              *(ushort *)(iStack_1a14 + 8) = *(ushort *)(iStack_1a14 + 8) | 2;
              uStack_1a08 = uStack_1a08 + 1;
            }
            *(undefined2 *)(iStack_1a14 + 2) = (undefined2)uStack_1a08;
            uStack_1a08 = uStack_1a08 + 1;
            if ((*(ushort *)(iStack_1a14 + 8) & 1) == 0) {
              *(undefined1 *)(iStack_1a14 + 10) = (undefined1)iStack_1a0c;
              iStack_1a0c = iStack_1a0c + 1;
            }
          }
          eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::set_capacity((void *)(local_1c + 0x20),uStack_1a08);
          iStack_1a1c = 0;
          for (iStack_1a18 = 0; iStack_1a18 < (int)uStack_2e4; iStack_1a18 = iStack_1a18 + 1) {
            if ((*(ushort *)(iStack_2fc + 8 + iStack_1a18 * 0x8c) & 2) != 0) {
              iStack_1a20 = iStack_1a1c;
              *(undefined1 *)(*(int *)(local_1c + 0x20) + iStack_1a1c) = (undefined1)iStack_1a18;
              iStack_1a1c = iStack_1a1c + 1;
            }
            iStack_1a24 = iStack_1a1c;
            *(undefined1 *)(*(int *)(local_1c + 0x20) + iStack_1a1c) = (undefined1)iStack_1a18;
            iStack_1a1c = iStack_1a1c + 1;
          }
          puStack_1a28 = (undefined4 *)(local_1c + 0x90);
          eastl::adjust_heap_EA::AutoRefCount_SP::cLocomotiveObject_int_EA::AutoRefCount_SP::cLocomotiveObject_SP::CompareDistance(puStack_1a28,(undefined4 *)*puStack_1a28,*(undefined4 **)(local_1c + 0x94));
          uStack_1a2c = 0x3f800000;
          uStack_1a30 = 0x3f800000;
          uStack_1a34 = 0;
          uStack_1a38 = 0;
          uStack_1a48 = 0;
          uStack_1a44 = 0;
          uStack_1a40 = 0x3f800000;
          uStack_1a3c = 0x3f800000;
          eastl::hashtable_SP::cLocomotiveObject_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::allocator_eastl::use_first_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::equal_to_SP::cLocomotiveObject_eastl::hash_SP::cLocomotiveObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find((void *)(local_1c + 0x90),uStack_2e4,&uStack_1a48);
          eastl::adjust_heap_EA::AutoRefCount_SP::cLocomotiveObject_int_EA::AutoRefCount_SP::cLocomotiveObject_SP::CompareDistance((undefined4 *)(local_1c + 0x40),*(void **)(local_1c + 0x40),
                       *(undefined4 **)(local_1c + 0x44));
          eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate((undefined4 *)(local_1c + 0x54),*(undefined4 **)(local_1c + 0x54),
                       *(undefined4 **)(local_1c + 0x58));
          FUN_004238c0((undefined4 *)(local_1c + 0x68),*(void **)(local_1c + 0x68),
                       *(ushort **)(local_1c + 0x6c));
          SP::cInteractionTarget::Shutdown((undefined4 *)(local_1c + 0x7c),*(undefined4 **)(local_1c + 0x7c),
                       *(undefined4 **)(local_1c + 0x80));
          if (param_3 != (int *)0x0) {
            FUN_004cd3c0(param_3,uStack_2e4);
            iVar6 = *param_3;
            for (iStack_1a60 = 0; iStack_1a60 < (int)uStack_2e4; iStack_1a60 = iStack_1a60 + 1) {
              *(undefined4 *)(iVar6 + iStack_1a60 * 4) =
                   *(undefined4 *)(param_1 + *(int *)(local_138 + iStack_1a60 * 4) * 4);
            }
          }
          bVar2 = 0 < (int)uStack_2e4;
          for (uStack_1a68 = local_138; uStack_1a68 < uStack_134; uStack_1a68 = uStack_1a68 + 4) {
          }
          FUN_00425990((int *)&local_138);
          return bVar2;
        }
        pvStack_1664 = *(void **)(param_1 + *(int *)(local_138 + iStack_1660 * 4) * 4);
        psStack_1668 = (short *)(iStack_1660 * 0x8c + iStack_2fc);
        puStack_166c = (undefined4 *)(*(int *)(local_1c + 0xc) + iStack_1660 * 4);
        piStack_1670 = (int *)*puStack_166c;
        memset(psStack_1668,0,0x8c);
        *psStack_1668 = (short)iStack_1660;
        psStack_1668[1] = -1;
        *(undefined1 *)(psStack_1668 + 5) = 0;
        uStack_1674 = *(undefined4 *)((int)pvStack_1664 + 0x20);
        *(undefined4 *)(psStack_1668 + 0x42) = uStack_1674;
        uStack_1678 = *(undefined4 *)((int)pvStack_1664 + 0x1c);
        *(undefined4 *)(psStack_1668 + 0x44) = uStack_1678;
        iStack_1680 = *(int *)((int)pvStack_1664 + 0x33c);
        if (iStack_1680 == 0) {
          psStack_1668[2] = -1;
        }
        else {
          psStack_1668[2] = *(short *)(iStack_1680 + 0xe04);
        }
        uStack_168c = *(uint *)((int)pvStack_1664 + 0xdcc);
        uStack_168d = (uStack_168c & 0x2000000) != 0;
        if ((bool)uStack_168d) {
          iStack_1694 = *(int *)((int)pvStack_1664 + 0x3e4);
          if ((iStack_1694 == 0) ||
             (pvStack_1698 = *(void **)(iStack_1694 + 0x3e4), pvStack_1698 != pvStack_1664)) {
            uStack_169c = 0;
          }
          else {
            uStack_169c = 1;
          }
          cStack_1685 = (char)uStack_169c;
          iStack_1684 = iStack_1694;
        }
        else {
          iStack_16a0 = *(int *)((int)pvStack_1664 + 0x3e0);
          if ((iStack_16a0 == 0) ||
             (pvStack_16a4 = *(void **)(iStack_16a0 + 0x3e0), pvStack_16a4 != pvStack_1664)) {
            uStack_16a8 = 0;
          }
          else {
            uStack_16a8 = 1;
          }
          cStack_1685 = (char)uStack_16a8;
          iStack_1684 = iStack_16a0;
        }
        if ((((iStack_1684 == 0) || (cStack_1685 == '\0')) ||
            (uStack_2e4 <= *(uint *)(iStack_1684 + 0xe04))) ||
           (*(int *)(param_1 + *(int *)(local_138 + *(int *)(iStack_1684 + 0xe04) * 4) * 4) !=
            iStack_1684)) {
          psStack_1668[3] = -1;
        }
        else {
          psStack_1668[3] = *(short *)(iStack_1684 + 0xe04);
        }
        uStack_16ac = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_16ad = (uStack_16ac & 0x80) != 0;
        if ((bool)uStack_16ad) {
          *(undefined1 *)((int)psStack_1668 + 0xb) = 5;
        }
        else {
          uStack_16b4 = *(uint *)((int)pvStack_1664 + 0xdc8);
          uStack_16b5 = (uStack_16b4 & 0x100) != 0;
          if ((bool)uStack_16b5) {
            *(undefined1 *)((int)psStack_1668 + 0xb) = 4;
          }
          else {
            uStack_16bc = *(uint *)((int)pvStack_1664 + 0xdc8);
            uStack_16bd = (uStack_16bc & 0x800) != 0;
            if ((bool)uStack_16bd) {
              *(undefined1 *)((int)psStack_1668 + 0xb) = 3;
            }
            else {
              uStack_16c4 = *(uint *)((int)pvStack_1664 + 0xdc8);
              uStack_16c5 = (uStack_16c4 & 0x100000) != 0;
              if ((bool)uStack_16c5) {
                *(undefined1 *)((int)psStack_1668 + 0xb) = 0;
              }
              else if ((int)*psStack_1668 < (int)local_13c) {
                *(undefined1 *)((int)psStack_1668 + 0xb) = 2;
              }
              else {
                *(undefined1 *)((int)psStack_1668 + 0xb) = 1;
              }
            }
          }
        }
        iStack_16cc = *(int *)((int)pvStack_1664 + 0x5f0);
        iStack_167c = iStack_1680;
        if (iStack_16cc == 0) {
          uStack_16d8 = 0;
          uStack_16d4 = 0;
          uStack_16d0 = 0;
          uStack_16dc = *(undefined4 *)((int)pvStack_1664 + 0x20);
          uStack_16e0 = *(undefined4 *)((int)pvStack_1664 + 0x1c);
          cVar1 = (**(code **)(*local_18 + 0x5c))(uStack_16e0,uStack_16dc,&uStack_16d8);
          if (cVar1 == '\0') {
            iStack_16cc = 1;
          }
        }
        if (0 < iStack_16cc) {
          psStack_1668[4] = psStack_1668[4] | 8;
        }
        uStack_16e4 = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_16e5 = (uStack_16e4 & 0x400) != 0;
        if ((bool)uStack_16e5) {
          psStack_1668[4] = psStack_1668[4] | 1;
        }
        uStack_16ec = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_16ed = (uStack_16ec & 0x80000000) != 0;
        if ((bool)uStack_16ed) {
          psStack_1668[4] = psStack_1668[4] | 4;
        }
        iStack_16f4 = *(int *)((int)pvStack_1664 + 0x1cc);
        if (iStack_16f4 == 1) {
          psStack_1668[4] = psStack_1668[4] | 0x10;
        }
        cStack_16f5 = '\x01';
        FUN_00407190(piStack_1670,0xb6f17b6c,&cStack_16f5);
        if (cStack_16f5 == '\0') {
          psStack_1668[4] = psStack_1668[4] | 0x200;
        }
        cStack_16f6 = '\0';
        FUN_00407190(piStack_1670,0xa64e0669,&cStack_16f6);
        if (cStack_16f6 != '\0') {
          psStack_1668[4] = psStack_1668[4] | 0x800;
        }
        uStack_16fc = *(uint *)((int)pvStack_1664 + 0xdcc);
        uStack_16fd = (uStack_16fc & 0x2000000) != 0;
        if ((bool)uStack_16fd) {
          psStack_1668[4] = psStack_1668[4] | 0x1000;
        }
        psStack_1668[6] = (short)((int)pvStack_1358 - (int)pvStack_135c >> 2);
        *(undefined1 *)(psStack_1668 + 8) = 0;
        iStack_1704 = 0;
        piStack_1708 = (int *)((int)pvStack_1664 + 0xc0c);
        iStack_170c = (*(int *)((int)pvStack_1664 + 0xc10) - *piStack_1708) / 0x14;
        for (; iStack_1704 < iStack_170c; iStack_1704 = iStack_1704 + 1) {
          if ((char)psStack_1668[8] == ' ') {
            uStack_170d = 0;
            eastl::insertion_sort_simple_int_CompareSlotDistance(auStack_1658);
            eastl::hashtable_SP::cLocomotiveObject_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::allocator_eastl::use_first_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::equal_to_SP::cLocomotiveObject_eastl::hash_SP::cLocomotiveObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode((uint *)&pvStack_1478);
            FUN_004209b0((uint *)&pvStack_135c);
            FUN_004209b0((uint *)&pvStack_f44);
            FUN_004209b0((uint *)&pvStack_b2c);
            FUN_004209b0((uint *)&pvStack_714);
            SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(&local_138);
            return (bool)uStack_170d;
          }
          puStack_1714 = *(undefined **)(iStack_1704 * 0x14 + *(int *)((int)pvStack_1664 + 0xc0c));
          uStack_1718 = eastl::deque_SP::tPathPerformance_eastl::allocator_8_::deque_SP::tPathPerformance_eastl::allocator_8(puStack_1714);
          FUN_00422380(&pvStack_135c,&uStack_1718);
          pcStack_171c = (char *)(*(int *)((int)pvStack_1664 + 0xc0c) + 4 + iStack_1704 * 0x14);
          if (*pcStack_171c == '\0') {
            cStack_171d = pcStack_171c[8];
            eastl::insertion_sort_int_CompareSlotDistance(&pvStack_1478,&cStack_171d);
          }
          else {
            fVar11 = FUN_0043c2d0((int)pvStack_1664,*(uint *)(pcStack_171c + 0xc));
            fStack_1724 = (float)fVar11;
            fStack_1728 = (float)*(int *)(pcStack_171c + 4) +
                          (float)(*(int *)(pcStack_171c + 8) - *(int *)(pcStack_171c + 4)) *
                          fStack_1724 + 0.5;
            uStack_1729 = (undefined1)(int)fStack_1728;
            eastl::insertion_sort_int_CompareSlotDistance(&pvStack_1478,&uStack_1729);
          }
          *(char *)(psStack_1668 + 8) = (char)psStack_1668[8] + '\x01';
        }
        uStack_1730 = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_1731 = (uStack_1730 & 0x400) != 0;
        if ((bool)uStack_1731) {
          iStack_1738 = 0;
        }
        else {
          iStack_1738 = FUN_0043c040((int)pvStack_1664);
        }
        iStack_173c = iStack_1738;
        psStack_1668[7] = (short)((int)pvStack_710 - (int)pvStack_714 >> 2);
        uStack_1744 = 0;
        uStack_174c = *(undefined4 *)((int)pvStack_1664 + 0x1c);
        uStack_1750 = *(undefined4 *)((int)pvStack_1664 + 0x20);
        uStack_1748 = uStack_174c;
        uStack_1740 = uStack_1750;
        for (uStack_1754 = 0; (int)uStack_1754 < iStack_173c; uStack_1754 = uStack_1754 + 1) {
          uStack_1758 = FUN_0043c340(pvStack_1664,uStack_1754);
          FUN_00422380(&pvStack_f44,&uStack_1758);
          fVar11 = FUN_0043c2d0((int)pvStack_1664,uStack_1754);
          fStack_175c = (float)fVar11;
          eastl::vector_EA::AutoRefCount_SP::cInteractionAgent_eastl::sp_vector_allocator_::DoDestroyValues(&pvStack_714,&fStack_175c);
          uStack_1760 = 0x3f800000;
          eastl::vector_EA::AutoRefCount_SP::cInteractionAgent_eastl::sp_vector_allocator_::DoDestroyValues(&pvStack_b2c,&uStack_1760);
        }
        piStack_1764 = (int *)0x0;
        piStack_1768 = (int *)SP::cBuildingCityHall::Read();
        piStack_176c = FUN_0041d870((int *)&piStack_1764);
        cVar1 = (**(code **)(*piStack_1768 + 0x2c))(uStack_1748,uStack_1740,piStack_176c);
        if (cVar1 != '\0') {
          iStack_1770 = 0x5f;
          for (iStack_1774 = 0; iStack_1774 < iStack_1770; iStack_1774 = iStack_1774 + 1) {
            piStack_1778 = piStack_1764;
            cVar1 = (**(code **)(*piStack_1764 + 0x1c))
                              (*(undefined4 *)(&DAT_013f03d0 + iStack_1774 * 4));
            if (cVar1 != '\0') {
              piStack_177c = (int *)0x0;
              piStack_1780 = (int *)SP::cBuildingCityHall::Read();
              piStack_1784 = FUN_0041d870((int *)&piStack_177c);
              cVar1 = (**(code **)(*piStack_1780 + 0x2c))
                                (*(undefined4 *)(&DAT_013f03d0 + iStack_1774 * 4),0x47bf35f,
                                 piStack_1784);
              if (cVar1 != '\0') {
                piStack_1788 = piStack_177c;
                puStack_1790 = (undefined4 *)(**(code **)(*piStack_177c + 0x28))(0x47be908);
                if ((*(ushort *)(puStack_1790 + 4) & 0x30) == 0) {
                  if (*(short *)((int)puStack_1790 + 0x12) == 0) {
                    iStack_1794 = 0;
                  }
                  else {
                    iStack_1794 = 1;
                  }
                }
                else {
                  iStack_1794 = puStack_1790[2];
                }
                iStack_1798 = iStack_1794;
                if ((*(ushort *)(puStack_1790 + 4) & 0x30) == 0) {
                  puStack_179c = puStack_1790;
                  if (*(short *)((int)puStack_1790 + 0x12) == 0) {
                    puStack_179c = (undefined4 *)0x0;
                  }
                }
                else {
                  puStack_179c = (undefined4 *)*puStack_1790;
                }
                piStack_17a0 = piStack_1780;
                puStack_17a8 = (undefined4 *)(**(code **)(*piStack_1780 + 0x28))(0x47be96f);
                if ((*(ushort *)(puStack_17a8 + 4) & 0x30) == 0) {
                  if (*(short *)((int)puStack_17a8 + 0x12) == 0) {
                    iStack_17ac = 0;
                  }
                  else {
                    iStack_17ac = 1;
                  }
                }
                else {
                  iStack_17ac = puStack_17a8[2];
                }
                iStack_17b0 = iStack_17ac;
                if ((*(ushort *)(puStack_17a8 + 4) & 0x30) == 0) {
                  puStack_17b4 = puStack_17a8;
                  if (*(short *)((int)puStack_17a8 + 0x12) == 0) {
                    puStack_17b4 = (undefined4 *)0x0;
                  }
                }
                else {
                  puStack_17b4 = (undefined4 *)*puStack_17a8;
                }
                piStack_17b8 = piStack_1784;
                puStack_17b4 = (undefined4 *)(**(code **)(*piStack_1784 + 0x28))(0x684d16c);
                if ((*(ushort *)(puStack_17b4 + 4) & 0x30) == 0) {
                  if (*(short *)((int)puStack_17b4 + 0x12) == 0) {
                    piStack_17b8 = (int *)0x0;
                  }
                  else {
                    piStack_17b8 = (int *)0x1;
                  }
                }
                else {
                  piStack_17b8 = (int *)puStack_17b4[2];
                }
                uStack_17bc = piStack_17b8;
                if ((*(ushort *)(puStack_17b4 + 4) & 0x30) == 0) {
                  puStack_17c0 = puStack_17b4;
                  if (*(short *)((int)puStack_17b4 + 0x12) == 0) {
                    puStack_17c0 = (undefined4 *)0x0;
                  }
                }
                else {
                  puStack_17c0 = (undefined4 *)*puStack_17b4;
                }
                for (iStack_17c4 = 0; iStack_17c4 < iStack_1794; iStack_17c4 = iStack_17c4 + 1) {
                  FUN_00422380(&pvStack_f44,(undefined4 *)(iStack_17c4 * 0xc + iStack_1798));
                  eastl::vector_EA::AutoRefCount_SP::cInteractionAgent_eastl::sp_vector_allocator_::DoDestroyValues(&pvStack_714,(undefined4 *)(iStack_17ac + iStack_17c4 * 4));
                  eastl::vector_EA::AutoRefCount_SP::cInteractionAgent_eastl::sp_vector_allocator_::DoDestroyValues(&pvStack_b2c,puStack_17c0 + iStack_17c4);
                }
              }
              if (piStack_177c != (int *)0x0) {
                (**(code **)(*piStack_177c + 4))();
              }
            }
          }
        }
        *(char *)((int)psStack_1668 + 0x11) =
             (char)((int)pvStack_710 - (int)pvStack_714 >> 2) - (char)psStack_1668[7];
        uStack_17c8 = *(undefined4 *)((int)pvStack_1664 + 0x1d8);
        *(undefined4 *)(psStack_1668 + 0x16) = uStack_17c8;
        puVar8 = (undefined4 *)((int)pvStack_1664 + 0x60);
        psVar9 = psStack_1668 + 0x18;
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined4 *)psVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          psVar9 = psVar9 + 2;
        }
        *(undefined4 *)(psStack_1668 + 0x2a) = *(undefined4 *)((int)pvStack_1664 + 0x48);
        *(undefined4 *)(psStack_1668 + 0x2c) = *(undefined4 *)((int)pvStack_1664 + 0x4c);
        *(undefined4 *)(psStack_1668 + 0x2e) = *(undefined4 *)((int)pvStack_1664 + 0x50);
        fStack_17cc = *(float *)((int)pvStack_1664 + 0x1d8);
        FUN_0043e080(pvStack_1664,afStack_17d8);
        fVar11 = FUN_0040ae50();
        *(float *)(psStack_1668 + 0x38) = (float)(fVar11 / (float10)fStack_17cc);
        uStack_17dc = *(undefined4 *)((int)pvStack_1664 + 0x1d0);
        *(undefined4 *)(psStack_1668 + 0x3a) = uStack_17dc;
        fVar11 = FUN_0043eed0((int)pvStack_1664);
        *(float *)(psStack_1668 + 0x3c) = (float)fVar11;
        fVar11 = FUN_0043f3f0((int)pvStack_1664);
        *(float *)(psStack_1668 + 0x3e) = (float)fVar11;
        if ((*(char *)((int)psStack_1668 + 0xb) == '\x05') && ((psStack_1668[4] & 1U) != 0)) {
          psStack_17e0 = psStack_1668 + 10;
          psStack_17e0[0] = -0x70a4;
          psStack_17e0[1] = -0x41be;
          psStack_1668[0xc] = 0x5c29;
          psStack_1668[0xd] = -0x4271;
          psStack_1668[0xe] = 0x3333;
          psStack_1668[0xf] = -0x414d;
          psStack_17e4 = psStack_1668 + 0x10;
          psStack_17e4[0] = -0x70a4;
          psStack_17e4[1] = 0x3e42;
          psStack_1668[0x12] = 0x5c29;
          psStack_1668[0x13] = 0x3d8f;
          psStack_1668[0x14] = -0x3d71;
          psStack_1668[0x15] = 0x3cf5;
        }
        else if (*(char *)((int)psStack_1668 + 0xb) == '\x03') {
          fStack_17e8 = (*(float *)(psStack_1668 + 0x3c) + *(float *)(psStack_1668 + 0x3e)) * 0.5 *
                        0.06;
          pfStack_17ec = (float *)(psStack_1668 + 10);
          uStack_17f0 = *(uint *)(psStack_1668 + 0x38) ^ 0x80000000;
          *pfStack_17ec = -fStack_17e8;
          *(uint *)(psStack_1668 + 0xc) = uStack_17f0;
          *(float *)(psStack_1668 + 0xe) = -fStack_17e8;
          pfStack_17f4 = (float *)(psStack_1668 + 0x10);
          *pfStack_17f4 = fStack_17e8;
          psStack_1668[0x12] = 0;
          psStack_1668[0x13] = 0;
          *(float *)(psStack_1668 + 0x14) = fStack_17e8;
        }
        else {
          piStack_17f8 = (int *)FUN_00401010();
          pvStack_17fc = pvStack_714;
          cVar1 = (**(code **)(*piStack_17f8 + 0x54))
                            (*(undefined4 *)(psStack_1668 + 0x44),
                             *(undefined4 *)(psStack_1668 + 0x42),
                             (void *)((int)pvStack_714 + (uint)(ushort)psStack_1668[7] * 4),
                             iStack_173c,psStack_1668 + 10,psStack_1668 + 0x10);
          if (cVar1 == '\0') {
            psStack_1800 = psStack_1668 + 10;
            psStack_1800[0] = -0x3333;
            psStack_1800[1] = -0x4234;
            psStack_1668[0xc] = -0x3333;
            psStack_1668[0xd] = -0x4234;
            psStack_1668[0xe] = -0x3333;
            psStack_1668[0xf] = -0x4234;
            psStack_1804 = psStack_1668 + 0x10;
            psStack_1804[0] = -0x3333;
            psStack_1804[1] = 0x3dcc;
            psStack_1668[0x12] = -0x3333;
            psStack_1668[0x13] = 0x3dcc;
            psStack_1668[0x14] = -0x3333;
            psStack_1668[0x15] = 0x3dcc;
          }
        }
        afStack_1814[1] = 0.0;
        afStack_1814[2] = 0.0;
        afStack_1814[3] = 0.0;
        psStack_1668[0x30] = 0;
        psStack_1668[0x31] = 0;
        psStack_1668[0x32] = 0;
        psStack_1668[0x33] = 0;
        psStack_1668[0x34] = 0;
        psStack_1668[0x35] = 0;
        uVar3 = FUN_006a1110(piStack_1670,0x68de7a9,psStack_1668 + 0x30,unaff_EDI,unaff_ESI);
        if ((uVar3 & 0xff) != 0) {
          uVar3 = FUN_0040cf10(piStack_1670,0xfba611,afStack_1814);
          if ((uVar3 & 0xff) != 0) {
            FUN_0041dba0((float *)(psStack_1668 + 0x30),afStack_1814);
          }
          uVar3 = FUN_006a1110(piStack_1670,0xfba613,afStack_1820,unaff_EDI,unaff_ESI);
          if ((uVar3 & 0xff) != 0) {
            fStack_1824 = DAT_015d928c / 180.0;
            pfStack_1834 = FUN_0041dca0(afStack_1830,afStack_1820,&fStack_1824);
            fStack_1840 = *pfStack_1834;
            fStack_183c = pfStack_1834[1];
            fStack_1838 = pfStack_1834[2];
            pfStack_1868 = SP::cInteractionAgent::GetTransitionDebugString(afStack_1864);
            FUN_0041cb40(afStack_188c,pfStack_1868);
            pfStack_1890 = (float *)(psStack_1668 + 0x30);
            pfVar4 = _Unchecked_idl0<>(afStack_189c,pfStack_1890,afStack_188c);
            FUN_004098a0(pfStack_1890,pfVar4);
          }
          uVar3 = FUN_006a1110(piStack_1670,0xfba610,afStack_18a8,unaff_EDI,unaff_ESI);
          if ((uVar3 & 0xff) != 0) {
            FUN_0041ddb0((float *)(psStack_1668 + 0x30),afStack_18a8);
          }
        }
        uVar3 = FUN_0040cf10(piStack_1670,0x68de7aa,&fStack_18ac);
        if ((uVar3 & 0xff) != 0) {
          fStack_18b0 = *(float *)(psStack_1668 + 0x12);
          fStack_18b4 = (*(float *)(psStack_1668 + 0xc) - fStack_18b0) * fStack_18ac;
          *(float *)(psStack_1668 + 0x32) = fStack_18b0 + fStack_18b4;
        }
        uVar3 = FUN_0040cf10(piStack_1670,0x68de7ab,&fStack_18b8);
        if ((uVar3 & 0xff) != 0) {
          fStack_18bc = *(float *)(psStack_1668 + 0x14);
          fStack_18c0 = (*(float *)(psStack_1668 + 0xe) - fStack_18bc) * fStack_18b8;
          *(float *)(psStack_1668 + 0x34) = fStack_18bc + fStack_18c0;
        }
        aiStack_18cc[2] = 0x32f4549;
        aiStack_18cc[1] = 0x2a907b6;
        uVar3 = SP::cCity::RunCitizenSimulation(piStack_1670,(int *)0x32f4549,(int)&iStack_18d0,aiStack_18cc,unaff_EDI)
        ;
        if ((uVar3 & 0xff) != 0) {
          iStack_18d4 = 0;
          iStack_18d8 = 0;
          SP::cCity::RunCitizenSimulation(piStack_1670,(int *)0x2a907b6,(int)&iStack_18d4,&iStack_18d8,unaff_EDI);
          FUN_00409930(auStack_1910);
          for (iStack_1914 = 0; iStack_1914 < iStack_18d0; iStack_1914 = iStack_1914 + 1) {
            if (iStack_1914 < iStack_18d4) {
              puStack_1918 = (undefined2 *)(iStack_1914 * 0x38 + iStack_18d8);
            }
            else {
              puStack_1918 = auStack_1910;
            }
            puStack_191c = puStack_1918;
            puStack_1920 = puStack_1918;
            SP::QuaternionFromAxisAngle((void *)(local_154 + 0x114));
            iVar6 = *(int *)(local_154 + 0x118);
            piStack_1924 = (int *)(iVar6 + -0x38);
            puStack_1928 = (undefined4 *)(iStack_1914 * 0xc + aiStack_18cc[0]);
            *piStack_1924 = (int)*psStack_1668;
            *(undefined4 *)(iVar6 + -0x34) = *puStack_1928;
            *(undefined4 *)(iVar6 + -0x30) = *(undefined4 *)(puStack_1920 + 2);
            *(undefined4 *)(iVar6 + -0x2c) = *(undefined4 *)(puStack_1920 + 4);
            *(undefined4 *)(iVar6 + -0x28) = *(undefined4 *)(puStack_1920 + 6);
            puVar8 = (undefined4 *)(puStack_1920 + 10);
            puVar10 = (undefined4 *)(iVar6 + -0x24);
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            }
          }
        }
        fStack_192c = *(float *)((int)pvStack_1664 + 0x1e0);
        fStack_1930 = *(float *)((int)pvStack_1664 + 0x1e4);
        fStack_1934 = fStack_1930 - fStack_192c;
        fStack_1938 = *(float *)((int)pvStack_1664 + 0x1d8);
        fVar12 = (fStack_1938 - fStack_192c) / fStack_1934;
        uStack_194c = 0x3f800000;
        fStack_1950 = 0.0;
        if (0.0 <= fVar12) {
          fStack_1950 = fVar12;
        }
        if (1.0 <= fStack_1950) {
          fStack_1950 = 1.0;
        }
        *(float *)(psStack_1668 + 0x36) = fStack_1950;
        fStack_1948 = fStack_1950;
        uVar5 = FUN_00435c20(pvStack_1664,-0x226b049b);
        *(undefined4 *)(psStack_1668 + 0x40) = uVar5;
        if (*(int *)(psStack_1668 + 0x40) == 0) {
          uVar5 = FUN_00435c20(pvStack_1664,0x2dc2a89d);
          *(undefined4 *)(psStack_1668 + 0x40) = uVar5;
          if (*(int *)(psStack_1668 + 0x40) == 0) {
            uStack_1954 = FUN_00435c20(pvStack_1664,0xe40c402);
            if (uStack_1954 != 0) {
              fStack_1958 = 0.0;
              FUN_0040cf10(piStack_1670,0x6440a76,&fStack_1958);
              fStack_195c = *(float *)((int)pvStack_1664 + 0x1d8);
              fStack_1958 = fStack_1958 * fStack_195c;
              piStack_1960 = (int *)SP::cActionCircle::UpdateAltitude(auStack_1658,&uStack_1954);
              if ((float)piStack_1960[1] <= fStack_1958 && fStack_1958 != (float)piStack_1960[1]) {
                *piStack_1960 = (int)*psStack_1668;
                piStack_1960[1] = (int)fStack_1958;
              }
            }
          }
          else {
            psStack_1668[4] = psStack_1668[4] | 0x80;
          }
        }
        else {
          psStack_1668[4] = psStack_1668[4] | 0x20;
        }
        iStack_1964 = 0;
        uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piStack_1670,0xf48eb09,&iStack_1964,unaff_EDI,unaff_ESI);
        if (((uVar3 & 0xff) != 0) &&
           (iStack_1968 = *(int *)((int)pvStack_1664 + 0x1c), iStack_1964 == iStack_1968)) {
          psStack_1668[4] = psStack_1668[4] | 0x100;
        }
        if (piStack_1764 != (int *)0x0) {
          (**(code **)(*piStack_1764 + 4))();
        }
        iStack_1660 = iStack_1660 + 1;
      } while( true );
    }
    if (*(short *)(auStack_280[0] + 2 + iStack_2bc * 4) == 1) break;
LAB_004c7945:
    iStack_2bc = iStack_2bc + 1;
  }
  iStack_2c0 = 0;
LAB_004c79a0:
  if (iStack_2c0 < (int)param_2) {
    if ((*(short *)(auStack_280[0] + iStack_2c0 * 4) != iStack_2bc) ||
       (*(short *)(auStack_280[0] + 2 + iStack_2c0 * 4) != 2)) goto LAB_004c798f;
    for (iStack_2c4 = iStack_2bc;
        (iStack_2c4 != -1 && (*(short *)(auStack_280[0] + 2 + iStack_2c4 * 4) == 1));
        iStack_2c4 = (int)*(short *)(auStack_280[0] + iStack_2c4 * 4)) {
      *(undefined2 *)(auStack_280[0] + 2 + iStack_2c4 * 4) = 2;
    }
  }
  goto LAB_004c7945;
LAB_004c798f:
  iStack_2c0 = iStack_2c0 + 1;
  goto LAB_004c79a0;
}


void __thiscall FUN_004ca430(void *this,float param_1)

{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 *local_60;
  int *local_5c;
  int local_58;
  undefined4 *local_54;
  int *local_50;
  undefined4 *local_40;
  int local_3c;
  undefined4 *local_38;
  int *local_34;
  undefined4 *local_24;
  int local_20;
  void *local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_20 = *(int *)((int)this + 0x34);
  if (local_20 == 0) {
    local_18 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1d0,"Editor",0);
    if (local_18 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_38 = SP::translateScriptKeyValue(local_18);
    }
    local_34 = (int *)((int)this + 0x34);
    if (local_38 != (undefined4 *)*local_34) {
      local_24 = (undefined4 *)*local_34;
      if (local_38 != (undefined4 *)0x0) {
        local_38[1] = local_38[1] + 1;
      }
      *local_34 = (int)local_38;
      if (local_24 != (undefined4 *)0x0) {
        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_24);
      }
    }
  }
  local_3c = *(int *)((int)this + 0x38);
  if (local_3c == 0) {
    local_1c = (void *)SP::cMeshSimplifier::Simplify(0xf8,"Editor",0);
    if (local_1c == (void *)0x0) {
      local_54 = (undefined4 *)0x0;
    }
    else {
      local_54 = FUN_004f85b0(local_1c,0x3c23d70a);
    }
    local_50 = (int *)((int)this + 0x38);
    if (local_54 != (undefined4 *)*local_50) {
      local_40 = (undefined4 *)*local_50;
      if (local_54 != (undefined4 *)0x0) {
        local_54[1] = local_54[1] + 1;
      }
      *local_50 = (int)local_54;
      if (local_40 != (undefined4 *)0x0) {
        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_40);
      }
    }
  }
  if (param_1 == -1.0) {
    local_8 = 0;
    local_58 = *(int *)((int)this + 8);
    local_c = SP::SPCreatureProxy::StepDeltaTime(*(uint *)(local_58 + 0x18));
    if (local_c == 0x438f6347) {
      local_8 = 0x1c7eca95;
    }
    else if (local_c == 0x3d97a8e4) {
      local_8 = 0x3615a30b;
    }
    else if (local_c == 0x2b978c46) {
      local_8 = 0x465c50ba;
    }
    param_1 = 0.028;
    if (local_8 != 0) {
      local_14 = 0x711306ce;
      local_10 = (int *)0x0;
      piVar2 = (int *)SP::cBuildingCityHall::Read();
      piVar4 = local_10;
      if (local_10 != (int *)0x0) {
        local_5c = local_10;
        local_10 = (int *)0x0;
        (**(code **)(*piVar4 + 4))();
      }
      cVar1 = (**(code **)(*piVar2 + 0x2c))(local_8,DAT_015d9354,&local_10);
      if ((cVar1 != '\0') && (local_10 != (int *)0x0)) {
        cVar1 = (**(code **)(*local_10 + 0x24))(0x711306ce,&local_60);
        if ((cVar1 != '\0') && (*(short *)((int)local_60 + 0x12) == 0xd)) {
          pfVar3 = (float *)FUN_0041ea70(local_60);
          param_1 = *pfVar3;
        }
      }
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))();
      }
    }
  }
  piVar4 = (int *)FUN_00401010();
  (**(code **)(*piVar4 + 0x68))(this,param_1);
  return;
}


void __thiscall FUN_004cbf00(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  float *pfVar3;
  int *local_8c;
  float local_88;
  float local_60 [3];
  float local_54 [3];
  int local_48;
  int local_44;
  int local_40;
  int local_3c [2];
  float *local_34;
  void *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  float local_1c [2];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = *(int *)((int)this + -0x88);
  if ((*(int *)((int)this + 0x18) != 0) && (local_14 != 0)) {
    local_30 = *(void **)(*(int *)((int)this + 0x18) + 4);
    uVar2 = FUN_011edcd0((int)local_30);
    if (*(char *)(uVar2 + 0xf) == '\x18') {
      SP::cTribe::GetPlayerRelationship();
      SP::cTribe::GetLowLODRep((int)local_30);
      FUN_011fd7b0(local_30);
      uVar2 = FUN_011fd790((int)local_30);
      local_24 = *(int *)(local_14 + 0x5c) - *(int *)(local_14 + 0x58) >> 2;
      local_c = 0;
      local_28 = uVar2 - (int)uVar2 % 3;
      if (*(char *)((int)this + 0x70) == '\0') {
        local_88 = 0.0;
      }
      else {
        local_88 = 0.0048828125;
      }
      local_1c[0] = local_88;
      local_8 = *(int *)(local_14 + 0x58);
      local_10 = *(int *)(local_14 + 0x6c);
      local_20 = *(int *)(local_14 + 8);
      local_2c = *(int *)(local_14 + 0x1c);
      *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + local_24;
      for (; 0 < local_24; local_24 = local_24 - local_40) {
        if (local_24 < local_28) {
          local_8c = &local_24;
        }
        else {
          local_8c = &local_28;
        }
        local_40 = *local_8c;
        local_3c[1] = 0;
        local_34 = (float *)0x0;
        local_3c[0] = local_40;
        bVar1 = eastl::get_partition_int_int_CompareSlotDistance(local_40,local_3c);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          local_44 = local_c + local_40;
          for (local_48 = local_c; local_48 < local_44; local_48 = local_48 + 1) {
            pfVar3 = FUN_0041de40(local_54,local_1c,
                                  (float *)(*(int *)(local_10 + local_48 * 4) * 0xc + local_2c));
            pfVar3 = FUN_0041dc10(local_60,(float *)(*(int *)(local_8 + local_48 * 4) * 0xc +
                                                    local_20),pfVar3);
            *local_34 = *pfVar3;
            local_34[1] = pfVar3[1];
            local_34[2] = pfVar3[2];
            pfVar3 = (float *)(*(int *)(local_10 + local_48 * 4) * 0xc + local_2c);
            local_34[3] = *pfVar3;
            local_34[4] = pfVar3[1];
            local_34[5] = pfVar3[2];
            local_34 = local_34 + 6;
          }
          FUN_011fd820();
          *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 1;
        }
        local_c = local_c + local_40;
      }
      FUN_011fd7d0();
      SP::cTribe::GetMaxPopulation();
    }
  }
  return;
}


void __fastcall FUN_004cc350(int param_1)

{
  FUN_00404f90((undefined4 *)(param_1 + -0xbc));
  return;
}


void __thiscall FUN_004cc540(void *this,int *param_1,char param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint local_24 [6];
  char local_9;
  undefined4 local_8;
  
  local_9 = '\x01';
  local_8 = *(undefined4 *)((int)this + 0x120);
  if (param_2 == '\0') {
    if (*(char *)((int)this + 0x104) == '\0') goto LAB_004cc5a8;
    lVar1 = SP::cSPUISpace::UpdateStarRollover((uint *)((int)this + 0x108));
    if ((float)lVar1 * *(float *)((int)this + 0x11c) < 0.2) goto LAB_004cc5a8;
  }
  local_9 = '\0';
LAB_004cc5a8:
  FUN_004c73f0(*param_1,param_1[1] - *param_1 >> 2,(int *)((int)this + 0xc0));
  if (local_9 == '\0') {
    FUN_004ca430(this,*(float *)((int)this + 0x124));
    *(undefined1 *)((int)this + 0x105) = 1;
  }
  else {
    FUN_0093a560(local_24,4,'\x01');
    FUN_004ca430(this,*(float *)((int)this + 0x128));
    uVar2 = FUN_0093a5e0(local_24);
    if ((uint)uVar2 < 0x15) {
      if ((uint)uVar2 < 0xf) {
        *(float *)((int)this + 0x128) =
             *(float *)((int)this + 0x128) +
             (*(float *)((int)this + 0x124) - *(float *)((int)this + 0x128)) * 0.4;
      }
    }
    else {
      *(float *)((int)this + 0x128) =
           *(float *)((int)this + 0x128) +
           (*(float *)((int)this + 0x120) - *(float *)((int)this + 0x128)) * 0.1;
    }
    *(undefined1 *)((int)this + 0x105) = 0;
  }
  return;
}


void __thiscall FUN_004cc7d0(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  
  if ((*(int *)((int)this + 0xe0) == 0) && (*(int *)((int)this + 0xd8) != 0)) {
    iVar2 = (**(code **)(*param_1 + 0xc))
                      (*(undefined4 *)((int)this + 0xd8),*(undefined4 *)((int)this + 0xdc),0);
    piVar4 = (int *)((int)this + 0xe0);
    if (iVar2 != *piVar4) {
      puVar1 = (undefined4 *)*piVar4;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
      }
      *piVar4 = iVar2;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0040f360(puVar1);
      }
    }
    puVar5 = (uint *)(*(int *)((int)this + 0xe0) + 4);
    *puVar5 = *puVar5 | 0x1000;
    piVar4 = (int *)SP::cBuildingCityHall::Write();
    if (piVar4 != (int *)0x0) {
      iVar2 = *(int *)((int)this + 0xe0);
      uVar3 = (**(code **)(*piVar4 + 0x28))(*(undefined4 *)((int)this + 0xdc),0);
      if (uVar3 < 0x40) {
        puVar5 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
        *puVar5 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar5;
      }
      iVar2 = *(int *)((int)this + 0xe0);
      uVar3 = (**(code **)(*piVar4 + 0x28))(0xfeb8df2,0);
      if (uVar3 < 0x40) {
        puVar5 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
        *puVar5 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar5;
      }
    }
  }
  return;
}


int * __fastcall FUN_004cd140(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x400;
  return param_1;
}


void __thiscall FUN_004cd340(void *this,undefined4 param_1)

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
    eastl::adjust_heap_int_int_int_CompareSlotDistance(local_8,uVar1);
  }
  return;
}


void __thiscall FUN_004cd3c0(void *this,uint param_1)

{
  undefined4 local_8;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = 0;
    eastl::uninitialized_copy_impl_eastl::generic_iterator_int_void_eastl::generic_iterator_int_void(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),&local_8);
  }
  else {
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}


void __thiscall FUN_004cd440(void *this,uint param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    local_c = 0;
    local_8 = 0;
    eastl::hashtable_SP::cLocomotiveObject_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::allocator_eastl::use_first_eastl::pair_SP::cLocomotiveObject_const_SP::cMovingFormation::cEntityInfo_eastl::equal_to_SP::cLocomotiveObject_eastl::hash_SP::cLocomotiveObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),&local_c);
  }
  else {
    eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}


void __thiscall FUN_004cde80(void *this,undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_d0;
  int local_cc;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_cc = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    if (local_cc == 0) {
      local_cc = 1;
    }
    else {
      local_cc = local_cc << 1;
    }
    if (local_cc == 0) {
      local_d0 = (void *)0x0;
    }
    else {
      local_d0 = (void *)FUN_0042dee0((int)this + 0xc,local_cc * 0x38,4,0);
    }
    pvVar1 = operator_cSPMatrix3_cSPVector3(*(undefined4 **)this,param_1,local_d0);
    if (pvVar1 != (void *)0x0) {
      eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::DoInsertValue(pvVar1,param_2);
    }
    pvVar1 = operator_cSPMatrix3_cSPVector3(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar1 + 0x38));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_d0;
    *(void **)((int)this + 4) = pvVar1;
    *(void **)((int)this + 8) = (void *)(local_cc * 0x38 + (int)local_d0);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 0xe;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x38));
    }
    local_34 = *(undefined4 **)((int)this + 4);
    local_30 = (undefined4 *)(*(int *)((int)this + 4) + -0x38);
    while (local_30 != param_1) {
      local_30 = local_30 + -0xe;
      local_34 = local_34 + -0xe;
      puVar3 = local_30;
      puVar4 = local_34;
      for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *local_8;
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
  }
  return;
}


void __thiscall FUN_004d04f0(void *this,void *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 local_68;
  undefined4 local_50;
  
  uVar2 = param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar2) {
    pvVar3 = FUN_0042e5b0(this,uVar2,param_1,param_2);
    for (local_50 = *(uint *)this; local_50 < *(uint *)((int)this + 4); local_50 = local_50 + 4) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = pvVar3;
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 4;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar2) {
    pvVar3 = (void *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4);
    memcpy(*(void **)this,param_1,(int)pvVar3 - (int)param_1);
    pvVar3 = SP::cSPNounDefinitionsWindow::Create(pvVar3,param_2,*(void **)((int)this + 4));
    *(void **)((int)this + 4) = pvVar3;
  }
  else {
    pvVar3 = memcpy(*(void **)this,param_1,param_2 - (int)param_1);
    pvVar3 = (void *)((int)pvVar3 + (param_2 - (int)param_1 >> 2) * 4);
    for (local_68 = pvVar3; local_68 < *(void **)((int)this + 4);
        local_68 = (void *)((int)local_68 + 4)) {
    }
    *(void **)((int)this + 4) = pvVar3;
  }
  return;
}


SP::cActionCircle::PackHexes(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xd) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      local_8[2] = param_2[2];
      eastl::quick_sort_EA::AutoRefCount_SP::cLocomotiveObject_SP::CompareDistance(local_8 + 3,param_2 + 3);
    }
    local_8 = local_8 + 0xd;
  }
  *param_1 = local_8;
  return param_1;
}


SP::cActionCircle::PackHexes(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      local_8[2] = param_2[2];
      local_8[3] = param_2[3];
      local_8[4] = param_2[4];
    }
    local_8 = local_8 + 5;
  }
  *param_1 = local_8;
  return param_1;
}


void __cdecl FUN_004d0f30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  SP::cActionCircle::PackWedgeAutoSize(param_1,param_2,param_3);
  return;
}


void __cdecl FUN_004d0fd0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
    }
    local_8 = local_8 + 1;
  }
  return;
}


undefined4 * __thiscall FUN_004d1030(void *this,undefined4 *param_1)

{
  undefined4 *this_00;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  this_00 = (undefined4 *)((int)this + 0xc);
  if (this_00 != param_1 + 3) {
    FUN_004769b0(this_00,(void *)*this_00,*(void **)((int)this + 0x10));
    FUN_0042c750(this_00,(void *)param_1[3],param_1[4]);
  }
  return this;
}


uint __cdecl FUN_004d1510(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_8;
  
  iVar3 = 0;
  local_8 = (undefined4 *)0x0;
  uVar2 = SP::cCity::RunCitizenSimulation(param_1,param_2,(int)&stack0xfffffff4,&local_8,0);
  if ((uVar2 & 0xff) != 0) {
    if (iVar3 == 1) {
      *param_3 = *local_8;
      param_3[1] = local_8[1];
      param_3[2] = local_8[2];
      param_3[3] = *local_8;
      param_3[4] = local_8[1];
      uVar1 = local_8[2];
      param_3[5] = uVar1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    if (1 < iVar3) {
      *param_3 = *local_8;
      param_3[1] = local_8[1];
      param_3[2] = local_8[2];
      param_3[3] = local_8[3];
      param_3[4] = local_8[4];
      param_3[5] = local_8[5];
      return CONCAT31((int3)((uint)(param_3 + 3) >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


void __cdecl FUN_004d15c0(int param_1,int *param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 in_stack_fffffd8c;
  char local_270;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 *local_1d8;
  int *local_1d4;
  int *local_1d0;
  int *local_1cc;
  undefined4 *local_1c8;
  int *local_1c4;
  int *local_1c0;
  int *local_1bc;
  int *local_1b8;
  int *local_1b4;
  int local_1b0;
  undefined1 local_18c [12];
  undefined1 local_180 [12];
  undefined1 local_174 [12];
  undefined1 local_168 [12];
  undefined1 local_15c [12];
  undefined1 local_150 [12];
  int *local_144;
  int *local_140;
  undefined4 local_13c;
  int local_138;
  undefined4 local_134;
  int local_130;
  int local_12c;
  int local_128;
  float local_124;
  int *local_120;
  uint local_11c;
  char *local_118;
  uint local_114;
  int local_110;
  int *local_10c;
  int local_108;
  char local_104 [7];
  char local_fd;
  undefined4 local_fc;
  int local_f8;
  int *local_f4 [26];
  int local_8c;
  int *local_88;
  int local_84;
  int *local_80;
  undefined4 *local_7c;
  int *local_78;
  int *local_74;
  undefined4 local_70;
  float local_6c [26];
  
  FUN_0041e4d0(param_2,(param_2[1] - *param_2) / 0xc + 9);
  if (*(int *)(param_1 + 0x608) == 0) {
    local_1f8 = 0;
  }
  else {
    local_1f8 = 0x3f800000;
  }
  puVar3 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(local_150,0x2f05c58,local_1f8);
  SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar3);
  if (*(int *)(param_1 + 0x60c) == 0) {
    local_1fc = 0;
  }
  else {
    local_1fc = 0x3f800000;
  }
  puVar3 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(local_15c,0x2f05c59,local_1fc);
  SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar3);
  puVar3 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(local_168,0x3fea1a0,*(undefined4 *)(param_1 + 0x5b0));
  SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar3);
  puVar3 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(local_174,0x2f05c5f,*(undefined4 *)(param_1 + 0x5ac));
  SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar3);
  local_6c[0] = (float)*(int *)(param_1 + 0x540);
  local_6c[1] = (float)*(int *)(param_1 + 0x544);
  local_6c[2] = *(float *)(param_1 + 0x55c);
  if (*(int *)(param_1 + 0x608) == 0) {
    local_200 = 0;
  }
  else {
    local_200 = 0x3f800000;
  }
  local_6c[3] = (float)local_200;
  if (*(int *)(param_1 + 0x60c) == 0) {
    local_204 = 0;
  }
  else {
    local_204 = 0x3f800000;
  }
  local_6c[4] = (float)local_204;
  local_6c[5] = *(float *)(param_1 + 0x5b0);
  local_6c[6] = *(float *)(param_1 + 0x5b4);
  local_6c[7] = *(float *)(param_1 + 0x5a8);
  local_6c[8] = *(float *)(param_1 + 0x5bc);
  local_6c[9] = *(float *)(param_1 + 0x5ac);
  local_6c[10] = *(float *)(param_1 + 0x5b8);
  local_6c[0xb] = *(float *)(param_1 + 0x58c);
  local_6c[0xc] = *(float *)(param_1 + 0x590);
  local_6c[0xd] = (float)*(uint *)(param_1 + 0x5d4);
  local_6c[0xe] = (float)*(uint *)(param_1 + 0x5e0);
  local_6c[0xf] = (float)*(uint *)(param_1 + 0x5d8);
  local_6c[0x10] = (float)*(uint *)(param_1 + 0x5dc);
  local_6c[0x11] = (float)*(uint *)(param_1 + 0x5e4);
  local_6c[0x12] = (float)*(uint *)(param_1 + 0x5e8);
  local_6c[0x13] = (float)*(uint *)(param_1 + 0x5ec);
  local_6c[0x14] = (float)*(uint *)(param_1 + 0x5f0);
  local_6c[0x15] = (float)*(uint *)(param_1 + 0x61c);
  local_6c[0x16] = (float)*(uint *)(param_1 + 0x5f4);
  local_6c[0x17] = (float)*(uint *)(param_1 + 0x614);
  local_6c[0x18] = (float)*(uint *)(param_1 + 0x618);
  local_6c[0x19] = (float)*(uint *)(param_1 + 0x604);
  local_70 = 0x1a;
  if (param_3 != '\0') {
    local_88 = (int *)0x0;
    local_1b0 = FUN_00401090();
    local_84 = local_1b0 + 0xb0;
    local_1c0 = *(int **)(local_1b0 + 0xb4);
    local_1bc = (int *)*local_1c0;
    local_1b8 = local_1bc;
    local_1b4 = local_1c0;
    if (local_1bc == (int *)0x0) {
      FUN_00552750(&local_1b8);
    }
    local_78 = local_1b8;
    local_74 = local_1b4;
    local_1c8 = (undefined4 *)(*(int *)(local_84 + 4) + *(int *)(local_84 + 8) * 4);
    local_1c4 = (int *)*local_1c8;
    local_80 = local_1c4;
    local_7c = local_1c8;
    while (local_78 != local_80) {
      local_8c = *local_78;
      local_10c = local_78 + 1;
      if ((local_78[0xb5] == 1) && (local_78[6] == local_8c)) {
        local_fd = '\x01';
        local_108 = 0;
        local_f8 = 0;
        local_1cc = (int *)local_78[0x110];
        uVar4 = SP::cCity::RunCitizenSimulation(local_1cc,(int *)0x50437407,(int)&local_108,&local_f8,in_stack_fffffd8c
                            );
        if (((uVar4 & 0xff) != 0) && (0 < local_108)) {
          local_fd = '\0';
          for (local_110 = 0; local_110 < local_108; local_110 = local_110 + 1) {
            if (*(int *)(local_f8 + local_110 * 4) == *(int *)(param_1 + 0x57c)) {
              local_fd = '\x01';
              break;
            }
          }
        }
        if (local_fd != '\0') {
          local_f4[0] = local_10c + 6;
          local_f4[1] = local_10c + 0xc;
          local_f4[2] = local_10c + 0x18;
          local_f4[3] = local_10c + 0x3c;
          local_f4[4] = local_10c + 0x42;
          local_f4[5] = local_10c + 0x4e;
          local_f4[6] = local_10c + 0x48;
          local_f4[7] = local_10c + 0x24;
          local_f4[8] = local_10c + 0x54;
          local_f4[9] = local_10c + 0x30;
          local_f4[10] = local_10c + 0x2a;
          local_f4[0xb] = local_10c + 0x5a;
          local_f4[0xc] = local_10c + 0x36;
          local_f4[0xd] = local_10c + 0x6c;
          local_f4[0xe] = local_10c + 0x72;
          local_f4[0xf] = local_10c + 0x78;
          local_f4[0x10] = local_10c + 0x7e;
          local_f4[0x11] = local_10c + 0x84;
          local_f4[0x12] = local_10c + 0x8a;
          local_f4[0x13] = local_10c + 0x90;
          local_f4[0x14] = local_10c + 0x96;
          local_f4[0x15] = local_10c + 0x9c;
          local_f4[0x16] = local_10c + 0xa2;
          local_f4[0x17] = local_10c + 0xa8;
          local_f4[0x18] = local_10c + 0xae;
          local_f4[0x19] = local_10c + 0x1e;
          local_fc = 0x1a;
          local_104[0] = '\x01';
          local_104[1] = '\x01';
          for (local_114 = 0; local_114 < 2; local_114 = local_114 + 1) {
            local_118 = local_104 + local_114;
            for (local_11c = 0; (*local_118 != '\0' && (local_11c < 0x1a));
                local_11c = local_11c + 1) {
              local_124 = local_6c[local_11c];
              local_120 = local_f4[local_11c];
              if ((float)local_120[local_114 * 3] <= 1.5258789e-05 &&
                  (float)local_120[local_114 * 3] != 1.5258789e-05) {
                if ((local_124 < (float)local_120[local_114 * 3 + 1]) ||
                   ((float)local_120[local_114 * 3 + 2] + 1.5258789e-05 <= local_124)) {
                  local_270 = '\0';
                }
                else {
                  local_270 = '\x01';
                }
                *local_118 = local_270;
              }
            }
            if (*local_118 != '\0') {
              local_128 = 0;
              local_1d0 = (int *)local_10c[0x10f];
              uVar4 = SP::cCity::RunCitizenSimulation(local_1d0,(int *)0x88ec8f6c,(int)&local_12c,&local_128,
                                   in_stack_fffffd8c);
              if (((uVar4 & 0xff) != 0) && (0 < local_12c)) {
                *local_118 = '\0';
                if (((*(int *)(param_1 + 0x57c) == 0x65672ade) ||
                    (*(int *)(param_1 + 0x57c) == 0x4178b8e8)) &&
                   (iVar5 = FUN_00556140((undefined4 *)(param_1 + 0x504),0x2db6dad3), iVar5 == 0)) {
                  *local_118 = '\x01';
                }
                else {
                  for (local_130 = 0; local_130 < local_12c; local_130 = local_130 + 1) {
                    local_134 = *(undefined4 *)(local_128 + local_130 * 4);
                    uVar4 = SP::ShowRealTimeWatchWindow((undefined4 *)(param_1 + 0x504));
                    if ((uVar4 & 0xff) != 0) {
                      *local_118 = '\x01';
                      break;
                    }
                  }
                }
              }
            }
            if (*local_118 != '\0') {
              local_13c = 0xad8b3088;
              local_1d4 = (int *)local_10c[0x10f];
              if (((local_1d4 == (int *)0x0) ||
                  (cVar2 = (**(code **)(*local_1d4 + 0x24))(0xad8b3088,&local_1d8), cVar2 == '\0'))
                 || (*(short *)((int)local_1d8 + 0x12) != 10)) {
                bVar1 = false;
              }
              else {
                piVar6 = FUN_0041ea00(local_1d8);
                local_138 = *piVar6;
                bVar1 = true;
              }
              if ((bVar1) && (local_138 != 0)) {
                if (local_88 == (int *)0x0) {
                  local_144 = (int *)SP::cBuildingCityHall::UpdateMoney();
                  local_140 = (int *)0x0;
                  cVar2 = (**(code **)(*local_144 + 0xc))(param_1 + 0x504,&local_140,0,0,0,0);
                  if (cVar2 != '\0') {
                    local_88 = local_140;
                  }
                  if (local_140 != (int *)0x0) {
                    (**(code **)(*local_140 + 4))();
                  }
                }
                if ((local_88 == (int *)0x0) ||
                   (cVar2 = eastl::hashtable_iterator_eastl::pair_unsigned_int_const_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_float_0_0((int)local_88,local_138,'\x01'), cVar2 == '\0')) {
                  in_stack_fffffd8c = 0;
                }
                else {
                  in_stack_fffffd8c = 1;
                }
                *local_118 = (char)in_stack_fffffd8c;
              }
              break;
            }
          }
          if (local_104[0] == '\0') {
            if (local_104[1] != '\0') {
              puVar3 = eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(local_18c,0x52def4b,local_8c);
              SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar3);
            }
          }
          else {
            puVar3 = eastl::operator_EA::COM::IUnknown32_EA::COM::IUnknown32_const_EA::COM::IUnknown32_const(local_180,0x52def3f,local_8c);
            SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,puVar3);
          }
        }
      }
      local_78 = (int *)local_78[0x111];
      while (local_78 == (int *)0x0) {
        local_74 = local_74 + 1;
        local_78 = (int *)*local_74;
      }
    }
  }
  return;
}


SP::cActionCircle::SetNoisyPacking(int *param_1,int param_2,int param_3,int param_4,char param_5,uint *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *local_94;
  undefined1 local_78 [16];
  void *local_68;
  void *local_64;
  uint *local_50;
  void *local_4c;
  uint *local_48;
  uint *local_44;
  undefined4 local_40;
  void *local_34;
  uint *local_30;
  uint local_2c [5];
  int local_18;
  uint *local_14;
  void *local_10;
  uint local_c;
  int *local_8;
  
  local_10 = (void *)FUN_00401090();
  if ((*(int *)(param_2 + 0x2d0) == 3) || (*(int *)(param_2 + 0x2d0) == 2)) {
    puVar3 = (undefined4 *)*param_1;
    uVar1 = eastl::vector_map_unsigned_int_SP::cTreeClumpData_eastl::less_unsigned_int_eastl::empty_void_eastl::fixed_vector_eastl::pair_unsigned_int_SP::cTreeClumpData_256_1_::equal_range(local_10);
    *puVar3 = uVar1;
    iVar2 = 1;
  }
  else {
    local_c = (uint)(param_5 != '\0');
    local_8 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    if (local_8 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      local_2c[0] = 0;
      local_2c[1] = 0;
      local_2c[2] = 0;
      if (param_6 == (uint *)0x0) {
        param_6 = local_2c;
      }
      puVar3 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_78,(-(uint)(param_5 != '\0') & 0xc) + 0x52def3f,0,
                            *(int *)(param_2 + 0x14));
      SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruitPart_8(param_6,puVar3);
      SP::cFruitManager::cFruitManager(local_68,local_64);
      SP::cCombatSimulator::OnTick((int *)&local_68);
      local_48 = (uint *)0x0;
      local_44 = (uint *)0x0;
      local_40 = 0;
      FUN_0041e4d0(&local_48,param_3 + 1);
      if ((param_4 == 0) || (*(int *)(param_4 + 0x504) == 0)) {
        (**(code **)(*local_8 + 0x24))(&local_48,param_3 + 1,param_6);
      }
      else {
        (**(code **)(*local_8 + 0x3c))(&local_48,param_3 + 1,param_4 + 0x504,param_6);
      }
      local_34 = (void *)eastl::vector_map_unsigned_int_SP::cTreeClumpData_eastl::less_unsigned_int_eastl::empty_void_eastl::fixed_vector_eastl::pair_unsigned_int_SP::cTreeClumpData_256_1_::equal_range(local_10);
      local_18 = 0;
      local_30 = local_44;
      for (local_14 = local_48; (iVar2 = local_18, local_18 < param_3 && (local_14 != local_30));
          local_14 = local_14 + 3) {
        local_50 = local_14;
        local_4c = eastl::vector_SP::cFruitGroup_eastl::sp_vector_allocator_::DoInsertValue(local_10,local_14);
        if (local_4c == (void *)0x0) {
          (**(code **)(*local_8 + 0x74))(local_50,0);
        }
        else if (local_4c != local_34) {
          *(void **)(*param_1 + local_18 * 4) = local_4c;
          local_18 = local_18 + 1;
        }
      }
      for (local_94 = local_48; local_94 < local_44; local_94 = local_94 + 3) {
      }
      eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_48);
      eastl::vector_EA::AutoRefCount_SP::cMWModel_eastl::sp_vector_allocator_::erase(local_2c);
    }
  }
  return iVar2;
}


void __cdecl FUN_004d2450(char param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *local_16c;
  int *local_168;
  undefined4 *local_164;
  int *local_160;
  undefined4 *local_15c;
  int *local_158;
  undefined4 *local_154;
  int *local_150;
  undefined4 *local_14c;
  int *local_148;
  undefined4 *local_144;
  int *local_140;
  undefined4 *local_13c;
  int *local_138;
  undefined4 *local_134;
  int *local_130;
  undefined4 *local_12c;
  int *local_128;
  undefined4 *local_124;
  int *local_120;
  undefined4 *local_11c;
  int *local_118;
  undefined4 *local_114;
  int *local_110;
  undefined4 *local_10c;
  int *local_108;
  undefined4 *local_104;
  int *local_100;
  undefined4 *local_fc;
  int *local_f8;
  undefined4 *local_f4;
  int *local_f0;
  undefined4 *local_ec;
  int *local_e8;
  undefined4 *local_e4;
  int *local_e0;
  undefined4 *local_dc;
  int *local_d8;
  undefined4 *local_d4;
  int *local_d0;
  undefined4 *local_cc;
  int *local_c8;
  undefined4 *local_c4;
  int *local_c0;
  undefined4 *local_bc;
  int *local_b8;
  undefined4 *local_b4;
  int *local_b0;
  undefined4 *local_ac;
  int *local_a8;
  undefined4 *local_a4;
  int *local_a0;
  undefined4 *local_9c;
  int *local_98;
  undefined4 *local_94;
  int *local_90;
  undefined4 *local_8c;
  int *local_88;
  undefined4 *local_84;
  int *local_80;
  undefined4 *local_7c;
  int *local_78;
  undefined4 *local_74;
  int *local_70;
  undefined4 *local_6c;
  int *local_68;
  undefined4 *local_64;
  int *local_60;
  undefined4 *local_5c;
  int *local_58;
  undefined4 *local_54;
  int *local_50;
  undefined4 *local_4c;
  int *local_48;
  undefined4 *local_44;
  int *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  if ((param_1 != '\0') || (DAT_015d9c48 == '\0')) {
    DAT_015d9c48 = '\x01';
    local_8 = (int *)SP::cBuildingCityHall::Read();
    local_c = (int *)0x0;
    piVar2 = FUN_0041d870((int *)&local_c);
    uVar7 = 0x236f18f2;
    local_40 = piVar2;
    cVar1 = (**(code **)(*local_8 + 0x30))();
    if (cVar1 != '\0') {
      local_48 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x1368995d,&local_44);
        if ((cVar1 != '\0') && (*(short *)((int)local_44 + 0x12) == 10)) {
          puVar3 = FUN_0041ea00(local_44);
          DAT_015d9674 = *puVar3;
        }
      }
      local_50 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xd8f99173,&local_4c);
        if ((cVar1 != '\0') && (*(short *)((int)local_4c + 0x12) == 10)) {
          puVar3 = FUN_0041ea00(local_4c);
          DAT_015d9670 = *puVar3;
        }
      }
      local_58 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x7717409a,&local_54);
        if ((cVar1 != '\0') && (*(short *)((int)local_54 + 0x12) == 10)) {
          piVar4 = FUN_0041ea00(local_54);
          DAT_0150c884 = *piVar4;
        }
      }
      DAT_0150c884 = DAT_0150c884 * 1000;
      local_60 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x11074696,&local_5c);
        if ((cVar1 != '\0') && (*(short *)((int)local_5c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_5c);
          DAT_0150c888 = *puVar3;
        }
      }
      local_68 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x61ecd45c,&local_64);
        if ((cVar1 != '\0') && (*(short *)((int)local_64 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_64);
          DAT_0150c88c = *puVar3;
        }
      }
      local_70 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x518ea467,&local_6c);
        if ((cVar1 != '\0') && (*(short *)((int)local_6c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_6c);
          _DAT_015d9650 = *puVar3;
        }
      }
      local_78 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x518ea466,&local_74);
        if ((cVar1 != '\0') && (*(short *)((int)local_74 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_74);
          _DAT_015d9654 = *puVar3;
        }
      }
      local_80 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x518ea465,&local_7c);
        if ((cVar1 != '\0') && (*(short *)((int)local_7c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_7c);
          _DAT_015d9658 = *puVar3;
        }
      }
      local_88 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x518ea464,&local_84);
        if ((cVar1 != '\0') && (*(short *)((int)local_84 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_84);
          _DAT_015d965c = *puVar3;
        }
      }
      local_90 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x518ea463,&local_8c);
        if ((cVar1 != '\0') && (*(short *)((int)local_8c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_8c);
          _DAT_015d9660 = *puVar3;
        }
      }
      local_98 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x518ea462,&local_94);
        if ((cVar1 != '\0') && (*(short *)((int)local_94 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_94);
          _DAT_015d9664 = *puVar3;
        }
      }
      local_a0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xd899bec5,&local_9c);
        if ((cVar1 != '\0') && (*(short *)((int)local_9c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_9c);
          _DAT_0150c900 = *puVar3;
        }
      }
      local_a8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x4745de1b,&local_a4);
        if ((cVar1 != '\0') && (*(short *)((int)local_a4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_a4);
          DAT_015d96b8 = *puVar3;
        }
      }
      local_b0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x57634c7c,&local_ac);
        if ((cVar1 != '\0') && (*(short *)((int)local_ac + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_ac);
          DAT_0150c890 = *puVar3;
        }
      }
      local_b8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x57634c7d,&local_b4);
        if ((cVar1 != '\0') && (*(short *)((int)local_b4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_b4);
          DAT_0150c894 = *puVar3;
        }
      }
      local_c0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x57634c7e,&local_bc);
        if ((cVar1 != '\0') && (*(short *)((int)local_bc + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_bc);
          DAT_0150c898 = *puVar3;
        }
      }
      local_c8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x57634c7f,&local_c4);
        if ((cVar1 != '\0') && (*(short *)((int)local_c4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_c4);
          DAT_0150c89c = *puVar3;
        }
      }
      local_d0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x57634c78,&local_cc);
        if ((cVar1 != '\0') && (*(short *)((int)local_cc + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_cc);
          DAT_0150c8a0 = *puVar3;
        }
      }
      local_d8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x57634c79,&local_d4);
        if ((cVar1 != '\0') && (*(short *)((int)local_d4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_d4);
          DAT_0150c8a4 = *puVar3;
        }
      }
      local_e0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x57634c7a,&local_dc);
        if ((cVar1 != '\0') && (*(short *)((int)local_dc + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_dc);
          DAT_0150c8a8 = *puVar3;
        }
      }
      local_e8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xb6ec210b,&local_e4);
        if ((cVar1 != '\0') && (*(short *)((int)local_e4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_e4);
          _DAT_0150c8ac = *puVar3;
        }
      }
      local_f0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x71c653b2,&local_ec);
        if ((cVar1 != '\0') && (*(short *)((int)local_ec + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_ec);
          DAT_0150c8b0 = *puVar3;
        }
      }
      local_f8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xffb2d688,&local_f4);
        if ((cVar1 != '\0') && (*(short *)((int)local_f4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_f4);
          DAT_0150c8b4 = *puVar3;
        }
      }
      local_100 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x49c7436e,&local_fc);
        if ((cVar1 != '\0') && (*(short *)((int)local_fc + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_fc);
          DAT_0150c8b8 = *puVar3;
        }
      }
      local_108 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xa97c583,&local_104);
        if ((cVar1 != '\0') && (*(short *)((int)local_104 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_104);
          _DAT_0150c8bc = *puVar3;
        }
      }
      local_110 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x6b559718,&local_10c);
        if ((cVar1 != '\0') && (*(short *)((int)local_10c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_10c);
          DAT_0150c8c0 = *puVar3;
        }
      }
      local_118 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x24cb8070,&local_114);
        if ((cVar1 != '\0') && (*(short *)((int)local_114 + 0x12) == 10)) {
          puVar3 = FUN_0041ea00(local_114);
          DAT_0150c8c4 = *puVar3;
        }
      }
      FUN_006a10c0(local_c,0xb237e271,&DAT_015d9834,uVar7,piVar2);
      FUN_006a10c0(local_c,0xf237e2d7,&DAT_015d9764,uVar7,piVar2);
      FUN_006a10c0(local_c,0x5237e2d8,&DAT_015d9a68,uVar7,piVar2);
      local_120 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xd237f426,&local_11c);
        if ((cVar1 != '\0') && (*(short *)((int)local_11c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_11c);
          _DAT_015d9668 = *puVar3;
        }
      }
      local_128 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x32380e2c,&local_124);
        if ((cVar1 != '\0') && (*(short *)((int)local_124 + 0x12) == 1)) {
          puVar3 = FUN_0041e920(local_124);
          DAT_015d966c = *(undefined1 *)puVar3;
        }
      }
      local_130 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x523a8f4c,&local_12c);
        if ((cVar1 != '\0') && (*(short *)((int)local_12c + 0x12) == 10)) {
          puVar3 = FUN_0041ea00(local_12c);
          _DAT_0150c8c8 = *puVar3;
        }
      }
      local_138 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0x36ad4db,&local_134);
        if ((cVar1 != '\0') && (*(short *)((int)local_134 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_134);
          DAT_0150c8cc = *puVar3;
        }
      }
      FUN_006a10c0(local_c,0x36ad587,&DAT_015d992c,uVar7,piVar2);
      local_140 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xbf623956,&local_13c);
        if ((cVar1 != '\0') && (*(short *)((int)local_13c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_13c);
          DAT_0150c8d4 = *puVar3;
        }
      }
      local_148 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xa597b8c1,&local_144);
        if ((cVar1 != '\0') && (*(short *)((int)local_144 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_144);
          DAT_0150c8e4 = *puVar3;
        }
      }
      local_150 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xa597b8c0,&local_14c);
        if ((cVar1 != '\0') && (*(short *)((int)local_14c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_14c);
          DAT_0150c8e8 = *puVar3;
        }
      }
      local_158 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xa597b8c3,&local_154);
        if ((cVar1 != '\0') && (*(short *)((int)local_154 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_154);
          DAT_0150c8ec = *puVar3;
        }
      }
      local_160 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xa597b8c2,&local_15c);
        if ((cVar1 != '\0') && (*(short *)((int)local_15c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_15c);
          DAT_0150c8f0 = *puVar3;
        }
      }
      local_168 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xa597b8c5,&local_164);
        if ((cVar1 != '\0') && (*(short *)((int)local_164 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_164);
          DAT_0150c8f4 = *puVar3;
        }
      }
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))(0xa597b8c4,&local_16c);
        if ((cVar1 != '\0') && (*(short *)((int)local_16c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_16c);
          DAT_0150c8f8 = *puVar3;
        }
      }
      FUN_0040cf10(local_c,0xa597b8c7,&DAT_0150c8fc);
      FUN_0040cf10(local_c,0x81275d0a,&DAT_0150c8d0);
      SP::cSPCommManager::_cSPCommManager(local_c,0x32ca0de1,&DAT_0150c8d8);
      DAT_0150c8d8 = DAT_0150c8d8 * 1000;
      FUN_0040cf10(local_c,0x3e7cf53b,(undefined4 *)&DAT_0150c8dc);
      local_10 = 0;
      local_18 = 0;
      uVar5 = SP::cCity::RunCitizenSimulation(local_c,(int *)0x610d73b,(int)&local_10,&local_18,uVar7);
      if ((uVar5 & 0xff) != 0) {
        eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cSPConversationAction_SP::cSPConversationAction(&DAT_015d976c,local_10);
        for (local_30 = 0; local_30 < (int)local_10; local_30 = local_30 + 1) {
          *(undefined4 *)(DAT_015d976c + local_30 * 4) = *(undefined4 *)(local_18 + local_30 * 4);
        }
      }
      SP::cSPCommManager::_cSPCommManager(local_c,0x435d996,&DAT_0150c8e0);
      DAT_0150c8e0 = DAT_0150c8e0 * 1000;
      FUN_0040cf10(local_c,0x5c74d18b,&DAT_0150c904);
      uVar5 = SP::cCity::RunCitizenSimulation(local_c,(int *)0x53d75041,(int)&local_20,&local_2c,uVar7);
      if ((uVar5 & 0xff) != 0) {
        SP::cInteractionAgent::PopInteraction(&DAT_015d96fc,local_20);
        for (local_34 = 0; local_34 < (int)local_20; local_34 = local_34 + 1) {
          puVar3 = (undefined4 *)(local_34 * 0xc + local_2c);
          puVar6 = (undefined4 *)(local_34 * 0xc + DAT_015d96fc);
          *puVar6 = *puVar3;
          puVar6[1] = puVar3[1];
          puVar6[2] = puVar3[2];
        }
      }
      uVar5 = SP::cCity::RunCitizenSimulation(local_c,(int *)0xf3d75063,(int)&local_28,&local_14,uVar7);
      if ((uVar5 & 0xff) != 0) {
        SP::cInteractionAgent::PopInteraction(&DAT_015d99fc,local_28);
        for (local_38 = 0; local_38 < (int)local_28; local_38 = local_38 + 1) {
          puVar3 = (undefined4 *)(local_38 * 0xc + local_14);
          puVar6 = (undefined4 *)(local_38 * 0xc + DAT_015d99fc);
          *puVar6 = *puVar3;
          puVar6[1] = puVar3[1];
          puVar6[2] = puVar3[2];
        }
      }
      uVar5 = SP::cCity::RunCitizenSimulation(local_c,(int *)0x33f6c3c4,(int)&local_1c,&local_24,uVar7);
      if ((uVar5 & 0xff) != 0) {
        SP::cInteractionAgent::PopInteraction(&DAT_015d97fc,local_1c);
        for (local_3c = 0; local_3c < (int)local_1c; local_3c = local_3c + 1) {
          puVar3 = (undefined4 *)(local_3c * 0xc + local_24);
          puVar6 = (undefined4 *)(local_3c * 0xc + DAT_015d97fc);
          *puVar6 = *puVar3;
          puVar6[1] = puVar3[1];
          puVar6[2] = puVar3[2];
        }
      }
    }
    FUN_004a9b10((int *)&local_c);
  }
  return;
}


undefined4 __cdecl FUN_004d3570(void *param_1)

{
  undefined4 uVar1;
  int local_c [2];
  
  eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValues(param_1,local_c,(uint *)&stack0x00000008);
  if (local_c[0] == *(int *)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c[0] + 0xc);
  }
  return uVar1;
}


undefined * __cdecl FUN_004d36a0(void *param_1)

{
  undefined *puVar1;
  int local_c [2];
  
  eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValues(param_1,local_c,(uint *)&stack0x00000008);
  if (local_c[0] == *(int *)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) {
    if ((DAT_015d9c60 & 1) == 0) {
      DAT_015d9c60 = DAT_015d9c60 | 1;
      _DAT_015d9c4c = 0;
      _DAT_015d9c50 = 0;
      _DAT_015d9c54 = 0;
      _DAT_015d9c58 = 0;
      _DAT_015d9c5c = 0;
    }
    puVar1 = &DAT_015d9c4c;
  }
  else {
    puVar1 = (undefined *)(local_c[0] + 4);
  }
  return puVar1;
}


float10 __fastcall FUN_004d46b0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x5ac) * (float10)0.025 * (float10)100.0;
}


uint __thiscall FUN_004d46d0(void *this,int param_1)

{
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if ((uint)(*(int *)((int)this + 0x6d8) - *(int *)((int)this + 0x6d4) >> 2) <= local_8) {
      return 0xffffffff;
    }
    if (*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_8 * 4) + 8) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


uint __thiscall FUN_004d4750(void *this,int param_1)

{
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if ((uint)(*(int *)((int)this + 0x6d8) - *(int *)((int)this + 0x6d4) >> 2) <= local_8) {
      return 0xffffffff;
    }
    if (*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_8 * 4) + 0x10) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


undefined4 __thiscall FUN_004d47d0(void *this,undefined4 param_1)

{
  undefined4 local_2c;
  undefined4 local_1c;
  
  switch(param_1) {
  case 0x1e:
    local_2c = *(undefined4 *)((int)this + 0x5d4);
    break;
  case 0x1f:
    local_2c = *(undefined4 *)((int)this + 0x5d8);
    break;
  case 0x20:
    local_2c = *(undefined4 *)((int)this + 0x5dc);
    break;
  case 0x21:
    local_2c = *(undefined4 *)((int)this + 0x5e0);
    break;
  case 0x22:
    local_2c = *(undefined4 *)((int)this + 0x5e8);
    break;
  case 0x23:
    local_2c = *(undefined4 *)((int)this + 0x5f0);
    break;
  case 0x24:
    local_2c = *(undefined4 *)((int)this + 0x5ec);
    break;
  case 0x25:
    local_2c = *(undefined4 *)((int)this + 0x5e4);
    break;
  default:
    local_2c = 0;
    break;
  case 0x3d:
    local_2c = *(undefined4 *)((int)this + 0x64c);
    break;
  case 0x3e:
    local_2c = *(undefined4 *)((int)this + 0x650);
    break;
  case 0x40:
    local_2c = *(undefined4 *)((int)this + 0x654);
    break;
  case 0x41:
    local_2c = *(undefined4 *)((int)this + 0x658);
    break;
  case 0x42:
    local_2c = *(undefined4 *)((int)this + 0x65c);
    break;
  case 0x43:
    local_2c = *(undefined4 *)((int)this + 0x660);
    break;
  case 0x44:
    local_2c = *(undefined4 *)((int)this + 0x664);
    break;
  case 0x45:
    local_2c = *(undefined4 *)((int)this + 0x668);
    break;
  case 0x46:
    local_1c = (undefined4)(longlong)ROUND(*(float *)((int)this + 0x66c));
    local_2c = local_1c;
    break;
  case 0x47:
    local_2c = *(undefined4 *)((int)this + 0x670);
    break;
  case 0x48:
    local_2c = *(undefined4 *)((int)this + 0x674);
    break;
  case 0x49:
    local_2c = *(undefined4 *)((int)this + 0x678);
    break;
  case 0x4a:
    local_2c = *(undefined4 *)((int)this + 0x67c);
    break;
  case 0x4b:
    local_2c = *(undefined4 *)((int)this + 0x680);
    break;
  case 0x4c:
    local_2c = *(undefined4 *)((int)this + 0x684);
    break;
  case 0x4d:
    local_2c = *(undefined4 *)((int)this + 0x688);
    break;
  case 0x4e:
    local_2c = *(undefined4 *)((int)this + 0x68c);
    break;
  case 0x4f:
    local_2c = *(undefined4 *)((int)this + 0x690);
    break;
  case 0x50:
    local_2c = *(undefined4 *)((int)this + 0x614);
    break;
  case 0x51:
    local_2c = *(undefined4 *)((int)this + 0x698);
    break;
  case 0x52:
    local_2c = *(undefined4 *)((int)this + 0x69c);
    break;
  case 0x53:
    local_2c = *(undefined4 *)((int)this + 0x6a0);
    break;
  case 0x54:
    local_2c = *(undefined4 *)((int)this + 0x6a4);
    break;
  case 0x55:
    local_2c = *(undefined4 *)((int)this + 0x6a8);
    break;
  case 0x56:
    local_2c = *(undefined4 *)((int)this + 0x6ac);
    break;
  case 0x57:
    local_2c = (undefined4)(longlong)ROUND(*(float *)((int)this + 0x644));
  }
  return local_2c;
}


void __thiscall FUN_004d9030(void *this,int param_1)

{
  SP::StreamableReadFunc_eastl::bitset_4(this,param_1);
  return;
}


undefined4 * __thiscall FUN_004db3b0(void *this,uint param_1)

{
  SP::cDistributeFruitTreeLink::operator(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void FUN_004dc660(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined *local_1c;
  undefined *local_18;
  undefined2 *local_14;
  undefined2 *local_c;
  int *local_8;
  
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bae;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x7c))(param_1,&local_1c);
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_8 = (int *)(**(code **)(*piVar1 + 0x58))(param_1);
  local_c = &DAT_013ec468;
  if (local_8 != (int *)0x0) {
    local_c = (undefined2 *)(**(code **)(*local_8 + 0x28))();
  }
  FUN_0041e050(param_2,L"%ls%ls");
  FUN_004237d0((int *)&local_1c);
  return;
}


undefined4 FUN_004dc720(void)

{
  return 0x436d641;
}


eastl::vector_EA::AutoRefCount_SP::cFruitGroup_eastl::sp_vector_allocator_::erase(void *this,int *param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int local_c [2];
  
  eastl::fixed_map_unsigned_int_SP::cDistributeFruitTreeLink_1024_1_eastl::less_unsigned_int_::fixed_map_unsigned_int_SP::cDistributeFruitTreeLink_1024_1_eastl::less_unsigned_int((void *)((int)this + 0xb0),local_c,&param_2);
  if (local_c[0] == *(int *)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4)) {
    iVar1 = 0;
  }
  else {
    iVar1 = spstl::remove_1st_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruitPart_8_EA::AutoRefCount_SP::cFruitPart(param_1,local_c[0] + 4,param_3,param_4,param_5);
  }
  return iVar1;
}


void * __fastcall FUN_004e0370(void *param_1)

{
  uint uVar1;
  undefined4 local_1c [2];
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_1c[0] = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(local_1c,(int)param_1 + 0xbc,0x380,0x1c,4);
  local_10 = (int)param_1 + 0x43c;
  local_c = 0x1c;
  local_8 = (int)param_1 + 0x34;
  local_14 = (int)param_1 + 0xbc;
  uVar1 = SP::cSPDefaultProjectileWeapon::DoToolAction();
  eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::erase(param_1,uVar1);
  eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(param_1,0x461c4000);
  return param_1;
}


void __fastcall FUN_004e0a60(void *param_1)

{
  uint *puVar1;
  
  FUN_004e3010(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  puVar1 = *(uint **)((int)param_1 + 4);
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != (uint *)*(uint *)((int)param_1 + 0x30))) {
    if ((puVar1 < *(uint *)((int)param_1 + 0x24)) || (*(uint *)((int)param_1 + 0x28) <= puVar1)) {
      SP::cMeshSimplifier::Simplify((int)puVar1);
    }
    else {
      *puVar1 = *(uint *)((int)param_1 + 0x1c);
      *(uint *)((int)param_1 + 0x1c) = (uint)puVar1;
    }
  }
  return;
}


undefined4 * __thiscall FUN_004e0ce0(void *this,undefined4 *param_1,uint *param_2)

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
LAB_004e0d52:
      if (local_c == (uint *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = SP::cFruitManager::CleanFruitGroupMultiMapData(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          SP::cFruitManager::RemoveActiveFruit(this,local_1c);
        }
        local_18[6] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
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
      goto LAB_004e0d52;
    }
    local_40 = (uint *)local_40[6];
  } while( true );
}


undefined4 * __thiscall FUN_004e0f80(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 *local_48;
  uint *local_28;
  undefined4 local_24 [2];
  undefined4 local_1c [4];
  uint *local_c;
  
  local_28 = *(uint **)(*(int *)((int)this + 4) +
                       ((*param_2 ^ param_2[2]) % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_004e1016:
      if (local_c == (uint *)0x0) {
        local_48 = local_24;
      }
      else {
        local_48 = local_1c;
      }
      uVar1 = local_48[1];
      *param_1 = *local_48;
      param_1[1] = uVar1;
      return param_1;
    }
    if (((*param_2 == *local_28) && (param_2[1] == local_28[1])) && (param_2[2] == local_28[2])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_004e1016;
    }
    local_28 = (uint *)local_28[4];
  } while( true );
}


int __thiscall FUN_004e10a0(void *this,uint *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  int *local_8;
  
  iVar1 = *(int *)((int)this + 0xc);
  for (local_8 = (int *)(*(int *)((int)this + 4) +
                        ((*param_1 ^ param_1[2]) % *(uint *)((int)this + 8)) * 4); *local_8 != 0;
      local_8 = (int *)(*local_8 + 0x10)) {
    puVar2 = (uint *)*local_8;
    if (((*param_1 == *puVar2) && (param_1[1] == puVar2[1])) && (param_1[2] == puVar2[2])) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) break;
  }
  do {
    if (*local_8 == 0) {
LAB_004e11c7:
      return iVar1 - *(int *)((int)this + 0xc);
    }
    puVar2 = (uint *)*local_8;
    if (((*param_1 == *puVar2) && (param_1[1] == puVar2[1])) && (param_1[2] == puVar2[2])) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (!bVar4) goto LAB_004e11c7;
    iVar3 = *local_8;
    *local_8 = *(int *)(iVar3 + 0x10);
    SP::cMeshSimplifier::Simplify(iVar3);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  } while( true );
}


void __thiscall FUN_004e17e0(void *this,uint param_1)

{
  int iVar1;
  undefined4 *local_4c;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x24) < param_1) {
    if (param_1 == 0) {
      local_4c = (undefined4 *)0x0;
    }
    else {
      local_4c = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0x24,0,0);
    }
    SP::cFruitManager::ShutdownForPlanet(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_4c);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_4c;
    *(undefined4 **)((int)this + 4) = local_4c + ((*(int *)((int)this + 4) - iVar1) / 0x24) * 9;
    *(uint *)((int)this + 8) = param_1 * 0x24 + *(int *)this;
  }
  return;
}


void __thiscall FUN_004e3010(void *this,int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(undefined4 **)(param_1 + local_8 * 4);
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)local_c[6];
      SP::cActionCircle::PackHexes(this,local_c);
      local_c = puVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}


void * __thiscall FUN_004e3080(void *this,uint param_1)

{
  undefined4 local_8;
  
  if ((param_1 & 0x3fffffff) == 6) {
    local_8 = (void *)eastl::adjust_heap_int_int_int_CompareSlotDistance((int *)((int)this + 0x1c));
  }
  else {
    local_8 = *(void **)((int)this + 0x30);
  }
  memset(local_8,0,param_1 << 2);
  *(undefined4 *)((int)local_8 + param_1 * 4) = 0xffffffff;
  return local_8;
}


undefined4 * __thiscall FUN_004e36e0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x448,4,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(puVar1 + 1,param_1 + 1);
  }
  puVar1[0x111] = 0;
  return puVar1;
}


void FUN_004e3760(int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 0x444);
      SP::cFruitGroup::SetSelectionState((int *)(local_c + 4));
      SP::cMeshSimplifier::Simplify(local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}


void FUN_004e4170(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_004e4170((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    SP::cFruitManager::LoadFruitDistribute(param_1,0);
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar1;
  }
  return;
}


undefined4 * __fastcall FUN_004e41c0(undefined4 *param_1)

{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 9) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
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
    local_8 = &DAT_015d9c68;
  }
  return local_8;
}


void * __thiscall FUN_004e47a0(void *this,void *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c [2];
  undefined4 local_14 [2];
  undefined4 *local_c [2];
  
  if ((param_2 == *(int **)((int)this + 4)) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      iVar1 = *(int *)((int)this + 4);
      if (*(uint *)(iVar1 + 0x10) == *param_3) {
        if (*(uint *)(iVar1 + 0x18) == param_3[2]) {
          bVar2 = *(uint *)(iVar1 + 0x14) < param_3[1];
        }
        else {
          bVar2 = *(uint *)(iVar1 + 0x18) < param_3[2];
        }
      }
      else {
        bVar2 = *(uint *)(iVar1 + 0x10) < *param_3;
      }
      if (bVar2) {
        SP::cFruitManager::LoadFruitDistribute(this,param_1,*(undefined4 **)((int)this + 4),param_3,'\0');
        return param_1;
      }
    }
    SP::cFruitManager::LoadFruitDistribute(this,local_1c,param_3);
    FUN_005673e0(param_1,local_1c);
  }
  else {
    FUN_005673e0(local_c,&param_2);
    FUN_00422c50(local_c);
    if (param_2[4] == *param_3) {
      if (param_2[6] == param_3[2]) {
        bVar2 = (uint)param_2[5] < param_3[1];
      }
      else {
        bVar2 = (uint)param_2[6] < param_3[2];
      }
    }
    else {
      bVar2 = (uint)param_2[4] < *param_3;
    }
    if (bVar2) {
      if (*param_3 == local_c[0][4]) {
        if (param_3[2] == local_c[0][6]) {
          bVar2 = param_3[1] < (uint)local_c[0][5];
        }
        else {
          bVar2 = param_3[2] < (uint)local_c[0][6];
        }
      }
      else {
        bVar2 = *param_3 < (uint)local_c[0][4];
      }
      if (bVar2) {
        if (*param_2 != 0) {
          SP::cFruitManager::LoadFruitDistribute(this,param_1,local_c[0],param_3,'\x01');
          return param_1;
        }
        SP::cFruitManager::LoadFruitDistribute(this,param_1,param_2,param_3,'\0');
        return param_1;
      }
    }
    SP::cFruitManager::LoadFruitDistribute(this,local_14,param_3);
    FUN_005673e0(param_1,local_14);
  }
  return param_1;
}


SP::cFruitManager::LoadFruitDistribute(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 9) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      uVar1 = param_2[3];
      local_8[2] = param_2[2];
      local_8[3] = uVar1;
      uVar1 = param_2[3];
      local_8[2] = param_2[2];
      local_8[3] = uVar1;
      eastl::vector_SP::cTreeData_eastl::sp_vector_allocator_::push_back(local_8 + 4,param_2 + 4);
    }
    local_8 = local_8 + 9;
  }
  *param_1 = local_8;
  return param_1;
}


SP::cFruitManager::LoadFruitDistribute(void *this,void *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  bool bVar2;
  int local_10;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (*param_3 == param_2[4]) {
      if (param_3[2] == param_2[6]) {
        bVar2 = param_3[1] < (uint)param_2[5];
      }
      else {
        bVar2 = param_3[2] < (uint)param_2[6];
      }
    }
    else {
      bVar2 = *param_3 < (uint)param_2[4];
    }
    if (!bVar2) {
      local_10 = 1;
      goto LAB_004e4cc2;
    }
  }
  local_10 = 0;
LAB_004e4cc2:
  piVar1 = (int *)SP::cFruitManager::LoadFruitDistribute(this,param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),local_10);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,piVar1);
  return param_1;
}


undefined4 * __cdecl FUN_004e4f60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  while (param_2 != param_1) {
    param_3[-9] = param_2[-9];
    param_3[-8] = param_2[-8];
    uVar1 = param_2[-6];
    param_3[-7] = param_2[-7];
    param_3[-6] = uVar1;
    uVar1 = param_2[-6];
    param_3[-7] = param_2[-7];
    param_3[-6] = uVar1;
    SP::cFruitManager::BuildFruitGroup(param_3 + -5,param_2 + -5);
    param_2 = param_2 + -9;
    param_3 = param_3 + -9;
  }
  return param_3;
}


undefined4 * __cdecl FUN_004e4fd0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    uVar1 = param_1[3];
    param_3[2] = param_1[2];
    param_3[3] = uVar1;
    uVar1 = param_1[3];
    param_3[2] = param_1[2];
    param_3[3] = uVar1;
    SP::cFruitManager::BuildFruitGroup(param_3 + 4,param_1 + 4);
    param_3 = param_3 + 9;
  }
  return param_3;
}


undefined4 * __cdecl FUN_004e5050(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  local_c = FUN_00432f10(param_2);
  if (local_c == -1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_8 = (int *)0x0;
    piVar2 = (int *)SP::cBuildingCityHall::Read();
    piVar1 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar1 + 4))();
    }
    iVar4 = local_c;
    uVar5 = DAT_015d9ed8;
    (**(code **)(*piVar2 + 0x2c))(local_c,DAT_015d9ed8,&local_8);
    if (local_8 != (int *)0x0) {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_8,0x4aa3989,&local_18,iVar4,uVar5);
      if ((uVar3 & 0xff) != 0) {
        *param_1 = local_18;
        param_1[1] = local_14;
        param_1[2] = local_10;
        if (local_8 == (int *)0x0) {
          return param_1;
        }
        (**(code **)(*local_8 + 4))();
        return param_1;
      }
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  return param_1;
}


uint __cdecl FUN_004e57f0(int param_1)

{
  char cVar1;
  uint in_EAX;
  
  if (param_1 != 0) {
    cVar1 = FUN_0044c030(param_1);
    in_EAX = 0;
    if (((cVar1 != '\0') && (in_EAX = 0, (*(uint *)(param_1 + 0xdc8) & 2) == 0)) &&
       (in_EAX = 0, (*(uint *)(param_1 + 0xdc8) & 4) == 0)) {
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}


void __cdecl FUN_004e87f0(int param_1,int *param_2,uint param_3,float param_4)

{
  int local_18 [5];
  
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  SP::cFruitManager::PreUpdateTick(param_1,local_18,param_3,param_4);
  (**(code **)(*param_2 + 0x14))(local_18);
  SP::cSPCommParser::IsResponseAvailable(local_18);
  return;
}


void __fastcall FUN_004e8850(int param_1)

{
  FUN_004e8a30(*(undefined4 **)(param_1 + 0xc));
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


int __thiscall FUN_004e88a0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_24;
  int local_20 [6];
  int local_8;
  
  FUN_004e89c0(this,&local_8,param_1);
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(local_20 + 5,(int)this + 4);
  if (local_8 != local_20[5]) {
    piVar1 = (int *)FUN_00564f50(&local_8);
    if (*piVar1 <= *param_1) goto LAB_004e8968;
  }
  local_30 = 0;
  local_24 = 0;
  local_20[0] = *param_1;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  piVar1 = local_20;
  FUN_005673e0(&stack0xffffffb4,&local_8);
  piVar1 = FUN_004e8980(this,local_38,local_24,piVar1);
  local_8 = *piVar1;
LAB_004e8968:
  iVar2 = FUN_00564f50(&local_8);
  return iVar2 + 4;
}


void * __thiscall FUN_004e8980(void *this,void *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)0x0;
  piVar2 = param_3;
  FUN_005673e0(&stack0xffffffe4,&param_2);
  FUN_004e8a80(this,param_1,piVar1,piVar2);
  return param_1;
}


void * __thiscall FUN_004e89c0(void *this,void *param_1,int *param_2)

{
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    if ((int)local_10[4] < *param_2) {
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


void FUN_004e8a30(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_004e8a30((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar1;
  }
  return;
}


void * __thiscall FUN_004e8a80(void *this,void *param_1,int *param_2,int *param_3)

{
  undefined4 local_1c [2];
  undefined4 local_14 [2];
  undefined4 *local_c [2];
  
  if ((param_2 == *(int **)((int)this + 4)) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) == 0) || (*param_3 <= *(int *)(*(int *)((int)this + 4) + 0x10)))
    {
      FUN_004e8da0(this,local_1c,param_3);
      FUN_005673e0(param_1,local_1c);
    }
    else {
      FUN_004e8be0(this,param_1,*(undefined4 **)((int)this + 4),param_3,'\0');
    }
  }
  else {
    FUN_005673e0(local_c,&param_2);
    FUN_00422c50(local_c);
    if ((param_2[4] < *param_3) && (*param_3 < (int)local_c[0][4])) {
      if (*param_2 == 0) {
        FUN_004e8be0(this,param_1,param_2,param_3,'\0');
      }
      else {
        FUN_004e8be0(this,param_1,local_c[0],param_3,'\x01');
      }
    }
    else {
      FUN_004e8da0(this,local_14,param_3);
      FUN_005673e0(param_1,local_14);
    }
  }
  return param_1;
}


int * __cdecl FUN_004e8c80(int *param_1,int *param_2,int *param_3)

{
  int *local_2c;
  int *local_1c;
  
  local_1c = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 1) {
    if ((local_1c != (int *)0x0) && (*local_1c = *local_2c, *local_1c != 0)) {
      (*(code *)**(undefined4 **)*local_1c)();
    }
    local_1c = local_1c + 1;
  }
  return local_1c;
}


int __thiscall FUN_004e8d30(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x24,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_1[1];
    *(undefined4 *)(iVar1 + 0x18) = param_1[2];
    *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
    *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  }
  return iVar1;
}


void * __thiscall FUN_004e8da0(void *this,void *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined1 local_28 [5];
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  int *local_c;
  bool local_5;
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    local_5 = *param_2 < local_14[4];
    local_c = local_14;
    if (local_5) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_004e8be0(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      FUN_005673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = FUN_009215c0(local_c);
  }
  if (local_c[4] < *param_2) {
    FUN_004e8be0(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    FUN_005673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar1 = SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(local_28,local_c);
    FUN_005673e0(param_1,puVar1);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}


undefined4 * __cdecl FUN_004e8ee0(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  int *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_2, *local_8 != 0)) {
      (*(code *)**(undefined4 **)*local_8)();
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}


undefined4 * __fastcall FUN_004e8f70(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = 0;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)();
  }
  param_1[2] = DAT_015da588;
  param_1[3] = DAT_015da58c;
  param_1[4] = DAT_015da590;
  param_1[5] = DAT_015da588;
  param_1[6] = DAT_015da58c;
  param_1[7] = DAT_015da590;
  FUN_0041cb40(param_1 + 8,&DAT_015da458);
  param_1[0x11] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return param_1;
}


void __cdecl FUN_004e9c40(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_00401010();
  uVar3 = param_1;
  uVar4 = param_3;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x58))();
  if (piVar1 != (int *)0x0) {
    uVar2 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piVar1,0xf45f59d7,&param_1,uVar3,uVar4);
    if ((uVar2 & 0xff) != 0) {
      SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_4,&param_1);
    }
  }
  return;
}


void __cdecl FUN_004ea310(int param_1,void *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *local_78;
  int *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  char local_9;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_9 = '\0';
  local_10 = 0x300de90b;
  if (param_3 == 0) {
    param_3 = FUN_00432f10(param_1);
  }
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  local_74 = FUN_0041d870((int *)&local_8);
  (**(code **)(*piVar2 + 0x2c))(param_3,DAT_015daa00,local_74);
  if ((((local_8 != (int *)0x0) && (local_8 != (int *)0x0)) &&
      (cVar1 = (**(code **)(*local_8 + 0x24))(0x300de90b,&local_78), cVar1 != '\0')) &&
     (*(short *)((int)local_78 + 0x12) == 1)) {
    pcVar3 = (char *)FUN_0041e920(local_78);
    local_9 = *pcVar3;
  }
  if (local_9 == '\0') {
    local_38 = 0x406a0200;
    local_40 = 0x2ec624b7;
    local_3c = 0;
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,&local_40);
    local_44 = 0x406a0200;
    local_4c = 0x2ec624b4;
    local_48 = 0;
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,&local_4c);
    local_50 = 0x406a0200;
    local_58 = 0x2ec624b5;
    local_54 = 0;
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,&local_58);
    local_5c = 0x406a0200;
    local_64 = 0x2ec624b2;
    local_60 = 0;
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,&local_64);
    local_68 = 0x406a0200;
    local_70 = 0x2ec624b3;
    local_6c = 0;
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,&local_70);
  }
  else {
    local_2c = SP::cGameBehaviorManager::CallBestInteraction(0x6a,2);
    local_34 = 0x8ec5176c;
    local_30 = 0;
    local_14 = SP::cGameBehaviorManager::CallBestInteraction(0x6a,2);
    local_1c = 0xcf48a38f;
    local_18 = 0;
    local_20 = SP::cGameBehaviorManager::CallBestInteraction(0x6a,2);
    local_28 = 0xdd5391a5;
    local_24 = 0;
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,&local_34);
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,&local_1c);
    SP::ReadSTLSequenceT_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cFruit_64(param_2,&local_28);
  }
  FUN_004a9b10((int *)&local_8);
  return;
}


void __cdecl FUN_004ea920(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint local_174;
  uint *local_164;
  uint local_154;
  uint *local_144;
  int *local_128;
  int *local_11c;
  uint local_bc;
  uint local_b8;
  undefined1 local_b0 [16];
  ushort local_a0;
  undefined2 local_9e;
  int *local_9c;
  uint local_98;
  uint local_94;
  uint local_84;
  int *local_80;
  undefined1 local_7c [16];
  ushort local_6c;
  undefined2 local_6a;
  uint local_68;
  uint local_64 [3];
  uint *local_58;
  uint *local_54;
  uint local_44;
  uint local_40;
  int *local_30;
  int local_2c;
  uint *local_28;
  uint *local_24;
  uint local_14 [4];
  
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_98);
  SP::cGameBehaviorManager::CallBestInteraction(param_1,-0xa341f9b,&local_98,param_3);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_58);
  for (local_b8 = 0; local_b8 < (uint)((int)(local_94 - local_98) / 0xc); local_b8 = local_b8 + 1) {
    SP::_anonymous_namespace_::writeVector_eastl::vector_EA::AutoRefCount_SP::cInteractionAgent_eastl::sp_vector_allocator((byte *)(local_b8 * 0xc + local_98),&local_58,0);
  }
  spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteraction_::operator(param_1,&local_58,param_3);
  FUN_004f6b70(local_58,local_54);
  puVar8 = local_54;
  piVar1 = SP::_anonymous_namespace_::sCalculateOrientation((int *)local_58,(int *)local_54);
  FUN_0050f740(&local_58,piVar1,puVar8);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_44);
  SP::cGameBehaviorManager::CallBestInteraction(param_1,0x7a926123,&local_44,param_3);
  if (((((((param_1 == 0x7d433fad) || (param_1 == -0x7069c235)) || (param_1 == 0x441cd3e6)) ||
        ((param_1 == -0x98f55bd || (param_1 == 0x2a5147a9)))) ||
       ((param_1 == 0x1a4e0708 || ((param_1 == -0x65282b56 || (param_1 == 0x1f2a25b6)))))) ||
      (param_1 == 0x449c040f)) ||
     ((((param_1 == -0x43efbe1a || (param_1 == -0x3ea96a26)) || (param_1 == 0x2090a11b)) ||
      ((param_1 == -0x671fc3f3 || (param_1 == -0x3f48bd79)))))) {
    SP::cGameBehaviorManager::CallBestInteraction(-0x6616d0fb,0x7a926123,&local_44,param_3);
  }
  if (((param_1 == -0x6616d0fb) || (param_1 == 0x4e3f7777)) ||
     ((param_1 == -0x422ea0c3 || ((param_1 == 0x47c10953 || (param_1 == 0x72c49181)))))) {
    SP::cGameBehaviorManager::CallBestInteraction(0x7d433fad,0x7a926123,&local_44,param_3);
  }
  if (param_3 == -0x1b93c7e2) {
    SP::cGameBehaviorManager::CallBestInteraction(-0x615cfce6,0x7a926123,&local_44,0);
  }
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_28);
  iVar2 = local_40 - local_44;
  for (local_bc = 0; local_bc < (uint)(iVar2 / 0xc); local_bc = local_bc + 1) {
    SP::_anonymous_namespace_::writeVector_eastl::vector_EA::AutoRefCount_SP::cInteractionAgent_eastl::sp_vector_allocator((byte *)(local_bc * 0xc + local_44),&local_28,1);
  }
  FUN_004ea310(param_1,&local_28,param_3);
  FUN_004f6b70(local_28,local_24);
  puVar8 = local_24;
  piVar1 = SP::_anonymous_namespace_::sCalculateOrientation((int *)local_28,(int *)local_24);
  FUN_0050f740(&local_28,piVar1,puVar8);
  local_9c = (int *)0x0;
  local_2c = FUN_00432f10(param_1);
  if (param_3 != 0) {
    local_2c = param_3;
  }
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  piVar3 = FUN_0041d870((int *)&local_9c);
  iVar2 = local_2c;
  uVar6 = DAT_015daa00;
  (**(code **)(*piVar1 + 0x2c))(local_2c,DAT_015daa00,piVar3);
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  if (local_9c != (int *)0x0) {
    SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_9c,0xf5cbe065,local_14,iVar2,uVar6);
  }
  local_64[0] = 0;
  local_64[1] = 0;
  local_64[2] = 0;
  if (local_9c != (int *)0x0) {
    SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_9c,0x7a926123,local_64,iVar2,uVar6);
  }
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,"Editor",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_11c = (int *)0x0;
  }
  else {
    local_11c = (int *)SP::cCity::DoRemoveBuilding(puVar4);
  }
  local_80 = local_11c;
  if (local_11c != (int *)0x0) {
    (**(code **)*local_11c)();
  }
  local_6c = 0;
  local_6a = 0;
  SP::cSPUISpace::HandleMessage(local_7c,0x20,0x98,local_58,0xc,((int)local_54 - (int)local_58) / 0xc);
  (**(code **)(*local_80 + 0x14))(0x53878d0,local_7c);
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,"Editor",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_128 = (int *)0x0;
  }
  else {
    local_128 = (int *)SP::cCity::DoRemoveBuilding(puVar4);
  }
  local_30 = local_128;
  if (local_128 != (int *)0x0) {
    (**(code **)*local_128)();
  }
  local_a0 = 0;
  local_9e = 0;
  SP::cSPUISpace::HandleMessage(local_b0,0x20,0x98,local_28,0xc,((int)local_24 - (int)local_28) / 0xc);
  (**(code **)(*local_30 + 0x14))(0x53878d0,local_b0);
  local_84 = local_14[0] & 0xff | 0x406b7b00;
  local_68 = local_64[0] & 0xff | 0x406b7b00;
  local_14[3] = param_2;
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  (**(code **)(*piVar1 + 0x34))(local_80,local_14[3],local_84);
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  (**(code **)(*piVar1 + 0x34))(local_30,local_14[3],local_68);
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = local_80;
  uVar7 = 0;
  uVar6 = 0;
  puVar5 = SP::StreamableReadFunc_cSPColorRGB();
  (**(code **)(*piVar3 + 0x20))(piVar1,0,puVar5,uVar6,uVar7);
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = local_30;
  uVar7 = 0;
  uVar6 = 0;
  puVar5 = SP::StreamableReadFunc_cSPColorRGB();
  (**(code **)(*piVar3 + 0x20))(piVar1,0,puVar5,uVar6,uVar7);
  if ((local_a0 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_b0,'\0');
  }
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 4))();
  }
  if ((local_6c & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_7c,'\0');
  }
  if (local_80 != (int *)0x0) {
    (**(code **)(*local_80 + 4))();
  }
  if (local_9c != (int *)0x0) {
    (**(code **)(*local_9c + 4))();
  }
  for (local_144 = local_28; local_144 < local_24; local_144 = local_144 + 3) {
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_28);
  for (local_154 = local_44; local_154 < local_40; local_154 = local_154 + 0xc) {
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_44);
  for (local_164 = local_58; local_164 < local_54; local_164 = local_164 + 3) {
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_58);
  for (local_174 = local_98; local_174 < local_94; local_174 = local_174 + 0xc) {
  }
  eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_98);
  return;
}


undefined1 __cdecl FUN_004eb930(int *param_1,int *param_2)

{
  undefined1 local_8;
  
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


void FUN_004ebe20(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_120;
  uint local_118;
  uint local_108;
  uint local_d0 [19];
  int *local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [7];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  if (DAT_015da6e4 == '\0') {
    local_14 = 0xcc271289;
    local_8 = (int *)0x0;
    piVar2 = (int *)SP::cBuildingCityHall::Read();
    piVar3 = FUN_0041d870((int *)&local_8);
    uVar8 = 0xcc271289;
    (**(code **)(*piVar2 + 0x30))();
    if (local_8 != (int *)0x0) {
      local_3c[2] = 0x530593e;
      local_48 = 0x56c4406;
      local_3c[3] = 0x56c4407;
      local_3c[4] = 0x56c4408;
      local_3c[1] = 0x14975ade;
      local_44 = 0x56c4409;
      local_40 = 0x56c440a;
      local_50 = 0x56c440b;
      local_4c = 0x665f744;
      local_20 = 0x6779140;
      local_1c = 0x6786653;
      local_3c[5] = 0x67b80bc;
      FUN_00410370(local_8,0x530593e,&DAT_015da6e0);
      local_18 = 0x5304e04;
      SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator(local_8,0x5304e04,&DAT_015da7d4,uVar8,piVar3);
      SP::_anonymous_namespace_::sCalculateOrientation(&DAT_015da7d4,0x22);
      SP::_anonymous_namespace_::sCalculateOrientation(&DAT_015da7d4,0x23);
      local_3c[0] = 0;
      SP::cCity::RunCitizenSimulation(local_8,(int *)0x56c4407,(int)local_3c,local_3c + 6,uVar8);
      for (local_54 = 0; local_54 < local_3c[0]; local_54 = local_54 + 1) {
        if ((*(int *)(local_3c[6] + local_54 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_54 * 4), uVar5 < 0x80)) {
          (&DAT_015da784)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da784)[uVar5 >> 5];
        }
      }
      SP::cGameBehaviorManager::CallInteraction(&DAT_015da784);
      local_3c[0] = 0;
      SP::cCity::RunCitizenSimulation(local_8,(int *)0x56c4408,(int)local_3c,local_3c + 6,uVar8);
      for (local_58 = 0; local_58 < local_3c[0]; local_58 = local_58 + 1) {
        if (*(int *)(local_3c[6] + local_58 * 4) == -1) {
          for (local_108 = 0; local_108 < 4; local_108 = local_108 + 1) {
            (&DAT_015da7c4)[local_108] = (&DAT_015da7c4)[local_108] | (&DAT_015da784)[local_108];
          }
        }
        else {
          uVar5 = *(uint *)(local_3c[6] + local_58 * 4);
          if (uVar5 < 0x80) {
            (&DAT_015da7c4)[uVar5 >> 5] =
                 1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da7c4)[uVar5 >> 5];
          }
        }
      }
      SP::cGameBehaviorManager::CallInteraction(&DAT_015da7c4);
      local_3c[0] = 0;
      SP::cCity::RunCitizenSimulation(local_8,(int *)0x14975ade,(int)local_3c,local_3c + 6,uVar8);
      for (local_5c = 0; local_5c < local_3c[0]; local_5c = local_5c + 1) {
        uVar5 = *(uint *)(local_3c[6] + local_5c * 4);
        if (uVar5 < 0x80) {
          (&DAT_015da9c8)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da9c8)[uVar5 >> 5];
        }
      }
      SP::cGameBehaviorManager::CallInteraction(&DAT_015da9c8);
      local_3c[0] = 0;
      SP::cCity::RunCitizenSimulation(local_8,(int *)0x665f744,(int)local_3c,local_3c + 6,uVar8);
      for (local_60 = 0; local_60 < local_3c[0]; local_60 = local_60 + 1) {
        uVar5 = *(uint *)(local_3c[6] + local_60 * 4);
        if (uVar5 < 0x80) {
          (&DAT_015da8e0)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da8e0)[uVar5 >> 5];
        }
      }
      SP::cGameBehaviorManager::CallInteraction(&DAT_015da8e0);
      local_3c[0] = 0;
      SP::cCity::RunCitizenSimulation(local_8,(int *)0x56c4409,(int)local_3c,local_3c + 6,uVar8);
      for (local_64 = 0; local_64 < local_3c[0]; local_64 = local_64 + 1) {
        if (*(int *)(local_3c[6] + local_64 * 4) == -1) {
          for (local_118 = 0; local_118 < 4; local_118 = local_118 + 1) {
            (&DAT_015dab94)[local_118] = (&DAT_015dab94)[local_118] | (&DAT_015da7c4)[local_118];
          }
        }
        else {
          uVar5 = *(uint *)(local_3c[6] + local_64 * 4);
          if (uVar5 < 0x80) {
            (&DAT_015dab94)[uVar5 >> 5] =
                 1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015dab94)[uVar5 >> 5];
          }
        }
      }
      SP::cGameBehaviorManager::CallInteraction(&DAT_015dab94);
      local_3c[0] = 0;
      SP::cCity::RunCitizenSimulation(local_8,(int *)0x56c440a,(int)local_3c,local_3c + 6,uVar8);
      for (local_68 = 0; local_68 < local_3c[0]; local_68 = local_68 + 1) {
        if (*(int *)(local_3c[6] + local_68 * 4) == -1) {
          for (local_120 = 0; local_120 < 4; local_120 = local_120 + 1) {
            (&DAT_015daa40)[local_120] = (&DAT_015daa40)[local_120] | (&DAT_015dab94)[local_120];
          }
        }
        else {
          uVar5 = *(uint *)(local_3c[6] + local_68 * 4);
          if (uVar5 < 0x80) {
            (&DAT_015daa40)[uVar5 >> 5] =
                 1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015daa40)[uVar5 >> 5];
          }
        }
      }
      SP::cGameBehaviorManager::CallInteraction(&DAT_015daa40);
      local_3c[0] = 0;
      SP::cCity::RunCitizenSimulation(local_8,(int *)0x56c440b,(int)local_3c,local_3c + 6,uVar8);
      for (local_6c = 0; local_6c < local_3c[0]; local_6c = local_6c + 1) {
        if ((*(int *)(local_3c[6] + local_6c * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_6c * 4), uVar5 < 0x80)) {
          (&DAT_015da7ec)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da7ec)[uVar5 >> 5];
        }
      }
      SP::cGameBehaviorManager::CallInteraction(&DAT_015da7ec);
      local_3c[0] = 0;
      SP::cCity::RunCitizenSimulation(local_8,(int *)0x6779140,(int)local_3c,local_3c + 6,uVar8);
      for (local_70 = 0; local_70 < local_3c[0]; local_70 = local_70 + 1) {
        if ((*(int *)(local_3c[6] + local_70 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_70 * 4), uVar5 < 0x80)) {
          (&DAT_015dac10)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015dac10)[uVar5 >> 5];
        }
      }
      SP::cGameBehaviorManager::CallInteraction(&DAT_015dac10);
      local_3c[0] = 0;
      SP::cCity::RunCitizenSimulation(local_8,(int *)0x6786653,(int)local_3c,local_3c + 6,uVar8);
      for (local_74 = 0; local_74 < local_3c[0]; local_74 = local_74 + 1) {
        if ((*(int *)(local_3c[6] + local_74 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_74 * 4), uVar5 < 0x80)) {
          (&DAT_015dab18)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015dab18)[uVar5 >> 5];
        }
      }
      SP::cGameBehaviorManager::CallInteraction(&DAT_015dab18);
      local_3c[0] = 0;
      SP::cCity::RunCitizenSimulation(local_8,(int *)0x67b80bc,(int)local_3c,local_3c + 6,uVar8);
      for (local_78 = 0; local_78 < local_3c[0]; local_78 = local_78 + 1) {
        if ((*(int *)(local_3c[6] + local_78 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_78 * 4), uVar5 < 0x80)) {
          (&DAT_015da80c)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da80c)[uVar5 >> 5];
        }
      }
      SP::cGameBehaviorManager::CallInteraction(&DAT_015da80c);
      SP::_anonymous_namespace_::sCalculateOrientation(0x15da860);
    }
    local_80 = 0x1b;
    for (local_7c = 0; local_7c < local_80; local_7c = local_7c + 1) {
      local_d0[0x12] = FUN_00432f10(*(int *)(&DAT_0150ca00 + local_7c * 4));
      local_84 = (int *)0x0;
      piVar4 = (int *)SP::cBuildingCityHall::Read();
      piVar2 = local_84;
      if (local_84 != (int *)0x0) {
        local_84 = (int *)0x0;
        (**(code **)(*piVar2 + 4))();
      }
      cVar1 = (**(code **)(*piVar4 + 0x2c))(local_d0[0x12],DAT_015daa00,&local_84);
      if (cVar1 != '\0') {
        local_d0[0xc] = 0;
        local_d0[0xd] = 0;
        local_d0[0xe] = 0;
        uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_84,0xf5cbe065,local_d0 + 0xc,uVar8,piVar3);
        if ((uVar5 & 0xff) != 0) {
          puVar6 = (undefined4 *)SP::_anonymous_namespace_::sCalculateOrientation(&DAT_015da960,local_d0 + 0xc);
          eastl::rbtree_node_eastl::pair_eastl::basic_string_char_eastl::allocator_const_SP::cSPBehaviorControllerDebugWindow::cBehaviorInfo_::_scalar_deleting_destructor(local_d0[0xc],puVar6);
        }
        local_d0[0xf] = 0;
        local_d0[0x10] = 0;
        local_d0[0x11] = 0;
        uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_84,0x7a926123,local_d0 + 0xf,uVar8,piVar3);
        if ((uVar5 & 0xff) != 0) {
          puVar6 = (undefined4 *)SP::_anonymous_namespace_::sCalculateOrientation(&DAT_015da884,local_d0 + 0xf);
          eastl::rbtree_node_eastl::pair_eastl::basic_string_char_eastl::allocator_const_SP::cSPBehaviorControllerDebugWindow::cBehaviorInfo_::_scalar_deleting_destructor(local_d0[0xf],puVar6);
        }
      }
      if (local_84 != (int *)0x0) {
        (**(code **)(*local_84 + 4))();
      }
    }
    local_10 = 0xe46c381e;
    local_c = (int *)0x0;
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    piVar2 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar2 + 4))();
    }
    uVar8 = local_10;
    uVar7 = DAT_015daa00;
    cVar1 = (**(code **)(*piVar3 + 0x2c))(local_10,DAT_015daa00,&local_c);
    if (cVar1 != '\0') {
      local_d0[6] = 0;
      local_d0[7] = 0;
      local_d0[8] = 0;
      uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_c,0xf5cbe065,local_d0 + 6,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)SP::_anonymous_namespace_::sCalculateOrientation(&DAT_015da960,local_d0 + 6);
        eastl::rbtree_node_eastl::pair_eastl::basic_string_char_eastl::allocator_const_SP::cSPBehaviorControllerDebugWindow::cBehaviorInfo_::_scalar_deleting_destructor(local_d0[6],puVar6);
      }
      local_d0[9] = 0;
      local_d0[10] = 0;
      local_d0[0xb] = 0;
      uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_c,0x7a926123,local_d0 + 9,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)SP::_anonymous_namespace_::sCalculateOrientation(&DAT_015da884,local_d0 + 9);
        eastl::rbtree_node_eastl::pair_eastl::basic_string_char_eastl::allocator_const_SP::cSPBehaviorControllerDebugWindow::cBehaviorInfo_::_scalar_deleting_destructor(local_d0[9],puVar6);
      }
    }
    local_10 = 0xef18a560;
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    piVar2 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar2 + 4))();
    }
    uVar8 = local_10;
    uVar7 = DAT_015daa00;
    cVar1 = (**(code **)(*piVar3 + 0x2c))(local_10,DAT_015daa00,&local_c);
    if (cVar1 != '\0') {
      local_d0[0] = 0;
      local_d0[1] = 0;
      local_d0[2] = 0;
      uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_c,0xf5cbe065,local_d0,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)SP::_anonymous_namespace_::sCalculateOrientation(&DAT_015da960,local_d0);
        eastl::rbtree_node_eastl::pair_eastl::basic_string_char_eastl::allocator_const_SP::cSPBehaviorControllerDebugWindow::cBehaviorInfo_::_scalar_deleting_destructor(local_d0[0],puVar6);
      }
      local_d0[3] = 0;
      local_d0[4] = 0;
      local_d0[5] = 0;
      uVar5 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_c,0x7a926123,local_d0 + 3,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)SP::_anonymous_namespace_::sCalculateOrientation(&DAT_015da884,local_d0 + 3);
        eastl::rbtree_node_eastl::pair_eastl::basic_string_char_eastl::allocator_const_SP::cSPBehaviorControllerDebugWindow::cBehaviorInfo_::_scalar_deleting_destructor(local_d0[3],puVar6);
      }
    }
    DAT_015da6e4 = '\x01';
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))();
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  return;
}


uint __cdecl FUN_004ecec0(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint local_28;
  uint local_20;
  byte local_d;
  int local_c;
  int *local_8;
  
  local_d = 0;
  local_c = *(int *)(param_1 + 0x18);
  local_8 = (int *)0x0;
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  piVar5 = FUN_0041d870((int *)&local_8);
  uVar9 = DAT_015daa00;
  uVar6 = FUN_00432f10(local_c);
  uVar7 = (**(code **)(*piVar4 + 0x2c))(uVar6,uVar9,piVar5);
  if (local_8 == (int *)0x0) {
    if (param_2 != (uint *)0x0) {
      uVar7 = *param_2 | 8;
      *param_2 = uVar7;
    }
    uVar7 = uVar7 & 0xffffff00;
  }
  else {
    if (local_8 != (int *)0x0) {
      FUN_00407190(local_8,0x300de90b,&local_d);
    }
    local_20 = (uint)local_d;
    if (local_20 == 0) {
      piVar4 = (int *)(param_1 + 0x98);
      local_20 = 0;
      iVar1 = *(int *)(param_1 + 0x9c);
      iVar2 = *piVar4;
      for (; (int)local_20 < (iVar1 - iVar2) / 0x1d8; local_20 = local_20 + 1) {
        iVar3 = *(int *)(*piVar4 + 0xd4 + local_20 * 0x1d8);
        for (local_28 = 0; (int)local_28 < iVar3; local_28 = local_28 + 1) {
          if (*(int *)(local_20 * 0x1d8 + *piVar4 + 0xf8 + local_28 * 4) == 0) {
            if (param_2 != (uint *)0x0) {
              local_28 = *param_2 | 8;
              *param_2 = local_28;
            }
            if (local_8 != (int *)0x0) {
              local_28 = (**(code **)(*local_8 + 4))();
            }
            return local_28 & 0xffffff00;
          }
          piVar5 = (int *)FUN_00401010();
          iVar8 = (**(code **)(*piVar5 + 0x58))
                            (*(undefined4 *)(local_20 * 0x1d8 + *piVar4 + 0xf8 + local_28 * 4),
                             0x406a0200);
          if (iVar8 == 0) {
            uVar7 = 0;
            if (param_2 != (uint *)0x0) {
              uVar7 = *param_2 | 8;
              *param_2 = uVar7;
            }
            if (local_8 != (int *)0x0) {
              uVar7 = (**(code **)(*local_8 + 4))();
            }
            return uVar7 & 0xffffff00;
          }
        }
      }
    }
    if (param_2 != (uint *)0x0) {
      local_20 = *param_2 & 0xfffffff7;
      *param_2 = local_20;
    }
    if (local_8 != (int *)0x0) {
      local_20 = (**(code **)(*local_8 + 4))();
    }
    uVar7 = CONCAT31((int3)(local_20 >> 8),1);
  }
  return uVar7;
}


uint __cdecl FUN_004edf40(ushort *param_1,uint *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  bool bVar4;
  ushort *local_1c;
  ushort *local_14;
  ushort *local_10;
  ushort *local_c;
  ushort local_8;
  
  local_8 = *param_1;
  local_10 = &DAT_013ec468;
  local_14 = param_1;
  puVar2 = local_14;
  do {
    local_14 = puVar2;
    uVar1 = *local_14;
    bVar4 = uVar1 < *local_10;
    if (uVar1 != *local_10) {
LAB_004edfa2:
      local_14 = (ushort *)((1 - (uint)bVar4) - (uint)(bVar4 != 0));
      local_1c = local_14;
      goto LAB_004edfaa;
    }
    if (uVar1 == 0) break;
    uVar1 = local_14[1];
    bVar4 = uVar1 < local_10[1];
    if (uVar1 != local_10[1]) goto LAB_004edfa2;
    local_10 = local_10 + 2;
    puVar2 = local_14 + 2;
  } while (uVar1 != 0);
  local_1c = (ushort *)0x0;
LAB_004edfaa:
  if (local_1c == (ushort *)0x0) {
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 | 0x100000;
      local_14 = (ushort *)(*param_2 | 0x10);
      *param_2 = (uint)local_14;
    }
    uVar3 = (uint)local_14 & 0xffffff00;
  }
  else {
    local_c = (ushort *)0x0;
    while ((((int)local_c < 0x100 && (local_8 != 0)) && (local_8 != 0))) {
      local_8 = param_1[(int)local_c];
      uVar3 = FUN_004f6ab0(&DAT_015da7d4,local_8,0);
      if (uVar3 != 0xffffffff) {
        if (param_2 != (uint *)0x0) {
          *param_2 = *param_2 | 0x200000;
          uVar3 = *param_2 | 0x10;
          *param_2 = uVar3;
        }
        return uVar3 & 0xffffff00;
      }
      local_14 = (ushort *)((int)local_c + 1);
      local_c = local_14;
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 & 0xffdfffff;
      *param_2 = *param_2 & 0xffefffff;
      local_14 = (ushort *)(*param_2 & 0xffffffef);
      *param_2 = (uint)local_14;
    }
    uVar3 = CONCAT31((int3)((uint)local_14 >> 8),1);
  }
  return uVar3;
}


undefined4 __cdecl FUN_004ef880(int param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *local_80;
  uint local_20;
  char local_d;
  
  local_d = '\x01';
  piVar2 = (int *)SP::_anonymous_namespace_::sCalculateOrientation(&DAT_015da960,&param_2);
  bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(piVar2);
  uVar3 = (uint)bVar1;
  if (uVar3 == 0) {
    local_20 = 0;
    while (((int)local_20 < (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8 &&
           (local_d != '\0'))) {
      piVar5 = (int *)(local_20 * 0x1d8 + *(int *)(param_1 + 0x98));
      for (local_80 = (int *)*piVar2; local_80 != (int *)piVar2[1]; local_80 = local_80 + 4) {
        if ((local_80[2] == *piVar5) && (*local_80 == piVar5[1])) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) break;
      }
      if (local_80 == (int *)piVar2[1]) {
        local_d = '\0';
      }
      local_20 = local_20 + 1;
    }
    if (param_3 != (uint *)0x0) {
      if (local_d == '\0') {
        local_20 = *param_3 | 0x20;
        *param_3 = local_20;
      }
      else {
        local_20 = *param_3 & 0xffffffdf;
        *param_3 = local_20;
      }
    }
    uVar4 = CONCAT31((int3)(local_20 >> 8),local_d);
  }
  else {
    if (param_3 != (uint *)0x0) {
      uVar3 = *param_3 & 0xffffffdf;
      *param_3 = uVar3;
    }
    uVar4 = CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar4;
}


uint FUN_004f3b40(void)

{
  bool bVar1;
  bool bVar2;
  uint local_14;
  int local_10;
  uint local_8;
  
  local_10 = -1;
  bVar1 = false;
  for (local_14 = 0; local_14 < 0x1c; local_14 = local_14 + 1) {
    if (local_14 < 0x80) {
      bVar2 = (1 << (sbyte)((ulonglong)local_14 % 0x20) &
              *(uint *)(&stack0x00000004 + (local_14 >> 5) * 4)) != 0;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      if (local_14 < 0x80) {
        bVar2 = (1 << (sbyte)((ulonglong)local_14 % 0x20) &
                *(uint *)(&stack0x00000014 + (local_14 >> 5) * 4)) != 0;
      }
      else {
        bVar2 = false;
      }
      if ((bVar2) && (local_10 < *(int *)(&DAT_0150c924 + local_14 * 8))) {
        local_8 = local_14;
        bVar1 = true;
        local_10 = *(int *)(&DAT_0150c924 + local_14 * 8);
      }
    }
  }
  if (!bVar1) {
    local_8 = 0x1c;
  }
  return local_8;
}


undefined4 __cdecl FUN_004f3c40(int param_1)

{
  return *(undefined4 *)(&DAT_0150c920 + param_1 * 8);
}


uint __cdecl FUN_004f56f0(short param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004f6ab0(&DAT_015da7d4,param_1,0);
  if (uVar1 == 0xffffffff) {
    uVar1 = 0xffffff01;
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


undefined1 __cdecl FUN_004f5720(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 in_stack_fffffe8c;
  int *local_168;
  int *local_144;
  int *local_120;
  undefined4 *local_78;
  int local_74;
  int *local_70;
  undefined1 local_69;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined1 local_55;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  char local_25;
  int *local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  int *local_10;
  undefined4 local_c;
  int *local_8;
  
  FUN_004769b0(param_2,(void *)*param_2,(void *)param_2[1]);
  if (param_1 == 0) {
    local_69 = 0;
  }
  else {
    local_c = *(undefined4 *)(param_1 + 0x18);
    local_8 = (int *)0x0;
    if (param_1 != 0) {
      piVar3 = (int *)SP::cBuildingCityHall::Read();
      piVar4 = FUN_0041d870((int *)&local_8);
      local_74 = *(int *)(param_1 + 0x18);
      uVar7 = DAT_015daa00;
      local_70 = piVar4;
      uVar5 = FUN_00432f10(local_74);
      cVar1 = (**(code **)(*piVar3 + 0x2c))(uVar5,uVar7,piVar4);
      if (cVar1 != '\0') {
        local_20 = 0;
        local_14 = 0;
        local_25 = '\0';
        SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_8,0xf5cbe065,&local_20,piVar3,in_stack_fffffe8c);
        SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_8,0x7a926123,&local_14,piVar3,in_stack_fffffe8c);
        if (((local_8 != (int *)0x0) &&
            (cVar1 = (**(code **)(*local_8 + 0x24))(0x300de90b,&local_78), cVar1 != '\0')) &&
           (*(short *)((int)local_78 + 0x12) == 1)) {
          pcVar6 = (char *)FUN_0041e920(local_78);
          local_25 = *pcVar6;
        }
        local_10 = (int *)SP::_anonymous_namespace_::sCalculateOrientation(&DAT_015da960,&local_20);
        local_1c = (int *)SP::_anonymous_namespace_::sCalculateOrientation(&DAT_015da884,&local_14);
        bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(local_1c);
        if ((bVar2) || (bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(local_10), bVar2)) {
          local_55 = 0;
          if (local_8 == (int *)0x0) {
            return 0;
          }
          (**(code **)(*local_8 + 4))();
          return local_55;
        }
        local_18 = (int *)(param_1 + 0x98);
        local_24 = (int *)0x0;
        local_30 = 0;
        local_2c = (*(int *)(param_1 + 0x9c) - *local_18) / 0x1d8;
        for (; local_30 < local_2c; local_30 = local_30 + 1) {
          local_24 = (int *)(local_30 * 0x1d8 + *local_18);
          local_5c = local_24[1];
          local_60 = *local_24;
          local_34 = SP::_anonymous_namespace_::sCalculateOrientation((int *)*local_10,(int *)local_10[1],local_60,local_5c);
          if (local_34 != -1) {
            for (local_120 = (int *)*param_2;
                (local_120 != (int *)param_2[1] && (*local_120 != local_34));
                local_120 = local_120 + 1) {
            }
            if (local_120 == (int *)param_2[1]) {
              FUN_00454860(param_2,&local_34);
            }
          }
        }
        if (local_25 == '\0') {
          local_40 = (int *)(param_1 + 0x98);
          local_44 = 0;
          local_4c = 0;
          local_48 = (*(int *)(param_1 + 0x9c) - *local_40) / 0x1d8;
          for (; local_4c < local_48; local_4c = local_4c + 1) {
            local_44 = local_4c * 0x1d8 + *local_40;
            for (local_50 = 0; local_50 < *(int *)(local_44 + 0xd4); local_50 = local_50 + 1) {
              local_68 = *(int *)(local_44 + 0xf8 + local_50 * 4);
              local_54 = SP::_anonymous_namespace_::sCalculateOrientation((int *)*local_1c,(int *)local_1c[1],local_68);
              if (local_54 != -1) {
                for (local_168 = (int *)*param_2;
                    (local_168 != (int *)param_2[1] && (*local_168 != local_54));
                    local_168 = local_168 + 1) {
                }
                if (local_168 == (int *)param_2[1]) {
                  FUN_00454860(param_2,&local_54);
                }
              }
            }
          }
        }
        else {
          for (local_38 = 0; local_38 < 3; local_38 = local_38 + 1) {
            if (*(int *)(param_1 + 0x20 + local_38 * 4) != 0) {
              local_64 = *(int *)(param_1 + 0x20 + local_38 * 4);
              local_3c = SP::_anonymous_namespace_::sCalculateOrientation((int *)*local_1c,(int *)local_1c[1],local_64);
              if (local_3c != -1) {
                for (local_144 = (int *)*param_2;
                    (local_144 != (int *)param_2[1] && (*local_144 != local_3c));
                    local_144 = local_144 + 1) {
                }
                if (local_144 == (int *)param_2[1]) {
                  FUN_00454860(param_2,&local_3c);
                }
              }
            }
          }
        }
      }
    }
    local_69 = 1;
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  return local_69;
}


