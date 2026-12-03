void * FUN_0068cd80(undefined4 *param_1)

{
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    SP::cCelestialBody::Write(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}


undefined4 * __thiscall FUN_0068cf00(void *this,undefined4 *param_1)

{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  EA::AutoRefCount_SP::cBuildingCityHall_::AsPPVoidParam(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}


void __thiscall FUN_0068d1c0(void *this,void **param_1)

{
  void *pvVar1;
  void *local_20;
  int *local_1c;
  int local_18;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cc18;
  local_c = ExceptionList;
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  ExceptionList = &local_c;
  FUN_0068cf00(&local_20,this);
  local_4 = 0;
  if (param_1 != this) {
    eastl::VectorBase_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::VectorBase_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator(this,*param_1,param_1[1]);
  }
  if (&local_20 != param_1) {
    eastl::VectorBase_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::VectorBase_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator(param_1,local_20,local_1c);
  }
  if (((2 < (int)(local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (void *)0x0)) &&
     (local_20 != local_10)) {
    SP::cMeshSimplifier::Simplify((int)local_20);
  }
  ExceptionList = local_c;
  return;
}


eastl::operator_SP::cCity::tCultureTargetInfo_void(void *this,undefined4 *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013ebc58,0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


undefined4 * __fastcall FUN_0068db70(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cc46;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::clock_unset;
  param_1[1] = 0;
  puVar1 = param_1 + 3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  puVar1 = param_1 + 10;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  local_4 = 1;
  SP::cSPAbductToolStrategy::DoToolAction(param_1 + 1);
  ExceptionList = local_c;
  return param_1;
}


void __fastcall FUN_0068ddc0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x40);
  iVar3 = 0;
  if ((uVar2 & 0xffff0000) != 0) {
    iVar3 = 0x10;
    uVar2 = uVar2 >> 0x10;
  }
  if ((uVar2 & 0xff00) != 0) {
    iVar3 = iVar3 + 8;
    uVar2 = uVar2 >> 8;
  }
  if ((uVar2 & 0xf0) != 0) {
    iVar3 = iVar3 + 4;
    uVar2 = uVar2 >> 4;
  }
  if ((uVar2 & 0xc) != 0) {
    iVar3 = iVar3 + 2;
    uVar2 = uVar2 >> 2;
  }
  if ((uVar2 & 2) != 0) {
    iVar3 = iVar3 + 1;
  }
  uVar1 = *(undefined4 *)(&UNK_01403618 + iVar3 * 4);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = 1;
  *(undefined4 *)(param_1 + 0x30) = 0x811c9dc5;
  *(uint *)(param_1 + 0x48) = ~(*(int *)(param_1 + 0x4c) - 1U);
  return;
}


size_t __thiscall FUN_0068e3b0(void *this,byte *param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined8 uVar6;
  
  if (*(char *)((int)this + 0x55) != '\0') {
    iVar3 = (*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x6c)) - *(int *)((int)this + 0x58);
    uVar4 = iVar3 - 8;
    if (*(char *)((int)this + 0x56) != '\0') {
      uVar4 = iVar3 - 0xc;
    }
    if ((*(int *)((int)this + 0x24) == 3) && (-1 < (int)uVar4)) {
      if (uVar4 < param_2) {
        param_2 = uVar4;
      }
      memcpy(param_1,(void *)(*(int *)((int)this + 0x58) + *(int *)((int)this + 0x6c)),param_2);
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + param_2;
      return param_2;
    }
    *(undefined4 *)((int)this + 0x24) = 1;
    return 0xffffffff;
  }
  if (*(int *)((int)this + 0x24) == 3) {
    uVar4 = *(uint *)((int)this + 0x38);
    uVar1 = *(uint *)((int)this + 0x34);
    if (uVar4 <= uVar1) {
      if (uVar1 < uVar4 + param_2) {
        param_2 = uVar1 - uVar4;
      }
      bVar2 = true;
      pbVar5 = param_1;
      if (param_1 != param_1 + param_2) {
        do {
          if (bVar2 == false) goto LAB_0068e47f;
          bVar2 = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureBase(this,pbVar5);
          pbVar5 = pbVar5 + 1;
        } while (pbVar5 != param_1 + param_2);
        if (!bVar2) goto LAB_0068e47f;
      }
      *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + param_2;
      uVar6 = SP::cSPUISpace::UpdateCargoSlots(param_1,param_2,*(uint *)((int)this + 0x28),*(uint *)((int)this + 0x2c),
                           '\0');
      *(undefined8 *)((int)this + 0x28) = uVar6;
      return param_2;
    }
  }
LAB_0068e47f:
  *(undefined4 *)((int)this + 0x24) = 1;
  return 0xffffffff;
}


undefined4 __thiscall FUN_0068e670(void *this,int *param_1)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  byte *pbVar5;
  void *this_00;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  int local_8;
  uint local_4;
  
  if (*(char *)((int)this + 0x55) != '\0') {
    *(undefined1 *)((int)this + 0x56) = 0;
    if ((*(int *)((int)this + 0x24) != 1) ||
       (in_EAX = *(uint *)this, in_EAX == *(uint *)((int)this + 4))) goto LAB_0068e88a;
    pbVar6 = *(byte **)((int)this + 0x58);
    *(undefined4 *)((int)this + 0x24) = 3;
    uVar1 = 8;
    pbVar5 = (byte *)&DAT_014036a0;
    pbVar7 = pbVar6;
    do {
      if (*(int *)pbVar7 != *(int *)pbVar5) {
        iVar3 = (uint)*pbVar7 - (uint)*pbVar5;
        if (((iVar3 == 0) && (iVar3 = (uint)pbVar7[1] - (uint)pbVar5[1], iVar3 == 0)) &&
           (iVar3 = (uint)pbVar7[2] - (uint)pbVar5[2], iVar3 == 0)) {
          iVar3 = (uint)pbVar7[3] - (uint)pbVar5[3];
        }
        uVar1 = iVar3 >> 0x1f | 1;
        goto LAB_0068e6cb;
      }
      uVar1 = uVar1 - 4;
      pbVar5 = pbVar5 + 4;
      pbVar7 = pbVar7 + 4;
    } while (3 < uVar1);
    uVar1 = 0;
LAB_0068e6cb:
    uVar2 = 8;
    pbVar7 = (byte *)&DAT_014036a8;
    do {
      if (*(int *)pbVar6 != *(int *)pbVar7) {
        iVar3 = (uint)*pbVar6 - (uint)*pbVar7;
        if (((iVar3 == 0) && (iVar3 = (uint)pbVar6[1] - (uint)pbVar7[1], iVar3 == 0)) &&
           (iVar3 = (uint)pbVar6[2] - (uint)pbVar7[2], iVar3 == 0)) {
          iVar3 = (uint)pbVar6[3] - (uint)pbVar7[3];
        }
        uVar2 = iVar3 >> 0x1f | 1;
        goto LAB_0068e6fa;
      }
      uVar2 = uVar2 - 4;
      pbVar7 = pbVar7 + 4;
      pbVar6 = pbVar6 + 4;
    } while (3 < uVar2);
    uVar2 = 0;
LAB_0068e6fa:
    bVar8 = uVar2 == 0;
    in_EAX = CONCAT31((int3)(uVar2 >> 8),bVar8);
    if ((0xf < (uint)(*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58))) &&
       ((uVar1 == 0 || (bVar8)))) {
      *(undefined4 *)((int)this + 0x6c) = 8;
      if (param_1 != (int *)0x0) {
        *param_1 = (*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) + -0x10;
      }
      if (bVar8) {
        iVar3 = (*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) + -0x14;
        in_EAX = 0;
        if (iVar3 != 0) {
          if (param_1 != (int *)0x0) {
            *param_1 = iVar3;
          }
          *(undefined1 *)((int)this + 0x56) = 1;
          return CONCAT31((int3)((uint)iVar3 >> 8),1);
        }
        goto LAB_0068e88a;
      }
      goto LAB_0068e878;
    }
    goto LAB_0068e883;
  }
  if (*(int *)((int)this + 0x24) != 1) goto LAB_0068e88a;
  in_EAX = *(uint *)((int)this + 4);
  if ((*(uint *)this == in_EAX) ||
     (in_EAX = in_EAX - *(uint *)this, in_EAX != *(uint *)((int)this + 0x40))) goto LAB_0068e88a;
  FUN_0068ddc0((int)this);
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24) = 3;
  sVar4 = FUN_0068e3b0(this_00,(byte *)&local_8,8);
  in_EAX = 0;
  if (sVar4 != 0) {
    if (local_8 != 0x2450d16) {
      FUN_0068ddc0((int)this);
      *(uint *)((int)this + 0x48) = ~*(uint *)((int)this + 0x44);
      *(undefined4 *)((int)this + 0x34) = 0xffffffff;
      *(undefined4 *)((int)this + 0x24) = 3;
      sVar4 = FUN_0068e3b0(this,(byte *)&local_8,8);
      in_EAX = 0;
      if ((sVar4 == 0) ||
         (in_EAX = CONCAT31((int3)(sVar4 >> 8),local_8 == 0x2450d16), local_8 != 0x2450d16))
      goto LAB_0068e883;
    }
    *(uint *)((int)this + 0x34) = local_4;
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x28) = 0xffffffff;
    *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
    in_EAX = local_4;
    if (param_1 != (int *)0x0) {
      *param_1 = local_4;
    }
LAB_0068e878:
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
LAB_0068e883:
  *(undefined4 *)((int)this + 0x24) = 1;
LAB_0068e88a:
  return in_EAX & 0xffffff00;
}


bool __thiscall FUN_0068eca0(void *this,byte *param_1,size_t param_2)

{
  bool bVar1;
  byte *pbVar2;
  bool bVar3;
  undefined8 uVar4;
  
  if (*(char *)((int)this + 0x55) == '\0') {
    if (*(int *)((int)this + 0x24) == 2) {
      bVar1 = true;
      pbVar2 = param_1;
      if (param_1 != param_1 + param_2) {
        do {
          bVar3 = bVar1 == false;
          bVar1 = false;
          if (bVar3) goto LAB_0068ed4e;
          bVar1 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCulturalTarget_EA::AutoRefCount_SP::cCulturalTarget(this,*pbVar2);
          pbVar2 = pbVar2 + 1;
        } while (pbVar2 != param_1 + param_2);
        if (!bVar1) {
LAB_0068ed4e:
          *(undefined4 *)((int)this + 0x24) = 1;
          return bVar1;
        }
      }
      *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + param_2;
      uVar4 = SP::cSPUISpace::UpdateCargoSlots(param_1,param_2,*(uint *)((int)this + 0x28),*(uint *)((int)this + 0x2c),
                           '\0');
      *(int *)((int)this + 0x28) = (int)uVar4;
      *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x24);
      *(int *)((int)this + 0x2c) = (int)((ulonglong)uVar4 >> 0x20);
      return bVar1;
    }
  }
  else if (*(int *)((int)this + 0x24) == 2) {
    eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::set_capacity((void *)((int)this + 0x58),
                 (*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) + param_2);
    memcpy((void *)(*(int *)((int)this + 0x5c) - param_2),param_1,param_2);
    return true;
  }
  return false;
}


undefined4 __thiscall FUN_0068eef0(void *this,char param_1)

{
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  bool bVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  void *pvVar4;
  undefined3 extraout_var;
  byte local_8 [8];
  
  pvVar4 = (void *)CONCAT31((int3)((uint)in_EAX >> 8),param_1);
  *(char *)((int)this + 0x55) = param_1;
  if (param_1 == '\0') {
    _Src = *(void **)((int)this + 0x5c);
    _Dst = *(void **)((int)this + 0x58);
    pvVar4 = memcpy(_Dst,_Src,0);
    *(int *)((int)this + 0x5c) = (int)_Dst + (*(int *)((int)this + 0x5c) - (int)_Src);
    if (*(int *)((int)this + 0x24) == 1) {
      pvVar4 = *(void **)((int)this + 4);
      if ((*(void **)this != pvVar4) &&
         (pvVar4 = (void *)((int)pvVar4 - (int)*(void **)this),
         pvVar4 == *(void **)((int)this + 0x40))) {
        FUN_0068ddc0((int)this);
        local_8[0] = 0x16;
        local_8[1] = 0xd;
        local_8[2] = 0x45;
        local_8[3] = 2;
        local_8[4] = 0xff;
        local_8[5] = 0xff;
        local_8[6] = 0xff;
        local_8[7] = 0xff;
        *(undefined4 *)((int)this + 0x24) = 2;
        bVar2 = FUN_0068eca0(this,local_8,8);
        pvVar4 = (void *)CONCAT31(extraout_var,bVar2);
        if (bVar2) {
          *(undefined4 *)((int)this + 0x28) = 0xffffffff;
          *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
          *(undefined4 *)((int)this + 0x34) = 0;
          return CONCAT31(extraout_var,1);
        }
        *(undefined4 *)((int)this + 0x24) = 1;
      }
    }
  }
  else {
    *(undefined1 *)((int)this + 0x56) = 0;
    if ((*(int *)((int)this + 0x24) == 1) &&
       (pvVar4 = *(void **)this, pvVar4 != *(void **)((int)this + 4))) {
      *(undefined4 *)((int)this + 0x24) = 2;
      uVar3 = eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::set_capacity((undefined4 *)((int)this + 0x58),8);
      puVar1 = *(undefined4 **)((int)this + 0x58);
      *puVar1 = 0xe6f1a35c;
      puVar1[1] = 0;
      *(undefined1 *)((int)this + 0x56) = 1;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return (uint)pvVar4 & 0xffffff00;
}


undefined4 * __fastcall FUN_0068eff0(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  local_4 = 0;
  *param_1 = &PTR_EA::Audio::Eapd::clock_getlogicaltime;
  SP::cGenesisDeviceToolStrategy::DoToolAction(param_1 + 2,(char *)0x0,'\x01');
  param_1[0xe] = 0;
  ExceptionList = local_c;
  return param_1;
}


uint __thiscall FUN_0068f180(void *this,void *param_1)

{
  uint uVar1;
  
  uVar1 = SP::cCity::ChangeCivilizationLowLOD(*(void **)((int)this + 0xc),param_1,*(int *)((int)this + 0x10));
  if ((char)uVar1 != '\0') {
    uVar1 = SP::cCity::ExpandWalls(param_1,&LAB_00753fb0,this);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}


void __fastcall FUN_0068f2b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cd0e;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  if (param_1[4] != 0) {
    ExceptionList = &local_c;
    SP::CreateCity(param_1[4]);
  }
  puVar3 = (undefined4 *)param_1[3];
  local_4 = CONCAT31(local_4._1_3_,1);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = local_c;
  return;
}


undefined4 * __thiscall FUN_0068f330(void *this,byte param_1)

{
  FUN_0068f2b0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_0068f4a0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_00922610(param_1 + 2);
  return;
}


undefined4 __cdecl FUN_0068f4c0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_01600508;
  DAT_01600508 = param_1;
  return uVar1;
}


undefined4 FUN_0068f4d0(void)

{
  return DAT_01600508;
}


void __fastcall FUN_0068f4e0(int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cd5b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  SP::cUFOLocomotion::ResolveCollision((undefined4 *)(param_1 + 0x20));
  local_4 = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00922610((undefined4 *)(param_1 + 0x10));
  ExceptionList = local_c;
  return;
}


void __fastcall FUN_0068f540(int param_1)

{
  SP::cCropCirclesToolStrategy::DoToolAction((void *)(param_1 + 8),(uint *)&DAT_01403750);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  return;
}


void __fastcall FUN_0068f5d0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[1];
  while (piVar1 != param_1) {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)piVar1[1];
    if (piVar2 != piVar1) {
      iVar3 = *piVar1;
      *piVar2 = iVar3;
      *(int **)(iVar3 + 4) = piVar2;
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
      anonymous_namespace_::Waypoint::Waypoint(piVar1 + 2,1);
    }
    piVar1 = (int *)param_1[1];
  }
  return;
}


