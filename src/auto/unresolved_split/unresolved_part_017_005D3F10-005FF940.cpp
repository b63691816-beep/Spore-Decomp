void __thiscall FUN_005d3f10(void *this,void *param_1,undefined4 param_2)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uStack_90;
  int *piStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  piVar2 = *(int **)((int)this + 0xe8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe8) = 0;
    (**(code **)(*piVar2 + 8))();
  }
  piVar2 = *(int **)((int)this + 0xec);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*piVar2 + 8))();
  }
  eastl::fixed_hashtable_allocator_34_12_32_4_0_1_::allocate((int)this);
  uStack_90 = 0;
  uStack_84 = SP::CommWindowDebugDraw((int)param_1);
  if (uStack_84 != 0) {
    do {
      piVar2 = (int *)SP::CommWindowDebugDraw(param_1,uStack_90);
      piStack_88 = piVar2;
      if (((uint)piVar2[0x372] >> 7 & 1) != 0) {
        fVar1 = (float)piVar2[0x76];
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_24 = 0;
        uStack_50 = 0x3f800000;
        uStack_3c = 0x3f800000;
        uStack_28 = 0x3f800000;
        iStack_20 = piVar2[0x12];
        iStack_1c = piVar2[0x13];
        iStack_18 = piVar2[0x14];
        uStack_14 = 0;
        FUN_004a92c0(piVar2 + 0x18,&uStack_50);
        eastl::remove_copy_EA::AutoRefCount_SP::cSPCreatureMission_EA::AutoRefCount_SP::cSPCreatureMission_SP::cSPCreatureTutorialMission(&uStack_50,0);
        piVar3 = eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPCreatureMission_::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPCreatureMission(this,fVar1,&uStack_50);
        EA::Text::StyleManager::_StyleManager(*(void **)((int)this + 0x14),piVar3,1);
        EA::Internet::HTTPClient::ConnectToServer(piVar3);
        EA::Allocator::GeneralAllocator::GetChunkIsFastBin(piVar3,*(undefined4 *)((int)this + 0x18));
        *(undefined2 *)((int)piVar3 + 0x96) = 0;
        piVar4 = SP::cEmpire::IsPlayerControlled((void *)((int)this + 0xcc),(uint *)&piStack_88);
        *piVar4 = (int)piVar3;
        piVar4[1] = 0;
        piVar4[2] = 0;
        piVar4[3] = 0;
        if ((piVar2[0xcf] == 0) && (piVar3 = *(int **)((int)this + 0xe8), piVar2 != piVar3)) {
          (**(code **)(*piVar2 + 4))();
          *(int **)((int)this + 0xe8) = piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))();
          }
        }
      }
      uStack_90 = uStack_90 + 1;
    } while (uStack_90 < uStack_84);
  }
  piVar2 = *(int **)((int)this + 0xe8);
  while ((piVar3 = piVar2, piVar3 != (int *)0x0 && (*(int *)((int)this + 0xec) == 0))) {
    piVar2 = (int *)eastl::vector_SP::tCityAppearanceInfo_eastl::sp_vector_allocator_::size((int)piVar3);
    if ((piVar2 == (int *)0x0) &&
       (piVar4 = *(int **)((int)this + 0xec), piVar2 = piVar3, piVar3 != piVar4)) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      *(int **)((int)this + 0xec) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
    }
  }
  if ((*(int *)((int)this + 0xe8) != 0) && (*(int *)((int)this + 0xec) != 0)) {
    *(undefined4 *)((int)this + 0xf0) = param_2;
    eastl::pair_eastl::hashtable_iterator_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_0_0_bool(this);
    iVar5 = FUN_00401070();
    puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x80,"Editor",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_005a8ad0(puVar6);
    }
    piVar3 = *(int **)((int)this + 0xf4);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0xf4) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    uStack_7c = *(uint *)(iVar5 + 0x1c) ^ 0x80000000;
    uStack_80 = 0;
    uStack_78 = 0;
    SP::Havok::InitHavokPhysicsWorld(*(void **)((int)this + 0xf4),*(int *)((int)this + 0xe8),&uStack_80,&DAT_015ee4dc);
    uStack_74 = DAT_015ee4dc;
    uStack_80 = DAT_015ee4f4;
    uStack_70 = DAT_015ee4e0;
    uStack_6c = DAT_015ee4e4;
    uStack_7c = DAT_015ee4f8;
    uStack_78 = DAT_015ee4fc;
    uStack_60 = DAT_015ee4f0;
    uStack_68 = DAT_015ee4e8;
    uStack_5c = DAT_015ee4f4;
    uStack_58 = DAT_015ee4f8;
    uStack_64 = 0xbf800000;
    uStack_54 = 0xbf800000;
    puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x80,"Editor",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_005a8ad0(puVar6);
    }
    piVar3 = *(int **)((int)this + 0xf8);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0xf8) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    uStack_7c = *(undefined4 *)(iVar5 + 0x1c);
    uStack_80 = 0;
    uStack_78 = 0;
    SP::Havok::InitHavokPhysicsWorld(*(void **)((int)this + 0xf8),*(int *)((int)this + 0xec),&uStack_80,&uStack_74);
    return;
  }
  piVar2 = *(int **)((int)this + 0xe8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe8) = 0;
    (**(code **)(*piVar2 + 8))();
  }
  piVar2 = *(int **)((int)this + 0xec);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*piVar2 + 8))();
  }
  return;
}


void __thiscall FUN_005d47c0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 9;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-9];
      puVar1[1] = puVar1[-8];
      puVar1[2] = puVar1[-7];
      puVar1[3] = puVar1[-6];
      FUN_005d1240(puVar1 + 4,puVar1 + -5);
    }
    cSPObjectPool::Get((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -9),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    FUN_005d12c0(param_1 + 4,param_2 + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x24;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_005d48aa;
    }
  }
  local_8 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 * 0x24,"Editor",0);
LAB_005d48aa:
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_005d13f0(puVar1,param_1,local_8);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureMission_eastl::sp_vector_allocator_::DoInsertValue((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    FUN_005d1240(puVar3 + 4,param_2 + 4);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_005d13f0(param_1,puVar1,puVar3 + 9);
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureMission_eastl::sp_vector_allocator_::DoInsertValue((int)param_1,(int)puVar1,(int)(puVar3 + 9));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 9;
  return;
}


undefined4 * __thiscall FUN_005d5050(void *this,undefined4 *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  
  iVar2 = *(int *)this;
  param_2 = *(float *)((int)this + 0x14) * param_2;
  uVar3 = 0;
  if (*(int *)((int)this + 4) - iVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar3 * 4);
      fVar4 = (float10)(**(code **)*piVar1)();
      if ((float10)param_2 <= fVar4) {
        (**(code **)(*piVar1 + 4))(param_1,param_2 / (float)fVar4);
        return param_1;
      }
      iVar2 = *(int *)this;
      param_2 = param_2 - (float)fVar4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)((int)this + 4) - iVar2 >> 2));
  }
  iVar2 = *(int *)((int)this + 4) - *(int *)this >> 2;
  if (iVar2 != 0) {
    (**(code **)(**(int **)(*(int *)this + -4 + iVar2 * 4) + 4))(param_1,0x3f800000);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


undefined4 * __thiscall FUN_005d57d0(void *this,undefined4 param_1,int param_2)

{
  float10 fVar1;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)this = param_1;
  operator_cIObjectDatabaseOStream_tCityAppearanceInfo(&local_c,param_2);
  *(undefined4 *)((int)this + 4) = local_8;
  *(undefined4 *)((int)this + 8) = local_4;
  fVar1 = (float10)eastl::min_float(param_2);
  *(float *)((int)this + 0xc) = (float)fVar1;
  return this;
}


void __fastcall FUN_005d59c0(int *param_1)

{
  void *_Src;
  void *_Dst;
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1[1] - *param_1 >> 2 != 0) {
    do {
      SP::cMeshSimplifier::Simplify(*(int *)(*param_1 + uVar2 * 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(param_1[1] - *param_1 >> 2));
  }
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


void __thiscall FUN_005d6670(void *this,uint param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[2];
        puVar2[2] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


void __thiscall FUN_005d69a0(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  char local_8 [4];
  uint local_4;
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)SP::cMeshSimplifier::Simplify(0xc,"Editor",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        eastl::median_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}


void FUN_005d6de0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar4;
  
  DAT_015eed9c = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,1500000,0x10,0,0);
  PTR__aligned_malloc_015b9a34 = &LAB_005d60f0;
  PTR__aligned_free_015b9a38 = SP::cMeshSimplifier::Simplify;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x350,"SP_Havok",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = EA::UTFWin::Draw2D::DrawTextGlyphs(puVar1);
  }
  this = (void *)SP::cMeshSimplifier::Simplify(0x330,"SP_Havok",0);
  if (this == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = eastl::vector_EA::UTFWin::Renderable2D_eastl::sp_vector_allocator_::clear(this,piVar2,0x10);
  }
  EA::UTFWin::Draw2D::FillGradV(piVar2,piVar3);
  (**(code **)*piVar3)(DAT_015eed9c,1500000);
  eastl::vector_EA::UTFWin::Renderable2DTextGlyphInfo_eastl::fixed_vector_allocator_12_200_4_0_1_::clear(piVar3);
  piVar3 = piVar2 + 3;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    (**(code **)(*piVar2 + 0x34))(1);
  }
  piVar2 = (int *)(**(code **)(*DAT_016e4178 + 0x10))(0x2c,0x15);
  *(undefined2 *)((int)piVar2 + 6) = 1;
  *(undefined2 *)(piVar2 + 1) = 0x2c;
  *piVar2 = (int)&PTR_EA::Audio::Eapd::SymbolManager::SendSymbol;
  EA::UTFWin::Renderable2DBuilder::Build(piVar2 + 2);
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[7] = -0x80000000;
  piVar2[8] = (int)anonymous_namespace_::ParsePaintUnsigned;
  piVar2[9] = 0;
  *piVar2 = (int)&PTR_EA::Audio::Eapd::SymbolManager::SendList;
  *(undefined1 *)(piVar2 + 10) = 1;
  *(undefined1 *)(piVar2 + 10) = 0;
  puVar1 = DAT_016e4184;
  puVar4 = extraout_ECX;
  if (((DAT_016e4184 != (undefined4 *)0x0) && (puVar4 = puVar1, *(short *)(DAT_016e4184 + 1) != 0))
     && (*(short *)((int)DAT_016e4184 + 6) = *(short *)((int)DAT_016e4184 + 6) + -1,
        *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
    puVar4 = extraout_ECX_00;
  }
  DAT_016e4184 = piVar2;
  (**(code **)(*piVar2 + 0xc))(0x6e8d163b,(uint)puVar4 & 0xffffff00);
  (**(code **)(*DAT_016e4184 + 0xc))(0x129864,(uint)DAT_016e4184 & 0xffffff00);
  (**(code **)(*DAT_016e4184 + 0xc))(0x34df5494,(uint)DAT_016e4184 & 0xffffff00);
  return;
}


void __thiscall FUN_005d6fc0(void *this,int *param_1)

{
  short sVar1;
  int *piVar2;
  
  sVar1 = (short)*param_1;
  piVar2 = param_1;
  while (sVar1 != 0) {
    piVar2 = (int *)((int)piVar2 + 2);
    sVar1 = *(short *)piVar2;
  }
  nSPBehaviorTree::ComputeDecision(this,param_1,(int *)((int)param_1 + ((int)piVar2 - (int)param_1 >> 1) * 2));
  return;
}


undefined4 * __thiscall FUN_005d73f0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::SymbolManager::SendMessage;
  SP::GetPlayerRelationshipValueForUI(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x18) = 0;
  if (1 < *(uint *)((int)this + 0x14)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 0x10));
  }
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void FUN_005d8c20(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  SP::cGamePlantManager::InitForGame((void *)(param_1 + 0x38),(ushort *)&stack0x00000010);
  SP::cGamePlantManager::InitForGame((void *)(param_1 + 0x38),(ushort *)&stack0x00000048);
  *(undefined4 *)(param_1 + 0xa8) = in_stack_00000080;
  *(undefined4 *)(param_1 + 0xac) = in_stack_00000080;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0x3f8ccccd;
  fVar1 = (float10)_CIasin();
  *(float *)(param_1 + 0xb4) = (float)((float10)DAT_01518e98 - fVar1);
  *(undefined4 *)(param_1 + 0xbc) = in_stack_00000084;
  return;
}


eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_EA::ResourceMan::Key_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  piVar3 = (int *)SP::cMeshSimplifier::Simplify(0x18,"Editor",0);
  if ((uint *)(piVar3 + 4) != (uint *)0x0) {
    uVar1 = *param_3;
    piVar3[4] = uVar1;
    if (uVar1 != 0) {
      *(int *)(uVar1 + 0x40) = *(int *)(uVar1 + 0x40) + 1;
    }
    puVar2 = (undefined4 *)param_3[1];
    piVar3[5] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)();
    }
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar3,param_2,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar3;
  return;
}


undefined4 * __thiscall FUN_005d8e80(void *this,undefined4 *param_1,uint *param_2)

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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d8ed5;
    piVar3 = FUN_009215c0(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d8ed5:
  eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_EA::ResourceMan::Key_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}


