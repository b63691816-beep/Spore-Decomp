// [PDB] SP::cEmpire::AsInterface - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void * (this: SP::cEmpire *; EA::COM::InterfaceId)
// [PDB] SP::cEmpire::AsInterface - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void * (this: SP::cEmpire *; EA::COM::InterfaceId)
void __cdecl __thiscall SP::cEmpire::AsInterface(int param_1)

{
  int iVar1;
  undefined4 local_50;
  undefined *local_4c;
  undefined *local_48;
  undefined *local_44;
  undefined *local_3c;
  undefined *local_38;
  undefined *local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f7b8;
  local_c = ExceptionList;
  iVar1 = param_1 * 0x44;
  local_50 = 0;
  local_4c = &_Src_01667bac;
  local_48 = &_Src_01667bac;
  local_44 = &DAT_01667bad;
  local_3c = &_Src_01667bac;
  local_38 = &_Src_01667bac;
  local_34 = &DAT_01667bad;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_f = 0;
  local_e = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_006ff100(&DAT_01624710 + iVar1,&local_50);
  local_4 = 0xffffffff;
  SP::cSPCreatureNestMission::Init((int)&local_50);
  FUN_0047d240(&DAT_01624714 + iVar1,0);
  FUN_0047d240(&DAT_01624724 + iVar1,0);
  FUN_006fc540(&DAT_01624734 + iVar1,0);
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cEmpire::GetSpecies - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall const SP::cSpeciesProfile * (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::GetSpecies - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall const SP::cSpeciesProfile * (this: SP::cEmpire *; void)
int __thiscall __thiscall SP::cEmpire::GetSpecies(void *this,float *param_1,undefined4 *param_2)

{
  float *pfVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  float local_18 [4];
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_01628c38 != '\0') {
    return 0x180;
  }
  local_18[0] = *param_1;
  local_18[2] = param_1[2];
  local_18[1] = param_1[1];
  local_18[3] = (float)*param_2;
  local_8 = param_2[1];
  bVar3 = 0;
  local_4 = param_2[2];
  uVar4 = 0;
  do {
    iVar2 = *(int *)((int)&DAT_01534e4c + uVar4);
    pfVar1 = (float *)((int)this + iVar2 * 0x28);
    if (((uint)(*(float *)((int)this + iVar2 * 0x28 + 8) *
                local_18[*(int *)((int)this + iVar2 * 0x28 + 0x20)] +
                pfVar1[1] * local_18[*(int *)((int)this + iVar2 * 0x28 + 0x18)] +
                *pfVar1 * local_18[*(int *)((int)this + iVar2 * 0x28 + 0x10)] + pfVar1[3]) &
        0x80000000) == 0) {
      bVar3 = 1;
      break;
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x18);
  return (-(uint)bVar3 & 0xfffffec0) + 0x180;
}

// [PDB] SP::cEmpire::Read - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cEmpire::Read - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; SP::cIObjectDatabaseIStream *)
void * __cdecl __thiscall SP::cEmpire::Read(ushort *param_1,ushort *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00429370(param_3,param_1);
    param_1 = param_1 + 0x3e;
    param_3 = (void *)((int)param_3 + 0x7c);
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cEmpire::HasColonizedStar - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cEmpire *; const SP::cStarRecord *)
// [PDB] SP::cEmpire::HasColonizedStar - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cEmpire *; const SP::cStarRecord *)
void __fastcall __thiscall SP::cEmpire::HasColonizedStar(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  void **ppvVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f7db;
  pvStack_c = ExceptionList;
  iVar10 = 0;
  iVar12 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  ExceptionList = &pvStack_c;
  ppvVar8 = &pvStack_c;
  if (0 < iVar12) {
    do {
      ExceptionList = ppvVar8;
      SP::cMeshSimplifier::Simplify(*(int *)(*(int *)(param_1 + 0x18) + iVar10 * 4));
      iVar10 = iVar10 + 1;
      ppvVar8 = ExceptionList;
    } while (iVar10 < iVar12);
  }
  pvVar1 = *(void **)(param_1 + 0x1c);
  pvVar2 = *(void **)(param_1 + 0x18);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar12 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
  iVar10 = 0;
  if (0 < iVar12) {
    do {
      eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(*(uint *)(*(int *)(param_1 + 0x68) + iVar10 * 4));
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar12);
  }
  pvVar1 = *(void **)(param_1 + 0x6c);
  pvVar2 = *(void **)(param_1 + 0x68);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar12 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2;
  iVar10 = 0;
  if (0 < iVar12) {
    do {
      FUN_00762a30(*(int **)(*(int *)(param_1 + 0x40) + iVar10 * 4));
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar12);
  }
  pvVar1 = *(void **)(param_1 + 0x44);
  pvVar2 = *(void **)(param_1 + 0x40);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar12 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) >> 2;
  iVar10 = 0;
  if (0 < iVar12) {
    do {
      eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize(*(undefined4 **)(*(int *)(param_1 + 0x90) + iVar10 * 4));
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar12);
  }
  pvVar1 = *(void **)(param_1 + 0x94);
  pvVar2 = *(void **)(param_1 + 0x90);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0xbc);
  pvVar2 = *(void **)(param_1 + 0xb8);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  *(int *)(param_1 + 0xe4) =
       *(int *)(param_1 + 0xe4) + (*(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0) >> 3) * -8;
  piVar3 = *(int **)(param_1 + 0xf4);
  piVar4 = *(int **)(param_1 + 0xf8);
  piVar9 = FUN_006df700(piVar4,piVar4,piVar3);
  SP::Havok::DrawHavokDebug(piVar9,*(int **)(param_1 + 0xf8));
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + ((int)piVar4 - (int)piVar3 >> 2) * -4;
  iVar10 = *(int *)(param_1 + 0x10c);
  uVar6 = *(uint *)(param_1 + 0x10c);
  uVar5 = *(uint *)(param_1 + 0x108);
  for (uVar11 = uVar5; uVar11 < uVar6; uVar11 = uVar11 + 0x7c) {
    puVar7 = *(undefined4 **)(uVar11 + 0x78);
    local_4 = 0;
    if ((puVar7 != (undefined4 *)0x0) &&
       (iVar12 = puVar7[1], puVar7[1] = iVar12 + -1, iVar12 + -1 == 0)) {
      puVar7[1] = 1;
      (**(code **)*puVar7)(1);
    }
    local_4 = 0xffffffff;
    if (*(int **)(uVar11 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)(uVar11 + 0x74) + 4))();
    }
  }
  iVar10 = iVar10 - uVar5;
  iVar10 = (int)((ulonglong)((longlong)iVar10 * 0x7bdef7bd) >> 0x20) - iVar10;
  *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + ((iVar10 >> 6) - (iVar10 >> 0x1f)) * 0x7c;
  *(undefined4 *)(param_1 + 0x128) = 0xff7fffff;
  *(undefined4 *)(param_1 + 300) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x130) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x11c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x120) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x124) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
  piVar3 = *(int **)(param_1 + 0x138);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    (**(code **)(*piVar3 + 4))();
  }
  piVar3 = *(int **)(param_1 + 0x13c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    (**(code **)(*piVar3 + 4))();
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cEmpire::SetEmpireMoney - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; int)
// [PDB] SP::cEmpire::SetEmpireMoney - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; int)
uint __cdecl __thiscall SP::cEmpire::SetEmpireMoney(uint param_1)

