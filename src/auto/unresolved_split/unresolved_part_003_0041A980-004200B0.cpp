undefined4 * __fastcall FUN_0041a980(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[1] = &PTR_LAB_013eba84;
  FUN_0041d3c0(param_1 + 3);
  return param_1;
}


undefined4 * __thiscall FUN_0041a9f0(void *this,uint param_1)

{
  SP::cSPCommParser::IsResponseAvailable((int *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined1 __cdecl FUN_0041aa40(int *param_1,int *param_2)

{
  undefined1 uVar1;
  uint local_6c;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  uVar1 = FUN_0041aaa0(&local_64,param_1,param_2);
  for (local_6c = local_64; local_6c < local_60; local_6c = local_6c + 0x18) {
  }
  SP::GameCameraUtilities::ResolveCityWallCollision((int *)&local_64);
  return uVar1;
}


undefined1 __thiscall FUN_0041aaa0(void *this,int *param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined1 uVar3;
  float *pfVar4;
  uint uVar5;
  float10 fVar6;
  int *local_fc8;
  uint *local_fc4;
  int *local_fc0;
  uint *local_fbc;
  int *local_fb8;
  uint *local_fb4;
  float *local_fb0;
  undefined4 local_f24;
  byte *local_f20;
  undefined1 local_f19;
  float *local_f18;
  float *local_f00;
  float *local_ee8;
  float *local_ec0;
  float *local_e98;
  int local_e70;
  int local_e48;
  float *local_e44;
  float *local_e40;
  float *local_e3c;
  float *local_e38;
  float local_e34;
  float local_e30;
  uint local_e24;
  int local_e20;
  float *local_e1c;
  float *local_e18;
  int local_e14;
  int local_e10;
  int *local_e0c;
  int local_e08;
  int *local_e04;
  uint local_df0;
  int local_dec;
  float *local_de8;
  float *local_de4;
  int local_de0;
  int local_ddc;
  int *local_dd8;
  int local_dd4;
  int *local_dd0;
  int local_dcc;
  undefined1 *local_dc8;
  undefined1 local_dc1;
  int local_dc0 [3];
  uint local_db4;
  int local_db0 [3];
  uint local_da4;
  int local_da0 [3];
  uint local_d94;
  float local_d90 [3];
  float local_d84 [4];
  float local_d74 [3];
  float local_d68;
  float local_d64;
  float local_d60;
  float local_d5c;
  float local_d58 [3];
  float local_d4c;
  float local_d48;
  float local_d44;
  float local_d40;
  float local_d3c [3];
  float local_d30 [3];
  float local_d24 [3];
  float local_d18 [3];
  undefined1 local_d0b;
  undefined1 local_d0a;
  float local_d08;
  float local_d04;
  float local_d00;
  float local_cfc;
  float local_cf8;
  float local_cf4;
  int local_cf0;
  int local_cec;
  int local_ce8;
  int *local_ce4;
  int local_ce0;
  int local_cdc;
  int local_cd8;
  undefined4 local_cd4 [6];
  int local_cbc;
  int local_cb8;
  int local_cb4;
  int *local_cb0;
  int local_cac;
  int local_ca8;
  int local_ca4;
  float local_ca0;
  undefined4 local_c9c;
  undefined4 local_c98;
  float local_c94;
  undefined4 local_c90;
  undefined4 local_c8c;
  int local_c88;
  int local_c84;
  float local_c74;
  float local_c70;
  float local_c6c;
  float local_c68;
  float local_c64;
  float local_c60;
  float local_c5c;
  undefined4 local_c58;
  undefined4 local_c54;
  float local_c50;
  float local_c4c;
  float local_c48;
  byte *local_c44;
  float afStack_c40 [8];
  int local_c20 [8];
  int *local_c00;
  int *local_bfc;
  undefined4 local_bf8;
  undefined1 local_bf4 [8];
  float local_bec;
  float local_be8;
  float local_be4;
  float afStack_be0 [8];
  byte *local_bc0;
  byte *local_bbc;
  uint local_bac;
  float local_ba8;
  float local_ba4;
  float local_ba0;
  undefined1 local_b9c [60];
  undefined4 auStack_b60 [721];
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  *(int **)((int)this + 0x5c) = param_1;
  *(int *)((int)this + 0x58) = *param_1;
  local_dcc = 0x20;
  local_dc8 = local_b9c;
  while (local_dcc = local_dcc + -1, -1 < local_dcc) {
    FUN_00409930((undefined2 *)(local_dc8 + 4));
    local_dc8 = local_dc8 + 0x5c;
  }
  local_18 = (**(code **)(**(int **)((int)this + 0x58) + 0xe8))
                       (*(undefined4 *)((int)this + 0x5c),local_b9c,0x20);
  local_c74 = 0.0;
  local_c70 = 0.0;
  local_c6c = 0.0;
  local_c68 = 0.0;
  local_c64 = 0.0;
  local_c60 = 0.0;
  local_c5c = 0.0;
  local_c58 = 0;
  local_c54 = 0;
  if (local_18 != 0) {
    local_bac = 1;
    for (local_cb4 = 0; local_cb4 < local_18; local_cb4 = local_cb4 + 1) {
      *(undefined4 *)((int)this + local_cb4 * 4 + 0x34) = auStack_b60[local_cb4 * 0x17];
      (**(code **)(**(int **)((int)this + 0x58) + 0x80))
                (*(undefined4 *)((int)this + 0x5c),*(undefined4 *)((int)this + local_cb4 * 4 + 0x34)
                 ,afStack_c40 + local_cb4,afStack_be0 + local_cb4,0);
      (**(code **)(**(int **)((int)this + 0x58) + 0x74))
                (*(undefined4 *)((int)this + 0x5c),*(undefined4 *)((int)this + local_cb4 * 4 + 0x34)
                 ,afStack_c40[local_cb4],0);
      *(undefined4 *)((int)this + local_cb4 * 4 + 0x14) = 4;
      local_bac = local_bac << 2;
    }
    for (local_cb8 = local_18; local_cb8 < 8; local_cb8 = local_cb8 + 1) {
      *(undefined4 *)((int)this + local_cb8 * 4 + 0x34) = 0;
      *(undefined4 *)((int)this + local_cb8 * 4 + 0x14) = 0;
    }
    *(int *)((int)this + 0x54) = local_18;
    FUN_0041e770(this,local_bac);
    local_c00 = (int *)0x0;
    local_bfc = (int *)0x0;
    local_bf8 = 0;
    FUN_00429360(local_bf4);
    local_c20[0] = 0;
    local_c20[1] = 0;
    local_c20[2] = 0;
    local_c20[3] = 0;
    local_c20[4] = 0;
    local_c20[5] = 0;
    local_c20[6] = 0;
    local_c20[7] = 0;
    do {
      FUN_00409c00(local_cd4);
      FUN_00426280(&local_c00,local_c00,local_bfc);
      (**(code **)(**(int **)((int)this + 0x58) + 0xf4))
                (*(undefined4 *)((int)this + 0x5c),&local_c00);
      local_cd8 = (int)local_bfc - (int)local_c00 >> 2;
      for (local_cdc = 0; local_cdc < local_cd8; local_cdc = local_cdc + 1) {
        local_e04 = local_c00 + local_cdc;
        local_e08 = *local_e04;
        local_ce0 = FUN_0071ddc0(local_e08,1,-1,3,0xe);
        if (-1 < local_ce0) {
          local_e0c = local_c00 + local_cdc;
          local_e10 = *local_e0c;
          local_ce4 = (int *)(*(int *)(local_e10 + 8) + 0x10 + local_ce0 * 0x20);
          local_e20 = *local_ce4;
          local_e1c = (float *)local_ce4[1];
          local_e24 = (uint)*(ushort *)((int)local_ce4 + 10);
          local_e18 = local_e1c;
          local_e14 = local_e20;
          while (local_e20 = local_e20 + -1, -1 < local_e20) {
            FUN_0041bd50(local_cd4,local_e1c);
            local_e1c = (float *)((int)local_e1c + local_e24);
          }
        }
      }
      FUN_0041e8b0(this,local_cd4);
      local_cbc = *(int *)((int)this + 0x54) + -1;
      while (local_c20[local_cbc] = local_c20[local_cbc] + 1,
            *(int *)((int)this + local_cbc * 4 + 0x14) <= local_c20[local_cbc]) {
        local_c20[local_cbc] = 0;
        (**(code **)(**(int **)((int)this + 0x58) + 0x74))
                  (*(undefined4 *)((int)this + 0x5c),
                   *(undefined4 *)((int)this + local_cbc * 4 + 0x34),afStack_c40[local_cbc],0);
        local_cbc = local_cbc + -1;
        if (local_cbc < 0) {
          if ((*(int *)((int)this + 4) - *(int *)this) / 0x18 == local_bac) {
            local_e38 = *(float **)this;
            local_ba8 = *local_e38;
            local_ba4 = local_e38[1];
            local_ba0 = local_e38[2];
            iVar1 = *(int *)this;
            local_e3c = (float *)(iVar1 + 0xc);
            local_bec = *local_e3c;
            local_be8 = *(float *)(iVar1 + 0x10);
            local_be4 = *(float *)(iVar1 + 0x14);
            local_e40 = *(float **)this;
            local_14 = *local_e40;
            local_10 = local_e40[1];
            local_c = local_e40[2];
            iVar1 = *(int *)this;
            local_e44 = (float *)(iVar1 + 0xc);
            local_c50 = *local_e44;
            local_c4c = *(float *)(iVar1 + 0x10);
            local_c48 = *(float *)(iVar1 + 0x14);
            for (local_ce8 = 1; local_ce8 < (int)local_bac; local_ce8 = local_ce8 + 1) {
              local_e48 = local_ce8 * 0x18 + *(int *)this;
              pfVar4 = FUN_0041c0c0(local_d18,&local_bec,(float *)(local_e48 + 0xc));
              local_bec = *pfVar4;
              local_be8 = pfVar4[1];
              local_be4 = pfVar4[2];
              local_e70 = local_ce8 * 0x18 + *(int *)this;
              pfVar4 = FUN_0041bfb0(local_d24,&local_c50,(float *)(local_e70 + 0xc));
              local_c50 = *pfVar4;
              local_c4c = pfVar4[1];
              local_c48 = pfVar4[2];
              local_e98 = (float *)(local_ce8 * 0x18 + *(int *)this);
              pfVar4 = FUN_0041bfb0(local_d30,&local_ba8,local_e98);
              local_ba8 = *pfVar4;
              local_ba4 = pfVar4[1];
              local_ba0 = pfVar4[2];
              local_ec0 = (float *)(local_ce8 * 0x18 + *(int *)this);
              pfVar4 = FUN_0041c0c0(local_d3c,&local_14,local_ec0);
              local_14 = *pfVar4;
              local_10 = pfVar4[1];
              local_c = pfVar4[2];
            }
            local_ee8 = FUN_0041db10(local_d58,&local_ba8,&local_14);
            local_d4c = *local_ee8;
            local_d48 = local_ee8[1];
            local_d44 = local_ee8[2];
            fVar6 = FUN_0041bf30(&local_d4c);
            local_d40 = (float)fVar6;
            local_f00 = FUN_0041db10(local_d74,&local_c50,&local_bec);
            local_d68 = *local_f00;
            local_d64 = local_f00[1];
            local_d60 = local_f00[2];
            fVar6 = FUN_0041bf30(&local_d68);
            local_d5c = (float)fVar6;
            if (local_d40 <= local_d5c) {
              local_fb0 = &local_d5c;
            }
            else {
              local_fb0 = &local_d40;
            }
            local_f18 = local_fb0;
            local_8 = *local_fb0;
            local_c5c = local_8 / 15.0;
            local_c74 = local_ba8;
            local_c70 = local_ba4;
            local_c6c = local_ba0;
            local_c68 = local_bec;
            local_c64 = local_be8;
            local_c60 = local_be4;
            for (local_cec = 0; local_cec < 8; local_cec = local_cec + 1) {
              *(undefined1 *)((int)&local_c58 + local_cec) =
                   *(undefined1 *)((int)this + local_cec * 4 + 0x14);
            }
            local_1c = local_c5c;
            (**(code **)(*param_2 + 0x38))(&local_c74,0x24);
            uVar5 = local_bac * 3;
            FUN_00423be0(&local_bc0,uVar5);
            local_f19 = 0;
            local_f20 = local_bc0;
            SP::nRouter::FindBestPositionAroundObstacle(&local_f24,local_bc0,uVar5,&local_f19);
            local_bbc = local_bc0 + uVar5;
            local_c44 = local_bc0;
            for (local_cf0 = 0; local_cf0 < (int)local_bac; local_cf0 = local_cf0 + 1) {
              pfVar4 = FUN_0041db10(local_d84,&local_ba8,(float *)(local_cf0 * 0x18 + *(int *)this))
              ;
              local_cfc = *pfVar4;
              local_cf8 = pfVar4[1];
              local_cf4 = pfVar4[2];
              pfVar4 = FUN_0041db10(local_d90,(float *)(local_cf0 * 0x18 + *(int *)this + 0xc),
                                    &local_bec);
              local_d08 = *pfVar4;
              local_d04 = pfVar4[1];
              local_d00 = pfVar4[2];
              local_d94 = 0xf;
              local_da0[2] = (int)ROUND(local_cfc / local_1c);
              if ((float)local_da0[2] < local_cfc / local_1c) {
                local_da0[2] = local_da0[2] + 1;
              }
              local_da0[1] = 0xf;
              local_da0[0] = (int)ROUND(local_d08 / local_1c);
              if ((float)local_da0[0] < local_d08 / local_1c) {
                local_da0[0] = local_da0[0] + 1;
              }
              if (local_da0[2] < 0x10) {
                local_fb4 = (uint *)(local_da0 + 2);
              }
              else {
                local_fb4 = &local_d94;
              }
              if (local_da0[0] < 0x10) {
                local_fb8 = local_da0;
              }
              else {
                local_fb8 = local_da0 + 1;
              }
              *local_c44 = (byte)((*local_fb4 & 0xf) << 4) | (byte)*local_fb8 & 0xf;
              local_da4 = 0xf;
              local_db0[2] = (int)ROUND(local_cf8 / local_1c);
              if ((float)local_db0[2] < local_cf8 / local_1c) {
                local_db0[2] = local_db0[2] + 1;
              }
              local_db0[1] = 0xf;
              local_db0[0] = (int)ROUND(local_d04 / local_1c);
              if ((float)local_db0[0] < local_d04 / local_1c) {
                local_db0[0] = local_db0[0] + 1;
              }
              if (local_db0[2] < 0x10) {
                local_fbc = (uint *)(local_db0 + 2);
              }
              else {
                local_fbc = &local_da4;
              }
              if (local_db0[0] < 0x10) {
                local_fc0 = local_db0;
              }
              else {
                local_fc0 = local_db0 + 1;
              }
              local_c44[1] = (byte)((*local_fbc & 0xf) << 4) | (byte)*local_fc0 & 0xf;
              local_db4 = 0xf;
              local_dc0[2] = (int)ROUND(local_cf4 / local_1c);
              if ((float)local_dc0[2] < local_cf4 / local_1c) {
                local_dc0[2] = local_dc0[2] + 1;
              }
              local_dc0[1] = 0xf;
              local_dc0[0] = (int)ROUND(local_d00 / local_1c);
              if ((float)local_dc0[0] < local_d00 / local_1c) {
                local_dc0[0] = local_dc0[0] + 1;
              }
              if (local_dc0[2] < 0x10) {
                local_fc4 = (uint *)(local_dc0 + 2);
              }
              else {
                local_fc4 = &local_db4;
              }
              if (local_dc0[0] < 0x10) {
                local_fc8 = local_dc0;
              }
              else {
                local_fc8 = local_dc0 + 1;
              }
              local_c44[2] = (byte)((*local_fc4 & 0xf) << 4) | (byte)*local_fc8 & 0xf;
              local_c44 = local_c44 + 3;
            }
            (**(code **)(*param_2 + 0x38))(local_bc0,(int)local_bbc - (int)local_bc0);
            local_dc1 = 1;
            FUN_0041e5d0((uint *)&local_bc0);
            FUN_0041eb80((int *)&local_c00);
            return local_dc1;
          }
          pcVar2 = (code *)swi(3);
          uVar3 = (*pcVar2)();
          return uVar3;
        }
      }
      local_e34 = afStack_c40[local_cbc];
      local_e30 = ((float)local_c20[local_cbc] /
                  (float)(*(int *)((int)this + local_cbc * 4 + 0x14) + -1)) *
                  (afStack_be0[local_cbc] - local_e34);
      (**(code **)(**(int **)((int)this + 0x58) + 0x74))
                (*(undefined4 *)((int)this + 0x5c),*(undefined4 *)((int)this + local_cbc * 4 + 0x34)
                 ,local_e34 + local_e30,0);
    } while( true );
  }
  FUN_00409c00(&local_ca0);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_c88);
  (**(code **)(**(int **)((int)this + 0x58) + 0xf4))(*(undefined4 *)((int)this + 0x5c),&local_c88);
  local_ca4 = local_c84 - local_c88 >> 2;
  for (local_ca8 = 0; local_ca8 < local_ca4; local_ca8 = local_ca8 + 1) {
    local_dd0 = (int *)(local_c88 + local_ca8 * 4);
    local_dd4 = *local_dd0;
    local_cac = FUN_0071ddc0(local_dd4,1,-1,3,0xe);
    if (-1 < local_cac) {
      local_dd8 = (int *)(local_c88 + local_ca8 * 4);
      local_ddc = *local_dd8;
      local_cb0 = (int *)(*(int *)(local_ddc + 8) + 0x10 + local_cac * 0x20);
      local_dec = *local_cb0;
      local_de8 = (float *)local_cb0[1];
      local_df0 = (uint)*(ushort *)((int)local_cb0 + 10);
      local_de4 = local_de8;
      local_de0 = local_dec;
      while (local_dec = local_dec + -1, -1 < local_dec) {
        FUN_0041bd50(&local_ca0,local_de8);
        local_de8 = (float *)((int)local_de8 + local_df0);
      }
    }
  }
  if (local_ca0 <= local_c94) {
    local_c74 = local_ca0;
    local_c70 = (float)local_c9c;
    local_c6c = (float)local_c98;
    local_c68 = local_c94;
    local_c64 = (float)local_c90;
    local_c60 = (float)local_c8c;
    (**(code **)(*param_2 + 0x38))(&local_c74,0x24);
    local_d0b = 1;
    FUN_0041eb80(&local_c88);
    local_d0a = local_d0b;
  }
  else {
    local_d0a = 0;
    FUN_0041eb80(&local_c88);
  }
  return local_d0a;
}


void __thiscall FUN_0041bd50(void *this,float *param_1)

{
  if (*(float *)this < *(float *)((int)this + 0xc) || *(float *)this == *(float *)((int)this + 0xc))
  {
    if (*(float *)this < *param_1 || *(float *)this == *param_1) {
      if (*(float *)((int)this + 0xc) <= *param_1 && *param_1 != *(float *)((int)this + 0xc)) {
        *(float *)((int)this + 0xc) = *param_1;
      }
    }
    else {
      *(float *)this = *param_1;
    }
    if (*(float *)((int)this + 4) < param_1[1] || *(float *)((int)this + 4) == param_1[1]) {
      if (*(float *)((int)this + 0x10) <= param_1[1] && param_1[1] != *(float *)((int)this + 0x10))
      {
        *(float *)((int)this + 0x10) = param_1[1];
      }
    }
    else {
      *(float *)((int)this + 4) = param_1[1];
    }
    if (*(float *)((int)this + 8) < param_1[2] || *(float *)((int)this + 8) == param_1[2]) {
      if (*(float *)((int)this + 0x14) <= param_1[2] && param_1[2] != *(float *)((int)this + 0x14))
      {
        *(float *)((int)this + 0x14) = param_1[2];
      }
    }
    else {
      *(float *)((int)this + 8) = param_1[2];
    }
  }
  else {
    *(float *)this = *param_1;
    *(float *)((int)this + 4) = param_1[1];
    *(float *)((int)this + 8) = param_1[2];
    *(float *)((int)this + 0xc) = *param_1;
    *(float *)((int)this + 0x10) = param_1[1];
    *(float *)((int)this + 0x14) = param_1[2];
  }
  return;
}


float10 __cdecl FUN_0041bf30(float *param_1)

{
  float *local_20;
  float *local_1c;
  
  local_1c = param_1 + 1;
  if (*local_1c < *param_1 || *local_1c == *param_1) {
    local_1c = param_1;
  }
  local_20 = param_1 + 2;
  if (*local_20 < *local_1c || *local_20 == *local_1c) {
    local_20 = local_1c;
  }
  return (float10)*local_20;
}


float * __cdecl FUN_0041bfb0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *local_40;
  float *local_3c;
  float *local_38;
  
  local_38 = param_2 + 2;
  fVar1 = param_3[2];
  if (*local_38 <= fVar1 && fVar1 != *local_38) {
    local_38 = param_3 + 2;
  }
  local_3c = param_2 + 1;
  fVar1 = param_3[1];
  if (*local_3c <= fVar1 && fVar1 != *local_3c) {
    local_3c = param_3 + 1;
  }
  if (*param_3 < *param_2 || *param_3 == *param_2) {
    local_40 = param_2;
  }
  else {
    local_40 = param_3;
  }
  fVar1 = *local_3c;
  fVar2 = *local_38;
  *param_1 = *local_40;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  return param_1;
}


float * __cdecl FUN_0041c0c0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *local_40;
  float *local_3c;
  float *local_38;
  
  pfVar3 = param_3 + 2;
  local_38 = param_2 + 2;
  if (*pfVar3 <= *local_38 && *local_38 != *pfVar3) {
    local_38 = pfVar3;
  }
  pfVar3 = param_3 + 1;
  local_3c = param_2 + 1;
  if (*pfVar3 <= *local_3c && *local_3c != *pfVar3) {
    local_3c = pfVar3;
  }
  if (*param_2 < *param_3 || *param_2 == *param_3) {
    local_40 = param_2;
  }
  else {
    local_40 = param_3;
  }
  fVar1 = *local_3c;
  fVar2 = *local_38;
  *param_1 = *local_40;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  return param_1;
}