int * __thiscall FUN_005d9430(void *this,int *param_1,int *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  size_t _Size;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  FUN_0066aec0((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar2 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}


undefined4 * __thiscall FUN_005d9770(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_LAB_013f9120;
  eastl::uninitialized_move_SP::cTreeClumpData_SP::cTreeClumpData(*(undefined4 **)((int)this + 0x80));
  eastl::hashtable_SP::cMWModel_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_eastl::allocator_eastl::use_first_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_eastl::equal_to_SP::cMWModel_eastl::hash_SP::cMWModel_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFindNode(*(undefined4 **)((int)this + 100));
  eastl::hashtable_SP::Obstacle_eastl::pair_SP::Obstacle_const_float_eastl::fixed_hashtable_allocator_34_12_32_4_0_1_eastl::use_first_eastl::pair_SP::Obstacle_const_float_eastl::equal_to_SP::Obstacle_eastl::hash_SP::Obstacle_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(*(undefined4 **)((int)this + 0x48));
  eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::fixed_hashtable_allocator_258_24_256_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::DoAllocateNode(*(undefined4 **)((int)this + 0x2c));
  spstl::sp_fixed_vector_SP::cTreeData_16_::sp_fixed_vector_SP::cTreeData_16(*(undefined4 **)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


eastl::adjust_heap_SP::cTreeClumpData_int_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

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
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    eastl::VectorBase_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::fixed_vector_allocator_5872_256_8_0_1_::DoAllocate(piVar1 + 4,(int *)param_3);
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


eastl::adjust_heap_SP::cTreeClumpData_int_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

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
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    eastl::copy_eastl::generic_iterator_SP::Obstacle_void_eastl::generic_iterator_SP::Obstacle_void(piVar1 + 4,(int *)param_3);
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


eastl::uninitialized_copy_ptr_SP::cDistributeSet_SP::cDistributeSet_SP::cDistributeSet(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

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
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    eastl::make_heap_cSPVector3_bool_cdecl_cSPVector3_const_cSPVector3_const(piVar1 + 4,param_3);
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


undefined4 * __thiscall FUN_005d9bf0(void *this,undefined4 *param_1,uint *param_2)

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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d9c45;
    piVar3 = FUN_009215c0(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d9c45:
  eastl::adjust_heap_SP::cTreeClumpData_int_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}


undefined4 * __thiscall FUN_005dab20(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005d98d0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = SP::cSPPlaceColonyToolStrategy::CanUseTool(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005d98d0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005d98d0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  eastl::iter_swap_impl_1_::iter_swap_cSPVector3_cSPVector3(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}


undefined4 * __thiscall FUN_005dad90(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      eastl::uninitialized_copy_ptr_SP::cDistributeSet_SP::cDistributeSet_SP::cDistributeSet(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = SP::cSPPlaceColonyToolStrategy::CanUseTool(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        eastl::uninitialized_copy_ptr_SP::cDistributeSet_SP::cDistributeSet_SP::cDistributeSet(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      eastl::uninitialized_copy_ptr_SP::cDistributeSet_SP::cDistributeSet_SP::cDistributeSet(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  eastl::vector_SP::cDistributeSet_eastl::sp_vector_allocator_::DoRealloc_SP::cDistributeSet(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}


void __thiscall FUN_005dbbb0(void *this,undefined4 param_1)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)&DAT_00000004;
  uVar2 = 5;
  pvVar1 = (void *)SP::cBuildingIndustry::Shutdown();
  pvVar1 = (void *)SP::cCityDisplayStrategy::DrawLayer(pvVar1,uVar2,puVar3);
  if (pvVar1 != (void *)0x0) {
    SP::cCityDisplayStrategy::_scalar_deleting_destructor(pvVar1,2);
    **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)((int)this + 0x448);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 4) =
         *(undefined4 *)(*(int *)((int)this + 0x98) + 0x58);
    SP::cCityDisplayStrategy::_scalar_deleting_destructor(pvVar1,3);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 8) = param_1;
  }
  return;
}


uint __thiscall FUN_005dc190(void *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  
  uVar2 = FUN_004f3b40();
  if (uVar2 != 0x1c) {
    iVar3 = FUN_004f3c40(uVar2);
    this_00 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    iVar3 = SP::cBehaviorTreeData::cBehaviorTreeData(this_00,iVar3);
    uVar2 = 0;
    if (iVar3 != 0) {
      piVar4 = (int *)SP::cBuildingCityHall::Read();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))();
      iVar1 = *piVar4;
      uVar6 = 0;
      uVar5 = SP::cCivilization::_cCivilization(iVar3 + 0x78);
      (**(code **)(iVar1 + 0x34))(uVar5,uVar6);
      SP::cRelationshipManager::CalculateRelationshipAIvsAI((int)this + 0xb4,(undefined4 *)&stack0x0000001c);
      return CONCAT31(extraout_var,1);
    }
  }
  return uVar2 & 0xffffff00;
}


undefined4 FUN_005dc250(int param_1)

{
  if (((param_1 != 0x102) && (param_1 != 0x103)) && (param_1 != 0x107)) {
    return 0;
  }
  return 1;
}


undefined1 __fastcall FUN_005dc2d0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x102);
}


undefined1 __fastcall FUN_005dc450(int param_1)

{
  return *(undefined1 *)(param_1 + 0xa1);
}


void __thiscall FUN_005dc460(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x14),0x3088953b,'\x01');
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x2c),0x3088953b,'\x01'), piVar1 == (int *)0x0)) {
    return;
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x14),0x3088953b,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x2c),0x3088953b,'\x01');
  }
  (**(code **)(*piVar1 + 0x80))(param_1);
  *(undefined4 *)((int)this + 0x98) = 7000;
  return;
}


void __thiscall FUN_005dc610(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x2c),param_1,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_2);
    (**(code **)(*piVar1 + 0x7c))(0x10,(char)param_2 == '\0');
    if ((char)param_2 != '\0') {
      (**(code **)(*piVar1 + 0x5c))(0xffffffff);
      (**(code **)(*piVar1 + 0x94))();
      return;
    }
    (**(code **)(*piVar1 + 0x5c))(0xa0a0a0a0);
    (**(code **)(*piVar1 + 0x94))();
  }
  return;
}


void __thiscall FUN_005dc970(void *this,uint param_1)

{
  int *piVar1;
  bool bVar2;
  
  if (*(char *)((int)this + 0x103) == '\0') {
    param_1 = param_1 & 0xffffff00;
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x14),0x55fdca8,'\x01');
  bVar2 = false;
  if (piVar1 == (int *)0x0) {
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x2c),0x55fdca8,'\x01');
    bVar2 = piVar1 == (int *)0x0;
  }
  if (!bVar2) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x14),0x47bc958,'\x01');
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x2c),0x47bc958,'\x01'), piVar1 == (int *)0x0)) {
    return;
  }
  (**(code **)(*piVar1 + 0x7c))(2,param_1);
  return;
}


void __thiscall FUN_005dceb0(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x14),-0x4ff91092,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x2c),-0x4ff91092,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
    (**(code **)(*piVar1 + 0x7c))(0x10,(char)param_1 == '\0');
    (**(code **)(*piVar1 + 0x94))();
  }
  return;
}


void __thiscall FUN_005dd360(void *this,char param_1)

{
  if (*(int *)((int)this + 0xcc) == 0x10a) {
    if (param_1 != '\0') {
      SP::cObstacleManager::ReplaceTerrainModels((int)this);
      return;
    }
    *(undefined4 *)((int)this + 0xcc) = 0;
  }
  return;
}


void __fastcall FUN_005dd390(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(void **)(param_1 + 0x110) != (void *)0x0) {
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a77d,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a77d,'\x01');
      (**(code **)(*piVar1 + 0x108))(param_1 + 4);
    }
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a768,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a768,'\x01');
      (**(code **)(*piVar1 + 0x108))(param_1 + 4);
    }
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a771,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a771,'\x01');
      (**(code **)(*piVar1 + 0x108))(param_1 + 4);
    }
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a5fa,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      (**(code **)(*piVar2 + 0x5c))(0,piVar1);
    }
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x110),'\x01');
    piVar1 = *(int **)(param_1 + 0x110);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x110) = 0;
                    // WARNING: Could not recover jumptable at 0x005dd495. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))();
      return;
    }
  }
  return;
}


void __fastcall FUN_005dd4a0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  
  FUN_005dd390(param_1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar1);
  }
  piVar3 = *(int **)(param_1 + 0x110);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    *(int **)(param_1 + 0x110) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(param_1 + 0x110),(int *)&DAT_0151991c,'\x01',0x5b598fa);
  SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),1);
  piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a5d3,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a5fa,'\x01');
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      piVar4 = (int *)(**(code **)(*piVar4 + 4))();
      iVar6 = *piVar3;
      uVar5 = (**(code **)(*piVar4 + 0x38))();
      (**(code **)(iVar6 + 0x6c))(uVar5);
      piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      (**(code **)(*piVar4 + 0x5c))(0,piVar3);
    }
    iVar6 = (**(code **)(*piVar2 + 0x10))();
    if (iVar6 != 0) {
      piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      piVar3 = (int *)(**(code **)(*piVar3 + 4))();
      pfVar7 = (float *)(**(code **)(*piVar3 + 0x38))();
      SP::cRelationshipManager::ShutdownGonzagoSubsystem(piVar2,pfVar7);
      piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
      (**(code **)(*piVar3 + 0xe8))(piVar2);
    }
    SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a77d,'\x01');
    SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a768,'\x01');
    SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x110),0x864a771,'\x01');
  }
  return;
}


void __thiscall FUN_005de690(void *this,uint param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *this_00;
  
  cVar3 = (char)param_1;
  *(char *)((int)this + 0xd1) = cVar3;
  piVar4 = &DAT_01519a60;
  do {
    iVar1 = *piVar4;
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x14),iVar1,'\x01');
    if (piVar2 == (int *)0x0) {
      piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x2c),iVar1,'\x01');
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))(2,param_1);
      (**(code **)(*piVar2 + 0x7c))(0x10,cVar3 == '\0');
      (**(code **)(*piVar2 + 0x94))();
    }
    piVar4 = piVar4 + 1;
  } while ((int)piVar4 < 0x1519aa8);
  if (param_2 != '\0') {
    this_00 = (void *)((int)this + 0x14);
    piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(this_00,0x70218642,'\x01');
    if (piVar4 == (int *)0x0) {
      piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x2c),0x70218642,'\x01');
    }
    if ((piVar4 != (int *)0x0) && (*(int *)(*(int *)((int)this + 0x5c) + 0x31c) != 2)) {
      (**(code **)(*piVar4 + 0x7c))(2,param_1);
      (**(code **)(*piVar4 + 0x7c))(0x10,cVar3 == '\0');
      (**(code **)(*piVar4 + 0x94))();
    }
    piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(this_00,-0xfe63d0d,'\x01');
    if (piVar4 == (int *)0x0) {
      piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x2c),-0xfe63d0d,'\x01');
    }
    if ((piVar4 != (int *)0x0) && (*(int *)(*(int *)((int)this + 0x5c) + 0x31c) != 1)) {
      (**(code **)(*piVar4 + 0x7c))(2,param_1);
      (**(code **)(*piVar4 + 0x7c))(0x10,cVar3 == '\0');
      (**(code **)(*piVar4 + 0x94))();
    }
    piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(this_00,-0xfe63d19,'\x01');
    if (piVar4 == (int *)0x0) {
      piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0x2c),-0xfe63d19,'\x01');
    }
    if ((piVar4 != (int *)0x0) && (*(int *)(*(int *)((int)this + 0x5c) + 0x31c) != 0)) {
      (**(code **)(*piVar4 + 0x7c))(2,param_1);
      (**(code **)(*piVar4 + 0x7c))(0x10,cVar3 == '\0');
      (**(code **)(*piVar4 + 0x94))();
    }
  }
  eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cProjectedFootprint_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::erase((int)this);
  eastl::merge_sort_buffer_cSPVector3_cSPVector3_bool_cdecl_cSPVector3_const_cSPVector3_const((int)this);
  FUN_005dc970(this,param_1);
  return;
}


undefined4 __fastcall FUN_005de870(void *param_1)

{
  void *this;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)((int)param_1 + 0xe8) != 0) {
    SP::cSeaTradeRoutesGfx::AddTradeRibbon(*(int *)((int)param_1 + 0xe8));
    piVar1 = *(int **)((int)param_1 + 0xe8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xe8) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  uVar4 = 0x5b598fa;
  this = (void *)thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
  piVar1 = (int *)eastl::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator(this,uVar4);
  SP::cObstacleManager::ReplaceTerrainModels(param_1,'\x01');
  (**(code **)(*piVar1 + 0x108))((int)param_1 + 4);
  eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue((int)param_1);
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)((int)param_1 + 0x14),'\x01');
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)((int)param_1 + 0x2c),'\x01');
  uVar2 = eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)((int)param_1 + 0x44),'\x01');
  if (*(int **)((int)param_1 + 0x8c) != (int *)0x0) {
    if (*(int *)((int)param_1 + 0x90) != 0) {
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x108))(*(int *)((int)param_1 + 0x90));
      piVar1 = *(int **)((int)param_1 + 0x90);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x90) = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x10))();
    uVar2 = 0;
    if (iVar3 != 0) {
      piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x8c) + 0x10))();
      uVar2 = (**(code **)(*piVar1 + 0xdc))(*(undefined4 *)((int)param_1 + 0x8c));
    }
    piVar1 = *(int **)((int)param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int **)((int)param_1 + 0x78) != (int *)0x0) {
    if (*(int *)((int)param_1 + 0x7c) != 0) {
      (**(code **)(**(int **)((int)param_1 + 0x78) + 0x108))(*(int *)((int)param_1 + 0x7c));
      piVar1 = *(int **)((int)param_1 + 0x7c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x7c) = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x78) + 0x10))();
    uVar2 = 0;
    if (iVar3 != 0) {
      piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x78) + 0x10))();
      uVar2 = (**(code **)(*piVar1 + 0xdc))(*(undefined4 *)((int)param_1 + 0x78));
    }
    piVar1 = *(int **)((int)param_1 + 0x78);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x78) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))();
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