void __thiscall FUN_0068fb70(void *this,int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[1];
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


void __thiscall FUN_006900b0(void *this,int *param_1)

{
  LPCRITICAL_SECTION this_00;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 8);
  ExceptionList = &local_c;
  local_10 = this_00;
  SP::cCropCirclesToolStrategy::DoToolAction(this_00,(uint *)&DAT_01403750);
  local_4 = 0;
  SP::cCity::SetPlazaPositions(this,&local_10,param_1);
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_00690630(void *this,int param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 ***pppuVar4;
  undefined4 ***pppuVar5;
  int *piVar6;
  undefined4 ****ppppuVar7;
  undefined4 ****ppppuVar8;
  undefined4 ***local_14;
  undefined4 ***local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ce58;
  local_c = ExceptionList;
  local_10 = &local_14;
  local_14 = &local_14;
  local_4 = 0;
  ExceptionList = &local_c;
  ppppuVar8 = &local_14;
  if (*(int *)(param_1 + 0x44) != param_1 + 0x40) {
    do {
      local_14 = ppppuVar8;
      if (*(int *)(param_1 + 0x44) == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(*(int *)(param_1 + 0x44) + -8);
      }
      piVar1 = (int *)piVar6[3];
      piVar2 = (int *)piVar6[5];
      iVar3 = piVar6[2];
      ppppuVar8 = (undefined4 ****)(piVar6 + 2);
      *piVar1 = iVar3;
      *(int **)(iVar3 + 4) = piVar1;
      *ppppuVar8 = (undefined4 ***)0x0;
      piVar6[3] = 0;
      if ((char)piVar6[6] == '\0') {
LAB_00690705:
        piVar1 = (int *)piVar6[1];
        iVar3 = *piVar6;
        *piVar1 = iVar3;
        *(int **)(iVar3 + 4) = piVar1;
        piVar6[1] = 0;
        *piVar6 = 0;
        iVar3 = *(int *)((int)this + 0x1d4);
        *piVar6 = (int)this + 0x1d0;
        piVar6[1] = iVar3;
        *(int **)((int)this + 0x1d4) = piVar6;
        *(int **)piVar6[1] = piVar6;
        SP::GetPropertyT_DO_NOT_USE_int(this,piVar2);
      }
      else if (param_2 == '\0') {
        piVar1 = (int *)piVar6[1];
        iVar3 = *piVar6;
        *piVar1 = iVar3;
        *(int **)(iVar3 + 4) = piVar1;
        piVar6[1] = 0;
        *piVar6 = 0;
        piVar6[1] = *(int *)((int)this + 0x1d4);
        *piVar6 = (int)this + 0x1d0;
        *(int **)((int)this + 0x1d4) = piVar6;
        *(int **)piVar6[1] = piVar6;
        if (((int *)piVar2[0xf] == piVar2 + 0xe) && (piVar2[7] == 2)) {
          SP::cCity::DrawNavMap(this,piVar2);
        }
      }
      else {
        if ((char)piVar6[6] == '\0') goto LAB_00690705;
        piVar6[3] = (int)local_10;
        *ppppuVar8 = &local_14;
        *(undefined4 *****)piVar6[3] = ppppuVar8;
        local_10 = ppppuVar8;
      }
      ppppuVar8 = (undefined4 ****)local_14;
    } while (*(undefined4 ****)(param_1 + 0x44) != (undefined4 ***)(param_1 + 0x40));
    while ((undefined4 ****)local_10 != &local_14) {
      if ((undefined4 ****)local_10 == (undefined4 ****)0x0) {
        ppppuVar8 = (undefined4 ****)0x0;
LAB_00690763:
        ppppuVar7 = (undefined4 ****)0x0;
      }
      else {
        ppppuVar8 = (undefined4 ****)(local_10 + -2);
        ppppuVar7 = (undefined4 ****)local_10;
        if (ppppuVar8 == (undefined4 ****)0x0) goto LAB_00690763;
      }
      pppuVar4 = ppppuVar7[1];
      pppuVar5 = *ppppuVar7;
      *pppuVar4 = pppuVar5;
      pppuVar5[1] = pppuVar4;
      *ppppuVar7 = (undefined4 ***)0x0;
      ppppuVar7[1] = (undefined4 ***)0x0;
      if (ppppuVar8 == (undefined4 ****)0x0) {
        ppppuVar8 = (undefined4 ****)0x0;
      }
      else {
        ppppuVar8 = ppppuVar8 + 2;
      }
      ppppuVar8[1] = *(undefined4 ****)(param_1 + 0x44);
      *ppppuVar8 = (undefined4 ***)(param_1 + 0x40);
      *(undefined4 *****)(param_1 + 0x44) = ppppuVar8;
      *ppppuVar8[1] = ppppuVar8;
    }
  }
  if ((undefined4 ****)local_14 != &local_14) {
    do {
      ppppuVar8 = (undefined4 ****)*local_14;
      local_14[1] = (undefined4 ***)0x0;
      *local_14 = (undefined4 ***)0x0;
      local_14 = ppppuVar8;
    } while (ppppuVar8 != &local_14);
  }
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_006908a0(void *this,int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  param_1[0x12] = param_2;
  if (param_1[7] == 3) {
    piVar1 = (int *)param_1[1];
    iVar2 = *param_1;
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[1] = *(int *)((int)this + 0x60);
    *param_1 = (int)this + 0x5c;
    *(int **)((int)this + 0x60) = param_1;
    *(int **)param_1[1] = param_1;
    param_1[7] = 2;
    SP::cCity::DrawNavMap(this,param_1);
  }
  for (piVar1 = (int *)param_1[0xe]; piVar1 != param_1 + 0xe; piVar1 = (int *)*piVar1) {
    if (((int *)piVar1[4])[0x12] < param_1[0x12]) {
      FUN_006908a0(this,(int *)piVar1[4],param_1[0x12]);
    }
  }
  return;
}


void FUN_00690b50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *in_ECX;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == param_2) {
    iVar2 = SP::cCity::SphereTouchesCity(param_1);
    if (iVar2 < iVar1) {
      SP::cCity::TakeAdvertisingDamage(in_ECX,(int *)param_1,iVar2);
    }
  }
  return;
}


void __fastcall FUN_006910a0(void *param_1)

{
  int ****ppppiVar1;
  int ***pppiVar2;
  int ***pppiVar3;
  int ****ppppiVar4;
  int ****ppppiVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int ***local_20;
  int ***local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_0120cee8;
  local_14 = ExceptionList;
  local_20 = (int ***)&local_20;
  local_c = 0;
  ExceptionList = &local_14;
  local_1c = (int ***)(int ****)local_20;
  ppppiVar1 = *(int *****)((int)param_1 + 0x5c);
  while (ppppiVar4 = ppppiVar1, ppppiVar4 != (int ****)((int)param_1 + 0x5c)) {
    ppppiVar1 = (int ****)*ppppiVar4;
    if ((*(uint *)((int)param_1 + 0x194) & (uint)ppppiVar4[8]) == 0) {
      pppiVar2 = ppppiVar4[1];
      pppiVar3 = *ppppiVar4;
      *pppiVar2 = (int **)pppiVar3;
      pppiVar3[1] = (int **)pppiVar2;
      ppppiVar4[1] = (int ***)0x0;
      *ppppiVar4 = (int ***)0x0;
      ppppiVar4[1] = local_1c;
      *ppppiVar4 = (int ***)&local_20;
      *ppppiVar4[1] = (int **)ppppiVar4;
      local_1c = (int ***)ppppiVar4;
    }
  }
  if (*(int *)((int)param_1 + 0x194) == 0) {
    ppppiVar1 = *(int *****)((int)param_1 + 100);
    while (ppppiVar4 = ppppiVar1, ppppiVar4 != (int ****)((int)param_1 + 100)) {
      ppppiVar1 = (int ****)*ppppiVar4;
      pppiVar2 = ppppiVar4[1];
      pppiVar3 = *ppppiVar4;
      *pppiVar2 = (int **)pppiVar3;
      pppiVar3[1] = (int **)pppiVar2;
      ppppiVar4[1] = (int ***)0x0;
      *ppppiVar4 = (int ***)0x0;
      ppppiVar4[1] = local_1c;
      *ppppiVar4 = (int ***)&local_20;
      *ppppiVar4[1] = (int **)ppppiVar4;
      local_1c = (int ***)ppppiVar4;
    }
  }
  uVar8 = ~*(uint *)((int)param_1 + 0x194);
  while (uVar8 != 0) {
    iVar7 = 0;
    uVar6 = uVar8;
    if ((uVar8 & 0xffff0000) != 0) {
      iVar7 = 0x10;
      uVar6 = uVar8 >> 0x10;
    }
    if ((uVar6 & 0xff00) != 0) {
      iVar7 = iVar7 + 8;
      uVar6 = uVar6 >> 8;
    }
    if ((uVar6 & 0xf0) != 0) {
      iVar7 = iVar7 + 4;
      uVar6 = uVar6 >> 4;
    }
    if ((uVar6 & 0xc) != 0) {
      iVar7 = iVar7 + 2;
      uVar6 = uVar6 >> 2;
    }
    if ((uVar6 & 2) != 0) {
      iVar7 = iVar7 + 1;
    }
    ppppiVar1 = (int ****)((int)param_1 + iVar7 * 8 + 0x94);
    uVar8 = uVar8 & ~(1 << ((byte)iVar7 & 0x1f));
    ppppiVar4 = (int ****)*ppppiVar1;
    while (ppppiVar5 = ppppiVar4, ppppiVar5 != ppppiVar1) {
      ppppiVar4 = (int ****)*ppppiVar5;
      pppiVar2 = ppppiVar5[1];
      pppiVar3 = *ppppiVar5;
      *pppiVar2 = (int **)pppiVar3;
      pppiVar3[1] = (int **)pppiVar2;
      ppppiVar5[1] = (int ***)0x0;
      *ppppiVar5 = (int ***)0x0;
      ppppiVar5[1] = local_1c;
      *ppppiVar5 = (int ***)&local_20;
      *ppppiVar5[1] = (int **)ppppiVar5;
      local_1c = (int ***)ppppiVar5;
    }
  }
  if ((int ****)local_1c != &local_20) {
    do {
      SP::GetPropertyT_DO_NOT_USE_int(param_1,(int *)local_20);
    } while ((int ****)local_1c != &local_20);
  }
  if ((int ****)local_20 != &local_20) {
    do {
      ppppiVar1 = (int ****)*local_20;
      local_20[1] = (int **)0x0;
      *local_20 = (int **)0x0;
      local_20 = (int ***)ppppiVar1;
    } while (ppppiVar1 != &local_20);
  }
  ExceptionList = local_14;
  return;
}


eastl::vector_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::DoDestroyValues(void *this,undefined4 *param_1,int param_2,int param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_11;
  LARGE_INTEGER local_10;
  int local_4;
  
  cVar1 = *(char *)(param_2 + 0x38);
  local_11 = 0;
  do {
    if (cVar1 != '\0') {
      return local_11;
    }
    if (*(int **)((int)this + 0x68) == (int *)((int)this + 100)) {
      piVar3 = (int *)SP::cCity::SetTurretPositions(this,param_2,-0x80000000);
LAB_00691fa7:
      piVar4 = piVar3;
    }
    else {
      piVar4 = *(int **)((int)this + 100);
      piVar3 = (int *)SP::cCity::SetTurretPositions(this,param_2,piVar4[0x12]);
      if (piVar3 != (int *)0x0) goto LAB_00691fa7;
    }
    if (piVar4 == (int *)0x0) {
      if (param_4 != '\0') {
        return local_11;
      }
      piVar3 = (int *)(param_2 + 8);
      *(undefined4 *)(param_2 + 0xc) = 0;
      *piVar3 = 0;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((int)this + 0x40);
      *piVar3 = (int)this + 0x3c;
      *(int **)((int)this + 0x40) = piVar3;
      **(undefined4 **)(param_2 + 0xc) = piVar3;
      SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)*param_1);
      FUN_00922690((void *)(param_2 + 0x10),(uint *)&DAT_01403750);
      SP::cCropCirclesToolStrategy::DoToolAction((void *)*param_1,(uint *)&DAT_01403750);
    }
    else {
      uVar2 = *(undefined4 *)(param_2 + 0x30);
      *(int *)(param_2 + 0x30) = piVar4[0x12];
      eastl::VectorBase_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator_::DoAllocate(this,param_1,param_2,piVar4);
      *(undefined4 *)(param_2 + 0x30) = uVar2;
      local_11 = 1;
      if (param_3 != 0) {
        QueryPerformanceCounter(&local_10);
        local_4 = (*(int *)(param_3 + 0x1c) - local_10._4_4_) -
                  (uint)(*(uint *)(param_3 + 0x18) < local_10.s.LowPart);
        if (local_4 < 0) {
          return 1;
        }
      }
    }
    cVar1 = *(char *)(param_2 + 0x38);
  } while( true );
}


void __thiscall FUN_00692080(void *this,int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 8),(uint *)&DAT_01403750);
  local_4 = 0;
  eastl::VectorBase_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::VectorBase_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator(this,param_1);
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 8));
  ExceptionList = local_c;
  return;
}


undefined1 __thiscall FUN_006925c0(void *this,int param_1,int param_2,char param_3)

{
  LPCRITICAL_SECTION this_00;
  undefined1 uVar1;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 8);
  ExceptionList = &local_c;
  local_10 = this_00;
  SP::cCropCirclesToolStrategy::DoToolAction(this_00,(uint *)&DAT_01403750);
  local_4 = 0;
  uVar1 = eastl::vector_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::DoDestroyValues(this,&local_10,param_1,param_2,param_3);
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return uVar1;
}


void __cdecl FUN_006926f0(undefined4 param_1)

{
  DAT_0160077c = param_1;
  return;
}


