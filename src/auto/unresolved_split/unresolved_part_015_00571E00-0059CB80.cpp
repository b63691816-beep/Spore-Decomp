int __cdecl FUN_00571e00(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  return (int)psVar2 - (int)param_1 >> 1;
}


undefined4 * __cdecl FUN_00571e20(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)((int)param_1 + param_2 * 2);
  if (param_1 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)param_1)) >> 1) + 1;
    for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_1 = CONCAT22(param_3,param_3);
      param_1 = param_1 + 1;
    }
    for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined2 *)param_1 = param_3;
      param_1 = (undefined4 *)((int)param_1 + 2);
    }
  }
  return puVar1;
}


LARGE_INTEGER FUN_00571e60(void)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  return (LARGE_INTEGER)local_8.QuadPart;
}


void __fastcall FUN_00571e80(DWORD *param_1)

{
  undefined8 uVar1;
  LARGE_INTEGER local_8;
  
  if (param_1[4] == 1) {
    uVar1 = rdtsc();
    *param_1 = (DWORD)uVar1;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[1] = (DWORD)((ulonglong)uVar1 >> 0x20);
    return;
  }
  QueryPerformanceCounter(&local_8);
  *param_1 = local_8.s.LowPart;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = local_8.s.HighPart;
  return;
}


void __cdecl FUN_00571ed0(uint param_1)

{
  SP::sBackgroundMapLookupColor(&DAT_01601760,param_1);
  return;
}


void __fastcall FUN_00571ee0(void *param_1)

{
  if ((*(byte *)((int)param_1 + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(param_1,'\0');
  }
  return;
}


uint __fastcall FUN_00571ef0(int param_1)

{
  if ((*(byte *)(param_1 + 0x10) & 0x30) != 0) {
    return *(uint *)(param_1 + 8);
  }
  return (uint)(*(short *)(param_1 + 0x12) != 0);
}


void __cdecl FUN_00571f10(int *param_1,char param_2)

{
  param_2 = param_2 != '\0';
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&param_2,1);
  return;
}


int * __cdecl FUN_00571f40(int *param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  param_1 = (int *)*param_2;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar2,(uint *)&param_1,1,0);
  return piVar1;
}


void FUN_00571f80(void)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)cSPUIMinimapWin::DoMessage();
  if (piVar1 != (int *)0x0) {
    uVar3 = 0x3475365;
    (**(code **)(*piVar1 + 0x38))(0x3475365);
    uVar2 = 0x3475381;
    (**(code **)(*piVar1 + 0x40))(0x3475381,unaff_retaddr);
    (**(code **)(*piVar1 + 0x40))(0x3475385,unaff_ESI);
    (**(code **)(*piVar1 + 0x3c))(0x3475391,uVar3);
    (**(code **)(*piVar1 + 0x3c))(0x3475395,unaff_retaddr);
    (**(code **)(*piVar1 + 0x3c))(0x3475398,uVar2);
                    // WARNING: Could not recover jumptable at 0x0057200e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))();
    return;
  }
  return;
}


void FUN_00572020(void)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)cSPUIMinimapWin::DoMessage();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))(0x347536b);
    (**(code **)(*piVar1 + 0x40))(0x3475385,unaff_retaddr);
    (**(code **)(*piVar1 + 0x40))(0x34753a0,unaff_ESI);
                    // WARNING: Could not recover jumptable at 0x00572068. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))();
    return;
  }
  return;
}


void __cdecl FUN_00572070(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar2 = (int *)cSPUIMinimapWin::DoMessage();
  if ((piVar2 != (int *)0x0) && (param_3 != (char *)0x0)) {
    (**(code **)(*piVar2 + 0x38))(0x347537a);
    (**(code **)(*piVar2 + 0x40))(0x3475385,unaff_retaddr);
    (**(code **)(*piVar2 + 0x40))(0x34753a7,unaff_ESI);
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    (**(code **)(*piVar2 + 0x4c))(0x34753b0,param_3,pcVar3 + (1 - (int)(param_3 + 1)));
                    // WARNING: Could not recover jumptable at 0x005720e3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x58))();
    return;
  }
  return;
}


void __cdecl FUN_005720f0(int param_1)

{
  DAT_016fa38c = DAT_016fa38c | 0x10000;
  DAT_016f923c = (uint)(param_1 == 0) * 4 + 4;
  return;
}


undefined4 __cdecl FUN_00572110(uint param_1)

{
  if (param_1 < 0x3d97a8e5) {
    if (param_1 == 0x3d97a8e4) {
      return DAT_0150ce74;
    }
    if (param_1 == 0x2399be55) {
      return DAT_0150ce7c;
    }
    if (param_1 == 0x24682294) {
      return DAT_0150ce80;
    }
  }
  else {
    if (param_1 == 0x438f6347) {
      return DAT_0150ce88;
    }
    if (param_1 == 0x476a98c7) {
      return DAT_0150ce84;
    }
  }
  return DAT_0150ce78;
}


void FUN_00572160(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_015dac14;
  *param_1 = DAT_015dac10;
  uVar2 = DAT_015dac18;
  param_1[1] = uVar1;
  uVar1 = DAT_015dac1c;
  param_1[2] = uVar2;
  param_1[3] = uVar1;
  return;
}


void __thiscall FUN_00572190(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x48);
  param_1[1] = *(undefined4 *)((int)this + 0x4c);
  uVar1 = *(undefined4 *)((int)this + 0x54);
  param_1[2] = *(undefined4 *)((int)this + 0x50);
  param_1[3] = uVar1;
  return;
}


void __thiscall FUN_00572450(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *(undefined4 *)((int)this + 0x270) = *param_1;
  *(undefined4 *)((int)this + 0x274) = param_1[1];
  *(undefined4 *)((int)this + 0x260) = *param_2;
  *(undefined4 *)((int)this + 0x264) = param_2[1];
  *(undefined4 *)((int)this + 0x268) = *param_3;
  *(undefined4 *)((int)this + 0x26c) = param_3[1];
  return;
}


void __fastcall FUN_005725a0(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  return;
}


void __thiscall FUN_005725b0(void *this,int param_1)

{
  *(int *)this = param_1;
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    UNLOCK();
  }
  return;
}


int __cdecl FUN_00572930(ushort *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    uVar1 = *param_1;
    if (uVar1 < 0x100) {
      iVar3 = tolower(uVar1 & 0xff);
      uVar1 = (ushort)iVar3;
    }
    uVar2 = *param_2;
    if (uVar2 < 0x100) {
      iVar3 = tolower(uVar2 & 0xff);
      uVar2 = (ushort)iVar3;
    }
    if (uVar1 != uVar2) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  }
  return (-(uint)(uVar1 < uVar2) & 0xfffffffe) + 1;
}


void __fastcall FUN_00572ae0(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_LAB_014774a8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return;
}


float10 __cdecl FUN_00572cf0(float param_1,undefined4 param_2,undefined4 *param_3,float *param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  float local_58;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_2c [12];
  uint uStack_20;
  float fStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  fVar3 = DAT_015e5024;
  local_58 = 0.0;
  local_50 = DAT_015e5028;
  local_4c = DAT_015e502c;
  if (param_1 != 0.0) {
    piVar1 = *(int **)((int)param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      local_48 = *param_3;
      local_44 = param_3[1];
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar5 = (uint)local_4 >> 8;
      local_34 = 0x43fa0000;
      local_40 = 0xc1200000;
      local_4 = (float)CONCAT31((uint3)uVar5 & 0xffff00,4);
      local_3c = local_48;
      local_38 = local_44;
      if (*(int *)((int)param_1 + 0x31c) != 2) {
        if (param_4 != (float *)0x0) {
          *param_4 = DAT_015e5024;
          param_4[1] = DAT_015e5028;
          param_4[2] = DAT_015e502c;
        }
        iVar6 = FUN_0059cac0(*(int *)((int)param_1 + 0x360));
        if (iVar6 != 0) {
          return (float10)*(float *)(iVar6 + 0x34);
        }
        return (float10)0;
      }
      piVar4 = (int *)SP::cBuildingCityHall::Write();
      uVar5 = (**(code **)(*piVar4 + 0x28))(0x26f3933,0);
      if (uVar5 < 0x40) {
        (&uStack_20)[uVar5 >> 5] = (&uStack_20)[uVar5 >> 5] | 1 << ((byte)uVar5 & 0x1f);
      }
      fVar7 = FUN_00628a40(*(int *)((int)param_1 + 0x7c));
      local_4 = (float)fVar7;
      iVar6 = (**(code **)(*piVar1 + 0x24))
                        (&local_44,&local_50,0,local_2c,&stack0xffffffa4,&uStack_20,0,0);
      if (iVar6 != 0) {
        local_58 = fStack_1c + param_1;
      }
    }
    fVar2 = 1.0 / SQRT(fVar3 * fVar3 + local_4c * local_4c + local_50 * local_50);
    if (param_4 != (float *)0x0) {
      *param_4 = fVar2 * fVar3;
      param_4[1] = fVar2 * local_50;
      param_4[2] = fVar2 * local_4c;
    }
  }
  return (float10)local_58;
}


undefined4 __fastcall FUN_00573050(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1cc);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x34));
  }
  return 1;
}


uint __thiscall FUN_00573070(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  uint uVar6;
  char cVar7;
  bool bVar8;
  
  iVar1 = *(int *)(param_1 + 0x18);
  cVar7 = '\0';
  iVar4 = FUN_00432f10(iVar1);
  iVar5 = (**(code **)(*(int *)this + 0x44))();
  if (iVar4 != iVar5) {
    cVar7 = '\x01';
    iVar4 = (**(code **)(*(int *)this + 0x44))();
    if (iVar4 < -0x1b93c7e1) {
      if (iVar4 == -0x1b93c7e2) {
LAB_005731c2:
        if ((iVar1 != -0x615cfce6) || (cVar3 = eastl::hashtable_iterator_eastl::pair_unsigned_int_const_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_float_0_0(param_1,0xe46c381e,'\0'), cVar3 == '\0')
           ) goto LAB_0057322d;
      }
      else if (iVar4 < -0x43efbe19) {
        if (iVar4 == -0x43efbe1a) {
          if (((iVar1 != 0x7d433fad) && (iVar1 != -0x98f55bd)) && (iVar1 != -0x65282b56)) {
            bVar8 = iVar1 == -0x43efbe1a;
LAB_00573229:
            if (!bVar8) goto LAB_0057322d;
          }
        }
        else if (iVar4 == -0x6520ff57) {
          if ((iVar1 != -0x615cfce6) && (iVar1 != 0x372e2c04)) {
            bVar8 = iVar1 == -0x333ca3ba;
            goto LAB_00573229;
          }
        }
        else {
          if (iVar4 != -0x5a9a9809) goto LAB_0057322d;
          if ((((iVar1 != -0x615cfce6) && (iVar1 != 0x372e2c04)) && (iVar1 != -0x333ca3ba)) &&
             (iVar1 != 0x65672ade)) {
            bVar8 = iVar1 == 0x4178b8e8;
            goto LAB_00573229;
          }
        }
      }
      else {
        if (iVar4 != -0x3ea96a26) goto LAB_0057322d;
        if (((iVar1 != -0x7069c235) && (iVar1 != 0x2a5147a9)) && (iVar1 != 0x1f2a25b6)) {
          bVar8 = iVar1 == -0x3ea96a26;
          goto LAB_00573229;
        }
      }
    }
    else if (iVar4 < 0x2090a11c) {
      if (iVar4 == 0x2090a11b) {
        if (((iVar1 != 0x441cd3e6) && (iVar1 != 0x1a4e0708)) && (iVar1 != 0x449c040f)) {
          bVar8 = iVar1 == 0x2090a11b;
          goto LAB_00573229;
        }
      }
      else {
        if (iVar4 == -0x2b6fd43) goto LAB_005731c2;
        if (iVar4 != 0x156276d1) goto LAB_0057322d;
        if (iVar1 != -0x615cfce6) {
          bVar8 = iVar1 == 0x372e2c04;
          goto LAB_00573229;
        }
      }
    }
    else {
      if (iVar4 != 0x37e82da1) goto LAB_0057322d;
      if (((iVar1 != -0x615cfce6) && (iVar1 != 0x372e2c04)) && (iVar1 != -0x333ca3ba)) {
        bVar8 = iVar1 == 0x65672ade;
        goto LAB_00573229;
      }
    }
    cVar7 = '\0';
  }
LAB_0057322d:
  uVar6 = *(uint *)((int)this + 0x1cc);
  if ((uVar6 != 0) && (*(char *)(uVar6 + 0x6f) != '\0')) {
    bVar8 = FUN_006a25a0(DAT_015fd918,0x677d3ea);
    uVar6 = CONCAT31(extraout_var,bVar8);
    if ((bVar8) && (uVar6 = SP::nSpaceCheats::cCommandMission::Execute(0x10,0x3ff), (char)uVar6 != '\0')) {
      uVar2 = *(uint *)(param_1 + 0xc);
      uVar6 = *(uint *)((int)this + 0x2a8);
      bVar8 = uVar2 == uVar6;
      if (((uVar6 == 0x476a98c7) && (uVar2 == 0x24682294)) ||
         ((uVar6 == 0x24682294 && (uVar2 == 0x476a98c7)))) {
        bVar8 = true;
      }
      if ((*(char *)((int)this + 0x2f6) == '\0') && (bVar8)) goto LAB_005732a7;
    }
  }
  if (cVar7 != '\0') {
    return CONCAT31((int3)(uVar6 >> 8),cVar7);
  }
LAB_005732a7:
  uVar6 = FUN_005bf0a0((undefined4 *)(*(int *)((int)this + 0x98) + 0xc));
  if (((char)uVar6 == '\0') &&
     (uVar6 = FUN_005bf0a0((undefined4 *)(param_1 + 8)), (char)uVar6 == '\0')) {
    return uVar6;
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}


void __fastcall FUN_00573970(int param_1)

{
  undefined4 *puVar1;
  int *this;
  
  if ((*(char *)(param_1 + 0x385) != '\0') && (*(float *)(param_1 + 0x70) == 0.0)) {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
    if (puVar1 == (undefined4 *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = (int *)eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::_hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(puVar1);
      if (this != (int *)0x0) {
        (**(code **)(*this + 4))();
      }
    }
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(this,0x6581b78e,0,0,0,0,0,0,0xffffffff,0x3f800000);
    *(undefined4 *)(param_1 + 0x70) = 0x437a0000;
    if (this != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00573a02. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*this + 8))();
      return;
    }
  }
  return;
}


undefined4 __thiscall FUN_00573a60(void *this,float param_1,float param_2)

{
  int *piVar1;
  void *this_00;
  uint uVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float local_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  uint auStack_20 [7];
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  pfVar5 = &local_30;
  pfVar4 = &local_3c;
  this_00 = (void *)(**(code **)(*piVar1 + 0x58))();
  SP::cTribeInputStrategy::PrepareNPCHutMenu(this_00,param_1,param_2,pfVar4,pfVar5);
  if (*(void **)((int)this + 0x150) != (void *)0x0) {
    local_30 = local_30 - local_3c;
    fStack_2c = fStack_2c - fStack_38;
    fStack_28 = fStack_28 - fStack_34;
    fVar3 = 1.0 / SQRT(local_30 * local_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28 + 1e-08);
    uVar2 = SP::nRouter::IntersectsTreeOrObstacle(*(void **)((int)this + 0x150),1,local_3c,fStack_38,fStack_34,
                         fVar3 * local_30,fVar3 * fStack_2c,fVar3 * fStack_28,auStack_20 + 2,
                         &uStack_24,(float *)0x0,1);
    if ((char)uVar2 != '\0') goto LAB_00573bee;
  }
  piVar1 = (int *)SP::cBuildingCityHall::Write();
  auStack_20[2] = 0;
  auStack_20[3] = 0;
  auStack_20[4] = 0;
  auStack_20[5] = 0;
  auStack_20[6] = 0;
  uStack_4 = 4;
  uStack_3 = 1;
  uVar2 = (**(code **)(*piVar1 + 0x28))(0x9138fd8d,0);
  if (uVar2 < 0x40) {
    auStack_20[uVar2 >> 5] = auStack_20[uVar2 >> 5] | 1 << ((byte)uVar2 & 0x1f);
  }
  uVar2 = (**(code **)(**(int **)((int)this + 0x84) + 0x24))
                    (&stack0xffffffbc,&fStack_38,0,0,0,auStack_20,0,0);
  if (uVar2 == 0) {
    return 0;
  }
LAB_00573bee:
  return CONCAT31((int3)(uVar2 >> 8),1);
}


void __fastcall FUN_00573fb0(int param_1)

{
  char cVar1;
  int *piVar2;
  void *this;
  int iVar3;
  char cVar4;
  
  piVar2 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  cVar1 = (**(code **)(*piVar2 + 0x24))();
  if (cVar1 == '\0') {
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 0x10;
    }
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    *(int **)(param_1 + 0x5e8) = piVar2;
    *(int *)(param_1 + 0x5ec) = iVar3;
    *(undefined **)(param_1 + 0x5f0) = &DAT_013f5620;
    *(undefined4 *)(param_1 + 0x5f4) = 1;
    *(undefined4 *)(param_1 + 0x5f8) = 0;
    if ((piVar2 != (int *)0x0) && (iVar3 != 0)) {
      (**(code **)(*piVar2 + 0x24))(iVar3,0x68cd252);
    }
    iVar3 = *(int *)(param_1 + 0x98);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x14))(0x73e46f6,iVar3 + 0xc,0);
    cVar1 = FUN_005dc450(*(int *)(param_1 + 0x78));
    if (cVar1 != '\0') {
      SP::cObstacleManager::ReplaceTerrainModels(*(void **)(param_1 + 0x78),'\0');
      FUN_005de690(*(void **)(param_1 + 0x78),0,'\x01');
    }
    cVar4 = '\x01';
    cVar1 = '\0';
    this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this,cVar1,cVar4);
    FUN_00571e80((DWORD *)(param_1 + 0x5a8));
    return;
  }
  return;
}


