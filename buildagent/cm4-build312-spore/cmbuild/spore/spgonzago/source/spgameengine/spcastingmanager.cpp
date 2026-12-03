


// [PDB] SP::cCastingManager::LoadFormationOperators - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::LoadFormationOperators - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __cdecl __thiscall SP::cCastingManager::LoadFormationOperators(SP::cCastingManager *param_1)

{
  void *this;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_268;
  int iVar4;
  undefined4 *local_170;
  undefined1 local_154 [20];
  undefined2 local_140;
  undefined2 local_13e;
  undefined2 local_13c;
  undefined2 local_13a;
  undefined1 local_138 [12];
  int *local_12c;
  undefined1 local_128 [12];
  int *local_11c;
  int local_118;
  undefined4 local_114;
  undefined2 local_110;
  undefined2 local_10e;
  int *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 local_f8 [12];
  int *local_ec;
  int local_e8;
  undefined4 local_e4;
  undefined2 local_e0;
  undefined2 local_de;
  int *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [12];
  int *local_bc;
  undefined4 *local_b8;
  undefined4 *local_b4;
  int local_b0;
  int local_ac;
  int local_a8 [5];
  int local_94;
  undefined4 local_90 [35];
  
  local_94 = 0;
  piVar1 = FUN_0041d900(&local_94);
  iVar4 = param_1;
  FUN_00401080();
  FUN_00525360(iVar4,piVar1);
  uStack_268 = 0x46eb2f;
  local_b8 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x58,&DAT_013ebc58,0);
  if (local_b8 == (undefined4 *)0x0) {
    local_170 = (undefined4 *)0x0;
  }
  else {
    local_170 = FUN_0040d160(local_b8);
  }
  local_b4 = local_170;
  if (local_170 != (undefined4 *)0x0) {
    LOCK();
    local_170[1] = local_170[1] + 1;
    UNLOCK();
  }
  puVar2 = SP::cCastingManager::ShutdownGonzagoSubsystem(local_90);
  FUN_004754e0(local_170 + 7,puVar2);
  FUN_0041f940((int)local_90);
  local_ac = local_b4[8] + -0x8c;
  FUN_00475260(local_b4 + 2,2);
  local_e4 = *(undefined4 *)(local_94 + 8);
  local_e8 = (*(int *)(local_94 + 0xc) - *(int *)(local_94 + 8)) / 0xc;
  local_e0 = 0xc;
  local_de = 0xc;
  FUN_0041cc20(&local_dc,0);
  local_d8 = 1;
  local_d4 = 0;
  local_d0 = 3;
  local_cc = 0;
  FUN_00401b80(local_c8,&local_e8);
  FUN_00424f10((void *)local_b4[2],&local_d8);
  if (local_bc != (int *)0x0) {
    (**(code **)(*local_bc + 4))();
  }
  if (local_dc != (int *)0x0) {
    (**(code **)(*local_dc + 4))();
  }
  local_114 = *(undefined4 *)(local_94 + 0x30);
  local_118 = *(int *)(local_94 + 0x34) - *(int *)(local_94 + 0x30) >> 3;
  local_110 = 8;
  local_10e = 8;
  FUN_0041cc20(&local_10c,0);
  local_108 = 8;
  local_104 = 0;
  local_100 = 2;
  local_fc = 2;
  FUN_00401b80(local_f8,&local_118);
  FUN_00424f10((void *)(local_b4[2] + 0x20),&local_108);
  if (local_ec != (int *)0x0) {
    (**(code **)(*local_ec + 4))();
  }
  if (local_10c != (int *)0x0) {
    (**(code **)(*local_10c + 4))();
  }
  local_b0 = *(int *)(local_94 + 0x5c) - *(int *)(local_94 + 0x58) >> 2;
  *(int *)(local_ac + 0x10) = (*(int *)(local_94 + 0xc) - *(int *)(local_94 + 8)) / 0xc;
  eastl::uninitialized_move_start_EA::AutoRefCount_SP::cCity_EA::AutoRefCount_SP::cCity((void *)(local_ac + 0x44),2);
  this = *(void **)(local_ac + 0x44);
  puVar2 = FUN_0046f140(local_128,local_b0,*(undefined4 *)(local_94 + 0x58),0);
  eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(this,puVar2);
  if (local_11c != (int *)0x0) {
    (**(code **)(*local_11c + 4))();
  }
  iVar4 = *(int *)(local_ac + 0x44);
  puVar2 = FUN_0046f140(local_138,local_b0,*(undefined4 *)(local_94 + 0x80),0);
  eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find((void *)(iVar4 + 0x10),puVar2);
  if (local_12c != (int *)0x0) {
    (**(code **)(*local_12c + 4))();
  }
  local_13c = 0;
  local_13a = 0;
  FUN_00475130((void *)(local_ac + 0x14),(undefined4 *)&local_13c);
  local_140 = 1;
  local_13e = 1;
  FUN_00475130((void *)(local_ac + 0x14),(undefined4 *)&local_140);
  puVar2 = local_b4;
  puVar3 = <>(local_154,4,0,0,local_b0,0);
  FUN_004227f0(puVar2 + 0xc,puVar3);
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_a8);
  FUN_0041ef20(local_a8,(int *)&local_b4);
  EA::AutoRefCount_SP::cGameData_::operator(*(undefined4 **)(param_1 + 0xfc));
  FUN_0041eae0(&uStack_268,local_a8);
  EA::AutoRefCount_SP::cGameData_::operator_void();
  FUN_0041eb80(local_a8);
  SP::RandomRange((int *)&local_b4);
  SP::RandomRange(&local_94);
  return;
}




// [PDB] SP::cCastingManager::ShutdownGonzagoSubsystem - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::ShutdownGonzagoSubsystem - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __fastcall __thiscall SP::cCastingManager::ShutdownGonzagoSubsystem(SP::cCastingManager *param_1)

{
  SP::cCastingManager::GetMaxEjectedCitizens(param_1);
  param_1[4] = 0;
  FUN_00472560(param_1 + 5);
  FUN_004725d0(param_1 + 0x11);
  return param_1;
}




// [PDB] SP::cCastingManager::GetMaxEjectedCitizens - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall int (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::GetMaxEjectedCitizens - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall int (this: SP::cCastingManager *; void)
int __fastcall __thiscall SP::cCastingManager::GetMaxEjectedCitizens(SP::cCastingManager *param_1)

{
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  piVar1 = param_1 + 3;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)();
  }
  return param_1;
}




// [PDB] EA::AutoRefCount<SP::cGameData>::operator= - see headers/EA/AutoRefCount_SP__cGameData_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cGameData> * (this: EA::AutoRefCount<SP::cGameData> *; SP::cGameData *)
// [PDB] EA::AutoRefCount<SP::cGameData>::operator= - see headers/EA/AutoRefCount_SP__cGameData_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cGameData> * (this: EA::AutoRefCount<SP::cGameData> *; SP::cGameData *)
undefined4 __fastcall EA::AutoRefCount_SP::cGameData_::operator(undefined4 *param_1)

{
  int *piVar1;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))(param_1);
  }
  return *param_1;
}