void __cdecl FUN_0041c1d0(int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  DWORD DVar8;
  LPCVOID pvVar9;
  undefined4 in_stack_ffffe83c;
  void *local_178c;
  int local_170c;
  undefined1 *local_1708;
  int *local_1704;
  int local_16ec;
  undefined4 *local_16e8;
  int local_16e0;
  undefined4 local_16dc [3];
  uint local_16d0 [3];
  int local_16c4;
  int *local_16c0;
  int *local_16bc;
  undefined4 local_16b8;
  undefined4 local_16b4;
  undefined4 local_16b0;
  undefined4 local_16ac [140];
  int local_147c;
  uint local_1478;
  undefined4 local_1474;
  undefined4 local_1470;
  undefined4 local_146c;
  int local_1468;
  int local_1464;
  int *local_1460;
  int local_145c;
  void *local_1458;
  void *local_1454;
  undefined4 local_1450;
  undefined1 local_144c [8];
  wchar_t *local_1444 [263];
  undefined4 local_1028;
  int local_1024 [135];
  char local_e05;
  undefined1 local_e04 [4];
  undefined1 local_e00 [4];
  undefined4 local_dfc;
  undefined4 *local_df8;
  int local_de8;
  short *local_de4 [134];
  int *local_bcc;
  int local_bc8 [9];
  undefined1 local_ba4 [2944];
  undefined4 local_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_8 = (int *)0x41c1dd;
  local_1028 = 0x53878d0;
  local_c = 0;
  SP::cSPCommParser::GetConditions((int)local_e04);
  local_e05 = param_1 != 0;
  if ((bool)local_e05) {
    local_1460 = (int *)0x0;
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    piVar4 = FUN_0041d870((int *)&local_1460);
    (**(code **)(*piVar3 + 0x2c))(param_2,param_1,piVar4);
    if (local_1460 != (int *)0x0) {
      SP::cCity::RunCitizenSimulation(local_1460,(int *)0x53878d0,(int)&local_145c,&local_de8,in_stack_ffffe83c);
      for (local_1464 = 0; local_1464 < local_145c; local_1464 = local_1464 + 1) {
        *(undefined4 *)(local_de8 + 4 + local_1464 * 0xc) = 0;
        FUN_004290c0(local_e04,local_16dc,(uint *)(local_1464 * 0xc + local_de8));
      }
    }
    SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_1468,local_dfc);
    while (SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_16e0,local_e00), local_1468 != local_16e0) {
      puVar5 = (undefined4 *)FUN_00564f50(&local_1468);
      local_1474 = *puVar5;
      local_1470 = puVar5[1];
      local_146c = puVar5[2];
      FUN_00422c50(&local_1468);
    }
    if (local_1460 != (int *)0x0) {
      (**(code **)(*local_1460 + 4))();
    }
  }
  local_1458 = (void *)0x0;
  local_1454 = (void *)0x0;
  local_1450 = 0;
  FUN_00429360(local_144c);
  FUN_0041d660((int *)local_de4);
  SP::cCheatObject::AsInterface();
  FUN_004c0530(local_de4,L"%lsEditors_BlockData.package");
  local_16e8 = SP::cUFOLocomotion::UpdateIdleHover(0x388,"Editor",0);
  if (local_16e8 == (undefined4 *)0x0) {
    local_1704 = (int *)0x0;
  }
  else {
    local_1704 = SP::nSpaceCheats::cCommandSpace::Execute(local_16e8,(short *)0x0,0);
  }
  local_bcc = local_1704;
  if (local_1704 != (int *)0x0) {
    (**(code **)local_1704[1])();
  }
  (**(code **)(*local_bcc + 0x2c))(local_de4[0]);
  SP::nSpaceCheats::cCommandSpace::Execute(local_bcc,5,-1.0);
  (**(code **)(*local_bcc + 4))();
  (**(code **)(*local_bcc + 0x18))(2,2,0);
  SP::cCheatObject::AsInterface();
  FUN_004c0530(local_de4,L"%lsBlockData/");
  FUN_00932960(local_de4[0]);
  piVar3 = (int *)FUN_00401010();
  local_8 = (int *)(**(code **)(*piVar3 + 0x60))();
  local_170c = 0x20;
  local_1708 = local_ba4;
  while (local_170c = local_170c + -1, -1 < local_170c) {
    FUN_00409930((undefined2 *)(local_1708 + 4));
    local_1708 = local_1708 + 0x5c;
  }
  FUN_0041d6c0((int *)local_1444);
  FUN_0041d720(local_1024);
  local_24[0] = DAT_015d13b8;
  local_24[1] = DAT_015d117c;
  local_24[2] = DAT_015d1248;
  local_24[3] = DAT_015d1174;
  local_14 = DAT_015d1254;
  local_10 = DAT_015d132c;
  SP::cSPUISpace::DoFocusChange(local_bc8,0,0);
  FUN_0083f5d0((int)local_bc8);
  eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue(local_bc8,1,1.0);
  eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue(local_bc8,2,2.0);
  local_1478 = 0;
  do {
    if (5 < local_1478) {
      (**(code **)(*local_bcc + 0x1c))();
      SP::cSPUISpace::DoFocusChange(local_bc8);
      FUN_00429300(local_1024);
      FUN_004292a0((int *)local_1444);
      if (local_bcc != (int *)0x0) {
        (**(code **)(local_bcc[1] + 4))();
      }
      FUN_004292a0((int *)local_de4);
      for (local_178c = local_1458; local_178c < local_1454;
          local_178c = (void *)((int)local_178c + 4)) {
      }
      FUN_00425990((int *)&local_1458);
      FUN_004e8a30(local_df8);
      return;
    }
    FUN_004769b0(&local_1458,local_1458,local_1454);
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    (**(code **)(*piVar3 + 0x48))(local_24[local_1478],&local_1458);
    for (local_147c = 0; local_147c < (int)local_1454 - (int)local_1458 >> 2;
        local_147c = local_147c + 1) {
      if (local_e05 == '\0') {
LAB_0041c75a:
        local_16c0 = (int *)(**(code **)(*local_8 + 0xc))
                                      (*(undefined4 *)((int)local_1458 + local_147c * 4),
                                       local_24[local_1478],4);
        if (local_16c0 != (int *)0x0) {
          local_16c0[0x10] = local_16c0[0x10] + 1;
          (**(code **)(*local_8 + 0x58))(local_16c0);
          FUN_0093c370(local_bc8,0);
          SP::cSPUISpace::DoFocusChange(local_bc8,0,0);
          cVar1 = FUN_0041aa40(local_16c0,local_bc8);
          if (cVar1 == '\0') {
            if (local_16c0 != (int *)0x0) {
              FUN_0040f360(local_16c0);
            }
          }
          else {
            local_16b0 = local_24[local_1478];
            local_16b8 = *(undefined4 *)((int)local_1458 + local_147c * 4);
            local_16b4 = 0x5caa5e28;
            local_16bc = (int *)0x0;
            cVar1 = (**(code **)(*local_bcc + 0x34))(&local_16b8,&local_16bc,2,2,1,0);
            if (cVar1 != '\0') {
              piVar3 = (int *)(**(code **)(*local_16bc + 0x18))();
              uVar6 = cSPUIPieMenu::disjoin_items((int)local_bc8);
              uVar7 = eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue((int)local_bc8);
              (**(code **)(*piVar3 + 0x38))(uVar7,uVar6);
              (**(code **)(*local_16bc + 0x24))();
            }
            FUN_004c0530(local_1444,L"%s0x%08x!0x%08x.blockdata");
            SP::cSPUISpace::UpdateActiveToolCursor(local_16ac,local_1444[0]);
            bVar2 = SP::cSPUISpace::PulseCommButton(local_16ac,2,2,0,0);
            if (bVar2) {
              DVar8 = cSPUIPieMenu::disjoin_items((int)local_bc8);
              pvVar9 = (LPCVOID)eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue((int)local_bc8);
              SP::cSPUISpace::UpdateActiveToolCursor(local_16ac,pvVar9,DVar8);
              SP::cSPUISpace::UpdateCommButtons((int)local_16ac);
            }
            SP::cSPUISpace::UpdateActiveToolCursor(local_16ac);
            if (local_16bc != (int *)0x0) {
              (**(code **)(*local_16bc + 8))();
            }
            if (local_16c0 != (int *)0x0) {
              FUN_0040f360(local_16c0);
            }
          }
        }
      }
      else {
        local_16d0[2] = local_24[local_1478];
        local_16d0[0] = *(uint *)((int)local_1458 + local_147c * 4);
        local_16d0[1] = 0;
        FUN_00422b00(local_e04,&local_16c4,local_16d0);
        SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_16ec,local_e00);
        if (local_16c4 != local_16ec) goto LAB_0041c75a;
      }
    }
    local_1478 = local_1478 + 1;
  } while( true );
}