eastl::fixed_hashtable_allocator_258_8_256_4_0_1_::fixed_hashtable_allocator_258_8_256_4_0_1(void *this,float param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  float fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  int *local_1c;
  int local_18;
  float local_14;
  float local_10;
  
  fVar4 = param_1;
  iVar3 = (*(int *)((int)this + 0x370) - *(int *)((int)this + 0x36c)) / 0x30;
  iVar6 = SP::sBackgroundMapLookupColor(&DAT_01601760,iVar3 - 1);
  iVar9 = 0;
  local_10 = 0.0;
  local_14 = -NAN;
  local_18 = 0;
  fVar10 = param_1;
  if (0 < iVar3) {
    do {
      puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
      if (puVar7 == (undefined4 *)0x0) {
        local_1c = (int *)0x0;
      }
      else {
        local_1c = (int *)eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::_hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(puVar7);
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 4))();
        }
      }
      if ((iVar3 < 3) || (local_18 != iVar6)) {
        fVar11 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_01601760);
        fVar12 = (float10)1.75;
        fVar13 = fVar11 * (float10)0.5499999523162842 + fVar12;
        fVar11 = (float10)2.299999952316284;
        if (((float10)2.299999952316284 <= fVar13) || (fVar11 = fVar13, fVar12 <= fVar13)) {
          fVar12 = fVar11;
        }
        param_1 = (float)fVar12;
      }
      else {
        fVar11 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_01601760);
        fVar12 = (float10)4.0;
        fVar13 = fVar11 * (float10)1.5 + fVar12;
        fVar11 = (float10)5.5;
        if ((fVar11 <= fVar13) || (fVar11 = fVar13, fVar12 <= fVar13)) {
          param_1 = (float)fVar11;
          local_10 = (float)fVar11;
        }
        else {
          param_1 = (float)fVar12;
          local_10 = (float)fVar12;
        }
      }
      if ((uint)fVar10 < 0x43773b7c) {
        if (fVar10 == 247.23235) goto LAB_005742be;
        if (fVar10 == 3.1869586e-36) {
          param_1 = param_1 + param_4;
        }
        else if ((fVar10 == 2.4705998e-35) || (fVar10 == 4.8541564e-18)) goto LAB_005742be;
      }
      else {
        if (((fVar10 != 7.9380025e+20) && (fVar10 != -2.3383664e+23)) && (fVar10 != -1.17174e+24))
        goto LAB_0057425d;
LAB_005742be:
        param_1 = param_1 + 0.5;
      }
LAB_0057425d:
      fVar5 = local_14;
      if (fVar4 == 3.2727035e+29) {
        do {
          uVar8 = SP::sBackgroundMapLookupColor(&DAT_01601760,6);
          switch(uVar8) {
          case 0:
            fVar10 = 3.2727035e+29;
            break;
          case 1:
            fVar10 = 3.0364704e+24;
            break;
          case 2:
            fVar10 = 5.902283e-30;
            break;
          case 3:
            fVar10 = 2.717662e+09;
            break;
          case 4:
            fVar10 = -7.7856e-08;
            break;
          case 5:
            fVar10 = -7.129372e+29;
          }
          fVar5 = fVar10;
        } while (fVar10 == local_14);
      }
      local_14 = fVar5;
      if (fVar10 == -3.3770724e-32) {
        *(undefined1 *)(iVar9 + 0x1b + *(int *)((int)this + 0x36c)) = 1;
        *(float *)(iVar9 + 0x24 + *(int *)((int)this + 0x36c)) = param_1;
      }
      else if (fVar10 == 2.3127258e+17) {
        *(undefined1 *)(iVar9 + 0x1c + *(int *)((int)this + 0x36c)) = 1;
        *(float *)(iVar9 + 0x24 + *(int *)((int)this + 0x36c)) = param_1;
      }
      else {
        eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(local_1c,fVar10,0,0,*(undefined4 *)(iVar9 + *(int *)((int)this + 0x36c)),1,
                     param_1,0,param_2,param_3);
      }
      *(undefined4 *)(iVar9 + 4 + *(int *)((int)this + 0x36c)) = 0;
      *(float *)(iVar9 + 8 + *(int *)((int)this + 0x36c)) = param_1;
      *(float *)(iVar9 + 0x20 + *(int *)((int)this + 0x36c)) = param_1;
      if (2 < iVar3) {
        *(float *)(iVar9 + 8 + *(int *)((int)this + 0x36c)) = local_10;
      }
      pfVar1 = (float *)(iVar9 + 8 + *(int *)((int)this + 0x36c));
      fVar12 = SP::cSPUISpace::AddPosseUIForUFO((int *)&DAT_01601760);
      fVar11 = (float10)1;
      fVar13 = fVar12 * (float10)3.0 + fVar11;
      fVar12 = (float10)4.0;
      if (((float10)4.0 <= fVar13) || (fVar12 = fVar13, fVar11 <= fVar13)) {
        fVar11 = fVar12;
      }
      iVar2 = *(int *)((int)this + 0x36c);
      *pfVar1 = (float)(fVar11 + (float10)*pfVar1);
      *(undefined1 *)(iVar9 + 0x1a + iVar2) = 1;
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 8))();
      }
      local_18 = local_18 + 1;
      iVar9 = iVar9 + 0x30;
    } while (local_18 < iVar3);
  }
  return;
}


void __thiscall FUN_005744b0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  
  iVar1 = FUN_00401050();
  rw::math::fpu::operator_float_0(iVar1);
  iVar1 = FUN_00401050();
  rw::math::fpu::operator_float_0(iVar1);
  if (*(int *)((int)this + 0x3c4) != 0) {
    uVar2 = SP::GetDefaultValue_unsigned_int_89736960(*(int *)((int)this + 0x3c4));
    if ((char)uVar2 != '\0') {
      iVar1 = FUN_00401050();
      iVar1 = anonymous_namespace_::GetCubemapNeighbors(iVar1);
      if (iVar1 == 0) {
        iVar1 = 1;
        uVar2 = 0x3f1eaf3;
        pvVar3 = (void *)FUN_00401050();
        eastl::intrusive_list_node::_intrusive_list_node(pvVar3,uVar2,iVar1);
      }
      else {
        iVar1 = FUN_00401050();
        EA::LimitStopwatch::IsTimeUp(iVar1);
      }
    }
  }
  if (param_1 == 0) {
    iVar1 = FUN_00401050();
    iVar1 = anonymous_namespace_::GetCubemapNeighbors(iVar1);
    if (iVar1 == 0) {
      iVar1 = 1;
      uVar2 = 0x3f1eaf1;
      pvVar3 = (void *)FUN_00401050();
      eastl::intrusive_list_node::_intrusive_list_node(pvVar3,uVar2,iVar1);
      return;
    }
    iVar1 = FUN_00401050();
    EA::LimitStopwatch::IsTimeUp(iVar1);
  }
  return;
}


void __thiscall FUN_00574990(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  uVar2 = SP::cCity::RunCitizenSimulation(*(int **)((int)this + 0x24),(int *)0x503d2f60,(int)&local_8,&local_4,
                       unaff_EDI);
  if (((char)uVar2 != '\0') && (0 < local_8)) {
    local_8 = (*(int *)((int)this + 0x4cc) + 1) % local_8;
    puVar1 = (undefined4 *)(local_4 + local_8 * 0xc);
    *(int *)((int)this + 0x4cc) = local_8;
    *param_1 = *puVar1;
    uVar2 = puVar1[2];
    param_1[1] = puVar1[1];
    param_1[2] = uVar2;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


void __fastcall FUN_00574a60(int param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  float unaff_ESI;
  float unaff_EDI;
  uint uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float afStack_c [3];
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))();
  pvVar2 = (void *)(**(code **)(*piVar1 + 0x38))();
  SP::Havok::CreateHavokEntityForObject(pvVar2,&uStack_10,&fStack_14,&uStack_18,afStack_c);
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))();
  (**(code **)(*piVar1 + 0x34))(0x3d437f9);
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))();
  pvVar2 = (void *)(**(code **)(*piVar1 + 0xc))(0x6771a60);
  if (pvVar2 != (void *)0x0) {
    uVar3 = FUN_0059ca70(*(int *)(param_1 + 0x360));
    SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsCivTransitionMiniGame(pvVar2,uVar3);
    FUN_00626b50(pvVar2,uStack_18,unaff_ESI,unaff_EDI,&fStack_14);
    SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(pvVar2,&LAB_00572f00,param_1);
  }
  return;
}


void __fastcall FUN_005754c0(int param_1)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)(param_1 + 0x434);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))(0xb1b76a19);
  sVar1 = *(short *)((int)puVar3 + 0x12);
  if ((sVar1 == 9) || (sVar1 == 0x10)) {
    if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
      puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  else {
    puVar3 = &DAT_015d1160;
  }
  (**(code **)(*piVar2 + 0x24))(0,*puVar3);
  eastl::VectorBase_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_::VectorBase_eastl::pair_unsigned_int_unsigned_int_eastl::allocator(param_1);
  return;
}


void __thiscall FUN_00575520(void *this,float param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  void *this_00;
  float fVar9;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int **)((int)this + 0x148) == (int *)0x0) {
LAB_00575545:
    bVar4 = false;
  }
  else {
    iVar6 = (**(code **)(**(int **)((int)this + 0x148) + 0xc))(0x5fde642e);
    bVar4 = true;
    if (iVar6 == 0) goto LAB_00575545;
  }
  if (*(int **)((int)this + 0x148) != (int *)0x0) {
    iVar6 = (**(code **)(**(int **)((int)this + 0x148) + 0xc))(0xbb46d99a);
    bVar5 = true;
    if (iVar6 != 0) goto LAB_0057556e;
  }
  bVar5 = false;
LAB_0057556e:
  piVar3 = *(int **)((int)this + 0x324);
  for (piVar7 = *(int **)((int)this + 800); (piVar7 != piVar3 && (*piVar7 != -0x44b92666));
      piVar7 = piVar7 + 1) {
  }
  iVar6 = FUN_00401070();
  puVar8 = (undefined4 *)(iVar6 + 0x50);
  if (((*(char *)((int)this + 0xe9) != '\0') || (bVar4)) || (bVar5)) {
    puVar8 = (undefined4 *)(iVar6 + 0x30);
  }
  else if (*(char *)((int)this + 0xe8) != '\0') {
    puVar8 = (undefined4 *)(iVar6 + 0x20);
  }
  fVar1 = (float)puVar8[3];
  uStack_18 = *puVar8;
  uStack_14 = puVar8[1];
  uStack_10 = puVar8[2];
  if (*(float *)(iVar6 + 0xb4) == 0.0) {
    param_1 = 1.0;
  }
  else {
    fVar9 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    param_1 = (fVar9 * 0.001) / *(float *)(iVar6 + 0xb4);
  }
  for (this_00 = *(void **)(*(int *)((int)this + 0x14c) + 0xe8); this_00 != (void *)0x0;
      this_00 = (void *)eastl::vector_SP::tCityAppearanceInfo_eastl::sp_vector_allocator_::size((int)this_00)) {
    fVar9 = fVar1;
    uStack_24 = uStack_18;
    uStack_20 = uStack_14;
    uStack_1c = uStack_10;
    if (this_00 == *(void **)((int)this + 0xcc)) {
      uStack_24 = *(undefined4 *)(iVar6 + 0x40);
      fVar9 = *(float *)(iVar6 + 0x4c);
      uStack_20 = *(undefined4 *)(iVar6 + 0x44);
      uStack_1c = *(undefined4 *)(iVar6 + 0x48);
      uStack_c = uStack_24;
      uStack_8 = uStack_20;
      uStack_4 = uStack_1c;
    }
    fVar2 = *(float *)(*(int *)((int)this_00 + 0x10) + 0x58);
    if (param_1 <= ABS(fVar9 - fVar2)) {
      if (fVar9 <= fVar2) {
        fVar9 = fVar2 - param_1;
      }
      else {
        fVar9 = fVar2 + param_1;
      }
    }
    FUN_00440c00(this_00,fVar9);
    FUN_00440bc0(this_00,&uStack_24);
  }
  if ((piVar7 != piVar3) && ((bVar5 || (*(char *)((int)this + 0xe9) != '\0')))) {
    FUN_005ce210(*(void **)((int)this + 0x14c),1);
    return;
  }
  FUN_005ce210(*(void **)((int)this + 0x14c),0);
  return;
}


void __fastcall FUN_00575790(int param_1)

{
  if (*(void **)(param_1 + 0xd4) != (void *)0x0) {
    FUN_0043cfc0(*(void **)(param_1 + 0xd4),0,'\x01');
  }
  return;
}


int __thiscall FUN_00576550(void *this,float *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x44))();
  if (((iVar1 != 0x465c50ba) || (*(int *)((int)this + 0x31c) != 2)) &&
     ((*param_1 - DAT_015e4f18) * (*param_1 - DAT_015e4f18) +
      (param_1[2] - DAT_015e4f20) * (param_1[2] - DAT_015e4f20) +
      (param_1[1] - DAT_015e4f1c) * (param_1[1] - DAT_015e4f1c) <
      *(float *)((int)this + 0x5a0) * *(float *)((int)this + 0x5a0))) {
    return *(int *)((int)this + 0x59c);
  }
  return 0;
}


void __fastcall FUN_00576620(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    piVar2 = (int *)(*param_1 + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}


void FUN_005767f0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  
  piVar6 = param_2;
  iVar2 = param_2[1];
  iVar3 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))();
  param_2 = (int *)(iVar2 - iVar3);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar5,(uint *)&param_2,1,0);
  pcVar4 = (char *)piVar6[1];
  for (pcVar7 = (char *)*piVar6; pcVar7 != pcVar4; pcVar7 = pcVar7 + 1) {
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
    cVar1 = *pcVar7;
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))();
    param_2 = (int *)CONCAT31(param_2._1_3_,cVar1 != '\0');
    eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar6,&param_2,1);
  }
                    // WARNING: Could not recover jumptable at 0x0057686f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))();
  return;
}


void __thiscall FUN_00576900(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)((int)this + 0x19) = *(undefined1 *)((int)param_1 + 0x19);
  *(undefined1 *)((int)this + 0x1a) = *(undefined1 *)((int)param_1 + 0x1a);
  *(undefined1 *)((int)this + 0x1b) = *(undefined1 *)((int)param_1 + 0x1b);
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return;
}


void __thiscall FUN_00577130(void *this,void *param_1)

{
  int iVar1;
  float10 fVar2;
  undefined4 local_c [3];
  
  if (*(char *)((int)this + 0x20e) != '\0') {
    if (param_1 != (void *)0x0) {
      FUN_00440b90(param_1,local_c);
      DAT_015e4eec = DAT_015e4eec + 1;
      FUN_00435f40(0x1d6253c0,0xc8b0416e,(float)DAT_015e4eec,0);
    }
    if (*(char *)((int)this + 0x20e) != '\0') {
      fVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cSPGameDataUFO_::AddGameData(*(void **)((int)this + 0x98));
      FUN_00435f40(0x1d6253c0,0xdef22b96,(float)fVar2,0);
      if (*(char *)((int)this + 0x20e) != '\0') {
        iVar1 = EA::ArgScript::cArgumentSpec::_cArgumentSpec(*(void **)((int)this + 0x98));
        FUN_00435f40(0x1d6253c0,0x5ee38119,(float)iVar1,0);
      }
    }
  }
  return;
}


void __thiscall FUN_005771f0(void *this,void *param_1)

{
  int iVar1;
  float10 fVar2;
  undefined4 local_c [3];
  
  if (*(char *)((int)this + 0x20e) != '\0') {
    if (param_1 != (void *)0x0) {
      FUN_00440b90(param_1,local_c);
      FUN_00435f40(0x1d6253c0,0xbb98bc04,(float)DAT_015e4eec,0);
    }
    if (*(char *)((int)this + 0x20e) != '\0') {
      fVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cSPGameDataUFO_::AddGameData(*(void **)((int)this + 0x98));
      FUN_00435f40(0x1d6253c0,0xdef22b96,(float)fVar2,0);
      if (*(char *)((int)this + 0x20e) != '\0') {
        iVar1 = EA::ArgScript::cArgumentSpec::_cArgumentSpec(*(void **)((int)this + 0x98));
        FUN_00435f40(0x1d6253c0,0x5ee38119,(float)iVar1,0);
      }
    }
  }
  return;
}


void __thiscall FUN_00577310(void *this,int *param_1)

{
  char cVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_24 [7];
  int *piStack_8;
  undefined4 uStack_4;
  
  if (*(int *)((int)this + 0x308) == 0) {
    pvVar2 = (void *)SP::cMeshSimplifier::Simplify(0x34,"Editor",0);
    if (pvVar2 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = SP::cDefaultAoEAreaView::MakeView(pvVar2,0xffffffff);
    }
    piVar5 = *(int **)((int)this + 0x308);
    if (piVar3 != piVar5) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)();
      }
      *(int **)((int)this + 0x308) = piVar3;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    local_24[0] = -0x7efb1b50;
    local_24[1] = 0x510a95b;
    local_24[2] = 0x40464100;
    SP::cDefaultAoEAreaView::HandleSimulationUpdate(local_24);
    local_24[3] = 0x9d1fcc2f;
    local_24[4] = 0x510a95b;
    local_24[5] = 0x40464100;
    SP::cDefaultAoEAreaView::HandleSimulationUpdate(local_24 + 3);
    local_24[6] = 0x7d708f46;
    piStack_8 = (int *)0x510a95b;
    uStack_4 = 0x40464100;
    SP::cDefaultAoEAreaView::HandleSimulationUpdate(local_24 + 6);
  }
  piVar3 = param_1;
  if (param_1 != (int *)0xffffffff) {
    param_1 = (int *)0x0;
    piVar4 = (int *)SP::cBuildingCityHall::Read();
    piVar5 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar5 + 4))();
    }
    uVar6 = DAT_0150cdd4;
    cVar1 = (**(code **)(*piVar4 + 0x2c))(piVar3,DAT_0150cdd4,&param_1);
    if (cVar1 != '\0') {
      pvVar2 = (void *)SP::cMeshSimplifier::Simplify(0x34,"Editor",0);
      if (pvVar2 == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = SP::cDefaultAoEAreaView::MakeView(pvVar2,0xffffffff);
      }
      piVar4 = *(int **)((int)this + 0x30c);
      if (piVar5 != piVar4) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)();
        }
        *(int **)((int)this + 0x30c) = piVar5;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piStack_8,0x700ed5e1,&stack0xffffffcc,piVar3,uVar6);
    }
    if (piStack_8 != (int *)0x0) {
      (**(code **)(*piStack_8 + 4))();
    }
  }
  return;
}


uint __cdecl FUN_00577b20(void *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *local_28;
  int local_24 [3];
  int local_18 [3];
  int local_c [3];
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_28 = (int *)0x0;
  FUN_00438f20(param_1,local_24,-1,0);
  FUN_00438f20(param_1,local_18,0,0);
  puVar2 = FUN_00438f20(param_1,local_c,1,0);
  piVar4 = local_28;
  if (piVar1 != (int *)0x0) {
    if (local_28 != (int *)0x0) {
      local_28 = (int *)0x0;
      (**(code **)(*piVar4 + 4))();
    }
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0xc))(param_2,&local_28,0,0,0,0);
    if ((char)puVar2 != '\0') {
      if (local_28 == (int *)0x0) goto LAB_00577c18;
      iVar3 = (**(code **)(*local_28 + 0xc))(0x3c609f8);
      if (iVar3 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)((*(int *)(iVar3 + 0x9c) - *(int *)(iVar3 + 0x98)) / 0x1d8);
        iVar5 = 0;
        if (0 < (int)puVar2) {
          piVar4 = (int *)(*(int *)(iVar3 + 0x98) + 4);
          do {
            iVar3 = *piVar4;
            if (((iVar3 == local_24[0]) || (iVar3 == local_18[0])) || (iVar3 == local_c[0])) {
              if (local_28 != (int *)0x0) {
                puVar2 = (undefined4 *)(**(code **)(*local_28 + 4))();
              }
              return CONCAT31((int3)((uint)puVar2 >> 8),1);
            }
            iVar5 = iVar5 + 1;
            piVar4 = piVar4 + 0x76;
          } while (iVar5 < (int)puVar2);
        }
      }
    }
  }
  if (local_28 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*local_28 + 4))();
  }
