// [PDB] rw::math::fpu::Vector2Template<float,0>::operator[] - see headers/rw/math/fpu/Vector2Template_float_0_.h
// [PDB] authentic signature: thiscall float * (this: rw::math::fpu::Vector2Template<float,0> *; int)
// [PDB] rw::math::fpu::Vector2Template<float,0>::operator[] - see headers/rw/math/fpu/Vector2Template_float_0_.h
// [PDB] authentic signature: thiscall float * (this: rw::math::fpu::Vector2Template<float,0> *; int)
float * __thiscall rw::math::fpu::Vector2Template_float_0_::operator(rw::math::fpu::Vector2Template<float,0> *this, int param_1)

{
  void *this_00;
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_314;
  int local_30c;
  int local_308;
  int local_304;
  int local_300;
  int local_2fc;
  int local_2f8;
  float local_2f4 [3];
  float local_2e8 [3];
  float local_2dc [3];
  float local_2d0 [3];
  float local_2c4 [3];
  float local_2b8 [3];
  int local_2ac;
  int local_2a8;
  int local_2a4;
  int local_2a0;
  int local_29c;
  int local_298;
  float local_294 [3];
  float local_288 [3];
  float local_27c [3];
  float local_270 [3];
  float local_264 [3];
  float local_258 [3];
  int local_24c;
  int local_248;
  int local_244;
  int local_240;
  int local_23c;
  int local_238;
  float local_234 [3];
  float local_228 [3];
  float local_21c [3];
  float local_210 [3];
  float local_204 [3];
  float local_1f8 [3];
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  float local_1d4 [3];
  float local_1c8 [3];
  float local_1bc [3];
  float local_1b0 [3];
  float local_1a4 [3];
  float local_198;
  float local_194;
  float local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  float local_174 [3];
  float local_168 [3];
  float local_15c [3];
  float local_150;
  float local_14c;
  float local_148;
  float local_144 [3];
  float local_138;
  float local_134;
  float local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  float local_114 [3];
  float local_108 [3];
  float local_fc [3];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4 [3];
  float local_d8;
  float local_d4;
  float local_d0;
  undefined1 local_cc [24];
  int local_b4;
  int local_b0;
  ushort local_ac;
  short local_aa;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_98 [9];
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  float local_64 [6];
  float local_4c [3];
  float local_40 [3];
  float local_34 [3];
  float local_28 [3];
  float local_1c [3];
  float local_10 [3];
  
  local_314 = 8;
  do {
    local_314 = local_314 + -1;
  } while (-1 < local_314);
  pfVar1 = local_64;
  this_00 = FUN_0044ae00(param_1,local_cc,1,'\0','\0');
  FUN_00466320(this_00,pfVar1);
  FUN_00409930(&local_ac);
  local_a8 = *(undefined4 *)((int)param_1 + 0x48);
  local_a4 = *(undefined4 *)((int)param_1 + 0x4c);
  local_a0 = *(undefined4 *)((int)param_1 + 0x50);
  puVar3 = (undefined4 *)((int)param_1 + 0x60);
  puVar4 = local_98;
  /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
  local_ac = local_ac | 6;
  local_aa = local_aa + 2;
  for (local_b0 = 0; local_b0 < 8; local_b0 = local_b0 + 1) {
    FUN_0044d4f0(&local_ac,local_64 + local_b0 * 3);
  }
  for (local_b4 = 0; local_b4 < 0x18; local_b4 = local_b4 + 1) {
    FUN_00473f30((void *)((int)this + 0x3c),&DAT_015d4104);
  }
  local_68 = 0;
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_64);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_64 + 3);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_4c);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_40);
  pfVar1 = FUN_0041db10(local_e4,local_40,local_64 + 3);
  local_d8 = *pfVar1;
  local_d4 = pfVar1[1];
  local_d0 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_fc,local_64,local_64 + 3);
  local_f0 = *pfVar1;
  local_ec = pfVar1[1];
  local_e8 = pfVar1[2];
  pfVar1 = eastl::CharStringUninitializedFillN(local_108,&local_f0,&local_d8);
  pfVar1 = FUN_00436ce0(local_114,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  local_118 = local_68 + 2;
  FUN_00454860(this,&local_118);
  local_11c = local_68 + 1;
  FUN_00454860(this,&local_11c);
  local_120 = local_68;
  FUN_00454860(this,&local_120);
  local_124 = local_68 + 1;
  FUN_00454860(this,&local_124);
  local_128 = local_68 + 2;
  FUN_00454860(this,&local_128);
  local_12c = local_68 + 3;
  FUN_00454860(this,&local_12c);
  local_68 = local_68 + 4;
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_64 + 3);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_28);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_40);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_10);
  pfVar1 = FUN_0041db10(local_144,local_10,local_28);
  local_138 = *pfVar1;
  local_134 = pfVar1[1];
  local_130 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_15c,local_64 + 3,local_28);
  local_150 = *pfVar1;
  local_14c = pfVar1[1];
  local_148 = pfVar1[2];
  pfVar1 = eastl::CharStringUninitializedFillN(local_168,&local_150,&local_138);
  pfVar1 = FUN_00436ce0(local_174,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  local_178 = local_68 + 2;
  FUN_00454860(this,&local_178);
  local_17c = local_68 + 1;
  FUN_00454860(this,&local_17c);
  local_180 = local_68;
  FUN_00454860(this,&local_180);
  local_184 = local_68 + 1;
  FUN_00454860(this,&local_184);
  local_188 = local_68 + 2;
  FUN_00454860(this,&local_188);
  local_18c = local_68 + 3;
  FUN_00454860(this,&local_18c);
  local_68 = local_68 + 4;
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_28);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_34);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_10);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_1c);
  pfVar1 = FUN_0041db10(local_1a4,local_1c,local_34);
  local_198 = *pfVar1;
  local_194 = pfVar1[1];
  local_190 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_1bc,local_28,local_34);
  FUN_004098a0(local_1b0,pfVar1);
  pfVar1 = eastl::CharStringUninitializedFillN(local_1c8,local_1b0,&local_198);
  pfVar1 = FUN_00436ce0(local_1d4,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  local_1d8 = local_68 + 2;
  FUN_00454860(this,&local_1d8);
  local_1dc = local_68 + 1;
  FUN_00454860(this,&local_1dc);
  local_1e0 = local_68;
  FUN_00454860(this,&local_1e0);
  local_1e4 = local_68 + 1;
  FUN_00454860(this,&local_1e4);
  local_1e8 = local_68 + 2;
  FUN_00454860(this,&local_1e8);
  local_1ec = local_68 + 3;
  FUN_00454860(this,&local_1ec);
  local_68 = local_68 + 4;
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_40);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_10);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_4c);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_1c);
  pfVar1 = FUN_0041db10(local_204,local_1c,local_10);
  FUN_004098a0(local_1f8,pfVar1);
  pfVar1 = FUN_0041db10(local_21c,local_40,local_10);
  FUN_004098a0(local_210,pfVar1);
  pfVar1 = eastl::CharStringUninitializedFillN(local_228,local_210,local_1f8);
  pfVar1 = FUN_00436ce0(local_234,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  local_238 = local_68 + 2;
  FUN_00454860(this,&local_238);
  local_23c = local_68 + 1;
  FUN_00454860(this,&local_23c);
  local_240 = local_68;
  FUN_00454860(this,&local_240);
  local_244 = local_68 + 1;
  FUN_00454860(this,&local_244);
  local_248 = local_68 + 2;
  FUN_00454860(this,&local_248);
  local_24c = local_68 + 3;
  FUN_00454860(this,&local_24c);
  local_68 = local_68 + 4;
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_34);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_64);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_1c);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_4c);
  pfVar1 = FUN_0041db10(local_264,local_4c,local_64);
  FUN_004098a0(local_258,pfVar1);
  pfVar1 = FUN_0041db10(local_27c,local_34,local_64);
  FUN_004098a0(local_270,pfVar1);
  pfVar1 = eastl::CharStringUninitializedFillN(local_288,local_270,local_258);
  pfVar1 = FUN_00436ce0(local_294,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  local_298 = local_68 + 2;
  FUN_00454860(this,&local_298);
  local_29c = local_68 + 1;
  FUN_00454860(this,&local_29c);
  local_2a0 = local_68;
  FUN_00454860(this,&local_2a0);
  local_2a4 = local_68 + 1;
  FUN_00454860(this,&local_2a4);
  local_2a8 = local_68 + 2;
  FUN_00454860(this,&local_2a8);
  local_2ac = local_68 + 3;
  FUN_00454860(this,&local_2ac);
  local_68 = local_68 + 4;
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_64);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_34);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_64 + 3);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),local_28);
  pfVar1 = FUN_0041db10(local_2c4,local_28,local_34);
  FUN_004098a0(local_2b8,pfVar1);
  pfVar1 = FUN_0041db10(local_2dc,local_64,local_34);
  FUN_004098a0(local_2d0,pfVar1);
  pfVar1 = eastl::CharStringUninitializedFillN(local_2e8,local_2d0,local_2b8);
  pfVar1 = FUN_00436ce0(local_2f4,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),&local_74);
  local_2f8 = local_68 + 2;
  FUN_00454860(this,&local_2f8);
  local_2fc = local_68 + 1;
  FUN_00454860(this,&local_2fc);
  local_300 = local_68;
  FUN_00454860(this,&local_300);
  local_304 = local_68 + 1;
  FUN_00454860(this,&local_304);
  local_308 = local_68 + 2;
  FUN_00454860(this,&local_308);
  local_30c = local_68 + 3;
  FUN_00454860(this,&local_30c);
  return;
}