undefined4 * __thiscall FUN_0041cb40(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = uVar2;
  uVar1 = param_1[4];
  uVar2 = param_1[5];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x14) = uVar2;
  uVar1 = param_1[7];
  uVar2 = param_1[8];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = uVar1;
  *(undefined4 *)((int)this + 0x20) = uVar2;
  return this;
}


int * __thiscall FUN_0041cc20(void *this,int param_1)

{
  *(int *)this = param_1;
  if (*(int *)this != 0) {
    (**(code **)**(undefined4 **)this)();
  }
  return this;
}


int * __thiscall FUN_0041cc60(void *this,int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != *(int *)this) {
    puVar1 = *(undefined4 **)this;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *(int *)this = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
    }
  }
  return this;
}


int * __thiscall FUN_0041ccc0(void *this,int param_1)

{
  *(int *)this = param_1;
  if (*(int *)this != 0) {
    *(int *)(*(int *)this + 4) = *(int *)(*(int *)this + 4) + 1;
  }
  return this;
}


int * __thiscall FUN_0041cd10(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != *(int *)this) {
    iVar1 = *(int *)this;
    if (param_1 != 0) {
      SP::cCity::ExpandWalls(param_1);
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      SP::CreateCity(iVar1);
    }
  }
  return this;
}


