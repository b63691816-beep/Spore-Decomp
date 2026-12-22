// [PDB] SP::cCulturalProjectile::Write - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCulturalProjectile *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cCulturalProjectile::Write - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCulturalProjectile *; SP::cIObjectDatabaseOStream *)
void * __cdecl __thiscall SP::cCulturalProjectile::Write(int *param_1,int *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0079f640(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cICBM::AsInterface - see headers/SP/cICBM.h
// [PDB] authentic signature: thiscall void * (this: SP::cICBM *; EA::COM::InterfaceId)
// [PDB] SP::cICBM::AsInterface - see headers/SP/cICBM.h
// [PDB] authentic signature: thiscall void * (this: SP::cICBM *; EA::COM::InterfaceId)
void * __thiscall __thiscall SP::cICBM::AsInterface(void *this,void *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(param_2,*(int **)((int)this + 4),param_1);
  FUN_01023030(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// [PDB] SP::cBallisticLocomotion::CalculateFiringVelocity - see headers/SP/cBallisticLocomotion.h
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, float, cSPVector3 *, cSPVector3)
// [PDB] SP::cBallisticLocomotion::CalculateFiringVelocity - see headers/SP/cBallisticLocomotion.h
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, float, cSPVector3 *, cSPVector3)
void __cdecl __thiscall SP::cBallisticLocomotion::CalculateFiringVelocity(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_0079f7b0((int *)(*param_1 + iVar2));
      iVar2 = iVar2 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  eastl::rbtree_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_0_1_::reset(param_1,0);
  return;
}

// [PDB] SP::cBallisticLocomotion::CalculateFiringVelocity - see headers/SP/cBallisticLocomotion.h
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, float, cSPVector3 *, cSPVector3)
// [PDB] SP::cBallisticLocomotion::CalculateFiringVelocity - see headers/SP/cBallisticLocomotion.h
// [PDB] authentic signature: near_c bool8 (cSPVector3, cSPVector3, float, cSPVector3 *, cSPVector3)
int * __thiscall __thiscall SP::cBallisticLocomotion::CalculateFiringVelocity(void *this,int *param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    uVar4 = (param_1[1] - (int)piVar1) / 0x14;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x14) < uVar4) {
      iVar6 = FUN_0079ae00(uVar4,piVar1,(int *)param_1[1]);
      anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar3);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar4 * 0x14;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar4 * 0x14;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x14;
    if (uVar5 < uVar4) {
      SP::cCulturalProjectile::Write(piVar1,piVar1 + uVar5 * 5,pvVar2);
      param_1 = (int *)piVar7[1];
      anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft((int *)&param_1,
                   (int *)(*piVar7 + ((*(int *)((int)this + 4) - *(int *)this) / 0x14) * 0x14),
                   param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x14;
      return this;
    }
    piVar7 = SP::cCulturalProjectile::Write(piVar1,(int *)param_1[1],pvVar2);
    anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(piVar7,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x14;
  }
  return this;
}

// [PDB] SP::cFlakProjectile::AddRef - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall int (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::AddRef - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall int (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::AddRef(void *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)piVar1 - iVar2) / 0x14) < param_1) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    eastl::fixed_vector_allocator_8_64_4_0_1_::deallocate(this,piVar1,(void *)(param_1 - ((int)piVar1 - iVar2) / 0x14),local_20);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  eastl::rb_base_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_1_eastl::rbtree_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_0_1_::rb_base_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_1_eastl::rbtree_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_0_1(this,(void *)(iVar2 + param_1 * 0x14),piVar1);
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cDefaultToolProjectile::Init - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultToolProjectile *; SP::cSPSpaceToolData *, int, int, float, SP::cCombatant::eDamageType, float)
// [PDB] SP::cDefaultToolProjectile::Init - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultToolProjectile *; SP::cSPSpaceToolData *, int, int, float, SP::cCombatant::eDamageType, float)
void __thiscall __thiscall SP::cDefaultToolProjectile::Init(void *this,uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *_Src;
  void *_Dst;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x58,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
    LOCK();
    puVar4[1] = 0;
    UNLOCK();
    *puVar4 = &PTR_SP::Audio::cListener::Update;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
  }
  puVar3 = *(undefined4 **)this;
  if (puVar4 != puVar3) {
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)this = puVar4;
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
        (**(code **)*puVar3)(1);
      }
    }
  }
  anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft((void *)(*(int *)this + 0x30),param_1);
  puVar4 = *(undefined4 **)((int)this + 4);
  puVar3 = *(undefined4 **)((int)this + 8);
  SP::cEmpire::PickRandomPersonality(puVar3,puVar3,puVar4);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + ((int)puVar3 - (int)puVar4 >> 4) * -0x10;
  SP::cFlakProjectile::AddRef((int *)((int)this + 0x18),param_2);
  puVar4 = *(undefined4 **)((int)this + 0x18);
  if (puVar4 != *(undefined4 **)((int)this + 0x1c)) {
    do {
      _Src = (void *)puVar4[1];
      _Dst = (void *)*puVar4;
      memcpy(_Dst,_Src,0);
      puVar4[1] = puVar4[1] + ((int)_Src - (int)_Dst >> 1) * -2;
      puVar4 = puVar4 + 5;
    } while (puVar4 != *(undefined4 **)((int)this + 0x1c));
  }
  return;
}

// [PDB] SP::cDefaultToolProjectile::Init - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultToolProjectile *; SP::cSPSpaceToolData *, int, int, float, SP::cCombatant::eDamageType, float)
// [PDB] SP::cDefaultToolProjectile::Init - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultToolProjectile *; SP::cSPSpaceToolData *, int, int, float, SP::cCombatant::eDamageType, float)
void __thiscall __thiscall SP::cDefaultToolProjectile::Init(void *this,uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *_Src;
  void *_Dst;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x58,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
    LOCK();
    puVar4[1] = 0;
    UNLOCK();
    *puVar4 = &PTR_SP::Audio::cListener::Update;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
  }
  puVar3 = *(undefined4 **)this;
  if (puVar4 != puVar3) {
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)this = puVar4;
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
        (**(code **)*puVar3)(1);
      }
    }
  }
  SP::cDefaultToolProjectile::Init((void *)((int)this + 8),param_1,param_2);
  SP::cFlakProjectile::AddRef((int *)((int)this + 0x48),param_2);
  puVar4 = *(undefined4 **)((int)this + 0x48);
  if (puVar4 != *(undefined4 **)((int)this + 0x4c)) {
    do {
      _Src = (void *)puVar4[1];
      _Dst = (void *)*puVar4;
      memcpy(_Dst,_Src,0);
      puVar4[1] = puVar4[1] + ((int)_Src - (int)_Dst >> 1) * -2;
      puVar4 = puVar4 + 5;
    } while (puVar4 != *(undefined4 **)((int)this + 0x4c));
  }
  anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft((void *)(*(int *)this + 0x30),param_1);
  return;
}

