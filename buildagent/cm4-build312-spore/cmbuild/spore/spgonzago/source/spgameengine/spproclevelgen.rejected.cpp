// [PDB] SP::tCityAppearanceInfo::SetWallOffset - see headers/SP/tCityAppearanceInfo.h
// [PDB] authentic signature: thiscall void (this: SP::tCityAppearanceInfo *; int)
// [PDB] SP::tCityAppearanceInfo::SetWallOffset - see headers/SP/tCityAppearanceInfo.h
// [PDB] authentic signature: thiscall void (this: SP::tCityAppearanceInfo *; int)
undefined4 __cdecl __thiscall SP::tCityAppearanceInfo::SetWallOffset(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int **ppiVar5;
  int *local_10;
  int local_c [3];
  
  local_10 = (int *)0x0;
  piVar2 = (int *)FUN_008de1a0();
  piVar4 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar4 + 4))();
  }
  local_c[0] = *param_1;
  local_c[2] = param_1[2];
  ppiVar5 = &local_10;
  local_c[1] = 0x30bdee3;
  piVar4 = local_c;
  cVar1 = (**(code **)(*piVar2 + 0xc))(piVar4,ppiVar5,0,0,0,0);
  if (cVar1 != '\0') {
    if (ppiVar5 != (int **)0x0) {
      uVar3 = (*(code *)(*ppiVar5)[3])(0x30bdee3);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
      return uVar3;
    }
    return 0;
  }
  if (ppiVar5 != (int **)0x0) {
    (*(code *)(*ppiVar5)[1])();
  }
  return 0;
}