LAB_00577c18:
  return (uint)puVar2 & 0xffffff00;
}


cSPBoundingBox::Transform(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x18,"Editor",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


undefined4 * __thiscall FUN_00579c60(void *this,undefined4 *param_1)

{
  if (param_1 != this) {
    SP::MainBehaviorWndProc(this,(void *)*param_1,(undefined1 *)param_1[1]);
  }
  return this;
}


void __fastcall FUN_00579c80(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f56ac;
  param_1[1] = &PTR_LAB_013f56a8;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bae;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  return;
}


undefined4 * __thiscall FUN_00579ce0(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_SP::Audio::Pixie::GetToken;
  iVar1 = *(int *)((int)this + 0x1c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_0057a6d0(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f585c;
  param_1[1] = &PTR_LAB_013f5858;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &DAT_01667bae;
  return;
}


void __thiscall FUN_0057a710(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  void *this_00;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[0xc] = 0;
      *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
      LOCK();
      piVar1[1] = 0;
      UNLOCK();
      *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
      piVar1[0xe] = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1[0xc] = 0xe11332;
    piVar1[2] = 0x2ccd1d2;
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x18))(piVar1[0xc],piVar1,0,0);
    (**(code **)(*piVar1 + 8))();
  }
  else {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 0x18))(0x30c11c7,param_1,0,0);
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      this_00 = (void *)thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
      uVar3 = rw::math::fpu::AngleBetweenVectors_float_0(this_00,0x614de4c);
      if ((char)uVar3 == '\0') {
        FUN_00810660(this_00,0x614de4c,1);
      }
    }
    else {
      piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x40,"Casual",0);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[0xc] = 0;
        *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
        LOCK();
        piVar1[1] = 0;
        UNLOCK();
        *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
        piVar1[0xe] = 0;
        (**(code **)(*piVar1 + 4))();
      }
      iVar4 = *(int *)((int)this + 0x98);
      *(undefined4 *)((int)this + 0x1ec) = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)((int)this + 0x1f0) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)((int)this + 500) = *(undefined4 *)(iVar4 + 0x14);
      piVar1[2] = (int)this + 0x1ec;
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar2 + 0x18))(0x4a34c11,piVar1,0,0);
      (**(code **)(*piVar1 + 8))();
    }
    piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[0xc] = 0;
      *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
      LOCK();
      piVar1[1] = 0;
      UNLOCK();
      *piVar1 = (int)&PTR_SP::Audio::cListener::Update;
      piVar1[0xe] = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1[0xc] = 0xe11332;
    piVar1[2] = *(int *)(*(int *)((int)this + 0x1cc) + 0x1c);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x18))(piVar1[0xc],piVar1,0,0);
    iVar4 = *(int *)((int)this + 0x1cc);
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x94) != 0)) && (*(int **)(iVar4 + 0x94) != (int *)0x0))
    {
      iVar4 = (**(code **)(**(int **)(iVar4 + 0x94) + 0xc))(0x3a3aa3a);
      if (iVar4 != 0) {
        eastl::copy_backward_impl_1_std::random_access_iterator_tag_::do_copy_hkRigidBody(iVar4);
      }
    }
    (**(code **)(*piVar1 + 8))();
  }
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  piVar1 = *(int **)((int)this + 0x1cc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1cc) = 0;
    (**(code **)(*piVar1 + 8))();
  }
  piVar1 = *(int **)((int)this + 0x4bc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x4bc) = 0;
    (**(code **)(*piVar1 + 8))();
  }
  return;
}


void __fastcall FUN_0057c0e0(int *param_1)

{
  int *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_4;
  
  if (param_1[0x6a] != 1) {
    return;
  }
  if (param_1[0x68] != 0) {
    return;
  }
  if (param_1[0x69] != 0) {
    return;
  }
  if (param_1[0x66] != 0) {
    return;
  }
  iVar1 = param_1[0x12f];
  if (iVar1 == 0) {
    return;
  }
  local_4 = param_1;
  if (*(char *)(iVar1 + 0x44) == '\0') {
    this = param_1 + 0x73;
    if ((param_1[0x73] != 0) && (piVar3 = (int *)(param_1[0x73] + 0x98), *piVar3 != 0)) {
      eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_1_1_::lower_bound(&local_4,piVar3);
      SP::cCollidable::AddForce(this,(int *)&local_4);
      iVar1 = *this;
      if (*(int *)(iVar1 + 0x10) == 0) {
        iVar2 = param_1[0x12f];
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x18);
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x1c);
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x20);
      }
      iVar1 = *this;
      FUN_00579720(param_1,*(int *)(iVar1 + 0xc),*(int *)(iVar1 + 0x10),
                   *(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18));
      if (local_4 != (int *)0x0) {
        (**(code **)(*local_4 + 8))();
        param_1[0x6a] = 0;
        return;
      }
      goto LAB_0057c1d0;
    }
  }
  FUN_0057a710(param_1,iVar1);
LAB_0057c1d0:
  param_1[0x6a] = 0;
  return;
}


void __fastcall FUN_0057c1e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0x1cc) != 0) {
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x48,"Editor",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00579c80(puVar4);
    }
    piVar1 = *(int **)(param_1 + 0x4bc);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      *(int **)(param_1 + 0x4bc) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x4bc) + 0xc) =
         *(undefined4 *)(*(int *)(param_1 + 0x1cc) + 0x90);
    iVar2 = *(int *)(param_1 + 0x4bc);
    piVar5 = *(int **)(*(int *)(param_1 + 0x1cc) + 0x94);
    piVar1 = *(int **)(iVar2 + 0x10);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)();
      }
      *(int **)(iVar2 + 0x10) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *(int *)(param_1 + 0x1cc);
    iVar3 = *(int *)(param_1 + 0x4bc);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(*(int *)(param_1 + 0x4bc) + 0x14) =
         *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x58);
    *(undefined1 *)(*(int *)(param_1 + 0x4bc) + 0x44) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x4bc) + 0x45) =
         *(undefined1 *)(*(int *)(param_1 + 0x1cc) + 0x65);
  }
  return;
}


undefined1 __cdecl FUN_0057c940(int *param_1,LPCWSTR param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined *local_50;
  undefined *local_4c;
  undefined *local_48;
  undefined *local_40;
  undefined *local_3c;
  undefined2 *local_38;
  int local_30 [2];
  int iStack_28;
  int local_20;
  int local_1c;
  int iStack_18;
  int local_10 [2];
  int local_8;
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  SP::cCity::CityHallArrow(&local_50);
  if (local_50 == local_4c) goto LAB_0057caec;
  bVar6 = param_2 == (LPCWSTR)0x0;
  if (bVar6) {
    local_40 = &_Src_01667bac;
    local_3c = &_Src_01667bac;
    local_38 = &DAT_01667bae;
    ppuVar4 = &local_40;
  }
  else {
    ppuVar4 = (undefined **)eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_10,param_2,0xffffffff);
  }
  puVar2 = local_38;
  puVar1 = local_40;
  FUN_0056e2d0(&local_20,ppuVar4);
  if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
     (puVar1 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar1);
  }
  if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_10[0]);
  }
  SP::cSPUISpace::UpdateGlobal(local_30,&local_50);
  if (local_20 == local_1c) {
    cVar3 = (**(code **)*param_1)(param_4);
LAB_0057ca43:
    if (cVar3 == '\0') goto LAB_0057ca47;
LAB_0057ca7f:
    cVar3 = (**(code **)(*param_1 + 0xc))(local_30[0]);
    if (cVar3 == '\0') goto LAB_0057ca47;
    bVar6 = true;
  }
  else {
    cVar3 = (**(code **)*param_1)(local_20);
    if (DAT_015d8b53 == '\0') {
      if (cVar3 != '\0') goto LAB_0057ca7f;
    }
    else if (cVar3 != '\0') {
      cVar3 = (**(code **)(*param_1 + 8))(&DAT_013f36bc,param_4);
      goto LAB_0057ca43;
    }
LAB_0057ca47:
    bVar6 = false;
  }
  if (local_20 == local_1c) {
    if (!bVar6) goto LAB_0057caab;
LAB_0057ca9a:
    cVar3 = (**(code **)(*param_1 + 4))(param_4);
    if (cVar3 == '\0') goto LAB_0057caab;
    uVar5 = 1;
  }
  else {
    param_4 = local_20;
    if (bVar6) goto LAB_0057ca9a;
LAB_0057caab:
    uVar5 = 0;
  }
  if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_30[0]);
  }
  if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
    SP::cMeshSimplifier::Simplify(local_20);
  }
LAB_0057caec:
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_50);
  }
  return uVar5;
}


undefined4 * __thiscall FUN_0057ccf0(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  iVar1 = *(int *)((int)this + 0xc);
  if ((2 < (int)(*(int *)((int)this + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __cdecl FUN_0057cd40(int param_1,int param_2,short *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,&DAT_013ebc58,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    cSPBoundingBox::Transform(puVar2 + 3,param_3);
    *puVar2 = &PTR_purecall_013eb938;
    puVar2[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
    LOCK();
    puVar2[2] = 0;
    UNLOCK();
    *puVar2 = &PTR_FUN_013f5884;
    puVar2[1] = &PTR_LAB_013f5880;
  }
  uVar3 = 1 << ((byte)param_2 & 0x1f);
  if (((*(uint *)(param_1 + 0x38) & uVar3) != 0) &&
     (piVar1 = *(int **)(param_1 + 8 + param_2 * 8), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))();
  }
  *(undefined4 **)(param_1 + 8 + param_2 * 8) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | uVar3;
  return;
}


undefined4 * __thiscall FUN_0057ce20(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x24);
  if ((2 < (int)(*(int *)((int)this + 0x2c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))();
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


eastl::hashtable_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::fixed_hashtable_allocator_258_8_256_4_0_1_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_SP::cGonzagoPhysics::cSpatialObjectHash_SP::cGonzagoPhysics::cSpatialObjectHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoFreeNodes(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0x4d4) == '\0') goto LAB_0057e26a;
  *(undefined1 *)((int)this + 0x4d4) = 0;
  if ((*(int *)((int)this + 0x360) == 0) || (*(void **)((int)this + 0x150) == (void *)0x0)) {
LAB_0057e251:
    SP::cSPCommGraphicsManager::Update(*(int *)((int)this + 0x98));
    *(undefined1 *)((int)this + 0x385) = 0;
  }
  else {
    iVar1 = SP::nRouter::IntersectsTreeOrObstacle(*(void **)((int)this + 0x150),1);
    if (iVar1 == 0) goto LAB_0057e251;
  }
  FUN_00573970((int)this);
LAB_0057e26a:
  if (((*(void **)((int)this + 0x14c) != (void *)0x0) && (param_3 != 0)) &&
     ((*(uint *)(param_3 + 0xdc8) >> 7 & 1) != 0)) {
    anonymous_namespace_::compareVerts(*(void **)((int)this + 0x14c),'\x01');
  }
  *(undefined4 *)((int)this + 0x480) = param_1;
  *(undefined4 *)((int)this + 0x484) = param_2;
  *(undefined4 *)((int)this + 0x474) = 0;
  *(int *)((int)this + 0x48c) = param_3;
  *(undefined4 *)((int)this + 0x490) = param_4;
  *(undefined1 *)((int)this + 0x472) = 1;
  piVar2 = (int *)FUN_00401060();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1c))(0x1012,0x3f800000,0x3e4ccccd,1);
  }
  *(undefined1 *)(*(int *)((int)this + 0x4d8) + 2) = 1;
  iVar1 = SP::cCollidable::GetFaceNormal((int)this);
  if (((iVar1 < 6) && (*(int *)((int)this + 0x1cc) != 0)) &&
     (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')) {
    *(undefined1 *)(*(int *)((int)this + iVar1 * 0x14 + 0x508) + 2) = 1;
  }
  return;
}


void __thiscall FUN_0057ed00(void *this,short *param_1)

{
  short sVar1;
  short *psVar2;
  int *piVar3;
  uint local_18 [2];
  undefined4 local_10;
  undefined4 local_8;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((undefined4 *)((int)this + 0xa4),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1))
  ;
  *(undefined1 *)((int)this + 0x4a8) = 1;
  eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::erase(*(int *)((int)this + 0x6c));
  local_10 = *(undefined4 *)((int)this + 0xa4);
  local_18[0] = -(uint)(this != &DAT_0000000c) & (uint)this;
  local_8 = 0;
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar3 + 0x14))(0x73127e6,local_18,0);
  return;
}


undefined1 __cdecl FUN_0057efa0(int *param_1,LPCWSTR param_2,int *param_3)

{
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
  int local_30;
  undefined4 local_2c;
  int local_28;
  wchar_t *local_20;
  wchar_t *local_1c;
  int local_10 [2];
  int local_8;
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      cSPBoundingBox::Transform(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      SP::cMeshSimplifier::Simplify(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      SP::cMeshSimplifier::Simplify(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)(pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 1) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_0057f0a1:
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_0057c940(param_1,(LPCWSTR)0x0,iVar6,0x13f58a0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_0057f0a1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))(pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)pwVar2);
    }
  }
  return uVar4;
}


void __cdecl FUN_0057f3e0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x600,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = SP::cGonzagoPhysics::LoadSystemTuning(puVar1);
  }
  (**(code **)(*param_1 + 0x20))(puVar1,&DAT_00dbdba1,"Editors");
  return;
}


undefined4 __thiscall FUN_005805e0(void *this,undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  int in_stack_ffffffec;
  
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0x1c))(0x703e542f);
    if (cVar1 != '\0') {
      FUN_006b5060((undefined4 *)&stack0xffffffec);
      FUN_006a1360(*(int **)((int)this + 0x24),0x703e542f,&stack0xffffffec,unaff_ESI,
                   in_stack_ffffffec);
      SP::cCivilization::_cCivilization((int)&stack0xffffffec);
      FUN_0041e050(param_1,&DAT_013f5b90);
      uVar2 = eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffec);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  return (uint)param_1 & 0xffffff00;
}