// [PDB] EA::AutoRefCount<SP::cGameData>::operator-> - see headers/EA/AutoRefCount_SP__cGameData_.h
// [PDB] authentic signature: thiscall SP::cGameData * (this: const EA::AutoRefCount<SP::cGameData> *; void)
// [PDB] EA::AutoRefCount<SP::cGameData>::operator-> - see headers/EA/AutoRefCount_SP__cGameData_.h
// [PDB] authentic signature: thiscall SP::cGameData * (this: const EA::AutoRefCount<SP::cGameData> *; void)
SP::cGameData * EA::AutoRefCount_SP::cGameData_::operator_void(const EA::AutoRefCount<SP::cGameData> *void)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  void *in_stack_00000018;
  FILE *pFVar5;
  int in_stack_fffffe14;
  int in_stack_fffffe18;
  char *local_1c0;
  uint local_190;
  uint local_180;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined4 *local_114;
  int local_110;
  int local_10c;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  undefined4 *local_104;
  int local_100;
  int local_fc;
  FILE *local_f8;
  undefined1 local_f1;
  undefined4 *local_f0;
  uint local_ec;
  uint local_e8 [3];
  char *local_dc;
  uint local_d8;
  uint local_d4;
  char *local_80;
  char *local_7c;
  undefined1 local_75;
  FILE *local_74;
  undefined4 local_70;
  char *local_6c;
  undefined *local_68;
  undefined *local_64;
  uint local_5c;
  uint local_58;
  
  local_7c = "Spore Baked Texture";
  local_1c0 = "Spore Baked Texture";
  pcVar1 = local_1c0;
  do {
    local_1c0 = pcVar1;
    pcVar1 = local_1c0 + 1;
  } while (*local_1c0 != '\0');
  local_80 = local_1c0 + -0x13ef068;
  local_75 = 0x1e;
  local_70 = 0;
  FUN_0041cfe0((int *)&local_5c);
  FUN_0041cfe0((int *)&local_d8);
  local_6c = &_Src_01667bac;
  local_68 = &_Src_01667bac;
  local_64 = &DAT_01667bad;
  SP::cCastingManager::ShouldActivate(&local_6c,&DAT_013ef064);
  local_74 = fopen(local_6c,(char *)&_Mode_013ef060);
  if (local_74 != (FILE *)0x0) {
    FUN_0041eae0(&stack0xfffffe14,(int *)&stack0x00000004);
    pFVar5 = local_74;
    eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::end(local_74,in_stack_fffffe14,in_stack_fffffe18);
    if (in_stack_00000018 != (void *)0x0) {
      local_ec = (uint)*(ushort *)((int)in_stack_00000018 + 0xe);
      local_e8[0] = (uint)*(ushort *)((int)in_stack_00000018 + 0xc);
      local_f1 = 1;
      local_e8[1] = 1;
      local_dc = local_80 + local_e8[0] * 3 * local_ec + 0x17;
      fwrite(&local_75,1,1,local_74);
      fwrite(&local_dc,1,4,local_74);
      fwrite(local_e8 + 1,1,4,local_74);
      fwrite(&local_80,1,4,local_74);
      fwrite(local_7c,(size_t)local_80,1,local_74);
      fwrite(local_e8,1,4,local_74);
      fwrite(&local_ec,1,4,local_74);
      fwrite(&local_f1,1,1,local_74);
      fwrite(&local_f1,1,1,local_74);
      iVar3 = local_e8[0] * local_ec * (uint)*(byte *)((int)in_stack_00000018 + 0x10);
      local_e8[2] = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
      local_f0 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_e8[2],"Editor",0);
      if (local_f0 != (undefined4 *)0x0) {
        bVar2 = FUN_011f0440(in_stack_00000018,local_f0,local_e8[2],0);
        if (CONCAT31(extraout_var,bVar2) != 0) {
          local_f8 = fopen("sporelicious.raw",(char *)&_Mode_013ef060);
          if (local_f8 != (FILE *)0x0) {
            for (local_fc = 0; local_fc < (int)local_ec; local_fc = local_fc + 1) {
              for (local_100 = 0; local_100 < (int)local_e8[0]; local_100 = local_100 + 1) {
                local_104 = local_f0 + local_fc * local_e8[0] + local_100;
                local_106 = *(undefined1 *)local_104;
                local_105 = *(undefined1 *)((int)local_104 + 1);
                local_107 = *(undefined1 *)((int)local_104 + 2);
                fwrite(&local_107,1,1,local_f8);
                fwrite(&local_105,1,1,local_f8);
                fwrite(&local_106,1,1,local_f8);
              }
            }
            fclose(local_f8);
          }
          for (local_10c = 0; local_10c < (int)local_ec; local_10c = local_10c + 1) {
            for (local_110 = 0; local_110 < (int)local_e8[0]; local_110 = local_110 + 1) {
              local_114 = local_f0 + local_10c * local_e8[0] + local_110;
              local_116 = *(undefined1 *)local_114;
              local_115 = *(undefined1 *)((int)local_114 + 1);
              local_117 = *(undefined1 *)((int)local_114 + 2);
              fwrite(&local_117,1,1,local_74);
              fwrite(&local_115,1,1,local_74);
              fwrite(&local_116,1,1,local_74);
            }
          }
        }
      }
      if (local_f0 != (undefined4 *)0x0) {
        SP::cMeshSimplifier::Simplify((int)local_f0);
      }
    }
    FUN_0041eae0(&stack0xfffffe10,(int *)&stack0x00000004);
    EA::COM::interface_cast_SP::cSpatialObject_SP::cGameData_EA::AutoRefCount(local_74,(int)pFVar5,in_stack_fffffe14);
  }
  anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&local_6c);
  for (local_180 = local_d8; local_180 < local_d4; local_180 = local_180 + 4) {
  }
  SP::cDisplayStrategy::DrawCenteredText((int *)&local_d8);
  for (local_190 = local_5c; local_190 < local_58; local_190 = local_190 + 4) {
  }
  SP::cDisplayStrategy::DrawCenteredText((int *)&local_5c);
  uVar4 = FUN_0041eb80((int *)&stack0x00000004);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator>::end - see headers/eastl/vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cHerd> * (this: const eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator>::end - see headers/eastl/vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cHerd> * (this: const eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator> *; void)
void __cdecl eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::end(FILE *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int *in_stack_0000001c;
  void *in_stack_00000020;
  void *in_stack_00000024;
  int local_128;
  int *local_124;
  char *local_10c;
  int local_90;
  int local_7c;
  int local_64 [2];
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48 [3];
  undefined1 local_3a;
  undefined1 local_39;
  int local_38 [3];
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  char *local_28;
  undefined4 local_24;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_d;
  char *local_c;
  undefined1 local_5;
  
  local_38[1] = 1;
  local_38[2] = 8;
  local_48[1] = 3;
  local_48[2] = 2;
  local_18 = 0;
  local_14 = 0;
  local_39 = 0xaa;
  local_2a = 1;
  local_28 = "Created by Spore Editor";
  local_d = 2;
  local_1d = 2;
  local_5 = 0x3c;
  local_2b = 10;
  local_24 = 0x3f800000;
  local_29 = 0;
  local_3a = 0xff;
  local_1c = 0xffffffff;
  local_10c = "Created by Spore Editor";
  pcVar3 = local_10c;
  do {
    local_10c = pcVar3;
    pcVar3 = local_10c + 1;
  } while (*local_10c != '\0');
  local_c = local_10c + -0x13ef07c;
  fwrite(&local_39,1,1,param_1);
  fwrite(&local_2a,1,1,param_1);
  fwrite(&local_c,1,4,param_1);
  fwrite(local_28,(size_t)local_c,1,param_1);
  fwrite(&local_d,1,1,param_1);
  fwrite(&local_1d,1,1,param_1);
  fwrite(&local_5,1,1,param_1);
  local_48[0] = 9;
  fwrite(local_48,1,4,param_1);
  fwrite(&local_24,1,4,param_1);
  local_38[0] = 0;
  local_50 = param_3 - param_2 >> 2;
  for (local_4c = 0; local_4c < local_50; local_4c = local_4c + 1) {
    local_54 = *(int *)(param_2 + local_4c * 4);
    EA::AutoRefCount_SP::cSPMission_::_scalar_deleting_destructor(local_54);
    FUN_00735470(local_54,'\x01');
    FUN_00422380(in_stack_00000020,local_38);
    piVar5 = (int *)FUN_0071de40(local_54,1,0,3,0xe);
    local_38[0] = local_38[0] + *piVar5;
    FUN_00422380(in_stack_00000024,in_stack_0000001c);
    local_5c = 0;
    local_58 = (*(int *)(local_54 + 0x20) - *(int *)(local_54 + 0x1c)) / 0x8c;
    for (; local_5c < local_58; local_5c = local_5c + 1) {
      bVar4 = eastl::vector_enum_SP::eLandmarkType_eastl::sp_vector_allocator_::push_back(local_54,local_5c,2,(int)(local_38 + 1),(int)&local_18,
                           (int)(local_48 + 1),(int)local_64);
      if (bVar4) {
        sVar1 = *(short *)(*(int *)(local_5c * 0x8c + *(int *)(local_54 + 0x1c) + 0x14) +
                          local_64[0] * 4);
        iVar6 = *(int *)(local_54 + 8);
        EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(local_5c * 0x8c + *(int *)(local_54 + 0x1c) + 0x44));
        EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(local_5c * 0x8c + *(int *)(local_54 + 0x1c) + 0x44));
        if (*(int *)(local_5c * 0x8c + *(int *)(local_54 + 0x1c) + 4) == 0) {
          local_124 = (int *)0x0;
        }
        else {
          local_124 = (int *)(local_5c * 0x8c + *(int *)(local_54 + 0x1c));
        }
        if (local_124 == (int *)0x0) {
          local_128 = *(int *)(iVar6 + 0x10 + sVar1 * 0x20);
        }
        else {
          local_128 = *local_124;
        }
        *in_stack_0000001c = local_128 / 3 + *in_stack_0000001c;
      }
    }
  }
  local_48[0] = local_38[0] * 0x13 + 5;
  fwrite(&local_2b,1,1,param_1);
  fwrite(local_48,1,4,param_1);
  iVar6 = param_3 - param_2;
  for (local_7c = 0; local_7c < iVar6 >> 2; local_7c = local_7c + 1) {
    piVar5 = (int *)FUN_0071de40(*(int *)(param_2 + local_7c * 4),1,0,3,0xe);
    local_90 = 0;
    iVar2 = *piVar5;
    for (; local_90 < iVar2; local_90 = local_90 + 1) {
      fwrite((void *)((uint)*(ushort *)((int)piVar5 + 10) * local_90 + piVar5[1]),1,0xc,param_1);
      fwrite(&local_29,1,1,param_1);
      fwrite(&local_29,1,1,param_1);
      fwrite(&local_29,1,1,param_1);
      fwrite(&local_1c,1,4,param_1);
    }
  }
  FUN_0041eb80(&param_2);
  return;
}