void __thiscall FUN_005df470(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  void *this_00;
  void *this_01;
  undefined4 *puVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10 [4];
  
  iVar2 = SP::cCollidable::ApplyImpulse(*(void **)((int)this + 0x5c));
  FUN_00572190(*(void **)((int)this + 0x5c),&local_20);
  *(int **)((int)this + 0xcc) = param_1;
  *(undefined1 *)((int)this + 0xe4) = 0;
  eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo_1_1_::erase(*(int *)((int)this + 0x5c));
  if ((param_1 != (int *)0x103) && (param_1 != (int *)0x107)) {
    switch(iVar2) {
    case 1:
      *(undefined4 *)((int)this + 0xd4) = local_20;
      *(undefined4 *)((int)this + 0xd8) = local_1c;
      *(undefined4 *)((int)this + 0xdc) = local_18;
      *(undefined1 *)((int)this + 0xe4) = 1;
      *(undefined4 *)((int)this + 0xe0) = local_14;
    case 0:
      uVar3 = eastl::basic_string_char_eastl::fixed_vector_allocator_1_8_1_0_1_::AllocateSelf(*(int *)((int)this + 0x5c));
      cVar1 = (char)uVar3;
      if (param_1 == (int *)0x101) {
        if ((*(char *)(*(int *)((int)this + 0x5c) + 0x4b1) != '\0') || (cVar1 == '\0')) {
          if (*(char *)((int)this + 0xe4) == '\0') {
            eastl::partial_sort_SP::Obstacle_anonymous_namespace_::CompareObstacleByDistance(this,0x101,'\0');
            return;
          }
          uVar4 = eastl::hashtable_SP::cMWModel_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_eastl::allocator_eastl::use_first_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_eastl::equal_to_SP::cMWModel_eastl::hash_SP::cMWModel_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::erase(this);
          *(uint *)((int)this + 200) = uVar4;
          *(undefined1 *)((int)this + 0xe5) = 0;
          return;
        }
        *(undefined4 *)((int)this + 200) = DAT_01519964;
        puVar5 = &DAT_01519964;
      }
      else {
        if (((*(char *)((int)this + 0xa0) == '\0') &&
            (*(char *)(*(int *)((int)this + 0x5c) + 0x4b1) == '\0')) && (cVar1 != '\0')) {
          uVar3 = FUN_005dc250((int)param_1);
          local_2c = DAT_01519a3c;
          local_28 = DAT_01519a40;
          local_24 = DAT_01519a44;
          if ((((char)uVar3 == '\0') &&
              (local_2c = DAT_015199dc, local_28 = DAT_015199e0, local_24 = DAT_015199e4,
              param_1 != (int *)0x100)) &&
             (local_2c = DAT_01519a0c, local_28 = DAT_01519a10, local_24 = DAT_01519a14,
             param_1 != (int *)0x104)) {
            local_2c = DAT_015199a0;
            local_28 = DAT_015199a4;
            local_24 = DAT_015199a8;
          }
        }
        else {
          uVar3 = FUN_005dc250((int)param_1);
          if ((char)uVar3 != '\0') {
            if (*(char *)((int)this + 0xe4) == '\0') {
              eastl::partial_sort_SP::Obstacle_anonymous_namespace_::CompareObstacleByDistance(this_01,(int)param_1,cVar1);
              return;
            }
            uVar4 = eastl::hashtable_SP::cMWModel_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_eastl::allocator_eastl::use_first_eastl::pair_SP::cMWModel_const_SP::cProjectedFootprint_eastl::equal_to_SP::cMWModel_eastl::hash_SP::cMWModel_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::erase(this);
            *(uint *)((int)this + 200) = uVar4;
            *(char *)((int)this + 0xe5) = cVar1;
            return;
          }
          if (cVar1 == '\0') {
            local_2c = DAT_015199c4;
            local_28 = DAT_015199c8;
            local_24 = DAT_015199cc;
            if ((param_1 != (int *)0x100) &&
               (local_2c = DAT_015199f4, local_28 = DAT_015199f8, local_24 = DAT_015199fc,
               param_1 != (int *)0x104)) {
              local_2c = DAT_01519988;
              local_28 = DAT_0151998c;
              local_24 = DAT_01519990;
            }
          }
          else {
            local_2c = DAT_015199b8;
            local_28 = DAT_015199bc;
            local_24 = DAT_015199c0;
            if ((param_1 != (int *)0x100) &&
               (local_2c = DAT_015199e8, local_28 = DAT_015199ec, local_24 = DAT_015199f0,
               param_1 != (int *)0x104)) {
              local_2c = DAT_0151997c;
              local_28 = DAT_01519980;
              local_24 = DAT_01519984;
            }
          }
        }
        *(undefined4 *)((int)this + 200) = local_2c;
        puVar5 = &local_2c;
      }
      goto LAB_005df899;
    case 2:
      if ((param_1 != (int *)0x101) && (uVar3 = FUN_005dc250((int)param_1), (char)uVar3 == '\0')) {
        uVar3 = DAT_015199d0;
        if ((param_1 != (int *)0x100) && (uVar3 = DAT_01519a00, param_1 != (int *)0x104)) {
          uVar3 = DAT_01519994;
        }
        *(undefined4 *)((int)this + 200) = uVar3;
        SP::cCollidable::ApplyImpulse(*(void **)((int)this + 0x5c),local_10);
        FUN_005dc190(this);
        return;
      }
      break;
    case 3:
      goto switchD_005df4e2_caseD_3;
    case 4:
      if ((param_1 != (int *)0x101) && (uVar3 = FUN_005dc250((int)param_1), (char)uVar3 == '\0')) {
        SP::cObstacleManager::LoadObstacleDistribute(this_00,param_1);
        return;
      }
      break;
    default:
      goto switchD_005df4e2_default;
    }
    eastl::get_partition_cSPVector3_cSPVector3_bool_cdecl_cSPVector3_const_cSPVector3_const((int)this);
    *(undefined4 *)((int)this + 0xcc) = 0;
    return;
  }
  if ((iVar2 == 3) || (iVar2 == 4)) {
switchD_005df4e2_caseD_3:
    SP::cObstacleManager::LoadObstacleDistribute(this,param_1);
    return;
  }
  *(undefined4 *)((int)this + 200) = DAT_01519970;
  puVar5 = &DAT_01519970;
LAB_005df899:
  SP::cRelationshipManager::CalculateRelationshipAIvsAI((int)this + 0xb4,puVar5);
switchD_005df4e2_default:
  return;
}


undefined4 * __thiscall FUN_005e16a0(void *this,byte param_1)

{
  SP::cObstacleManager::HandleMessage(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


SP::cObstacleManager::GetClumpsInArea(void *this,int param_1,int *param_2,uint param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  float10 fVar5;
  float afStack_2c [3];
  float fStack_20;
  int *piStack_1c;
  float fStack_14;
  
  SP::cPlantSpeciesManager::cPlantSpeciesManager(this,param_1,param_2,param_3);
  param_5 = (int *)0x0;
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  piVar3 = param_5;
  if (param_5 != (int *)0x0) {
    param_5 = (int *)0x0;
    (**(code **)(*piVar3 + 4))();
  }
  (**(code **)(*piVar1 + 0x2c))(param_1,param_3,&param_5);
  SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(param_2,0x6309cac,&stack0xffffffc8,param_1,param_3);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x54);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(int **)((int)this + 0x54) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x54),(int *)&stack0xffffffc8,'\x01',0x5b598fa);
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x54),*(int **)((int)this + 0x20),'\x01',0x5b598fa);
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x54),0x6309146,'\x01');
  piVar3 = *(int **)((int)this + 0x58);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x58) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x54),0x6309b56,'\x01');
  piVar3 = *(int **)((int)this + 0x5c);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x5c) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x54),0x63090b9,'\x01');
  piVar3 = *(int **)((int)this + 0x60);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x60) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x54),0x63090db,'\x01');
  piVar3 = *(int **)((int)this + 100);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 100) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x54),0x63090ef,'\x01');
  piVar3 = *(int **)((int)this + 0x68);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x68) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x54),0x6381b56,'\x01');
  piVar3 = *(int **)((int)this + 0x6c);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x6c) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x54),0x6381b57,'\x01');
  piVar3 = *(int **)((int)this + 0x70);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x70) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x54),0x6381b58,'\x01');
  piVar3 = *(int **)((int)this + 0x74);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x74) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x54),0x6381d5d,'\x01');
  piVar3 = *(int **)((int)this + 0x78);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x78) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x54),0x6381d5e,'\x01');
  piVar3 = *(int **)((int)this + 0x7c);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x7c) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x54),0x6381d5f,'\x01');
  piVar3 = *(int **)((int)this + 0x80);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x80) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x60) + 0x38))();
  *(undefined4 *)((int)this + 0xac) = *puVar2;
  *(undefined4 *)((int)this + 0xb0) = puVar2[1];
  *(undefined4 *)((int)this + 0xb4) = puVar2[2];
  *(undefined4 *)((int)this + 0xb8) = puVar2[3];
  puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))();
  piStack_1c = (int *)*puVar2;
  fStack_14 = (float)puVar2[2];
  pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x58) + 0x38))();
  afStack_2c[2] = fStack_14 - (float)piStack_1c;
  afStack_2c[0] = afStack_2c[2] - (pfVar4[2] - *pfVar4);
  fStack_20 = pfVar4[3] - pfVar4[1];
  afStack_2c[1] = 0.0;
  (**(code **)(**(int **)((int)this + 0x58) + 0x6c))(afStack_2c);
  piVar3 = (int *)SP::cSPGonzagoWin32Window::LoadWindowSettings(this,0);
  (**(code **)(*piVar3 + 0x28))(*(undefined4 *)((int)this + 0x5c),0);
  piVar3 = (int *)SP::cSPGonzagoWin32Window::LoadWindowSettings(this,1);
  *(int **)((int)this + 0x84) = piVar3;
  (**(code **)(*piVar3 + 0x28))(*(undefined4 *)((int)this + 0x58),0);
  piVar3 = (int *)SP::cSPGonzagoWin32Window::LoadWindowSettings(this,2);
  *(int **)((int)this + 0x88) = piVar3;
  (**(code **)(*piVar3 + 0x28))(*(undefined4 *)((int)this + 0x58),0);
  piVar3 = (int *)SP::cSPGonzagoWin32Window::LoadWindowSettings(this,3);
  *(int **)((int)this + 0x8c) = piVar3;
  (**(code **)(*piVar3 + 0x28))(*(undefined4 *)((int)this + 0x58),0);
  fVar5 = SP::cObstacleManager::DrawDebugInfo(*(int *)((int)this + 0x84));
  *(float *)((int)this + 0xa8) = (float)(fVar5 - (float10)10.0);
  if (piStack_1c != (int *)0x0) {
    (**(code **)(*piStack_1c + 4))();
  }
  return;
}


float10 __fastcall FUN_005e1f80(int param_1)

{
  return (float10)*(float *)(param_1 + 0x180);
}


void __thiscall FUN_005e1f90(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x72) = param_1;
  return;
}


void __thiscall FUN_005e1fa0(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x6b) = 1;
  *(undefined1 *)((int)this + 0x6a) = param_1;
  return;
}


undefined4 __fastcall FUN_005e1fc0(int param_1)

{
  return *(undefined4 *)(param_1 + 100);
}


undefined4 __cdecl FUN_005e1fd0(int *param_1)

{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))(0xf15f4bd);
    return uVar1;
  }
  return 0;
}


void __thiscall FUN_005e23b0(void *this,undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x10);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    (**(code **)(*piVar3 + 4))();
  }
  piVar3 = *(int **)((int)this + 0x14);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x14) = 0;
    (**(code **)(*piVar3 + 4))();
  }
  piVar3 = *(int **)((int)this + 0x1c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    (**(code **)(*piVar3 + 4))();
  }
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x20) = 0;
    (**(code **)(*piVar3 + 4))();
  }
  piVar3 = *(int **)((int)this + 0x24);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x24) = 0;
    (**(code **)(*piVar3 + 4))();
  }
  piVar3 = *(int **)((int)this + 0x2c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(*piVar3 + 4))();
  }
  *(undefined1 *)((int)this + 0x69) = 0;
  *(undefined1 *)((int)this + 0x6d) = 0;
  *(undefined1 *)((int)this + 0x6e) = 0;
  *(undefined1 *)((int)this + 0x72) = 0;
  *(undefined1 *)((int)this + 0x73) = 0;
  *(undefined1 *)((int)this + 0x68) = param_3;
  *(undefined1 *)((int)this + 0x6c) = param_2;
  piVar3 = (int *)((int)this + 0x30);
  iVar2 = 5;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(*(int *)this + 0x48))(param_1);
  return;
}


float10 __thiscall FUN_005e28c0(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    return (float10)0;
  }
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x10) + 0x38))();
  fVar1 = pfVar3[2];
  fVar2 = *pfVar3;
  if (param_2 != '\0') {
    fVar4 = SP::GetRelationshipEvents(*(int *)(param_1 + 0x10));
    return fVar4 * (float10)(fVar1 - fVar2);
  }
  return (float10)(fVar1 - fVar2);
}


float10 __thiscall FUN_005e2910(int param_1,char param_2)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    return (float10)0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x38))();
  fVar3 = *(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4);
  if (param_2 != '\0') {
    fVar2 = SP::GetRelationshipEvents(*(int *)(param_1 + 0x10));
    return fVar2 * (float10)fVar3;
  }
  return (float10)fVar3;
}


void __fastcall FUN_005e2c30(int *param_1)

{
  char cVar1;
  int *piVar2;
  int aiStack_18 [2];
  int iStack_10;
  undefined4 uStack_8;
  
  cVar1 = (**(code **)(*param_1 + 0x40))();
  iStack_10 = param_1[0x5f];
  aiStack_18[0] = param_1[0x5c];
  uStack_8 = 0;
  if (cVar1 != '\0') {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x14))(0x4aca143,aiStack_18,0);
    return;
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x14))(0xd418db2d,aiStack_18,0);
  return;
}