void __cdecl FUN_00692760(int *param_1,uint *param_2,int param_3)

{
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::erase(param_1,param_2,1,param_3);
  return;
}


uint __thiscall FUN_00692820(void *this,undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  if ((*(int *)((int)this + 0x38) != 0) && (in_EAX = 0, *(code **)((int)this + 0x20) != (code *)0x0)
     ) {
    uVar1 = (**(code **)((int)this + 0x20))(this);
    uVar2 = (**(code **)((int)this + 0x38))(param_1,param_2,uVar1);
    return uVar2;
  }
  return in_EAX & 0xffffff00;
}


void __thiscall FUN_00692880(void *this,undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  *(undefined4 *)((int)this + 0xa0c) = param_1;
  *(int *)((int)this + 0xa10) = param_2;
  *(undefined4 *)((int)this + 0xa00) = 0;
  *(undefined4 *)((int)this + 0xa04) = 0;
  *(undefined4 *)((int)this + 0xa08) = param_3;
  piVar4 = (int *)(param_2 + 0x28);
  while (((piVar4[-1] != 0 && (*piVar4 != 0)) && (iVar3 = *(int *)((int)this + 0xa00), iVar3 < 0x80)
         )) {
    *(int *)((int)this + 0xa00) = iVar3 + 1;
    piVar2 = (int *)((int)this + iVar3 * 0x14);
    piVar2[4] = (int)(piVar4 + -10);
    *(undefined1 *)(piVar2 + 2) = 0;
    piVar2[1] = 0;
    *piVar2 = piVar4[-9];
    piVar1 = piVar4 + -4;
    piVar4 = piVar4 + 0xf;
    piVar2[3] = *piVar1;
  }
  return;
}


void __fastcall FUN_00692ec0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x00692ec8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 8) + 0x40))();
  return;
}


void __fastcall FUN_00692ed0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x00692ed8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 8) + 0x3c))();
  return;
}


void __thiscall FUN_00693180(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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


void __cdecl FUN_00693280(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 in_stack_ffffffb0;
  uint in_stack_ffffffb4;
  
  while( true ) {
    iVar2 = param_4 * 2;
    iVar1 = iVar2 + 2;
    if (param_3 <= iVar1) break;
    if (*(uint *)(param_1 + 4 + iVar1 * 0x3c) < *(uint *)(param_1 + -0x38 + iVar1 * 0x3c)) {
      iVar1 = iVar2 + 1;
    }
    puVar4 = (undefined4 *)(param_1 + iVar1 * 0x3c);
    puVar5 = (undefined4 *)(param_1 + param_4 * 0x3c);
    for (iVar2 = 0xf; param_4 = iVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  if (iVar1 == param_3) {
    puVar4 = (undefined4 *)(param_1 + -0x3c + iVar1 * 0x3c);
    puVar5 = (undefined4 *)(param_1 + param_4 * 0x3c);
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_4 = iVar2 + 1;
  }
  puVar4 = (undefined4 *)&stack0x00000014;
  puVar5 = (undefined4 *)&stack0xffffffb0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cTurret_EA::AutoRefCount_SP::cTurret(param_1,param_2,param_4,in_stack_ffffffb0,in_stack_ffffffb4);
  return;
}


char __cdecl FUN_00693390(int *param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  ushort *puVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  code *pcVar6;
  ushort *puVar7;
  ushort *local_8;
  ushort *local_4;
  
  local_8 = (ushort *)(uint)param_2[9];
  cVar4 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(undefined2 *)&local_8,1,param_3);
  if (cVar4 == '\0') {
LAB_006933e0:
    bVar3 = false;
  }
  else {
    local_8 = (ushort *)(uint)param_2[8];
    cVar4 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(undefined2 *)&local_8,1,param_3);
    if (cVar4 == '\0') goto LAB_006933e0;
    bVar3 = true;
  }
  if ((param_2[8] & 0x30) != 0) {
    if ((param_2[8] & 0x40) != 0) {
      return '\0';
    }
    puVar7 = *(ushort **)param_2;
    puVar2 = *(ushort **)(param_2 + 4);
    local_8 = *(ushort **)(param_2 + 2);
    if ((bVar3) &&
       (local_4 = puVar2, cVar4 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)&local_4,1,param_3), cVar4 != '\0'))
    {
      local_4 = local_8;
      cVar4 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)&local_4,1,param_3);
      if (cVar4 != '\0') {
        cVar4 = '\x01';
        goto LAB_00693615;
      }
    }
    cVar4 = '\0';
LAB_00693615:
    local_4 = (ushort *)((int)local_8 * (int)puVar2 + (int)puVar7);
    if (local_4 <= puVar7) {
      return cVar4;
    }
    do {
      switch(param_2[9]) {
      case 1:
        if (cVar4 == '\0') break;
        cVar4 = FUN_00571f10(param_1,(char)*puVar7);
LAB_006937c6:
        if (cVar4 == '\0') break;
        cVar4 = '\x01';
        goto LAB_006937d0;
      case 2:
      case 6:
        if (cVar4 != '\0') {
          cVar4 = eastl::uninitialized_fill_n_impl_eastl::generic_iterator_EA::ResourceMan::Key_void_unsigned_int_EA::ResourceMan::Key(param_1);
          goto LAB_006937c6;
        }
        break;
      case 3:
        if (cVar4 != '\0') {
          cVar4 = eastl::uninitialized_fill_n_impl_eastl::generic_iterator_EA::ResourceMan::Key_void_unsigned_int_EA::ResourceMan::Key(param_1,(uint)*puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      default:
        if (cVar4 != '\0') {
          pcVar6 = *(code **)(*param_1 + 0x38);
LAB_006937c1:
          cVar4 = (*pcVar6)();
          goto LAB_006937c6;
        }
        break;
      case 5:
        if (cVar4 != '\0') {
          cVar4 = eastl::uninitialized_fill_n_impl_eastl::generic_iterator_EA::ResourceMan::Key_void_unsigned_int_EA::ResourceMan::Key(param_1);
          goto LAB_006937c6;
        }
        break;
      case 7:
        if (cVar4 != '\0') {
          cVar4 = eastl::uninitialized_fill_n_impl_eastl::generic_iterator_EA::ResourceMan::Key_void_unsigned_int_EA::ResourceMan::Key(param_1,(uint)*puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 8:
        if (cVar4 != '\0') {
          cVar4 = eastl::uninitialized_fill_n_impl_eastl::generic_iterator_EA::ResourceMan::Key_void_unsigned_int_EA::ResourceMan::Key(param_1,(uint)*puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 9:
        if (cVar4 != '\0') {
          cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,*(undefined4 *)puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 10:
        if (cVar4 != '\0') {
          cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,*(undefined4 *)puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xb:
        if (cVar4 != '\0') {
          cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,*(undefined4 *)puVar7,*(undefined4 *)(puVar7 + 2),param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xc:
        if (cVar4 != '\0') {
          cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,*(undefined4 *)puVar7,*(undefined4 *)(puVar7 + 2),param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xd:
        if (cVar4 != '\0') {
          cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,*(undefined4 *)puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xe:
        if (cVar4 != '\0') {
          cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,(int)*(undefined8 *)puVar7,
                               (int)((ulonglong)*(undefined8 *)puVar7 >> 0x20),param_3);
          goto LAB_006937c6;
        }
        break;
      case 0x10:
        if (cVar4 != '\0') {
          pcVar6 = *(code **)(*param_1 + 0x38);
          goto LAB_006937c1;
        }
        break;
      case 0x11:
        break;
      case 0x12:
        if (cVar4 != '\0') {
          uVar5 = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cTurret_EA::AutoRefCount_SP::cTurret(param_1,(int *)puVar7);
          cVar4 = (char)uVar5;
          goto LAB_006937c6;
        }
        break;
      case 0x13:
        if (cVar4 != '\0') {
          cVar4 = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,(int *)puVar7);
          goto LAB_006937c6;
        }
      }
      cVar4 = '\0';
LAB_006937d0:
      puVar7 = (ushort *)((int)puVar7 + (int)local_8);
      if (local_4 <= puVar7) {
        return cVar4;
      }
    } while( true );
  }
  switch(param_2[9]) {
  case 1:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_00571f10(param_1,(char)*param_2);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 2:
  case 6:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = eastl::uninitialized_fill_n_impl_eastl::generic_iterator_EA::ResourceMan::Key_void_unsigned_int_EA::ResourceMan::Key(param_1);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 3:
    if (!bVar3) {
      return '\0';
    }
    uVar1 = *param_2;
    goto LAB_0069345d;
  default:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = (**(code **)(*param_1 + 0x38))();
    break;
  case 5:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = eastl::uninitialized_fill_n_impl_eastl::generic_iterator_EA::ResourceMan::Key_void_unsigned_int_EA::ResourceMan::Key(param_1);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 7:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = eastl::uninitialized_fill_n_impl_eastl::generic_iterator_EA::ResourceMan::Key_void_unsigned_int_EA::ResourceMan::Key(param_1,(uint)*param_2,param_3);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 8:
    if (!bVar3) {
      return '\0';
    }
    uVar1 = *param_2;
LAB_0069345d:
    cVar4 = eastl::uninitialized_fill_n_impl_eastl::generic_iterator_EA::ResourceMan::Key_void_unsigned_int_EA::ResourceMan::Key(param_1,(uint)uVar1,param_3);
    break;
  case 9:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,*(undefined4 *)param_2,param_3);
    break;
  case 10:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,*(undefined4 *)param_2,param_3);
    break;
  case 0xb:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 2),param_3);
    break;
  case 0xc:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 2),param_3);
    break;
  case 0xd:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,*(undefined4 *)param_2,param_3);
    break;
  case 0xe:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,(int)*(undefined8 *)param_2,
                         (int)((ulonglong)*(undefined8 *)param_2 >> 0x20),param_3);
    break;
  case 0x11:
    goto LAB_006937e7;
  case 0x12:
    if (!bVar3) {
      return '\0';
    }
    uVar5 = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cTurret_EA::AutoRefCount_SP::cTurret(param_1,(int *)param_2);
    cVar4 = (char)uVar5;
    break;
  case 0x13:
    if (!bVar3) {
      return '\0';
    }
    cVar4 = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(param_1,(int *)param_2);
  }
  if (cVar4 != '\0') {
    return '\x01';
  }
LAB_006937e7:
  return '\0';
}


SP::cCity::RemoveCreature(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  puStack_8 = &LAB_012142b8;
  local_c = ExceptionList;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    local_14 = param_2;
    local_18 = param_3;
    local_10 = param_4;
    local_4 = 0;
    ExceptionList = &local_c;
    cVar2 = (**(code **)(*piVar1 + 0x18))(&local_18,&param_1);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x1c))();
      if (cVar2 == '\0') {
        (**(code **)(*piVar1 + 0x1c))(param_1);
      }
      else {
        FUN_00b5f950((void *)((int)this + 4),piVar1);
        SP::Audio::cPrimitivePlanetZoom::Update((void *)((int)this + 8),(int *)&param_1);
      }
    }
    local_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
    }
  }
  if ((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 8) != 0)) {
    ExceptionList = local_c;
    return 1;
  }
  ExceptionList = local_c;
  return 0;
}


SP::cCity::HasTradeRouteFrom(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  puStack_8 = &LAB_012142b8;
  local_c = ExceptionList;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    local_14 = param_2;
    local_18 = param_3;
    local_10 = param_4;
    local_4 = 0;
    ExceptionList = &local_c;
    cVar2 = (**(code **)(*piVar1 + 0x24))(&local_18,&param_1,1);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x1c))();
      if (cVar2 == '\0') {
        (**(code **)(*piVar1 + 0x28))(param_1);
      }
      else {
        FUN_00b5f950((void *)((int)this + 4),piVar1);
        SP::Audio::cPrimitivePlanetZoom::Update((void *)((int)this + 8),(int *)&param_1);
      }
    }
    local_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
    }
  }
  if ((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 8) != 0)) {
    ExceptionList = local_c;
    return 1;
  }
  ExceptionList = local_c;
  return 0;
}


bool __cdecl FUN_00693c70(int *param_1,undefined4 *param_2)

{
  undefined4 *this;
  char cVar1;
  bool bVar2;
  
  this = param_2;
  if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  cVar1 = FUN_0093a780(param_1,(uint *)&param_2,1,0);
  if (cVar1 == '\0') {
    return false;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0047bf30(this,(int)param_2,0);
    bVar2 = FUN_0093a6c0(param_1,*this,(int)param_2);
    return bVar2;
  }
  return true;
}


SP::cCity::GetTradePartners(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cfa6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::Input::FloatHandler;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 1;
  SP::cCity::RemoveCreature(this,param_1,param_2,param_4,param_3);
  ExceptionList = local_c;
  return this;
}


undefined4 * __thiscall FUN_00693d40(void *this,byte param_1)