// [PDB] SP::cStraightLineLocomotion::AddRef - see headers/SP/cStraightLineLocomotion.h
// [PDB] authentic signature: thiscall int (this: SP::cStraightLineLocomotion *; void)
// [PDB] SP::cStraightLineLocomotion::AddRef - see headers/SP/cStraightLineLocomotion.h
// [PDB] authentic signature: thiscall int (this: SP::cStraightLineLocomotion *; void)
void __thiscall __thiscall SP::cStraightLineLocomotion::AddRef(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213ca0;
  local_c = ExceptionList;
  uVar8 = 0;
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(&local_20,*(uint *)((int)this + 0x20));
  FUN_007a0b90(&local_20,param_1);
  iVar2 = (int)local_1c - (int)local_20 >> 0x1f;
  iVar7 = ((int)local_1c - (int)local_20) / 0x14 + iVar2;
  if (iVar7 != iVar2) {
    puVar1 = (undefined4 *)((int)this + 0x10);
    local_24 = local_20;
    do {
      puVar4 = *(undefined4 **)((int)this + 0x18);
      puVar6 = puVar1;
      if (puVar4 == (undefined4 *)0x0) {
do {
        puVar6 = puVar1;
      }
      else {
        do {
          if ((int)puVar4[4] < (int)uVar8) {
            puVar5 = (undefined4 *)*puVar4;
          }
          else {
            puVar5 = (undefined4 *)puVar4[1];
            puVar6 = puVar4;
          }
          puVar4 = puVar5;
        } while (puVar5 != (undefined4 *)0x0);
} while ((puVar6 == puVar1) || ((int)uVar8 < (int)puVar6[4]));
      }
      if (puVar6 != (undefined4 *)((int)this + 0x10)) {
        FUN_007a0c50(param_1,local_24);
      }
      local_24 = local_24 + 5;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(iVar7 - iVar2));
  }
  piVar3 = local_20;
  local_4 = 1;
  anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(local_20,local_1c);
  if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)piVar3);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cDefaultAoEArea::GetClassId - see headers/SP/cDefaultAoEArea.h