// [PDB] EA::COM::interface_cast<SP::cSpatialObject *,SP::cGameData,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cSpatialObject * (const EA::AutoRefCount<SP::cGameData> *)
// [PDB] EA::COM::interface_cast<SP::cSpatialObject *,SP::cGameData,EA::AutoRefCount>
// [PDB] authentic signature: near_c SP::cSpatialObject * (const EA::AutoRefCount<SP::cGameData> *)
void __cdecl EA::COM::interface_cast_SP::cSpatialObject_SP::cGameData_EA::AutoRefCount(FILE *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  char in_stack_00000028;
  int local_19c;
  int *local_198;
  int local_194;
  int local_190;
  int local_18c;
  int *local_188;
  int local_184;
  int local_180;
  undefined4 local_d8;
  undefined4 local_d4;
  uint local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  uint local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  uint local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int *local_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  int *local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  int local_54;
  int *local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [3];
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined4 local_c;
  undefined4 local_8;
  
  local_1c = 1;
  local_18 = 8;
  local_2c[1] = 3;
  local_2c[2] = 2;
  local_c = 0;
  local_8 = 0;
  local_1d = 0x14;
  local_f = 0;
  local_d = 0x28;
  local_e = 0x32;
  local_14 = 0;
  local_2c[0] = *in_stack_0000001c * 0x13 + 5;
  fwrite(&local_1d,1,1,param_1);
  fwrite(local_2c,1,4,param_1);
  local_34 = param_3 - param_2 >> 2;
  for (local_30 = 0; local_30 < local_34; local_30 = local_30 + 1) {
    local_38 = *(int *)(param_2 + local_30 * 4);
    local_40 = 0;
    local_3c = (*(int *)(local_38 + 0x20) - *(int *)(local_38 + 0x1c)) / 0x8c;
    for (; local_40 < local_3c; local_40 = local_40 + 1) {
      bVar1 = eastl::vector_enum_SP::eLandmarkType_eastl::sp_vector_allocator_::push_back(local_38,local_40,2,(int)&local_1c,(int)&local_c,(int)(local_2c + 1),
                           (int)&local_48);
      if (bVar1) {
        local_50 = (int *)(*(int *)(local_38 + 8) + 0x10 +
                          *(short *)(*(int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c) + 0x14) +
                                    local_48 * 4) * 0x20);
        local_5c = *(int *)(local_38 + 8) + 0x10 +
                   *(short *)(*(int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c) + 0x14) +
                             local_44 * 4) * 0x20;
        bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c) + 0x44));
        if (bVar1) {
          local_180 = 0;
        }
        else {
          iVar2 = local_40 * 0x8c + *(int *)(local_38 + 0x1c);
          local_180 = *(short *)(*(int *)(iVar2 + 0x14) + 2 + local_48 * 4) * 0x10 +
                      *(int *)(iVar2 + 0x44);
        }
        local_64 = local_180;
        bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c) + 0x44));
        if (bVar1) {
          local_184 = 0;
        }
        else {
          iVar2 = local_40 * 0x8c + *(int *)(local_38 + 0x1c);
          local_184 = *(short *)(*(int *)(iVar2 + 0x14) + 2 + local_44 * 4) * 0x10 +
                      *(int *)(iVar2 + 0x44);
        }
        local_60 = local_184;
        if (*(int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c) + 4) == 0) {
          local_188 = (int *)0x0;
        }
        else {
          local_188 = (int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c));
        }
        local_4c = local_188;
        if (local_188 == (int *)0x0) {
          local_18c = *local_50;
        }
        else {
          local_18c = *local_188;
        }
        local_54 = local_18c / 3;
        local_58 = 0;
        for (local_68 = 0; local_68 < local_54; local_68 = local_68 + 1) {
          local_78 = local_58;
          local_70 = local_58 + 1;
          local_6c = local_58 + 2;
          if (local_4c != (int *)0x0) {
            local_78 = *(uint *)(local_4c[1] + *(ushort *)((int)local_4c + 10) * local_58) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_4c + 2) * 4);
            local_70 = *(uint *)(local_4c[1] + *(ushort *)((int)local_4c + 10) * local_70) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_4c + 2) * 4);
            local_6c = *(uint *)(local_4c[1] + *(ushort *)((int)local_4c + 10) * local_6c) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_4c + 2) * 4);
          }
          if (local_64 != 0) {
            local_78 = *(uint *)(*(int *)(local_64 + 4) + *(ushort *)(local_64 + 10) * local_78) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_64 + 8) * 4);
            local_70 = *(uint *)(*(int *)(local_64 + 4) + *(ushort *)(local_64 + 10) * local_70) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_64 + 8) * 4);
            local_6c = *(uint *)(*(int *)(local_64 + 4) + *(ushort *)(local_64 + 10) * local_6c) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_64 + 8) * 4);
          }
          local_78 = local_78 + *(int *)(*in_stack_00000020 + local_30 * 4);
          local_70 = local_70 + *(int *)(*in_stack_00000020 + local_30 * 4);
          local_6c = local_6c + *(int *)(*in_stack_00000020 + local_30 * 4);
          local_74 = local_68 + *(int *)(*in_stack_00000024 + local_30 * 4);
          local_58 = local_58 + 3;
          fwrite(&local_78,1,4,param_1);
          fwrite(&local_70,1,4,param_1);
          fwrite(&local_6c,1,4,param_1);
          fwrite(&local_f,1,1,param_1);
          fwrite(&local_f,1,1,param_1);
          fwrite(&local_f,1,1,param_1);
          fwrite(&local_74,1,4,param_1);
        }
      }
    }
  }
  local_2c[0] = 5;
  fwrite(&local_d,1,1,param_1);
  fwrite(local_2c,1,4,param_1);
  local_2c[0] = *in_stack_0000001c * 0x1c + 5;
  fwrite(&local_e,1,1,param_1);
  fwrite(local_2c,1,4,param_1);
  local_80 = param_3 - param_2 >> 2;
  for (local_7c = 0; local_7c < local_80; local_7c = local_7c + 1) {
    local_84 = *(int *)(param_2 + local_7c * 4);
    if (in_stack_00000028 != '\0') {
      local_14 = local_7c;
    }
    local_8c = 0;
    local_88 = (*(int *)(local_84 + 0x20) - *(int *)(local_84 + 0x1c)) / 0x8c;
    for (; local_8c < local_88; local_8c = local_8c + 1) {
      bVar1 = eastl::vector_enum_SP::eLandmarkType_eastl::sp_vector_allocator_::push_back(local_84,local_8c,2,(int)&local_1c,(int)&local_c,(int)(local_2c + 1),
                           (int)&local_94);
      if (bVar1) {
        local_9c = *(int *)(local_84 + 8) + 0x10 +
                   *(short *)(*(int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c) + 0x14) +
                             local_94 * 4) * 0x20;
        local_a8 = (int *)(*(int *)(local_84 + 8) + 0x10 +
                          *(short *)(*(int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c) + 0x14) +
                                    local_90 * 4) * 0x20);
        bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c) + 0x44));
        if (bVar1) {
          local_190 = 0;
        }
        else {
          iVar2 = local_8c * 0x8c + *(int *)(local_84 + 0x1c);
          local_190 = *(short *)(*(int *)(iVar2 + 0x14) + 2 + local_94 * 4) * 0x10 +
                      *(int *)(iVar2 + 0x44);
        }
        local_b0 = local_190;
        bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c) + 0x44));
        if (bVar1) {
          local_194 = 0;
        }
        else {
          iVar2 = local_8c * 0x8c + *(int *)(local_84 + 0x1c);
          local_194 = *(short *)(*(int *)(iVar2 + 0x14) + 2 + local_90 * 4) * 0x10 +
                      *(int *)(iVar2 + 0x44);
        }
        local_ac = local_194;
        if (*(int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c) + 4) == 0) {
          local_198 = (int *)0x0;
        }
        else {
          local_198 = (int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c));
        }
        local_98 = local_198;
        if (local_198 == (int *)0x0) {
          local_19c = *local_a8;
        }
        else {
          local_19c = *local_198;
        }
        local_a0 = local_19c / 3;
        local_a4 = 0;
        for (local_b4 = 0; local_b4 < local_a0; local_b4 = local_b4 + 1) {
          local_d0 = local_a4;
          local_c4 = local_a4 + 1;
          local_b8 = local_a4 + 2;
          if (local_98 != (int *)0x0) {
            local_d0 = *(uint *)(local_98[1] + *(ushort *)((int)local_98 + 10) * local_a4) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_98 + 2) * 4);
            local_c4 = *(uint *)(local_98[1] + *(ushort *)((int)local_98 + 10) * local_c4) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_98 + 2) * 4);
            local_b8 = *(uint *)(local_98[1] + *(ushort *)((int)local_98 + 10) * local_b8) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_98 + 2) * 4);
          }
          if (local_ac != 0) {
            local_d0 = *(uint *)(*(int *)(local_ac + 4) + *(ushort *)(local_ac + 10) * local_d0) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_ac + 8) * 4);
            local_c4 = *(uint *)(*(int *)(local_ac + 4) + *(ushort *)(local_ac + 10) * local_c4) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_ac + 8) * 4);
            local_b8 = *(uint *)(*(int *)(local_ac + 4) + *(ushort *)(local_ac + 10) * local_b8) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_ac + 8) * 4);
          }
          puVar3 = (undefined4 *)(*(ushort *)((int)local_a8 + 10) * local_d0 + local_a8[1]);
          local_d8 = *puVar3;
          local_d4 = puVar3[1];
          puVar3 = (undefined4 *)(*(ushort *)((int)local_a8 + 10) * local_c4 + local_a8[1]);
          local_c0 = *puVar3;
          local_bc = puVar3[1];
          puVar3 = (undefined4 *)(*(ushort *)((int)local_a8 + 10) * local_b8 + local_a8[1]);
          local_cc = *puVar3;
          local_c8 = puVar3[1];
          local_a4 = local_a4 + 3;
          fwrite(&local_14,1,4,param_1);
          fwrite(&local_d8,1,4,param_1);
          fwrite(&local_c0,1,4,param_1);
          fwrite(&local_cc,1,4,param_1);
          fwrite(&local_d4,1,4,param_1);
          fwrite(&local_bc,1,4,param_1);
          fwrite(&local_c8,1,4,param_1);
        }
      }
    }
  }
  fclose(param_1);
  FUN_0041eb80(&param_2);
  return;
}


// [PDB] eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__SP__tAnimalStage__eastl__use_f_e1cfe8dd.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::hash_node<eastl::pair<unsigned int const ,SP::tAnimalStage>,0> *, unsigned int)
// [PDB] eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::bucket_index - see headers/eastl/hash_code_base_unsigned_int_eastl__pair_unsigned_int_const__SP__tAnimalStage__eastl__use_f_e1cfe8dd.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::hash_code_base<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::hash_node<eastl::pair<unsigned int const ,SP::tAnimalStage>,0> *, unsigned int)
float10 __cdecl eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index(float *param_1)

{
  float local_18;
  float local_14;
  float local_10;
  
  if (*param_1 < param_1[1]) {
    local_10 = param_1[1];
  }
  else {
    local_10 = *param_1;
  }
  if (param_1[2] < param_1[3]) {
    local_14 = param_1[3];
  }
  else {
    local_14 = param_1[2];
  }
  if (local_10 < local_14) {
    local_18 = local_14;
  }
  else {
    local_18 = local_10;
  }
  return (float10)local_18;
}


// [PDB] SP::RandomRange
// [PDB] authentic signature: near_c float (float, float)
// [PDB] SP::RandomRange
// [PDB] authentic signature: near_c float (float, float)
void __fastcall __thiscall SP::RandomRange(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00404f90((undefined4 *)*param_1);
  }
  return;
}


// [PDB] SP::RandomRange
// [PDB] authentic signature: near_c float (float, float)
// [PDB] SP::RandomRange
// [PDB] authentic signature: near_c float (float, float)
void __fastcall __thiscall SP::RandomRange(int *param_1)

{
  if (*param_1 != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)*param_1);
  }
  return;
}


// [PDB] EA::ResourceMan::Resource::Release - see headers/EA/ResourceMan/Resource.h
// [PDB] authentic signature: thiscall int (this: EA::ResourceMan::Resource *; void)
// [PDB] EA::ResourceMan::Resource::Release - see headers/EA/ResourceMan/Resource.h
// [PDB] authentic signature: thiscall int (this: EA::ResourceMan::Resource *; void)
int __fastcall EA::ResourceMan::Resource::Release(EA::ResourceMan::Resource *param_1)

{
  undefined4 *local_c;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined2 *)(param_1 + 1) = 0x218;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if (param_1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = param_1 + 3;
  }
  param_1[2] = local_c;
  return param_1;
}




// [PDB] rw::math::fpu::Matrix33FromQuaternion<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::Matrix33Template<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *)
// [PDB] rw::math::fpu::Matrix33FromQuaternion<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::Matrix33Template<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *)
rw::math::fpu::Matrix33Template<float,0> __fastcall rw::math::fpu::Matrix33FromQuaternion_float_0(const rw::math::fpu::QuaternionTemplate<float,0> *param_1)

{
  undefined4 *local_c;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined2 *)(param_1 + 1) = 0x238;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if (param_1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = param_1 + 3;
  }
  param_1[2] = local_c;
  return param_1;
}


// [PDB] rw::math::fpu::Matrix33FromQuaternion<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::Matrix33Template<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *)
// [PDB] rw::math::fpu::Matrix33FromQuaternion<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::Matrix33Template<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *)
rw::math::fpu::Matrix33Template<float,0> __fastcall rw::math::fpu::Matrix33FromQuaternion_float_0(const rw::math::fpu::QuaternionTemplate<float,0> *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x20;
  return param_1;
}


// [PDB] rw::math::fpu::QuaternionFromMatrix33<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::Matrix33Template<float,0> *, float)
// [PDB] rw::math::fpu::QuaternionFromMatrix33<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::Matrix33Template<float,0> *, float)
undefined4 * __fastcall rw::math::fpu::QuaternionFromMatrix33_float_0(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013ef09c;
  param_1[1] = &PTR_LAB_013ef098;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  return param_1;
}