// [PDB] eastl::vector<SP::cBlobInfo,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_SP__cBlobInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cBlobInfo,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cBlobInfo,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_SP__cBlobInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cBlobInfo,eastl::sp_vector_allocator> *; void)
void __cdecl eastl::vector_SP::cBlobInfo_eastl::sp_vector_allocator_::push_back(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  wchar_t *pwVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  undefined4 *local_43c;
  undefined4 *local_434;
  int *local_404;
  undefined4 local_3f8;
  undefined4 local_3f4;
  undefined4 *local_3f0;
  char *local_3ec [4];
  undefined4 *local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  byte local_3d0 [56];
  undefined4 local_398;
  undefined4 local_394;
  char *local_390 [4];
  char *local_380 [4];
  int *local_370;
  int *local_36c;
  int *local_35c;
  undefined4 *local_358;
  undefined4 *local_354;
  int *local_350;
  undefined4 *local_34c;
  undefined4 local_348;
  wchar_t local_344 [262];
  int *local_138;
  int local_134 [42];
  uint local_8c [30];
  short *local_14 [4];
  
  pwVar9 = (wchar_t *)0x0;
  pwVar8 = local_344;
  pwVar7 = (wchar_t *)0x0;
  pwVar6 = (wchar_t *)0x0;
  pwVar2 = (wchar_t *)FUN_004ae000(param_1);
  FUN_00930180(pwVar2,pwVar6,pwVar7,pwVar8,pwVar9);
  FUN_00473020(local_14,0,L"%ls/%ls");
  SP::cAStar::ProcessQueue(local_134);
  SP::cAStar::ProcessQueue(local_8c);
  SP::GameCameraUtilities::CameraCollidesWithCommunityObjects(local_134,local_14[0]);
  FUN_005001c0();
  local_138 = (int *)0x0;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar4 = FUN_0041d870((int *)&local_138);
  cVar1 = (**(code **)(*piVar3 + 0x2c))(*param_3,param_3[2],piVar4);
  if (cVar1 != '\0') {
    local_348 = 0xf9efbb;
    local_34c = (undefined4 *)0x0;
    cVar1 = (**(code **)(*local_138 + 0x24))(0xf9efbb,&local_34c);
    if (cVar1 != '\0') {
      if ((*(short *)((int)local_34c + 0x12) == 0x20) || (*(short *)((int)local_34c + 0x12) == 0x10)
         ) {
        local_354 = FUN_00446ff0(local_34c);
      }
      else {
        local_354 = (undefined4 *)SP::cCivilization::AddCity();
      }
      local_350 = (int *)0x0;
      piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
      piVar4 = FUN_0041d870((int *)&local_350);
      cVar1 = (**(code **)(*piVar3 + 0xc))(local_354,piVar4,0,0,0,0);
      if (cVar1 != '\0') {
        FUN_00409930((undefined2 *)local_3d0);
        SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_370);
        local_35c = local_350;
        puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x100,"Graphics",0);
        if (puVar5 == (undefined4 *)0x0) {
          local_434 = (undefined4 *)0x0;
        }
        else {
          local_434 = FUN_00740e90(puVar5);
        }
        if (local_434 != (undefined4 *)0x0) {
          local_434[1] = local_434[1] + 1;
        }
        puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xa0,"Graphics",0);
        if (puVar5 == (undefined4 *)0x0) {
          local_43c = (undefined4 *)0x0;
        }
        else {
          local_43c = (undefined4 *)FUN_007400f0(puVar5);
        }
        local_3dc = local_43c;
        if (local_43c != (undefined4 *)0x0) {
          local_43c[1] = local_43c[1] + 1;
        }
        eastl::vector_enum_SP::cHerd::eTriState_eastl::sp_vector_allocator_::DoInsertValues(local_434,local_35c);
        FUN_0073a800(local_3dc,'\0','\0');
        FUN_00742db0(local_3dc,local_35c);
        FUN_0073ab40(local_434,local_3dc);
        FUN_00743270(local_434,local_3d0,&local_370);
        for (local_404 = local_370; local_404 != local_36c; local_404 = local_404 + 1) {
          EA::AutoRefCount_SP::cSPMission_::_scalar_deleting_destructor(*local_404);
        }
        SP::cGameInputManager::SetCurrentState(local_134,1,0);
        FUN_00466e20(local_8c,local_134,(int *)&local_370);
        FUN_00501200((int)local_134);
        local_3f8 = 0xffffffff;
        local_3f4 = 0xffffffff;
        local_398 = 0xffffffff;
        local_394 = 0xffffffff;
        local_3d8 = 0xffffffff;
        local_3d4 = 0xffffffff;
        piVar3 = (int *)FUN_0067dd40();
        (**(code **)(*piVar3 + 0xbc))(&local_3f8);
        piVar3 = (int *)SP::cBuildingCityHall::Write();
        puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))(local_3f8,local_3f4);
        piVar3 = (int *)FUN_0067dd40();
        (**(code **)(*piVar3 + 0xb8))(&local_398);
        piVar3 = (int *)SP::cBuildingCityHall::Write();
        local_3f0 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))(local_398,local_394);
        piVar3 = (int *)FUN_0067dd40();
        (**(code **)(*piVar3 + 0xb4))(&local_3d8);
        piVar3 = (int *)SP::cBuildingCityHall::Write();
        local_358 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))(local_3d8,local_3d4);
        FUN_00472f50(local_3ec,0,"%ls/%ls_Diffuse.tga");
        if ((*(byte *)(puVar5 + 1) & 1) == 0) {
          piVar3 = (int *)FUN_0067dd60();
          (**(code **)(*piVar3 + 0x34))(puVar5);
        }
        SP::cDefaultBeamProjectileView::HandleSimulationUpdate(local_3ec[0],(int *)*puVar5);
        FUN_00472f50(local_390,0,"%ls/%ls_NormalMap.tga");
        if ((*(byte *)(local_3f0 + 1) & 1) == 0) {
          piVar3 = (int *)FUN_0067dd60();
          (**(code **)(*piVar3 + 0x34))(local_3f0);
        }
        SP::cDefaultBeamProjectileView::HandleSimulationUpdate(local_390[0],(int *)*local_3f0);
        FUN_00472f50(local_380,0,"%ls/%ls_BakeInfoMap.tga");
        if ((*(byte *)(local_358 + 1) & 1) == 0) {
          piVar3 = (int *)FUN_0067dd60();
          (**(code **)(*piVar3 + 0x34))(local_358);
        }
        SP::cDefaultBeamProjectileView::HandleSimulationUpdate(local_380[0],(int *)*local_358);
        anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)local_380);
        anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)local_390);
        anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)local_3ec);
        if (local_3dc != (undefined4 *)0x0) {
          eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_3dc);
        }
        if (local_434 != (undefined4 *)0x0) {
          eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_434);
        }
        FUN_0041eb80((int *)&local_370);
      }
      if (local_350 != (int *)0x0) {
        (**(code **)(*local_350 + 4))();
      }
    }
  }
  if (local_138 != (int *)0x0) {
    (**(code **)(*local_138 + 4))();
  }
  SP::cAStar::ProcessQueue(local_8c);
  SP::cAStar::ProcessQueue(local_134);
  FUN_004237d0((int *)local_14);
  return;
}