{
  SP::cCity::GetSplinterParty(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


SP::cCity::RegisterEconEvent(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cfa6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::Input::FloatHandler;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 1;
  SP::cCity::HasTradeRouteFrom(this,param_1,param_2,param_4,param_3);
  ExceptionList = local_c;
  return this;
}


void __cdecl FUN_00694210(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while( true ) {
    for (; (uint)param_1[1] < param_4; param_1 = param_1 + 0xf) {
    }
    uVar1 = param_2[-0xe];
    puVar3 = param_2;
    while (param_2 = puVar3 + -0xf, param_4 < uVar1) {
      uVar1 = puVar3[-0x1d];
      puVar3 = param_2;
    }
    if (param_2 <= param_1) break;
    puVar3 = param_1;
    puVar4 = &param_3;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = param_2;
    puVar4 = param_1;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = &param_3;
    puVar4 = param_2;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_1 = param_1 + 0xf;
  }
  return;
}


void __cdecl FUN_00694c80(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int local_1c [2];
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = SP::cSPUISpace::UpdateGlobal(local_1c,param_1);
  local_4 = 0;
  if (puVar1 != param_2) {
    FUN_00423650(param_2,(void *)*puVar1,(undefined2 *)puVar1[1]);
  }
  if ((2 < (int)(local_14 - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_1c[0]);
  }
  ExceptionList = local_c;
  return;
}


void __cdecl FUN_00694fc0(undefined4 *param_1)

{
  SP::cCastingManager::ShouldActivate(param_1,&DAT_013fcac8);
  return;
}


void __cdecl FUN_00694fe0(undefined4 *param_1)

{
  SP::cCastingManager::ShouldActivate(param_1,"%f,%f");
  return;
}


void __cdecl FUN_00695010(undefined4 *param_1)

{
  SP::cCastingManager::ShouldActivate(param_1,"%f,%f,%f");
  return;
}


void __cdecl FUN_00695040(undefined4 *param_1)

{
  SP::cCastingManager::ShouldActivate(param_1,"%f,%f,%f,%f");
  return;
}


uint __thiscall FUN_00695140(void *this,uint param_1,short *param_2)

{
  uint *puVar1;
  uint uVar2;
  void *this_00;
  uint uVar3;
  undefined4 *puVar4;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_2c [4];
  undefined *local_1c;
  undefined *local_18;
  undefined2 *local_14;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cfe8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  eastl::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator_::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator(&DAT_0152d69c,&local_3c,&param_1);
  if (local_3c == *(uint *)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    this_00 = (void *)SP::cMeshSimplifier::Simplify(0x74,"Simulator",0);
    uVar2 = param_1;
    if (this_00 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = SP::cCity::CityHallArrow(this_00,param_1);
    }
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bae;
    local_4 = 0;
    param_1 = uVar3;
    FUN_0041e050(&local_1c,L" @ 0x%08x");
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    cSPBoundingBox::Transform(local_2c,param_2);
    local_4._0_1_ = 1;
    puVar4 = SP::_anonymous_namespace_::sShowCityMotiveMenu(&local_3c,local_2c,(int *)&local_1c);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (puVar4 != (undefined4 *)(uVar3 + 0x2c)) {
      FUN_00423650((undefined4 *)(uVar3 + 0x2c),(void *)*puVar4,(undefined2 *)puVar4[1]);
    }
    if ((2 < (int)(local_34 - local_3c & 0xfffffffe)) && (local_3c != 0)) {
      SP::cMeshSimplifier::Simplify(local_3c);
    }
    local_4 = local_4 & 0xffffff00;
    if ((2 < (int)(local_2c[2] - local_2c[0] & 0xfffffffeU)) && (local_2c[0] != 0)) {
      SP::cMeshSimplifier::Simplify(local_2c[0]);
    }
    puVar1 = *(uint **)((int)this + 8);
    if (puVar1 < *(uint **)((int)this + 0xc)) {
      *(uint **)((int)this + 8) = puVar1 + 1;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = uVar3;
      }
    }
    else {
      spstl::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0_::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0((void *)((int)this + 4),puVar1,&param_1);
      uVar3 = param_1;
    }
    puVar4 = *(undefined4 **)(uVar3 + 0x1c);
    if (puVar4 < *(undefined4 **)(uVar3 + 0x20)) {
      *(undefined4 **)(uVar3 + 0x1c) = puVar4 + 1;
      param_1 = (uint)this;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = this;
      }
    }
    else {
      param_1 = (uint)this;
      spstl::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0_::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0((void *)(uVar3 + 0x18),puVar4,&param_1);
    }
    param_1 = param_1 & 0xffffff00;
    local_3c = uVar2;
    local_38 = uVar3;
    FUN_007c3990(&DAT_0152d69c,local_2c,&local_3c);
    if (DAT_01600c5c != '\0') {
      FUN_0041e050((undefined4 *)(uVar3 + 0x3c),L"<%s>");
      FUN_0041e050((undefined4 *)(uVar3 + 0x4c),L"</%s>");
    }
    if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0))
    {
      SP::cMeshSimplifier::Simplify((int)local_1c);
    }
  }
  else {
    param_1 = *(uint *)(local_3c + 4);
    puVar1 = *(uint **)((int)this + 8);
    if (puVar1 < *(uint **)((int)this + 0xc)) {
      *(uint **)((int)this + 8) = puVar1 + 1;
      uVar3 = param_1;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = param_1;
      }
    }
    else {
      spstl::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0_::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0((void *)((int)this + 4),puVar1,&param_1);
      uVar3 = param_1;
    }
    puVar4 = *(undefined4 **)(uVar3 + 0x1c);
    if (puVar4 < *(undefined4 **)(uVar3 + 0x20)) {
      *(undefined4 **)(uVar3 + 0x1c) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = this;
      }
    }
    else {
      param_1 = (uint)this;
      spstl::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0_::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0((void *)(uVar3 + 0x18),puVar4,&param_1);
    }
  }
  ExceptionList = local_c;
  return uVar3;
}


undefined4 __thiscall FUN_00695960(void *this,void *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  char **ppcVar7;
  undefined4 *local_78;
  int local_70;
  char *local_6c [6];
  undefined4 local_54;
  undefined4 local_50;
  code *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d038;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  eastl::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1_::vector_SP::tSlotInfo_eastl::fixed_vector_allocator_72_256_4_0_1(param_1,*(uint *)((int)this + 0xa00));
  local_70 = 0;
  if (*(int *)((int)this + 0xa00) < 1) {
    ExceptionList = local_c;
    return *(undefined4 *)((int)this + 0xa00);
  }
  local_78 = (undefined4 *)((int)this + 0xc);
  do {
    puVar1 = (undefined4 *)local_78[1];
    if (puVar1[6] == 0) {
      puVar1[6] = *(undefined4 *)((int)this + 0xa0c);
    }
    local_6c[0] = "field_name";
    local_6c[1] = (char *)0xffffffff;
    local_54 = 0;
    local_50 = 0;
    local_4c = EA::Text::PolygonFont::PolygonFont;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_6c[2] = (char *)0x0;
    local_2c = &_Src_01667bac;
    local_28 = &_Src_01667bac;
    local_24 = &DAT_01667bad;
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    local_4 = 0;
    pcVar2 = (char *)*puVar1;
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    SP::MainBehaviorWndProc(&local_2c,(char *)*puVar1,pcVar3);
    local_30 = *(undefined4 *)((int)this + 0xa0c);
    puVar6 = puVar1;
    ppcVar7 = local_6c;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *ppcVar7 = (char *)*puVar6;
      puVar6 = puVar6 + 1;
      ppcVar7 = ppcVar7 + 1;
    }
    if ((puVar1[0xc] != 0) && ((code *)puVar1[8] != (code *)0x0)) {
      uVar4 = (*(code *)puVar1[8])(puVar1);
      (*(code *)puVar1[0xc])(&local_1c,uVar4);
    }
    puVar1[6] = *local_78;
    operator_SP::cCityTerritory_cIObjectDatabaseOStream_cCityTerritory(param_1,local_6c);
    local_4 = 0xffffffff;
    if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_1c);
    }
    if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_2c);
    }
    local_78 = local_78 + 5;
    local_70 = local_70 + 1;
  } while (local_70 < *(int *)((int)this + 0xa00));
  ExceptionList = local_c;
  return *(undefined4 *)((int)this + 0xa00);
}