// [PDB] rw::math::fpu::QuaternionFromMatrix33<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::Matrix33Template<float,0> *, float)
// [PDB] rw::math::fpu::QuaternionFromMatrix33<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::Matrix33Template<float,0> *, float)
rw::math::fpu::QuaternionTemplate<float,0> __thiscall rw::math::fpu::QuaternionFromMatrix33_float_0(const rw::math::fpu::Matrix33Template<float,0> *this, float param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)((int)this + 0xc);
  *param_1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  param_1[1] = iVar1;
  *(undefined2 *)(param_1 + 2) = 4;
  *(undefined2 *)((int)param_1 + 10) = 4;
  piVar2 = param_1 + 3;
  *piVar2 = (int)this;
  if (*piVar2 != 0) {
    (*(code *)**(undefined4 **)*piVar2)();
  }
  return param_1;
}


// [PDB] rw::math::fpu::QuaternionFromMatrix33<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::Matrix33Template<float,0> *, float)
// [PDB] rw::math::fpu::QuaternionFromMatrix33<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::Matrix33Template<float,0> *, float)
void __fastcall rw::math::fpu::QuaternionFromMatrix33_float_0(int param_1)

{
  FUN_00404f90((undefined4 *)(param_1 + 4));
  return;
}





// [PDB] SP::cCastingManager::ShouldActivate - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; const cSPVector3 *)
// [PDB] SP::cCastingManager::ShouldActivate - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCastingManager *; const cSPVector3 *)
bool8 __cdecl __thiscall SP::cCastingManager::ShouldActivate(SP::cCastingManager *param_1, const cSPVector3 *param_2)

{
  param_1[1] = *param_1;
  FUN_00475930(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}




int * __thiscall EA::AutoRefCount_SP::cTribe_::operator(void *this,int *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 local_44;
  
  iVar1 = (param_1[1] - *param_1) / 0x8c;
  if (iVar1 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x8c,4,0);
  }
  *(undefined4 *)this = local_44;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x8c + *(int *)this;
  pvVar2 = FUN_00475b30((undefined2 *)*param_1,(undefined2 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}


// [PDB] SP::cTerrainMap<unsigned int>::GetFaceData - see headers/SP/cTerrainMap_unsigned_int_.h
// [PDB] authentic signature: thiscall unsigned int * (this: SP::cTerrainMap<unsigned int> *; int)
// [PDB] SP::cTerrainMap<unsigned int>::GetFaceData - see headers/SP/cTerrainMap_unsigned_int_.h
// [PDB] authentic signature: thiscall unsigned int * (this: SP::cTerrainMap<unsigned int> *; int)
unsigned int * __thiscall __thiscall SP::cTerrainMap_unsigned_int_::GetFaceData(SP::cTerrainMap<unsigned int> *this, int param_1)

{
  undefined4 *puVar1;
  undefined1 local_2a0 [664];
  undefined4 *local_8;
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x29c) < param_1) {
    puVar1 = (undefined4 *)FUN_00475880((int)local_2a0);
    FUN_00478e00(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x29c,puVar1);
    if (local_8 != (undefined4 *)0x0) {
      FUN_0040f360(local_8);
    }
  }
  else {
    FUN_00475da0(this,(void *)(param_1 * 0x29c + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}


// [PDB] SP::WriteSTLMapT<eastl::vector_map<enum EA::COM::ClassId,SP::cCastInfo,eastl::less<enum EA::COM::ClassId>,eastl::allocator,eastl::vector<eastl::pair<enum EA::COM::ClassId,SP::cCastInfo>,eastl::allocator> >,enum EA::COM::ClassId>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLMapT<eastl::vector_map<enum EA::COM::ClassId,SP::cCastInfo,eastl::less<enum EA::COM::ClassId>,eastl::allocator,eastl::vector<eastl::pair<enum EA::COM::ClassId,SP::cCastInfo>,eastl::allocator> >,enum EA::COM::ClassId>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
int __fastcall __thiscall SP::WriteSTLMapT_eastl::vector_map_enum_EA::COM::ClassId_SP::cCastInfo_eastl::less_enum_EA::COM::ClassId_eastl::allocator_eastl::vector_eastl::pair_enum_EA::COM::ClassId_SP::cCastInfo_eastl::allocator_enum_EA::COM::ClassId(int *param_1)

{
  return (param_1[1] - *param_1) / 0xc;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cSPCreatureCitizen> *, EA::AutoRefCount<SP::cSPCreatureCitizen> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cSPCreatureCitizen> *, EA::AutoRefCount<SP::cSPCreatureCitizen> *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
    }
  }
  else {
    FUN_004b5ad0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,EA::ResourceMan::KeyHash,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::DoNukeSubtree - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_EA__ResourceMan__KeyHash_eastl__allocator_f3e37c37.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,EA::ResourceMan::KeyHash,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; eastl::rbtree_node<EA::ResourceMan::Key> *)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,EA::ResourceMan::KeyHash,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::DoNukeSubtree - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_EA__ResourceMan__KeyHash_eastl__allocator_f3e37c37.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,EA::ResourceMan::KeyHash,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; eastl::rbtree_node<EA::ResourceMan::Key> *)
void __thiscall eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::DoNukeSubtree(eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,EA::ResourceMan::KeyHash,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *this, eastl::rbtree_node<EA::ResourceMan::Key> *param_1)

{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
    }
    FUN_004763a0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 8;
  }
  return;
}


// [PDB] eastl::remove_copy<EA::AutoRefCount<SP::cSPCreatureAnimal> *,EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::cSPCreatureAnimal *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPCreatureAnimal> * (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::cSPCreatureAnimal * *)
// [PDB] eastl::remove_copy<EA::AutoRefCount<SP::cSPCreatureAnimal> *,EA::AutoRefCount<SP::cSPCreatureAnimal> *,SP::cSPCreatureAnimal *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPCreatureAnimal> * (EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, EA::AutoRefCount<SP::cSPCreatureAnimal> *, SP::cSPCreatureAnimal * *)
int __fastcall eastl::remove_copy_EA::AutoRefCount_SP::cSPCreatureAnimal_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::cSPCreatureAnimal(int *param_1)

{
  return param_1[1] - *param_1 >> 3;
}


// [PDB] operator>><SP::cTribe>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, EA::AutoRefCount<SP::cTribe> *)
// [PDB] operator>><SP::cTribe>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, EA::AutoRefCount<SP::cTribe> *)
void __thiscall operator_SP::cTribe(void *this,uint param_1,undefined4 *param_2)

{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    FUN_00479c80(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),param_2);
  }
  else {
    eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}


// [PDB] operator>><SP::cSPCreatureAnimal>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, EA::AutoRefCount<SP::cSPCreatureAnimal> *)
// [PDB] operator>><SP::cSPCreatureAnimal>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, EA::AutoRefCount<SP::cSPCreatureAnimal> *)
SP::cIObjectDatabaseIStream * __thiscall operator_SP::cSPCreatureAnimal(SP::cIObjectDatabaseIStream *this, EA::AutoRefCount<SP::cSPCreatureAnimal> *param_1)

{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,2,0);
    }
    eastl::allocate_memory_eastl::sp_vector_allocator(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 8;
  }
  return;
}