{
  return (((((uint)(ushort)(&DAT_015352a8)[param_1 >> 0x19 & 0x1f] * 2 |
            (uint)(ushort)(&DAT_015352a8)[param_1 >> 0xf & 0x1f]) * 2 |
           (uint)(ushort)(&DAT_015352a8)[param_1 >> 5 & 0x1f]) << 0xd |
          (uint)(ushort)(&DAT_015352a8)[param_1 >> 0x14 & 0x1f]) * 2 |
         (uint)(ushort)(&DAT_015352a8)[param_1 >> 10 & 0x1f]) * 2 |
         (uint)(ushort)(&DAT_015352a8)[param_1 & 0x1f];
}

// [PDB] SP::cEmpire::GetColor - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::GetColor - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cEmpire *; void)
void __thiscall __thiscall SP::cEmpire::GetColor(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  void *_Dst;
  void *pvVar3;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar2 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar2 >> 2) * -4),param_1,sVar2);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_007025f0;
    }
  }
  _Dst = (void *)SP::cMeshSimplifier::Simplify(local_4 * 4,"Graphics",0);
LAB_007025f0:
  sVar2 = (int)param_1 - (int)*(void **)this;
  pvVar3 = memcpy(_Dst,*(void **)this,sVar2);
  puVar1 = (undefined4 *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar2 = *(int *)((int)this + 4) - (int)param_1;
  pvVar3 = memcpy(puVar1 + 1,param_1,sVar2);
  if (*(int *)this != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)this);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// [PDB] SP::cEmpire::GetColor - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::GetColor - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cEmpire *; void)