void __fastcall FUN_00695fa0(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_1 + 8);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    if (uVar3 < *(uint *)(param_1 + 0x18)) {
      do {
        iVar1 = *(int *)(uVar3 + 4);
        if ((2 < (int)(*(int *)(uVar3 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        uVar3 = uVar3 + 0x30;
      } while (uVar3 < *(uint *)(param_1 + 0x18));
    }
  }
  else {
    if (uVar3 < *(uint *)(param_1 + 0x10)) {
      do {
        iVar1 = *(int *)(uVar3 + 4);
        if ((2 < (int)(*(int *)(uVar3 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        uVar3 = uVar3 + 0x30;
      } while (uVar3 < *(uint *)(param_1 + 0x10));
    }
    uVar3 = *(uint *)(param_1 + 0x1c);
    if (uVar3 < *(uint *)(param_1 + 0x18)) {
      do {
        iVar1 = *(int *)(uVar3 + 4);
        if ((2 < (int)(*(int *)(uVar3 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        uVar3 = uVar3 + 0x30;
      } while (uVar3 < *(uint *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int *)(param_1 + 0x1c),0xc0);
    }
  }
  puVar2 = (uint *)(*(int *)(param_1 + 0x14) + 4);
  if (puVar2 < *(uint **)(param_1 + 0x24)) {
    do {
      uVar4 = *puVar2;
      uVar3 = uVar4 + 0xc0;
      for (; uVar4 < uVar3; uVar4 = uVar4 + 0x30) {
        iVar1 = *(int *)(uVar4 + 4);
        if ((2 < (int)(*(int *)(uVar4 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
      }
      if (*puVar2 != 0) {
        (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*puVar2,0xc0);
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < *(uint **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}


undefined4 * __thiscall FUN_006962a0(void *this,int *param_1)

{
  undefined2 *puVar1;
  short sVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d0a8;
  local_c = ExceptionList;
  puVar1 = (undefined2 *)((int)this + 0x14);
  ExceptionList = &local_c;
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x34;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  local_4 = 0;
  sVar2 = (short)*param_1;
  piVar3 = param_1;
  while (sVar2 != 0) {
    piVar3 = (int *)((int)piVar3 + 2);
    sVar2 = *(short *)piVar3;
  }
  EA::AutoRefCount_SP::cBuilding_::operator(this,param_1,(int *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
  ExceptionList = local_c;
  return this;
}


undefined1 __thiscall FUN_006968f0(void *this,undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_40 [4];
  int iStack_3c;
  void *pvStack_34;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d148;
  pvStack_c = ExceptionList;
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  ExceptionList = &pvStack_c;
  do {
    iVar2 = eastl::uninitialized_move_EA::AutoRefCount_SP::cDefaultToolProjectile_EA::AutoRefCount_SP::cDefaultToolProjectile((short *)*param_1,(int)(&PTR_u_English_0152d6c8)[iVar4 * 2]);
    if (iVar5 < iVar2) {
      iVar3 = iVar4;
      iVar5 = iVar2;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x18);
  FUN_006962a0(local_40,(int *)(&PTR__Source_013f5a88_0152d6cc)[iVar3 * 2]);
  local_4 = 0;
  uVar1 = (**(code **)(*(int *)this + 0x10))(local_40);
  if (((2 < (int)(iStack_3c - (int)this & 0xfffffffeU)) && (this != (void *)0x0)) &&
     (this != pvStack_34)) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  ExceptionList = pvStack_10;
  return uVar1;
}


undefined4 __thiscall FUN_00697710(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined3 extraout_var;
  int *piVar9;
  void *this_00;
  int unaff_ESI;
  int *unaff_retaddr;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint auStack_40 [2];
  int iStack_38;
  uint uStack_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar9 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d2d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar7 = anonymous_namespace_::StringFromColor(param_1);
  if ((char)uVar7 == '\0') {
    ExceptionList = local_c;
    return uVar7;
  }
  SP::cCity::UpdateSpace(piVar9);
  piVar1 = (int *)((int)this + 0x18);
  uVar8 = eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator_::DoInsertValues(piVar9,piVar1,'\x01');
  if ((char)uVar8 == '\0') {
    cVar6 = eastl::operator_SP::cEmpireGrowthSim::Rule_void((undefined2 **)piVar9,0,0);
    if (cVar6 == '\0') {
      ExceptionList = local_c;
      return CONCAT31(extraout_var,cVar6);
    }
    SP::cCommunity::_cCommunity(auStack_40,piVar1);
    uStack_4 = 0;
    SP::cCity::_cCity(piVar1,piVar9);
    piVar9 = (int *)SP::cBuildingCityHall::UpdateMoney();
    iStack_54 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
    puVar2 = (undefined4 *)((int)this + 0x50);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    param_1 = piVar9;
    SP::cCulturalTarget::cCulturalTarget(&iStack_54,puVar2);
    puVar3 = (undefined4 *)*puVar2;
    while (puVar3 != puVar2) {
      piVar9 = *(int **)(*(int *)((int)this + 0x54) + 8);
      uVar8 = (**(code **)(*piVar9 + 0x10))();
      piVar1 = *(int **)((int)this + 0x54);
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      if (piVar1[2] != 0) {
        (**(code **)(*(int *)(piVar1[2] + 4) + 4))();
      }
      (**(code **)(**(int **)((int)this + 0x58) + 0xc))(piVar1,0xc);
      if (1 < uVar8) {
        uVar8 = (**(code **)(piVar9[1] + 0xc))(0x226a1de);
        if ((uVar8 != 0) && (this_00 = (void *)eastl::vector_eastl::set_int_eastl::less_int_eastl::allocator_eastl::sp_vector_allocator_::resize(), this_00 != (void *)0x0)) {
          SP::nSpaceCheats::cCommandSpace::Execute(this_00,uVar8,0);
        }
        (**(code **)(*unaff_retaddr + 0x50))(0,piVar9,*(undefined4 *)(unaff_ESI + 0xc));
      }
      piVar9 = param_1;
      puVar3 = (undefined4 *)*puVar2;
    }
    uVar8 = SP::cCity::UpdateCulturalTargets(this,(int *)((int)this + 0x18),'\0');
    iVar5 = iStack_50;
    iVar4 = iStack_54;
    if ((char)uVar8 != '\0') {
      for (; iVar4 != iVar5; iVar4 = iVar4 + 0xc) {
        param_1 = (int *)0x0;
        uStack_4._1_3_ = (undefined3)((uint)uStack_4 >> 8);
        uStack_4 = CONCAT31(uStack_4._1_3_,2);
        cVar6 = (**(code **)(*piVar9 + 0xc))(iVar4,&param_1,0,0,0,0);
        if (cVar6 != '\0') {
          (**(code **)(*piVar9 + 0x18))(iVar4,param_1,0,0,0);
        }
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))();
        }
      }
    }
    SP::cCity::BuyHit(this,(int)this + 0x18);
    if ((iStack_54 != 0) && (*(int *)(iStack_54 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iStack_54);
    }
    uVar8 = auStack_40[0];
    if (((2 < (int)(iStack_38 - auStack_40[0] & 0xfffffffe)) && (auStack_40[0] != 0)) &&
       (auStack_40[0] != uStack_30)) {
      uVar8 = SP::cMeshSimplifier::Simplify(auStack_40[0]);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(uVar8 >> 8),1);
}


void __thiscall FUN_00697a10(void *this,char param_1)

{
  if (param_1 == '\0') {
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined1 *)((int)this + 0x28) = 0;
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
  }
  return;
}


void __thiscall FUN_00697a50(void *this,uint param_1)

{
  uint *puVar1;
  
  if (param_1 < 0x100) {
    puVar1 = (uint *)((int)this + (param_1 >> 5) * 4);
    *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0x1f);
    SP::WriteSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator(this);
  }
  return;
}


SP::WriteSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + -0x3c4 + (int)this) = 1;
  *(undefined4 *)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x30) = param_3;
  if (*(int *)((int)this + 0x34) == 0) {
    *(int *)((int)this + 0x34) = param_1;
    *(undefined4 *)((int)this + 0x40) = param_4;
    *(undefined4 *)((int)this + 0x38) = param_2;
    *(undefined4 *)((int)this + 0x3c) = param_3;
  }
  return;
}


void __thiscall FUN_00697b20(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  *(undefined4 *)((int)this + 0x30) = param_2;
  return;
}


void __thiscall FUN_00698030(void *this,short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x68),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  sVar1 = *param_2;
  psVar2 = param_2;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x78),param_2,param_2 + ((int)psVar2 - (int)param_2 >> 1));
  sVar1 = *param_3;
  psVar2 = param_3;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x88),param_3,param_3 + ((int)psVar2 - (int)param_3 >> 1));
  SP::WriteSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cCulturalTarget_eastl::sp_vector_allocator(this);
  return;
}


int * __cdecl FUN_00698120(int *param_1,uint *param_2)

{
  FUN_0093a780(param_1,param_2,9,0);
  return param_1;
}


int * __cdecl FUN_00698160(int *param_1,uint *param_2)

{
  FUN_0093a780(param_1,param_2,4,0);
  return param_1;
}


float10 __cdecl FUN_00698ca0(float *param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_1 - *param_2;
  fVar1 = *param_3 - *param_2;
  local_4 = param_1[2] - param_2[2];
  local_8 = param_1[1] - param_2[1];
  fVar2 = param_3[1] - param_2[1];
  fVar3 = param_3[2] - param_2[2];
  fVar4 = local_4 * fVar3 + local_8 * fVar2 + local_c * fVar1;
  if (0.0 < fVar4) {
    fVar5 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
    if (fVar5 <= fVar4) {
      *param_4 = 2;
      return SQRT(((float10)param_1[2] - (float10)param_3[2]) *
                  ((float10)param_1[2] - (float10)param_3[2]) +
                  ((float10)param_1[1] - (float10)param_3[1]) *
                  ((float10)param_1[1] - (float10)param_3[1]) +
                  ((float10)*param_1 - (float10)*param_3) * ((float10)*param_1 - (float10)*param_3))
      ;
    }
    *param_4 = 0;
    fVar4 = fVar4 / fVar5;
    local_c = *param_1 - (*param_2 + fVar1 * fVar4);
    local_8 = param_1[1] - (fVar2 * fVar4 + param_2[1]);
    local_4 = param_1[2] - (param_2[2] + fVar3 * fVar4);
  }
  else {
    *param_4 = 1;
  }
  return SQRT((float10)local_c * (float10)local_c +
              (float10)local_8 * (float10)local_8 + (float10)local_4 * (float10)local_4);
}


void __cdecl FUN_00698e00(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar10 = *param_3;
  fVar1 = param_4[1];
  fVar11 = param_3[1];
  fVar2 = param_4[2];
  fVar5 = param_3[2];
  fVar6 = *param_4 - fVar10;
  fVar8 = fVar1 - fVar11;
  fVar9 = fVar2 - fVar5;
  fVar3 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6);
  if (1e-06 < fVar3) {
    fVar4 = 1.0 / fVar3;
    fVar7 = (param_2[2] - fVar5) * fVar4 * fVar9 + (param_2[1] - fVar11) * fVar4 * fVar8 +
            (*param_2 - fVar10) * fVar4 * fVar6;
    if (0.0 <= fVar7) {
      if (fVar3 < fVar7) {
        *param_1 = *param_4;
        param_1[1] = fVar1;
        param_1[2] = fVar2;
        return;
      }
      fVar11 = fVar11 + fVar4 * fVar8 * fVar7;
      fVar10 = fVar10 + fVar4 * fVar6 * fVar7;
      fVar5 = fVar5 + fVar4 * fVar9 * fVar7;
    }
  }
  *param_1 = fVar10;
  param_1[1] = fVar11;
  param_1[2] = fVar5;
  return;
}


void __cdecl FUN_0069b440(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar6 = *param_2;
  fVar7 = 1.0 / SQRT(fVar6 * fVar6 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar6 = fVar6 * fVar7;
  fVar3 = fVar7 * param_2[1];
  fVar7 = fVar7 * param_2[2];
  fVar8 = param_3[2] * fVar3 - param_3[1] * fVar7;
  fVar1 = param_3[1] * fVar6 - *param_3 * fVar3;
  fVar4 = *param_3 * fVar7 - param_3[2] * fVar6;
  fVar2 = 1.0 / SQRT(fVar8 * fVar8 + fVar4 * fVar4 + fVar1 * fVar1);
  fVar4 = fVar4 * fVar2;
  fVar1 = fVar1 * fVar2;
  fVar2 = fVar2 * fVar8;
  fVar9 = fVar4 * fVar7 - fVar1 * fVar3;
  fVar5 = fVar1 * fVar6 - fVar2 * fVar7;
  fVar8 = fVar2 * fVar3 - fVar4 * fVar6;
  *param_1 = fVar2;
  param_1[1] = fVar4;
  param_1[2] = fVar1;
  param_1[3] = fVar6;
  param_1[4] = fVar3;
  param_1[5] = fVar7;
  fVar6 = 1.0 / SQRT(fVar9 * fVar9 + fVar5 * fVar5 + fVar8 * fVar8);
  param_1[6] = fVar6 * fVar9;
  param_1[7] = fVar5 * fVar6;
  param_1[8] = fVar8 * fVar6;
  return;
}


void __fastcall FUN_0069d100(undefined4 *param_1)

{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_0050f740(param_1 + 5,(undefined4 *)param_1[5],(undefined4 *)param_1[6]);
  FUN_0050f740(param_1 + 10,(undefined4 *)param_1[10],(undefined4 *)param_1[0xb]);
  return;
}


void __fastcall FUN_0069d150(undefined4 *param_1)

{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  puVar1 = (undefined4 *)param_1[5];
  puVar2 = (undefined4 *)param_1[6];
  SP::cEmpire::PickRandomPersonality(puVar2,puVar2,puVar1);
  param_1[6] = param_1[6] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  puVar1 = (undefined4 *)param_1[10];
  puVar2 = (undefined4 *)param_1[0xb];
  SP::cEmpire::PickRandomPersonality(puVar2,puVar2,puVar1);
  param_1[0xb] = param_1[0xb] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  return;
}


bool __thiscall FUN_0069e470(void *this,undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  void *unaff_EBP;
  void *local_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_0120e688;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_2 = 0;
  piVar3 = (int *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013ebc58,0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    piVar3[2] = (int)&PTR_purecall_014085f0;
    *piVar3 = (int)&PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
    piVar3[2] = (int)&PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
    piVar3[3] = 0;
    piVar3[4] = 0;
    *(undefined1 *)(piVar3 + 5) = 1;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  local_4 = (int *)0x0;
  cVar2 = (**(code **)(piVar3[2] + 0x10))(this,param_1,param_3);
  if (cVar2 != '\0') {
    *local_4 = (int)(piVar3 + 2);
    (**(code **)piVar3[2])();
  }
  iVar1 = *local_4;
  (**(code **)(*piVar3 + 8))();
  ExceptionList = unaff_EBP;
  return iVar1 != 0;
}


int FUN_0069e550(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = SP::cMeshSimplifier::Simplify(0x18,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    *(undefined4 **)(iVar2 + 0x14) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
  }
  ExceptionList = local_c;
  return iVar2;
}


bool __fastcall FUN_0069e5d0(int param_1)

{
  int *piVar1;
  int *unaff_EBX;
  int *unaff_EBP;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  puStack_8 = &LAB_0120d478;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = (int *)0x0;
  ExceptionList = &pvStack_c;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(&local_20,0);
  piVar1 = (int *)SP::Audio::cAmbienceLayerManager::ReadTuningValues(unaff_EBP,unaff_EBX,local_4);
  if ((unaff_EBP != (int *)0x0) && (unaff_EBP[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)unaff_EBP);
  }
  ExceptionList = pvStack_14;
  return piVar1 != unaff_EBX;
}


eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator_::push_back(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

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
  piVar1 = (int *)FUN_0069e550(param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


int * __thiscall FUN_0069eb60(void *this,uint *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211ee0;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_14[0] = *param_1;
  local_14[1] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 1;
  ExceptionList = &local_c;
  eastl::map_int_float_eastl::less_int_eastl::allocator_::operator(this,&param_1,piVar4,local_14);
  ExceptionList = local_c;
  return (int *)(param_1 + 5);
}


eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_::insert_EA::AutoRefCount_SP::cBuilding(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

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
  piVar1 = (int *)SP::ReadSTLSequenceT_eastl::fixed_vector_EA::AutoRefCount_SP::cTurret_32_1(param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


void __thiscall FUN_0069eea0(void *this,undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)SP::ReadSTLSequenceT_eastl::fixed_vector_EA::AutoRefCount_SP::cTurret_32_1(param_2);
      SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = FUN_009215c0(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)SP::ReadSTLSequenceT_eastl::fixed_vector_EA::AutoRefCount_SP::cTurret_32_1(param_2);
    SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


undefined4 * __thiscall FUN_0069efb0(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_8 [2];
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_0069f074;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)SP::ReadSTLSequenceT_eastl::fixed_vector_EA::AutoRefCount_SP::cTurret_32_1(puVar3);
  }
  else {
    piVar4 = SP::cSPPlaceColonyToolStrategy::CanUseTool(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_0069f074:
      FUN_0069eea0(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_::insert_EA::AutoRefCount_SP::cBuilding(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)SP::ReadSTLSequenceT_eastl::fixed_vector_EA::AutoRefCount_SP::cTurret_32_1(param_3);
    param_3 = (uint *)0x0;
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}


int * __thiscall FUN_0069fa60(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  void *this_00;
  undefined4 *puVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120d5ee;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_purecall_014085f0;
  *(undefined ***)((int)this + 8) = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 8) = &PTR_anonymous_namespace_::InitCurve;
  LOCK();
  *(undefined4 *)((int)this + 0xc) = 0;
  UNLOCK();
  *(undefined ***)((int)this + 0x10) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_LAB_014086e8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01408698;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01408688;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_01408678;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  local_4 = 4;
  uStack_3 = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  this_00 = (void *)SP::cMeshSimplifier::Simplify(0x68,&DAT_013ebc58,0);
  local_4 = 5;
  if (this_00 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = SP::cCity::CreateTradeRouteFrom(this_00,this);
  }
  _local_4 = CONCAT31(uStack_3,4);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = puVar3 + 2;
  }
  piVar1 = *(int **)((int)this + 0x1c);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    *(int **)((int)this + 0x1c) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar2 = *(int *)((int)this + 0x18);
  if (param_1 != iVar2) {
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 4))();
    }
    *(int *)((int)this + 0x18) = param_1;
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 4) + 4))();
    }
  }
  ExceptionList = pvStack_c;
  return this;
}


char __thiscall FUN_006a0360(void *this,uint param_1,undefined4 param_2,void *param_3)

{
  char cVar1;
  bool bVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int *unaff_EBP;
  uint uVar9;
  int *unaff_ESI;
  void *unaff_retaddr;
  int *local_30;
  uint uStack_2c;
  void *local_28;
  int *piStack_24;
  uint *local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  puStack_8 = &LAB_01214d18;
  pvStack_c = ExceptionList;
  cVar8 = '\0';
  local_30 = (int *)0x0;
  local_4 = (int *)0x0;
  local_18 = 0x179d304;
  local_14 = (void *)0x179d310;
  local_10 = 0;
  ExceptionList = &pvStack_c;
  local_28 = this;
  puVar3 = (uint *)SP::cCity::CreateTradeRouteFrom((void *)((int)this + 0x2c),(uint *)&param_3);
  piVar5 = local_30;
  piVar4 = *(int **)((int)this + 0x50);
  local_18 = 0x179d304;
  local_14 = param_3;
  local_10 = 0;
  local_1c = puVar3;
  if (local_30 != (int *)0x0) {
    local_30 = (int *)0x0;
    (**(code **)(*piVar5 + 4))();
  }
  cVar1 = (**(code **)(*piVar4 + 0x18))(&local_18,&local_30);
  if (cVar1 == '\0') {
    cVar8 = '\0';
  }
  else {
    piVar4 = (int *)(**(code **)(*unaff_EBP + 0x20))();
    uVar9 = *puVar3;
    if (uVar9 < 1000000) {
      if (uVar9 != 0) {
        do {
          uVar9 = uVar9 - 1;
          piVar5 = (int *)(**(code **)(*piVar4 + 0x18))();
          iVar6 = (**(code **)(*piVar5 + 0x24))(0);
          piVar5 = (int *)(**(code **)(*unaff_ESI + 0x20))();
          piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
          FUN_0093a780(piVar5,(uint *)&stack0x00000000,1,0);
          piVar5 = (int *)(**(code **)(*piVar4 + 0x18))();
          iVar7 = (**(code **)(*piVar5 + 0x1c))();
          if ((uint)(iVar7 + iVar6) < param_1) goto LAB_006a058f;
          piVar5 = (int *)(**(code **)(*unaff_EBP + 0x20))();
          piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
          FUN_0093a780(piVar5,&uStack_2c,1,0);
          puVar3 = &DAT_014084ec;
          if (param_1 - 8 < 0xf4241) {
            puVar3 = (uint *)&stack0xffffffcc;
          }
          bVar2 = SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cCulturalTarget_eastl::sp_vector_allocator(local_30,piVar4,*puVar3);
          if ((!bVar2) || (uStack_2c != 0)) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
            (**(code **)(*piVar4 + 0x28))(param_1 + iVar6,0);
            goto LAB_006a058f;
          }
          piVar5 = (int *)(**(code **)(*unaff_EBP + 0x20))();
          piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
          FUN_0093a780(piVar5,(uint *)&local_28,1,0);
          if (local_28 == unaff_retaddr) {
            cVar8 = (**(code **)(*local_4 + 0x14))(unaff_EBP);
            if (cVar8 != '\0') {
              piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
              (**(code **)(*piVar4 + 0x24))(0);
            }
            goto LAB_006a0591;
          }
          piVar5 = (int *)(**(code **)(*piVar4 + 0x18))();
          (**(code **)(*piVar5 + 0x28))(param_1 + iVar6,0);
        } while (uVar9 != 0);
        cVar8 = '\x01';
      }
    }
    else {
LAB_006a058f:
      cVar8 = '\0';
    }
LAB_006a0591:
    cVar1 = (**(code **)(*(int *)local_30[0x14] + 0x1c))(unaff_EBP);
    if (cVar1 == '\0') {
      cVar8 = '\0';
    }
    if (piStack_24[1] != *piStack_24) {
      cVar8 = '\0';
    }
  }
  pvStack_c = (void *)0xffffffff;
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))();
  }
  ExceptionList = local_14;
  return cVar8;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 1)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 9)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 10)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 0xd)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 0x30)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 0x31)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 0x33)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 0x32)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 0x20)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 0x12)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 0x13)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


SP::cCity::RunCitizenSimulation(int *param_1,int *param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))(param_2);
    if ((((char)in_EAX != '\0') && (param_5._2_2_ == 0x38)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


void __cdecl FUN_006a0ca0(int *param_1,undefined4 param_2,int param_3,void *param_4)

{
  undefined1 local_20 [8];
  byte bStack_18;
  void *pvStack_14;
  undefined2 local_10;
  undefined2 local_e;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  SP::cSPUISpace::HandleMessage(local_20,1,0x98,param_4,1,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))();
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}


void __cdecl FUN_006a0d30(int *param_1,undefined4 param_2,int param_3,void *param_4)

{
  undefined1 local_20 [8];
  byte bStack_18;
  void *pvStack_14;
  undefined2 local_10;
  undefined2 local_e;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  SP::cSPUISpace::HandleMessage(local_20,9,0x98,param_4,4,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))();
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}