void __fastcall FUN_005e3d50(int param_1)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float local_c;
  float local_8;
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    *(undefined4 *)(param_1 + 100) = 1;
    if (*(char *)(param_1 + 0x69) == '\0') {
      return;
    }
    if (*(int **)(param_1 + 0x10) == (int *)0x0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))(1,0);
    return;
  }
  bVar1 = false;
  bVar2 = false;
  if (((((*(float *)(param_1 + 0xac) == 1.0) || (*(float *)(param_1 + 200) == 1.0)) &&
       (bVar2 = true, *(float *)(param_1 + 0xcc) == *(float *)(param_1 + 200))) &&
      ((*(float *)(param_1 + 0xd8) <= *(float *)(param_1 + 0xd0) &&
       (*(float *)(param_1 + 0xb0) == *(float *)(param_1 + 0xac))))) &&
     (*(float *)(param_1 + 0xbc) <= *(float *)(param_1 + 0xb4))) {
    bVar1 = true;
  }
  local_c = 0.0;
  if (!bVar1) {
    pfVar3 = (float *)(param_1 + 0xd0);
    if (*(float *)(param_1 + 0xd0) < *(float *)(param_1 + 0xb4) ||
        *(float *)(param_1 + 0xd0) == *(float *)(param_1 + 0xb4)) {
      pfVar3 = (float *)(param_1 + 0xb4);
    }
    local_c = *pfVar3;
    if (bVar2) {
      local_c = 0.7 - local_c;
    }
  }
  *(undefined4 *)(param_1 + 100) = 0;
  if (*(char *)(param_1 + 0x69) != '\0') {
    if (*(int *)(param_1 + 0x10) == 0) {
      local_8 = 1.0;
    }
    else {
      fVar4 = SP::GetRelationshipEvents(*(int *)(param_1 + 0x10));
      local_8 = (float)fVar4;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      fVar5 = 1.0;
    }
    else {
      fVar4 = SP::GetRelationshipEvents(*(int *)(param_1 + 0x10));
      fVar5 = (float)fVar4;
    }
    if ((*(int *)(param_1 + 0x74) == -0x17e90fb7) || (*(int *)(param_1 + 0x74) == 0x3eb432)) {
      if (bVar1) {
        *(float *)(param_1 + 0xb8) = local_8;
        *(float *)(param_1 + 0xb0) = local_8;
        *(undefined4 *)(param_1 + 0xac) = 0x3da3d70a;
        *(undefined4 *)(param_1 + 0xc0) = 0x3dcccccd;
        *(undefined4 *)(param_1 + 0xbc) = 0x3f333333;
        *(undefined4 *)(param_1 + 0xc4) = 0x3f000000;
        *(undefined4 *)(param_1 + 0xb4) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xac) = 0x3da3d70a;
        *(float *)(param_1 + 0xb4) = local_c;
        *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
      }
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(float *)(param_1 + 200) = fVar5;
      *(float *)(param_1 + 0xcc) = fVar5;
      *(float *)(param_1 + 0xd4) = fVar5;
LAB_005e4062:
      *(undefined4 *)(param_1 + 0xd0) = 0;
    }
    else {
      if (bVar1) {
        *(float *)(param_1 + 0xb8) = local_8;
        *(float *)(param_1 + 0xb0) = local_8;
        *(float *)(param_1 + 0xac) = local_8;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        *(undefined4 *)(param_1 + 0xc0) = 0;
        *(undefined4 *)(param_1 + 0xc4) = 0;
        *(undefined4 *)(param_1 + 0xb4) = 0;
        *(float *)(param_1 + 0xd4) = fVar5;
        *(float *)(param_1 + 0xcc) = fVar5;
        *(undefined4 *)(param_1 + 200) = 0x3da3d70a;
        *(undefined4 *)(param_1 + 0xdc) = 0x3dcccccd;
        *(undefined4 *)(param_1 + 0xd8) = 0x3f333333;
        *(undefined4 *)(param_1 + 0xe0) = 0x3f000000;
        goto LAB_005e4062;
      }
      *(undefined4 *)(param_1 + 200) = 0x3da3d70a;
      *(float *)(param_1 + 0xd0) = local_c;
      *(float *)(param_1 + 0xb8) = local_8;
      *(float *)(param_1 + 0xb0) = local_8;
      *(float *)(param_1 + 0xac) = local_8;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
    fVar4 = FUN_00805040(*(int **)(param_1 + 0x10));
    if (!bVar1) {
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
      *(float *)(param_1 + 0x140) = local_c;
      *(undefined4 *)(param_1 + 0x144) = 0x3f800000;
      goto LAB_005e414e;
    }
    *(float *)(param_1 + 0x144) = (float)fVar4;
    *(float *)(param_1 + 0x13c) = (float)fVar4;
    *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x148) = 0x3e800000;
    *(undefined4 *)(param_1 + 0x14c) = 0x3e800000;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0x3f333333;
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  if (bVar1) {
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0x3f333333;
    *(undefined4 *)(param_1 + 0xec) = 0;
    return;
  }
LAB_005e414e:
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(float *)(param_1 + 0xec) = local_c;
  return;
}


void __thiscall FUN_005e5e80(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x54) = param_1;
  *(undefined4 *)((int)this + 0x5c) = 0x40464100;
  *(undefined4 *)((int)this + 0x58) = 0x510a95b;
  return;
}


void __thiscall FUN_005e5ec0(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0xe6) = 1;
  *(undefined1 *)((int)this + 0xe8) = param_1;
  return;
}


void __thiscall FUN_005e60d0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = param_1 * 4;
  iVar4 = *(int *)(iVar3 + *(int *)((int)this + 0xc));
  if (iVar4 != 0) {
    if ((*(char *)((int)this + 0x71) == '\0') || (*(char *)((int)this + 0x70) == '\0')) {
      if (*(int **)((int)this + 0x30) != (int *)0x0) {
        iVar1 = **(int **)((int)this + 0x30);
        uVar5 = SP::cCityInputStrategy::SetBanModePickPriorities(iVar4);
        (**(code **)(iVar1 + 0xdc))(uVar5);
      }
      (**(code **)(**(int **)(iVar3 + *(int *)((int)this + 0xc)) + 0x28))();
      piVar2 = *(int **)(*(int *)((int)this + 0xc) + iVar3);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(*(int *)((int)this + 0xc) + iVar3) = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    else {
      iVar4 = FUN_005e1fc0(iVar4);
      if (iVar4 != 0) {
        iVar4 = FUN_005e1fc0(*(int *)(iVar3 + *(int *)((int)this + 0xc)));
        if (iVar4 != 1) {
          FUN_005e3d50(*(int *)(iVar3 + *(int *)((int)this + 0xc)));
          return;
        }
      }
    }
  }
  return;
}


void __thiscall FUN_005e6200(void *this,int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float fVar7;
  
  iVar4 = (**(code **)(**(int **)((int)this + 0x2c) + 0x10))();
  if (iVar4 != 0) {
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x2c) + 0x10))();
    (**(code **)(*piVar5 + 0xdc))(*(undefined4 *)((int)this + 0x2c));
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xd8))(*(undefined4 *)((int)this + 0x2c));
    if ((char)param_1 != '\0') {
      (**(code **)(**(int **)((int)this + 0x2c) + 0x38))();
      (**(code **)(**(int **)((int)this + 0x2c) + 0x60))(&stack0xffffffec);
      if ((*(int *)((int)this + 0x74) == 2) || (*(int *)((int)this + 0x74) == 1)) {
        pfVar6 = (float *)(**(code **)(*param_1 + 0x38))();
        fVar1 = *pfVar6;
        fVar2 = pfVar6[1];
        fVar7 = pfVar6[2];
        fVar3 = pfVar6[3];
        if ((*(int *)((int)this + 0x78) == -0x17e90fb7) || (*(int *)((int)this + 0x78) == 0x3eb432))
        {
          *(undefined4 *)((int)this + 0xa8) = 0;
          *(float *)((int)this + 0xb0) = fVar7 - fVar1;
          if (fVar3 - fVar2 < *(float *)((int)this + 0xb4) - *(float *)((int)this + 0xac)) {
            *(undefined4 *)((int)this + 0xac) = 0;
            *(float *)((int)this + 0xb4) = fVar3 - fVar2;
          }
        }
        else {
          fVar7 = fVar7 - fVar1;
          *(undefined4 *)((int)this + 0xac) = 0;
          *(float *)((int)this + 0xb4) = fVar7;
          if (fVar7 < *(float *)((int)this + 0xb0) - *(float *)((int)this + 0xa8)) {
            *(undefined4 *)((int)this + 0xa8) = 0;
            *(float *)((int)this + 0xb0) = fVar7;
          }
        }
        eastl::vector_SP::cTreeClumpTracker_eastl::sp_vector_allocator_::DoInsertValues((int)this);
      }
    }
    (**(code **)(*(int *)this + 0x3c))();
  }
  return;
}


void __fastcall FUN_005e76b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x110) + 0x24))();
    piVar1 = *(int **)(param_1 + 0x110);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x110) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(void **)(param_1 + 0x28) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x28),'\x01');
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar1 = (int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  if (0 < iVar4) {
    do {
      piVar2 = *(int **)(*piVar1 + iVar3 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x28))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x14))();
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (*(int *)(param_1 + 0x114) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x114));
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  SP::cThumbnailManager::Shutdown(piVar1,(int *)*piVar1,*(int **)(param_1 + 0x10));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
                    // WARNING: Could not recover jumptable at 0x005e77ce. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))();
    return;
  }
  return;
}


void __thiscall FUN_005e90a0(void *this,int *param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if (*(ushort *)(puVar2 + 4) < *param_2) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if ((puVar4 != puVar1) && (*(ushort *)(puVar4 + 4) <= *param_2)) {
    *param_1 = (int)puVar4;
    return;
  }
  *param_1 = (int)puVar1;
  return;
}


undefined4 FUN_005e90f0(ushort *param_1,ushort *param_2)

{
  if ((*param_2 <= *param_1) && ((*param_2 < *param_1 || (param_2[1] <= param_1[1])))) {
    return 0;
  }
  return 1;
}


void __thiscall FUN_005e9200(void *this,int *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    uVar1 = *param_2;
    puVar3 = *(undefined4 **)((int)this + 0xc);
    do {
      uVar2 = *(ushort *)(puVar3 + 4);
      if (((uVar2 < uVar1) || ((uVar2 <= uVar1 && (*(ushort *)((int)puVar3 + 0x12) < param_2[1]))))
         || ((uVar2 <= uVar1 &&
             ((*(ushort *)((int)puVar3 + 0x12) <= param_2[1] &&
              (*(ushort *)(puVar3 + 5) < param_2[2])))))) {
        puVar4 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
        puVar5 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
  }
  *param_1 = (int)puVar5;
  return;
}


int __cdecl FUN_005e9550(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}


void __thiscall FUN_005e96f0(void *this,int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *local_14;
  int local_c;
  int local_8;
  undefined4 *local_4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  local_14 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    local_c = param_2[1] - (int)*param_2 >> 1;
    puVar7 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar2 = (ushort *)puVar7[4];
      local_8 = puVar7[5] - (int)puVar2 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar5 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_005e9780;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
LAB_005e978f:
        puVar8 = (undefined4 *)*puVar7;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
LAB_005e9780:
        if ((int)uVar3 < 0) goto LAB_005e978f;
        puVar8 = (undefined4 *)puVar7[1];
        local_14 = puVar7;
      }
      puVar7 = puVar8;
    } while (puVar8 != (undefined4 *)0x0);
  }
  if ((local_14 != puVar1) &&
     (local_4 = puVar1,
     uVar3 = sCalcPosRollover((ushort *)*param_2,param_2[1],(ushort *)local_14[4],local_14[5]),
     -1 < (int)uVar3)) {
    *param_1 = (int)local_14;
    return;
  }
  *param_1 = (int)puVar1;
  return;
}


void __thiscall FUN_005e9f10(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_8 [2];
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    eastl::rbtree_int_eastl::pair_int_const_EA::ResourceMan::Key_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_EA::ResourceMan::Key_1_1_::DoInsertValue(this,local_8,param_1);
  }
  return;
}


undefined4 * __thiscall FUN_005ea8f0(void *this,int *param_1)

{
  void *pvVar1;
  size_t sVar2;
  
  sCalcPosRollover(this,param_1[1] - *param_1 >> 1);
  sVar2 = param_1[1] - *param_1;
  pvVar1 = memcpy(*(void **)this,(void *)*param_1,sVar2);
  *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)sVar2 >> 1) * 2);
  SP::cGameNounManager::tGameDataVectorT_SP::cCombatant_::CreateNew((undefined4 *)((int)this + 0x14),param_1[6] - param_1[5] >> 2);
  sVar2 = param_1[6] - param_1[5];
  pvVar1 = memcpy(*(void **)((int)this + 0x14),(void *)param_1[5],sVar2);
  *(void **)((int)this + 0x18) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  return this;
}


void FUN_005eb160(undefined4 *param_1)