// [PDB] SP::cPlanetRecord::SetScenarioDirty - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; bool8)
// [PDB] SP::cPlanetRecord::SetScenarioDirty - see headers/SP/cPlanetRecord.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRecord *; bool8)
void __fastcall __thiscall SP::cPlanetRecord::SetScenarioDirty(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  for (uVar3 = *(uint *)(param_1 + 0x10); uVar3 < uVar1; uVar3 = uVar3 + 0x24) {
    SP::cPlanetRecord::SetScenarioDirty(uVar3);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  return;
}

// [PDB] SP::cStarRecord::EmpireID - see headers/SP/cStarRecord.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cStarRecord *; void)
// [PDB] SP::cStarRecord::EmpireID - see headers/SP/cStarRecord.h
// [PDB] authentic signature: thiscall unsigned int (this: const SP::cStarRecord *; void)
int __cdecl __thiscall SP::cStarRecord::EmpireID(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  void *this;
  
  if (param_1 != param_2) {
    do {
      pvVar1 = *(void **)(param_1 + 0x14);
      for (this = *(void **)(param_1 + 0x10); this < pvVar1; this = (void *)((int)this + 0x24)) {
        SP::cFruitManager::BuildFruitGroup(this,0);
      }
      iVar2 = *(int *)(param_1 + 0x10);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      param_1 = param_1 + 0x24;
      param_3 = param_3 + 0x24;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cSPIdentity::SetIDColorID - see headers/SP/cSPIdentity.h
// [PDB] authentic signature: thiscall void (this: SP::cSPIdentity *; unsigned int)
// [PDB] SP::cSPIdentity::SetIDColorID - see headers/SP/cSPIdentity.h
// [PDB] authentic signature: thiscall void (this: SP::cSPIdentity *; unsigned int)
undefined4 __cdecl __thiscall SP::cSPIdentity::SetIDColorID(undefined **param_1)

{
  short sVar1;
  char cVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  short *psVar7;
  int local_14 [5];
  
  FUN_006b5770(local_14,0x19f76d11,0x6244eb0);
  SP::cCelestialBody::cCelestialBody(0xa0214b,param_1);
  psVar3 = (short *)SP::cCivilization::_cCivilization((int)local_14);
  sVar1 = *psVar3;
  psVar7 = psVar3;
  while (sVar1 != 0) {
    psVar7 = psVar7 + 1;
    sVar1 = *psVar7;
  }
  FUN_00429580(param_1,psVar3,psVar3 + ((int)psVar7 - (int)psVar3 >> 1));
  iVar4 = (int)param_1[1] - (int)*param_1 >> 1;
  sVar1 = *(short *)(*param_1 + iVar4 * 2 + -2);
  if (sVar1 == -0xf1) {
    FUN_005f8f80(param_1,iVar4 - 1,1,(short *)&_Source_013fa030);
  }
  else if (sVar1 != 0x2f) {
    psVar7 = (short *)&_Source_013fa030;
    do {
      psVar3 = psVar7;
      psVar7 = psVar3 + 1;
    } while (*psVar7 != 0);
    FUN_00429580(param_1,(undefined2 *)&_Source_013fa030,
                 (undefined2 *)(&_Source_013fa030 + ((int)(psVar3 + -0x9fd017) >> 1) * 2));
  }
  cVar2 = FUN_00932ae0((LPCWSTR)*param_1);
  if (cVar2 != '\0') {
    uVar5 = eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  uVar6 = eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
  return uVar6 & 0xffffff00;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::IsViableCellFlat - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; int, int, int, int)
// [PDB] SP::nProcLevelGen::cViableAreaContext::IsViableCellFlat - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; int, int, int, int)
undefined4 __fastcall __thiscall SP::nProcLevelGen::cViableAreaContext::IsViableCellFlat(int param_1)

{
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_c [3];
  
  this = (void *)(param_1 + 0x2c);
  local_c[0] = -0x7cb4fc51;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar1 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(this,local_c,'\0',0x5b598f7);
  if ((char)uVar1 != '\0') {
    piVar2 = FUN_008105b0(this,0x50fb5d0,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00806e40(piVar2,0);
    }
    piVar2 = FUN_008105b0(this,0x431e538,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x104))(param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar1 = eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}

// [PDB] SP::nProcLevelGen::cFormationOperatorLine::~cFormationOperatorLine - see headers/SP/nProcLevelGen/cFormationOperatorLine.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorLine *; void)
// [PDB] SP::nProcLevelGen::cFormationOperatorLine::~cFormationOperatorLine - see headers/SP/nProcLevelGen/cFormationOperatorLine.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorLine *; void)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::cFormationOperatorLine::_cFormationOperatorLine(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::pd_defaultfloat;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fa7f4;
  FUN_00811fe0((undefined4 *)((int)this + 0x2c));
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))();
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013fb0f0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fb0ec;
  FUN_00609960((int)this);
  if (*(int **)((int)this + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x98) + 8))();
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_SP::Audio::Trixie::ReadTrack;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
uint __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(void)

{
  byte bVar1;
  byte *in_EAX;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  if (in_EAX == (byte *)0x0) {
    return 0;
  }
  pbVar3 = in_EAX;
  do {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  iVar4 = (int)pbVar3 - (int)(in_EAX + 1);
  while (0 < iVar4) {
    iVar2 = iVar4 + -1;
    iVar4 = iVar4 + -1;
    iVar2 = isspace((uint)in_EAX[iVar2]);
    if (iVar2 == 0) break;
    in_EAX[iVar4] = 0;
  }
  bVar1 = *in_EAX;
  while ((bVar1 != 0 && (iVar4 = isspace((uint)*in_EAX), iVar4 != 0))) {
    *in_EAX = 0;
    in_EAX = in_EAX + 1;
    bVar1 = *in_EAX;
  }
  return -(uint)(*in_EAX != 0) & (uint)in_EAX;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
void __fastcall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(undefined4 *param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  return;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
undefined4 __cdecl __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(int *param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 *unaff_EDI;
  
  pcVar2 = (char *)*unaff_EDI + ((param_1[1] - unaff_EDI[1]) - *param_1);
  pcVar1 = (char *)_stricmp(pcVar2 + *param_1,(char *)*unaff_EDI);
  if ((pcVar1 == (char *)0x0) &&
     (((pcVar1 = (char *)0x0, pcVar2 == (char *)0x0 || (pcVar1 = (char *)*unaff_EDI, *pcVar1 == '.')
       ) || (pcVar2[*param_1 + -1] == '.')))) {
    return CONCAT31((int3)((uint)pcVar1 >> 8),1);
  }
  return (uint)pcVar1 & 0xffffff00;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
int * __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = *(undefined4 **)this;
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    *(undefined4 **)this = puVar1;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)(1);
    }
  }
  return this;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
uint __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(void *this,undefined4 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_4;
  
  pbVar1 = (byte *)*param_1;
  puVar4 = (undefined4 *)(*(int *)((int)this + 4) - (int)*(byte **)this);
  puVar5 = (undefined4 *)(param_1[1] - (int)pbVar1);
  local_4 = puVar4;
  ppuVar3 = &param_1;
  if ((int)puVar4 <= (int)puVar5) {
    ppuVar3 = &local_4;
  }
  param_1 = puVar5;
  uVar2 = SP::cPlanetModel::IsPositionBelowSurface(*(byte **)this,pbVar1,(uint)*ppuVar3);
  if (uVar2 == 0) {
    if ((int)puVar4 < (int)puVar5) {
      return 0xffffffff;
    }
    uVar2 = (uint)((int)puVar5 < (int)puVar4);
  }
  return uVar2;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
int __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(void *this,char param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  uVar1 = *(uint *)this;
  iVar2 = *(int *)((int)this + 4) - uVar1;
  if (iVar2 != 0) {
    local_4 = iVar2 - 1;
    puVar3 = &param_2;
    if (local_4 <= param_2) {
      puVar3 = &local_4;
    }
    for (uVar4 = *puVar3 + 1 + uVar1;
        (uVar5 = uVar1, uVar1 < uVar4 && (uVar5 = uVar4, *(char *)(uVar4 - 1) != param_1));
        uVar4 = uVar4 - 1) {
    }
    if (uVar5 != uVar1) {
      return (uVar5 - uVar1) + -1;
    }
  }
  return -1;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
int __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  pcVar3 = (char *)*param_1;
  iVar1 = *(int *)this;
  pcVar2 = *(char **)((int)this + 4);
  iVar4 = param_1[1] - (int)pcVar3;
  if ((uint)(iVar4 + param_2) <= (uint)((int)pcVar2 - iVar1)) {
    pcVar3 = SP::nProcLevelGen::cViableAreaContext::MarkCells((char *)(iVar1 + param_2),pcVar2,pcVar3,pcVar3 + iVar4);
    if ((pcVar3 != pcVar2) || (iVar4 == 0)) {
      return (int)pcVar3 - iVar1;
    }
  }
  return -1;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
uint __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(void *this,undefined4 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_4;
  
  pbVar1 = (byte *)*param_1;
  puVar4 = (undefined4 *)(*(int *)((int)this + 4) - (int)*(byte **)this);
  puVar5 = (undefined4 *)(param_1[1] - (int)pbVar1);
  local_4 = puVar4;
  ppuVar3 = &param_1;
  if ((int)puVar4 <= (int)puVar5) {
    ppuVar3 = &local_4;
  }
  param_1 = puVar5;
  uVar2 = FUN_00606ea0(*(byte **)this,pbVar1,(int)*ppuVar3);
  if (uVar2 == 0) {
    if ((int)puVar4 < (int)puVar5) {
      return 0xffffffff;
    }
    uVar2 = (uint)((int)puVar5 < (int)puVar4);
  }
  return uVar2;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
void __fastcall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013fb1a0;
  param_1[2] = &_Src_01667bac;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &DAT_01667bad;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bad;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &_Src_01667bac;
  param_1[0xc] = &DAT_01667bad;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bad;
  return;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::MarkCells - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const cSPVector3 *, float, float, float)
void __fastcall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x10];
  if ((1 < param_1[0x12] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[2];
  if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_LAB_013fb19c;
  return;
}

// UNVERIFIED: имя 'MarkCells_cSPVector3_float_int' не найдено среди распарсенных объявлений nProcLevelGen::cViableAreaContext (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __fastcall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells_cSPVector3_float_int(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)*param_1;
  while (puVar4 != param_1) {
    puVar1 = (undefined4 *)puVar4[2];
    puVar2 = (undefined4 *)*puVar4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar3 = puVar1[1], puVar1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
    SP::cMeshSimplifier::Simplify((int)puVar4);
    puVar4 = puVar2;
  }
  return;
}

// UNVERIFIED: имя 'MarkCells_cSPVector3_float_int' не найдено среди распарсенных объявлений nProcLevelGen::cViableAreaContext (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
int * __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells_cSPVector3_float_int(void *this,void *param_1,undefined1 *param_2)

{
  void *pvVar1;
  uint _Size;
  uint _Size_00;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  _Size_00 = (int)param_2 - (int)param_1;
  _Size = *(int *)((int)this + 4) - (int)pvVar1;
  if (_Size < _Size_00) {
    memcpy(pvVar1,param_1,_Size);
    FUN_0060a150(this,(undefined1 *)((*(int *)((int)this + 4) - *(int *)this) + (int)param_1),
                 param_2);
  }
  else {
    memcpy(pvVar1,param_1,_Size_00);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size_00);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)pvVar1);
      return this;
    }
  }
  return this;
}

// UNVERIFIED: имя 'MarkCells_cSPVector3_float_int' не найдено среди распарсенных объявлений nProcLevelGen::cViableAreaContext (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
int __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells_cSPVector3_float_int(void *this,char *param_1)

{
  char cVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar2 - (int)(param_1 + 1)) < *(uint *)((int)this + 0xc)) {
    pcVar2 = *(char **)((int)this + 8);
    pcVar8 = param_1;
    do {
      cVar1 = *pcVar8;
      *pcVar2 = cVar1;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pbVar3 = FUN_0092cd20(*(byte **)((int)this + 8),&_SubStr_013fb1c0,&param_1);
    pcVar2 = (char *)0x0;
    if ((pbVar3 != (byte *)0x0) && (pcVar8 = strchr((char *)pbVar3,0x3d), pcVar8 != (char *)0x0)) {
      *pcVar8 = '\0';
      pcVar2 = (char *)SP::nProcLevelGen::cViableAreaContext::MarkCells();
    }
    pcVar8 = (char *)SP::nProcLevelGen::cViableAreaContext::MarkCells();
    if ((pcVar8 != (char *)0x0) && (*pcVar8 != '$')) {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x54,"UTFInternet/SessionCookie",0);
      if (puVar4 == (undefined4 *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = SP::nProcLevelGen::cViableAreaContext::MarkCells(puVar4);
      }
      *(undefined2 *)(iVar5 + 0x52) = 0;
      *(undefined4 *)(iVar5 + 0x3c) = 1;
      *(undefined1 *)(iVar5 + 0x38) = 1;
      *(undefined1 *)(iVar5 + 0x50) = 1;
      pcVar6 = pcVar8;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      SP::MainBehaviorWndProc((void *)(iVar5 + 8),pcVar8,pcVar8 + ((int)pcVar6 - (int)(pcVar8 + 1)));
      if (pcVar2 != (char *)0x0) {
        FUN_006a4380((void *)(iVar5 + 0x18),pcVar2);
      }
      pbVar3 = FUN_0092cd20((byte *)0x0,&_SubStr_013fb1c0,&param_1);
      while (pbVar3 != (byte *)0x0) {
        pcVar2 = (char *)0x0;
        if ((pbVar3 != (byte *)0x0) && (pcVar8 = strchr((char *)pbVar3,0x3d), pcVar8 != (char *)0x0)
           ) {
          *pcVar8 = '\0';
          pcVar2 = (char *)SP::nProcLevelGen::cViableAreaContext::MarkCells();
        }
        pcVar8 = (char *)SP::nProcLevelGen::cViableAreaContext::MarkCells();
        if (pcVar8 != (char *)0x0) {
          iVar7 = _stricmp(pcVar8,PTR_s_Domain_0151eb8c);
          if (iVar7 == 0) {
            if (pcVar2 != (char *)0x0) {
              pcVar8 = pcVar2;
              do {
                cVar1 = *pcVar8;
                pcVar8 = pcVar8 + 1;
              } while (cVar1 != '\0');
              if (2 < (uint)((int)pcVar8 - (int)(pcVar2 + 1))) {
                FUN_006a4380((void *)(iVar5 + 0x28),pcVar2);
                *(undefined1 *)(iVar5 + 0x38) = 0;
              }
            }
          }
          else {
            iVar7 = _stricmp(pcVar8,PTR_s_Max_Age_0151eb90);
            if (iVar7 == 0) {
              if ((pcVar2 != (char *)0x0) && (*pcVar2 == '0')) {
                *(undefined4 *)(iVar5 + 0x3c) = 0;
              }
            }
            else {
              iVar7 = _stricmp(pcVar8,PTR_DAT_0151eb94);
              if (iVar7 == 0) {
                if (pcVar2 != (char *)0x0) {
                  pcVar8 = pcVar2;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  if (pcVar8 != pcVar2 + 1) {
                    *(undefined1 *)(iVar5 + 0x50) = 0;
                    FUN_006a4380((void *)(iVar5 + 0x40),pcVar2);
                  }
                }
              }
              else {
                iVar7 = _stricmp(pcVar8,PTR_s_Version_0151eb98);
                if ((iVar7 == 0) && (pcVar2 != (char *)0x0)) {
                  pcVar8 = pcVar2;
                  do {
                    cVar1 = *pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (cVar1 != '\0');
                  if (((int)pcVar8 - (int)(pcVar2 + 1) == 1) && (*pcVar2 == '1')) {
                    *(undefined2 *)(iVar5 + 0x52) = 1;
                  }
                }
              }
            }
          }
        }
        pbVar3 = FUN_0092cd20((byte *)0x0,&_SubStr_013fb1c0,&param_1);
      }
      return iVar5;
    }
  }
  return 0;
}

// UNVERIFIED: имя 'MarkCells_cSPVector3_float_int' не найдено среди распарсенных объявлений nProcLevelGen::cViableAreaContext (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells_cSPVector3_float_int(void *this,byte param_1)

{
  SP::nProcLevelGen::cViableAreaContext::MarkCells(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// UNVERIFIED: имя 'MarkCells_cSPVector3_float_int' не найдено среди распарсенных объявлений nProcLevelGen::cViableAreaContext (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall SP::nProcLevelGen::cViableAreaContext::MarkCells_cSPVector3_float_int(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = *param_2;
  piVar2 = *(int **)(iVar1 + 4);
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
  puVar3 = (undefined4 *)piVar2[2];
  if ((puVar3 != (undefined4 *)0x0) && (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0))
  {
    puVar3[1] = 1;
    (**(code **)*puVar3)(1);
  }
  SP::cMeshSimplifier::Simplify((int)piVar2);
  *param_1 = iVar1;
  return;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::FillViableArea - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const SP::cCubeMapIndex *, SP::nProcLevelGen::cViableArea *)
// [PDB] SP::nProcLevelGen::cViableAreaContext::FillViableArea - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const SP::cCubeMapIndex *, SP::nProcLevelGen::cViableArea *)
void __fastcall __thiscall SP::nProcLevelGen::cViableAreaContext::FillViableArea(int param_1)

{
  undefined4 *puVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  puVar1 = (undefined4 *)(param_1 + 0x14);
  SP::nProcLevelGen::cViableAreaContext::MarkCells_cSPVector3_float_int(puVar1);
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  *(undefined2 *)(param_1 + 0x20) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::FillViableArea - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const SP::cCubeMapIndex *, SP::nProcLevelGen::cViableArea *)
// [PDB] SP::nProcLevelGen::cViableAreaContext::FillViableArea - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; const SP::cCubeMapIndex *, SP::nProcLevelGen::cViableArea *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::FillViableArea(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013fb1c4;
  SP::cMeshSimplifier::Simplify(*(int *)((int)this + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  SP::nProcLevelGen::cViableAreaContext::MarkCells_cSPVector3_float_int((undefined4 *)((int)this + 0x14));
  *(undefined ***)this = &PTR_LAB_013fb19c;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::FindPositionInCell - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; unsigned int, int, int, int, cSPVector3 *)
// [PDB] SP::nProcLevelGen::cViableAreaContext::FindPositionInCell - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; unsigned int, int, int, int, cSPVector3 *)
undefined4 __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::FindPositionInCell(void *this,int param_1)

{
  void *this_00;
  char cVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int *local_8;
  LPCRITICAL_SECTION local_4;
  
  local_4 = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(local_4);
  iVar2 = 0;
  this_00 = (void *)(param_1 + 0x4a4);
  cVar1 = SP::cSPUISpace::DoMessage(this_00,0x34,&local_8,0);
  while (cVar1 != '\0') {
    FUN_0060ada0(this,local_8,*(char **)(param_1 + 8));
    iVar2 = iVar2 + 1;
    cVar1 = SP::cSPUISpace::DoMessage(this_00,0x34,&local_8,iVar2);
  }
  iVar2 = 0;
  cVar1 = SP::cSPUISpace::DoMessage(this_00,0x35,&local_8,0);
  while (cVar1 != '\0') {
    FUN_0060ada0(this,local_8,*(char **)(param_1 + 8));
    iVar2 = iVar2 + 1;
    cVar1 = SP::cSPUISpace::DoMessage(this_00,0x35,&local_8,iVar2);
  }
  LeaveCriticalSection(local_4);
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}

// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений nProcLevelGen::cFormationOperator (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall SP::nProcLevelGen::cFormationOperator::_scalar_deleting_destructor(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  char extraout_AL;
  uint *puVar3;
  void *this;
  int *local_4;
  
  local_4 = (int *)0x0;
  SP::cGGECameraController::UpdateCamera(param_2,&local_4);
  if (extraout_AL != '\0') {
    puVar3 = (uint *)FUN_005507a0((int)local_4);
    uVar1 = *puVar3;
    puVar2 = (undefined4 *)puVar3[1];
    if (((uVar1 & (uint)puVar2) != 0xffffffff) &&
       (this = (void *)SP::nProcLevelGen::IsLegalLocation(), this != (void *)0x0)) {
      SP::nProcLevelGen::GenerateNouns(this,param_1,uVar1,puVar2,param_3);
    }
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))();
  }
  return;
}

// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений nProcLevelGen::cFormationAggregateModOperator (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void * __thiscall __thiscall SP::nProcLevelGen::cFormationAggregateModOperator::_scalar_deleting_destructor(SP::nProcLevelGen::cFormationAggregateModOperator *this, unsigned int param_1)

{
  *(undefined2 *)((int)this + 0x10) = 0xb;
  *(undefined2 *)((int)this + 0x12) = 0x12;
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(this,param_1);
  return this;
}

// [PDB] SP::nProcLevelGen::cFormationAggregateModOperator::Apply3 - see headers/SP/nProcLevelGen/cFormationAggregateModOperator.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationAggregateModOperator *; const cSPTransform *, cSPTransform *, cSPTransform *)
// [PDB] SP::nProcLevelGen::cFormationAggregateModOperator::Apply3 - see headers/SP/nProcLevelGen/cFormationAggregateModOperator.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationAggregateModOperator *; const cSPTransform *, cSPTransform *, cSPTransform *)
undefined4 * __thiscall __thiscall SP::nProcLevelGen::cFormationAggregateModOperator::Apply3(void *this,undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  piVar1 = (int *)*param_2;
  *(int **)((int)this + 4) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  iVar2 = param_2[1];
  *(int *)((int)this + 8) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
  }
  *(short *)((int)this + 0xc) = (short)param_2[2];
  return this;
}