void __thiscall SP::cEmpire::GetColor(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint local_4;
  
  local_4 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = *(int *)(param_1 + local_4 * 4);
      while (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x14);
        puVar3 = *(undefined4 **)(iVar4 + 4);
        while (puVar3 != (undefined4 *)(iVar4 + 4)) {
          puVar2 = (undefined4 *)*puVar3;
          SP::cMeshSimplifier::Simplify((int)puVar3);
          puVar3 = puVar2;
        }
        SP::cMeshSimplifier::Simplify(iVar4);
        iVar4 = iVar1;
      }
      *(undefined4 *)(param_1 + local_4 * 4) = 0;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return;
}

// [PDB] SP::cEmpire::GetColor - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::GetColor - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cEmpire *; void)
int __thiscall __thiscall SP::cEmpire::GetColor(void *this,void *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 < 1) {
    return 0;
  }
  *(bool *)((int)this + 0x80) = *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x40) != 0;
  *(int *)((int)this + 0x44) = param_3;
  *(int *)((int)this + 0x48) = param_3 + param_2 * 4;
  FUN_007011d0(this,param_1,0x100,0,0.0);
  puVar2 = *(undefined4 **)((int)this + 0x38);
  if (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48)) {
    do {
      if (puVar2 == (undefined4 *)((int)this + 0x38)) break;
      **(undefined4 **)((int)this + 0x44) = puVar2[2];
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
      puVar2 = (undefined4 *)*puVar2;
    } while (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48));
  }
  iVar1 = *(int *)((int)this + 0x44);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  return iVar1 - param_3 >> 2;
}

// [PDB] SP::cEmpire::GetColor - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::GetColor - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cEmpire *; void)
int __thiscall __thiscall SP::cEmpire::GetColor(void *this,float param_1,float *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 < 1) {
    return 0;
  }
  *(int *)((int)this + 0x44) = param_4;
  *(int *)((int)this + 0x48) = param_4 + param_3 * 4;
  FUN_007014c0(this,param_1,param_2);
  puVar2 = *(undefined4 **)((int)this + 0x38);
  if (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48)) {
    do {
      if (puVar2 == (undefined4 *)((int)this + 0x38)) break;
      **(undefined4 **)((int)this + 0x44) = puVar2[2];
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
      puVar2 = (undefined4 *)*puVar2;
    } while (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48));
  }
  iVar1 = *(int *)((int)this + 0x44);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  return iVar1 - param_4 >> 2;
}