int __thiscall FUN_0041cd60(void *this,uint *param_1)

{
  int local_3c [3];
  int *local_30;
  uint local_2c;
  uint local_28;
  int *local_24;
  int local_18;
  int local_14;
  int *local_10;
  int local_c [2];
  
  FUN_0041fb20(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_14 = *local_10;
  if (local_c[0] == local_14) {
    local_2c = *param_1;
    local_28 = param_1[1];
    local_24 = (int *)0x0;
    local_30 = (int *)0x0;
    FUN_0041fc40(this,local_3c,&local_2c);
    local_18 = local_3c[0] + 8;
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))();
    }
    if (local_30 != (int *)0x0) {
      (**(code **)(*local_30 + 4))();
    }
  }
  else {
    local_18 = local_c[0] + 8;
  }
  return local_18;
}


int __thiscall FUN_0041ce60(void *this,uint *param_1)

{
  int local_34 [3];
  undefined4 local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  int local_14;
  int *local_10;
  int local_c [2];
  
  FUN_0041fb20(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_14 = *local_10;
  if (local_c[0] == local_14) {
    local_28 = 0;
    local_24 = *param_1;
    local_20 = param_1[1];
    local_1c = 0;
    FUN_0041fe00(this,local_34,&local_24);
    local_c[0] = local_34[0];
  }
  return local_c[0] + 8;
}


int * __fastcall FUN_0041cf00(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0xc0;
  return param_1;
}


int * __fastcall FUN_0041cf70(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x380;
  return param_1;
}


int * __fastcall FUN_0041cfe0(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x40;
  return param_1;
}


int * __fastcall FUN_0041d050(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x100;
  return param_1;
}


int * __thiscall FUN_0041d0c0(void *this,uint param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x100;
  SP::cInteractionAgent::PushInteraction(this,param_1);
  return this;
}


undefined4 * __thiscall FUN_0041d140(void *this,undefined4 *param_1)

{
  if (this != param_1) {
    FUN_004769b0(this,*(void **)this,*(void **)((int)this + 4));
    FUN_0042c750(this,(void *)*param_1,param_1[1]);
  }
  return this;
}


void * __fastcall FUN_0041d1a0(void *param_1)

{
  FUN_004209f0(param_1,0);
  return param_1;
}


int __thiscall FUN_0041d1f0(void *this,int *param_1)

{
  int local_30 [3];
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c [2];
  
  FUN_00420b50(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_14 = *local_10;
  if (local_c[0] == local_14) {
    local_24 = 0;
    local_20 = (undefined4 *)*param_1;
    if (local_20 != (undefined4 *)0x0) {
      LOCK();
      local_20[1] = local_20[1] + 1;
      UNLOCK();
    }
    local_1c = 0;
    FUN_00420c70(this,local_30,(int *)&local_20);
    local_18 = local_30[0] + 4;
    if (local_20 != (undefined4 *)0x0) {
      FUN_00404f90(local_20);
    }
  }
  else {
    local_18 = local_c[0] + 4;
  }
  return local_18;
}


int __thiscall FUN_0041d2c0(void *this,uint *param_1)

{
  int local_2c [3];
  undefined4 local_20;
  uint local_1c [3];
  int *local_10;
  int local_c [2];
  
  FUN_00421950(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_1c[2] = *local_10;
  if (local_c[0] == local_1c[2]) {
    local_20 = 0;
    local_1c[0] = *param_1;
    local_1c[1] = 0;
    FUN_00421a50(this,local_2c,local_1c);
    local_c[0] = local_2c[0];
  }
  return local_c[0] + 4;
}


int * __fastcall FUN_0041d360(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x200;
  return param_1;
}


int * __fastcall FUN_0041d3c0(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0xa0;
  return param_1;
}


int * __fastcall FUN_0041d420(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x180;
  return param_1;
}


undefined4 * __thiscall FUN_0041d490(void *this,undefined4 *param_1)

{
  int local_18;
  
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined2 *)((int)this + 4) = 0x21c;
  *(undefined2 *)((int)this + 6) = 0x20;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_0041d7b0((void *)((int)this + 0xc),param_1);
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if (this == (void *)0x0) {
    local_18 = 0;
  }
  else {
    local_18 = (int)this + 0xc;
  }
  *(int *)((int)this + 8) = local_18;
  return this;
}


int * __thiscall FUN_0041d510(void *this,uint param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0xc00;
  FUN_004222e0(this,param_1);
  return this;
}


int * __fastcall FUN_0041d590(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 8;
  return param_1;
}


int * __fastcall FUN_0041d600(int *param_1)

{
  undefined1 local_c [4];
  int *local_8;
  
  local_8 = param_1 + 5;
  FUN_00422c80(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x300;
  *(undefined2 *)*param_1 = 0;
  return param_1;
}


int * __fastcall FUN_0041d660(int *param_1)

{
  undefined1 local_c [4];
  int *local_8;
  
  local_8 = param_1 + 5;
  FUN_00422c80(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x200;
  *(undefined2 *)*param_1 = 0;
  return param_1;
}


int * __fastcall FUN_0041d6c0(int *param_1)

{
  undefined1 local_c [4];
  int *local_8;
  
  local_8 = param_1 + 5;
  FUN_00422c80(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x400;
  *(undefined2 *)*param_1 = 0;
  return param_1;
}


int * __fastcall FUN_0041d720(int *param_1)

{
  undefined1 local_c [4];
  int *local_8;
  
  local_8 = param_1 + 5;
  FUN_00422cf0(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x200;
  *(undefined1 *)*param_1 = 0;
  return param_1;
}


undefined4 * __thiscall FUN_0041d780(void *this,uint param_1)

{
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __thiscall FUN_0041d7b0(void *this,undefined4 *param_1)

{
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_10 = 2;
  local_c = param_1;
  local_8 = this;
  while (local_10 = local_10 + -1, -1 < local_10) {
    *local_8 = *local_c;
    local_8[1] = local_c[1];
    local_8[2] = local_c[2];
    local_8[3] = local_c[3];
    local_8 = local_8 + 4;
    local_c = local_c + 4;
  }
  return this;
}


void __fastcall FUN_0041d830(int *param_1)

{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0xc0;
  return;
}


int * __fastcall FUN_0041d870(int *param_1)

{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)*param_1;
    *param_1 = 0;
    (**(code **)(*piVar1 + 4))();
  }
  return param_1;
}


int * __thiscall FUN_0041d8b0(void *this,int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != *(int *)this) {
    puVar1 = *(undefined4 **)this;
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      UNLOCK();
    }
    *(int *)this = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00404f90(puVar1);
    }
  }
  return this;
}


int * __fastcall FUN_0041d900(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0) {
    puVar1 = (undefined4 *)*param_1;
    *param_1 = 0;
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
  }
  return param_1;
}


int * __fastcall FUN_0041d940(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = *param_1;
    *param_1 = 0;
    SP::CreateCity(iVar1);
  }
  return param_1;
}