// [PDB] SP::nProcLevelGen::cFormationOperatorLine::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorLine.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorLine *; const cSPTransform *, cSPTransform *, cSPTransform *)
// [PDB] SP::nProcLevelGen::cFormationOperatorLine::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorLine.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorLine *; const cSPTransform *, cSPTransform *, cSPTransform *)
void __thiscall __thiscall SP::nProcLevelGen::cFormationOperatorLine::Apply3(void *this,int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = FUN_00615a30();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsSpace(puVar1,(char *)param_1);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))();
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))();
        }
      }
      (**(code **)(*piVar2 + 8))();
    }
    SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(this);
  }
  return;
}

// [PDB] SP::nProcLevelGen::cFormationOperatorLine::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorLine.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorLine *; const cSPTransform *, cSPTransform *, cSPTransform *)
// [PDB] SP::nProcLevelGen::cFormationOperatorLine::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorLine.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorLine *; const cSPTransform *, cSPTransform *, cSPTransform *)
void __thiscall __thiscall SP::nProcLevelGen::cFormationOperatorLine::Apply3(void *this,int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsForCloseEnountersPlanet(puVar1,1,(char *)param_1,0);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))();
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        FUN_0060db40((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))();
        }
      }
      (**(code **)(*piVar2 + 8))();
    }
    SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(this);
  }
  return;
}

// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
void __thiscall __thiscall SP::nProcLevelGen::cFormationOperatorHuddle::Apply3(void *this,uint *param_1)

{
  undefined4 uVar1;
  undefined4 *this_00;
  int *piVar2;
  int iVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(char *)((int)this + 0xf1) != '\0') &&
     (uVar1 = SP::cGameViewManager::InitGonzagoSubsystem(*(void **)((int)this + 0x58),param_1,&local_8,'\0'), (char)uVar1 != '\0')
     ) {
    this_00 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
    if (this_00 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)SP::nProcLevelGen::DebugTestCell(this_00,local_8,local_4);
    }
    FUN_0060eaf0((void *)((int)this + 8),piVar2,'\x01');
    SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(this);
    iVar3 = FUN_00552300(param_1);
    if (iVar3 != 1) {
      SP::cGameViewManager::InitGonzagoSubsystem(*(int *)((int)this + 0x58));
    }
  }
  return;
}

// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
void __thiscall __thiscall SP::nProcLevelGen::cFormationOperatorHuddle::Apply3(void *this,undefined4 param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = FUN_00564a10((void *)((int)this + 0xf4),&param_1);
  *puVar1 = param_2;
  return;
}

// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
void __fastcall __thiscall SP::nProcLevelGen::cFormationOperatorHuddle::Apply3(void *param_1)