void __cdecl FUN_006a0dc0(int *param_1,undefined4 param_2,int param_3,void *param_4)

{
  undefined1 local_20 [8];
  byte bStack_18;
  void *pvStack_14;
  undefined2 local_10;
  undefined2 local_e;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  SP::cSPUISpace::HandleMessage(local_20,0xd,0x98,param_4,4,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))();
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}


void __cdecl FUN_006a0e50(int *param_1,undefined4 param_2,int param_3,void *param_4)

{
  undefined1 local_20 [8];
  byte bStack_18;
  void *pvStack_14;
  undefined2 local_10;
  undefined2 local_e;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  SP::cSPUISpace::HandleMessage(local_20,0x31,0x98,param_4,0xc,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))();
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}


void __thiscall FUN_006a17e0(void *this,uint param_1,byte param_2)

{
  void *pvVar1;
  undefined1 local_20 [8];
  byte bStack_18;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  local_c = ExceptionList;
  if (param_1 < *(uint *)((int)this + 0x38)) {
    *(uint *)(*(int *)((int)this + 0x3c) + param_1 * 4) = (uint)param_2;
    return;
  }
  ExceptionList = &local_c;
  pvVar1 = SP::cCollidable::AddForce(local_20,&param_2);
  local_4 = 0;
  (**(code **)(*(int *)this + 0x14))(param_1,pvVar1);
  local_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}


void * __thiscall FUN_006a19b0(void *this,undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 2;
  local_4 = 0;
  *(undefined2 *)((int)this + 0x12) = 1;
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(this,param_1);
  ExceptionList = local_c;
  return this;
}


undefined4 * __thiscall FUN_006a1d60(void *this,byte param_1)

{
  SP::cCity::DoRemoveBuilding(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_006a2010(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_24;
  undefined4 local_20 [4];
  ushort local_10;
  undefined2 local_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d6b8;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 0x18,&DAT_013ebc58,0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = SP::nProcLevelGen::TestCell(puVar6,param_1,puVar4);
    SP::nProcLevelGen::cViableAreaContext::FindCell((int)puVar6,(int)puVar2,(int)puVar4);
    SP::cCity::AddCreature(param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 6;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = SP::nProcLevelGen::TestCell(puVar2,param_1,puVar6);
    SP::nProcLevelGen::cViableAreaContext::FindCell((int)puVar2,(int)param_1,(int)puVar6);
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 6;
  }
  else if (param_2 != 0) {
    local_24 = *param_3;
    local_e = 0;
    local_10 = 0;
    ExceptionList = &local_c;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(local_20,param_3 + 1);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    local_4 = 0;
    if (uVar3 < uVar5) {
      SP::cCulturalTarget::RemoveAttackOrder((int *)&param_3,puVar4 + uVar3 * -6,puVar4,(int)puVar4);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x18;
      FUN_00612b60((int)param_1,(int)(puVar4 + uVar3 * -6),puVar4);
      puVar4 = puVar6 + uVar3 * 6;
      for (; puVar6 != puVar4; puVar6 = puVar6 + 6) {
        *puVar6 = local_24;
        eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(puVar6 + 1,local_20);
      }
    }
    else {
      SP::cCity::AddCreature(puVar4,uVar3 - uVar5,&local_24);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x18;
      SP::cCulturalTarget::RemoveAttackOrder((int *)&param_1,param_1,puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
      for (; puVar6 != puVar4; puVar6 = puVar6 + 6) {
        *puVar6 = local_24;
        eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(puVar6 + 1,local_20);
      }
    }
    local_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_20,'\0');
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}


uint __thiscall FUN_006a2530(void *this,uint param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar1 = *(uint **)((int)this + 0x1c);
  puVar2 = (uint *)SP::nProcLevelGen::TestCell(*(int *)((int)this + 0x18),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    *param_2 = puVar2 + 1;
    return CONCAT31((int3)((uint)(puVar2 + 1) >> 8),1);
  }
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0x24))(param_1,param_2);
    return uVar3;
  }
  return (uint)puVar2 & 0xffffff00;
}


bool __thiscall FUN_006a25a0(void *this,uint param_1)

{
  undefined1 uVar1;
  short sVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 local_14 [16];
  byte local_4;
  
  uVar4 = param_1;
  if (param_1 < *(uint *)((int)this + 0x38)) {
    return *(int *)(*(int *)((int)this + 0x3c) + param_1 * 4) != 0;
  }
  puVar3 = *(uint **)((int)this + 0x1c);
  puVar5 = (uint *)SP::nProcLevelGen::TestCell(*(int *)((int)this + 0x18),(int)puVar3,&param_1);
  if (((puVar5 == puVar3) || (uVar4 < *puVar5)) || (puVar5 == puVar5 + 6)) {
    puVar5 = puVar3;
  }
  if (puVar5 != puVar3) {
    puVar6 = FUN_006a19b0(local_14,puVar5 + 1);
    sVar2 = *(short *)((int)puVar6 + 0x12);
    if ((sVar2 == 1) || (sVar2 == 0x10)) {
      if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
        puVar7 = (undefined1 *)(-(uint)(sVar2 != 0) & (uint)puVar6);
      }
      else {
        puVar7 = (undefined1 *)*puVar6;
      }
    }
    else {
      puVar7 = &DAT_015d115d;
    }
    uVar1 = *puVar7;
    if ((local_4 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_14,'\0');
    }
    return (bool)uVar1;
  }
  return false;
}


void __fastcall FUN_006a28f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = SP::nProcLevelGen::cViableAreaContext::FindCell(puVar2,puVar2,puVar1);
  SP::cBuildingEntertainment::_scalar_deleting_destructor((uint)puVar3,param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}


void __thiscall FUN_006a2ad0(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (this != param_1) {
    FUN_006a28f0((undefined4 *)((int)this + 0x18));
    puVar1 = (undefined4 *)param_1[7];
    for (puVar2 = (undefined4 *)param_1[6]; puVar2 != puVar1; puVar2 = puVar2 + 6) {
      (**(code **)(*(int *)this + 0x14))(*puVar2,puVar2 + 1);
    }
    eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValues(this,*(int **)((int)this + 0x30));
  }
  return;
}


void __thiscall FUN_006a3070(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_004cd3c0(param_1,(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x18);
  puVar1 = *(undefined4 **)((int)this + 0x18);
  if (puVar1 != *(undefined4 **)((int)this + 0x1c)) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + *param_1) = *puVar1;
      puVar1 = puVar1 + 6;
      iVar2 = iVar2 + 4;
    } while (puVar1 != *(undefined4 **)((int)this + 0x1c));
  }
  return;
}


SP::cCity::LaunchMessianicRising(void *this,int *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  void *unaff_EDI;
  void *pvStack_c;
  undefined4 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = (undefined4 *)&LAB_0120d70a;
  pvStack_c = ExceptionList;
  piVar6 = (int *)0x0;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,"App/PropertyList/Create",0);
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    piVar6 = (int *)SP::cCity::InitPopulation(puVar2);
  }
  local_4 = 0xffffffff;
  piVar3 = (int *)(**(code **)(*param_1 + 0x10))();
  piVar6[2] = *piVar3;
  piVar6[3] = piVar3[1];
  piVar6[4] = piVar3[2];
  cVar1 = (**(code **)(*(int *)this + 0x24))(param_1,piVar6,param_3);
  if (cVar1 != '\0') {
    *puStack_8 = piVar6;
    uVar4 = (**(code **)*piVar6)();
    ExceptionList = unaff_EDI;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar5 = (**(code **)(*piVar6 + 8))(1);
  ExceptionList = param_4;
  return uVar5 & 0xffffff00;
}


undefined4 * __thiscall FUN_006a3510(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 0x30)) {
    SP::cSPUISpace::HandleMessage(this,0x30,0,param_1,8,1);
    return this;
  }
  *(undefined4 *)this = *param_1;
  uVar1 = param_1[1];
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined2 *)((int)this + 0x12) = 0x30;
  return this;
}


undefined4 * __thiscall FUN_006a3570(void *this,undefined4 *param_1)

{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x31)) {
    SP::cSPUISpace::HandleMessage(this,0x31,0,param_1,0xc,1);
    return this;
  }
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined2 *)((int)this + 0x12) = 0x31;
  *(ushort *)((int)this + 0x10) = uVar1;
  return this;
}


void * __thiscall FUN_006a35e0(void *this,void *param_1)

{
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  SP::cSPUISpace::HandleMessage(this,0x33,0,param_1,0x10,1);
  return this;
}


void __thiscall FUN_006a3a10(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[5];
        puVar1[5] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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


undefined4 * __thiscall FUN_006a3d30(void *this,byte param_1)

{
  SP::cCity::RepositionBuildings(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


bool __thiscall FUN_006a4240(void *this,uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint local_1c;
  undefined4 local_18;
  int local_14 [2];
  uint local_c;
  undefined *local_8;
  undefined4 local_4;
  
  local_1c = param_1;
  local_18 = param_2;
  FUN_0041fb20((void *)((int)this + 0x74),local_14,&local_1c);
  if (local_14[0] != *(int *)(*(int *)((int)this + 0x78) + *(int *)((int)this + 0x7c) * 4)) {
    return *(int *)(local_14[0] + 8) != 0;
  }
  local_8 = &DAT_00b1b104;
  local_4 = param_2;
  local_c = param_1;
  uVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0xc))(&local_c,0,0,0,0,0);
  return (bool)uVar1;
}


void __fastcall FUN_006a4360(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


void __thiscall FUN_006a4380(void *this,char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  SP::MainBehaviorWndProc(this,param_1,pcVar2);
  return;
}


uint __cdecl FUN_006a4990(uint param_1,void *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  void *pvVar6;
  undefined3 extraout_var;
  undefined1 local_1e1;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined *local_1bc;
  undefined *local_1b8;
  undefined *local_1b4;
  undefined *local_1ac;
  undefined *local_1a8;
  undefined2 *local_1a4;
  undefined4 local_19c [4];
  ushort local_18c;
  undefined2 local_18a;
  undefined4 local_188 [4];
  ushort local_178;
  undefined2 local_176;
  undefined4 local_174 [4];
  ushort local_164;
  undefined2 local_162;
  undefined4 local_160 [4];
  ushort local_150;
  undefined2 local_14e;
  undefined4 local_14c [4];
  ushort local_13c;
  undefined2 local_13a;
  undefined4 local_138 [4];
  ushort local_128;
  undefined2 local_126;
  undefined4 local_124 [4];
  ushort local_114;
  undefined2 local_112;
  undefined4 local_110 [4];
  ushort local_100;
  undefined2 local_fe;
  undefined4 local_fc [4];
  ushort local_ec;
  undefined2 local_ea;
  undefined4 local_e8 [4];
  ushort local_d8;
  undefined2 local_d6;
  undefined4 local_d4 [4];
  ushort local_c4;
  undefined2 local_c2;
  undefined4 local_c0 [4];
  ushort local_b0;
  undefined2 local_ae;
  undefined4 local_ac [4];
  ushort local_9c;
  undefined2 local_9a;
  undefined4 local_98 [4];
  ushort local_88;
  undefined2 local_86;
  undefined4 local_84 [4];
  ushort local_74;
  undefined2 local_72;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58 [5];
  undefined2 local_44 [28];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d813;
  local_c = ExceptionList;
  if (param_1 < 0x3a) {
    if (param_1 == 0x39) {
      local_70 = 0x7f7fffff;
      local_6c = 0x7f7fffff;
      local_68 = 0x7f7fffff;
      local_1e0 = 0xff7fffff;
      local_1dc = 0xff7fffff;
      local_1d8 = 0xff7fffff;
      local_64 = 0xff7fffff;
      local_60 = 0xff7fffff;
      local_5c = 0xff7fffff;
      ExceptionList = &local_c;
      if ((*(byte *)((int)param_2 + 0x10) & 4) != 0) {
        ExceptionList = &local_c;
        SP::cSPUISpace::HandleMessage(param_2,'\x01');
      }
      SP::cSPUISpace::HandleMessage(param_2,0x39,0,&local_70,0x18,1);
      ExceptionList = local_c;
      return CONCAT31(extraout_var,1);
    }
    uVar1 = 0;
    switch(param_1) {
    case 1:
      local_1e1 = 0;
      ExceptionList = &local_c;
      puVar2 = FUN_00422e20(param_2,&local_1e1);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    case 9:
      local_1d0 = 0;
      ExceptionList = &local_c;
      puVar4 = FUN_00422eb0(param_2,&local_1d0);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 10:
      local_1cc = 0;
      ExceptionList = &local_c;
      puVar4 = FUN_00427fd0(param_2,&local_1cc);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0xd:
      local_1d4 = 0;
      ExceptionList = &local_c;
      puVar4 = FUN_00428060(param_2,&local_1d4);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x12:
      local_1bc = &_Src_01667bac;
      local_1b8 = &_Src_01667bac;
      local_1b4 = &DAT_01667bad;
      local_4 = 0;
      ExceptionList = &local_c;
      FUN_004b5dd0(param_2,&local_1bc);
      uVar3 = anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&local_1bc);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x13:
      local_1ac = &_Src_01667bac;
      local_1a8 = &_Src_01667bac;
      local_1a4 = &DAT_01667bae;
      local_4 = 1;
      ExceptionList = &local_c;
      FUN_004279d0(param_2,&local_1ac);
      uVar3 = eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&local_1ac);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x20:
      local_1e0 = 0xffffffff;
      local_1dc = 0xffffffff;
      local_1d8 = 0xffffffff;
      ExceptionList = &local_c;
      puVar4 = FUN_00422f40(param_2,&local_1e0);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x21:
      local_1c8 = 0;
      local_1c4 = 0;
      local_1c0 = 0;
      ExceptionList = &local_c;
      puVar4 = SP::cCity::LaunchMessianicRising(param_2,&local_1c8);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x22:
      ExceptionList = &local_c;
      puVar4 = FUN_006b5060(local_58);
      local_4 = 2;
      SP::cCity::LaunchGlobalAdBlitz(param_2,puVar4);
      local_4 = 0xffffffff;
      eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_58);
      *(undefined2 *)((int)param_2 + 0x12) = 0x22;
      ExceptionList = local_c;
      return 1;
    case 0x30:
      ExceptionList = &local_c;
      puVar4 = FUN_006a3510(param_2,(undefined4 *)&DAT_016029c8);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x31:
      ExceptionList = &local_c;
      puVar4 = FUN_006a3570(param_2,&DAT_016029d0);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x32:
      ExceptionList = &local_c;
      puVar4 = SP::cCity::LaunchGlobalAdBlitz(param_2,(undefined4 *)&DAT_0152f070);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    case 0x33:
      ExceptionList = &local_c;
      pvVar6 = FUN_006a35e0(param_2,&DAT_016029dc);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)pvVar6 >> 8),1);
    case 0x34:
      ExceptionList = &local_c;
      pvVar6 = SP::cCity::LaunchGlobalAdBlitz(param_2,&DAT_0152f0d0);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)pvVar6 >> 8),1);
    case 0x38:
      ExceptionList = &local_c;
      puVar5 = FUN_00409930(local_44);
      pvVar6 = SP::ImmediatelyStopWeaponsAndProjectiles(param_2,puVar5);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)pvVar6 >> 8),1);
    }