undefined1 __thiscall FUN_00582250(void *this,void *param_1,int *param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  void *pvVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  size_t _Size;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
  int *local_c0;
  undefined1 local_b9;
  int *local_b8;
  float fStack_b0;
  float local_ac;
  int *local_a8 [2];
  float local_a0;
  float local_9c;
  void *local_98;
  char *pcStack_94;
  float *pfStack_90;
  float *pfStack_8c;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int aiStack_54 [21];
  
  local_a8[0] = (int *)((float)param_3 * 0.008333334);
  local_b9 = 0;
  local_9c = 0.0;
  local_98 = this;
  if ((param_1 == (void *)0x0) || (uVar1 = *(uint *)((int)param_1 + 0xdc8), (uVar1 >> 3 & 1) != 0))
  {
    if (param_2 == (int *)0x0) {
      return 0;
    }
    iVar14 = (**(code **)(*param_2 + 0x10))();
    if (iVar14 != 0x50e8e23) {
      return local_b9;
    }
    local_b9 = 1;
    eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject((int)param_2,(float)local_a8[0] * 0.05);
    param_1 = (void *)eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes((int)param_2);
    if (param_1 == (void *)0x0) {
      return local_b9;
    }
    FUN_0043eed0((int)param_1);
    local_b8 = *(int **)((int)param_1 + 0x218);
    fStack_b0 = *(float *)((int)param_1 + 0x21c);
    local_a8[0] = local_b8;
    fVar18 = FUN_0043eed0((int)param_1);
    local_9c = (float)((fVar18 - (float10)(float)local_a8[0]) /
                      ((float10)fStack_b0 - (float10)(float)local_b8));
  }
  else {
    fVar20 = (float)local_a8[0] * 0.1;
    local_b9 = 1;
    local_a0 = fVar20;
    if ((uVar1 >> 7 & 1) == 0) {
      if ((uVar1 >> 0xb & 1) == 0) {
        fVar19 = (float10)1.4426950408889634 * (float10)fVar20 * (float10)0.75;
        fVar18 = ROUND(fVar19);
        fVar19 = (float10)f2xm1(fVar19 - fVar18);
        fVar18 = (float10)fscale((float10)1 + fVar19,fVar18);
        FUN_00440020(param_1,(float)(fVar18 * (float10)*(float *)((int)param_1 + 0x1dc)),'\x01');
        SP::cCinematicManager::KillPersistingEffects(param_1,*(float *)((int)param_1 + 0x1dc),'\x01','\x01');
        local_9c = (*(float *)((int)param_1 + 0x1d8) - *(float *)((int)param_1 + 0x1e0)) /
                   (*(float *)((int)param_1 + 0x1e4) - *(float *)((int)param_1 + 0x1e0));
      }
      else if ((uVar1 >> 10 & 1) == 0) {
        iVar14 = FUN_0043c240(param_1);
        if (iVar14 != 0) {
          iVar14 = FUN_0043c240(param_1);
          local_b8 = (int *)(local_a0 * 0.25 + *(float *)(iVar14 + 0x180));
          piVar7 = (int *)0x3f800000;
          if ((1.0 < (float)local_b8) || (piVar7 = (int *)0x0, (float)local_b8 < 0.0)) {
            local_b8 = piVar7;
          }
          if (*(float *)(iVar14 + 0x180) != (float)local_b8) {
            FUN_0043c450(param_1,iVar14,(float)local_b8,0,'\x01');
            FUN_00449ce0(param_1);
          }
          local_9c = *(float *)(iVar14 + 0x180);
        }
      }
      else {
        uVar6 = spstl::sp_fixed_vector_EA::AutoRefCount_SP::cLocomotiveObject_256_::InitBuffer(this,-0x799a0ab3);
        if (((char)uVar6 == '\0') && (uVar6 = spstl::sp_fixed_vector_EA::AutoRefCount_SP::cLocomotiveObject_256_::InitBuffer(this,-0x16ceabb3), (char)uVar6 == '\0'))
        {
          return 0;
        }
        FUN_0043eae0(param_1,fVar20 * 0.25 + *(float *)((int)param_1 + 0x1d0));
        local_9c = *(float *)((int)param_1 + 0x1d0);
      }
    }
    else {
      uVar6 = spstl::sp_fixed_vector_EA::AutoRefCount_SP::cLocomotiveObject_256_::InitBuffer(this,0x7ad67439);
      if ((char)uVar6 == '\0') {
        return 0;
      }
      local_a0 = local_a0 * 0.5;
      eastl::generic_iterator_EA::AutoRefCount_SP::cCivilization_void_::operator(param_1,local_a0);
      operator_cIObjectDatabaseOStream_tCityAppearanceInfo(&local_80,(int)param_1);
      fVar18 = (float10)SP::cGameTimeManager::IsSimulationElementPaused((int)param_1);
      local_ac = (float)fVar18;
      piVar7 = (int *)eastl::vector_SP::tCityAppearanceInfo_eastl::sp_vector_allocator_::size((int)param_1);
      local_c0 = piVar7;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
      piVar8 = (int *)0x3f800000;
      piVar16 = local_c0;
      for (iVar14 = 0; (piVar7 != (int *)0x0 && (piVar16 = piVar7, iVar14 < 5)); iVar14 = iVar14 + 1
          ) {
        local_a8[0] = (int *)(((float)piVar7[0x13] - fStack_7c) * ((float)piVar7[0x13] - fStack_7c)
                              + ((float)piVar7[0x14] - fStack_78) *
                                ((float)piVar7[0x14] - fStack_78) +
                             ((float)piVar7[0x12] - local_80) * ((float)piVar7[0x12] - local_80));
        fStack_b0 = SQRT((float)local_a8[0]);
        if (local_ac <= fStack_b0) {
          local_c0 = (int *)((local_ac / fStack_b0) * 0.3);
        }
        else {
          local_c0 = (int *)((fStack_b0 / local_ac) * -0.7 + 1.0);
        }
        if (0.0 < local_a0 != (float)piVar7[0x76] < *(float *)((int)param_1 + 0x1d8)) {
          local_c0 = (int *)((float)local_c0 * 0.4);
        }
        if ((float)piVar8 * (float)0x3f333333 < (float)local_c0) {
          local_c0 = (int *)((float)piVar8 * (float)0x3f333333);
        }
        if ((float)local_c0 < 0.1) break;
        eastl::generic_iterator_EA::AutoRefCount_SP::cCivilization_void_::operator(piVar7,(float)local_c0 * local_a0);
        local_b8 = local_c0;
        piVar8 = (int *)eastl::vector_SP::tCityAppearanceInfo_eastl::sp_vector_allocator_::size((int)piVar7);
        if (piVar8 != piVar7) {
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))();
          }
          piVar16 = piVar8;
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 8))();
          }
        }
        piVar8 = local_b8;
        piVar7 = piVar16;
      }
      local_c0 = piVar16;
      eastl::vector_SP::cSPConversationAction_eastl::sp_vector_allocator_::DoInsertValue(&local_c0,*(int **)((int)param_1 + 0x33c));
      piVar7 = (int *)0x3f800000;
      piVar8 = local_c0;
      pvVar3 = local_98;
      for (iVar14 = 0; (local_98 = pvVar3, piVar8 != (int *)0x0 && (iVar14 < 5));
          iVar14 = iVar14 + 1) {
        local_a8[0] = (int *)(((float)piVar8[0x12] - local_80) * ((float)piVar8[0x12] - local_80) +
                              ((float)piVar8[0x13] - fStack_7c) * ((float)piVar8[0x13] - fStack_7c)
                             + ((float)piVar8[0x14] - fStack_78) * ((float)piVar8[0x14] - fStack_78)
                             );
        fStack_b0 = SQRT((float)local_a8[0]);
        if (local_ac <= fStack_b0) {
          local_c0 = (int *)((local_ac / fStack_b0) * 0.3);
        }
        else {
          local_c0 = (int *)((fStack_b0 / local_ac) * -0.7 + 1.0);
        }
        if (0.0 < local_a0 != (float)piVar8[0x76] < *(float *)((int)param_1 + 0x1d8)) {
          local_c0 = (int *)((float)local_c0 * 0.4);
        }
        if ((float)piVar7 * (float)0x3f333333 < (float)local_c0) {
          local_c0 = (int *)((float)piVar7 * (float)0x3f333333);
        }
        if ((float)local_c0 < 0.1) break;
        eastl::generic_iterator_EA::AutoRefCount_SP::cCivilization_void_::operator(piVar8,(float)local_c0 * local_a0);
        piVar7 = (int *)piVar8[0xcf];
        local_b8 = local_c0;
        piVar16 = piVar8;
        if (piVar7 != piVar8) {
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))();
          }
          piVar16 = piVar7;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 8))();
          }
        }
        piVar7 = local_b8;
        piVar8 = piVar16;
        pvVar3 = local_98;
      }
      local_a8[0] = (int *)((uint)local_a8[0] & 0xffff0000);
      local_c0 = piVar8;
      SP::nRouter::HitTestFootprint(*(void **)((int)pvVar3 + 0x150),local_a8[0]);
      iVar14 = *(int *)(*(int *)((int)pvVar3 + 0x14c) + 0xec);
      pfVar9 = (float *)0x0;
      pcStack_94 = (char *)0x0;
      pfStack_90 = (float *)0x0;
      pfStack_8c = (float *)0x0;
      pcVar2 = pcStack_94;
      for (; pcStack_94 = pcVar2, iVar14 != 0; iVar14 = *(int *)(iVar14 + 0x33c)) {
        iVar17 = 0;
        iVar15 = *(int *)(iVar14 + 0x344) - *(int *)(iVar14 + 0x340) >> 2;
        pfVar10 = pfVar9;
        if (0 < iVar15) {
          do {
            piVar7 = *(int **)(*(int *)(iVar14 + 0x340) + iVar17 * 4);
            pfVar9 = pfVar10;
            if (((uint)piVar7[0x372] >> 7 & 1) == 0) {
              local_a8[0] = piVar7;
              if (pfVar10 < pfStack_8c) {
                pfStack_90 = pfVar10 + 1;
                pfVar9 = pfStack_90;
                if (pfVar10 != (float *)0x0) {
                  *pfVar10 = (float)piVar7;
                }
              }
              else {
                SP::cInteractionTarget::RemoveInteraction(&pcStack_94,pfVar10,local_a8);
                pfVar9 = pfStack_90;
              }
            }
            iVar17 = iVar17 + 1;
            pfVar10 = pfVar9;
          } while (iVar17 < iVar15);
        }
        pcVar2 = pcStack_94;
      }
      iVar14 = *(int *)(*(int *)((int)local_98 + 0x98) + 0x58);
      uVar1 = (uint)local_ac >> 8;
      local_ac = (float)CONCAT31((int3)uVar1,
                                 *(int *)(*(int *)((int)local_98 + 0x98) + 0x58) != -0x205260af);
      iVar15 = (int)pfVar9 - (int)pcVar2 >> 2;
      iVar17 = 0;
      if (0 < iVar15) {
        do {
          iVar11 = anonymous_namespace_::cTextCommand::Execute();
          operator_cIObjectDatabaseOStream_tCityAppearanceInfo(&fStack_74,iVar11);
          piVar7 = *(int **)(pcVar2 + iVar17 * 4);
          local_a8[0] = (int *)((float)piVar7[0x12] - fStack_74);
          fStack_b0 = (float)piVar7[0x13] - fStack_70;
          pfStack_8c = (float *)((float)piVar7[0x14] - fStack_6c);
          if (iVar14 == -0x205260af) {
            pfStack_8c = (float *)0x0;
          }
          local_b8 = (int *)SQRT((float)pfStack_8c * (float)pfStack_8c +
                                 fStack_b0 * fStack_b0 + (float)local_a8[0] * (float)local_a8[0] +
                                 1e-08);
          eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cCinematicObjectData_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cCinematicObjectData_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(piVar7);
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar15);
      }
      uVar4 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)param_1 + 0x28));
      iVar14 = 0;
      local_a8[0] = (int *)CONCAT31(local_a8[0]._1_3_,uVar4);
      eastl::find_EA::AutoRefCount_SP::cSPCommEvent_SP::cSPCommEvent(*(void **)((int)param_1 + 0x28),0);
      iStack_68 = 0;
      iStack_64 = 0;
      uStack_60 = 0;
      cVar5 = (char)local_a8[0];
      SP::cCinematicManager::CleanUpCinematic((int)param_1,&iStack_68,cVar5);
      eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPGameDataUFO_EA::AutoRefCount_SP::cSPGameDataUFO(aiStack_54);
      iVar15 = iStack_64 - iStack_68 >> 2;
      if (0 < iVar15) {
        do {
          FUN_004891a0(aiStack_54,*(int *)(iStack_68 + iVar14 * 4),'\0','\0');
          SP::AddObject(aiStack_54);
          FUN_00488980(aiStack_54);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar15);
      }
      eastl::find_EA::AutoRefCount_SP::cSPCommEvent_SP::cSPCommEvent(*(void **)((int)param_1 + 0x28),cVar5);
      if (*(void **)((int)local_98 + 0x14c) != (void *)0x0) {
        eastl::pair_eastl::hashtable_iterator_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_0_0_bool(*(void **)((int)local_98 + 0x14c));
      }
      local_9c = (*(float *)((int)param_1 + 0x1d8) - *(float *)((int)param_1 + 0x1e0)) /
                 (*(float *)((int)param_1 + 0x1e4) - *(float *)((int)param_1 + 0x1e0));
      eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCommodityNode_EA::AutoRefCount_SP::cCommodityNode(aiStack_54);
      if ((iStack_68 != 0) && (*(int *)(iStack_68 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iStack_68);
      }
      if ((pcVar2 != (char *)0x0) && (*(int *)(pcVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify((int)pcVar2);
      }
      if (local_c0 != (int *)0x0) {
        (**(code **)(*local_c0 + 8))();
      }
    }
  }
  if (param_1 != (void *)0x0) {
    FUN_004a6d20(param_1,(int *)0x0,0,(void *)0x0,0,'\0','\x01','\x01');
    pcVar2 = *(char **)((int)param_1 + 0x460);
    pcVar13 = pcVar2;
    do {
      pcVar12 = pcVar13;
      pcVar13 = pcVar12 + 1;
    } while (*pcVar12 != '\0');
    _Size = (int)pcVar12 - (int)pcVar2;
    if (_Size + 1 < 2) {
      pcVar13 = &_Src_01667bac;
      pfStack_8c = (float *)&DAT_01667bad;
    }
    else {
      pcVar13 = (char *)SP::cMeshSimplifier::Simplify(_Size + 1,"Editor",0);
      pfStack_8c = (float *)(pcVar13 + _Size + 1);
    }
    pcStack_94 = pcVar13;
    memcpy(pcVar13,pcVar2,_Size);
    pfStack_90 = (float *)(pcVar13 + ((int)pcVar12 - (int)pcVar2));
    *(char *)pfStack_90 = '\0';
    cVar5 = EA::Variant::GetElementCount((int *)&pcStack_94,"");
    if (cVar5 == '\0') {
      FUN_00572070(0xb07c3bbf,0x1e8bda2a,pcVar13);
      FUN_00435f40(0xb07c3bbf,0xfdedb725,local_9c,0);
    }
    if (*(char *)((int)local_98 + 0x20e) != '\0') {
      fVar18 = SP::cGameNounManager::tGameDataVectorT_SP::cSPGameDataUFO_::AddGameData(*(void **)((int)local_98 + 0x98));
      FUN_00435f40(0x1d6253c0,0xdef22b96,(float)fVar18,0);
    }
    if ((1 < (int)pfStack_8c - (int)pcVar13) && (pcVar13 != (char *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)pcVar13);
    }
  }
  return local_b9;
}


void __thiscall FUN_00583c50(void *this,uint param_1)

{
  int *_Dst;
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint local_48 [7];
  int iStack_2c;
  
  if (*(char *)((int)this + 0x430) != '\0') {
    return;
  }
  iVar7 = *(int *)((int)this + 0x3f0);
  if ((iVar7 - *(int *)((int)this + 0x3f4) == *(int *)((int)this + 0x404)) || (iVar7 == 0)) {
    if ((char)param_1 != '\0') goto LAB_00583c94;
LAB_00583ca9:
    if (*(int *)((int)this + 0x400) != 0) {
      _Dst = *(int **)((int)this + 0x41c);
      iVar7 = *_Dst;
      *(int *)((int)this + 0x3f8) = iVar7;
      piVar3 = _Dst + 1;
      if (piVar3 < *(int **)((int)this + 0x420)) {
        memcpy(_Dst,piVar3,(int)*(int **)((int)this + 0x420) - (int)piVar3);
      }
      *(int *)((int)this + 0x420) = *(int *)((int)this + 0x420) + -4;
      uVar6 = *(int *)(*(int *)((int)this + 0x408) + iVar7 * 4) + 1;
      uVar4 = param_1;
      if (uVar6 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2)) {
        do {
          uVar2 = 0;
          uVar8 = uVar4;
          if (*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2 != 0) {
            puVar5 = *(uint **)((int)this + 0x408);
            do {
              uVar8 = uVar2;
              if (*puVar5 == uVar6) break;
              uVar2 = uVar2 + 1;
              puVar5 = puVar5 + 1;
              uVar8 = uVar4;
            } while (uVar2 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2))
            ;
          }
          piVar3 = (int *)(*(int *)((int)this + 0x408) + uVar8 * 4);
          *piVar3 = *piVar3 + -1;
          uVar6 = uVar6 + 1;
          uVar4 = uVar8;
        } while (uVar6 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2));
      }
      *(undefined4 *)(*(int *)((int)this + 0x408) + iVar7 * 4) = 0x23;
    }
  }
  else {
    if ((char)param_1 == '\0') goto LAB_00583f76;
LAB_00583c94:
    if (*(int *)((int)this + 0x400) == 0) goto LAB_00583ca9;
    iVar7 = *(int *)((int)this + 0x3f8);
  }
  if ((char)param_1 == '\0') {
    *(undefined4 *)((int)this + 0x3f4) = *(undefined4 *)((int)this + 0x3f0);
  }
  piVar3 = (int *)SP::cBuildingCityHall::Write();
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  if ((*(char *)((int)this + 0x2f1) == '\0') || (*(int *)((int)this + 0x31c) != 1)) {
    uVar4 = (**(code **)(*piVar3 + 0x28))(0x9138fd8d);
    if (uVar4 < 0x40) {
      local_48[(uVar4 >> 5) - 2] = local_48[(uVar4 >> 5) - 2] | 1 << ((byte)uVar4 & 0x1f);
    }
    uVar4 = (**(code **)(*piVar3 + 0x28))(0x4fe3913,0);
    if (uVar4 < 0x40) {
      local_48[uVar4 >> 5] = local_48[uVar4 >> 5] | 1 << ((byte)uVar4 & 0x1f);
    }
    uVar9 = 0xfeb8df2;
  }
  else {
    uVar9 = 0x509991e7;
  }
  uVar4 = (**(code **)(*piVar3 + 0x28))(uVar9);
  if (uVar4 < 0x40) {
    local_48[(uVar4 >> 5) - 2] = local_48[(uVar4 >> 5) - 2] | 1 << ((byte)uVar4 & 0x1f);
  }
  (**(code **)(**(int **)((int)this + 0x84) + 0x11c))(&stack0xffffffb0,local_48,4);
  iVar1 = **(int **)((int)this + 0x84);
  uVar9 = (**(code **)(iVar1 + 0x144))(0,4,1);
  (**(code **)(iVar1 + 0x140))(uVar9);
  SP::cSPCommManager::Write(*(void **)((int)this + 0x98),local_48 + 3,'\0');
  local_48[0] = 0;
  SP::cSPCommEvent::AsInterface(*(void **)((int)this + 0x98),(int *)&stack0xffffffb0);
  piVar3 = (int *)SP::cBuildingCityHall::Write();
  (**(code **)(*piVar3 + 0x50))
            (&stack0xffffffb0,*(undefined4 *)((int)this + 0x3dc),0x6406f717,&stack0xffffffa4,
             *(undefined4 *)((int)this + 0x2b8),0);
  *(undefined1 *)((int)this + 0x430) = 1;
  piVar3 = (int *)SP::cBuildingCityHall::Write();
  (**(code **)(*piVar3 + 0x30))
            (*(undefined4 *)((int)this + 0x84),*(undefined4 *)((int)this + 0x3dc),iVar7,4,0x62628f0)
  ;
  if ((iStack_2c != 0) && (*(int *)(iStack_2c + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_2c);
  }
LAB_00583f76:
  *(int *)((int)this + 0x3f0) = *(int *)((int)this + 0x3f0) + 1;
  if (*(uint *)((int)this + 0x3fc) < *(uint *)((int)this + 0x3f0)) {
    uVar4 = 1;
    if (1 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2)) {
      do {
        param_1 = 0;
        if (*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2 != 0) {
          puVar5 = *(uint **)((int)this + 0x408);
          do {
            if (*puVar5 == uVar4) {
              puVar5 = *(uint **)((int)this + 0x420);
              if (puVar5 < *(uint **)((int)this + 0x424)) {
                *(uint **)((int)this + 0x420) = puVar5 + 1;
                if (puVar5 != (uint *)0x0) {
                  *puVar5 = param_1;
                }
              }
              else {
                SP::cInteractionTarget::RemoveInteraction((void *)((int)this + 0x41c),puVar5,&param_1);
              }
              break;
            }
            param_1 = param_1 + 1;
            puVar5 = puVar5 + 1;
          } while (param_1 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2))
          ;
        }
        uVar4 = uVar4 + 2;
      } while (uVar4 < (uint)(*(int *)((int)this + 0x40c) - *(int *)((int)this + 0x408) >> 2));
    }
    *(int *)((int)this + 0x400) = *(int *)((int)this + 0x3fc);
    *(int *)((int)this + 0x3fc) = *(int *)((int)this + 0x3fc) * 2;
    *(int *)((int)this + 0x404) = *(int *)((int)this + 0x404) * 2;
  }
  return;
}