{
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  eastl::VectorBase_SP::nProcLevelGen::cViableArea_eastl::sp_vector_allocator_::VectorBase_SP::nProcLevelGen::cViableArea_eastl::sp_vector_allocator(&local_10,*(undefined4 **)((int)param_1 + 8),*(undefined4 **)((int)param_1 + 0xc),
               *(undefined4 **)((int)param_1 + 0x10),*(undefined4 **)((int)param_1 + 0x14),
               *(int **)((int)param_1 + 0x18));
  FUN_0060f4a0(param_1,&local_10,local_10,local_c,local_8,local_4,*(int *)((int)param_1 + 0x18),
               *(int *)((int)param_1 + 0x1c),*(undefined4 *)((int)param_1 + 0x20),
               *(int *)((int)param_1 + 0x24));
  return;
}

// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
void __fastcall __thiscall SP::nProcLevelGen::cFormationOperatorHuddle::Apply3(void *param_1)

{
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  eastl::distance_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo(&local_10,*(undefined4 **)((int)param_1 + 8),*(undefined4 **)((int)param_1 + 0xc),
               *(undefined4 **)((int)param_1 + 0x10),*(undefined4 **)((int)param_1 + 0x14),
               *(int **)((int)param_1 + 0x18));
  FUN_0060f4a0(param_1,&local_10,local_10,local_c,local_8,local_4,*(int *)((int)param_1 + 0x18),
               *(int *)((int)param_1 + 0x1c),*(undefined4 *)((int)param_1 + 0x20),
               *(int *)((int)param_1 + 0x24));
  return;
}

// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
undefined4 __fastcall __thiscall SP::nProcLevelGen::cFormationOperatorHuddle::Apply3(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1c))(PTR_s_pollen_test_0151fb20);
    (**(code **)(*piVar2 + 0x1c))(PTR_s_pollen_0151fb24);
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x14))();
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  SP::nProcLevelGen::_anonymous_namespace_::CreateNounGameplayMarker(*(undefined4 **)(param_1 + 0x40));
  iVar1 = param_1 + 0x38;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x3c) = iVar1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(param_1,&DAT_0164d214,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x2ba2010,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x73e46f6,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x611a3f72,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x238de9c,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x457076f,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x46d05ee,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x55be439,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x55e8bc8,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x55e8be4,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x56cd8c4,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x49a3777,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x5d313c7,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(param_1,0x5fff3ff,0xffffd8f1);
    piVar2 = (int *)SP::cCheatObjectManager::ShutdownGonzagoSubsystem();
    (**(code **)(*piVar2 + 0x2c))(&DAT_0151fafc,3);
    puVar4 = &DAT_0151fafc;
    do {
      piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
      (**(code **)(*piVar2 + 0x2c))(param_1,*puVar4,0xffffd8f1);
      puVar4 = puVar4 + 3;
    } while ((int)puVar4 < 0x151fb20);
  }
  SP::nProcLevelGen::MarkPath((int *)0x0);
  piVar2 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  (**(code **)(*piVar2 + 0x14))();
  uVar3 = FUN_00607530((int *)0x0);
  if (*(int *)(param_1 + 0x5c) != 0) {
    uVar3 = FUN_00613a10(*(int *)(param_1 + 0x5c));
    if (*(undefined4 **)(param_1 + 0x5c) != (undefined4 *)0x0) {
      uVar3 = (**(code **)**(undefined4 **)(param_1 + 0x5c))(1);
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar3 = FUN_0054e020(*(int *)(param_1 + 0x58));
    if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
      uVar3 = (**(code **)**(undefined4 **)(param_1 + 0x58))(1);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
// [PDB] SP::nProcLevelGen::cFormationOperatorHuddle::Apply3 - see headers/SP/nProcLevelGen/cFormationOperatorHuddle.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationOperatorHuddle *; const cSPTransform *, cSPTransform *, cSPTransform *)
void __thiscall __thiscall SP::nProcLevelGen::cFormationOperatorHuddle::Apply3(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)((int)this + 0x3c); piVar2 != (int *)((int)this + 0x38);
      piVar2 = FUN_00921580(piVar2)) {
    iVar1 = (**(code **)(*(int *)piVar2[5] + 0x10))();
    if (iVar1 == param_1) {
      FUN_00943910(*(void **)((int)this + 4),piVar2[4]);
    }
  }
  SP::nProcLevelGen::cFormationOperatorHuddle::Apply3((void *)((int)this + 8));
  return;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::FindCell - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; unsigned int, const SP::cCubeMapIndex *, float, float, unsigned int)
// [PDB] SP::nProcLevelGen::cViableAreaContext::FindCell - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; unsigned int, const SP::cCubeMapIndex *, float, float, unsigned int)
int __fastcall __thiscall SP::nProcLevelGen::cViableAreaContext::FindCell(int *param_1)

{
  return (param_1[1] - *param_1) / 0x118;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::FindCell - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; unsigned int, const SP::cCubeMapIndex *, float, float, unsigned int)
// [PDB] SP::nProcLevelGen::cViableAreaContext::FindCell - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; unsigned int, const SP::cCubeMapIndex *, float, float, unsigned int)
void __fastcall __thiscall SP::nProcLevelGen::cViableAreaContext::FindCell(int param_1)

{
  if ((*(byte *)(param_1 + 0x14) & 4) != 0) {
    SP::cSPUISpace::HandleMessage((void *)(param_1 + 4),'\0');
  }
  return;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::FindCell - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; unsigned int, const SP::cCubeMapIndex *, float, float, unsigned int)