{
  int *this;
  char *pcVar1;
  short *_Dst;
  short *psVar2;
  char *_Src;
  int iVar3;
  uint uVar4;
  undefined *_Dst_00;
  short *psVar5;
  int **ppiVar6;
  void *unaff_retaddr;
  int *local_54;
  short asStack_50 [8];
  undefined4 local_40;
  short *local_3c;
  short *local_38;
  int iStack_34;
  undefined *puStack_2c;
  char *pcStack_28;
  undefined *puStack_24;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;
  char *pcStack_10;
  char *pcStack_4;
  
  local_40 = *param_1;
  local_38 = (short *)0x461227d;
  local_3c = (short *)0x24a0e52;
  local_54 = (int *)0x0;
  iVar3 = eastl::vector_cSPTransform_eastl::sp_vector_allocator_::DoInsertValue(&local_40);
  if (iVar3 != -1) {
    uVar4 = (**(code **)(*local_54 + 0x1c))();
    sCalcHighlightTrapazoid(&pcStack_14,uVar4);
    uVar4 = (**(code **)(*local_54 + 0x30))(pcStack_14,(int)pcStack_10 - (int)pcStack_14);
    FUN_006861d0();
    pcStack_4 = pcStack_14;
    if ((((2 < uVar4) && (*pcStack_14 == -0x11)) && (pcStack_14[1] == -0x45)) &&
       (pcStack_14[2] == -0x41)) {
      pcStack_4 = pcStack_14 + 3;
    }
    if (pcStack_4 != pcStack_10) {
      asStack_50[0] = 0x20;
      asStack_50[1] = 9;
      asStack_50[2] = 0;
      pcVar1 = pcStack_4;
      do {
        for (; ((_Src = pcStack_4, pcVar1 != pcStack_10 && (*pcVar1 != '\r')) && (*pcVar1 != '\n'));
            pcVar1 = pcVar1 + 1) {
        }
        pcStack_4 = pcVar1;
        if ((pcVar1 != pcStack_18) && ((*pcVar1 == '\r' || (*pcVar1 == '\n')))) {
          pcStack_4 = pcVar1 + 1;
        }
        uVar4 = ((int)pcVar1 - (int)_Src) + 1;
        puStack_2c = (undefined *)0x0;
        pcStack_28 = (char *)0x0;
        puStack_24 = (undefined *)0x0;
        if (uVar4 < 2) {
          _Dst_00 = &_Src_01667bac;
          puStack_24 = &DAT_01667bad;
        }
        else {
          _Dst_00 = (undefined *)SP::cMeshSimplifier::Simplify(uVar4,"Editor",0);
          puStack_24 = _Dst_00 + uVar4;
        }
        puStack_2c = _Dst_00;
        memcpy(_Dst_00,_Src,(int)pcVar1 - (int)_Src);
        pcStack_28 = pcVar1 + ((int)_Dst_00 - (int)_Src);
        *pcStack_28 = '\0';
        SP::cSPUISpace::UpdateGlobal(&local_3c,&puStack_2c);
        psVar2 = local_38;
        _Dst = local_3c;
        psVar5 = asStack_50;
        do {
          psVar5 = psVar5 + 1;
        } while (*psVar5 != 0);
        psVar5 = eastl::vector_eastl::pair_unsigned_int_SP::cGameDataView_eastl::allocator_::DoInsertValue(local_3c,local_38,asStack_50,
                              asStack_50 + ((int)psVar5 - (int)asStack_50 >> 1));
        if (psVar5 == psVar2) {
          local_54 = (int *)0xffffffff;
        }
        else {
          local_54 = (int *)((int)psVar5 - (int)_Dst >> 1);
        }
        ppiVar6 = (int **)&stack0xffffffa8;
        if (local_54 <= (int *)((int)psVar2 - (int)_Dst >> 1)) {
          ppiVar6 = &local_54;
        }
        psVar5 = _Dst + (int)*ppiVar6;
        if (_Dst != psVar5) {
          memmove(_Dst,psVar5,((int)psVar2 - (int)psVar5 >> 1) * 2 + 2);
          local_38 = local_38 + -((int)psVar5 - (int)_Dst >> 1);
        }
        SP::cGGECameraController::Update(&local_3c);
        if (local_3c != local_38) {
          if ((char)param_1 != '\0') {
            sGetUL(&local_3c);
          }
          this = *(int **)((int)unaff_retaddr + 4);
          if (this < *(int **)((int)unaff_retaddr + 8)) {
            *(int **)((int)unaff_retaddr + 4) = this + 4;
            if (this != (int *)0x0) {
              FUN_0056e2d0(this,&local_3c);
            }
          }
          else {
            SP::cGonzagoSystems::cGonzagoSystems(unaff_retaddr,this,(int *)&local_3c);
          }
        }
        if ((2 < (int)(iStack_34 - (int)local_3c & 0xfffffffeU)) && (local_3c != (short *)0x0)) {
          SP::cMeshSimplifier::Simplify((int)local_3c);
        }
        if ((1 < (int)puStack_24 - (int)puStack_2c) && (puStack_2c != (undefined *)0x0)) {
          SP::cMeshSimplifier::Simplify((int)puStack_2c);
        }
        pcStack_14 = pcStack_1c;
        pcVar1 = pcStack_4;
        pcStack_10 = pcStack_18;
      } while (pcStack_4 != pcStack_18);
    }
    if ((pcStack_14 != (char *)0x0) && (*(int *)(pcStack_14 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify((int)pcStack_14);
    }
  }
  return;
}


SP::cSPPieMenu::GetOnlyItem(void *this,undefined4 *param_1,undefined4 *param_2,ushort *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if ((*(ushort *)(param_2 + 4) <= *param_3) &&
       ((*(ushort *)(param_2 + 4) < *param_3 || (*(ushort *)((int)param_2 + 0x12) <= param_3[1]))))
    {
      iVar2 = 1;
      goto LAB_005ebd4d;
    }
  }
  iVar2 = 0;
LAB_005ebd4d:
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x3c,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *(int *)param_3;
    FUN_005ea8f0(piVar1 + 5,(int *)(param_3 + 2));
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


undefined4 * __thiscall FUN_005ebf10(void *this,undefined4 *param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_8 [2];
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 != piVar2) && (param_2 != (int *)((int)this + 4))) {
    piVar2 = SP::cSPPlaceColonyToolStrategy::CanUseTool(param_2);
    if (((*(ushort *)(param_2 + 4) < *param_3) ||
        ((*(ushort *)(param_2 + 4) <= *param_3 && (*(ushort *)((int)param_2 + 0x12) < param_3[1]))))
       && (uVar3 = FUN_005e90f0(param_3,(ushort *)(piVar2 + 4)), (char)uVar3 != '\0')) {
      iVar1 = *param_2;
      if (iVar1 != 0) {
        param_2 = piVar2;
      }
      SP::cSPPieMenu::GetOnlyItem(this,param_1,param_2,param_3,iVar1 != 0);
      return param_1;
    }
    eastl::VectorBase_SP::cSPPieMenu::tButton_eastl::sp_vector_allocator_::_VectorBase_SP::cSPPieMenu::tButton_eastl::sp_vector_allocator(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  if ((*(int *)((int)this + 0x14) != 0) &&
     ((*(ushort *)(piVar2 + 4) < *param_3 ||
      ((*(ushort *)(piVar2 + 4) <= *param_3 && (*(ushort *)((int)piVar2 + 0x12) < param_3[1])))))) {
    SP::cSPPieMenu::GetOnlyItem(this,param_1,piVar2,param_3,'\0');
    return param_1;
  }
  eastl::VectorBase_SP::cSPPieMenu::tButton_eastl::sp_vector_allocator_::_VectorBase_SP::cSPPieMenu::tButton_eastl::sp_vector_allocator(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}


void __fastcall FUN_005ec7c0(undefined4 *param_1)

{
  int ***pppiVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int ***pppiVar8;
  undefined4 *unaff_EBX;
  int iVar9;
  undefined4 unaff_EBP;
  int iVar10;
  int *unaff_EDI;
  undefined4 uVar11;
  int **ppiVar12;
  int iVar13;
  int *local_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 auStack_38 [2];
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined2 *puStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  
  local_48 = (int *)0x0;
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  piVar6 = local_48;
  if (local_48 != (int *)0x0) {
    local_48 = (int *)0x0;
    (**(code **)(*piVar6 + 4))();
  }
  uVar11 = 0xfd9c1e3;
  (**(code **)(*piVar4 + 0x2c))(0xfd9c1e3,0x461227d,&local_48);
  if (unaff_EDI != (int *)0x0) {
    uVar5 = SP::GetObjectScreenPosition(unaff_EDI,0x26efc90);
    *(char *)(param_1 + 0xee) = (char)uVar5;
    uVar5 = SP::GetObjectScreenPosition(unaff_EDI,0x26efc89);
    *(char *)((int)param_1 + 0x3b9) = (char)uVar5;
    uVar5 = SP::GetObjectScreenPosition(unaff_EDI,0x26efc92);
    *(char *)((int)param_1 + 0x3ba) = (char)uVar5;
    uVar5 = SP::GetObjectScreenPosition(unaff_EDI,0x1204a915);
    *(char *)((int)param_1 + 0x3bb) = (char)uVar5;
    uVar5 = SP::GetObjectScreenPosition(unaff_EDI,0x42c9060);
    *(char *)(param_1 + 0xef) = (char)uVar5;
    uVar5 = SP::GetObjectScreenPosition(unaff_EDI,0x42c9065);
    *(char *)((int)param_1 + 0x3bd) = (char)uVar5;
    uVar5 = SP::GetObjectScreenPosition(unaff_EDI,0x5527d05);
    *(char *)((int)param_1 + 0x3be) = (char)uVar5;
    uVar5 = SP::GetObjectScreenPosition(unaff_EDI,0x5527d06);
    *(char *)((int)param_1 + 0x3bf) = (char)uVar5;
    ppiVar12 = (int **)0x0;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EDI + 0x24))(0x553c23a,&stack0xffffffb4), cVar3 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 9)) {
      piVar6 = FUN_0041e990(unaff_EBX);
      ppiVar12 = (int **)*piVar6;
    }
    iVar13 = 100;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EDI + 0x24))(0x553c24b,&puStack_40), cVar3 != '\0')) &&
       (*(short *)((int)puStack_40 + 0x12) == 9)) {
      piVar6 = FUN_0041e990(puStack_40);
      iVar13 = *piVar6;
    }
    SP::CitizenTree::ReactToRubble_Deactivate((undefined4 *)param_1[0xfa]);
    puVar7 = param_1 + 0xf8;
    *puVar7 = puVar7;
    param_1[0xf9] = puVar7;
    puStack_30 = &_Src_01667bac;
    puStack_2c = &_Src_01667bac;
    param_1[0xfa] = 0;
    *(undefined1 *)(param_1 + 0xfb) = 0;
    param_1[0xfc] = 0;
    puStack_28 = &DAT_01667bae;
    uVar11 = SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator(unaff_EDI,0x59346d9,&puStack_30,unaff_EBP,uVar11);
    if ((char)uVar11 != '\0') {
      iVar10 = 0;
      iVar9 = (int)puStack_2c - (int)puStack_30 >> 1;
      if (0 < iVar9) {
        do {
          puStack_3c = (undefined4 *)(uint)*(ushort *)(puStack_30 + iVar10 * 2);
          puStack_40 = (undefined4 *)((uint)puStack_40 & 0xffffff00);
          sGetPartLevel(param_1 + 0xf7,auStack_38,(ushort *)&puStack_3c);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar9);
      }
    }
    puVar7 = (undefined4 *)param_1[0xfe];
    puVar2 = (undefined4 *)param_1[0xff];
    piVar6 = SP::StreamableReadFunc_EA::AutoRefCount_SP::cSPCreatureNestMission(puVar2,puVar2,puVar7);
    FUN_0084aad0(piVar6,(int *)param_1[0xff]);
    param_1[0xff] = param_1[0xff] + ((int)puVar2 - (int)puVar7 >> 4) * -0x10;
    puStack_44 = (undefined4 *)0x0;
    local_48 = (int *)0x0;
    uVar11 = SP::cCity::RunCitizenSimulation(unaff_EDI,(int *)0x5944e2e,(int)&local_48,&puStack_44,unaff_EBP);
    if ((char)uVar11 != '\0') {
      cSPPartUnlockGlobals::cSPPartUnlockGlobals(param_1 + 0xfe,(int *)param_1[0xfe],puStack_44,puStack_44 + (int)local_48 * 4);
    }
    *(undefined1 *)(param_1 + 0x91) = 1;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EDI + 0x24))(0x302842a,&puStack_3c), cVar3 != '\0')) &&
       (*(short *)((int)puStack_3c + 0x12) == 1)) {
      puVar7 = puStack_3c;
      if ((*(byte *)(puStack_3c + 4) & 0x30) != 0) {
        puVar7 = (undefined4 *)*puStack_3c;
      }
      *(undefined1 *)(param_1 + 0x91) = *(undefined1 *)puVar7;
    }
    if (*(char *)(param_1 + 0x91) != '\0') {
      if (*(char *)(param_1 + 0xee) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0x9c);
        SP::cSPPieMenu::tButton::tButton(param_1,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0x9d;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3b9) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0x92);
        SP::cSPPieMenu::tButton::tButton(param_1 + 5,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0x93;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3ba) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xa6);
        SP::cSPPieMenu::tButton::tButton(param_1 + 10,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xa7;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3bb) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xb0);
        SP::cSPPieMenu::tButton::tButton(param_1 + 0xf,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xb1;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)(param_1 + 0xef) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xba);
        SP::cSPPieMenu::tButton::tButton(param_1 + 0x14,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xbb;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3bd) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xc4);
        SP::cSPPieMenu::tButton::tButton(param_1 + 0x19,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xc5;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3be) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xce);
        SP::cSPPieMenu::tButton::tButton(param_1 + 0x1e,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xcf;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3bf) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xd8);
        SP::cSPPieMenu::tButton::tButton(param_1 + 0x23,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xd9;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      EA::AutoRefCount_cSPUIPieMenu_::AutoRefCount_cSPUIPieMenu(unaff_EDI,(undefined4 *)0x46a3e66);
      EA::AutoRefCount_cSPUIPieMenu_::AutoRefCount_cSPUIPieMenu(unaff_EDI,(undefined4 *)0x46a3e56);
      EA::AutoRefCount_cSPUIPieMenu_::AutoRefCount_cSPUIPieMenu(unaff_EDI,(undefined4 *)0x46a4abf);
      EA::AutoRefCount_cSPUIPieMenu_::AutoRefCount_cSPUIPieMenu(unaff_EDI,(undefined4 *)0x46a3e75);
      EA::AutoRefCount_cSPUIPieMenu_::AutoRefCount_cSPUIPieMenu(unaff_EDI,(undefined4 *)0x46a3e84);
      EA::AutoRefCount_cSPUIPieMenu_::AutoRefCount_cSPUIPieMenu(unaff_EDI,(undefined4 *)0x5529c6a);
      EA::AutoRefCount_cSPUIPieMenu_::AutoRefCount_cSPUIPieMenu(unaff_EDI,(undefined4 *)0x5529c6b);
      piStack_20 = (int *)0x0;
      piStack_1c = (int *)0x0;
      uStack_18 = 0;
      SP::GetObjectScreenPosition(unaff_EDI,0x3028839);
      piVar4 = piStack_1c;
      piVar6 = piStack_20;
      FUN_005e9f10(param_1 + 0xe2,piStack_20,piStack_1c);
      SP::GetObjectScreenPosition(unaff_EDI,0x3028846);
      if (*(char *)(param_1 + 0xee) == '\0') {
        sShowRolloverUI((int)(param_1 + 0x9c),unaff_EDI,(int *)0x46a3e6a,(int *)0x46a3e6d,
                     (int *)0x46a3e71,param_1 + 0x28,0x5f848353);
      }
      if (*(char *)((int)param_1 + 0x3b9) == '\0') {
        sShowRolloverUI((int)(param_1 + 0x92),unaff_EDI,(int *)0x4691528,(int *)0x469152e,
                     (int *)0x4691532,param_1 + 0x37,0x21055651);
      }
      if (*(char *)(param_1 + 0xef) == '\0') {
        sShowRolloverUI((int)(param_1 + 0xba),unaff_EDI,(int *)0x46a3e78,(int *)0x46a3e7d,
                     (int *)0x46a3e80,param_1 + 0x46,-0x1bb515cd);
      }
      if (*(char *)((int)param_1 + 0x3bd) == '\0') {
        sShowRolloverUI((int)(param_1 + 0xc4),unaff_EDI,(int *)0x46a3e86,(int *)0x46a3e8b,
                     (int *)0x46a3e8e,param_1 + 0x55,-0x1835d270);
      }
      if (*(char *)((int)param_1 + 0x3bb) == '\0') {
        sShowRolloverUI((int)(param_1 + 0xb0),unaff_EDI,(int *)0x46a4ab3,(int *)0x46a4ab7,
                     (int *)0x46a4abb,param_1 + 100,-0x615cfce6);
      }
      if (*(char *)((int)param_1 + 0x3be) == '\0') {
        sShowRolloverUI((int)(param_1 + 0xce),unaff_EDI,(int *)0x5529f2c,(int *)0x5529f2d,
                     (int *)0x5529f2e,param_1 + 0x73,0x78bddf27);
      }
      if (*(char *)((int)param_1 + 0x3bf) == '\0') {
        sShowRolloverUI((int)(param_1 + 0xd8),unaff_EDI,(int *)0x5529f3c,(int *)0x5529f3d,
                     (int *)0x5529f3e,param_1 + 0x82,-0x38ef4917);
      }
      FUN_0084aad0(piVar6,piVar4);
      if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
        SP::cMeshSimplifier::Simplify((int)piVar6);
      }
    }
    if ((2 < (int)((int)puStack_28 - (int)puStack_30 & 0xfffffffeU)) &&
       (puStack_30 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)puStack_30);
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))();
    }
  }
  return;
}