int * __thiscall FUN_0041d980(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != *(int *)this) {
    iVar1 = *(int *)this;
    if (param_1 != 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(iVar1 + 4));
    }
  }
  return this;
}


int * __fastcall FUN_0041d9f0(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = *param_1;
    *param_1 = 0;
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)(iVar1 + 4));
  }
  return param_1;
}


int * __fastcall FUN_0041da30(int *param_1)

{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)*param_1;
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))();
  }
  return param_1;
}


void __fastcall FUN_0041da70(int *param_1)

{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x600;
  return;
}


void __fastcall FUN_0041dab0(int *param_1)

{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x380;
  return;
}


float * __cdecl FUN_0041db10(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_3[2];
  *param_1 = *param_2 - *param_3;
  param_1[1] = fVar1 - fVar2;
  param_1[2] = fVar3 - fVar4;
  return param_1;
}


float * __cdecl FUN_0041dba0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  fVar2 = *param_2;
  *param_1 = *param_1 * *param_2;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar2;
  return param_1;
}


float * __cdecl FUN_0041dc10(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_3[2];
  *param_1 = *param_2 + *param_3;
  param_1[1] = fVar1 + fVar2;
  param_1[2] = fVar3 + fVar4;
  return param_1;
}


float * __cdecl FUN_0041dca0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = *param_3;
  fVar3 = param_2[2];
  fVar4 = *param_3;
  *param_1 = *param_2 * *param_3;
  param_1[1] = fVar1 * fVar2;
  param_1[2] = fVar3 * fVar4;
  return param_1;
}