SP::cGonzagoPhysics::NotifyDataDestroyed(void *this,int param_1,float param_2,float param_3,uint param_4,char param_5)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int *in_EAX;
  undefined3 extraout_var;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *this_00;
  uint uVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 uVar13;
  float afStack_30 [2];
  uint uStack_28;
  float fStack_24;
  uint auStack_20 [7];
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  if (*(char *)((int)this + 0x397) != '\0') {
    return (uint)in_EAX & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x68) = 0;
  if (((param_4 & 1) != 0) && (*(int *)((int)this + 0x31c) != 2)) {
    *(undefined1 *)(*(int *)((int)this + 0x4d8) + 0xd) = 1;
    in_EAX = (int *)SP::cCollidable::GetFaceNormal((int)this);
    if (((int)in_EAX < 6) &&
       ((*(int *)((int)this + 0x1cc) != 0 && (*(char *)(*(int *)((int)this + 0x1cc) + 0x6e) != '\0')
        ))) {
      *(undefined1 *)(*(int *)((int)this + (int)in_EAX * 0x14 + 0x508) + 0xd) = 1;
    }
  }
  if (((param_4 & 1) != 0) || (in_EAX = *(int **)((int)this + 0x31c), in_EAX == (int *)0x2)) {
    return (uint)in_EAX & 0xffffff00;
  }
  if ((in_EAX != (int *)0x0) || (*(int *)((int)this + 0x148) != 0)) goto LAB_00585bf9;
  if (*(char *)((int)this + 0x472) != '\0') {
    FUN_00582250(this,*(void **)((int)this + 0x48c),*(int **)((int)this + 0x490),param_1);
    *(float *)((int)this + 0x480) = param_2;
    *(float *)((int)this + 0x484) = param_3;
    *(undefined4 *)((int)this + 0x474) = 0;
    return CONCAT31(extraout_var,1);
  }
  puVar4 = (undefined4 *)((int)this + 0xd4);
  if (param_5 == '\0') {
    puVar4 = (undefined4 *)((int)this + 0xcc);
  }
  piVar7 = (int *)*puVar4;
  if (*(char *)((int)this + 0x143) != '\0') {
    bVar2 = false;
    piVar6 = piVar7;
    if (piVar7 == (int *)0x0) {
      if (((*(int **)((int)this + 0xe4) != (int *)0x0) &&
          (iVar5 = (**(code **)(**(int **)((int)this + 0xe4) + 0x10))(), iVar5 == 0x50e8e23)) &&
         (iVar5 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(*(int *)((int)this + 0xe4)), iVar5 != 0)) {
        piVar6 = (int *)eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(*(int *)((int)this + 0xe4));
        bVar2 = true;
        if (piVar6 != (int *)0x0) goto LAB_00585a3c;
      }
    }
    else {
LAB_00585a3c:
      if ((((((uint)piVar6[0x373] >> 0xc & 1) != 0) || (((uint)piVar6[0x373] >> 0xd & 1) != 0)) ||
          (bVar2)) &&
         ((piVar1 = (int *)piVar6[0xcf], piVar1 != (int *)0x0 &&
          (((uint)piVar1[0x372] >> 7 & 1) == 0)))) {
        piVar6 = piVar1;
      }
      cVar3 = FUN_00435c80((int)piVar6);
      if ((cVar3 == '\0') && (((uint)piVar6[0x372] >> 7 & 1) == 0)) {
        FUN_00448d60(piVar6);
      }
    }
  }
  cVar3 = FUN_00582250(this,piVar7,*(int **)((int)this + 0xe4),param_1);
  if (cVar3 == '\0') {
    in_EAX = (int *)spstl::sp_fixed_vector_EA::AutoRefCount_SP::cLocomotiveObject_256_::InitBuffer(this,0x7ad67439);
    if ((char)in_EAX == '\0') goto LAB_00585bf9;
    piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
    pfVar12 = afStack_30;
    pfVar11 = &fStack_24;
    fVar9 = param_2;
    fVar10 = param_3;
    this_00 = (void *)(**(code **)(*piVar7 + 0x58))();
    SP::cTribeInputStrategy::PrepareNPCHutMenu(this_00,fVar9,fVar10,pfVar11,pfVar12);
    auStack_20[2] = 0;
    auStack_20[3] = 0;
    auStack_20[4] = 0;
    auStack_20[5] = 0;
    auStack_20[6] = 0;
    uStack_4 = 4;
    uStack_3 = 1;
    piVar7 = (int *)SP::cBuildingCityHall::Write();
    uVar8 = (**(code **)(*piVar7 + 0x28))(0x9138fd8d,0);
    if (uVar8 < 0x40) {
      auStack_20[uVar8 >> 5] = auStack_20[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f);
    }
    piVar7 = (int *)SP::cBuildingCityHall::Write();
    uVar8 = (**(code **)(*piVar7 + 0x28))(0x513cdfc1,0);
    if (uVar8 < 0x40) {
      (&uStack_28)[uVar8 >> 5] = (&uStack_28)[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f);
    }
    in_EAX = (int *)(**(code **)(**(int **)((int)this + 0x84) + 0x24))
                              (&stack0xffffffcc,&stack0xffffffc0,0,0,0,&uStack_28,0,0);
    if ((in_EAX == (int *)0x0) || (in_EAX = in_EAX + 0x19, *in_EAX == 0)) goto LAB_00585bf9;
    piVar7 = (int *)SP::cCombatSimulator::cCombatSimulator(in_EAX);
    in_EAX = (int *)((uint)piVar7[0x372] >> 7);
    if (((uint)in_EAX & 1) == 0) goto LAB_00585bf9;
    if (param_5 == '\0') {
      SP::cCollidable::GetRadius(this,piVar7,-1);
    }
    FUN_00582250(this,piVar7,(int *)0x0,param_1);
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined4 *)((int)this + 0xe4);
  }
  in_EAX = (int *)eastl::hashtable_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::fixed_hashtable_allocator_258_8_256_4_0_1_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_SP::cGonzagoPhysics::cSpatialObjectHash_SP::cGonzagoPhysics::cSpatialObjectHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoFreeNodes(this,param_2,param_3,(int)piVar7,uVar13);
LAB_00585bf9:
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


void __fastcall FUN_00585d40(void *param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  void *pvVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  float10 fVar12;
  undefined *puVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  char cVar17;
  int *piStack_24;
  undefined4 uStack_20;
  undefined *local_1c;
  undefined4 local_18;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  int iStack_8;
  
  if (*(int *)((int)param_1 + 0x38c) == 1) {
    *(undefined1 *)((int)param_1 + 0x394) = 0;
    *(undefined1 *)((int)param_1 + 0x395) = 0;
    if ((*(int *)((int)param_1 + 0x360) != 0) &&
       (piVar7 = *(int **)(*(int *)((int)param_1 + 0x360) + 0x38), piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0x50))(0);
    }
    iVar5 = *(int *)((int)param_1 + 0x9c);
    iVar4 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cCollidable_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cCollidable_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset((int)param_1);
    *(int *)(iVar5 + 0xdc) = iVar4;
    if ((*(int *)((int)param_1 + 0x3f0) != 0) &&
       (iVar5 = SP::cCity::GrowPopulation(DAT_015fd918,0x5893ee8),
       (uint)(iVar5 * iVar5) < *(int *)((int)param_1 + 0x3f0) - 1U)) {
      FUN_00583c50(param_1,1);
    }
    *(undefined4 *)((int)param_1 + 0x38c) = 2;
  }
  if (*(int *)((int)param_1 + 0x38c) == 2) {
    if (*(int *)((int)param_1 + 0x3f0) != 0) {
      if (*(char *)((int)param_1 + 0x430) != '\0') {
        return;
      }
      local_1c = (undefined *)0xffffffff;
      local_18 = 0xffffffff;
      uVar6 = SP::cCity::GrowPopulation(DAT_015fd918,0x5893ed4);
      piVar7 = (int *)FUN_0067dd40();
      cVar3 = (char)&local_1c;
      (**(code **)(*piVar7 + 0xc4))();
      puStack_14 = &_Src_01667bac;
      puStack_10 = &_Src_01667bac;
      puStack_c = &DAT_01667bad;
      SP::CapsuleCapsuleTest(&puStack_14);
      iVar5 = SP::cCity::GrowPopulation(DAT_015fd918,0x5893ee8);
      uVar11 = iVar5 * iVar5;
      fVar12 = SP::cCity::GetInhabitants((int)DAT_015fd918,3.0889816e-35);
      fVar15 = (float)fVar12;
      if (*(int *)((int)param_1 + 0x3f0) - 1U < uVar11) {
        piVar7 = (int *)SP::cBuildingCityHall::Write();
        uVar11 = *(uint *)((int)param_1 + 0x3f0);
        uVar14 = 0;
      }
      else {
        piVar7 = (int *)SP::cBuildingCityHall::Write();
        uVar14 = *(undefined4 *)((int)param_1 + 0x408);
      }
      cVar17 = '\0';
      fVar16 = 1.4013e-45;
      puVar13 = puStack_14;
      pvVar8 = (void *)(**(code **)(*piVar7 + 0x18))(uStack_20,local_1c,uVar6);
      SP::cTribeDisplayStrategy::DrawLayer(pvVar8,(uint)puVar13,uVar14,uVar11,(uint)fVar15,fVar16,cVar17,cVar3);
      SP::cCollidable::Integrate((uint)param_1);
      if ((1 < iStack_8 - (int)puStack_10) && (puStack_10 != (undefined *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)puStack_10);
      }
    }
    if ((*(char *)((int)param_1 + 0x2f1) != '\0') && (*(int *)((int)param_1 + 0x154) != 0)) {
      if ((*(int *)((int)param_1 + 0x150) != 0) &&
         (cVar3 = SP::nRouter::FindBestPositionAroundObstacle(*(int *)((int)param_1 + 0x150)), cVar3 != '\0')) {
        iVar5 = eastl::VectorBase_SP::cSPConversationAction_eastl::sp_vector_allocator_::DoFree(*(int *)((int)param_1 + 0x150));
        pvVar8 = (void *)FUN_00401080();
        SP::cSPNounBrowserWindow::UpdateList(pvVar8,iVar5);
      }
      SP::nRouter::cSearchContext::cSearchContext(*(void **)((int)param_1 + 0x154),'\x01');
      SP::nRouter::FindBestPositionAroundObstacle(*(void **)((int)param_1 + 0x154),*(void **)((int)param_1 + 0x9c));
    }
    if ((*(int **)((int)param_1 + 0x360) != (int *)0x0) && (*(int *)((int)param_1 + 0x368) != 0)) {
      SP::Havok::DrawHavokDebug(*(int **)((int)param_1 + 0x360));
      *(undefined4 *)((int)param_1 + 0x368) = 0;
    }
    SP::cCollisionSolver::CalculateContacts(param_1,2,0);
    *(undefined4 *)((int)param_1 + 0x38c) = 3;
  }
  if (*(int *)((int)param_1 + 0x38c) == 3) {
    if (((*(char *)((int)param_1 + 0x2f1) != '\0') && (*(int *)((int)param_1 + 0x154) != 0)) &&
       (cVar3 = SP::nRouter::FindBestPositionAroundObstacle(*(int *)((int)param_1 + 0x154)), cVar3 != '\0')) goto LAB_00585fb5;
    if (*(int *)((int)param_1 + 0x154) != 0) {
      SP::nRouter::IntersectsLand(*(int *)((int)param_1 + 0x154));
    }
    if ((*(int *)((int)param_1 + 0x1cc) != 0) &&
       (*(int *)(*(int *)((int)param_1 + 0x98) + 0x58) == -0x205260af)) {
      fVar12 = SP::cCity::GetInhabitants((int)DAT_015fd918,4.6772892e-35);
      *(float *)((int)param_1 + 0x314) = (float)fVar12;
      SP::cTribe::GetLastInteraction(0x236,(int)param_1 + 0x314,'\x01');
    }
    piVar7 = (int *)FUN_0067dd60();
    iVar5 = (**(code **)(*piVar7 + 0x3c))(0x4694e41,0x4694e48,0x100,0x100,1,0x208,0x15,8);
    SP::cCollidable::IsLowLOD((int *)((int)param_1 + 0x290),iVar5);
    SP::SphereCapsuleTest(param_1,*(undefined4 **)((int)param_1 + 0x9c),*(int *)((int)param_1 + 0x84),0x100,
                 *(int *)((int)param_1 + 0x1f8),0x1c94703,*(int *)((int)param_1 + 0x290));
    *(undefined4 *)((int)param_1 + 0x38c) = 4;
  }
  if (*(int *)((int)param_1 + 0x38c) == 4) {
    if (*(char *)((int)param_1 + 0x394) == '\0') goto LAB_00585fb5;
    iVar5 = SP::cBuildingCityHall::UpdateMoney();
    local_1c = SP::StreamableReadFunc_cSPColorRGB();
    piVar7 = (int *)FUN_0067dd60();
    (**(code **)(*piVar7 + 0x68))(*(undefined4 *)((int)param_1 + 0x290));
    piVar7 = *(int **)((int)param_1 + 0x290);
    if ((*(byte *)(piVar7 + 1) & 1) == 0) {
      piVar9 = (int *)FUN_0067dd60();
      (**(code **)(*piVar9 + 0x34))(piVar7);
    }
    iVar4 = *(int *)((int)param_1 + 0x9c);
    iVar1 = *piVar7;
    puStack_14 = *(undefined **)(iVar4 + 0xc);
    puStack_10 = *(undefined **)(iVar4 + 0x10);
    uVar11 = *(uint *)(iVar4 + 0x14);
    if ((iVar1 != 0) && (iVar5 != 0)) {
      puVar10 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
      if (puVar10 == (undefined4 *)0x0) {
        piVar7 = (int *)0x0;
LAB_00586157:
        piVar9 = (int *)0x0;
      }
      else {
        piVar7 = (int *)SP::LOCATING_CALL_memory_block::_LOCATING_CALL_memory_block(puVar10);
        if (piVar7 == (int *)0x0) goto LAB_00586157;
        (**(code **)*piVar7)();
        piVar9 = piVar7 + 2;
      }
      piVar7[1] = iVar1;
      (**(code **)*piVar7)();
      piVar9[2] = (int)puStack_14;
      piVar9[3] = 0x2f7d0004;
      piVar9[4] = uVar11 & 0xffffff01 | 1;
      (**(code **)(*piStack_24 + 0x20))(piVar9,0,iVar5,*(undefined4 *)((int)param_1 + 0x15c),0);
      pcVar2 = *(code **)*piVar7;
      piVar7[1] = 0;
      (*pcVar2)();
      (**(code **)(*piVar7 + 4))();
    }
    if (*(int *)((int)param_1 + 0x290) != 0) {
      piVar7 = (int *)(*(int *)((int)param_1 + 0x290) + 8);
      *(undefined4 *)((int)param_1 + 0x290) = 0;
      LOCK();
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      LOCK();
      iVar5 = *piVar7;
      *piVar7 = *piVar7;
      UNLOCK();
      if (iVar5 < 1) {
        LOCK();
        *piVar7 = *piVar7 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar7 = *piVar7;
        UNLOCK();
      }
    }
    if (*(int *)((int)param_1 + 0x1cc) == 0) {
      uVar6 = 0x4694e35;
    }
    else {
      uVar6 = *(undefined4 *)(*(int *)((int)param_1 + 0x1cc) + 0xc);
    }
    piVar7 = (int *)FUN_0067dd60();
    iVar5 = (**(code **)(*piVar7 + 0x3c))(uVar6,0x4694e3b,0x80,0x80,1,0x208,0x15,8);
    SP::cCollidable::IsLowLOD((int *)((int)param_1 + 0x28c),iVar5);
    SP::SphereCapsuleTest(param_1,*(undefined4 **)((int)param_1 + 0x9c),*(int *)((int)param_1 + 0x84),0x80,
                 *(int *)((int)param_1 + 0x1f8),0x1c94708,*(int *)((int)param_1 + 0x28c));
    *(undefined4 *)((int)param_1 + 0x38c) = 5;
  }
  if (*(int *)((int)param_1 + 0x38c) != 5) {
    return;
  }
  if (*(char *)((int)param_1 + 0x395) != '\0') {
    SP::cGonzagoPhysics::ShutdownForGameMode(param_1);
    iVar5 = *(int *)((int)param_1 + 0x9c);
    local_1c = *(undefined **)(iVar5 + 0xc);
    local_18 = *(undefined4 *)(iVar5 + 0x10);
    puStack_14 = *(undefined **)(iVar5 + 0x14);
    if (*(char *)((int)param_1 + 0x310) == '\0') {
      *(undefined4 *)((int)param_1 + 0x1d0) = 0;
      *(undefined4 *)((int)param_1 + 0x1d4) = 0;
      *(undefined4 *)((int)param_1 + 0x1d8) = 0;
    }
    else {
      *(undefined **)((int)param_1 + 0x1d0) = local_1c;
      *(undefined4 *)((int)param_1 + 0x1d4) = local_18;
      *(undefined **)((int)param_1 + 0x1d8) = puStack_14;
    }
    SP::cCollisionSolver::TestInterval((int)param_1);
    if (*(int *)((int)param_1 + 0x1a8) == 1) {
      *(undefined4 *)((int)param_1 + 0x1a4) = 0;
    }
    else {
      cSPObjectPoolT_SP::cContactPoint_2048_::TryToGet(param_1,1);
    }
    piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar7 + 0x14))(&DAT_0165e841,&local_1c,0);
    if ((((*(int *)((int)param_1 + 0x150) != 0) &&
         (cVar3 = SP::nRouter::cSearchContext::cSearchContext(*(int *)((int)param_1 + 0x150)), cVar3 != '\0')) &&
        (iVar5 = eastl::VectorBase_SP::cSPConversationAction_eastl::sp_vector_allocator_::DoFree(*(int *)((int)param_1 + 0x150)), iVar5 != 0)) &&
       (*(char *)(iVar5 + 0x6b) != '\0')) {
      pvVar8 = *(void **)((int)param_1 + 0x98);
      if (((*(int *)((int)param_1 + 0x154) == 0) ||
          (cVar3 = SP::nRouter::FindBestPositionAroundObstacle(*(int *)((int)param_1 + 0x154)), cVar3 == '\0')) &&
         ((pvVar8 != (void *)0x0 && (*(void **)((int)param_1 + 0x150) != (void *)0x0)))) {
        SP::nRouter::FindBestPositionAroundObstacle(*(void **)((int)param_1 + 0x150),pvVar8);
      }
    }
    if (*(int *)((int)param_1 + 0x28c) != 0) {
      piVar7 = (int *)(*(int *)((int)param_1 + 0x28c) + 8);
      *(undefined4 *)((int)param_1 + 0x28c) = 0;
      LOCK();
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      LOCK();
      iVar5 = *piVar7;
      *piVar7 = *piVar7;
      UNLOCK();
      if (iVar5 < 1) {
        LOCK();
        *piVar7 = *piVar7 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar7 = *piVar7;
        UNLOCK();
      }
    }
    operator_SP::cCommodityNode();
    if ((*(int *)((int)param_1 + 0x1cc) != 0) &&
       (*(int *)(*(int *)((int)param_1 + 0x98) + 0x58) == -0x205260af)) {
      SP::cTribe::GetLastInteraction(0x236,*(int *)((int)param_1 + 0x1cc) + 0x60,'\x01');
    }
    iVar5 = 0;
    uVar11 = 0x3f1bf53;
    pvVar8 = (void *)FUN_00401050();
    eastl::intrusive_list_node::_intrusive_list_node(pvVar8,uVar11,iVar5);
    return;
  }