// [PDB] SP::nProcLevelGen::cViableAreaContext::FindCell - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; unsigned int, const SP::cCubeMapIndex *, float, float, unsigned int)
int __cdecl __thiscall SP::nProcLevelGen::cViableAreaContext::FindCell(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*(byte *)(param_1 + 0x14) & 4) != 0) {
      SP::cSPUISpace::HandleMessage((void *)(param_1 + 4),'\0');
    }
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::FindCell - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; unsigned int, const SP::cCubeMapIndex *, float, float, unsigned int)
// [PDB] SP::nProcLevelGen::cViableAreaContext::FindCell - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall bool8 (this: SP::nProcLevelGen::cViableAreaContext *; unsigned int, const SP::cCubeMapIndex *, float, float, unsigned int)
undefined4 * __cdecl __thiscall SP::nProcLevelGen::cViableAreaContext::FindCell(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      puVar1 = (undefined4 *)param_1[2];
      param_3[2] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::nProcLevelGen::cFormationCommand::cFormationCommand - see headers/SP/nProcLevelGen/cFormationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationCommand *; void)
// [PDB] SP::nProcLevelGen::cFormationCommand::cFormationCommand - see headers/SP/nProcLevelGen/cFormationCommand.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cFormationCommand *; void)
void __thiscall __thiscall SP::nProcLevelGen::cFormationCommand::cFormationCommand(void *this,undefined4 *param_1,undefined4 *param_2)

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
      param_2 = param_2 + 6;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-6];
      *(undefined2 *)(puVar1 + 5) = 0;
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(puVar1 + 1,puVar1 + -5);
    }
    FUN_00612b60((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -6),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_1 + 1,param_2 + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00613312;
    }
  }
  local_8 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 * 0x18,"Editor",0);
LAB_00613312:
  puVar1 = *(undefined4 **)this;
  puVar3 = SP::nProcLevelGen::TestCell(puVar1,param_1,local_8);
  SP::nProcLevelGen::cViableAreaContext::FindCell((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    *(undefined2 *)(puVar3 + 5) = 0;
    *(undefined2 *)((int)puVar3 + 0x16) = 0;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(puVar3 + 1,param_2 + 1);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = SP::nProcLevelGen::TestCell(param_1,puVar1,puVar3 + 6);
  SP::nProcLevelGen::cViableAreaContext::FindCell((int)param_1,(int)puVar1,(int)(puVar3 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// [PDB] SP::nProcLevelGen::cHuddleCommand::Execute - see headers/SP/nProcLevelGen/cHuddleCommand.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cHuddleCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::nProcLevelGen::cHuddleCommand::Execute - see headers/SP/nProcLevelGen/cHuddleCommand.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cHuddleCommand *; EA::ArgScript::cArguments *)
int * __cdecl __thiscall SP::nProcLevelGen::cHuddleCommand::Execute(int *param_1,int param_2,int param_3,int param_4)

{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + -0x70) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00549500((void *)*param_1,(undefined4 *)(param_2 + -0x70));
    }
    *param_1 = *param_1 + 0x70;
  }
  return param_1;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::Init - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; SP::cTerrainMapSet *, const int, const float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::Init - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; SP::cTerrainMapSet *, const int, const float)
void __thiscall __thiscall SP::nProcLevelGen::cViableAreaContext::Init(void *this,void *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  
  if (param_1 != (void *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    for (puVar3 = *(uint **)((int)this + 8); puVar3 != puVar1; puVar3 = puVar3 + 2) {
      SP::MAD_Tick(param_1,*puVar3,(int *)puVar3[1]);
    }
    if (*(int *)((int)this + 0x20) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*(int *)((int)this + 0x20) + 0xc);
    }
    SP::EPIC_ROAR_Deactivate(param_1,0,piVar2);
    if (*(int *)((int)this + 0x1c) != 0) {
      SP::EPIC_ROAR_Deactivate(param_1,1,(int *)(*(int *)((int)this + 0x1c) + 0xc));
      return;
    }
    SP::EPIC_ROAR_Deactivate(param_1,1,(int *)0x0);
  }
  return;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::Init - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; SP::cTerrainMapSet *, const int, const float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::Init - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; SP::cTerrainMapSet *, const int, const float)
undefined4 __thiscall SP::nProcLevelGen::cViableAreaContext::Init(void)

{
  return DAT_015f5f9c;
}

// [PDB] SP::nProcLevelGen::cViableAreaContext::Init - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; SP::cTerrainMapSet *, const int, const float)
// [PDB] SP::nProcLevelGen::cViableAreaContext::Init - see headers/SP/nProcLevelGen/cViableAreaContext.h
// [PDB] authentic signature: thiscall void (this: SP::nProcLevelGen::cViableAreaContext *; SP::cTerrainMapSet *, const int, const float)
void __cdecl __thiscall SP::nProcLevelGen::cViableAreaContext::Init(int *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_015f5f9c;
  if (param_1 != DAT_015f5f9c) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
    }
    DAT_015f5f9c = param_1;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00621cb0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))();
      return;
    }
  }
  return;
}