// [PDB] authentic signature: thiscall EA::COM::ClassId (this: const SP::cDefaultAoEArea *; void)
// [PDB] SP::cDefaultAoEArea::GetClassId - see headers/SP/cDefaultAoEArea.h
// [PDB] authentic signature: thiscall EA::COM::ClassId (this: const SP::cDefaultAoEArea *; void)
void __thiscall __thiscall SP::cDefaultAoEArea::GetClassId(void *this,int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_2c;
  int local_28;
  int local_24;
  int local_1c;
  int local_18;
  undefined2 local_14;
  undefined2 local_12;
  int *local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  pvStack_c = ExceptionList;
  puVar2 = *(undefined4 **)this;
  if ((int)(puVar2[0xd] - puVar2[0xc]) / 0x14 < 1) {
    ExceptionList = &pvStack_c;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      ExceptionList = &pvStack_c;
      *(undefined4 *)this = 0;
      LOCK();
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar2)(1);
      }
    }
  }
  else {
    ExceptionList = &pvStack_c;
    FUN_00735dd0(puVar2 + 2,(uint *)(param_1 + 8));
    FUN_0071f7e0((void *)(*(int *)this + 0x1c),
                 (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c);
    local_24 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
    if (0 < local_24) {
      local_28 = 0;
      local_2c = 0;
      do {
        piVar4 = (int *)(*(int *)((int)this + 0x48) + local_28);
        iVar7 = *(int *)(param_1 + 0x1c) + local_2c;
        piVar6 = (int *)(*(int *)(*(int *)this + 0x1c) + local_2c);
        piVar6[4] = *(int *)(iVar7 + 0x10);
        FUN_00719170(piVar6 + 5,(int *)(iVar7 + 0x14));
        piVar1 = piVar6 + 0x11;
        if (piVar1 != (int *)(iVar7 + 0x44)) {
          FUN_004772a0(piVar1,(void *)*piVar1,(undefined4 *)piVar6[0x12]);
          FUN_0042d020(piVar1,*(undefined4 **)(iVar7 + 0x44),*(undefined4 **)(iVar7 + 0x48));
        }
        iVar7 = *piVar4;
        iVar5 = piVar4[1] - iVar7 >> 1;
        if (iVar5 != 0) {
          local_14 = 2;
          local_12 = 2;
          local_10 = (int *)0x0;
          local_4 = 0;
          local_1c = iVar5;
          local_18 = iVar7;
          FUN_007201d0(&local_1c,piVar6);
          local_4 = 0xffffffff;
          if (local_10 != (int *)0x0) {
            (**(code **)(*local_10 + 4))();
          }
        }
        local_2c = local_2c + 0x8c;
        local_28 = local_28 + 0x14;
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
  }
  puVar3 = (undefined4 *)FUN_007a1400((void *)((int)this + 8),param_1);
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar3 != puVar2) {
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)((int)this + 4) = puVar3;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      LOCK();
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar2)(1);
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений SP::cStraightLineLocomotion (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall SP::cStraightLineLocomotion::_scalar_deleting_destructor(int *param_1)

{
  void *this;
  void *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *local_14c;
  uint local_144;
  int local_13c;
  int local_138;
  undefined4 *puStack_130;
  int iStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 *local_120;
  int local_11c;
  int *local_118;
  int *local_114;
  undefined4 local_110;
  void *local_104;
  undefined4 *local_100;
  int local_fc;
  undefined4 *local_f8;
  undefined4 *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  int local_c;
  
  puStack_10 = &LAB_01213d65;
  pvStack_14 = ExceptionList;
  local_118 = (int *)0x0;
  local_114 = (int *)0x0;
  local_110 = 0;
  local_c = 0;
  ExceptionList = &pvStack_14;
  FUN_007a0b90(&local_118,param_1);
  local_88 = (undefined4 *)0x0;
  local_84 = (undefined4 *)0x0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 4;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_2c = 4;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_f8 = (undefined4 *)0x0;
  local_f4 = (undefined4 *)0x0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_c4 = 4;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_9c = 4;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_138 = ((int)local_114 - (int)local_118) / 0x14;
  local_c._0_1_ = 2;
  FUN_007a1100(param_1,local_138 * 2);
  if (local_138 != 0) {
    local_13c = 0;
    local_14c = local_118;
    do {
      this_00 = (void *)(local_13c + *param_1);
      this = (void *)((int)this_00 + 0x14);
      anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(this_00,local_14c[1] - *local_14c >> 3);
      anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(this,local_14c[1] - *local_14c >> 3);
      local_144 = 0;
      uVar4 = local_14c[1] - *local_14c >> 3;
      if (uVar4 != 0) {
        do {
          iVar1 = *local_14c + local_144 * 8;
          FUN_007a1f40(local_104,*(int *)(*local_14c + local_144 * 8),&local_88,&local_f8);
          if (local_88 != (undefined4 *)0x0) {
            local_11c = *(int *)(iVar1 + 4);
            piVar5 = local_88 + 1;
            local_120 = local_88;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            local_c._0_1_ = 3;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_88;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = local_11c;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_120);
            }
            local_c._0_1_ = 2;
            if (local_120 != (undefined4 *)0x0) {
              piVar3 = local_120 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*local_120)(1);
              }
            }
          }
          if (local_84 != (undefined4 *)0x0) {
            local_fc = *(int *)(iVar1 + 4);
            piVar5 = local_84 + 1;
            local_100 = local_84;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 4);
            local_c._0_1_ = 4;
            if (piVar3 < *(int **)((int)this_00 + 8)) {
              *(int **)((int)this_00 + 4) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_84;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = local_fc;
              }
            }
            else {
              FUN_0079f4e0(this_00,piVar3,(int *)&local_100);
            }
            local_c._0_1_ = 2;
            if (local_100 != (undefined4 *)0x0) {
              piVar3 = local_100 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*local_100)(1);
              }
            }
          }
          if (local_f8 != (undefined4 *)0x0) {
            iStack_12c = *(int *)(iVar1 + 4);
            piVar5 = local_f8 + 1;
            puStack_130 = local_f8;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 0x18);
            local_c._0_1_ = 5;
            if (piVar3 < *(int **)((int)this_00 + 0x1c)) {
              *(int **)((int)this_00 + 0x18) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_f8;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = iStack_12c;
              }
            }
            else {
              FUN_0079f4e0(this,piVar3,(int *)&puStack_130);
            }
            local_c._0_1_ = 2;
            if (puStack_130 != (undefined4 *)0x0) {
              piVar3 = puStack_130 + 1;
              LOCK();
              iVar2 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar2 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*puStack_130)(1);
              }
            }
          }
          if (local_f4 != (undefined4 *)0x0) {
            iStack_124 = *(int *)(iVar1 + 4);
            piVar5 = local_f4 + 1;
            puStack_128 = local_f4;
            LOCK();
            *piVar5 = *piVar5 + 1;
            UNLOCK();
            piVar3 = *(int **)((int)this_00 + 0x18);
            local_c._0_1_ = 6;
            if (piVar3 < *(int **)((int)this_00 + 0x1c)) {
              *(int **)((int)this_00 + 0x18) = piVar3 + 2;
              if (piVar3 != (int *)0x0) {
                *piVar3 = (int)local_f4;
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
                piVar3[1] = iStack_124;
              }
            }
            else {
              FUN_0079f4e0(this,piVar3,(int *)&puStack_128);
            }
            local_c._0_1_ = 2;
            if (puStack_128 != (undefined4 *)0x0) {
              piVar3 = puStack_128 + 1;
              LOCK();
              iVar1 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar3 = 1;
                UNLOCK();
                (**(code **)*puStack_128)(1);
              }
            }
          }
          local_144 = local_144 + 1;
        } while (local_144 < uVar4);
      }
      local_13c = local_13c + 0x28;
      local_14c = local_14c + 5;
      local_138 = local_138 + -1;
    } while (local_138 != 0);
  }
  local_c._0_1_ = 1;
  FUN_0079aeb0((int *)&local_f8);
  local_c = (uint)local_c._1_3_ << 8;
  FUN_0079aeb0((int *)&local_88);
  piVar3 = local_118;
  local_c = 7;
  anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(local_118,local_114);
  if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)piVar3);
  }
  ExceptionList = pvStack_14;
  return;
}

// [PDB] SP::cDefaultBeamProjectile::Fire - see headers/SP/cDefaultBeamProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectile *; SP::cCombatant *, const cSPVector3 *)
// [PDB] SP::cDefaultBeamProjectile::Fire - see headers/SP/cDefaultBeamProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectile *; SP::cCombatant *, const cSPVector3 *)
void __thiscall SP::cDefaultBeamProjectile::Fire(void)

{
  DAT_015ddc84 = 0;
  return;
}

// [PDB] SP::cDefaultBeamProjectile::Fire - see headers/SP/cDefaultBeamProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectile *; SP::cCombatant *, const cSPVector3 *)
// [PDB] SP::cDefaultBeamProjectile::Fire - see headers/SP/cDefaultBeamProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cDefaultBeamProjectile *; SP::cCombatant *, const cSPVector3 *)
undefined4 * __fastcall __thiscall SP::cDefaultBeamProjectile::Fire(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213de8;
  local_c = ExceptionList;
  local_4 = 0;
  DAT_015ddc84 = param_1;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  FUN_006de2a0();
  ExceptionList = local_c;
  return param_1;
}

// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений SP::cCulturalProjectile (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __fastcall __thiscall SP::cCulturalProjectile::_scalar_deleting_destructor(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1[0x15] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x36],param_1[0x37]);
    if (param_1[0x15] != 0) {
      piVar2 = (int *)(param_1[0x15] + 8);
      param_1[0x15] = 0;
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
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
  if (param_1[0x1b] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x40],param_1[0x41]);
    if (param_1[0x1b] != 0) {
      piVar2 = (int *)(param_1[0x1b] + 8);
      param_1[0x1b] = 0;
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
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
  if (param_1[0x18] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x3c],param_1[0x3d]);
    if (param_1[0x18] != 0) {
      piVar2 = (int *)(param_1[0x18] + 8);
      param_1[0x18] = 0;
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
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
  if (param_1[0x19] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x3e],param_1[0x3f]);
    if (param_1[0x19] != 0) {
      piVar2 = (int *)(param_1[0x19] + 8);
      param_1[0x19] = 0;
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
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
  if (param_1[0x1c] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x14))(param_1[0x42],param_1[0x43]);
    if (param_1[0x1c] != 0) {
      piVar2 = (int *)(param_1[0x1c] + 8);
      param_1[0x1c] = 0;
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
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
                    // WARNING: Could not recover jumptable at 0x007a51c4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x34))();
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x54) == 0) {
    FUN_007a52f0((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xd8);
  param_1[1] = *(undefined4 *)((int)this + 0xdc);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x68) == 0) {
    eastl::fill_EA::AutoRefCount_SP::cTurret_EA::AutoRefCount_SP::cTurret((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xd0);
  param_1[1] = *(undefined4 *)((int)this + 0xd4);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 100) == 0) {
    SP::cArtilleryProjectile::Update((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xf8);
  param_1[1] = *(undefined4 *)((int)this + 0xfc);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x60) == 0) {
    FUN_007a5530((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xf0);
  param_1[1] = *(undefined4 *)((int)this + 0xf4);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x6c) == 0) {
    SP::cArtilleryProjectile::Update((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x100);
  param_1[1] = *(undefined4 *)((int)this + 0x104);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x58) == 0) {
    eastl::rbtree_EA::AutoRefCount_SP::cSpatialObject_EA::AutoRefCount_SP::cSpatialObject_eastl::less_EA::AutoRefCount_SP::cSpatialObject_eastl::allocator_eastl::use_self_EA::AutoRefCount_SP::cSpatialObject_0_1_::DoInsertValueImpl((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xe0);
  param_1[1] = *(undefined4 *)((int)this + 0xe4);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x5c) == 0) {
    FUN_007a5410((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0xe8);
  param_1[1] = *(undefined4 *)((int)this + 0xec);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x70) == 0) {
    SP::cArtilleryProjectile::Update((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x108);
  param_1[1] = *(undefined4 *)((int)this + 0x10c);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x84) == 0) {
    SP::cArtilleryProjectile::Explode((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x138);
  param_1[1] = *(undefined4 *)((int)this + 0x13c);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x78) == 0) {
    FUN_007a57d0((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x118);
  param_1[1] = *(undefined4 *)((int)this + 0x11c);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x74) == 0) {
    SP::cArtilleryProjectile::Explode((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x110);
  param_1[1] = *(undefined4 *)((int)this + 0x114);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x94) == 0) {
    SP::cArtilleryProjectile::Explode((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x158);
  param_1[1] = *(undefined4 *)((int)this + 0x15c);
  return;
}

// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Explode - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Explode(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x98) == 0) {
    SP::cArtilleryProjectile::Explode((int)this);
  }
  *param_1 = *(undefined4 *)((int)this + 0x160);
  param_1[1] = *(undefined4 *)((int)this + 0x164);
  return;
}

// [PDB] SP::cSpaceDefenseMissile::Explode - see headers/SP/cSpaceDefenseMissile.h
// [PDB] authentic signature: thiscall void (this: SP::cSpaceDefenseMissile *; void)
// [PDB] SP::cSpaceDefenseMissile::Explode - see headers/SP/cSpaceDefenseMissile.h
// [PDB] authentic signature: thiscall void (this: SP::cSpaceDefenseMissile *; void)
void __thiscall __thiscall SP::cSpaceDefenseMissile::Explode(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_28;
  undefined1 auStack_24 [8];
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  if (*(int *)((int)this + param_1 * 4 + 0x9c) == 0) {
    local_28 = 1;
    ExceptionList = &local_c;
    if (param_1 < 4) {
      ExceptionList = &local_c;
      FUN_00410370(DAT_015fd918,*(undefined4 *)(&DAT_0140f6e0 + param_1 * 4),&local_28);
    }
    iVar1 = local_28;
    piVar3 = (int *)FUN_0067dd50();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))();
    puStack_14 = &DAT_01667bad;
    puStack_1c = &_Src_01667bac;
    puStack_18 = &_Src_01667bac;
    uStack_4 = 0;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x10))
                              (auStack_24,*piVar3 / iVar1 & 0xffff,piVar3[1] / iVar1 & 0xffff,0x15,0
                               ,0xffffffff,0);
    iVar1 = piVar3[1];
    iVar2 = *piVar3;
    (**(code **)(**(int **)((int)this + 0x18) + 0x48))(iVar2,iVar1,"EffectsBuffers");
    if (iVar2 != -1) {
      uVar4 = (**(code **)(**(int **)((int)this + 0x18) + 0x18))(iVar2,iVar1);
      *(undefined4 *)((int)this + param_1 * 4 + 0x9c) = uVar4;
      *(int *)((int)this + param_1 * 8 + 0xac) = iVar2;
      *(int *)((int)this + param_1 * 8 + 0xb0) = iVar1;
    }
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSpaceDefenseMissile::Explode - see headers/SP/cSpaceDefenseMissile.h
// [PDB] authentic signature: thiscall void (this: SP::cSpaceDefenseMissile *; void)
// [PDB] SP::cSpaceDefenseMissile::Explode - see headers/SP/cSpaceDefenseMissile.h
// [PDB] authentic signature: thiscall void (this: SP::cSpaceDefenseMissile *; void)
undefined4 * __thiscall __thiscall SP::cSpaceDefenseMissile::Explode(void *this,byte param_1)

{
  FUN_007a62c0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cPathFollowingLocomotion::Execute - see headers/SP/cPathFollowingLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cPathFollowingLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cPathFollowingLocomotion::Execute - see headers/SP/cPathFollowingLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cPathFollowingLocomotion *; SP::tPhysicsData *)
void __fastcall __thiscall SP::cPathFollowingLocomotion::Execute(int *param_1)