LAB_00585fb5:
  piVar7 = (int *)FUN_0067dd50();
  (**(code **)(*piVar7 + 0x84))(0x7fffffff);
  return;
}


SP::cGonzagoPhysics::DrawDebugInfo(void *this,float param_1,float param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  uint *in_EAX;
  int iVar3;
  void *this_00;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined3 extraout_var;
  uint uVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  char local_1d;
  int *local_1c;
  int iStack_18;
  char cStack_8;
  int local_4;
  
  local_1d = '\0';
  if (*(char *)((int)this + 0x472) != '\0') {
    fVar8 = (float)param_4;
    if (param_4 < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    fVar8 = fVar8 * 0.001 + *(float *)((int)this + 0x474);
    *(float *)((int)this + 0x474) = fVar8;
    if ((*(float *)((int)this + 0x478) <= fVar8) ||
       (fVar8 = param_1 - *(float *)((int)this + 0x480),
       fVar9 = param_2 - *(float *)((int)this + 0x484), in_EAX = (uint *)param_4,
       *(float *)((int)this + 0x47c) < SQRT(fVar9 * fVar9 + fVar8 * fVar8))) {
      in_EAX = (uint *)SP::AddCollidable(this);
    }
  }
  if (*(char *)((int)this + 0x38) == '\0') goto LAB_0058be3d;
  *(undefined1 *)((int)this + 0x38) = 0;
  if ((*(char *)((int)this + 0x385) != '\0') && (*(int *)((int)this + 0x31c) == 0)) {
    if (*(char *)((int)this + 0x4d4) == '\0') {
      in_EAX = (uint *)FUN_00573a60(this,param_1,param_2);
      if ((char)in_EAX != '\0') {
        *(undefined4 *)((int)this + 0x68) = 0;
        SP::cCollisionSolver::PlaneClip((int)this);
        in_EAX = (uint *)FUN_00573970((int)this);
      }
    }
    else {
      fVar9 = param_2 - *(float *)((int)this + 0x484);
      fVar8 = param_1 - *(float *)((int)this + 0x480);
      if (*(float *)((int)this + 0x488) * *(float *)((int)this + 0x488) <
          fVar9 * fVar9 + fVar8 * fVar8) {
        in_EAX = (uint *)eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_1_1_::erase((int)this);
      }
    }
  }
  if (*(char *)((int)this + 0x472) == '\0') {
    if (*(int *)((int)this + 0x31c) == 0) {
      in_EAX = (uint *)0x0;
      if ((*(int *)((int)this + 0x148) == 0) && (*(int *)((int)this + 0x34) == 0)) {
        piVar5 = *(int **)((int)this + 0xe4);
        uVar7 = *(uint *)((int)this + 0xcc);
        if (piVar5 == (int *)0x0) {
LAB_0058bccb:
          if (uVar7 != 0) {
LAB_0058bccf:
            if ((*(uint *)(uVar7 + 0xdc8) >> 1 & 1) != 0) {
              uVar7 = 0;
            }
          }
        }
        else {
          if (uVar7 != 0) goto LAB_0058bccf;
          iVar3 = (**(code **)(*piVar5 + 0x10))();
          if (iVar3 == 0x50e8e23) {
            uVar7 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes((int)piVar5);
            goto LAB_0058bccb;
          }
        }
        SP::ProcessCollisionImpulse((uint *)&local_1c,param_1,param_2,'\0');
        local_1d = cStack_8;
        if ((iStack_18 == 0) || (*(int *)(iStack_18 + 100) == 0)) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)SP::cGonzagoSimulatorSingletonT_SP::cCombatSimulator_::_cGonzagoSimulatorSingletonT_SP::cCombatSimulator((int *)(iStack_18 + 100));
        }
        rw::math::fpu::Matrix33Template_float_0_::operator(this,piVar5);
        if (*(int *)((int)this + 0xe4) == 0) {
          SP::cCollidable::GetRadius(this,local_1c,-1);
        }
        if ((local_1c != (int *)0x0) || (iStack_18 != 0)) {
          *(undefined4 *)((int)this + 0x68) = 0;
        }
        uVar6 = *(uint *)((int)this + 0xcc);
        if ((piVar5 != (int *)0x0) && (iVar3 = (**(code **)(*piVar5 + 0x10))(), iVar3 == 0x50e8e23))
        {
          uVar6 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes((int)piVar5);
        }
        bVar2 = SP::cCitySimulator::CivTelemetry_Add(uVar6,uVar7);
        in_EAX = (uint *)CONCAT31(extraout_var,bVar2);
        if ((!bVar2) && (uVar7 != uVar6)) {
          if ((uVar7 != 0) && (in_EAX = (uint *)SP::tCityAppearanceInfo::tCityAppearanceInfo(uVar7), (char)in_EAX != '\0')) {
            in_EAX = (uint *)eastl::VectorBase_SP::tCityAppearanceInfo_eastl::sp_vector_allocator_::DoAllocate(uVar7,'\0');
          }
          if ((uVar6 != 0) && (in_EAX = (uint *)SP::tCityAppearanceInfo::tCityAppearanceInfo(uVar6), (char)in_EAX != '\0')) {
            in_EAX = (uint *)eastl::VectorBase_SP::tCityAppearanceInfo_eastl::sp_vector_allocator_::DoAllocate(uVar6,*(int **)((int)this + 0x150));
          }
        }
      }
    }
    else {
      in_EAX = (uint *)(*(int *)((int)this + 0x31c) + -1);
      if (in_EAX == (uint *)0x0) {
        if (*(char *)((int)this + 0x2f1) == '\0') {
          SP::CapsuleHullTest((undefined4 *)((int)this + 0x39c));
          uVar7 = 0;
          iVar3 = SP::CommWindowDebugDraw(*(int *)((int)this + 0x98));
          if (0 < iVar3) {
            do {
              cVar10 = '\0';
              this_00 = (void *)SP::CommWindowDebugDraw(*(void **)((int)this + 0x98),uVar7);
              FUN_0043a830(this_00,cVar10);
              uVar7 = uVar7 + 1;
            } while ((int)uVar7 < iVar3);
          }
          in_EAX = SP::ProcessCollisionImpulse((uint *)&local_1c,param_1,param_2,'\x01');
          *(uint *)((int)this + 0x3c) = *(uint *)((int)this + 0x3c) & 0xfffffffe;
          if ((*(int *)((int)this + 0x3c4) != 0) &&
             (in_EAX = (uint *)SP::GetDefaultValue_unsigned_int_89736960(*(int *)((int)this + 0x3c4)), (char)in_EAX != '\0')) {
            *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) + 1;
            if ((local_1c != (int *)0x0) &&
               ((((uint)local_1c[0x372] >> 3 & 1) == 0 &&
                (SP::cCollidable::GetRadius(this,local_1c,local_4), *(int *)((int)this + 0xcc) != 0)))) {
              uVar4 = SP::UpdateForPlanetCorrection((int)this);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            uVar4 = SP::cCollidable::GetRadius(this,(int *)0x0,-1);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        goto LAB_0058be3d;
      }
    }
  }
  if (*(int *)((int)this + 0x14c) != 0) {
    iVar3 = *(int *)((int)this + 0xcc);
    if ((iVar3 == 0) || ((*(uint *)(iVar3 + 0xdc8) >> 7 & 1) != 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    uVar7 = 0;
    if ((iVar3 == 0) || (uVar7 = *(uint *)(iVar3 + 0xdc8) >> 7, (uVar7 & 1) == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    in_EAX = (uint *)(uVar7 & 0xffffff00);
    if ((((*(char *)((int)this + 0x2b2) != '\0') && (*(int *)((int)this + 0x148) == 0)) && (!bVar2))
       && ((bVar1 || (local_1d != '\0')))) {
      in_EAX = (uint *)CONCAT31((int3)(uVar7 >> 8),1);
    }
    if ((char)in_EAX != *(char *)((int)this + 0xe8)) {
      *(char *)((int)this + 0xe8) = (char)in_EAX;
    }
  }
LAB_0058be3d:
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


undefined4 __thiscall FUN_0058cee0(void *this,undefined4 *param_1)

{
  char extraout_AL;
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  char in_stack_00000018;
  undefined4 *local_14;
  uint local_10 [4];
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_14 = (undefined4 *)0x0;
  SP::SPCreatureProxy::GetPosition((int)param_1,&local_14,local_10);
  if (extraout_AL == '\0') {
    local_10[3] = 0;
    local_10[0] = 0x4000000;
    local_10[1] = 0;
    local_10[2] = 0;
    eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_1_1_::find();
    uVar4 = 0;
    if (local_14 != (undefined4 *)0x0) {
      uVar4 = local_14[2] - 1;
      local_14[2] = uVar4;
      if (uVar4 == 0) {
        local_14[2] = 1;
        uVar4 = (**(code **)local_14[1])(1);
      }
    }
  }
  else {
    bVar1 = eastl::copy_chooser_cSPQuaternion_cSPQuaternion();
    if (bVar1) {
      *(undefined1 *)((int)this + 0x4b1) = 0;
      *(undefined1 *)((int)this + 0x4b2) = 1;
      iVar2 = SP::cGGECameraController::HandleMessage(param_1);
      *(bool *)((int)this + 0x4b0) = iVar2 == 1;
      SP::FlockWithKindFunction(this,local_14);
      if (in_stack_00000018 != '\0') {
        if (*(char *)((int)this + 0x310) == '\0') {
          *(undefined4 *)((int)this + 0x1d0) = 0;
          *(undefined4 *)((int)this + 0x1d4) = 0;
          *(undefined4 *)((int)this + 0x1d8) = 0;
        }
        else {
          *(undefined4 *)((int)this + 0x1d0) = *param_1;
          *(undefined4 *)((int)this + 0x1d4) = param_1[1];
          *(undefined4 *)((int)this + 0x1d8) = param_1[2];
        }
        piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        iVar2 = (**(code **)(*piVar3 + 4))();
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = iVar2 + -4;
        }
        uVar5 = FUN_008130a0(iVar2);
        *(undefined8 *)((int)this + 0x440) = uVar5;
      }
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x50))();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0x29da727);
      }
      (**(code **)(*piVar3 + 0x50))();
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x50))();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
      if (piVar3 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*piVar3 + 0xc))(0x29da727);
      }
      SP::Havok::CreateHavokEntityForObject(iVar2);
      iVar2 = SP::cCollidable::Integrate((uint)this);
      if (local_14 != (undefined4 *)0x0) {
        iVar2 = local_14[2] + -1;
        local_14[2] = iVar2;
        if (iVar2 == 0) {
          local_14[2] = 1;
          iVar2 = (**(code **)local_14[1])(1);
        }
      }
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    local_10[3] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[0] = 0x4000000;
    eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_1_1_::find();
    uVar4 = 0;
    if (local_14 != (undefined4 *)0x0) {
      uVar4 = local_14[2] - 1;
      local_14[2] = uVar4;
      if (uVar4 == 0) {
        local_14[2] = 1;
        uVar4 = (**(code **)local_14[1])(1);
        return uVar4 & 0xffffff00;
      }
    }
  }
  return uVar4 & 0xffffff00;
}


void __thiscall FUN_0058d1c0(void *this,char param_1)

{
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  float10 fVar7;
  undefined8 uVar8;
  uint auStack_10 [4];
  
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x50))();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0x29da727);
  }
  (**(code **)(*piVar3 + 0x50))();
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x50))();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
  if (piVar3 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 0xc))(0x29da727);
  }
  SP::Havok::CreateHavokEntityForObject(iVar4);
  FUN_005754c0((int)this);
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0x1c))(0x503d2f60);
    if (cVar2 != '\0') {
      if (param_1 == '\0') {
        puVar5 = (undefined4 *)FUN_00574990(this,auStack_10);
      }
      else {
        puVar5 = (undefined4 *)eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(this,auStack_10);
      }
      FUN_0058cee0(this,puVar5);
      *(undefined1 *)((int)this + 0x4b1) = 1;
      if (*(void **)((int)this + 0x150) != (void *)0x0) {
        iVar4 = SP::nRouter::IntersectsTreeOrObstacle(*(void **)((int)this + 0x150),1);
        if ((iVar4 != 0) &&
           ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))))
           ) {
          SP::cSPCommParser::GetDialogResponses(*(void **)((int)this + 0x98),*(int **)((int)this + 0x3c0));
        }
      }
      eastl::vector_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_::DoInsertValue(this);
      pvVar1 = *(void **)(*(int *)((int)this + 0x178) + -4);
      puVar6 = (ushort *)(**(code **)(**(int **)((int)this + 0x98) + 4))();
      puVar5 = (undefined4 *)SP::UpdateContactPoint(this,auStack_10,pvVar1,puVar6);
      *(undefined4 *)((int)this + 0x48) = *puVar5;
      *(undefined4 *)((int)this + 0x4c) = puVar5[1];
      *(undefined4 *)((int)this + 0x50) = puVar5[2];
      *(undefined4 *)((int)this + 0x54) = puVar5[3];
      eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::erase(*(int *)((int)this + 0x78));
      goto LAB_0058d357;
    }
  }
  *(undefined1 *)((int)this + 0x4b1) = 1;
  SP::AddCollidable(this,(undefined4 *)0x0);
  eastl::vector_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_::DoInsertValue(this);
  if ((*(int *)((int)this + 0x29c) != 0) &&
     (iVar4 = *(int *)(*(int *)((int)this + 0x29c) + 0x144), iVar4 != 0)) {
    FUN_004b2bb0(*(void **)((int)this + 0x2a0),iVar4);
  }
LAB_0058d357:
  *(undefined1 *)((int)this + 0x4b0) = 0;
  SP::cCollisionSolver::CalculateContacts(this);
  *(undefined1 *)((int)this + 0x4b3) = 0;
  *(undefined1 *)((int)this + 0x4b4) = 0;
  eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::erase(*(int *)((int)this + 0x78));
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  iVar4 = (**(code **)(*piVar3 + 4))();
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + -4;
  }
  uVar8 = FUN_008130a0(iVar4);
  *(undefined8 *)((int)this + 0x440) = uVar8;
  if (*(char *)((int)this + 0x20e) != '\0') {
    fVar7 = SP::cGameNounManager::tGameDataVectorT_SP::cSPGameDataUFO_::AddGameData(*(void **)((int)this + 0x98));
    FUN_00435f40(0x1d6253c0,0xdef22b96,(float)fVar7,0);
    if (*(char *)((int)this + 0x20e) != '\0') {
      iVar4 = EA::ArgScript::cArgumentSpec::_cArgumentSpec(*(void **)((int)this + 0x98));
      FUN_00435f40(0x1d6253c0,0x5ee38119,(float)iVar4,0);
    }
  }
  return;
}


eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_3 = param_2;
  *param_4 = param_1;
  return;
}


void __thiscall FUN_00593c80(void *this,int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[10];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            SP::cMeshSimplifier::Simplify((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}


void __thiscall FUN_00593e70(void *this,uint param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = eastl::VectorBase_hkRigidBody_eastl::sp_vector_allocator_::DoFree(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[4];
        puVar1[4] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    SP::cMeshSimplifier::Simplify((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}


void __thiscall FUN_00593f10(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


undefined4 * __thiscall FUN_005940e0(void *this,int param_1)

{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 8) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),"Editor",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}


bool __fastcall FUN_00594330(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = *(int **)(param_1 + 0x4d04);
  iVar2 = *piVar3;
  iVar4 = 0;
  iVar5 = 0;
  if (iVar2 == 0) {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    while (iVar2 == 0) {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    }
    iVar2 = *piVar3;
  }
  while (iVar2 != *(int *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4)) {
    iVar4 = iVar4 + (*(byte *)(iVar2 + 8) & 1);
    iVar5 = iVar5 + (~(uint)(*(byte *)(iVar2 + 8) >> 2) & 1);
    iVar2 = *(int *)(iVar2 + 0x10);
    while (iVar2 == 0) {
      piVar1 = piVar3 + 1;
      piVar3 = piVar3 + 1;
      iVar2 = *piVar1;
    }
  }
  return iVar4 == iVar5;
}


int __fastcall FUN_005943b0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x4d04);
  iVar3 = *piVar4;
  iVar2 = 0;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  while (iVar3 != *(int *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4)) {
    if ((*(byte *)(iVar3 + 8) & 1) != 0) {
      iVar2 = iVar2 + 1;
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return iVar2;
}


void * __thiscall FUN_00594600(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction((undefined4 *)((int)this + 0x1c),iVar1,0x600,0x18,8);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x600;
  *(undefined4 *)((int)this + 0x2c) = 0x18;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = FUN_00921360((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = eastl::VectorBase_hkRigidBody_eastl::sp_vector_allocator_::DoFree(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}


void * __thiscall FUN_00594820(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction((undefined4 *)((int)this + 0x1c),iVar1,0x60,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x60;
  *(undefined4 *)((int)this + 0x2c) = 0xc;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = FUN_00921360((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_005940e0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}


void __thiscall FUN_00594a40(void *this,int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char local_8 [4];
  uint local_4;
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  iVar5 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar5 + uVar6 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar5 = checkerlib::operator_matrix_3x3_matrix_3x3(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        eastl::fixed_hashtable_allocator_10_16_8_4_0_1_::deallocate(this,local_4);
      }
      iVar1 = uVar6 * 4;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = iVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if ((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) break;
    puVar3 = (uint *)puVar3[10];
  }
  *param_1 = (int)puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar5 + uVar6 * 4;
  return;
}


void __cdecl FUN_00595000(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_2 + -8);
  if (param_1 < puVar3) {
    do {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      *param_1 = *puVar3;
      param_1[1] = puVar3[1];
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      param_1 = param_1 + 2;
      puVar3 = puVar3 + -2;
    } while (param_1 < puVar3);
  }
  return;
}


undefined8 __fastcall FUN_00595040(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_8 [2];
  
  piVar3 = (int *)checkerlib::operator_matrix_3x3_matrix_3x3((void *)(param_1 + 0x148c),local_8,(uint *)&stack0x00000004);
  iVar1 = *piVar3;
  if (iVar1 != *(int *)(*(int *)(param_1 + 0x1490) + *(int *)(param_1 + 0x1494) * 4)) {
    uVar2 = *(uint *)(iVar1 + 0x1c);
    return CONCAT44((*(uint *)(iVar1 + 0x10) >> 0x10 | (int)uVar2 >> 0x1f) << 0x10 |
                    (*(uint *)(iVar1 + 0x10) << 0x10 | uVar2) >> 0x10 |
                    (int)*(uint *)(iVar1 + 0x18) >> 0x1f,uVar2 << 0x10 | *(uint *)(iVar1 + 0x18));
  }
  return 0xffffffffffffffff;
}


undefined1 __cdecl FUN_00595320(int *param_1,LPCWSTR param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined *local_50;
  undefined *local_4c;
  undefined *local_48;
  undefined *local_40;
  undefined *local_3c;
  undefined2 *local_38;
  int local_30 [2];
  int iStack_28;
  int local_20;
  int local_1c;
  int iStack_18;
  int local_10 [2];
  int local_8;
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  SP::cCity::CityHallArrow(&local_50);
  if (local_50 == local_4c) goto LAB_005954cc;
  bVar6 = param_2 == (LPCWSTR)0x0;
  if (bVar6) {
    local_40 = &_Src_01667bac;
    local_3c = &_Src_01667bac;
    local_38 = &DAT_01667bae;
    ppuVar4 = &local_40;
  }
  else {
    ppuVar4 = (undefined **)eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_10,param_2,0xffffffff);
  }
  puVar2 = local_38;
  puVar1 = local_40;
  FUN_0056e2d0(&local_20,ppuVar4);
  if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
     (puVar1 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar1);
  }
  if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_10[0]);
  }
  SP::cSPUISpace::UpdateGlobal(local_30,&local_50);
  if (local_20 == local_1c) {
    cVar3 = (**(code **)*param_1)(param_4);
LAB_00595423:
    if (cVar3 == '\0') goto LAB_00595427;
LAB_0059545f:
    cVar3 = (**(code **)(*param_1 + 0xc))(local_30[0]);
    if (cVar3 == '\0') goto LAB_00595427;
    bVar6 = true;
  }
  else {
    cVar3 = (**(code **)*param_1)(local_20);
    if (DAT_015d8b4f == '\0') {
      if (cVar3 != '\0') goto LAB_0059545f;
    }
    else if (cVar3 != '\0') {
      cVar3 = (**(code **)(*param_1 + 8))(&DAT_013f36bc,param_4);
      goto LAB_00595423;
    }
LAB_00595427:
    bVar6 = false;
  }
  if (local_20 == local_1c) {
    if (!bVar6) goto LAB_0059548b;
LAB_0059547a:
    cVar3 = (**(code **)(*param_1 + 4))(param_4);
    if (cVar3 == '\0') goto LAB_0059548b;
    uVar5 = 1;
  }
  else {
    param_4 = local_20;
    if (bVar6) goto LAB_0059547a;
LAB_0059548b:
    uVar5 = 0;
  }
  if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_30[0]);
  }
  if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
    SP::cMeshSimplifier::Simplify(local_20);
  }
LAB_005954cc:
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_50);
  }
  return uVar5;
}