// [PDB] SP::cCastingManager::cPointOfInterest::cPointOfInterest - see headers/SP/cCastingManager/cPointOfInterest.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager::cPointOfInterest *; const SP::cCastingManager::cPointOfInterest *)
// [PDB] SP::cCastingManager::cPointOfInterest::cPointOfInterest - see headers/SP/cCastingManager/cPointOfInterest.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager::cPointOfInterest *; const SP::cCastingManager::cPointOfInterest *)
void __thiscall __thiscall SP::cCastingManager::cPointOfInterest::cPointOfInterest(SP::cCastingManager::cPointOfInterest *this, const SP::cCastingManager::cPointOfInterest *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
    }
  }
  else {
    FUN_00476440(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}




// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPCreatureCitizen> * (this: eastl::VectorBase<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPCreatureCitizen> * (this: eastl::VectorBase<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *; unsigned int)
EA::AutoRefCount<SP::cSPCreatureCitizen> * __thiscall eastl::VectorBase_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoAllocate(eastl::VectorBase<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  undefined4 local_40;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1[1] - *param_1 >> 4;
  if (local_8 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,local_8 << 4,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = local_8 * 0x10 + *(int *)this;
  FUN_0047a500(&local_c,(undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 *)((int)this + 4) = local_c;
  return this;
}


// [PDB] eastl::VectorBase<SP::cCastingManager::cPointOfInterest,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCastingManager::cPointOfInterest * (this: eastl::VectorBase<SP::cCastingManager::cPointOfInterest,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<SP::cCastingManager::cPointOfInterest,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_SP__cCastingManager__cPointOfInterest_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCastingManager::cPointOfInterest * (this: eastl::VectorBase<SP::cCastingManager::cPointOfInterest,eastl::sp_vector_allocator> *; unsigned int)
SP::cCastingManager::cPointOfInterest * __thiscall eastl::VectorBase_SP::cCastingManager::cPointOfInterest_eastl::sp_vector_allocator_::DoAllocate(eastl::VectorBase<SP::cCastingManager::cPointOfInterest,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  undefined4 local_14 [4];
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    FUN_0047a040(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),local_14);
  }
  else {
    spstl::sp_fixed_vector_SP::cSpatialObject_128_::sp_fixed_vector_SP::cSpatialObject_128(this,(undefined4 *)(param_1 * 0x10 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}


void __fastcall EA::AutoRefCount_SP::cCity_::operator(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x10) {
  }
  SP::Adjectives((int *)param_1);
  return;
}


// [PDB] eastl::VectorBase<SP::cMemberInfo,eastl::sp_vector_allocator>::VectorBase<SP::cMemberInfo,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cMemberInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cMemberInfo,eastl::sp_vector_allocator> *; unsigned int, const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<SP::cMemberInfo,eastl::sp_vector_allocator>::VectorBase<SP::cMemberInfo,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cMemberInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cMemberInfo,eastl::sp_vector_allocator> *; unsigned int, const eastl::sp_vector_allocator *)
int * __thiscall eastl::VectorBase_SP::cMemberInfo_eastl::sp_vector_allocator_::VectorBase_SP::cMemberInfo_eastl::sp_vector_allocator(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *local_ac;
  int *local_38;
  
  if (param_1 != this) {
    uVar3 = param_1[1] - *param_1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
      piVar4 = FUN_00476d70(this,uVar3,(int *)*param_1,(int *)param_1[1]);
      piVar1 = *(int **)((int)this + 4);
      for (local_38 = *(int **)this; local_38 < piVar1; local_38 = local_38 + 1) {
        if (*local_38 != 0) {
          (**(code **)(*(int *)*local_38 + 4))();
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
      FUN_0042f530((int *)*param_1,
                   (int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   *(int **)this);
      FUN_004e8c80((int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)param_1[1],*(int **)((int)this + 4));
    }
    else {
      local_ac = FUN_0042f530((int *)*param_1,(int *)param_1[1],*(int **)this);
      piVar1 = *(int **)((int)this + 4);
      for (; local_ac < piVar1; local_ac = local_ac + 1) {
        if (*local_ac != 0) {
          (**(code **)(*(int *)*local_ac + 4))();
        }
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
  }
  return this;
}


// [PDB] eastl::uninitialized_move_start<EA::AutoRefCount<SP::cCity> *,EA::AutoRefCount<SP::cCity> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCity> * (EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *)
// [PDB] eastl::uninitialized_move_start<EA::AutoRefCount<SP::cCity> *,EA::AutoRefCount<SP::cCity> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCity> * (EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *)
void __thiscall eastl::uninitialized_move_start_EA::AutoRefCount_SP::cCity_EA::AutoRefCount_SP::cCity(void *this,uint param_1)

{
  undefined4 local_14 [3];
  int *local_8;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    SP::cCastingManager::GetMaxEjectedCitizens(local_14);
    eastl::copy_EA::AutoRefCount_SP::cHerd_EA::AutoRefCount_SP::cHerd(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),local_14);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  else {
    FUN_004772a0(this,(void *)(param_1 * 0x10 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cTribe> *,EA::AutoRefCount<SP::cTribe> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cTribe> * (EA::AutoRefCount<SP::cTribe> *, EA::AutoRefCount<SP::cTribe> *, EA::AutoRefCount<SP::cTribe> *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cTribe> *,EA::AutoRefCount<SP::cTribe> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cTribe> * (EA::AutoRefCount<SP::cTribe> *, EA::AutoRefCount<SP::cTribe> *, EA::AutoRefCount<SP::cTribe> *)
float * __cdecl eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cTribe_EA::AutoRefCount_SP::cTribe(float *param_1,float *param_2)

{
  FUN_00477820(param_1,param_2);
  return param_1;
}


// [PDB] eastl::copy_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cCity> *,EA::AutoRefCount<SP::cCity> *> - see headers/eastl/copy_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCity> * (EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *)
// [PDB] eastl::copy_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cCity> *,EA::AutoRefCount<SP::cCity> *> - see headers/eastl/copy_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCity> * (EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *)
void __thiscall eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCity_EA::AutoRefCount_SP::cCity(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
    }
  }
  else {
    FUN_00478390(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] SP::IndexToDirection
// [PDB] authentic signature: near_c cSPVector3 (int, const SP::cCubeMapIndex *)
// [PDB] SP::IndexToDirection
// [PDB] authentic signature: near_c cSPVector3 (int, const SP::cCubeMapIndex *)
cSPVector3 __thiscall __thiscall SP::IndexToDirection(int this, const SP::cCubeMapIndex *param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 2) {
    *(undefined **)this = &_Src_01667bac;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    *(int *)((int)this + 8) = *(int *)this + 1;
  }
  else {
    uVar1 = SP::cMeshSimplifier::Simplify(param_1,"Editor",0);
    *(undefined4 *)this = uVar1;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    *(uint *)((int)this + 8) = *(int *)this + param_1;
  }
  return;
}


// [PDB] SP::Matrix3FromQuaternion
// [PDB] authentic signature: near_c cSPMatrix3 (const cSPQuaternion *)
// [PDB] SP::Matrix3FromQuaternion
// [PDB] authentic signature: near_c cSPMatrix3 (const cSPQuaternion *)
int * __thiscall __thiscall SP::Matrix3FromQuaternion(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *local_34;
  
  local_34 = FUN_0047c780(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; local_34 < piVar1; local_34 = local_34 + 1) {
    if (*local_34 != 0) {
      FUN_0040f360((undefined4 *)*local_34);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}








// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1>,eastl::use_self<unsigned int>,0,1>::DoNukeSubtree - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4__c9098eca.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1>,eastl::use_self<unsigned int>,0,1> *; eastl::rbtree_node<unsigned int> *)
// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1>,eastl::use_self<unsigned int>,0,1>::DoNukeSubtree - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4__c9098eca.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1>,eastl::use_self<unsigned int>,0,1> *; eastl::rbtree_node<unsigned int> *)
void __fastcall eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::fixed_node_pool_20_16_4_0_1_eastl::use_self_unsigned_int_0_1_::DoNukeSubtree(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


// [PDB] eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,256,2,0,1> >::DeallocateSelf - see headers/eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_256_2_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,256,2,0,1> > *; void)
// [PDB] eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,256,2,0,1> >::DeallocateSelf - see headers/eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_256_2_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,256,2,0,1> > *; void)
void __fastcall eastl::basic_string_wchar_t_eastl::fixed_vector_allocator_2_256_2_0_1_::DeallocateSelf(eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,256,2,0,1> > *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cTribe> *,int,EA::AutoRefCount<SP::cTribe>,SP::CompareDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cTribe> *, int, int, int, EA::AutoRefCount<SP::cTribe>, SP::CompareDistance)
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cTribe> *,int,EA::AutoRefCount<SP::cTribe>,SP::CompareDistance>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cTribe> *, int, int, int, EA::AutoRefCount<SP::cTribe>, SP::CompareDistance)
void __fastcall eastl::adjust_heap_EA::AutoRefCount_SP::cTribe_int_EA::AutoRefCount_SP::cTribe_SP::CompareDistance(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,EA::ResourceMan::KeyHash,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_EA__ResourceMan__KeyHash_eastl__allocator_f3e37c37.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,EA::ResourceMan::KeyHash,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; eastl::rbtree_node<EA::ResourceMan::Key> *, const EA::ResourceMan::Key *, bool8)
// [PDB] eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,EA::ResourceMan::KeyHash,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_EA__ResourceMan__KeyHash_eastl__allocator_f3e37c37.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &> (this: eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,EA::ResourceMan::KeyHash,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *; eastl::rbtree_node<EA::ResourceMan::Key> *, const EA::ResourceMan::Key *, bool8)
eastl::rbtree_iterator<EA::ResourceMan::Key,EA::ResourceMan::Key const *,EA::ResourceMan::Key const &> __thiscall eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::DoInsertValueImpl(eastl::rbtree<EA::ResourceMan::Key,EA::ResourceMan::Key,EA::ResourceMan::KeyHash,eastl::allocator,eastl::use_self<EA::ResourceMan::Key>,0,1> *this, eastl::rbtree_node<EA::ResourceMan::Key> *param_1, const EA::ResourceMan::Key *param_2, bool8 param_3)

{
  FUN_0042b9e0(this,param_1,param_2,param_3);
  return;
}


// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1>,eastl::use_self<unsigned int>,0,1>::~rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1>,eastl::use_self<unsigned int>,0,1> - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4__c9098eca.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1>,eastl::use_self<unsigned int>,0,1> *; void)
// [PDB] eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1>,eastl::use_self<unsigned int>,0,1>::~rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1>,eastl::use_self<unsigned int>,0,1> - see headers/eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4__c9098eca.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1>,eastl::use_self<unsigned int>,0,1> *; void)
void __cdecl eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::fixed_node_pool_20_16_4_0_1_eastl::use_self_unsigned_int_0_1_::_rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::fixed_node_pool_20_16_4_0_1_eastl::use_self_unsigned_int_0_1(int param_1,void *param_2)

{
  FUN_004680c0(param_2,param_1);
  return;
}


// [PDB] eastl::set<unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1> >::set<unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1> > - see headers/eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::set<unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1> > *; const eastl::fixed_node_pool<20,16,4,0,1> *)
// [PDB] eastl::set<unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1> >::set<unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1> > - see headers/eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__fixed_node_pool_20_16_4_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::set<unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1> > *; const eastl::fixed_node_pool<20,16,4,0,1> *)
void __cdecl eastl::set_unsigned_int_eastl::less_unsigned_int_eastl::fixed_node_pool_20_16_4_0_1_::set_unsigned_int_eastl::less_unsigned_int_eastl::fixed_node_pool_20_16_4_0_1(eastl::set<unsigned int,eastl::less<unsigned int>,eastl::fixed_node_pool<20,16,4,0,1> > *param_1, const eastl::fixed_node_pool<20,16,4,0,1> *param_2)

{
  FUN_00467ef0(param_2,param_1);
  return;
}


// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
bool8 __cdecl __thiscall SP::WriteSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator(SP::cIObjectDatabaseOStream *param_1, void *param_2)

{
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = (int)param_2 - (int)param_1 >> 3; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoInsertValue(param_1,param_2,local_8 * 2 + -2);
    if ((int)param_2 - (int)param_1 >> 3 < 0x1d) {
      FUN_0047b7b0(param_1,param_2);
    }
    else {
      FUN_0047b7b0(param_1,param_1 + 0x38);
      eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::operator(param_1 + 0x38,param_2);
    }
  }
  return;
}


// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cSPCreatureCitizen>::`scalar deleting destructor' - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cSPCreatureCitizen_.h
// [PDB] authentic signature: thiscall void * (this: SP::cGameNounManager::tGameDataVectorT<SP::cSPCreatureCitizen> *; unsigned int)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cSPCreatureCitizen>::`scalar deleting destructor' - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cSPCreatureCitizen_.h
// [PDB] authentic signature: thiscall void * (this: SP::cGameNounManager::tGameDataVectorT<SP::cSPCreatureCitizen> *; unsigned int)
void * __thiscall __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cSPCreatureCitizen_::_scalar_deleting_destructor(SP::cGameNounManager::tGameDataVectorT<SP::cSPCreatureCitizen> *this, unsigned int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this;
  if (param_1 < uVar1) {
    FUN_0045f080(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    FUN_0047bf30(this,param_1 - uVar1,0);
  }
  return;
}


// [PDB] eastl::fixed_set<unsigned int,16,1,eastl::less<unsigned int> >::fixed_set<unsigned int,16,1,eastl::less<unsigned int> > - see headers/eastl/fixed_set_unsigned_int_16_1_eastl__less_unsigned_int___.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_set<unsigned int,16,1,eastl::less<unsigned int> > *; void)
// [PDB] eastl::fixed_set<unsigned int,16,1,eastl::less<unsigned int> >::fixed_set<unsigned int,16,1,eastl::less<unsigned int> > - see headers/eastl/fixed_set_unsigned_int_16_1_eastl__less_unsigned_int___.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_set<unsigned int,16,1,eastl::less<unsigned int> > *; void)
void __thiscall eastl::fixed_set_unsigned_int_16_1_eastl::less_unsigned_int_::fixed_set_unsigned_int_16_1_eastl::less_unsigned_int(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_100;
  uint local_fc;
  uint local_f8;
  undefined4 *local_98;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 local_2c;
  uint local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < param_2) {
    local_20 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_20 == 0) {
      local_f8 = 1;
    }
    else {
      local_f8 = local_20 << 1;
    }
    local_28 = local_f8;
    if (local_20 + param_2 < local_f8) {
      local_fc = local_f8;
    }
    else {
      local_fc = local_20 + param_2;
    }
    local_18 = local_fc;
    if (local_fc == 0) {
      local_100 = (undefined4 *)0x0;
    }
    else {
      local_100 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_fc << 3,4,0);
    }
    local_24 = local_100;
    local_1c = FUN_004763a0(*(undefined4 **)this,param_1,local_100);
    eastl::vector_EA::AutoRefCount_SP::cGameplayMarker_eastl::sp_vector_allocator_::DoInsertValue(local_1c,param_2,param_3);
    local_1c = FUN_004763a0(param_1,*(undefined4 **)((int)this + 4),local_1c + param_2 * 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(undefined4 **)this = local_24;
    *(undefined4 **)((int)this + 4) = local_1c;
    *(undefined4 **)((int)this + 8) = local_24 + local_18 * 2;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    local_c = param_3[1];
    local_14 = *(int *)((int)this + 4) - (int)param_1 >> 3;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_14) {
      FUN_00479c00(&local_2c,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -8),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 8;
      local_54 = local_8;
      local_50 = local_8 + param_2 * -2;
      while (local_50 != param_1) {
        uVar1 = local_50[-1];
        local_54[-2] = local_50[-2];
        local_54[-1] = uVar1;
        local_54 = local_54 + -2;
        local_50 = local_50 + -2;
      }
      for (local_58 = param_1; local_58 != param_1 + param_2 * 2; local_58 = local_58 + 2) {
        *local_58 = local_10;
        local_58[1] = local_c;
      }
    }
    else {
      eastl::vector_EA::AutoRefCount_SP::cGameplayMarker_eastl::sp_vector_allocator_::DoInsertValue(*(undefined4 **)((int)this + 4),param_2 - local_14,&local_10);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_14) * 8;
      FUN_00476290(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_14 * 8;
      for (local_98 = param_1; local_98 != local_8; local_98 = local_98 + 2) {
        *local_98 = local_10;
        local_98[1] = local_c;
      }
    }
  }
  return;
}


// [PDB] eastl::copy<EA::AutoRefCount<SP::cHerd> *,EA::AutoRefCount<SP::cHerd> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cHerd> * (EA::AutoRefCount<SP::cHerd> *, EA::AutoRefCount<SP::cHerd> *, EA::AutoRefCount<SP::cHerd> *)
// [PDB] eastl::copy<EA::AutoRefCount<SP::cHerd> *,EA::AutoRefCount<SP::cHerd> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cHerd> * (EA::AutoRefCount<SP::cHerd> *, EA::AutoRefCount<SP::cHerd> *, EA::AutoRefCount<SP::cHerd> *)
void __thiscall eastl::copy_EA::AutoRefCount_SP::cHerd_EA::AutoRefCount_SP::cHerd(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_f4;
  uint local_f0;
  uint local_ec;
  undefined4 *local_90;
  undefined4 local_70;
  void *local_6c;
  void *local_68;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  void *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  void *local_3c;
  undefined4 local_34;
  uint local_30;
  void *local_2c;
  int local_28;
  void *local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18 [3];
  int *local_c;
  undefined4 *local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4) < param_2) {
    local_28 = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_28 == 0) {
      local_ec = 1;
    }
    else {
      local_ec = local_28 << 1;
    }
    local_30 = local_ec;
    if (local_28 + param_2 < local_ec) {
      local_f0 = local_ec;
    }
    else {
      local_f0 = local_28 + param_2;
    }
    local_20 = local_f0;
    if (local_f0 == 0) {
      local_f4 = (void *)0x0;
    }
    else {
      local_f4 = (void *)FUN_0042dee0((int)this + 0xc,local_f0 << 4,4,0);
    }
    local_2c = local_f4;
    local_24 = eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::DoInsertValue(*(undefined4 **)this,param_1,local_f4);
    eastl::basic_string_wchar_t_eastl::fixed_vector_allocator_2_256_2_0_1_::swap(local_24,param_2,param_3);
    local_24 = eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::DoInsertValue(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0x10 + (int)local_24));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_2c;
    *(void **)((int)this + 4) = local_24;
    *(void **)((int)this + 8) = (void *)(local_20 * 0x10 + (int)local_2c);
  }
  else if (param_2 != 0) {
    FUN_00401b80(local_18,param_3);
    local_1c = *(int *)((int)this + 4) - (int)param_1 >> 4;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_1c) {
      local_50 = *(void **)((int)this + 4);
      local_4c = *(undefined4 **)((int)this + 4);
      local_48 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x10);
      local_44 = local_48;
      local_40 = local_4c;
      local_3c = local_50;
      eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeVisualInfo_SP::cTribeVisualInfo(&local_34,local_48,local_4c,local_50);
      *(uint *)((int)this + 4) = param_2 * 0x10 + *(int *)((int)this + 4);
      local_52 = 0;
      local_51 = 0;
      local_53 = 0;
      local_5c = local_8;
      local_58 = local_8 + param_2 * -4;
      while (local_58 != param_1) {
        local_58 = local_58 + -4;
        local_5c = local_5c + -4;
        FUN_00424f70(local_5c,local_58);
      }
      for (local_60 = param_1; local_60 != param_1 + param_2 * 4; local_60 = local_60 + 4) {
        FUN_00424f70(local_60,local_18);
      }
    }
    else {
      local_6c = *(void **)((int)this + 4);
      local_68 = local_6c;
      eastl::basic_string_wchar_t_eastl::fixed_vector_allocator_2_256_2_0_1_::swap(local_6c,param_2 - local_1c,local_18);
      *(uint *)((int)this + 4) = (param_2 - local_1c) * 0x10 + *(int *)((int)this + 4);
      eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeVisualInfo_SP::cTribeVisualInfo(&local_70,param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_1c * 0x10 + *(int *)((int)this + 4);
      for (local_90 = param_1; local_90 != local_8; local_90 = local_90 + 4) {
        FUN_00424f70(local_90,local_18);
      }
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))();
    }
  }
  return;
}


// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cSPCreatureAnimal>::AddGameData - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cSPCreatureAnimal_.h
// [PDB] authentic signature: near_c void (SP::cGameNounManager::tGameDataVector *, SP::cGameData *)
// [PDB] SP::cGameNounManager::tGameDataVectorT<SP::cSPCreatureAnimal>::AddGameData - see headers/SP/cGameNounManager/tGameDataVectorT_SP__cSPCreatureAnimal_.h
// [PDB] authentic signature: near_c void (SP::cGameNounManager::tGameDataVector *, SP::cGameData *)
void * __cdecl __thiscall SP::cGameNounManager::tGameDataVectorT_SP::cSPCreatureAnimal_::AddGameData(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_60;
  void *local_28;
  undefined4 *local_24;
  
  local_28 = param_3;
  for (local_24 = param_1; local_24 != param_2; local_24 = local_24 + 0x23) {
    if (local_28 != (void *)0x0) {
      FUN_0042cba0(local_28,local_24);
    }
    local_28 = (void *)((int)local_28 + 0x8c);
  }
  for (local_60 = param_1; local_60 != param_2; local_60 = local_60 + 0x23) {
    FUN_0041f940((int)local_60);
  }
  return local_28;
}


undefined4 * __cdecl eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::operator(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 5) {
    if (local_18 != (undefined4 *)0x0) {
      *local_18 = *local_14;
      local_18[1] = local_14[1];
      local_18[2] = local_14[2];
      local_18[3] = local_14[3];
      local_18[4] = local_14[4];
    }
    local_18 = local_18 + 5;
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 5) {
  }
  return local_18;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cSPCreatureCitizen> *, const EA::AutoRefCount<SP::cSPCreatureCitizen> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cSPCreatureCitizen> *, const EA::AutoRefCount<SP::cSPCreatureCitizen> *)
void __cdecl eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *param_1, EA::AutoRefCount<SP::cSPCreatureCitizen> *param_2, const EA::AutoRefCount<SP::cSPCreatureCitizen> *param_3)