{
  int iVar1;
  
  param_1[2] = 0;
  if (*param_1 == 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(0x14000,"Graphics",0);
    *param_1 = iVar1;
    iVar1 = SP::cMeshSimplifier::Simplify(0x2000,"Graphics",0);
    param_1[1] = iVar1;
  }
  return;
}

// [PDB] SP::cPathFollowingLocomotion::Execute - see headers/SP/cPathFollowingLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cPathFollowingLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cPathFollowingLocomotion::Execute - see headers/SP/cPathFollowingLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cPathFollowingLocomotion *; SP::tPhysicsData *)
void __thiscall SP::cPathFollowingLocomotion::Execute(void)

{
  int *piVar1;
  
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  if (piVar1 != (int *)0x0) {
    SP::cBuildingIndustry::Read(0);
                    // WARNING: Could not recover jumptable at 0x007a837e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}

// [PDB] SP::cFlakProjectile::Update - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Update - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFlakProjectile *; void)
void __thiscall __thiscall SP::cFlakProjectile::Update(void *this,float *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 & 0xff000000;
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 | (int)ROUND(*param_1 * 255.0) << 0x10;
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 | (int)ROUND(param_1[1] * 255.0) << 8;
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 | (int)ROUND(param_1[2] * 255.0);
  return;
}

// [PDB] SP::cFlakProjectile::Update - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFlakProjectile *; void)
// [PDB] SP::cFlakProjectile::Update - see headers/SP/cFlakProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cFlakProjectile *; void)
undefined4 __thiscall __thiscall SP::cFlakProjectile::Update(void *this,int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214218;
  local_c = ExceptionList;
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x168);
  ExceptionList = &local_c;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar1 = FUN_011ef750(*(void **)(param_1 + 0x34),2,0);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x14);
      EnterCriticalSection(lpCriticalSection);
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return extraout_EAX_00 & 0xffffff00;
}

// [PDB] SP::cCulturalProjectile::Update - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCulturalProjectile *; void)
// [PDB] SP::cCulturalProjectile::Update - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCulturalProjectile *; void)
void __thiscall __thiscall SP::cCulturalProjectile::Update(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      puVar2[3] = puVar2[-2];
      puVar2[4] = puVar2[-1];
    }
    FUN_00c50ad0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x14;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_007a89d8;
    }
  }
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar5 * 0x14,"Graphics",0);
LAB_007a89d8:
  puVar3 = (undefined4 *)FUN_00951bb0(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = FUN_00951bb0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 5;
  return;
}

// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
void __thiscall __thiscall SP::cDefaultToolProjectile::Update(void *this,undefined4 param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  undefined4 *this_00;
  int iVar2;
  short *psVar3;
  int iVar4;
  
  if (*(char *)((int)this + 0xc) == '\0') {
    FUN_007a84d0((int)this);
  }
  if (*(char *)((int)this + 0x1c) != '\0') {
    FUN_0088ffa0(*(void **)((int)this + 0x14),*(int *)((int)this + 0x18),0,(int *)0x0);
    *(undefined1 *)((int)this + 0x1c) = 0;
  }
  psVar3 = param_3;
  if (*(int *)((int)this + 8) < 0) {
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    this_00 = *(undefined4 **)((int)this + 0x10);
    iVar2 = *(int *)((int)this + 0x18);
    iVar4 = EA_Text_Layout_GetGlyphs(this_00 + 0x2800,(uint)param_3,(int)psVar3 - (int)(param_3 + 1) >> 1,
                         param_1,param_2,
                         *(int **)(*(int *)(*(int *)((int)this + 0x14) + 0x1c) + 0x10),this_00);
    FUN_007a8a50(this_00,this_00,iVar4,(float *)(iVar2 + 0x224),'\0');
    return;
  }
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  SP::cDefaultToolProjectile::Update(this,(uint)param_3,(int)psVar3 - (int)(param_3 + 1) >> 1,param_1,param_2);
  return;
}

// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
void __thiscall __thiscall SP::cDefaultToolProjectile::Update(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      UNLOCK();
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      piVar2 = (int *)(iVar1 + 0x10);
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
  }
  return;
}

// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
// [PDB] SP::cDefaultToolProjectile::Update - see headers/SP/cDefaultToolProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultToolProjectile *; void)
void __thiscall __thiscall SP::cDefaultToolProjectile::Update(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x4c);
  iVar2 = *(int *)((int)this + 0x58);
  piVar3 = *(int **)((int)this + 0x54);
  if (piVar1 != *(int **)((int)this + 0x5c)) {
    do {
      if (*piVar1 == *param_1) {
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
      if (piVar1 == piVar3) {
        piVar1 = *(int **)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        piVar3 = piVar1 + 0x40;
      }
    } while (piVar1 != *(int **)((int)this + 0x5c));
  }
  return;
}

// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
undefined4 __fastcall __thiscall SP::cCulturalProjectile::Fire(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0121439b;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0xc) != '\0') {
    ExceptionList = &local_c;
    if (*(int *)(param_1 + 0x1c) != 0) {
      piVar5 = (int *)(*(int *)(param_1 + 0x1c) + 8);
      ExceptionList = &local_c;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      piVar5 = (int *)(*(int *)(param_1 + 0x18) + 8);
      *(undefined4 *)(param_1 + 0x18) = 0;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
    SP::BuildEllipticOrbit(param_1 + 0xd4);
    piVar5 = (int *)(param_1 + 0x50);
    *(undefined1 *)(param_1 + 0xc) = 0;
    piVar3 = *(int **)(param_1 + 0x50);
    while (piVar4 = piVar3, piVar4 != piVar5) {
      piVar2 = (int *)piVar4[1];
      piVar3 = (int *)*piVar4;
      iVar1 = *piVar4;
      *piVar2 = iVar1;
      *(int **)(iVar1 + 4) = piVar2;
      *piVar4 = 0;
      piVar4[1] = 0;
      uStack_4 = 0;
      if (piVar4[0xb] != 0) {
        SP::CreateCity(piVar4[0xb]);
      }
      uStack_4 = 0xffffffff;
      if ((int *)piVar4[9] != (int *)0x0) {
        (**(code **)(*(int *)piVar4[9] + 4))();
      }
      *piVar4 = (int)DAT_01634f6c;
      DAT_01634f6c = piVar4;
    }
    FUN_007611f0(*(int *)(param_1 + 0x5c),*(uint *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 100) = 0;
    piVar3 = (int *)*piVar5;
    while (piVar3 != piVar5) {
      piVar4 = (int *)*piVar3;
      piVar3[1] = 0;
      *piVar3 = 0;
      piVar3 = piVar4;
    }
    *(int **)(param_1 + 0x54) = piVar5;
    *piVar5 = (int)piVar5;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_00761110(*(int *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    uVar6 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar6 = FUN_00761110(*(int *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return (uint)ExceptionList & 0xffffff00;
}

// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
bool __thiscall __thiscall SP::cCulturalProjectile::Fire(void *this,undefined4 param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION this_00;
  char cVar1;
  int *piVar2;
  void *unaff_EDI;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120df98;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140fa10);
  local_4 = 0;
  param_2 = 0;
  SP::cCreatureCamera::CalculateCameraToWorldMatrix((void *)((int)this + 0x58),local_14,&param_1);
  if (local_14[0] != *(int *)(*(int *)((int)this + 0x5c) + *(int *)((int)this + 0x60) * 4)) {
    local_4 = 0xffffffff;
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    ExceptionList = local_c;
    return true;
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  param_2 = 0x2f4e681c;
  cVar1 = (**(code **)(*piVar2 + 0xc))(&param_1,0,0,0,0,0);
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = unaff_EDI;
  return cVar1 != '\0';
}

// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
uint __fastcall __thiscall SP::cCulturalProjectile::Fire(int *param_1)

{
  uint uVar1;
  undefined4 uStack00000008;
  uint local_8 [2];
  
  uStack00000008 = 0;
  SP::cCreatureCamera::CalculateCameraToWorldMatrix(param_1 + 0x16,local_8,(uint *)&stack0x00000004);
  if (local_8[0] == *(uint *)(param_1[0x17] + param_1[0x18] * 4)) {
    return local_8[0] & 0xffffff00;
  }
  if (*(int *)(local_8[0] + 0xc) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x68))(*(int *)(local_8[0] + 0xc) + 8);
    return uVar1;
  }
  uVar1 = (**(code **)(*param_1 + 0x68))(0);
  return uVar1;
}

// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
void __thiscall __thiscall SP::cCulturalProjectile::Fire(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 local_50 [3];
  int local_44 [14];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012143c0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x98),(uint *)&DAT_0140fa10);
  uVar1 = param_1;
  local_4 = 0;
  iVar2 = FUN_011e23a0(*(int *)(param_1 + 0x18));
  ppuVar3 = (undefined **)0x0;
  if (0 < iVar2) {
    do {
      local_44[3] = 0;
      local_44[4] = 0;
      local_44[5] = 0;
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[2] = 0;
      _eh_vector_constructor_iterator_(local_44 + 6,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
      local_44[6] = 0;
      local_44[7] = 1;
      local_4._0_1_ = 1;
      FUN_011e28e0(*(void **)(uVar1 + 0x18),ppuVar3,local_44);
      local_4 = (uint)local_4._1_3_ << 8;
      if (local_44[0] == 0x20003) {
        _eh_vector_destructor_iterator_(local_44 + 6,8,4,anonymous_namespace_::ParsePaintUnsigned);
        SP::BuildCruisePath((void *)((int)this + 0x78),local_50,&param_1);
        break;
      }
      _eh_vector_destructor_iterator_(local_44 + 6,8,4,anonymous_namespace_::ParsePaintUnsigned);
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
    } while ((int)ppuVar3 < iVar2);
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x98));
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
uint __thiscall __thiscall SP::cCulturalProjectile::Fire(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_EBP;
  int unaff_retaddr;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  puStack_8 = &LAB_012143e0;
  local_c = ExceptionList;
  if (*param_1 == 0) {
    return (uint)ExceptionList & 0xffffff00;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_0068f4d0();
  piVar5 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    SP::CreateCity((int)piVar5);
  }
  uVar4 = (**(code **)(*piVar3 + 0x10))();
  if ((char)uVar4 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    if (unaff_retaddr != 0) {
      uVar4 = SP::CreateCity(unaff_retaddr);
    }
    ExceptionList = pvStack_10;
    return uVar4 & 0xffffff00;
  }
  iVar6 = *(int *)((int)this + 4);
  if (iVar6 != 0) {
    *(undefined4 *)((int)this + 4) = 0;
    SP::CreateCity(iVar6);
  }
  SP::cDefaultToolProjectile::Update(this,*piVar1);
  uStack_1c = *(undefined4 *)(*(int *)this + 0x18);
  uStack_14 = *(undefined4 *)(*(int *)this + 0x20);
  uStack_18 = 0x2f4e681c;
  piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 8) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar3 = *(int **)((int)this + 0xc);
  piVar1 = (int *)((int)this + 0xc);
  if (piVar3 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar3 + 4))();
  }
  (**(code **)(*piVar5 + 0x10))(&uStack_1c,piVar1,(undefined4 *)((int)this + 8),0,0,0,0,0);
  if ((int *)*piVar1 != (int *)0x0) {
    iVar6 = (**(code **)(*(int *)*piVar1 + 0xc))(0x3a212ac);
    if (iVar6 != 0) {
      iVar6 = cSPUIPieMenu::disjoin_items(iVar6);
      FUN_006913c0(unaff_EBP,iVar6);
    }
  }
  if (unaff_EBP != (undefined4 *)0x0) {
    SP::cCity::ExpandWalls((int)unaff_EBP);
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if (unaff_EBP != puVar2) {
    if (unaff_EBP != (undefined4 *)0x0) {
      SP::cCity::ExpandWalls((int)unaff_EBP);
    }
    *(undefined4 **)((int)this + 4) = unaff_EBP;
    if (puVar2 != (undefined4 *)0x0) {
      SP::CreateCity((int)puVar2);
    }
  }
  if (unaff_EBP != (undefined4 *)0x0) {
    SP::CreateCity((int)unaff_EBP);
  }
  unaff_EBP[6] = 0x80000000;
  *unaff_EBP = &LAB_007aa8d0;
  unaff_EBP[1] = this;
  iVar6 = SP::cCity::GetSuperweaponTargetPoint((int)unaff_EBP);
  if (unaff_EBP != (undefined4 *)0x0) {
    iVar6 = SP::CreateCity((int)unaff_EBP);
  }
  ExceptionList = &param_1;
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}

// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
void __fastcall __thiscall SP::cCulturalProjectile::Fire(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *this;
  
  this = param_1 + 1;
  iVar2 = 4;
  do {
    if (*this == 0) goto LAB_007aba76;
    if ((this[1] == 0) || (iVar1 = SP::cCity::ExpandWalls(this[1]), iVar1 - 7U < 2)) {
      SP::BuildStraightProjectilePath((void *)*param_1,this);
    }
    iVar1 = *this;
    while (iVar1 == 0) {
LAB_007aba76:
      if ((int *)param_1[0x13] == (int *)param_1[0x17]) break;
      SP::cCulturalProjectile::Fire(this,(int *)param_1[0x13]);
      if (param_1[0x13] + 4 == param_1[0x15]) {
        if (param_1[0x14] != 0) {
          SP::cMeshSimplifier::Simplify(param_1[0x14]);
        }
        iVar1 = param_1[0x16];
        param_1[0x16] = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        param_1[0x14] = iVar1;
        param_1[0x15] = iVar1 + 0x100;
        param_1[0x13] = param_1[0x14];
      }
      else {
        param_1[0x13] = param_1[0x13] + 4;
      }
      iVar1 = *this;
    }
    this = this + 4;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}

// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
void __thiscall __thiscall SP::cCulturalProjectile::Fire(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_10 [4];
  
  FUN_007a98b0(local_10,*(int **)((int)this + 0x4c),*(int **)((int)this + 0x50),
               *(int **)((int)this + 0x54),*(undefined4 **)((int)this + 0x58),
               *(int **)((int)this + 0x5c));
  if (local_10[0] != *(undefined4 **)((int)this + 0x5c)) {
    *local_10[0] = *param_1;
    return;
  }
  puVar1 = *(undefined4 **)((int)this + 0x5c);
  if (puVar1 + 1 == *(undefined4 **)((int)this + 100)) {
    SP::BuildCruisePath((void *)((int)this + 0x44),param_1);
  }
  else {
    *(undefined4 **)((int)this + 0x5c) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  return;
}

// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
undefined4 * __thiscall SP::cCulturalProjectile::Fire(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  SP::BuildEllipticOrbit(param_1,(undefined4 *)*param_2,param_2[1],(undefined4 *)param_2[2],
               (undefined4 *)param_2[3],(undefined4 *)*param_3);
  return param_1;
}

// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
undefined4 * __cdecl __thiscall SP::cCulturalProjectile::Fire(undefined4 *param_1,undefined4 *param_2)

{
  SP::BuildEllipticOrbit(param_1,param_2);
  return param_1;
}

// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
// [PDB] SP::cCulturalProjectile::Fire - see headers/SP/cCulturalProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalProjectile *; SP::cCivilization *, SP::cVehicle *, SP::cSPSpaceToolData *, SP::cCombatant *, cSPVector3 *, float, bool8, bool8)
undefined4 * __thiscall __thiscall SP::cCulturalProjectile::Fire(void *this,byte param_1)

{
  FUN_007ab2f0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cResourceProjectile::Fire - see headers/SP/cResourceProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cResourceProjectile *; SP::cCivilization *, SP::cCommodityNode *, const cSPVector3 *, float)
// [PDB] SP::cResourceProjectile::Fire - see headers/SP/cResourceProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cResourceProjectile *; SP::cCivilization *, SP::cCommodityNode *, const cSPVector3 *, float)
void __thiscall SP::cResourceProjectile::Fire(undefined4 *param_1)

{
  undefined4 local_10 [4];
  
  SP::cCulturalProjectile::Fire(local_10,(undefined4 *)*param_1);
  return;
}

// [PDB] SP::cResourceProjectile::Fire - see headers/SP/cResourceProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cResourceProjectile *; SP::cCivilization *, SP::cCommodityNode *, const cSPVector3 *, float)
// [PDB] SP::cResourceProjectile::Fire - see headers/SP/cResourceProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cResourceProjectile *; SP::cCivilization *, SP::cCommodityNode *, const cSPVector3 *, float)
undefined4 * __fastcall __thiscall SP::cResourceProjectile::Fire(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_012144a3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140fad0;
  param_1[1] = &PTR_LAB_0140fac8;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_4 = 3;
  uStack_3 = 0;
  FUN_009222a0(param_1 + 8,(char *)0x0,'\x01');
  puVar1 = param_1 + 0x14;
  param_1[0x15] = puVar1;
  *puVar1 = puVar1;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x40000000;
  param_1[0x18] = 1;
  param_1[0x17] = &DAT_0154df28;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = 0x40000000;
  param_1[0x20] = 1;
  param_1[0x1f] = &DAT_0154df28;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  local_4 = 7;
  FUN_009222a0(param_1 + 0x26,(char *)0x0,'\x01');
  param_1[0x32] = 10;
  param_1[0x33] = 0;
  _local_4 = CONCAT31(uStack_3,8);
  param_1[0x34] = 0;
  FUN_007ac0f0(param_1 + 0x35);
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cResourceProjectile::Fire - see headers/SP/cResourceProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cResourceProjectile *; SP::cCivilization *, SP::cCommodityNode *, const cSPVector3 *, float)
// [PDB] SP::cResourceProjectile::Fire - see headers/SP/cResourceProjectile.h
// [PDB] authentic signature: thiscall void (this: SP::cResourceProjectile *; SP::cCivilization *, SP::cCommodityNode *, const cSPVector3 *, float)
undefined4 * __thiscall SP::cResourceProjectile::Fire(void)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x148,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = SP::cResourceProjectile::Fire(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// [PDB] SP::cDefaultAoEArea::Update - see headers/SP/cDefaultAoEArea.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultAoEArea *; void)
// [PDB] SP::cDefaultAoEArea::Update - see headers/SP/cDefaultAoEArea.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultAoEArea *; void)
int * __thiscall __thiscall SP::cDefaultAoEArea::Update(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  void *local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = this;
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_10 = (void *)0x0;
  pvVar6 = (void *)0x0;
  piVar5 = (int *)0x0;
  param_2 = 0x2f4e681c;
  local_4 = 0;
  cVar2 = (**(code **)(*piVar3 + 0xc))(&param_1,&local_10,0,0,0,0);
  puVar1 = puStack_8;
  if (cVar2 == '\0') {
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x94) == 0) goto LAB_007ac824;
    iVar4 = *(int *)((int)this + 0x10);
  }
  else {
    iVar4 = piVar5[6];
    if (((uint)puStack_8 & 8) == 0) {
      SP::cCityWalls::UpdateDome(5,(int)piVar5);
    }
  }
  if (iVar4 != 0) {
    piVar3 = SP::cResourceProjectile::Fire(this,(int *)&stack0xffffffec,piVar5,iVar4,(uint)puVar1,1);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
    ExceptionList = pvVar6;
    return piVar3;
  }
LAB_007ac824:
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  ExceptionList = pvVar6;
  return (int *)0x0;
}

// [PDB] SP::cDefaultAoEArea::Update - see headers/SP/cDefaultAoEArea.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultAoEArea *; void)
// [PDB] SP::cDefaultAoEArea::Update - see headers/SP/cDefaultAoEArea.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultAoEArea *; void)
int * __thiscall __thiscall SP::cDefaultAoEArea::Update(void *this,undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int aiStack_14 [3];
  int *piStack_8;
  
  piStack_8 = (int *)0x7ac858;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piStack_8 = (int *)0x0;
  aiStack_14[2] = 0;
  aiStack_14[1] = 0;
  aiStack_14[0] = 0;
  param_2 = 0x2f4e681c;
  cVar1 = (**(code **)(*piVar2 + 0xc))(&param_1,0);
  if (cVar1 == '\0') {
    return (int *)0x0;
  }
  piVar2 = SP::cResourceProjectile::Fire(this,aiStack_14,(int *)0x0,*(int *)((int)this + 0x14),(uint)piStack_8,0);
  if (piVar2 == (int *)0x0) {
    piStack_8 = (int *)0x0;
  }
  else {
    piStack_8 = piVar2 + -2;
  }
  SP::cCulturalProjectile::Fire((void *)((int)this + 0xd4),&piStack_8);
  return piVar2;
}

// [PDB] SP::cDefaultAoEArea::Update - see headers/SP/cDefaultAoEArea.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultAoEArea *; void)
// [PDB] SP::cDefaultAoEArea::Update - see headers/SP/cDefaultAoEArea.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultAoEArea *; void)
void __thiscall __thiscall SP::cDefaultAoEArea::Update(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *this_00;
  int *piVar6;
  int *local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  do {
    this_00 = (int *)0x0;
    do {
      iVar5 = *param_1;
      if (iVar5 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar5 + 8;
      }
      if (((*(byte *)(iVar2 + 4) & 1) != 0) || (this_00 != (int *)0x0)) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = iVar5 + 8;
        }
        if (((*(byte *)(iVar5 + 4) & 1) == 0) &&
           (FUN_007a98b0(&local_10,*(int **)((int)this + 0x4c),*(int **)((int)this + 0x50),
                         *(int **)((int)this + 0x54),*(undefined4 **)((int)this + 0x58),
                         *(int **)((int)this + 0x5c)), local_10 != *(int **)((int)this + 0x5c))) {
          SP::cCulturalProjectile::Fire(this_00,local_10);
          FUN_007ac480((void *)((int)this + 0x44),(int *)&local_10,(int)local_10,local_c,local_8,
                       local_4);
          FUN_007aafc0(*(void **)this,this_00);
        }
        return;
      }
      uVar4 = 0;
      piVar3 = (int *)((int)this + 4);
      piVar6 = this_00;
      do {
        piVar1 = piVar3;
        if ((*piVar3 != 0) && (this_00 = piVar3, piVar1 = piVar6, *piVar3 == iVar5)) break;
        this_00 = piVar1;
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 4;
        piVar6 = this_00;
      } while (uVar4 < 4);
      if (this_00 == (int *)0x0) {
        uVar4 = *(int *)((int)this + 0x70) + 1;
        this_00 = (int *)(*(int *)((int)this + 0x70) * 0x10 + 4 + (int)this);
        *(uint *)((int)this + 0x70) = uVar4;
        if (3 < uVar4) {
          *(undefined4 *)((int)this + 0x70) = 0;
        }
      }
    } while ((*this_00 == 0) || (FUN_007aafc0(*(void **)this,this_00), *this_00 == 0));
  } while( true );
}