undefined4 * __thiscall FUN_005ed360(void *this,undefined1 param_1)

{
  spstl::sp_fixed_vector_unsigned_char_136_::sp_fixed_vector_unsigned_char_136(this);
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::fixed_hash_multimap_unsigned_int_char_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0_::fixed_hash_multimap_unsigned_int_char_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f9844;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined1 *)((int)this + 0xb8) = 1;
  *(undefined1 *)((int)this + 0xb9) = param_1;
  *(undefined4 *)((int)this + 0xbc) = 0;
  FUN_00827fc0(this,L"EditorPaletteItemRollover",0x40464100);
  eastl::vector_unsigned_int_eastl::fixed_vector_allocator_4_8_4_0_1_::DoInsertValue(this,0x5011ad2);
  return this;
}


undefined4 * __fastcall FUN_005ee540(undefined4 *param_1)

{
  SP::HealthBarsUpdate(param_1);
  *param_1 = &PTR_EA::Audio::Eapd::fixed_hash_multimap_unsigned_int_EA::Audio::Eapd::_class_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0_::fixed_hash_multimap_unsigned_int_EA::Audio::Eapd::_class_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0;
  param_1[3] = &PTR_EA::Audio::Eapd::fixed_hash_multimap_unsigned_int_EA::Audio::Eapd::_class_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0_::fixed_hash_multimap_unsigned_int_EA::Audio::Eapd::_class_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0;
  param_1[4] = &PTR_LAB_013f98cc;
  param_1[8] = 0;
  param_1[2] = 0x71fa7d3f;
  return param_1;
}


undefined4 * __thiscall FUN_005ee590(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::fixed_hash_multimap_unsigned_int_EA::Audio::Eapd::_class_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0_::fixed_hash_multimap_unsigned_int_EA::Audio::Eapd::_class_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0;
  *(undefined ***)((int)this + 0xc) = &PTR_EA::Audio::Eapd::fixed_hash_multimap_unsigned_int_EA::Audio::Eapd::_class_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0_::fixed_hash_multimap_unsigned_int_EA::Audio::Eapd::_class_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f98cc;
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 4))();
  }
  SP::HealthBarsUpdate(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __thiscall FUN_005ee7b0(void *this,undefined4 param_1)

{
  eastl::insertion_sort_simple_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(this);
  *(undefined4 *)((int)this + 0x2c) = param_1;
  *(undefined ***)this = &PTR_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_::pair_unsigned_int_const_EA::Audio::Eapd::_class;
  *(undefined ***)((int)this + 0xc) = &PTR_eastl::pair_unsigned_int_const_char_::pair_unsigned_int_const_char;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f7d14;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_013f7d04;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined1 *)((int)this + 0x58) = 0;
  *(undefined1 *)((int)this + 0x59) = 0;
  FUN_0093a560((void *)((int)this + 0x60),0,'\0');
  *(undefined4 *)((int)this + 8) = 0xeccc3657;
  return this;
}


undefined4 * __fastcall FUN_005ef6b0(undefined4 *param_1)

{
  SP::HealthBarsUpdate(param_1);
  param_1[8] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_EA::Audio::Eapd::pd_defaultbang;
  param_1[3] = &PTR_EA::Audio::Eapd::pd_defaultbang;
  param_1[4] = &PTR_LAB_013f9a00;
  param_1[8] = &PTR_LAB_013f99f0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0xffffffff;
  param_1[2] = 0xb4e4f69b;
  return param_1;
}


void __thiscall FUN_005ef850(void *this,int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  void *this_00;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *unaff_EBP;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piStack_28;
  undefined4 uStack_24;
  int aiStack_20 [6];
  int iStack_8;
  int *piStack_4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  piVar3 = *(int **)((int)this + 100);
  if (param_4 != piVar3) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))();
    }
    *(int **)((int)this + 100) = param_4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
  }
  piVar4 = *(int **)((int)this + 0x38);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(int **)((int)this + 0x38) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
    }
  }
  aiStack_20[0] = 0x4e39eb54;
  aiStack_20[1] = 0x510a95b;
  aiStack_20[2] = 0x40464100;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x38),aiStack_20,'\x01',0x5b598fa);
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x38),param_2,'\x01',0x5b598fa);
  piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x38),-1,'\x01');
  piVar3 = *(int **)((int)this + 0x28);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    *(int **)((int)this + 0x28) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  SP::cRelationshipManager::Release(*(int **)((int)this + 0x28));
  piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x38),0x5384f7b5,'\x01');
  piVar3 = *(int **)((int)this + 0x34);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    *(int **)((int)this + 0x34) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x38),0x5384f7b6,'\x01');
  piVar3 = *(int **)((int)this + 0x24);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    *(int **)((int)this + 0x24) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  if (*(int *)((int)this + 0x24) != 0) {
    piVar3 = (int *)0x0;
    puVar2 = (undefined4 *)((int)this + 0x3c);
    this_00 = (void *)FUN_00401020();
    piVar3 = SP::cPlanetModel::GetPathFindingDataFlags(this_00,piVar3);
    FUN_00b5f950(puVar2,piVar3);
    if ((void *)*puVar2 != (void *)0x0) {
      aiStack_20[0] = 0;
      aiStack_20[1] = 0;
      aiStack_20[2] = 0;
      SP::cAirTradeRoutesGfx::_scalar_deleting_destructor((void *)*puVar2,aiStack_20,*(int **)((int)this + 0x24),1,0,2,0,-1);
      SP::cLandTradeRoutesGfx::cLocalVertex::cLocalVertex((void *)*puVar2,0xb0d43c20);
      if (DAT_0151b854 == '\0') {
        (**(code **)(*(int *)*puVar2 + 0x2c))();
        (**(code **)(*(int *)*puVar2 + 0x38))(0);
      }
      else {
        SP::cSeaTradeRoutesGfx::cLocalVertex::cLocalVertex((int *)*puVar2,0);
        (**(code **)(*(int *)*puVar2 + 0x2c))(1);
        (**(code **)(*(int *)*puVar2 + 0x38))(1);
        SP::cPlanetModel::cLandTradeRoute::_scalar_deleting_destructor((void *)*puVar2,1);
      }
    }
  }
  piStack_28 = (int *)0x0;
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  piVar3 = piStack_28;
  if (piStack_28 != (int *)0x0) {
    piStack_28 = (int *)0x0;
    (**(code **)(*piVar3 + 4))();
  }
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  cVar1 = (**(code **)(*piVar4 + 0x2c))(uVar8,uVar9,&piStack_28);
  if (cVar1 != '\0') {
    SP::cSPCommManager::_cSPCommManager(unaff_EBP,0x4294750,(undefined4 *)((int)this + 0x70));
    FUN_006b5060(aiStack_20);
    piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x38),0x33854f3f,'\x01');
    if ((piVar3 != (int *)0x0) &&
       (uVar5 = FUN_006a1360(unaff_EBP,0x33854b51,aiStack_20,uVar8,uVar9), (char)uVar5 != '\0')) {
      iVar7 = *piVar3;
      uVar5 = SP::cCivilization::_cCivilization((int)aiStack_20);
      (**(code **)(iVar7 + 0x80))(uVar5);
      param_1 = iStack_8;
    }
    piStack_28 = (int *)0x0;
    uStack_24 = 0;
    piVar3 = (int *)((int)this + 0x2c);
    piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x38),-0x2c7a9e36,'\x01');
    FUN_00b5f950(piVar3,piVar4);
    if ((*piVar3 != 0) &&
       (uVar6 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_EBP,0x4294753,&stack0xffffffd4,uVar8,uVar9), (char)uVar6 != '\0')
       ) {
      SP::cRelationshipManager::CopyEvents((int *)*piVar3,(float *)&stack0xffffffd4,0xffffffff);
    }
    piVar3 = (int *)((int)this + 0x30);
    piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x38),0x73878078,'\x01');
    FUN_00b5f950(piVar3,piVar4);
    if ((*piVar3 != 0) &&
       (uVar6 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_EBP,0x4294753,&stack0xffffffd4,uVar8,uVar9), (char)uVar6 != '\0')
       ) {
      SP::cRelationshipManager::CopyEvents((int *)*piVar3,(float *)&stack0xffffffd4,0xffffffff);
    }
    uVar5 = 0x4b8e99d;
    piVar3 = unaff_EBP;
    SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_EBP,0x4b8e99d,(int)this + 0x60,uVar8,uVar9);
    SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_EBP,0x5338876f,&stack0xffffffd0,piVar3,uVar5);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(aiStack_20);
  }
  SP::HealthBarsUpdate(this,param_1,piStack_4);
  iVar7 = (int)this + 0x20;
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  *(int **)((int)this + 0x40) = piVar3;
  *(int *)((int)this + 0x44) = iVar7;
  *(undefined **)((int)this + 0x48) = &DAT_013f9a5c;
  *(undefined4 *)((int)this + 0x4c) = 1;
  *(undefined4 *)((int)this + 0x50) = 0;
  if ((piVar3 != (int *)0x0) && (iVar7 != 0)) {
    (**(code **)(*piVar3 + 0x24))(iVar7,0x53850baf);
  }
  iVar7 = *(int *)((int)this + 0x6c);
  if (iVar7 < 0x4178b8e9) {
    if (iVar7 == 0x4178b8e8) goto LAB_005efc6b;
    if (iVar7 == -0x333ca3ba) {
      iVar7 = 0x673a8f0;
    }
    else {
      if (iVar7 != 0x372e2c04) goto LAB_005efc8c;
      iVar7 = 0x673a8f1;
    }
  }
  else {
    if (iVar7 != 0x65672ade) goto LAB_005efc8c;
LAB_005efc6b:
    iVar7 = 0x673a8f2;
  }
  piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x38),iVar7,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))(1,1);
  }
LAB_005efc8c:
  eastl::vector_eastl::pair_SP::cCity_SP::cCity_eastl::sp_vector_allocator_::pop_back(this,'\x01');
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))();
  }
  return;
}


void __thiscall FUN_005efd80(void *this,undefined1 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if ((((param_2 ^ param_3) & 0xffff0000) != 0) || ((param_2 & 0xffff0000) == 0)) {
    *param_1 = (*(uint *)((int)this + (param_2 & 0x1f) * 4 + 0x1c) & 1 << ((byte)param_3 & 0x1f)) !=
               0;
    return;
  }
  iVar1 = (param_2 >> 5 & 0x1f) - (param_3 >> 5 & 0x1f);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (((int)(param_2 >> 10 & 0x1f) < iVar1) && ((int)(param_3 >> 10 & 0x1f) < iVar1)) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}


void __thiscall FUN_005effa0(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = 1;
  puVar2 = (uint *)((int)this + 0x1c);
  iVar3 = 0x20;
  do {
    if ((param_1 & uVar1) != 0) {
      *puVar2 = *puVar2 & ~param_2;
    }
    if ((param_2 & uVar1) != 0) {
      *puVar2 = *puVar2 & ~param_1;
    }
    puVar2 = puVar2 + 1;
    uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


void __fastcall FUN_005f0140(int param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  wchar_t *pwVar7;
  char cVar8;
  undefined4 uVar9;
  
  pvVar1 = (void *)SP::cMeshSimplifier::Simplify(200,"Editor",0);
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005ed360(pvVar1,1);
  }
  piVar5 = *(int **)(param_1 + 0x44);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)(param_1 + 0x44) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  (**(code **)(**(int **)(param_1 + 0x44) + 0x1c))();
  pvVar1 = (void *)SP::cMeshSimplifier::Simplify(200,"Editor",0);
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005ed360(pvVar1,1);
  }
  piVar5 = *(int **)(param_1 + 0x48);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)(param_1 + 0x48) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  (**(code **)(**(int **)(param_1 + 0x48) + 0x1c))();
  iVar3 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  uVar4 = SP::GetDefaultValue_unsigned_int_86103105(iVar3);
  piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  piVar5 = (int *)(**(code **)(*piVar2 + 0x20))(L"SwatchManager");
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
    *(int **)(param_1 + 0x4c) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    (**(code **)(*piVar2 + 0x3c))(0x4373c4f);
  }
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))(uVar4,1,1,0,0);
  piVar5 = (int *)SP::cTribeInputStrategy::HandleMessage();
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    *(int **)(param_1 + 0x50) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))();
    }
  }
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 0x10))("swatchcamera");
    (**(code **)(**(int **)(param_1 + 0x50) + 0x20))(0xfcc521,&LAB_005a4150);
    (**(code **)(**(int **)(param_1 + 0x50) + 0x28))();
  }
  uVar9 = 0;
  uVar4 = 0;
  cVar8 = '\x01';
  pwVar7 = L"cursor-grab_open";
  uVar6 = 0x648fbf1;
  pvVar1 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_00802050(pvVar1,uVar6,pwVar7,cVar8,uVar4,uVar9);
  uVar9 = 0;
  uVar4 = 0;
  cVar8 = '\x01';
  pwVar7 = L"cursor-grab_close";
  uVar6 = 0x6493807;
  pvVar1 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_00802050(pvVar1,uVar6,pwVar7,cVar8,uVar4,uVar9);
  return;
}