undefined4 __cdecl FUN_0041dd30(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  undefined2 uVar4;
  undefined3 uVar3;
  undefined1 local_8;
  
  fVar2 = *param_1;
  uVar3 = CONCAT21((short)((uint)param_1 >> 0x10),
                   (fVar2 == *param_2) << 6 | (NAN(fVar2) || NAN(*param_2)) << 2 | 2U |
                   fVar2 < *param_2);
  if (fVar2 == *param_2) {
    fVar2 = param_1[1];
    pfVar1 = param_2 + 1;
    uVar4 = (undefined2)((uint)param_2 >> 0x10);
    uVar3 = CONCAT21(uVar4,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                           fVar2 < *pfVar1);
    if (fVar2 == *pfVar1) {
      fVar2 = param_1[2];
      pfVar1 = param_2 + 2;
      uVar3 = CONCAT21(uVar4,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                             fVar2 < *pfVar1);
      if (fVar2 == *pfVar1) {
        local_8 = 0;
        goto LAB_0041dd81;
      }
    }
  }
  local_8 = 1;
LAB_0041dd81:
  return CONCAT31(uVar3,local_8);
}


float * __cdecl FUN_0041ddb0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + fVar1;
  param_1[2] = param_1[2] + fVar2;
  return param_1;
}


float * __cdecl FUN_0041de40(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = *param_2;
  fVar3 = param_3[2];
  fVar4 = *param_2;
  *param_1 = *param_3 * *param_2;
  param_1[1] = fVar1 * fVar2;
  param_1[2] = fVar3 * fVar4;
  return param_1;
}


void * __cdecl FUN_0041ded0(void *param_1,int param_2)

{
  int local_30;
  int local_2c;
  undefined4 local_28 [9];
  
  for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
    for (local_30 = 0; local_30 < 3; local_30 = local_30 + 1) {
      local_28[local_2c * 3 + local_30] = *(undefined4 *)(local_30 * 0xc + param_2 + local_2c * 4);
    }
  }
  FUN_0041cb40(param_1,local_28);
  return param_1;
}


undefined4 * __thiscall FUN_0041df50(void *this,short *param_1)

{
  short *local_8;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  for (local_8 = param_1; *local_8 != 0; local_8 = local_8 + 1) {
  }
  FUN_00423820(this,param_1,(int)(param_1 + ((int)local_8 - (int)param_1 >> 1)));
  return this;
}


int __thiscall FUN_0041dfc0(void *this,short param_1,uint param_2)

{
  uint uVar1;
  uint *local_20;
  uint local_14 [2];
  uint local_c;
  int local_8;
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (local_8 != 0) {
    local_14[0] = local_8 - 1;
    if (param_2 < local_14[0]) {
      local_20 = &param_2;
    }
    else {
      local_20 = local_14;
    }
    local_c = *(int *)this + 2 + *local_20 * 2;
    uVar1 = FUN_00423890(local_c,*(uint *)this,param_1);
    if (uVar1 != *(uint *)this) {
      return (int)((uVar1 - 2) - *(int *)this) >> 1;
    }
  }
  return -1;
}


undefined4 * __cdecl FUN_0041e050(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = *param_1;
  FUN_004234b0(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}


void __fastcall FUN_0041e090(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x38) {
  }
  FUN_00427440((int *)param_1);
  return;
}


uint * __thiscall FUN_0041e0d0(void *this,uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  void *pvVar6;
  void *local_a8;
  void *local_98;
  ushort *local_94;
  void *local_50;
  ushort *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar5 = (int)(param_1[1] - *param_1) / 0x38;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x38) < uVar5) {
      pvVar6 = FUN_0042e4b0(this,uVar5,(undefined2 *)*param_1,(undefined2 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x38
          ) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(void **)this = pvVar6;
      *(uint *)((int)this + 8) = uVar5 * 0x38 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x38) < uVar5) {
      local_50 = *(void **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (ushort *)*param_1;
          local_4c != (ushort *)(((iVar1 - iVar2) / 0x38) * 0x38 + uVar3);
          local_4c = local_4c + 0x1c) {
        SP::cGamePlantManager::InitForGame(local_50,local_4c);
        local_50 = (void *)((int)local_50 + 0x38);
      }
      FUN_0042e510((undefined2 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x38) * 0x38 + *param_1),
                   (undefined2 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_98 = *(void **)this;
      puVar4 = (ushort *)param_1[1];
      for (local_94 = (ushort *)*param_1; local_94 != puVar4; local_94 = local_94 + 0x1c) {
        SP::cGamePlantManager::InitForGame(local_98,local_94);
        local_98 = (void *)((int)local_98 + 0x38);
      }
      for (local_a8 = local_98; local_a8 < *(void **)((int)this + 4);
          local_a8 = (void *)((int)local_a8 + 0x38)) {
      }
    }
    *(uint *)((int)this + 4) = uVar5 * 0x38 + *(int *)this;
  }
  return this;
}


void __thiscall FUN_0041e3b0(void *this,uint param_1)

{
  undefined2 *puVar1;
  undefined2 local_3c [28];
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x38) < param_1) {
    puVar1 = FUN_00409930(local_3c);
    FUN_004298f0(this,*(ushort **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x38,puVar1);
  }
  else {
    FUN_004238c0(this,(void *)(param_1 * 0x38 + *(int *)this),*(ushort **)((int)this + 4));
  }
  return;
}


void __thiscall FUN_0041e460(void *this,ushort *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    if (this_00 != (void *)0x0) {
      FUN_0040ce80(this_00,param_1);
    }
  }
  else {
    FUN_00423960(this,*(ushort **)((int)this + 4),param_1);
  }
  return;
}


void __thiscall FUN_0041e4d0(void *this,uint param_1)