undefined1 __cdecl FUN_005954f0(int *param_1,LPCWSTR param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined *local_50;
  undefined *local_4c;
  undefined *local_48;
  undefined *local_40;
  undefined *local_3c;
  undefined2 *local_38;
  int local_30 [2];
  int iStack_28;
  int local_20;
  int local_1c;
  int iStack_18;
  int local_10 [2];
  int local_8;
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  SP::cCity::CityHallArrow(&local_50);
  if (local_50 == local_4c) goto LAB_0059569c;
  bVar6 = param_2 == (LPCWSTR)0x0;
  if (bVar6) {
    local_40 = &_Src_01667bac;
    local_3c = &_Src_01667bac;
    local_38 = &DAT_01667bae;
    ppuVar4 = &local_40;
  }
  else {
    ppuVar4 = (undefined **)eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_10,param_2,0xffffffff);
  }
  puVar2 = local_38;
  puVar1 = local_40;
  FUN_0056e2d0(&local_20,ppuVar4);
  if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
     (puVar1 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar1);
  }
  if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_10[0]);
  }
  SP::cSPUISpace::UpdateGlobal(local_30,&local_50);
  if (local_20 == local_1c) {
    cVar3 = (**(code **)*param_1)(param_4);
LAB_005955f3:
    if (cVar3 == '\0') goto LAB_005955f7;
LAB_0059562f:
    cVar3 = (**(code **)(*param_1 + 0xc))(local_30[0]);
    if (cVar3 == '\0') goto LAB_005955f7;
    bVar6 = true;
  }
  else {
    cVar3 = (**(code **)*param_1)(local_20);
    if (DAT_015d8b52 == '\0') {
      if (cVar3 != '\0') goto LAB_0059562f;
    }
    else if (cVar3 != '\0') {
      cVar3 = (**(code **)(*param_1 + 8))(&DAT_013f36bc,param_4);
      goto LAB_005955f3;
    }
LAB_005955f7:
    bVar6 = false;
  }
  if (local_20 == local_1c) {
    if (!bVar6) goto LAB_0059565b;
LAB_0059564a:
    cVar3 = (**(code **)(*param_1 + 4))(param_4);
    if (cVar3 == '\0') goto LAB_0059565b;
    uVar5 = 1;
  }
  else {
    param_4 = local_20;
    if (bVar6) goto LAB_0059564a;
LAB_0059565b:
    uVar5 = 0;
  }
  if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_30[0]);
  }
  if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
    SP::cMeshSimplifier::Simplify(local_20);
  }
LAB_0059569c:
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_50);
  }
  return uVar5;
}


int __thiscall FUN_00595d40(void *this,uint *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_50 [3];
  undefined4 local_44 [6];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20 [8];
  
  checkerlib::operator_matrix_3x3_matrix_3x3(this,local_50,param_1);
  if (local_50[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_44[0] = 0xffffffff;
    local_44[3] = 0xffffffff;
    local_44[4] = 0xffffffff;
    local_28 = *param_1;
    local_44[2] = 0;
    local_2c = 0;
    local_24 = param_1[1];
    local_44[1] = 0;
    puVar2 = local_44;
    puVar3 = local_20;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_00594a40(this,local_50,&local_28);
  }
  return local_50[0] + 8;
}


int __thiscall FUN_00596130(void *this,uint *param_1)

{
  uint local_14 [5];
  
  eastl::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator_::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    SP::Havok::ToSPCollisionInfo(this,(int *)(local_14 + 2),local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}


void __fastcall FUN_00596190(int param_1)

{
  undefined4 *puVar1;
  
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_1_0_::DoAllocateNode((void *)(param_1 + 4),*(int *)(param_1 + 8),*(uint *)(param_1 + 0xc));
  puVar1 = *(undefined4 **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if ((1 < *(uint *)(param_1 + 0xc)) && (puVar1 != *(undefined4 **)(param_1 + 0x34))) {
    if ((*(undefined4 **)(param_1 + 0x28) <= puVar1) && (puVar1 < *(undefined4 **)(param_1 + 0x2c)))
    {
      *puVar1 = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 **)(param_1 + 0x20) = puVar1;
      return;
    }
    SP::cMeshSimplifier::Simplify((int)puVar1);
  }
  return;
}


void * __fastcall FUN_005961e0(void *param_1)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  local_18 = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(&local_18,(int)param_1 + 0x4c,0x60,0x18,8);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xac;
  local_8 = 0x18;
  local_10 = (int)param_1 + 0x4c;
  uVar1 = SP::cSPDefaultProjectileWeapon::DoToolAction();
  checkerlib::vector_3::operator(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = FUN_009213c0(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00593e70(param_1,uVar1);
  }
  return param_1;
}


void __thiscall FUN_005965b0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    SP::nProcLevelGen::cViableAreaContext::MarkCells_cSPVector3_float_int(this,puVar1,param_1);
  }
  return;
}


void __fastcall FUN_00596d70(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)SP::Havok::ApplyBuoyancyForce((void *)(param_1 + 0x4d00),(uint *)&stack0x00000004);
  *puVar1 = 4;
  SP::SphereSphereIntersection((void *)(param_1 + 0x6d80),(int *)&stack0x00000004);
  return;
}


void __thiscall FUN_00596fc0(void *this,void *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  piVar4 = *(int **)((int)this + 0x1490);
  puVar5 = (undefined4 *)*piVar4;
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = piVar4 + 1;
    iVar2 = *piVar4;
    while (iVar2 == 0) {
      piVar4 = piVar4 + 1;
      iVar2 = *piVar4;
    }
    puVar5 = (undefined4 *)*piVar4;
  }
  local_8 = *(undefined4 **)(*(int *)((int)this + 0x1490) + *(int *)((int)this + 0x1494) * 4);
  if (puVar5 != local_8) {
    do {
      local_10 = *puVar5;
      local_c = puVar5[1];
      if (puVar5[4] == param_2) {
        puVar3 = *(undefined4 **)((int)param_1 + 4);
        if (puVar3 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar3 + 2;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = local_10;
            puVar3[1] = local_c;
          }
        }
        else {
          FUN_004786e0(param_1,puVar3,&local_10);
        }
      }
      puVar5 = (undefined4 *)puVar5[10];
      while (puVar5 == (undefined4 *)0x0) {
        piVar1 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        puVar5 = (undefined4 *)*piVar1;
      }
    } while (puVar5 != local_8);
  }
  return;
}


void __thiscall FUN_005970d0(void *this,int param_1)

{
  int *piVar1;
  uint *puVar2;
  byte *pbVar3;
  int *piVar5;
  int iVar6;
  int local_3c;
  int local_38;
  int local_2c [2];
  int local_24 [3];
  uint local_18;
  uint local_14;
  undefined1 local_10;
  int iVar4;
  
  if (param_1 < 1) {
    piVar5 = *(int **)((int)this + 0x4d04);
    iVar6 = *piVar5;
    if (iVar6 == 0) {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
      while (iVar6 == 0) {
        piVar5 = piVar5 + 1;
        iVar6 = *piVar5;
      }
      iVar6 = *piVar5;
    }
    iVar4 = *(int *)(*(int *)((int)this + 0x4d04) + *(int *)((int)this + 0x4d08) * 4);
    while (iVar6 != iVar4) {
      if ((*(byte *)(iVar6 + 8) & 1) == 0) {
        *(undefined1 *)(iVar6 + 8) = 4;
      }
      iVar6 = *(int *)(iVar6 + 0x10);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
    }
  }
  else {
    piVar5 = *(int **)((int)this + 0x18);
    if (piVar5 != (int *)((int)this + 0x14)) {
      do {
        local_38 = 0;
        iVar6 = piVar5[7] - piVar5[6] >> 3;
        local_3c = 0;
        if (0 < iVar6) {
          do {
            puVar2 = (uint *)(piVar5[6] + local_38 * 8);
            SP::sPlayAnimInternal((void *)((int)this + 0x4d00),local_2c,puVar2);
            iVar4 = local_2c[0];
            if (local_2c[0] ==
                *(int *)(*(int *)((int)this + 0x4d04) + *(int *)((int)this + 0x4d08) * 4)) {
              local_18 = *puVar2;
              local_14 = puVar2[1];
              local_10 = 0;
              hkEntity::getNumConstraints((void *)((int)this + 0x4d00),local_24,&local_18);
              iVar4 = local_24[0];
            }
            pbVar3 = (byte *)(iVar4 + 8);
            if ((*pbVar3 & 1) == 0) {
              if (local_3c < param_1) {
                local_3c = local_3c + 1;
                *pbVar3 = 0;
              }
              else {
                *pbVar3 = 4;
              }
            }
            local_38 = local_38 + 1;
          } while (local_38 < iVar6);
        }
        piVar5 = SP::cSPPlaceColonyToolStrategy::CanUseTool(piVar5);
      } while (piVar5 != (int *)((int)this + 0x14));
      return;
    }
  }
  return;
}


void __thiscall FUN_00597530(void *this,uint param_1,uint *param_2)

{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 3;
  if (uVar1 < param_1) {
    eastl::hashtable_iterator_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_0_0_::hashtable_iterator_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_0_0(this,_Src,(void *)(param_1 - uVar1),param_2);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 8);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 3) * -8;
  return;
}


void __thiscall FUN_00597590(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char local_8 [4];
  uint local_4;
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        eastl::fixed_node_pool_20_32_4_0_1_::deallocate(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[0x38] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[0x38];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}


void __fastcall FUN_00597b80(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_SP::Audio::PixieSlot::PixieSlot;
  param_1[1] = &PTR_LAB_013f625c;
  eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_::insert(param_1[0x1b64],param_1[0x1b65]);
  param_1[0x1b66] = 0;
  if (1 < (uint)param_1[0x1b65]) {
    SP::cMeshSimplifier::Simplify(param_1[0x1b64]);
  }
  puVar3 = (undefined4 *)param_1[0x1b60];
  while (puVar3 != param_1 + 0x1b60) {
    puVar1 = (undefined4 *)*puVar3;
    SP::cMeshSimplifier::Simplify((int)puVar3);
    puVar3 = puVar1;
  }
  iVar2 = param_1[6999];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_1_0_::DoAllocateNode(param_1 + 0x1340,param_1[0x1341],param_1[0x1342]);
  puVar3 = (undefined4 *)param_1[0x1341];
  param_1[0x1343] = 0;
  if ((1 < (uint)param_1[0x1342]) && (puVar3 != (undefined4 *)param_1[0x134c])) {
    if ((puVar3 < (undefined4 *)param_1[0x1349]) || ((undefined4 *)param_1[0x134a] <= puVar3)) {
      SP::cMeshSimplifier::Simplify((int)puVar3);
    }
    else {
      *puVar3 = param_1[0x1347];
      param_1[0x1347] = puVar3;
    }
  }
  FUN_00593c80(param_1 + 0x523,param_1[0x524],param_1[0x525]);
  puVar3 = (undefined4 *)param_1[0x524];
  param_1[0x526] = 0;
  if ((1 < (uint)param_1[0x525]) && (puVar3 != (undefined4 *)param_1[0x52f])) {
    if ((puVar3 < (undefined4 *)param_1[0x52c]) || ((undefined4 *)param_1[0x52d] <= puVar3)) {
      SP::cMeshSimplifier::Simplify((int)puVar3);
    }
    else {
      *puVar3 = param_1[0x52a];
      param_1[0x52a] = puVar3;
    }
  }
  eastl::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_hkPhantom_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_SP::cSpatialObject_const_hkPhantom_0_0_bool(param_1 + 4,(undefined4 *)param_1[7]);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


undefined4 * __fastcall FUN_00597e00(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[2] = 0;
  *param_1 = &PTR_SP::Audio::PixieSlot::PixieSlot;
  param_1[1] = &PTR_LAB_013f625c;
  *(undefined1 *)(param_1 + 3) = 1;
  eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_eastl::fixed_hashtable_allocator_10_16_8_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(param_1 + 4);
  SP::Havok::GetBuoyancyForce(param_1 + 0x523);
  SP::Havok::ApplyBuoyancyForce(param_1 + 0x1340);
  param_1[6999] = 0;
  param_1[7000] = 0;
  param_1[0x1b59] = 0;
  param_1[0x1b5c] = 0;
  param_1[0x1b5d] = 0;
  param_1[0x1b5e] = 0x3f800000;
  param_1[0x1b5f] = 0x3f800000;
  puVar1 = param_1 + 0x1b60;
  *puVar1 = puVar1;
  param_1[0x1b61] = puVar1;
  param_1[0x1b67] = 0x3f800000;
  param_1[0x1b68] = 0x40000000;
  param_1[0x1b66] = 0;
  param_1[0x1b69] = 0;
  param_1[0x1b65] = 1;
  param_1[0x1b64] = &DAT_0154df28;
  return param_1;
}


eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_eastl::fixed_hashtable_allocator_10_16_8_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_float_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((uint)param_2[5] <= param_3[1]) &&
       ((param_3[1] != param_2[5] || ((uint)param_2[4] <= *param_3)))) {
      iVar2 = 1;
      goto LAB_00598316;
    }
  }
  iVar2 = 0;
LAB_00598316:
  piVar1 = eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(this,param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


void __fastcall FUN_00599460(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)(param_1 + 0xc),0,'\x01');
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))();
      (**(code **)(*piVar3 + 0xdc))(piVar1);
    }
  }
  SP::cGameEditModeStrategy::LoadScenario(param_1);
  return;
}


void __thiscall FUN_00599c10(void *this,undefined4 param_1)

{
  SP::Havok::PlanetHeightFieldShape::collideSpheres(this,param_1,0x449505af);
  return;
}


void __fastcall FUN_0059a1c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013f63fc;
  if ((int *)param_1[1] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0059a1d2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[1] + 4))();
    return;
  }
  return;
}


void __fastcall FUN_0059a1e0(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  param_1[2] = &PTR_FUN_013f63fc;
  if ((int *)param_1[3] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0059a1f9. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[3] + 4))();
    return;
  }
  return;
}


undefined4 * __thiscall FUN_0059a200(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013f63fc;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 4))();
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_0059a3b0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),
                 *(uint *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  }
  if (*(void **)(param_1 + 0x24) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x24),'\x01');
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
                    // WARNING: Could not recover jumptable at 0x0059a3fc. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))();
      return;
    }
  }
  return;
}


void __fastcall FUN_0059a470(int param_1)

{
  int *piVar1;
  int iVar2;
  wchar_t awStack_84 [66];
  
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x24),0x7bfa673,'\x01');
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xf15f4bd), piVar1 != (int *)0x0)) {
    iVar2 = (int)ROUND(*(float *)(param_1 + 0x6c));
    if ((float)iVar2 < *(float *)(param_1 + 0x6c)) {
      iVar2 = iVar2 + 1;
    }
    FUN_00881ae0(iVar2,iVar2 >> 0x1f,awStack_84,0x40);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
    (**(code **)(*piVar1 + 0x80))(awStack_84);
  }
  return;
}


void __thiscall FUN_0059ac60(void *this,undefined4 *param_1,char param_2)

{
  *(undefined4 *)((int)this + 0x58) = *param_1;
  *(undefined4 *)((int)this + 0x5c) = param_1[1];
  *(undefined4 *)((int)this + 0x60) = param_1[2];
  if (param_2 != '\0') {
    *(undefined4 *)((int)this + 100) = *param_1;
    *(undefined4 *)((int)this + 0x68) = param_1[1];
    *(undefined4 *)((int)this + 0x6c) = param_1[2];
  }
  return;
}


void __fastcall FUN_0059ae60(int param_1)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    FUN_00a05270(piVar1);
    return;
  }
  return;
}