eastl::operator_SP::cSeaTradeRoutesGfx::cLocalVertex_void(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  undefined4 *puVar1;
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
  if (piVar2 + 4 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_3;
    piVar2[4] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    piVar2[5] = param_3[1];
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}


undefined4 FUN_005f0df0(void)

{
  return 0xc1;
}


void __fastcall FUN_005f0e30(undefined4 *param_1)

{
  *param_1 = &PTR_EA::Audio::Eapd::class_free;
  param_1[3] = &PTR_EA::Audio::Eapd::class_free;
  param_1[4] = &PTR_LAB_013f9c10;
  param_1[8] = &PTR_LAB_013f9c08;
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 8))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  param_1[8] = &PTR_SP::Audio::cListener::Update;
  SP::HealthBarsUpdate(param_1);
  return;
}


void __thiscall FUN_005f2250(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0xe9) = param_1;
  return;
}


void __thiscall FUN_005f22f0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x188) = param_1;
  return;
}


undefined * __fastcall FUN_005f2320(undefined4 *param_1)

{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x39) && (sVar1 != 0x10)) {
    puVar2 = SP::cCivilization::AddCity();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}


undefined4 __fastcall FUN_005f33c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x17c);
  if ((iVar1 != 0) && (*(int **)(iVar1 + 8) != (int *)0x0)) {
    iVar2 = param_1 + 0x4c;
    if (*(char *)(iVar1 + 0x31) == '\0') {
      iVar2 = param_1 + 0x40;
    }
    uVar3 = (**(code **)(**(int **)(iVar1 + 8) + 8))(iVar2);
    return uVar3;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


void __fastcall FUN_005f40b0(int param_1)

{
  short *psVar1;
  int *piVar2;
  char extraout_AL;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  char cVar10;
  char cVar11;
  uint *puVar12;
  int *local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68 [3];
  undefined4 local_5c [9];
  ushort local_38 [10];
  undefined4 local_24 [9];
  
  if ((((*(char *)(param_1 + 0x16c) != '\0') && (*(int *)(param_1 + 0xf0) == 0)) &&
      (*(char *)(param_1 + 0xeb) != '\0')) && (*(int *)(param_1 + 0x118) != 0)) {
    piVar4 = *(int **)(*(int *)(param_1 + 0x118) + 0x90);
    local_78 = 1.0;
    if (piVar4 != (int *)0x0) {
      uVar3 = FUN_0040cf10(piVar4,0xfba611,&local_78);
      if (((char)uVar3 != '\0') && (0.0 < local_78)) {
        iVar5 = *(int *)(param_1 + 0x118);
        psVar1 = (short *)(iVar5 + 10);
        *psVar1 = *psVar1 + 1;
        *(float *)(iVar5 + 0x18) = 1.0 / local_78;
      }
    }
    FUN_00409930(local_38);
    SP::cCivilization::UpdateNonTradeVehicles(local_38);
    FUN_0041cb40(local_5c,local_24);
    iVar5 = *(int *)(param_1 + 0x118);
    *(ushort *)(iVar5 + 8) = *(ushort *)(iVar5 + 8) | 2;
    puVar6 = local_5c;
    puVar9 = (undefined4 *)(iVar5 + 0x1c);
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    *(short *)(iVar5 + 10) = *(short *)(iVar5 + 10) + 1;
    local_74 = DAT_015f1ce4;
    local_70 = DAT_015f1ce8;
    puVar12 = (uint *)0x0;
    local_6c = DAT_015f1cec;
    local_7c = (int *)0x0;
    piVar4 = SP::cCollidable::AddForce((int *)&local_7c);
    SP::SPCreatureProxy::GetPosition(param_1 + 0x4c,piVar4,puVar12);
    piVar4 = local_7c;
    if (extraout_AL != '\0') {
      cVar11 = '\0';
      cVar10 = '\0';
      iVar8 = 0;
      iVar5 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      puVar6 = (undefined4 *)SP::GetDefaultValue_unsigned_int_86103105(iVar5);
      eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPCommEvent_EA::AutoRefCount_SP::cSPCommEvent(piVar4,puVar6,iVar8,cVar10,cVar11);
      pfVar7 = eastl::hashtable_int_eastl::pair_int_const_SP::cBreakpointInfo_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cBreakpointInfo_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::swap(local_68,local_7c);
      local_74 = *pfVar7;
      local_70 = pfVar7[1];
      local_6c = pfVar7[2];
      SP::cSPCommManager::GetOpeningConversation(local_7c);
      piVar4 = local_7c;
      if (local_7c != (int *)0x0) {
        piVar2 = local_7c + 1;
        local_7c = (int *)0x0;
        iVar5 = piVar4[2];
        piVar4[2] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          piVar4[2] = 1;
          (**(code **)*piVar2)(1);
        }
      }
    }
    iVar5 = *(int *)(param_1 + 0x118);
    *(ushort *)(iVar5 + 8) = *(ushort *)(iVar5 + 8) | 4;
    *(short *)(iVar5 + 10) = *(short *)(iVar5 + 10) + 1;
    local_74 = -local_74;
    local_70 = -local_70;
    *(float *)(iVar5 + 0xc) = local_74;
    local_6c = -local_6c;
    *(float *)(iVar5 + 0x10) = local_70;
    *(float *)(iVar5 + 0x14) = local_6c;
    eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCombatant_EA::AutoRefCount_SP::cCombatant((int *)&local_7c);
  }
  return;
}


void __fastcall FUN_005f68a0(int *param_1)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  puVar2 = SP::cRelationshipManager::DumpRelationshipMap();
  bVar1 = SP::GetDefaultValue_unsigned_int_86103107((int)puVar2);
  if (bVar1) {
    if (param_1 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0xc))(0xee3f516e);
    }
    iVar4 = SP::GetDefaultValue_unsigned_int_86103105((int)puVar2);
    if (iVar3 == iVar4) {
      puVar2 = SP::cRelationshipManager::DumpRelationshipMap();
      eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_1_1_::DoCreateNode(puVar2,'\0');
    }
  }
  if ((int *)param_1[0x51] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x51] + 0xc))(1);
    piVar5 = (int *)param_1[0x51];
    if (piVar5 != (int *)0x0) {
      param_1[0x51] = 0;
      (**(code **)(*piVar5 + 4))();
    }
  }
  SP::cPlanetModel::MarkObstacle((int)param_1);
  SP::cPlanetModel::DistanceBetweenPoints((undefined1 *)(param_1 + 4));
  if ((char)param_1[0x5b] != '\0') {
    *(undefined1 *)(param_1 + 0x5b) = 0;
    iVar3 = FUN_00401020();
    eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cPoliticalZone_SP::cPoliticalZone(iVar3);
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0x108))(param_1);
    piVar5 = (int *)param_1[0x17];
    if (piVar5 != (int *)0x0) {
      param_1[0x17] = 0;
      (**(code **)(*piVar5 + 4))();
    }
  }
  if ((param_1[0x18] != 0) && (piVar5 = (int *)param_1[0x18], piVar5 != (int *)0x0)) {
    param_1[0x18] = 0;
    (**(code **)(*piVar5 + 4))();
  }
  piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x2c))(param_1 + 3,0x695e243,0xffffd8f1);
  }
  return;
}


void __fastcall FUN_005f6ae0(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (piVar1 != (int *)0x0) {
    if (param_1 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = param_1 + 3;
    }
    (**(code **)(*piVar1 + 0x2c))(piVar4,0x3150c27,0xffffd8f1);
  }
  iVar2 = FUN_00401020();
  pvVar3 = (void *)normal_scanPoundName(iVar2);
  if (pvVar3 != (void *)0x0) {
    if (*(void **)(param_1[0x5f] + 0x14) != (void *)0x0) {
      pvVar3 = *(void **)(param_1[0x5f] + 0x14);
    }
    eastl::ListBase_EA::AutoRefCount_SP::cPlanet_eastl::allocator_::ListBase_EA::AutoRefCount_SP::cPlanet_eastl::allocator(pvVar3);
  }
  FUN_005f68a0(param_1);
  return;
}


int * __thiscall FUN_005f7850(void *this,byte param_1)