{
  float *pfVar1;
  
  while ((0x1c < (int)param_2 - (int)param_1 >> 3 && (0 < param_3))) {
    pfVar1 = FUN_0047c2c0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 3) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1) * 2,
                          param_2 + -2);
    pfVar1 = FUN_0047c400(param_1,param_2,*pfVar1);
    param_3 = param_3 + -1;
    eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoInsertValue(pfVar1,param_2,param_3);
    param_2 = pfVar1;
  }
  if (param_3 == 0) {
    eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::DoInsertValues(param_1,param_2,param_2);
  }
  return;
}


void __cdecl eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::operator(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *local_18;
  float *local_14;
  float *local_8;
  
  for (local_8 = param_1; local_8 != param_2; local_8 = local_8 + 2) {
    local_18 = local_8;
    fVar1 = *local_8;
    fVar2 = local_8[1];
    pfVar4 = local_8;
    while (local_14 = pfVar4 + -2, fVar1 < *local_14) {
      fVar3 = pfVar4[-1];
      *local_18 = *local_14;
      local_18[1] = fVar3;
      local_18 = local_18 + -2;
      pfVar4 = local_14;
    }
    *local_18 = fVar1;
    local_18[1] = fVar2;
  }
  return;
}


// [PDB] eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cMemberInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator> *; SP::cMemberInfo *, unsigned int, const SP::cMemberInfo *)
// [PDB] eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cMemberInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator> *; SP::cMemberInfo *, unsigned int, const SP::cMemberInfo *)
int * __cdecl eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::DoInsertValues(int *param_1,int *param_2,int *param_3)

{
  int *local_30;
  int *local_1c;
  
  local_1c = param_3;
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 1) {
    if ((local_1c != (int *)0x0) && (*local_1c = *local_30, *local_1c != 0)) {
      *(int *)(*local_1c + 0x40) = *(int *)(*local_1c + 0x40) + 1;
    }
    local_1c = local_1c + 1;
  }
  return local_1c;
}