{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0xc,4,0);
    }
    SP::cGameNounManager::InitComFactories_::_18_::cCOMFactory_SP_SimlatorcSolarSystem0::CreateInstance(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + ((*(int *)((int)this + 4) - iVar1) / 0xc) * 3;
    *(uint *)((int)this + 8) = param_1 * 0xc + *(int *)this;
  }
  return;
}


void __fastcall FUN_0041e5d0(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 1) {
  }
  if (*param_1 != 0) {
    if (*(int *)(*param_1 - 4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void __fastcall FUN_0041e640(int *param_1)

{
  int *piVar1;
  int *local_10;
  
  piVar1 = (int *)param_1[1];
  for (local_10 = (int *)*param_1; local_10 < piVar1; local_10 = local_10 + 1) {
    if (*local_10 != 0) {
      FUN_0040f360((undefined4 *)*local_10);
    }
  }
  FUN_00425990(param_1);
  return;
}


void __fastcall FUN_0041e6a0(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_c [2];
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    puVar1 = *(undefined4 **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
  }
  else {
    local_c[0] = (undefined4 *)0x0;
    FUN_00423c40(param_1,*(int **)((int)param_1 + 4),(int *)local_c);
    if (local_c[0] != (undefined4 *)0x0) {
      FUN_0040f360(local_c[0]);
    }
  }
  return;
}


void __fastcall FUN_0041e730(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x18) {
  }
  SP::GameCameraUtilities::ResolveCityWallCollision((int *)param_1);
  return;
}


void __thiscall FUN_0041e770(void *this,uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_44;
  undefined4 *local_24;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      local_44 = (void *)0x0;
    }
    else {
      local_44 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x18,4,0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    local_24 = *(undefined4 **)this;
    SP::cSPNounDefinitionsWindow::Create(local_24,puVar1,local_44);
    for (; local_24 != puVar1; local_24 = local_24 + 6) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    iVar2 = *(int *)this;
    *(void **)this = local_44;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar2) / 0x18) * 0x18 + (int)local_44);
    *(uint *)((int)this + 8) = param_1 * 0x18 + *(int *)this;
  }
  return;
}


void __thiscall FUN_0041e8b0(void *this,undefined4 *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    if (this_00 != (void *)0x0) {
      eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(this_00,param_1);
    }
  }
  else {
    FUN_00424010(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


undefined4 * __fastcall FUN_0041e920(undefined4 *param_1)

{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 1) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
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
    local_8 = (undefined4 *)&DAT_015d115d;
  }
  return local_8;
}


undefined4 * __fastcall FUN_0041e990(undefined4 *param_1)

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
    local_8 = &DAT_015d1160;
  }
  return local_8;
}


undefined4 * __fastcall FUN_0041ea00(undefined4 *param_1)

{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 10) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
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
    local_8 = &DAT_015d1164;
  }
  return local_8;
}


undefined4 * __fastcall FUN_0041ea70(undefined4 *param_1)

{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 0xd) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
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
    local_8 = &DAT_015d1168;
  }
  return local_8;
}


int * __thiscall FUN_0041eae0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_44;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  if (iVar2 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = FUN_0042dee0((int)this + 0xc,iVar2 << 2,4,0);
  }
  *(undefined4 *)this = local_44;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + iVar2 * 4;
  piVar1 = FUN_00423f50((int *)*param_1,(int *)param_1[1],*(int **)this);
  *(int **)((int)this + 4) = piVar1;
  return this;
}


void __fastcall FUN_0041eb80(int *param_1)

{
  int *piVar1;
  int *local_14;
  
  piVar1 = (int *)param_1[1];
  for (local_14 = (int *)*param_1; local_14 < piVar1; local_14 = local_14 + 1) {
    if (*local_14 != 0) {
      FUN_00404f90((undefined4 *)*local_14);
    }
  }
  FUN_00425990(param_1);
  return;
}


int * __thiscall FUN_0041ebe0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *local_e4;
  int *local_44;
  
  if (param_1 != this) {
    uVar3 = param_1[1] - *param_1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
      piVar4 = FUN_00423ef0(this,uVar3,(int *)*param_1,(int *)param_1[1]);
      piVar1 = *(int **)((int)this + 4);
      for (local_44 = *(int **)this; local_44 < piVar1; local_44 = local_44 + 1) {
        if (*local_44 != 0) {
          FUN_00404f90((undefined4 *)*local_44);
        }
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(int **)this = piVar4;
      *(uint *)((int)this + 8) = *(int *)this + uVar3 * 4;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
      FUN_0042d4a0((int *)*param_1,
                   (int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   *(int **)this);
      FUN_00423f50((int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)param_1[1],*(int **)((int)this + 4));
    }
    else {
      local_e4 = FUN_0042d4a0((int *)*param_1,(int *)param_1[1],*(int **)this);
      piVar1 = *(int **)((int)this + 4);
      for (; local_e4 < piVar1; local_e4 = local_e4 + 1) {
        if (*local_e4 != 0) {
          FUN_00404f90((undefined4 *)*local_e4);
        }
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
  }
  return this;
}


void __thiscall FUN_0041ee90(void *this,uint param_1)

{
  undefined4 *local_8;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = (undefined4 *)0x0;
    FUN_00429e00(this,*(int **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),(int *)&local_8);
    if (local_8 != (undefined4 *)0x0) {
      FUN_00404f90(local_8);
    }
  }
  else {
    FUN_00426280(this,(int *)(*(int *)this + param_1 * 4),*(int **)((int)this + 4));
  }
  return;
}


void __thiscall FUN_0041ef20(void *this,int *param_1)

{
  int *piVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    piVar1 = *(int **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_1, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
      UNLOCK();
    }
  }
  else {
    FUN_00424430(this,*(int **)((int)this + 4),param_1);
  }
  return;
}


uint * __thiscall FUN_0041efb0(void *this,uint *param_1)

{
  undefined4 *local_90;
  undefined4 local_54 [4];
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  undefined4 *local_c;
  uint local_8;
  
  if (param_1 != this) {
    local_8 = (int)(param_1[1] - *param_1) >> 4;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < local_8) {
      local_c = FUN_004246e0(this,local_8,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x10
          ) {
      }
      local_44 = *(int *)((int)this + 8) - *(int *)this >> 4;
      local_40 = *(int *)this;
      if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
        local_3c = local_40;
        SP::cMeshSimplifier::Simplify(local_40);
      }
      *(undefined4 **)this = local_c;
      *(uint *)((int)this + 8) = local_8 * 0x10 + *(int *)this;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < local_8) {
      FUN_00424770((undefined4 *)*param_1,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1),
                   *(undefined4 **)this);
      FUN_0047a500(local_54,(undefined4 *)
                            ((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      for (local_90 = FUN_00424770((undefined4 *)*param_1,(undefined4 *)param_1[1],
                                   *(undefined4 **)this); local_90 < *(undefined4 **)((int)this + 4)
          ; local_90 = local_90 + 4) {
      }
    }
    *(uint *)((int)this + 4) = local_8 * 0x10 + *(int *)this;
  }
  return this;
}


void __thiscall FUN_0041f1e0(void *this,uint param_1)

{
  undefined4 *local_8;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = (undefined4 *)0x0;
    FUN_0042a220(this,*(int **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),(int *)&local_8);
    if (local_8 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_8);
    }
  }
  else {
    FUN_004247f0(this,(int *)(*(int *)this + param_1 * 4),*(int **)((int)this + 4));
  }
  return;
}


void __fastcall FUN_0041f270(uint *param_1)

{
  uint uVar1;
  uint local_1c;
  
  uVar1 = param_1[1];
  for (local_1c = *param_1; local_1c < uVar1; local_1c = local_1c + 0x7c) {
    FUN_0041f2d0(local_1c);
  }
  FUN_00424b40((int *)param_1);
  return;
}


void __fastcall FUN_0041f2d0(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(*(undefined4 **)(param_1 + 0x78));
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 4))();
  }
  return;
}