// [PDB] SP::cEmpire::cEmpire - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::cEmpire - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
int __cdecl __thiscall SP::cEmpire::cEmpire(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (uint *)(param_1 + 0x24);
    do {
      if (puVar1[6] != 0) {
        SP::cMeshSimplifier::Simplify(puVar1[6]);
        SP::cMeshSimplifier::Simplify(puVar1[7]);
        puVar1[6] = 0;
        puVar1[7] = 0;
      }
      SP::cEmpire::GetColor(puVar1[-1],*puVar1);
      puVar1[1] = 0;
      if (1 < *puVar1) {
        SP::cMeshSimplifier::Simplify(puVar1[-1]);
      }
      param_1 = param_1 + 0x44;
      puVar1 = puVar1 + 0x11;
      param_3 = param_3 + 0x44;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cEmpire::CacheAddEnemy - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; SP::cEmpire *)
// [PDB] SP::cEmpire::CacheAddEnemy - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; SP::cEmpire *)
void __fastcall __thiscall SP::cEmpire::CacheAddEnemy(undefined4 *param_1)

{
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[6] = &PTR_FUN_013ebcb8;
  SP::cMeshSimplifier::Simplify(param_1[10]);
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cEmpire::SetCultureSet - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; const SP::cCultureSet *)
// [PDB] SP::cEmpire::SetCultureSet - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; const SP::cCultureSet *)
bool __cdecl __thiscall SP::cEmpire::SetCultureSet(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  uint local_4;
  
  local_4 = 0;
  cVar1 = FUN_0093aa70(param_1,&local_4,1,0);
  if (cVar1 == '\0') {
    return false;
  }
  local_4 = *(uint *)(param_2 + 0x1c);
  cVar1 = FUN_0093aa70(param_1,&local_4,1,0);
  if (cVar1 != '\0') {
    local_4 = *(uint *)(param_2 + 0x20);
    cVar1 = FUN_0093aa70(param_1,&local_4,1,0);
    if (cVar1 != '\0') {
      local_4 = *(uint *)(param_2 + 0x24);
      cVar1 = FUN_0093aa70(param_1,&local_4,1,0);
      if (cVar1 != '\0') {
        local_4 = param_3;
        cVar1 = FUN_0093aa70(param_1,&local_4,1,0);
        if (cVar1 == '\0') {
          return false;
        }
        cVar1 = (**(code **)(*param_1 + 0x38))(*(undefined4 *)(param_2 + 0x28),param_3);
        return cVar1 != '\0';
      }
    }
  }
  return false;
}

// [PDB] SP::cEmpire::RemoveStar - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; SP::cStarRecord *, bool8)
// [PDB] SP::cEmpire::RemoveStar - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; SP::cStarRecord *, bool8)
void __fastcall __thiscall SP::cEmpire::RemoveStar(undefined4 *param_1)

{
  *param_1 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_LAB_0140c60c;
  return;
}

// [PDB] SP::cEmpire::RemoveStar - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; SP::cStarRecord *, bool8)
// [PDB] SP::cEmpire::RemoveStar - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; SP::cStarRecord *, bool8)
uint __thiscall SP::cEmpire::RemoveStar(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c8b8;
  local_c = ExceptionList;
  local_10 = (int *)0x0;
  piVar2 = (int *)(param_2 + -0x3e421e9);
  local_4 = 0;
  switch(piVar2) {
  case (int *)0x0:
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) {
LAB_00704ee6:
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)SP::cEmpire::UpdateStarGraph(puVar3);
    }
    break;
  case (int *)0x1:
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00704ee6;
    piVar2 = (int *)FUN_00704cc0(puVar3);
    break;
  case (int *)0x2:
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x2c,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00704ee6;
    piVar2 = (int *)FUN_00704d30(puVar3);
    break;
  case (int *)0x3:
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x2c,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00704ee6;
    piVar2 = (int *)FUN_00704bd0(puVar3);
    break;
  case (int *)0x4:
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x2c,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00704ee6;
    piVar2 = (int *)FUN_00704c20(puVar3);
    break;
  default:
    goto switchD_00704df9_caseD_5;
  case (int *)0x6:
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x2c,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00704ee6;
    piVar2 = (int *)FUN_00704c70(puVar3);
  }
  piVar2 = FUN_00b5f950(&local_10,piVar2);
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    *param_1 = local_10;
    (**(code **)*local_10)();
    local_4 = 0xffffffff;
    uVar4 = (**(code **)(*piVar1 + 4))();
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
switchD_00704df9_caseD_5:
  ExceptionList = local_c;
  return (uint)piVar2 & 0xffffff00;
}