// [PDB] eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cMemberInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator> *; SP::cMemberInfo *, unsigned int, const SP::cMemberInfo *)
// [PDB] eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cMemberInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator> *; SP::cMemberInfo *, unsigned int, const SP::cMemberInfo *)
void __cdecl eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::DoInsertValues(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *local_18;
  
  for (local_18 = param_1; local_18 != param_2; local_18 = local_18 + 1) {
    iVar1 = *param_3;
    if (iVar1 != *local_18) {
      puVar2 = (undefined4 *)*local_18;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      *local_18 = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  return;
}


// [PDB] eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cMemberInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator> *; SP::cMemberInfo *, const SP::cMemberInfo *)
// [PDB] eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cMemberInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator> *; SP::cMemberInfo *, const SP::cMemberInfo *)
void __cdecl eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<SP::cMemberInfo,eastl::sp_vector_allocator> *param_1, SP::cMemberInfo *param_2, const SP::cMemberInfo *param_3)

{
  void *local_1c;
  undefined4 *local_18;
  
  local_1c = param_3;
  for (local_18 = param_1; local_18 != param_2; local_18 = local_18 + 4) {
    if (local_1c != (void *)0x0) {
      FUN_00401b80(local_1c,local_18);
    }
    local_1c = (void *)((int)local_1c + 0x10);
  }
  SP::cCastingManager::RecordPersistance((int)param_1,(int)param_2,(int)param_3);
  return local_1c;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cHerd> *, unsigned int, const EA::AutoRefCount<SP::cHerd> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cHerd>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cHerd> *, unsigned int, const EA::AutoRefCount<SP::cHerd> *)
void __cdecl eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::DoInsertValues(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *local_30;
  float *local_8;
  
  SP::_anonymous_namespace_::GetCastingManagerStats((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 2) {
    if (*local_8 <= *param_1 && *param_1 != *local_8) {
      fVar1 = *local_8;
      fVar2 = local_8[1];
      fVar3 = param_1[1];
      *local_8 = *param_1;
      local_8[1] = fVar3;
      FUN_0047ce00((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,fVar1,fVar2);
    }
  }
  for (local_30 = param_2; 1 < (int)local_30 - (int)param_1 >> 3; local_30 = local_30 + -2) {
    SP::cCastingManager::RecordPersistance(param_1,(int)local_30);
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cCity>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCity__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCity>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCity> *, const EA::AutoRefCount<SP::cCity> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cCity>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cCity__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cCity>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cCity> *, const EA::AutoRefCount<SP::cCity> *)
undefined4 * __cdecl eastl::vector_EA::AutoRefCount_SP::cCity_eastl::sp_vector_allocator_::DoInsertValue(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  int *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_2, *local_8 != 0)) {
      LOCK();
      *(int *)(*local_8 + 4) = *(int *)(*local_8 + 4) + 1;
      UNLOCK();
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cGameplayMarker__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cGameplayMarker> *, const EA::AutoRefCount<SP::cGameplayMarker> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cGameplayMarker__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cGameplayMarker> *, const EA::AutoRefCount<SP::cGameplayMarker> *)
void __cdecl eastl::vector_EA::AutoRefCount_SP::cGameplayMarker_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator> *param_1, EA::AutoRefCount<SP::cGameplayMarker> *param_2, const EA::AutoRefCount<SP::cGameplayMarker> *param_3)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      local_8[2] = param_3[2];
    }
    local_8 = local_8 + 3;
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cGameplayMarker__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cGameplayMarker> *, const EA::AutoRefCount<SP::cGameplayMarker> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cGameplayMarker__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cGameplayMarker> *, const EA::AutoRefCount<SP::cGameplayMarker> *)
void __cdecl eastl::vector_EA::AutoRefCount_SP::cGameplayMarker_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<EA::AutoRefCount<SP::cGameplayMarker>,eastl::sp_vector_allocator> *param_1, EA::AutoRefCount<SP::cGameplayMarker> *param_2, const EA::AutoRefCount<SP::cGameplayMarker> *param_3)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
    }
    local_8 = local_8 + 2;
  }
  return;
}


// [PDB] eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,256,2,0,1> >::swap - see headers/eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_256_2_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,256,2,0,1> > *; eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,256,2,0,1> > *)
// [PDB] eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,256,2,0,1> >::swap - see headers/eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_256_2_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,256,2,0,1> > *; eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,256,2,0,1> > *)
void __cdecl eastl::basic_string_wchar_t_eastl::fixed_vector_allocator_2_256_2_0_1_::swap(void *param_1,int param_2,undefined4 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00401b80(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x10);
  }
  return;
}


// [PDB] SP::`anonymous namespace'::GetCastingManagerStats
// [PDB] authentic signature: near_c const wchar_t * (void)
// [PDB] SP::`anonymous namespace'::GetCastingManagerStats
// [PDB] authentic signature: near_c const wchar_t * (void)
void __cdecl __thiscall SP::_anonymous_namespace_::GetCastingManagerStats(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int local_c;
  
  iVar2 = param_2 - param_1 >> 3;
  if (1 < iVar2) {
    local_c = (iVar2 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      pfVar1 = (float *)(param_1 + local_c * 8);
      FUN_0047ce00(param_1,local_c,iVar2,local_c,*pfVar1,pfVar1[1]);
    } while (local_c != 0);
  }
  return;
}

















// [PDB] SP::cCastingManager::ReleaseControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
// [PDB] SP::cCastingManager::ReleaseControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
void __thiscall __thiscall SP::cCastingManager::ReleaseControlOfCastMember(SP::cCastingManager *this, SP::cGameData *param_1)

{
  SP::cCastingManager::ReleaseControlOfCastMember(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] SP::cCastingManager::ReleaseControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
// [PDB] SP::cCastingManager::ReleaseControlOfCastMember - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; SP::cGameData *)
void __thiscall __thiscall SP::cCastingManager::ReleaseControlOfCastMember(SP::cCastingManager *this, SP::cGameData *param_1)

{
  if ((param_1 != -0x11c0ae92) && (param_1 != 0x50a1fe5)) {
    this = (void *)0x0;
  }
  return this;
}




// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__tAnimalStage__eastl__allocator__b66a7659.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,SP::tAnimalStage>,0> * *, unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__tAnimalStage__eastl__allocator__b66a7659.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,SP::tAnimalStage>,0> * *, unsigned int)
undefined4 * __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x10) == 0) {
    *param_1 = DAT_015d4578;
    param_1[1] = DAT_015d457c;
    param_1[2] = DAT_015d4580;
  }
  else {
    iVar1 = *(int *)((int)this + 0x10);
    *param_1 = *(undefined4 *)(iVar1 + 0x48);
    param_1[1] = *(undefined4 *)(iVar1 + 0x4c);
    param_1[2] = *(undefined4 *)(iVar1 + 0x50);
  }
  return param_1;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__tAnimalStage__eastl__allocator__b66a7659.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,SP::tAnimalStage>,0> * *, unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__tAnimalStage__eastl__allocator__b66a7659.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,SP::tAnimalStage>,0> * *, unsigned int)
undefined4 __fastcall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__tAnimalStage__eastl__allocator__b66a7659.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,SP::tAnimalStage>,0> * *, unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNodes - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__tAnimalStage__eastl__allocator__b66a7659.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::tAnimalStage>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::tAnimalStage> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<unsigned int const ,SP::tAnimalStage>,0> * *, unsigned int)
undefined4 __fastcall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


// [PDB] eastl::uninitialized_move<eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> *,eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> *>
// [PDB] authentic signature: near_c eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> * (eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> *, eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> *, eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> *)
// [PDB] eastl::uninitialized_move<eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> *,eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> *>
// [PDB] authentic signature: near_c eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> * (eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> *, eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> *, eastl::pair<enum EA::COM::ClassId,SP::cCastInfo> *)
float10 __thiscall eastl::uninitialized_move_eastl::pair_enum_EA::COM::ClassId_SP::cCastInfo_eastl::pair_enum_EA::COM::ClassId_SP::cCastInfo(int param_1,undefined4 param_2)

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
          (cVar1 = (**(code **)(*local_28 + 0x24))(0x50fc1d5,&local_2c), cVar1 != '\0')) &&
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
          (cVar1 = (**(code **)(*local_1c + 0x24))(0x50fc1d3,&local_20), cVar1 != '\0')) &&
         (*(short *)((int)local_20 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_20);
        local_8 = *pfVar2;
      }
      break;
    case 3:
      local_10 = *(int **)(param_1 + 0xc);
      if (((local_10 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_10 + 0x24))(0x50fc1d1,&local_14), cVar1 != '\0')) &&
         (*(short *)((int)local_14 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_14);
        local_8 = *pfVar2;
      }
    }
  }
  return (float10)local_8;
}
































// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
undefined4 * __thiscall SP::ReadSTLMapT_eastl::hash_map_unsigned_int_SP::tAnimalStage_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401070();
  *param_1 = *(undefined4 *)(iVar1 + 0x90);
  param_1[1] = *(undefined4 *)(iVar1 + 0x94);
  param_1[2] = *(undefined4 *)(iVar1 + 0x98);
  return param_1;
}


// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
undefined4 * __fastcall __thiscall SP::ReadSTLMapT_eastl::hash_map_unsigned_int_SP::tAnimalStage_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int(undefined4 *param_1)

{
  int *piVar1;
  
  FUN_0047d6a0(param_1);
  *param_1 = &PTR_FUN_013ef270;
  param_1[1] = &PTR_LAB_013ef25c;
  FUN_00409930((undefined2 *)(param_1 + 0x15));
  param_1[0x2b] = 0x95f07f3d;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  piVar1 = param_1 + 0x47;
  *piVar1 = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x48] = *piVar1;
  param_1[0x49] = *piVar1 + 1;
  param_1[0x4b] = DAT_015d4fd8;
  param_1[0x4c] = DAT_015d4fdc;
  param_1[0x4d] = DAT_015d4fe0;
  param_1[0x4e] = DAT_015d4fd8;
  param_1[0x4f] = DAT_015d4fdc;
  param_1[0x50] = DAT_015d4fe0;
  param_1[0x51] = DAT_015d4fd8;
  param_1[0x52] = DAT_015d4fdc;
  param_1[0x53] = DAT_015d4fe0;
  param_1[0x61] = 0x3f000000;
  FUN_004e8f70(param_1 + 0x62);
  *(undefined1 *)((int)param_1 + 0x1d5) = 0;
  return param_1;
}


// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
undefined4 __thiscall SP::ReadSTLMapT_eastl::hash_map_unsigned_int_SP::tAnimalStage_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int(void)

{
  return 0x50a993c;
}


// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __thiscall __thiscall SP::ReadSTLMapT_eastl::hash_map_unsigned_int_SP::tAnimalStage_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int(SP::cIObjectDatabaseIStream *this, void *param_1)