uint * __thiscall FUN_0041f320(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  void *pvVar6;
  void *local_d0;
  void *local_ac;
  ushort *local_a8;
  void *local_64;
  ushort *local_60;
  uint local_40;
  
  if (param_1 != this) {
    uVar5 = (int)(param_1[1] - *param_1) / 0x7c;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x7c) < uVar5) {
      pvVar6 = FUN_00424ba0(this,uVar5,(undefined2 *)*param_1,(undefined2 *)param_1[1]);
      uVar1 = *(uint *)((int)this + 4);
      for (local_40 = *(uint *)this; local_40 < uVar1; local_40 = local_40 + 0x7c) {
        FUN_0041f2d0(local_40);
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(void **)this = pvVar6;
      *(uint *)((int)this + 8) = uVar5 * 0x7c + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x7c) < uVar5) {
      local_64 = *(void **)this;
      iVar2 = *(int *)((int)this + 4);
      iVar3 = *(int *)this;
      uVar1 = *param_1;
      for (local_60 = (ushort *)*param_1;
          local_60 != (ushort *)(((iVar2 - iVar3) / 0x7c) * 0x7c + uVar1);
          local_60 = local_60 + 0x3e) {
        FUN_00429370(local_64,local_60);
        local_64 = (void *)((int)local_64 + 0x7c);
      }
      FUN_00424c00((undefined2 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x7c) * 0x7c + *param_1),
                   (undefined2 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_ac = *(void **)this;
      puVar4 = (ushort *)param_1[1];
      for (local_a8 = (ushort *)*param_1; local_a8 != puVar4; local_a8 = local_a8 + 0x3e) {
        FUN_00429370(local_ac,local_a8);
        local_ac = (void *)((int)local_ac + 0x7c);
      }
      pvVar6 = *(void **)((int)this + 4);
      for (local_d0 = local_ac; local_d0 < pvVar6; local_d0 = (void *)((int)local_d0 + 0x7c)) {
        FUN_0041f2d0((int)local_d0);
      }
    }
    *(uint *)((int)this + 4) = uVar5 * 0x7c + *(int *)this;
  }
  return this;
}


void __thiscall FUN_0041f650(void *this,ushort *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x7c;
    if (this_00 != (void *)0x0) {
      FUN_00422fd0(this_00,param_1);
    }
  }
  else {
    FUN_004248c0(this,*(ushort **)((int)this + 4),param_1);
  }
  return;
}


int * __thiscall FUN_0041f6c0(void *this,int *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 local_44;
  
  iVar2 = param_1[1] - *param_1 >> 5;
  if (iVar2 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = FUN_0042dee0((int)this + 0xc,iVar2 << 5,4,0);
  }
  *(undefined4 *)this = local_44;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar2 * 0x20 + *(int *)this;
  pvVar1 = FUN_00425010((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar1;
  return this;
}


void __fastcall FUN_0041f760(uint *param_1)

{
  uint uVar1;
  uint local_c;
  
  uVar1 = param_1[1];
  for (local_c = *param_1; local_c < uVar1; local_c = local_c + 0x20) {
    if (*(int *)(local_c + 0x1c) != 0) {
      (**(code **)(**(int **)(local_c + 0x1c) + 4))();
    }
  }
  FUN_004273f0((int *)param_1);
  return;
}


void __thiscall FUN_0041f7d0(void *this,undefined4 *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    if (this_00 != (void *)0x0) {
      FUN_00423080(this_00,param_1);
    }
  }
  else {
    FUN_00424cf0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


int * __thiscall FUN_0041f840(void *this,int *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 local_50;
  
  iVar1 = (param_1[1] - *param_1) / 0x8c;
  if (iVar1 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x8c,4,0);
  }
  *(undefined4 *)this = local_50;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x8c + *(int *)this;
  pvVar2 = FUN_00425110((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}


void __fastcall FUN_0041f8e0(uint *param_1)

{
  uint uVar1;
  uint local_2c;
  
  uVar1 = param_1[1];
  for (local_2c = *param_1; local_2c < uVar1; local_2c = local_2c + 0x8c) {
    FUN_0041f940(local_2c);
  }
  FUN_004250b0((int *)param_1);
  return;
}


void __fastcall FUN_0041f940(int param_1)

{
  undefined4 local_20;
  
  FUN_0041f9b0((uint *)(param_1 + 0x44));
  for (local_20 = *(uint *)(param_1 + 0x14); local_20 < *(uint *)(param_1 + 0x18);
      local_20 = local_20 + 4) {
  }
  SP::cDisplayStrategy::DrawCenteredText((int *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
  }
  return;
}


void __fastcall FUN_0041f9b0(uint *param_1)

{
  uint uVar1;
  uint local_c;
  
  uVar1 = param_1[1];
  for (local_c = *param_1; local_c < uVar1; local_c = local_c + 0x10) {
    if (*(int *)(local_c + 0xc) != 0) {
      (**(code **)(**(int **)(local_c + 0xc) + 4))();
    }
  }
  FUN_00424ca0((int *)param_1);
  return;
}


int * __thiscall FUN_0041fa20(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_40;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  if (iVar2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,iVar2 << 2,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + iVar2 * 4;
  piVar1 = FUN_004e8c80((int *)*param_1,(int *)param_1[1],*(int **)this);
  *(int **)((int)this + 4) = piVar1;
  return this;
}


void __fastcall FUN_0041fac0(void *param_1)

{
  FUN_0042a7b0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (1 < *(uint *)((int)param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)param_1 + 4));
  }
  return;
}


undefined4 * __thiscall FUN_0041fb20(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 *local_50;
  uint *local_28;
  undefined4 local_24 [2];
  undefined4 local_1c [4];
  uint *local_c;
  
  local_28 = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0041fbae:
      if (local_c == (uint *)0x0) {
        local_50 = local_24;
      }
      else {
        local_50 = local_1c;
      }
      uVar1 = local_50[1];
      *param_1 = *local_50;
      param_1[1] = uVar1;
      return param_1;
    }
    if ((*param_2 == *local_28) && (param_2[1] == local_28[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_0041fbae;
    }
    local_28 = (uint *)local_28[4];
  } while( true );
}


undefined4 * __thiscall FUN_0041fc40(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  bool bVar2;
  uint *local_3c;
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
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0041fcd4:
      if (local_c == (uint *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_004251b0(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_004252b0(this,local_1c);
        }
        local_18[4] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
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
    if ((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_0041fcd4;
    }
    local_3c = (uint *)local_3c[4];
  } while( true );
}


undefined4 * __thiscall FUN_0041fe00(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  bool bVar2;
  uint *local_3c;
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
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0041fe94:
      if (local_c == (uint *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_00425240(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_004252b0(this,local_1c);
        }
        local_18[4] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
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
    if ((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_0041fe94;
    }
    local_3c = (uint *)local_3c[4];
  } while( true );
}


void __fastcall FUN_0041ffc0(void *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined4 local_8;
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    local_8 = 0xc;
    local_c = *(void **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0xc;
    if (local_c != (void *)0x0) {
      memset(local_c,0,0xc);
    }
  }
  else {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    SP::cFruitManager::ShutdownForPlanet(param_1,*(undefined4 **)((int)param_1 + 4),&local_18);
  }
  return;
}


undefined4 * __thiscall FUN_00420050(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  return this;
}


void * __fastcall FUN_00420090(void *param_1)

{
  FUN_00425860(param_1,0);
  return param_1;
}


void __fastcall FUN_004200b0(int *param_1)

{
  int local_14 [4];
  
  FUN_00420050(local_14,param_1 + 2);
  while (local_14[0] != param_1[6]) {
    FUN_00401f20(local_14[0]);
    FUN_004253c0(local_14);
  }
  SP::ObjectSatisfiesFlags(param_1);
  return;
}