// [PDB] SP::cEmpire::PickRandomPersonality - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::PickRandomPersonality - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
void __cdecl __thiscall SP::cEmpire::PickRandomPersonality(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (param_3 != (undefined4 *)0x0) {
      uVar1 = param_1[1];
      uVar2 = param_1[2];
      uVar3 = param_1[3];
      *param_3 = *param_1;
      param_3[1] = uVar1;
      param_3[2] = uVar2;
      param_3[3] = uVar3;
      uVar1 = param_1[5];
      uVar2 = param_1[6];
      uVar3 = param_1[7];
      param_3[4] = param_1[4];
      param_3[5] = uVar1;
      param_3[6] = uVar2;
      param_3[7] = uVar3;
    }
    param_3 = param_3 + 8;
  }
  return;
}

// [PDB] SP::cEmpire::PickRandomPersonality - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::PickRandomPersonality - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
void __cdecl __thiscall SP::cEmpire::PickRandomPersonality(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_2 != param_1; param_2 = param_2 + -0x20) {
    uVar1 = *(undefined4 *)(param_2 + -0x1c);
    uVar2 = *(undefined4 *)(param_2 + -0x18);
    uVar3 = *(undefined4 *)(param_2 + -0x14);
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = uVar1;
    param_3[-6] = uVar2;
    param_3[-5] = uVar3;
    uVar1 = *(undefined4 *)(param_2 + -0xc);
    uVar2 = *(undefined4 *)(param_2 + -8);
    uVar3 = *(undefined4 *)(param_2 + -4);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = uVar1;
    param_3[-2] = uVar2;
    param_3[-1] = uVar3;
    param_3 = param_3 + -8;
  }
  return;
}

// [PDB] SP::cEmpire::PickRandomPersonality - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::PickRandomPersonality - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
void __cdecl __thiscall SP::cEmpire::PickRandomPersonality(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3 = param_3 + 4;
  }
  return;
}

// [PDB] SP::cEmpire::PickRandomPersonality - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::PickRandomPersonality - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
void __cdecl __thiscall SP::cEmpire::PickRandomPersonality(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_1 * *param_2;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar2;
  return;
}

// [PDB] SP::cEmpire::PickRandomPersonality - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::PickRandomPersonality - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; void)
int __cdecl __thiscall SP::cEmpire::PickRandomPersonality(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  if (param_2 < 0.5) {
    return -1;
  }
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar8 = ABS(fVar1);
  fVar5 = ABS(fVar2);
  fVar4 = ABS(fVar3);
  if ((fVar4 < fVar8) || (fVar4 < fVar5)) {
    if (fVar5 < fVar8) {
      fVar7 = (fVar2 / fVar1 + 1.0) * 0.5;
      fVar8 = (fVar3 / fVar8 + 1.0) * 0.5;
      iVar6 = 2;
      if (fVar1 < 0.0) {
        iVar6 = 3;
      }
    }
    else {
      fVar7 = (fVar3 / fVar2 + 1.0) * 0.5;
      fVar8 = (fVar1 / fVar5 + 1.0) * 0.5;
      if (fVar2 < 0.0) {
        iVar6 = 5;
      }
      else {
        iVar6 = 4;
      }
    }
  }
  else {
    fVar7 = (fVar1 / fVar3 + 1.0) * 0.5;
    fVar8 = (fVar2 / fVar4 + 1.0) * 0.5;
    if (fVar3 < 0.0) {
      iVar6 = 1;
    }
    else {
      iVar6 = 0;
    }
  }
  return (((iVar6 * 0x20 - ((int)ROUND(fVar8 * 32.0) >> 5)) + (int)ROUND(fVar8 * 32.0)) * 0x20 -
         ((int)ROUND(fVar7 * 32.0) >> 5)) + (int)ROUND(fVar7 * 32.0);
}