switchD_006a49d0_caseD_2:
    return uVar1 & 0xffffff00;
  }
  uVar1 = param_1 + 0x7fffffff;
  switch(param_1) {
  case 0x80000001:
    local_72 = 0;
    local_74 = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_84,1,0x18,(void *)0x0,1,0);
    local_4 = 3;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_84);
    if ((local_74 & 4) == 0) goto LAB_006a4e4b;
    puVar4 = local_84;
    break;
  default:
    goto switchD_006a49d0_caseD_2;
  case 0x80000009:
    local_164 = 0;
    local_162 = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_174,9,0x18,(void *)0x0,4,0);
    local_4 = 4;
    puVar4 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_174);
    local_4 = 0xffffffff;
    if ((local_164 & 4) != 0) {
      puVar4 = (undefined4 *)SP::cSPUISpace::HandleMessage(local_174,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x8000000a:
    local_c4 = 0;
    local_c2 = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_d4,10,0x18,(void *)0x0,4,0);
    local_4 = 5;
    puVar4 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_d4);
    local_4 = 0xffffffff;
    if ((local_c4 & 4) != 0) {
      puVar4 = (undefined4 *)SP::cSPUISpace::HandleMessage(local_d4,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x8000000d:
    local_13a = 0;
    local_13c = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_14c,0xd,0x18,(void *)0x0,4,0);
    local_4 = 6;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_14c);
    if ((local_13c & 4) == 0) goto LAB_006a4e4b;
    puVar4 = local_14c;
    break;
  case 0x80000012:
    local_18c = 0;
    local_18a = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_19c,0x12,0x18,(void *)0x0,0x10,0);
    local_4 = 7;
    puVar4 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_19c);
    local_4 = 0xffffffff;
    if ((local_18c & 4) != 0) {
      puVar4 = (undefined4 *)SP::cSPUISpace::HandleMessage(local_19c,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000013:
    local_114 = 0;
    local_112 = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_124,0x13,0x18,(void *)0x0,0x10,0);
    local_4 = 8;
    puVar4 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_124);
    local_4 = 0xffffffff;
    if ((local_114 & 4) != 0) {
      puVar4 = (undefined4 *)SP::cSPUISpace::HandleMessage(local_124,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000020:
    local_ec = 0;
    local_ea = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_fc,0x20,0x18,(void *)0x0,0xc,0);
    local_4 = 10;
    puVar4 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_fc);
    local_4 = 0xffffffff;
    if ((local_ec & 4) != 0) {
      puVar4 = (undefined4 *)SP::cSPUISpace::HandleMessage(local_fc,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000022:
    local_9a = 0;
    local_9c = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_ac,0x22,0x18,(void *)0x0,0x14,0);
    local_4 = 9;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_ac);
    if ((local_9c & 4) == 0) goto LAB_006a4e4b;
    puVar4 = local_ac;
    break;
  case 0x80000030:
    local_88 = 0;
    local_86 = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_98,0x30,0x18,(void *)0x0,8,0);
    local_4 = 0xb;
    puVar4 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_98);
    local_4 = 0xffffffff;
    if ((local_88 & 4) != 0) {
      puVar4 = (undefined4 *)SP::cSPUISpace::HandleMessage(local_98,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000031:
    local_176 = 0;
    local_178 = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_188,0x31,0x18,(void *)0x0,0xc,0);
    local_4 = 0xc;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_188);
    if ((local_178 & 4) == 0) goto LAB_006a4e4b;
    puVar4 = local_188;
    break;
  case 0x80000032:
    local_128 = 0;
    local_126 = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_138,0x32,0x18,(void *)0x0,0xc,0);
    local_4 = 0xe;
    puVar4 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_138);
    local_4 = 0xffffffff;
    if ((local_128 & 4) != 0) {
      puVar4 = (undefined4 *)SP::cSPUISpace::HandleMessage(local_138,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000033:
    local_150 = 0;
    local_14e = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_160,0x33,0x18,(void *)0x0,0x10,0);
    local_4 = 0xd;
    puVar4 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_160);
    local_4 = 0xffffffff;
    if ((local_150 & 4) != 0) {
      puVar4 = (undefined4 *)SP::cSPUISpace::HandleMessage(local_160,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000034:
    local_fe = 0;
    local_100 = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_110,0x34,0x18,(void *)0x0,0x10,0);
    local_4 = 0xf;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_110);
    if ((local_100 & 4) == 0) goto LAB_006a4e4b;
    puVar4 = local_110;
    break;
  case 0x80000038:
    local_b0 = 0;
    local_ae = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_c0,0x38,0x18,(void *)0x0,0x38,0);
    local_4 = 0x11;
    puVar4 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_c0);
    local_4 = 0xffffffff;
    if ((local_b0 & 4) != 0) {
      puVar4 = (undefined4 *)SP::cSPUISpace::HandleMessage(local_c0,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  case 0x80000039:
    local_d8 = 0;
    local_d6 = 0;
    ExceptionList = &local_c;
    SP::cSPUISpace::HandleMessage(local_e8,0x39,0x18,(void *)0x0,0x18,0);
    local_4 = 0x10;
    puVar4 = eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_2,local_e8);
    local_4 = 0xffffffff;
    if ((local_d8 & 4) != 0) {
      puVar4 = (undefined4 *)SP::cSPUISpace::HandleMessage(local_e8,'\0');
    }
    *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  local_4 = 0xffffffff;
  SP::cSPUISpace::HandleMessage(puVar4,'\0');
LAB_006a4e4b:
  *(ushort *)((int)param_2 + 0x10) = *(ushort *)((int)param_2 + 0x10) | 0x80;
  ExceptionList = local_c;
  return 1;
}


uint __thiscall FUN_006a58a0(void *this,int param_1,int param_2)

{
  int *piVar1;
  uint local_10;
  undefined4 local_c;
  int local_8;
  int *local_4;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (param_1 != 0xf62ade) {
    return (uint)piVar1 & 0xffffff00;
  }
  if (*(undefined **)(param_2 + 8) == &DAT_00b1b104) {
    local_10 = *(uint *)(param_2 + 0x18);
    local_c = *(undefined4 *)(param_2 + 0x10);
    FUN_0041fb20((void *)((int)this + 0x68),&local_8,&local_10);
    if (local_8 != *(int *)(*(int *)((int)this + 0x6c) + *(int *)((int)this + 0x70) * 4)) {
      if (*(int **)(local_8 + 8) == (int *)0x0) {
        SP::cCity::Shutdown((void *)((int)this + 0x68),&local_8,local_8,local_4);
      }
      else {
        eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::clear((void *)((int)this + -0xc),*(int **)(local_8 + 8));
      }
    }
    (**(code **)(*piVar1 + 0x14))(0xf62def,param_2,0);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))(&DAT_016af8d8,param_2,0,0);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}


undefined4 __fastcall FUN_006a59b0(int param_1)

{
  int local_8 [2];
  
  cSPUIRolloverCivCityHall::SetSpecialtyIcon((void *)(param_1 + 0xf4),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0xf8) + *(int *)(param_1 + 0xfc) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}


void __thiscall FUN_006a5a90(void *this,undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  void **ppvVar2;
  char cVar3;
  int iVar4;
  int *local_28;
  void *local_24;
  uint uStack_20;
  undefined4 uStack_1c;
  uint local_18;
  undefined *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d828;
  pvStack_c = ExceptionList;
  local_28 = (int *)0x0;
  iVar4 = 0;
  local_4 = 0;
  local_18 = 0;
  local_10 = 0;
  local_14 = &DAT_00b1b104;
  ExceptionList = &pvStack_c;
  ppvVar2 = &pvStack_c;
  local_24 = this;
  if (0 < param_2) {
    do {
      ExceptionList = ppvVar2;
      piVar1 = local_28;
      local_18 = *(uint *)(param_3 + iVar4 * 4);
      if (local_28 != (int *)0x0) {
        local_28 = (int *)0x0;
        (**(code **)(*piVar1 + 4))();
      }
      cVar3 = (**(code **)(**(int **)((int)this + 0x18) + 0x14))(&local_18,&local_28);
      if (cVar3 != '\0') {
        FUN_006ad050((int)local_28);
      }
      this = local_24;
      uStack_20 = local_18;
      uStack_1c = local_10;
      SP::cCity::ChangeCivSwapBuildings((void *)((int)local_24 + 0x74),&uStack_20);
      iVar4 = iVar4 + 1;
      ppvVar2 = ExceptionList;
    } while (iVar4 < param_2);
  }
  local_4 = 0xffffffff;
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))();
  }
  ExceptionList = pvStack_c;
  return;
}


int * __thiscall FUN_006a6310(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  SP::cGameNounManager::tGameDataVectorT_SP::cCombatant_::CreateNew(this,param_1);
  puVar2 = *(undefined4 **)this;
  iVar1 = param_1;
  if (param_1 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + param_1 * 4;
  return this;
}


void FUN_006a7e40(void)

{
  short sVar1;
  int ****ppppiVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *****pppppiVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int *unaff_ESI;
  int *****pppppiVar12;
  int ****ppppiVar13;
  int *****pppppiVar14;
  int *piStack_4094;
  int ****appppiStack_4090 [2];
  int ****local_4088;
  int ****local_4084;
  int ***local_4080;
  int ***local_407c;
  int ***pppiStack_4078;
  int iStack_4074;
  uint uStack_4070;
  int ***pppiStack_406c;
  int ***pppiStack_4068;
  int *piStack_4064;
  int ****ppppiStack_4060;
  int local_405c;
  int iStack_4058;
  undefined4 uStack_4054;
  int aiStack_4048 [2];
  undefined1 auStack_4040 [8];
  undefined **local_4038;
  undefined4 local_4034;
  undefined4 local_4030;
  undefined4 *local_402c;
  undefined4 *local_4028;
  void **ppvStack_4024;
  undefined4 *puStack_401c;
  undefined4 auStack_4014 [4096];
  void *pvStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120da95;
  pvStack_c = ExceptionList;
  uStack_10 = 0x6a7e5f;
  ExceptionList = &pvStack_c;
  piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_405c = SP::cCityWalls::UpdateGatePositions();
  local_4038 = &PTR_SP::Audio::cListener::Update;
  local_4034 = 0xffffffff;
  local_4030 = 0xffffffff;
  local_4028 = (undefined4 *)0xffffffff;
  local_4 = 0;
  local_402c = (undefined4 *)&DAT_00b1b104;
  local_4080 = (int ***)SP::cUFOLocomotion::UpdateIdleHover();
  local_4088 = (int ****)&local_4088;
  local_407c = (int ***)0x0;
  local_4 = CONCAT31(local_4._1_3_,1);
  local_4084 = local_4088;
  (**(code **)(*piVar5 + 0x5c))(local_4088,0);
  puStack_401c = auStack_4014;
  local_4028 = auStack_4014;
  local_402c = auStack_4014;
  ppvStack_4024 = &pvStack_14;
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,2);
  pppppiVar14 = (int *****)appppiStack_4090[0];
  if ((int *****)appppiStack_4090[0] != appppiStack_4090) {
    do {
      ppppiVar13 = pppppiVar14[2];
      if ((ppppiVar13 == (int ****)0x0) ||
         (iVar6 = (*(code *)ppppiVar13[1][3])(0x226a1de), iVar6 == 0)) {
        local_405c = 0;
        iStack_4058 = 0;
        uStack_4054 = 0;
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,3);
        (*(code *)(*ppppiVar13)[0xc])(&local_405c,auStack_4040);
        iVar6 = (iStack_4058 - local_405c) / 0xc;
        if (0 < iVar6) {
          uStack_4070 = 0;
          iStack_4074 = iVar6;
          do {
            uVar11 = uStack_4070;
            pppppiVar8 = (int *****)0x0;
            local_4080 = *(int ****)(local_405c + uStack_4070);
            local_407c = *(int ****)(local_405c + 4 + uStack_4070);
            pppiStack_4078 = *(int ****)(local_405c + 8 + uStack_4070);
            cVar4 = (**(code **)(*piStack_4064 + 0x18))(&local_4080,0);
            if (cVar4 == '\0') {
              aiStack_4048[0] = 0;
              pppppiVar12 = (int *****)0x0;
              ppppiStack_4060 = (int ****)0x0;
              pvStack_c._0_1_ = 6;
              cVar4 = (*(code *)(*ppppiVar13)[0xd])(&local_4080,&stack0xffffbf60,1,3,1,0);
              if (cVar4 != '\0') {
                puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,"App/PropertyList/Preload",0);
                pvStack_c._0_1_ = 7;
                if (puVar7 != (undefined4 *)0x0) {
                  pppppiVar8 = (int *****)SP::cCity::InitPopulation(puVar7);
                }
                pvStack_c._0_1_ = 6;
                if (pppppiVar8 != (int *****)0x0) {
                  (*(code *)**pppppiVar8)();
                  pppppiVar12 = pppppiVar8;
                  ppppiStack_4060 = (int ****)pppppiVar8;
                }
                pppppiVar12[2] = (int ****)local_4080;
                pppppiVar12[3] = (int ****)local_407c;
                pppppiVar12[4] = (int ****)pppiStack_4078;
                ppppiVar2 = *pppppiVar12;
                pppiStack_406c = local_4080;
                pppiStack_4068 = pppiStack_4078;
                uVar9 = (**(code **)(_DAT_00000000 + 0x18))();
                cVar4 = (*(code *)ppppiVar2[0xf])(uVar9);
                puVar3 = local_402c;
                if (cVar4 != '\0') {
                  SP::cCityWalls::UpdateLotPositions((int *)pppppiVar12);
                  piVar5 = (int *)FUN_0041cd60(puVar7 + 0x1d,&uStack_4070);
                  pppppiVar8 = (int *****)*piVar5;
                  if (pppppiVar12 != pppppiVar8) {
                    (*(code *)**pppppiVar12)();
                    *piVar5 = (int)pppppiVar12;
                    if (pppppiVar8 != (int *****)0x0) {
                      (*(code *)(*pppppiVar8)[1])();
                    }
                  }
                  cVar4 = (*(code *)(*pppppiVar12)[7])(0xb2cccb);
                  puVar3 = local_402c;
                  if (cVar4 != '\0') {
                    pppppiVar14 = pppppiVar12;
                    if (local_402c < local_4028) {
                      puVar3 = local_402c + 1;
                      if (local_402c != (undefined4 *)0x0) {
                        *local_402c = pppppiVar12;
                      }
                    }
                    else {
                      eastl::vector_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator_::_vector_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator(&local_4030,local_402c,(undefined4 *)&stack0xffffbf64);
                      puVar3 = local_402c;
                    }
                  }
                }
                local_402c = puVar3;
                (**(code **)(*unaff_ESI + 0x24))();
                uVar11 = uStack_4070;
              }
              pvStack_c._0_1_ = 5;
              if (pppppiVar12 != (int *****)0x0) {
                (*(code *)(*pppppiVar12)[1])();
              }
              pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,3);
            }
            iStack_4074 = iStack_4074 + -1;
            uStack_4070 = uVar11 + 0xc;
          } while (iStack_4074 != 0);
        }
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,2);
        if ((local_405c != 0) && (*(int *)(local_405c + -4) != 0)) {
          SP::cMeshSimplifier::Simplify(local_405c);
        }
      }
      pppppiVar14 = (int *****)*pppppiVar14;
    } while (pppppiVar14 != appppiStack_4090);
  }
  iVar10 = (int)local_4028 - (int)local_402c >> 2;
  iVar6 = 0;
  if (0 < iVar10) {
    do {
      piVar5 = (int *)local_402c[iVar6];
      puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(0xb2cccb);
      sVar1 = *(short *)((int)puVar7 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
          puVar7 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar7);
        }
        else {
          puVar7 = (undefined4 *)*puVar7;
        }
      }
      else {
        puVar7 = (undefined4 *)SP::cCivilization::AddCity();
      }
      ppppiVar13 = (int ****)puVar7[2];
      local_407c = (int ***)puVar7[1];
      ppppiVar2 = (int ****)*puVar7;
      if (ppppiVar13 == (int ****)0x0) {
        ppppiVar13 = (int ****)piVar5[4];
      }
      pppiStack_406c = (int ***)ppppiVar2;
      pppiStack_4068 = (int ***)ppppiVar13;
      FUN_0041fb20(piStack_4094 + 0x1d,aiStack_4048,(uint *)&pppiStack_406c);
      if (aiStack_4048[0] == *(int *)(piStack_4094[0x1e] + piStack_4094[0x1f] * 4)) {
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,8);
        cVar4 = (**(code **)(*piStack_4094 + 0x2c))(ppppiVar2,ppppiVar13,&stack0xffffbf64);
        if (cVar4 != '\0') {
          eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValues(piVar5,(int *)0x0);
        }
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,2);
      }
      else {
        eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValues(piVar5,*(int **)(aiStack_4048[0] + 8));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar10);
  }
  if ((local_402c != (undefined4 *)0x0) && (local_402c != puStack_401c)) {
    SP::cMeshSimplifier::Simplify((int)local_402c);
  }
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  if ((int *****)appppiStack_4090[0] != appppiStack_4090) {
    do {
      pppppiVar14 = (int *****)*appppiStack_4090[0];
      (*(code *)(*local_4088)[3])(appppiStack_4090[0],0xc);
      appppiStack_4090[0] = (int ****)pppppiVar14;
    } while (pppppiVar14 != appppiStack_4090);
  }
  ExceptionList = pvStack_14;
  return;
}