{
  SP::ReadSTLMapT_eastl::hash_map_unsigned_int_SP::tAnimalStage_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
void __fastcall __thiscall SP::ReadSTLMapT_eastl::hash_map_unsigned_int_SP::tAnimalStage_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_013ef270;
  param_1[1] = &PTR_LAB_013ef25c;
  SP::ReadSTLMapT_eastl::hash_map_unsigned_int_SP::tAnimalStage_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int((int)param_1);
  if (param_1[99] != 0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  if (1 < (int)(param_1[0x49] - param_1[0x47])) {
    iVar1 = param_1[0x47];
    if (iVar1 != 0) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  SP::cCastingManager::ReleaseControlOfCastMember(param_1);
  return;
}


// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
void __fastcall __thiscall SP::ReadSTLMapT_eastl::hash_map_unsigned_int_SP::tAnimalStage_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int(int param_1)

{
  FUN_0047e2c0(param_1);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  FUN_004ae250();
  return;
}


// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __thiscall __thiscall SP::ReadSTLMapT_eastl::hash_map_unsigned_int_SP::tAnimalStage_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int(SP::cIObjectDatabaseIStream *this, void *param_1)

{
  if (((param_1 != -0x11c0ae92) && (param_1 != 0x50a1fe5)) && (param_1 != 0x50a993c)) {
    this = (void *)0x0;
  }
  return this;
}


// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::hash_map<unsigned int,SP::tAnimalStage,eastl::hash<unsigned int>,eastl::equal_to<unsigned int>,eastl::allocator,0>,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
void __thiscall __thiscall SP::ReadSTLMapT_eastl::hash_map_unsigned_int_SP::tAnimalStage_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int(void *this,undefined4 *param_1,char param_2)

{
  undefined1 local_3c [56];
  
  FUN_0047fda0((void *)((int)this + 0x50),param_1);
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_004362a0(*(void **)((int)this + 0x10),local_3c);
    FUN_0044d4f0(local_3c,(float *)((int)this + 0x90));
    FUN_0044d4f0(local_3c,(float *)((int)this + 0x9c));
  }
  FUN_0047fe20(this,param_2);
  return;
}


void __fastcall __thiscall SP::cGameNounManager::GetClassNouns_SP::cGameplayMarker(int *param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float local_90 [3];
  float local_84 [3];
  float local_78;
  float local_74 [3];
  int *local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58 [9];
  float local_34;
  float local_30;
  float local_2c;
  float local_1c [3];
  float local_10 [3];
  
  local_68 = (int *)FUN_00401060();
  (**(code **)(*param_1 + 0x4c))();
  (**(code **)(*param_1 + 0x4c))();
  pfVar2 = FUN_0041db10(local_74,local_10,local_1c);
  local_64 = *pfVar2;
  local_60 = pfVar2[1];
  local_5c = pfVar2[2];
  SP::cCastingManager::UpdateAnimalStages(param_1,local_58);
  (**(code **)(*param_1 + 0x4c))();
  local_78 = 0.1;
  pfVar2 = FUN_0041dca0(local_84,&local_64,&local_78);
  pfVar2 = FUN_0041db10(local_90,local_1c,pfVar2);
  local_34 = *pfVar2;
  local_30 = pfVar2[1];
  local_2c = pfVar2[2];
  if (param_1[5] != 0) {
    iVar1 = param_1[5];
    *(float *)(iVar1 + 0xc) = *pfVar2;
    *(float *)(iVar1 + 0x10) = local_30;
    *(float *)(iVar1 + 0x14) = local_2c;
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[5];
    puVar4 = local_58;
    puVar5 = (undefined4 *)(iVar1 + 0x1c);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))();
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))();
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))();
    (**(code **)(*param_1 + 0x38))();
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))();
  }
  if (param_1[6] != 0) {
    iVar1 = param_1[6];
    *(float *)(iVar1 + 0xc) = local_34;
    *(float *)(iVar1 + 0x10) = local_30;
    *(float *)(iVar1 + 0x14) = local_2c;
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[6];
    puVar4 = local_58;
    puVar5 = (undefined4 *)(iVar1 + 0x1c);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 2;
    *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    iVar1 = param_1[6];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))();
    iVar1 = param_1[6];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))();
    iVar1 = param_1[6];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))();
    (**(code **)(*param_1 + 0x3c))();
    iVar1 = param_1[6];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    (**(code **)(*local_68 + 0x18))();
  }
  return;
}











// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
// [PDB] SP::cCastingManager::UpdateAnimalStages - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cCastingManager::UpdateAnimalStages(SP::cCastingManager *this, unsigned int param_1, unsigned int param_2)

{
  float local_10;
  float local_c;
  float local_8;
  
  if (param_2 == '\0') {
    *param_1 = *(float *)((int)this + 0x90);
    param_1[1] = *(float *)((int)this + 0x94);
    param_1[2] = *(float *)((int)this + 0x98);
  }
  else {
    local_10 = *(float *)((int)this + 0x90);
    local_c = *(float *)((int)this + 0x94);
    local_8 = *(float *)((int)this + 0x98);
    FUN_0044d4f0((void *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8),&local_10);
    *param_1 = local_10;
    param_1[1] = local_c;
    param_1[2] = local_8;
  }
  return param_1;
}


































// [PDB] SP::cCastingManager::ShutdownPools - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::ShutdownPools - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __fastcall __thiscall SP::cCastingManager::ShutdownPools(SP::cCastingManager *param_1)

{
  FUN_0047e2c0(param_1);
  *(undefined1 *)(param_1 + 0x5c) = 0;
  return;
}




// [PDB] SP::cCastingManager::ShutdownPools - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::ShutdownPools - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __fastcall __thiscall SP::cCastingManager::ShutdownPools(SP::cCastingManager *param_1)

{
  FUN_0047d6a0(param_1);
  *param_1 = &PTR_FUN_013ef3d0;
  param_1[1] = &PTR_LAB_013ef3c0;
  param_1[0x14] = 0;
  param_1[0x15] = DAT_015d5888;
  param_1[0x16] = DAT_015d588c;
  param_1[0x17] = DAT_015d5890;
  param_1[0x18] = DAT_015d5954;
  param_1[0x19] = DAT_015d5958;
  param_1[0x1a] = DAT_015d595c;
  param_1[0x1b] = 0x3bc16bcd;
  param_1[0x1c] = 0xe864ba60;
  param_1[0x1e] = 0;
  param_1[0x22] = 0xbf800000;
  param_1[0x23] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  return param_1;
}




// [PDB] SP::cCastingManager::ShutdownPools - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::ShutdownPools - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __thiscall SP::cCastingManager::ShutdownPools(SP::cCastingManager * pThis)

{
  return 0x50a2ed2;
}







// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __fastcall __thiscall SP::cCastingManager::UpdateTribes(SP::cCastingManager *param_1)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float local_8c [3];
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74 [3];
  undefined1 local_68 [24];
  float local_50;
  float local_4c;
  ushort local_48;
  short local_46;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34 [9];
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)((int)param_1 + 0x10) != 0) {
    FUN_0044ae00(*(void **)((int)param_1 + 0x10),local_68,2,'\0','\0');
    FUN_00409930(&local_48);
    puVar4 = &DAT_015d5908;
    puVar5 = local_34;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    local_44 = DAT_015d5a38;
    local_40 = DAT_015d5a3c;
    local_3c = DAT_015d5a40;
    local_48 = local_48 | 6;
    local_38 = 0x3f800000;
    local_46 = local_46 + 3;
    FUN_00409dd0(local_68,&local_48);
    SP::cCastingManager::UpdateTribes(param_1,(uint *)local_74,'\0');
    local_4c = 100.0;
    local_80 = DAT_015d5a38;
    local_7c = DAT_015d5a3c;
    local_78 = DAT_015d5a40;
    pfVar1 = FUN_0041dca0(local_8c,local_74,&local_4c);
    local_10 = *pfVar1;
    local_c = pfVar1[1];
    local_8 = pfVar1[2];
    uVar2 = SP::cCity::NotifyWallDataChange(&local_10,&local_80,(int)local_68,&local_50);
    if ((uVar2 & 0xff) == 0) {
      *(undefined4 *)((int)param_1 + 0x98) = 0;
    }
    else {
      *(float *)((int)param_1 + 0x98) =
           *(float *)((int)param_1 + 0x84) - (1.0 - local_50) * local_4c;
    }
  }
  return;
}




// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __thiscall SP::cCastingManager::UpdateTribes(SP::cCastingManager *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401070();
  *param_1 = *(undefined4 *)(iVar1 + 0xa8);
  param_1[1] = *(undefined4 *)(iVar1 + 0xac);
  param_1[2] = *(undefined4 *)(iVar1 + 0xb0);
  return param_1;
}













// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __fastcall __thiscall SP::cCastingManager::UpdateTribes(SP::cCastingManager *param_1)

{
  float10 fVar1;
  undefined4 local_24;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x91) == '\0') {
    local_8 = 1.0;
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x28) != 0) {
      fVar1 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(*(int *)(*(int *)(param_1 + 0x10) + 0x28));
      if (fVar1 == (float10)0) {
        local_24 = 1.0;
      }
      else {
        fVar1 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(*(int *)(*(int *)(param_1 + 0x10) + 0x28));
        local_24 = (float)(fVar1 * (float10)0.5);
      }
      local_8 = local_24;
    }
    fVar1 = ((float10)0.05 * (float10)local_8 + (float10)*(float *)(param_1 + 0x78)) *
            (float10)*(float *)(*(int *)(param_1 + 0x10) + 0x1d8) *
            (float10)*(float *)(param_1 + 0x84);
  }
  else {
    fVar1 = (float10)*(float *)(param_1 + 0x94) *
            (float10)*(float *)(*(int *)(param_1 + 0x10) + 0x1d8);
  }
  return fVar1;
}







// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __fastcall __thiscall SP::cCastingManager::UpdateTribes(SP::cCastingManager *param_1)

{
  float10 fVar1;
  float local_34;
  float local_1c;
  float local_18 [3];
  float local_c;
  int *local_8;
  
  local_c = 0.85714287;
  local_8 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if ((local_8 == (int *)0x0) || (*(int *)(param_1 + 0x14) == 0)) {
    fVar1 = (float10)0;
  }
  else {
    fVar1 = FUN_00435c00(*(int *)(param_1 + 0x10));
    if (fVar1 == (float10)0) {
      local_34 = 1.0;
    }
    else {
      fVar1 = FUN_00435c00(*(int *)(param_1 + 0x10));
      local_34 = (float)(fVar1 * (float10)0.5);
    }
    local_18[0] = 0.0;
    local_1c = 0.0;
    (**(code **)(*local_8 + 0x80))
              (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x74),local_18,&local_1c,0)
    ;
    fVar1 = SP::cCastingManager::UpdateTribes(param_1);
    fVar1 = (float10)((local_1c - local_18[0]) * (float)fVar1 * 0.333 * (1.0 / local_34) * local_c +
                     local_18[0]);
  }
  return fVar1;
}




// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __fastcall __thiscall SP::cCastingManager::UpdateTribes(SP::cCastingManager *param_1)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x74) != 0)) {
    fVar1 = *(float *)(param_1 + 0x8c);
    if (1.5258789e-05 < ABS(fVar1 - *(float *)(param_1 + 0x88))) {
      uVar3 = SP::cCastingManager::HandleMessage(param_1);
      if ((uVar3 & 0xff) == 0) {
        *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
      }
      else {
        *(float *)(param_1 + 0x88) = fVar1;
        (**(code **)(*piVar2 + 0x74))
                  (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x74),fVar1,0);
        (**(code **)(*piVar2 + 0x10c))(*(undefined4 *)(param_1 + 0x14),0);
      }
    }
  }
  return;
}




// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
// [PDB] SP::cCastingManager::UpdateTribes - see headers/SP/cCastingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCastingManager *; void)
void __fastcall __thiscall SP::cCastingManager::UpdateTribes(SP::cCastingManager *param_1)

{
  float10 fVar1;
  
  if ((*(int *)(*(int *)(param_1 + 0x10) + 0x18) != 0) && (*(int *)(param_1 + 0x74) != 0)) {
    fVar1 = SP::cCastingManager::UpdateTribes(param_1);
    *(float *)(param_1 + 0x8c) = (float)fVar1;
  }
  return;
}