{
  SP::cPlanetModel::MakeRandomWorldPosition_cSPVector3_float_float(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __cdecl FUN_005f7970(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  sGetUL(param_1);
  iVar1 = *param_1;
  uVar2 = 0;
  if (param_1[1] - iVar1 >> 1 != 0) {
    do {
      if (*(short *)(iVar1 + uVar2 * 2) == 0x5c) {
        *(undefined2 *)(iVar1 + uVar2 * 2) = 0x2f;
      }
      iVar1 = *param_1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(param_1[1] - iVar1 >> 1));
  }
  return;
}


void FUN_005f7c90(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,"Editor",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
  }
  puVar1[6] = 0;
  return;
}


int __thiscall FUN_005f80d0(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar4 = (uint)param_1[2] % *(uint *)((int)this + 8);
  piVar5 = (int *)(*(int *)((int)this + 4) + uVar4 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar4 * 4) != 0) {
    do {
      piVar2 = (int *)*piVar5;
      if (((*param_1 == *piVar2) && (param_1[1] == piVar2[1])) && (param_1[2] == piVar2[2])) break;
      piVar5 = piVar2 + 6;
    } while (piVar2[6] != 0);
    iVar3 = *piVar5;
    while (((iVar3 != 0 && (piVar2 = (int *)*piVar5, *param_1 == *piVar2)) &&
           ((param_1[1] == piVar2[1] && (param_1[2] == piVar2[2]))))) {
      *piVar5 = piVar2[6];
      SP::cMeshSimplifier::Simplify((int)piVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar3 = *piVar5;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}


undefined4 __thiscall FUN_005f8a10(void *this,uint *param_1,undefined4 *param_2)

{
  uint local_8 [2];
  
  hkShapeCollectionAgent::staticGetPenetrations((void *)((int)this + 0x68),local_8,param_1);
  if (local_8[0] != *(uint *)(*(int *)((int)this + 0x6c) + *(int *)((int)this + 0x70) * 4)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(local_8[0] + 0xc);
      param_2[1] = *(undefined4 *)(local_8[0] + 0x10);
      local_8[0] = *(uint *)(local_8[0] + 0x14);
      param_2[2] = local_8[0];
    }
    return CONCAT31((int3)(local_8[0] >> 8),1);
  }
  return local_8[0] & 0xffffff00;
}


int * __thiscall FUN_005f8f00(void *this,int *param_1,uint *param_2)

{
  SP::cPlanetModel::FastGetRadiusAt(this,param_1,param_2);
  return param_1;
}


undefined4 * __thiscall FUN_005f8f30(void *this,size_t param_1,byte param_2)

{
  undefined1 *puVar1;
  void *_Dst;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  SP::IndexToDirection(this,param_1 + 1);
  _Dst = *(void **)this;
  memset(_Dst,(uint)param_2,param_1);
  puVar1 = (undefined1 *)(param_1 + (int)_Dst);
  *(undefined1 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}


void __thiscall FUN_005f8f80(void *this,uint param_1,uint param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  short *psVar5;
  
  uVar3 = param_1;
  iVar2 = *(int *)this;
  param_1 = (*(int *)((int)this + 4) - iVar2 >> 1) - param_1;
  puVar4 = &param_1;
  if (param_2 <= param_1) {
    puVar4 = &param_2;
  }
  sVar1 = *param_3;
  psVar5 = param_3;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  SP::cPlanetModel::FastGetRadiusAt(this,(void *)(iVar2 + uVar3 * 2),(void *)(iVar2 + (*puVar4 + uVar3) * 2),param_3,
               param_3 + ((int)psVar5 - (int)param_3 >> 1));
  return;
}


void __thiscall FUN_005f8fe0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  undefined4 *local_8;
  int local_4;
  
  puVar5 = (ushort *)*param_2;
  uVar3 = 0x811c9dc5;
  uVar1 = *puVar5;
  while (uVar1 != 0) {
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar3 = uVar3 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(undefined4 **)(local_4 + uVar3 * 4);
  do {
    if (local_8 == (undefined4 *)0x0) {
LAB_005f903f:
      local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
      uVar3 = uVar2;
LAB_005f904d:
      local_4 = local_4 + uVar3 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    uVar4 = SP::cCivTransitionMiniGame::StartCityAcceptSound(param_2,local_8);
    if ((char)uVar4 != '\0') {
      if (local_8 != (undefined4 *)0x0) goto LAB_005f904d;
      goto LAB_005f903f;
    }
    local_8 = (undefined4 *)local_8[7];
  } while( true );
}


void * __cdecl FUN_005f9450(void *param_1,undefined4 param_2)

{
  FUN_00475930(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}


void __thiscall FUN_005f95a0(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  void *this_00;
  char local_8 [4];
  uint local_4;
  
  FUN_00921440((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition(this,local_4);
  }
  uVar2 = *param_2;
  uVar3 = param_2[2];
  uVar4 = *(uint *)((int)this + 8);
  this_00 = (void *)SP::cMeshSimplifier::Simplify(0x20,"Editor",0);
  if (this_00 != (void *)0x0) {
    SP::cPlanetModel::FastGetRadiusAt(this_00,param_2);
  }
  *(undefined4 *)((int)this_00 + 0x1c) = 0;
  iVar1 = ((uVar2 ^ uVar3) % uVar4) * 4;
  puVar5 = *(uint **)(iVar1 + *(int *)((int)this + 4));
  puVar6 = puVar5;
  do {
    if (puVar6 == (uint *)0x0) {
      *(uint **)((int)this_00 + 0x1c) = puVar5;
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
LAB_005f9659:
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar7 = *(int *)((int)this + 4);
      *param_1 = this_00;
      param_1[1] = iVar7 + iVar1;
      return;
    }
    if (((*param_2 == *puVar6) && (param_2[1] == puVar6[1])) && (param_2[2] == puVar6[2])) {
      *(uint *)((int)this_00 + 0x1c) = puVar6[7];
      puVar6[7] = (uint)this_00;
      goto LAB_005f9659;
    }
    puVar6 = (uint *)puVar6[7];
  } while( true );
}


int __thiscall FUN_005face0(void *this,undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  int *piVar9;
  
  puVar8 = (ushort *)*param_1;
  uVar6 = 0x811c9dc5;
  uVar1 = *puVar8;
  while (uVar1 != 0) {
    puVar8 = puVar8 + 1;
    uVar6 = uVar6 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar8;
  }
  uVar6 = uVar6 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 0xc);
  piVar9 = (int *)(*(int *)((int)this + 4) + uVar6 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar6 * 4) != 0) {
    do {
      puVar3 = (undefined4 *)*piVar9;
      uVar7 = SP::cCivTransitionMiniGame::StartCityAcceptSound(param_1,puVar3);
      if ((char)uVar7 != '\0') break;
      piVar9 = puVar3 + 7;
    } while (puVar3[7] != 0);
    iVar4 = *piVar9;
    while (iVar4 != 0) {
      piVar5 = (int *)*piVar9;
      uVar7 = SP::cCivTransitionMiniGame::StartCityAcceptSound(param_1,piVar5);
      if ((char)uVar7 == '\0') break;
      *piVar9 = piVar5[7];
      iVar4 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      SP::cMeshSimplifier::Simplify((int)piVar5);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar4 = *piVar9;
    }
  }
  return iVar2 - *(int *)((int)this + 0xc);
}


undefined4 __thiscall FUN_005faec0(void *this,uint *param_1)

{
  LPCWSTR pWVar1;
  int local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  int local_18;
  LPCWSTR local_10 [2];
  int local_8;
  
  pWVar1 = (LPCWSTR)SP::cPlanetModel::GetSlope_cSPVector3_cSPQuaternion((void *)((int)this + 0x24),&local_20,param_1);
  if (local_20 != local_18) {
    FUN_0056e2d0(local_10,(undefined4 *)(local_20 + 0xc));
    FUN_00931fd0(local_10[0]);
    FUN_005face0((void *)((int)this + 4),(undefined4 *)(local_20 + 0xc));
    eastl::rehash_base_eastl::prime_rehash_policy_eastl::hashtable_SP::cCubeMapIndex_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_eastl::fixed_hashtable_allocator_513_36_2048_4_0_1_eastl::use_first_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_SP::cPlanetModel::cCubeMapIndexEqual_SP::cPlanetModel::cCubeCornerHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::set_max_load_factor((void *)((int)this + 0x24),&local_28,local_20,local_1c);
    hkShapeCollectionAgent::staticGetPenetrations((void *)((int)this + 0x68),&local_28,param_1);
    if (local_28 != *(int *)(*(int *)((int)this + 0x6c) + *(int *)((int)this + 0x70) * 4)) {
      FUN_005f80d0((void *)((int)this + 0x48),(int *)(local_28 + 0xc));
      SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition((void *)((int)this + 0x68),&local_28,local_28,local_24);
    }
    SP::cPlanetModel::IsNearWaterAndLand(this);
    pWVar1 = local_10[0];
    if ((2 < (int)(local_8 - (int)local_10[0] & 0xfffffffeU)) && (local_10[0] != (LPCWSTR)0x0)) {
      pWVar1 = (LPCWSTR)SP::cMeshSimplifier::Simplify((int)local_10[0]);
    }
  }
  return CONCAT31((int3)((uint)pWVar1 >> 8),1);
}


undefined4 __thiscall FUN_005fd880(void *this,undefined1 param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_ESI;
  uint local_d8;
  LPCWSTR local_d4 [4];
  WCHAR local_c4 [6];
  int aiStack_b8 [2];
  byte *local_b0 [20];
  byte *local_60;
  
  FUN_006b8460(local_b0);
  SP::cCultureSet::SelectModelTypeKey(local_b0);
  uVar2 = SP::cSPUISpace::UpdateCargoSlots(local_b0[0],0x811c9dc5,0);
  *(uint *)((int)this + 0x44) = uVar2;
  uVar2 = SP::cSPUISpace::UpdateCargoSlots(local_60,uVar2,0);
  *(uint *)((int)this + 0x44) = uVar2;
  local_d8 = local_d8 & 0xffffff00;
  SP::cCastingManager::ShouldActivate(local_d4,local_d8,(short *)&DAT_013f3da0);
  iVar3 = SP::cSPUISpace::SetToolTip(local_d4[0],local_c4);
  if (iVar3 == 10) {
    uVar2 = SP::cSPUISpace::UpdateCargoSlots((ushort *)local_c4,*(uint *)((int)this + 0x44),0);
    *(uint *)((int)this + 0x44) = uVar2;
  }
  *(undefined1 *)((int)this + 0x184) = param_1;
  SP::cPlanetModel::RefreshContinentMap(this,0x54a8fe1,(undefined **)((int)this + 0x114),0xffffffff);
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
    SP::cPlanetModel::RefreshContinentMap(this,0x54a8fe0,(undefined **)((int)this + 0x104),0xffffffff);
    SP::cPlanetModel::RefreshContinentMap(this,0x54a8fe2,(undefined **)((int)this + 0x124),0xffffffff);
    SP::cPlanetModel::RefreshContinentMap(this,0x54a8fe3,(undefined **)((int)this + 0x134),0xffffffff);
    SP::cPlanetModel::RefreshContinentMap(this,0x54a8fe4,(undefined **)((int)this + 0x144),0xffffffff);
    SP::cPlanetModel::RefreshContinentMap(this,0x54a8fe5,(undefined **)((int)this + 0x154),0xffffffff);
    SP::cPlanetModel::RefreshContinentMap(this,0x55d09da,(undefined **)((int)this + 0x164),0xffffffff);
    SP::cPlanetModel::RefreshContinentMap(this,-0x7287f022,(undefined **)((int)this + 0x174),0xbf170c98);
  }
  SP::cPlanetModel::MakeRandomWorldPositionInAltitudeRange(this);
  bVar1 = eastl::vector_cSPVector3_eastl::sp_vector_allocator_::insert((int)this);
  if (bVar1 != 0) {
    SP::cPlanetModel::IsNearWaterAndLand(this);
  }
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar4 + 0x24))(this,0x24ce123);
  if ((2 < (int)((int)local_d4[0] - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    SP::cMeshSimplifier::Simplify(unaff_ESI);
  }
  uVar5 = SP::cPlanetModel::IsNearWater(aiStack_b8);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


void __fastcall FUN_005fdeb0(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  param_1[3] = &PTR_purecall_01442690;
  *param_1 = &PTR_EA::Audio::Eapd::pd_typedmess;
  param_1[2] = &PTR_LAB_013fa148;
  param_1[3] = &PTR_LAB_013fa12c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x11] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return;
}


undefined4 * __thiscall FUN_005fdf20(void *this,byte param_1)

{
  SP::cPlanetModel::FindDirectionAwayFromWater(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_005fdf40(void *param_1)

{
  uint uVar1;
  int *piVar2;
  float10 fVar3;
  float fVar4;
  
  fVar3 = FUN_00805080();
  fVar4 = (float)(fVar3 - (float10)*(float *)((int)param_1 + 0x2c));
  *(float *)((int)param_1 + 0x2c) = (float)fVar3;
  switch(*(undefined4 *)((int)param_1 + 0x24)) {
  case 0:
    if (*(int *)((int)param_1 + 0x30) != *(int *)((int)param_1 + 0x34)) {
      SP::cPlanetModel::FindDirectionAwayFromWater(param_1,*(undefined4 *)(*(int *)((int)param_1 + 0x34) + -4));
      *(int *)((int)param_1 + 0x34) = *(int *)((int)param_1 + 0x34) + -4;
      *(undefined4 *)((int)param_1 + 0x24) = 1;
      return;
    }
    break;
  case 1:
    uVar1 = SP::cPlanetModel::FindDirectionAwayFromWater((int)param_1);
    if ((char)uVar1 != '\0') {
      SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)param_1 + 0x44),1);
      SP::cPlanetModel::FindDirectionAwayFromWater(param_1,1);
      *(undefined4 *)((int)param_1 + 0x28) = 0;
      *(undefined4 *)((int)param_1 + 0x24) = 2;
      return;
    }
    break;
  case 2:
    fVar4 = *(float *)((int)param_1 + 0x28) + fVar4;
    *(float *)((int)param_1 + 0x28) = fVar4;
    if (5.0 < fVar4) {
      piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)param_1 + 0x44),0x6244c50,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))(1,0);
      }
      *(undefined4 *)((int)param_1 + 0x28) = 0;
      *(undefined4 *)((int)param_1 + 0x24) = 3;
      return;
    }
    break;
  case 3:
    fVar4 = *(float *)((int)param_1 + 0x28) + fVar4;
    *(float *)((int)param_1 + 0x28) = fVar4;
    if (3.0 < fVar4) {
      SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)param_1 + 0x44),0);
      *(undefined4 *)((int)param_1 + 0x24) = 0;
    }
  }
  return;
}


void __fastcall FUN_005fe050(int param_1)

{
  int iVar1;
  void *_Dst;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  
  pvVar3 = *(void **)(param_1 + 0x34);
  _Dst = *(void **)(param_1 + 0x30);
  memcpy(_Dst,pvVar3,0);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + ((int)pvVar3 - (int)_Dst >> 2) * -4;
  *(undefined4 *)(param_1 + 0x24) = 0;
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
  }
  *(void **)(param_1 + 0x44) = pvVar3;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(pvVar3,L"Achievement",0x40464100,'\x01',0x5b598f7);
  piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x44),-1,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))(param_1 + 0xc);
  }
  SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x44),0);
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  iVar1 = param_1 + 8;
  *(int **)(param_1 + 0x10) = piVar4;
  *(int *)(param_1 + 0x14) = iVar1;
  *(undefined **)(param_1 + 0x18) = &DAT_013fa168;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if ((piVar4 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*piVar4 + 0x24))(iVar1,0x5c6930e);
  }
  piVar5 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x44),0x5244c08,'\x01');
  piVar4 = *(int **)(param_1 + 0x58);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
    *(int **)(param_1 + 0x58) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  piVar5 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x44),0x52432e0,'\x01');
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
    *(int **)(param_1 + 0x5c) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  piVar5 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x44),0x5244c68,'\x01');
  piVar4 = *(int **)(param_1 + 0x60);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
    *(int **)(param_1 + 0x60) = piVar5;
    if (piVar4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005fe1be. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 4))();
      return;
    }
  }
  return;
}


undefined4 __thiscall FUN_005fe300(void *this,ushort param_1)

{
  if (*(int *)((int)this + 8) != 0) {
    return *(undefined4 *)(*(int *)((int)this + 8) + 8 + (uint)param_1 * 0xc);
  }
  return 0;
}


void __thiscall FUN_005fe4f0(void *this,int param_1)

{
  *(int *)((int)this + 0x20) = param_1;
  eastl::vector_SP::cPoliticalZone_eastl::sp_vector_allocator_::set_capacity(this);
  return;
}


uint __thiscall FUN_005fee20(void *this,undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2[2];
  if (uVar3 < 6) {
    if (uVar3 != 5) {
      if (uVar3 == 1) {
        uVar3 = 0;
        if (((*(byte *)(param_2 + 5) & 0x47) == 0) && ((param_2[4] == 0xd || (param_2[4] == 0x1b))))
        {
          *(undefined4 *)((int)this + 0x14) = 0x6163280;
          uVar2 = SP::cSeaTradeRoutesGfx::AddTradeRibbon((int)this);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else {
        uVar1 = uVar3 - 2;
        uVar3 = 0;
        if (uVar1 != 0) {
          return uVar1 & 0xffffff00;
        }
      }
    }
LAB_005fee97:
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  if (uVar3 == 0x287259f6) {
    uVar3 = (**(code **)(*(int *)*param_2 + 0x1c))();
    if ((uVar3 == 0x6163280) || (uVar3 == 0x6163290)) {
      *(uint *)((int)this + 0x14) = uVar3;
      uVar3 = SP::cSeaTradeRoutesGfx::AddTradeRibbon((int)this);
      goto LAB_005fee97;
    }
  }
  return uVar3 & 0xffffff00;
}


undefined4 __thiscall FUN_005feea0(void *this,undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_c [3];
  
  *(undefined4 *)((int)this + 0x30) = param_1;
  SP::cCivilization::_cCivilization((void *)((int)this + 0x1c),0x7c6511a1,0x6162c22);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(int **)((int)this + 0xc) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  local_c[2] = DAT_0151d5a4;
  local_c[0] = 0x2b47985b;
  local_c[1] = 0x510a95b;
  uVar4 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0xc),local_c,'\x01',0x5b598f7);
  if ((char)uVar4 != '\0') {
    piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0xc),0x6849178,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0x4c058d5);
    }
    piVar1 = *(int **)((int)this + 0x10);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)();
      }
      *(int **)((int)this + 0x10) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0xc),0x6163280,'\x01');
    SP::cRelationshipManager::RemoveRelationshipsInvolvingID(piVar3,0);
    piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0xc),0x6163290,'\x01');
    SP::cRelationshipManager::RemoveRelationshipsInvolvingID(piVar3,1);
    uVar5 = SP::cSeaTradeRoutesGfx::AddTradeRibbon((int)this);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}


void __fastcall FUN_005ff850(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  
  piVar2 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x14),0x43b6428,'\x01');
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0x2c))();
    bVar5 = (uVar4 & 4) != 0;
    cVar1 = (**(code **)(*piVar2 + 0x2c))();
    if (bVar5 != (bool)cVar1) {
      (**(code **)(*piVar2 + 0x28))(bVar5);
      (**(code **)(*piVar2 + 0x54))();
    }
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar4 = (**(code **)(*piVar2 + 0x30))(0x5de7b4a);
  if (*(byte *)(param_1 + 0x1a9) != uVar4) {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x14))(0x5de7b4a,0,0);
  }
  return;
}


void __fastcall FUN_005ff940(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x108))(*(undefined4 *)(param_1 + 4));
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    SP::ReadSTLMapT_eastl::map_eastl::pair_unsigned_int_unsigned_int_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::pair_unsigned_int_unsigned_int(*(int **)(param_1 + 0x48));
    piVar1 = *(int **)(param_1 + 0x48);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = *(int **)(param_1 + 0x4c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = *(int **)(param_1 + 0x50);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar2 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
  iVar3 = iVar2 >> 0x1f;
  if (iVar2 / 0x58 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      eastl::vector_SP::cPoliticalZone_eastl::sp_vector_allocator_::set_capacity((int *)(*(int *)(param_1 + 0x24) + iVar3));
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x58;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) / 0x58));
  }
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(param_1 + 8),'\x01');
  return;
}


