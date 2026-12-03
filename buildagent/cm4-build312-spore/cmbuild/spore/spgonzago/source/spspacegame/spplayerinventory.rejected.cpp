// [PDB] SP::cSPPlayerInventory::HasAnyInterstellarDrives - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPPlayerInventory *; void)
// [PDB] SP::cSPPlayerInventory::HasAnyInterstellarDrives - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPPlayerInventory *; void)
undefined4 * __thiscall __thiscall SP::cSPPlayerInventory::HasAnyInterstellarDrives(void *this,int param_1)

{
  *(undefined ***)this = &PTR_FUN_0142ee10;
  if (param_1 == 0) {
    param_1 = eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::resize();
  }
  *(int *)((int)this + 8) = param_1;
  FUN_00894b10((void *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0xfc) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
  return this;
}

// [PDB] SP::cSPPlayerInventory::HasAnyInterstellarDrives - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPPlayerInventory *; void)
// [PDB] SP::cSPPlayerInventory::HasAnyInterstellarDrives - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPPlayerInventory *; void)
undefined4 * __thiscall __thiscall SP::cSPPlayerInventory::HasAnyInterstellarDrives(void *this,byte param_1)

{
  FUN_00894890(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPPlayerInventory::UnlockMeaningOfLifeRewards - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
// [PDB] SP::cSPPlayerInventory::UnlockMeaningOfLifeRewards - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
undefined4 * __thiscall __thiscall SP::cSPPlayerInventory::UnlockMeaningOfLifeRewards(void *this,int param_1)

{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x24) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),"EASTL",0);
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

// [PDB] SP::cSPPlayerInventory::UnlockTransitionRewards - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; SP::eAdjectiveResult)
// [PDB] SP::cSPPlayerInventory::UnlockTransitionRewards - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; SP::eAdjectiveResult)
undefined4 * __cdecl __thiscall SP::cSPPlayerInventory::UnlockTransitionRewards(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 >> 1;
    bVar2 = SP::cSPPlayerInventory::GetToolFromToolID(param_1 + iVar3 * 2,(byte *)*param_3);
    if (bVar2) {
      param_1 = param_1 + iVar3 * 2 + 2;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}

// [PDB] SP::cSPPlayerInventory::UnlockTransitionRewards - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; SP::eAdjectiveResult)
// [PDB] SP::cSPPlayerInventory::UnlockTransitionRewards - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; SP::eAdjectiveResult)
undefined4 * __cdecl __thiscall SP::cSPPlayerInventory::UnlockTransitionRewards(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 >> 1;
    bVar2 = FUN_00894d30((byte *)*param_3,param_1 + iVar3 * 2);
    if (!bVar2) {
      param_1 = param_1 + iVar3 * 2 + 2;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}

// [PDB] SP::cSPPlayerInventory::SetDefaultToolForType - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; SP::cSPSpaceToolData::eToolType, const EA::ResourceMan::Key *)
// [PDB] SP::cSPPlayerInventory::SetDefaultToolForType - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; SP::cSPSpaceToolData::eToolType, const EA::ResourceMan::Key *)
void __thiscall __thiscall SP::cSPPlayerInventory::SetDefaultToolForType(void *this,uint param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  puVar3 = SP::cSPPlayerInventory::UnlockMeaningOfLifeRewards(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar6 = (byte *)*puVar2;
        uVar4 = 0x811c9dc5;
        bVar1 = *pbVar6;
        while (bVar1 != 0) {
          pbVar6 = pbVar6 + 1;
          uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar6;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar2[9];
        puVar2[9] = puVar3[uVar4 % param_1];
        puVar3[uVar4 % param_1] = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    SP::cMeshSimplifier::Simplify((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// [PDB] SP::cSPPlayerInventory::GetFieldValues - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall int (this: SP::cSPPlayerInventory *; eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
// [PDB] SP::cSPPlayerInventory::GetFieldValues - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall int (this: SP::cSPPlayerInventory *; eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
undefined1 __fastcall __thiscall SP::cSPPlayerInventory::GetFieldValues(int *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  
  uVar5 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        pcVar1 = (char *)*param_1;
        pcVar2 = (char *)param_1[1];
        if (pcVar2 <= pcVar1) {
          return uVar5;
        }
        if (*pcVar1 != '\r') break;
        pcVar3 = pcVar1 + 1;
        *param_1 = (int)pcVar3;
        if ((pcVar3 < pcVar2) && (*pcVar3 == '\n')) {
          *param_1 = (int)(pcVar1 + 2);
        }
        param_1[3] = param_1[3] + 1;
        param_1[2] = *param_1;
        uVar5 = 1;
      }
      if (pcVar2 <= pcVar1) {
        return uVar5;
      }
      if (*pcVar1 != '\n') break;
      param_1[3] = param_1[3] + 1;
      *param_1 = (int)(pcVar1 + 1);
      param_1[2] = (int)(pcVar1 + 1);
      uVar5 = 1;
    }
    if (pcVar2 <= pcVar1) {
      return uVar5;
    }
    iVar4 = iswctype((short)*pcVar1,8);
    if (iVar4 == 0) break;
    *param_1 = *param_1 + 1;
    uVar5 = 1;
  }
  return uVar5;
}

// [PDB] SP::cSPPlayerInventory::AddToInventory - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPPlayerInventory *; SP::cSPSpaceInventoryItem *, SP::cSPSpaceInventoryItem *, bool8)
// [PDB] SP::cSPPlayerInventory::AddToInventory - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPPlayerInventory *; SP::cSPSpaceInventoryItem *, SP::cSPSpaceInventoryItem *, bool8)
undefined4 * __thiscall __thiscall SP::cSPPlayerInventory::AddToInventory(void *this,char *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  
  puVar1 = (undefined1 *)((int)this + 0x14);
  *(undefined1 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x20;
  *(undefined1 **)((int)this + 4) = puVar1;
  *(undefined1 **)this = puVar1;
  *puVar1 = 0;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  SP::cSPUISpace::UpdateTerraformingSlots(this,param_1,pcVar3);
  return this;
}

// [PDB] SP::cSPPlayerInventory::AddToInventory - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPPlayerInventory *; SP::cSPSpaceInventoryItem *, SP::cSPSpaceInventoryItem *, bool8)
// [PDB] SP::cSPPlayerInventory::AddToInventory - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPPlayerInventory *; SP::cSPSpaceInventoryItem *, SP::cSPSpaceInventoryItem *, bool8)
void __thiscall __thiscall SP::cSPPlayerInventory::AddToInventory(void *this,undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 *local_8;
  int local_4;
  
  pbVar5 = (byte *)*param_2;
  uVar3 = 0x811c9dc5;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar3 = uVar3 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(undefined4 **)(local_4 + uVar3 * 4);
  do {
    if (local_8 == (undefined4 *)0x0) {
LAB_0089540d:
      local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
      uVar3 = uVar2;
do {
      local_4 = local_4 + uVar3 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    uVar4 = SP::cSPPlayerInventory::UnlockTransitionRewards(param_2,local_8);
    if ((char)uVar4 != '\0') {
} while (local_8 != (undefined4 *)0x0);
      goto LAB_0089540d;
    }
    local_8 = (undefined4 *)local_8[9];
  } while( true );
}

// [PDB] SP::cSPPlayerInventory::AddToInventory - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPPlayerInventory *; SP::cSPSpaceInventoryItem *, SP::cSPSpaceInventoryItem *, bool8)
// [PDB] SP::cSPPlayerInventory::AddToInventory - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPPlayerInventory *; SP::cSPSpaceInventoryItem *, SP::cSPSpaceInventoryItem *, bool8)
undefined4 * __thiscall __thiscall SP::cSPPlayerInventory::AddToInventory(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 0x1c);
  if (this_00 == (undefined4 *)0x0) {
    this_00 = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *this_00;
  }
  if (this_00 != (undefined4 *)0x0) {
    puVar1 = this_00 + 5;
    this_00[4] = puVar1;
    this_00[2] = this_00 + 8;
    this_00[1] = puVar1;
    *this_00 = puVar1;
    *(undefined1 *)puVar1 = 0;
    SP::cSPUISpace::UpdateTerraformingSlots(this_00,(undefined1 *)*param_1,(undefined1 *)param_1[1]);
    this_00[8] = param_1[8];
  }
  this_00[9] = 0;
  return this_00;
}

// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений SP::cSPPlayerInventory (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
undefined4 __fastcall __thiscall SP::cSPPlayerInventory::_scalar_deleting_destructor(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_1;
  if (pcVar3 < (char *)param_1[1]) {
    cVar1 = *pcVar3;
    pcVar3 = (char *)0x0;
    if ((cVar1 == '-') || (cVar1 == '+')) {
      uVar2 = FUN_005306c0(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)pcVar3 & 0xffffff00;
}

// [PDB] SP::cSPPlayerInventory::EnableStartingTools - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
// [PDB] SP::cSPPlayerInventory::EnableStartingTools - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
int __thiscall __thiscall SP::cSPPlayerInventory::EnableStartingTools(void *this,char param_1)

{
  char *pcVar1;
  uint3 uVar2;
  
  if (*(undefined1 **)((int)this + 0x10) != *(undefined1 **)((int)this + 0x14)) {
    **(undefined1 **)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x10);
  }
  while( true ) {
    pcVar1 = *(char **)this;
    uVar2 = (uint3)((uint)pcVar1 >> 8);
    if (*(char **)((int)this + 4) <= pcVar1) break;
    if (param_1 == *pcVar1) {
      *(int *)this = *(int *)this + 1;
      return CONCAT31(uVar2,1);
    }
    if (*(char **)((int)this + 4) <= pcVar1) break;
    FUN_005306c0((undefined4 *)((int)this + 0x10),*pcVar1);
    *(int *)this = *(int *)this + 1;
  }
  return (uint)uVar2 << 8;
}

// [PDB] SP::cSPPlayerInventory::LoadToolData - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
// [PDB] SP::cSPPlayerInventory::LoadToolData - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
undefined4 __thiscall __thiscall SP::cSPPlayerInventory::LoadToolData(void *this,uint param_1)

{
  undefined4 uVar1;
  
  if (*(uint *)((int)this + 0x24) == param_1) {
    uVar1 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar1;
    uVar1 = FUN_00895810(this);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return *(uint *)((int)this + 0x24) & 0xffffff00;
}

// [PDB] SP::cSPPlayerInventory::LoadToolData - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
// [PDB] SP::cSPPlayerInventory::LoadToolData - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
undefined4 __thiscall __thiscall SP::cSPPlayerInventory::LoadToolData(void *this,byte *param_1)

{
  byte bVar1;
  uint in_EAX;
  undefined4 uVar2;
  byte *pbVar3;
  bool bVar4;
  
  if (*(int *)((int)this + 0x24) == 3) {
    pbVar3 = *(byte **)((int)this + 0x10);
    do {
      bVar1 = *param_1;
      bVar4 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_00895d70:
        in_EAX = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
        goto LAB_00895d75;
      }
      if (bVar1 == 0) break;
      bVar1 = param_1[1];
      bVar4 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_00895d70;
      param_1 = param_1 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    in_EAX = 0;
LAB_00895d75:
    if (in_EAX == 0) {
      uVar2 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cSPPlayerInventory::LoadToolData - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
// [PDB] SP::cSPPlayerInventory::LoadToolData - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
uint __thiscall __thiscall SP::cSPPlayerInventory::LoadToolData(void *this,float *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  double dVar3;
  
  uVar1 = *(uint *)((int)this + 0x24);
  if ((uVar1 != 6) && (uVar1 != 4)) {
    return uVar1 & 0xffffff00;
  }
  dVar3 = strtod(*(char **)((int)this + 0x10),(char **)0x0);
  *param_1 = (float)dVar3;
  uVar2 = FUN_00895810(this);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// [PDB] SP::cSPPlayerInventory::LoadToolData - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
// [PDB] SP::cSPPlayerInventory::LoadToolData - see headers/SP/cSPPlayerInventory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPPlayerInventory *; void)
undefined4 __thiscall __thiscall SP::cSPPlayerInventory::LoadToolData(void *this,ulong *param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)((int)this + 0x24);
  if (uVar1 == 4) {
    uVar2 = strtoul(*(char **)((int)this + 0x10),(char **)0x0,10);
    *param_1 = uVar2;
    uVar3 = FUN_00895810(this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (uVar1 == 5) {
    uVar2 = strtoul(*(char **)((int)this + 0x10),(char **)0x0,0x10);
    *param_1 = uVar2;
    uVar3 = FUN_00895810(this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