int __thiscall FUN_006a8340(void *this,int *param_1)

{
  int *piVar1;
  int local_2c [3];
  int local_20 [2];
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120daa8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007e2ea0(this,local_2c,param_1);
  if (local_2c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  piVar1 = SP::ImmediatelyStopWeaponsAndProjectiles(local_20,piVar1,&param_1);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  SP::cCity::cCity(this,local_2c,piVar1);
  if ((1 < local_18 - local_20[0]) && (local_20[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_20[0]);
  }
  ExceptionList = local_c;
  return local_2c[0] + 0x10;
}


undefined1 __thiscall FUN_006aa130(void *this,int *param_1,int *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  int *unaff_retaddr;
  undefined4 uVar9;
  char *pcStack_4c;
  int *piStack_48;
  int iStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120dc90;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)(**(code **)(*param_2 + 0x18))();
  piStack_48 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  uStack_4 = 0;
  iVar3 = (**(code **)(*param_2 + 0x1c))();
  if ((iVar3 == 0) || (iVar3 = (**(code **)(*(int *)(iVar3 + 4) + 0xc))(0x226a1de), iVar3 == 0)) {
    uVar1 = (**(code **)(*param_1 + 0x40))(piVar2);
  }
  else {
    puStack_40 = &_Src_01667bac;
    puStack_3c = &_Src_01667bac;
    puStack_38 = &DAT_01667bad;
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    (**(code **)(*param_1 + 0x44))(&iStack_20);
    puStack_34 = &_Src_01667bac;
    puStack_30 = &_Src_01667bac;
    puStack_2c = &DAT_01667bad;
    iVar3 = iStack_20 - iStack_24 >> 2;
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,3);
    param_1 = (int *)0x0;
    if (0 < iVar3) {
      do {
        uVar9 = *(undefined4 *)(iStack_24 + (int)param_1 * 4);
        if (*(char *)((int)this + 0x18) == '\0') {
          cVar8 = (**(code **)(*(int *)((int)this + 0x38) + 0x1c))(uVar9);
        }
        else {
          piVar4 = (int *)rw::math::vpu::operator_1_2((void *)((int)this + 0x1c),(int *)&piStack_48,
                                       (uint *)&stack0xffffffac);
          cVar8 = *piVar4 != (int)this + 0x20;
        }
        if (cVar8 != '\0') {
          puVar5 = (undefined4 *)(**(code **)(*unaff_retaddr + 0x28))(uVar9);
          SP::cCity::StartChangeCivilization(puVar5,&puStack_38);
          if ((*(byte *)(puVar5 + 4) & 0x80) != 0) {
            (**(code **)(*piVar2 + 0x38))("array ",6);
          }
          pcVar6 = (char *)(**(code **)(*(int *)((int)this + -4) + 0x1c))
                                     (*(undefined4 *)(iStack_28 + (int)unaff_retaddr * 4));
          if (pcVar6 == (char *)0x0) {
            SP::cCastingManager::ShouldActivate(&pcStack_4c,"0x%08x ");
            (**(code **)(*piVar2 + 0x38))(pcStack_4c,(int)piStack_48 - (int)pcStack_4c);
          }
          else {
            pcVar7 = pcVar6;
            do {
              cVar8 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar8 != '\0');
            (**(code **)(*piVar2 + 0x38))(pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
            (**(code **)(*piVar2 + 0x38))(&DAT_013ed024,1);
          }
          cVar8 = *pcStack_4c;
          pcVar6 = pcStack_4c;
          while (cVar8 != '\0') {
            if ((*pcVar6 != '\r') || (pcVar6[1] != '\n')) {
              if (*pcVar6 == '\n') {
                uVar9 = 2;
                pcVar7 = "\r\n";
              }
              else {
                uVar9 = 1;
                pcVar7 = pcVar6;
              }
              (**(code **)(*piVar2 + 0x38))(pcVar7,uVar9);
            }
            pcVar6 = pcVar6 + 1;
            cVar8 = *pcVar6;
          }
          (**(code **)(*piVar2 + 0x38))(&DAT_01408aa8,2);
          param_1 = unaff_retaddr;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while ((int)param_1 < iVar3);
    }
    uVar1 = 1;
    if ((1 < (int)puStack_2c - (int)puStack_34) && (puStack_34 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)puStack_34);
    }
    if ((iStack_24 != 0) && (*(int *)(iStack_24 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iStack_24);
    }
    if ((1 < (int)puStack_3c - iStack_44) && (iStack_44 != 0)) {
      SP::cMeshSimplifier::Simplify(iStack_44);
    }
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  ExceptionList = pvStack_10;
  return uVar1;
}


void __thiscall SP::cCityTerritory::AsInterface(void *this,byte *param_1,int *param_2,int *param_3)

{
  void **this_00;
  ushort uVar1;
  ushort uVar2;
  byte *pbVar3;
  bool bVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint local_44;
  byte *local_40 [2];
  int iStack_38;
  int local_30 [4];
  undefined1 local_20 [16];
  ushort local_10;
  ushort local_e;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120dcd0;
  local_c = ExceptionList;
  piVar11 = (int *)((int)this + 0x180);
  ExceptionList = &local_c;
  bVar4 = FUN_00840ec0(param_1,piVar11,(int *)((int)this + 0x1d4));
  if (!bVar4) {
    ExceptionList = local_c;
    return;
  }
  this_00 = (void **)((int)this + 0x1d8);
  if (*(int *)((int)this + 0x1d8) != *(int *)((int)this + 0x1dc)) {
    if ((*(char *)*piVar11 != 'e') || (cVar5 = EA::Variant::GetElementCount(piVar11,"end"), cVar5 == '\0')) {
      eastl::hash_code_base_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare(this_00,0x20);
      SP::cInteractionTarget::_scalar_deleting_destructor(this_00,(undefined1 *)*piVar11,*(undefined1 **)((int)this + 0x184));
      ExceptionList = local_c;
      return;
    }
    SP::cCastingManager::RecordPersistance(piVar11,this_00);
    if (*this_00 != *(undefined1 **)((int)this + 0x1dc)) {
      *(undefined1 *)*this_00 = 0;
      *(void **)((int)this + 0x1dc) = *this_00;
    }
  }
  SP::cCreatureModeInputStrategy::ReloadTuning(local_40,piVar11," \t\n\r\v\f");
  local_4 = 0;
  SP::cCreatureModeInputStrategy::HandleMessage(piVar11,'\x01');
  FUN_008383c0((void *)((int)this + 400),(byte *)*piVar11);
  puVar6 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions((void *)((int)this + 400),(int *)&param_1,0,0x7fffffff);
  cVar5 = EA::Variant::GetElementCount((int *)local_40,"array");
  pbVar3 = param_1;
  if (((cVar5 == '\0') || (*this_00 != *(void **)((int)this + 0x1dc))) || ((int)param_1 < 1)) {
    local_10 = 0;
    local_e = 0;
    local_4._0_1_ = 1;
    cVar5 = EA::Variant::GetElementCount((int *)local_40,"property");
    if ((cVar5 == '\0') || ((int)pbVar3 < 3)) {
      cVar5 = EA::Variant::GetElementCount((int *)local_40,"prop");
      if ((cVar5 == '\0') || ((int)pbVar3 < 2)) {
        uVar9 = SP::cCity::cCity(this,local_40[0],&local_44);
        if ((char)uVar9 == '\0') {
          SP::cGamePlantManager::Write(local_30,"unknown property: \'%s\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_30,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        bVar4 = SP::ImmediatelyStopWeaponsAndProjectiles((int)this);
        piVar11 = param_3;
        if (bVar4) {
          puVar10 = (undefined4 *)(**(code **)(*(int *)this + 0x50))();
          eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(local_20,puVar10);
          piVar11 = param_3;
        }
        else {
          cVar5 = (**(code **)(*param_3 + 0x1c))(local_44);
          if (cVar5 == '\0') {
            local_4 = (uint)local_4._1_3_ << 8;
            if ((local_10 & 4) != 0) {
              SP::cSPUISpace::HandleMessage(local_20,'\0');
            }
            goto LAB_006aab1b;
          }
          puVar10 = (undefined4 *)(**(code **)(*piVar11 + 0x28))(local_44);
          eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(local_20,puVar10);
        }
        uVar8 = (uint)local_e;
        uVar7 = local_44;
        if ((local_10 & 0x80) != 0) {
          uVar8 = uVar8 | 0x80000000;
        }
      }
      else {
        uVar8 = SP::cCreatureModeInputStrategy::ReloadTuning((char *)*puVar6,&PTR__Str2_01408a60_0152ee58);
        local_e = (ushort)uVar8;
        if ((int)uVar8 < 0) {
          local_10 = local_10 | 0x80;
        }
        param_1 = param_1 + -1;
        uVar7 = SP::cCity::LaunchMessianicRising((byte *)puVar6[1]);
        SP::cCity::UpdatePerTick(this,(char *)puVar6[1],uVar7);
        puVar6 = puVar6 + 2;
        param_1 = param_1 + -1;
        piVar11 = param_3;
      }
    }
    else {
      uVar7 = (**(code **)(*param_2 + 0xa0))(puVar6[1]);
      SP::cCity::UpdatePerTick(this,(char *)*puVar6,uVar7);
      param_1 = param_1 + -2;
      uVar8 = SP::cCreatureModeInputStrategy::ReloadTuning((char *)puVar6[2],&PTR__Str2_01408a60_0152ee58);
      local_e = (ushort)uVar8;
      if ((int)uVar8 < 0) {
        local_10 = local_10 | 0x80;
      }
      puVar6 = puVar6 + 3;
      param_1 = param_1 + -1;
      piVar11 = param_3;
    }
    uVar1 = local_10 | 2;
    if ((0 < (int)param_1) || (uVar2 = local_10 & 0x80, local_10 = uVar1, uVar2 != 0)) {
      local_10 = uVar1;
      FUN_006a6340(uVar8,param_2,(uint)param_1,puVar6,local_20);
    }
    (**(code **)(*piVar11 + 0x14))(uVar7,local_20);
    local_4 = (uint)local_4._1_3_ << 8;
    if ((local_10 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_20,'\0');
    }
    if ((1 < iStack_38 - (int)local_40[0]) && (local_40[0] != (byte *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_40[0]);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    FUN_006a4380(this_00,(char *)*puVar6);
LAB_006aab1b:
    anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)local_40);
  }
  ExceptionList = local_c;
  return;
}


void __fastcall FUN_006aadd0(int param_1)

{
  SP::cCity::StartChangeCivilization(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}


undefined1 * Catch_006ab2d4(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 3;
  return &LAB_006ab2e1;
}


undefined4 __cdecl FUN_006ab760(undefined4 *param_1,int *param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  sVar1 = (short)*param_2;
  piVar2 = param_2;
  while (sVar1 != 0) {
    piVar2 = (int *)((int)piVar2 + 2);
    sVar1 = *(short *)piVar2;
  }
  piVar5 = (int *)*param_1;
  iVar3 = (int)piVar2 - (int)param_2 >> 1;
  if (param_1[1] - (int)piVar5 >> 1 == iVar3) {
    for (uVar4 = iVar3 * 2; 3 < uVar4; uVar4 = uVar4 - 4) {
      if (*piVar5 != *param_2) {
        return 0;
      }
      param_2 = param_2 + 1;
      piVar5 = piVar5 + 1;
    }
    if ((uVar4 == 0) ||
       (((char)*param_2 == (char)*piVar5 &&
        ((uVar4 < 2 ||
         ((*(char *)((int)param_2 + 1) == *(char *)((int)piVar5 + 1) &&
          ((uVar4 < 3 || (*(char *)((int)param_2 + 2) == *(char *)((int)piVar5 + 2))))))))))) {
      return 1;
    }
  }
  return 0;
}