// [PDB] SP::cDefaultAoEArea::Update - see headers/SP/cDefaultAoEArea.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultAoEArea *; void)
// [PDB] SP::cDefaultAoEArea::Update - see headers/SP/cDefaultAoEArea.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultAoEArea *; void)
int * __thiscall __thiscall SP::cDefaultAoEArea::Update(void *this,int param_1,int param_2,int *param_3,uint param_4)

{
  void *this_00;
  int *piVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012144f2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((*(byte *)(param_3 + 1) & 1) == 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)this + 0x34))(param_3);
  }
  piVar2 = (int *)0x0;
  this_00 = (void *)SP::cMeshSimplifier::Simplify(0x20,"Graphics",0);
  uStack_4 = 0;
  if (this_00 != (void *)0x0) {
    piVar2 = FUN_00765f10(this_00,(undefined4 *)param_3[7]);
  }
  uStack_4 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)();
  }
  piVar2[6] = *param_3;
  piVar2[2] = param_1;
  piVar2[3] = 0x2f4e681c;
  uStack_4 = 1;
  piVar2[4] = param_2;
  piVar1 = FUN_007ac600(this,piVar2,param_4);
  uStack_4 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  ExceptionList = pvStack_c;
  return piVar1;
}

// [PDB] SP::cDefaultBeamProjectile::Update - see headers/SP/cDefaultBeamProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultBeamProjectile *; void)
// [PDB] SP::cDefaultBeamProjectile::Update - see headers/SP/cDefaultBeamProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultBeamProjectile *; void)
void __cdecl __thiscall SP::cDefaultBeamProjectile::Update(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
      *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
    }
    param_3 = param_3 + 8;
  }
  return;
}

// [PDB] SP::cDefaultBeamProjectile::Update - see headers/SP/cDefaultBeamProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultBeamProjectile *; void)
// [PDB] SP::cDefaultBeamProjectile::Update - see headers/SP/cDefaultBeamProjectile.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cDefaultBeamProjectile *; void)
void __cdecl __thiscall SP::cDefaultBeamProjectile::Update(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    param_1[5] = param_3[5];
    param_1[6] = param_3[6];
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_3 + 7);
  }
  return;
}