void __thiscall FUN_0059b4b0(void *this,int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  uint uVar9;
  float unaff_EBX;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uStack_ac;
  float *pfStack_a8;
  float *pfStack_a4;
  float *pfStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float local_84;
  float fStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  float local_74;
  float fStack_70;
  float local_6c;
  float local_68;
  float local_64;
  float *pfStack_60;
  float fStack_5c;
  float fStack_58;
  float *pfStack_54;
  float afStack_50 [7];
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  if ((*(int **)((int)this + 8) != (int *)0x0) && (*(int *)((int)this + 0xc) != 0)) {
    local_6c = (float)param_1;
    if (param_1 < 0) {
      local_6c = local_6c + 4.2949673e+09;
    }
    local_6c = local_6c * 0.001;
    pfStack_a4 = &local_64;
    pfStack_a8 = (float *)0x0;
    local_64 = 0.0;
    uStack_ac = 0;
    local_74 = 1.0;
    local_84 = 1.0;
    (**(code **)(**(int **)((int)this + 8) + 0x58))(&local_68);
    piVar5 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    iVar6 = (**(code **)(*piVar5 + 0x40))(uStack_78);
    if ((iVar6 != 0) && (*(char *)(iVar6 + 0x1d) == '\0')) {
      unaff_EBX = 0.0;
      fStack_88 = 0.0;
      eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::rehash_policy((int)this);
    }
    uVar7 = SP::cGalaxyGameEntryAppMode::OnMouseMove(iStack_7c);
    if ((char)uVar7 != '\0') {
      local_74 = 0.0;
      cVar4 = (**(code **)(**(int **)((int)this + 8) + 0x5c))(uStack_78,&stack0xffffff68,&local_74);
      if (cVar4 == '\0') {
        fStack_88 = 0.0;
        unaff_EBX = 0.0;
      }
      else {
        pfStack_a8 = (float *)0x0;
        local_84 = 1.0;
        unaff_EBX = local_74 / 0.0;
        if (local_74 / 0.0 <= 0.0) {
          unaff_EBX = 0.0;
        }
        fVar13 = 1.0;
        fStack_88 = unaff_EBX;
        fStack_70 = unaff_EBX;
        if (1.0 <= unaff_EBX) {
          unaff_EBX = fVar13;
          fStack_88 = fVar13;
          fStack_70 = fVar13;
        }
      }
    }
    pfVar1 = (float *)((int)this + 0x38);
    pfVar8 = (float *)eastl::vector_SP::cEmptyBubble_eastl::sp_vector_allocator_::DoInsertValue(&fStack_70,pfVar1,(float *)((int)this + 0x2c),
                                   *(float *)((int)this + 0x4c) * unaff_EBX * fStack_80);
    *pfVar1 = *pfVar8;
    *(float *)((int)this + 0x3c) = pfVar8[1];
    *(float *)((int)this + 0x40) = pfVar8[2];
    if (5.0 < SQRT(*pfVar1 * *pfVar1 + *(float *)((int)this + 0x3c) * *(float *)((int)this + 0x3c) +
                   *(float *)((int)this + 0x40) * *(float *)((int)this + 0x40))) {
      fVar13 = *pfVar1;
      local_84 = *(float *)((int)this + 0x3c);
      fVar14 = *(float *)((int)this + 0x40);
      pfStack_a8 = (float *)(1.0 / SQRT(fVar14 * fVar14 + local_84 * local_84 + fVar13 * fVar13));
      *pfVar1 = (float)pfStack_a8 * fVar13 * 5.0;
      *(float *)((int)this + 0x3c) = (float)pfStack_a8 * local_84 * 5.0;
      *(float *)((int)this + 0x40) = (float)pfStack_a8 * fVar14 * 5.0;
    }
    fVar11 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::push_back(*(float *)((int)this + 0x48),*(float *)((int)this + 0x44),
                          *(float *)((int)this + 0x50) * fStack_88 * fStack_80);
    *(float *)((int)this + 0x48) = (float)fVar11;
    pfStack_60 = (float *)(*(float *)((int)this + 0x58) - *pfVar1);
    fStack_5c = *(float *)((int)this + 0x5c) - *(float *)((int)this + 0x3c);
    fStack_58 = *(float *)((int)this + 0x60) - *(float *)((int)this + 0x40);
    pfStack_94 = (float *)(*(float *)((int)this + 100) - *pfVar1);
    fStack_90 = *(float *)((int)this + 0x68) - *(float *)((int)this + 0x3c);
    fStack_8c = *(float *)((int)this + 0x6c) - *(float *)((int)this + 0x40);
    if ((((float)pfStack_60 != DAT_015e590c) || (fStack_5c != DAT_015e5910)) ||
       (fStack_58 != DAT_015e5914)) {
      pfStack_a8 = (float *)(1.0 / SQRT((float)pfStack_60 * (float)pfStack_60 +
                                        fStack_5c * fStack_5c + fStack_58 * fStack_58));
      pfStack_60 = (float *)((float)pfStack_a8 * (float)pfStack_60);
      fStack_5c = fStack_5c * (float)pfStack_a8;
      fStack_58 = fStack_58 * (float)pfStack_a8;
    }
    if ((((float)pfStack_94 != DAT_015e590c) || (fStack_90 != DAT_015e5910)) ||
       (pfStack_a4 = pfStack_60, pfStack_54 = pfStack_94, afStack_50[0] = fStack_90,
       afStack_50[1] = fStack_8c, fStack_8c != DAT_015e5914)) {
      pfStack_a8 = (float *)(1.0 / SQRT((float)pfStack_94 * (float)pfStack_94 +
                                        fStack_90 * fStack_90 + fStack_8c * fStack_8c));
      pfStack_a4 = (float *)((float)pfStack_a8 * (float)pfStack_94);
      afStack_50[0] = fStack_90 * (float)pfStack_a8;
      afStack_50[1] = fStack_8c * (float)pfStack_a8;
      pfStack_54 = pfStack_a4;
    }
    if (*(char *)((int)this + 0x84) == '\0') {
      pfVar8 = (float *)eastl::vector_SP::cEmptyBubble_eastl::sp_vector_allocator_::DoInsertValue(&fStack_70,(float *)&pfStack_54,(float *)&pfStack_60,
                                     fStack_80 * 2.0);
      fVar13 = DAT_0150dfe4 * *pfVar8 + *pfVar1;
      fVar14 = *(float *)((int)this + 0x3c) + pfVar8[1] * DAT_0150dfe4;
      *(float *)((int)this + 0x6c) = *(float *)((int)this + 0x40) + pfVar8[2] * DAT_0150dfe4;
    }
    else {
      fVar11 = (float10)eastl::vector_EA::AutoRefCount_SP::cCulturalTarget_eastl::sp_vector_allocator_::push_back((float *)&pfStack_60,&DAT_015e5a88,&DAT_015e5a0c);
      pfStack_a8 = (float *)(float)fVar11;
      fVar11 = (float10)eastl::vector_EA::AutoRefCount_SP::cCulturalTarget_eastl::sp_vector_allocator_::push_back((float *)&pfStack_54,&DAT_015e5a88,&DAT_015e5a0c);
      fVar11 = eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::push_back((float)fVar11,(float)pfStack_a8,DAT_0150dfe8 * fStack_80);
      fVar12 = (float10)fsin(fVar11);
      pfStack_a4 = (float *)(float)fVar12;
      fVar11 = (float10)fcos(fVar11);
      fVar13 = (float)pfStack_a4 * DAT_0150dfe4 + *pfVar1;
      fVar14 = *(float *)((int)this + 0x3c) + (float)fVar11 * DAT_0150dfe4;
      *(float *)((int)this + 0x6c) = *(float *)((int)this + 0x40) + DAT_0150dfe4 * 0.0;
    }
    *(float *)((int)this + 0x68) = fVar14;
    *(float *)((int)this + 100) = fVar13;
    if (*(char *)((int)this + 0x55) != '\0') {
      fStack_58 = 0.0;
      pfStack_a4 = (float *)((uint)DAT_015e5a88 ^ 0x80000000);
      fVar11 = (float10)eastl::vector_EA::AutoRefCount_SP::cCulturalTarget_eastl::sp_vector_allocator_::push_back((float *)&pfStack_60,(float *)&pfStack_a4,&DAT_015e5a0c);
      pfStack_a8 = (float *)(float)-fVar11;
      fStack_88 = *(float *)((int)this + 0x48);
      fVar11 = eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1();
      local_84 = (float)fVar11;
      eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1();
      fVar11 = eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1();
      pfStack_a8 = (float *)(float)fVar11;
      if ((float10)_DAT_0150de50 < ABS(fVar11)) {
        SP::DistanceSegmentSegment(afStack_50 + 2,&DAT_015e5a0c);
        iVar6 = *(int *)((int)this + 8);
        fVar13 = *(float *)(iVar6 + 8);
        fVar14 = *(float *)(iVar6 + 0xc);
        *(float *)((int)this + 100) =
             (fStack_30 * 0.5 - afStack_50[5] * 1.5) + afStack_50[2] * 0.0 + *(float *)(iVar6 + 4);
        *(float *)((int)this + 0x68) =
             fVar13 + (afStack_50[3] * 0.0 - afStack_50[6] * 1.5) + fStack_2c * 0.5;
        *(float *)((int)this + 0x6c) =
             fVar14 + (afStack_50[4] * 0.0 - uStack_34 * 1.5) + fStack_28 * 0.5;
      }
    }
    iVar6 = *(int *)((int)this + 8);
    *(float *)(iVar6 + 4) = *pfVar1;
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)((int)this + 0x40);
    fVar11 = (float10)*(float *)((int)this + 0x48) * (float10)0.5;
    iVar6 = *(int *)((int)this + 8);
    fVar12 = (float10)fsin(fVar11);
    pfStack_a8 = (float *)(float)fVar12;
    fVar11 = (float10)fcos(fVar11);
    fStack_70 = (float)pfStack_a8 * DAT_015e5a0c;
    local_6c = (float)pfStack_a8 * DAT_015e5a10;
    local_68 = (float)pfStack_a8 * DAT_015e5a14;
    *(float *)(iVar6 + 0x10) = fStack_70;
    *(float *)(iVar6 + 0x14) = local_6c;
    *(float *)(iVar6 + 0x18) = local_68;
    local_64 = (float)fVar11;
    *(float *)(iVar6 + 0x1c) = local_64;
    uVar7 = SP::cGalaxyGameEntryAppMode::OnMouseMove(iStack_7c);
    if (((char)uVar7 == '\0') ||
       (iVar6 = *(int *)((int)this + 8), *(char *)(*(int *)(iVar6 + 0x17c) + 0x2d4) == '\0')) {
      iVar6 = *(int *)((int)this + 8);
      *(undefined4 *)(iVar6 + 0x164) = *(undefined4 *)((int)this + 100);
      *(undefined4 *)(iVar6 + 0x168) = *(undefined4 *)((int)this + 0x68);
      *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)((int)this + 0x6c);
    }
    else if (*(char *)((int)this + 0x84) == '\0') {
      fStack_90 = *(float *)((int)this + 0x24) - *(float *)((int)this + 0x3c);
      pfStack_a4 = (float *)(*(float *)((int)this + 0x20) - *pfVar1);
      fStack_8c = 0.0;
      if (SQRT((float)pfStack_a4 * (float)pfStack_a4 + fStack_90 * fStack_90) <= _DAT_0150dfe0) {
        pfStack_a8 = (float *)((uint)DAT_015e5a88 ^ 0x80000000);
        fStack_90 = -DAT_015e5a8c;
        fStack_8c = -DAT_015e5a90;
        pfStack_94 = pfStack_a8;
        fStack_88 = fStack_8c;
        local_84 = fStack_90;
        pfVar8 = (float *)eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(&fStack_70,(float *)&pfStack_94,(float *)(iVar6 + 0x10));
        pfStack_94 = (float *)*pfVar8;
        fStack_90 = pfVar8[1];
        fStack_8c = pfVar8[2];
        uVar7 = eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::erase((uint *)&pfStack_94);
        if ((char)uVar7 == '\0') {
          pfStack_94 = pfStack_a8;
          fStack_90 = local_84;
          fStack_8c = fStack_88;
        }
        pfStack_a4 = pfStack_94;
        fVar13 = fStack_90;
        fVar14 = fStack_8c;
      }
      else {
        pfStack_94 = pfStack_a4;
        pfVar8 = FUN_00436ce0(&fStack_70,(float *)&pfStack_94);
        pfStack_a4 = (float *)*pfVar8;
        fVar13 = pfVar8[1];
        fVar14 = pfVar8[2];
      }
      fVar14 = fVar14 * DAT_0150dfe4;
      fVar13 = fVar13 * DAT_0150dfe4;
      fVar2 = *(float *)((int)this + 0x3c);
      fVar3 = *(float *)((int)this + 0x40);
      fVar15 = 1.0 - DAT_0150dfdc;
      fVar16 = *(float *)(iVar6 + 0x168) * DAT_0150dfdc;
      fVar17 = *(float *)(iVar6 + 0x16c) * DAT_0150dfdc;
      *(float *)(iVar6 + 0x164) =
           *(float *)(iVar6 + 0x164) * DAT_0150dfdc +
           ((float)pfStack_a4 * DAT_0150dfe4 + *pfVar1) * fVar15;
      *(float *)(iVar6 + 0x168) = fVar16 + (fVar2 + fVar13) * fVar15;
      *(float *)(iVar6 + 0x16c) = fVar17 + (fVar3 + fVar14) * fVar15;
      if (ABS(*(float *)(*(int *)((int)this + 8) + 0x16c)) < 1.5258789e-05) {
        *(undefined4 *)(*(int *)((int)this + 8) + 0x16c) = 0;
      }
      iVar6 = *(int *)((int)this + 8);
      *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar6 + 0x164);
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(iVar6 + 0x168);
      *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(iVar6 + 0x16c);
      *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(iVar6 + 0x164);
      *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(iVar6 + 0x168);
      *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(iVar6 + 0x16c);
    }
    else {
      *(undefined4 *)(iVar6 + 0x164) = *(undefined4 *)((int)this + 100);
      *(undefined4 *)(iVar6 + 0x168) = *(undefined4 *)((int)this + 0x68);
      *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)((int)this + 0x6c);
    }
    if (*(char *)((int)this + 0x54) == '\0') {
      pfStack_a4 = *(float **)(*(int *)((int)this + 8) + 4);
      afStack_50[2] = 0.0;
      afStack_50[3] = 0.0;
      afStack_50[4] = 0.0;
      afStack_50[5] = 0.0;
      afStack_50[6] = 0.0;
      uStack_34 = (float)((uint)uStack_34._2_2_ << 0x10);
      uStack_34 = (float)CONCAT31(uStack_34._1_3_,4);
      piVar5 = (int *)SP::cBuildingCityHall::Write();
      uVar9 = (**(code **)(*piVar5 + 0x28))(0x26f3933,0);
      if (uVar9 < 0x40) {
        afStack_50[uVar9 >> 5] = (float)((uint)afStack_50[uVar9 >> 5] | 1 << ((byte)uVar9 & 0x1f));
      }
      pfStack_94 = (float *)((float)pfStack_a4 - 1000.0);
      iVar6 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))
                        (&uStack_ac,&stack0xffffff64,0,&uStack_78,0,afStack_50,0,0);
      if (iVar6 != 0) {
        if (0.0 < *(float *)((int)this + 0x7c)) {
          *(float *)((int)this + 0x7c) = *(float *)((int)this + 0x7c) - (float)pfStack_a8;
          return;
        }
        *(float *)(*(int *)((int)this + 8) + 0xc) = fStack_90 + *(float *)((int)this + 0x74);
        fVar13 = *(float *)((int)this + 0x74);
        fVar14 = *(float *)((int)this + 0x78);
        if (fVar14 <= fVar13) {
          if (fVar13 <= fVar14) {
            return;
          }
          fVar13 = fVar13 - *(float *)((int)this + 0x80) * (float)pfStack_a8;
          *(float *)((int)this + 0x74) = fVar13;
          bVar10 = fVar14 < fVar13;
        }
        else {
          fVar13 = *(float *)((int)this + 0x80) * (float)pfStack_a8 + fVar13;
          *(float *)((int)this + 0x74) = fVar13;
          bVar10 = fVar13 < fVar14;
        }
        if (!bVar10 && fVar13 != fVar14) {
          *(float *)((int)this + 0x74) = fVar14;
        }
      }
    }
  }
  return;
}


SP::Havok::DrawHavokDebug(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x18,"Editor",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    uVar1 = param_3[1];
    piVar2[5] = uVar1;
    if (uVar1 != 0) {
      *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 1;
    }
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}


undefined4 __thiscall FUN_0059c9c0(void *this,int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *this_00;
  undefined4 *puVar4;
  uint uStack_10;
  
  uVar1 = 0;
  if ((*(int **)((int)this + 0x38) != (int *)0x0) && (param_1 != 0)) {
    uVar1 = *(undefined4 *)((int)this + 0x44);
    uStack_10 = 1;
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x38) + 0x30))
                              (param_1,2,&DAT_015e5b8c,&DAT_0150e1c8);
    if (piVar2 != (int *)0x0) {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x88,"Editor",0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkPhantom_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::erase(puVar3);
      }
      puVar4 = puVar3;
      this_00 = SP::Havok::DrawHavokDebug((void *)((int)this + 8),&uStack_10);
      SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo(this_00,puVar4);
      eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(puVar3,piVar2,*(undefined4 *)((int)this + 0x40));
      piVar2[0x22] = piVar2[0x22] | 1;
      piVar2[0x15] = 2;
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
    }
  }
  return uVar1;
}


undefined4 __fastcall FUN_0059ca70(int param_1)

{
  int *piVar1;
  int local_4;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    local_4 = param_1;
    piVar1 = (int *)rw::math::vpu::operator_1_2((void *)(param_1 + 8),&local_4,(uint *)&stack0x00000004);
    if (*piVar1 != param_1 + 0xc) {
      piVar1 = SP::Havok::DrawHavokDebug((void *)(param_1 + 8),(uint *)&stack0x00000004);
      return *(undefined4 *)(*piVar1 + 8);
    }
  }
  return 0;
}


int __fastcall FUN_0059cac0(int param_1)

{
  int *piVar1;
  int local_4;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    local_4 = param_1;
    piVar1 = (int *)rw::math::vpu::operator_1_2((void *)(param_1 + 8),&local_4,(uint *)&stack0x00000004);
    if (*piVar1 != param_1 + 0xc) {
      piVar1 = SP::Havok::DrawHavokDebug((void *)(param_1 + 8),(uint *)&stack0x00000004);
      return *piVar1;
    }
  }
  return 0;
}


void __thiscall FUN_0059cb80(void *this,int *param_1)

{
  int *piVar1;
  
  if (*(int *)((int)this + 0x3c) != 0) {
    piVar1 = *(int **)((int)this + 0x28);
    if (piVar1 < *(int **)((int)this + 0x2c)) {
      *(int **)((int)this + 0x28) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)param_1;
        if (param_1 == (int *)0x0) {
          return;
        }
        (**(code **)(*param_1 + 4))();
      }
    }
    else {
      eastl::rbtree_SP::cSPCreatureAnimal_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::less_SP::cSPCreatureAnimal_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_1_1_::DoInsertValueImpl((void *)((int)this + 0x24),piVar1,(int *)&param_1);
    }
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))();
  }
  return;
}


