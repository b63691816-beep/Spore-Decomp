// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > *,eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > * (eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > *, eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > *, eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > *,eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > * (eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > *, eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > *, eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> > *)
int __cdecl eastl::copy_generic_iterator_0_0_::do_copy_eastl::pair_unsigned_int_EA::AutoRefCount_SP::cGameData_eastl::pair_unsigned_int_EA::AutoRefCount_SP::cGameData(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  return *(int *)(*(int *)(param_1 + 4) + 0x2c) - param_4;
}


// [PDB] SP::RegisterDramaEventsFactories
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::RegisterDramaEventsFactories
// [PDB] authentic signature: near_c void (void)
int __cdecl __thiscall SP::RegisterDramaEventsFactories(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = param_1[1];
  if (0x3b9ac9f0 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x35;
    *(undefined4 *)(*param_1 + 0x18) = 1;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = param_3 + (8 - (param_3 & 7));
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x30 + param_2 * 4);
  puVar2 = (undefined4 *)0x0;
  while (puVar4 = puVar3, puVar4 != (undefined4 *)0x0) {
    if (param_3 <= (uint)puVar4[2]) goto LAB_0086301c;
    puVar2 = puVar4;
    puVar3 = (undefined4 *)*puVar4;
  }
  iVar5 = param_3 + 0x10;
  if (puVar2 == (undefined4 *)0x0) {
    uVar6 = *(uint *)(&DAT_0141e718 + param_2 * 4);
  }
  else {
    uVar6 = *(uint *)(&DAT_0141e720 + param_2 * 4);
  }
  if (1000000000U - iVar5 < uVar6) {
    uVar6 = 1000000000U - iVar5;
  }
  puVar4 = (undefined4 *)FUN_00862d70(param_1,uVar6 + iVar5);
  while (puVar4 == (undefined4 *)0x0) {
    uVar6 = uVar6 >> 1;
    if (uVar6 < 0x32) {
      *(undefined4 *)(*param_1 + 0x14) = 0x35;
      *(undefined4 *)(*param_1 + 0x18) = 2;
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)FUN_00862d70(param_1,uVar6 + iVar5);
  }
  *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) + uVar6 + iVar5;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = uVar6 + param_3;
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 **)(iVar1 + 0x30 + param_2 * 4) = puVar4;
  }
  else {
    *puVar2 = puVar4;
  }
LAB_0086301c:
  iVar1 = puVar4[1];
  puVar4[2] = puVar4[2] - param_3;
  puVar4[1] = iVar1 + param_3;
  return iVar1 + 0x10 + (int)puVar4;
}


// [PDB] SP::RegisterDramaEventsFactories
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::RegisterDramaEventsFactories
// [PDB] authentic signature: near_c void (void)
undefined4 * __cdecl __thiscall SP::RegisterDramaEventsFactories(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[1];
  if (0x3b9ac9f0 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x35;
    *(undefined4 *)(*param_1 + 0x18) = 3;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = param_3 + (8 - (param_3 & 7));
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)FUN_00862d70(param_1,param_3 + 0x10);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x35;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
  }
  *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) + param_3 + 0x10;
  uVar2 = *(undefined4 *)(iVar1 + 0x38 + param_2 * 4);
  puVar3[1] = param_3;
  *puVar3 = uVar2;
  puVar3[2] = 0;
  *(undefined4 **)(iVar1 + 0x38 + param_2 * 4) = puVar3;
  return puVar3 + 4;
}











// [PDB] SP::cSeaMonsterEvent::`scalar deleting destructor' - see headers/SP/cSeaMonsterEvent.h
// [PDB] authentic signature: thiscall void * (this: SP::cSeaMonsterEvent *; unsigned int)
// [PDB] SP::cSeaMonsterEvent::`scalar deleting destructor' - see headers/SP/cSeaMonsterEvent.h
// [PDB] authentic signature: thiscall void * (this: SP::cSeaMonsterEvent *; unsigned int)












// [PDB] `SP::RegisterDramaEventsFactories'::`23'::cCOMFactory_SP_SimulatorcBabyGameEvent0::CreateInstance
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::RegisterDramaEventsFactories::__l23::cCOMFactory_SP_SimulatorcBabyGameEvent0 *; EA::COM::ClassId, void *)
// [PDB] `SP::RegisterDramaEventsFactories'::`23'::cCOMFactory_SP_SimulatorcBabyGameEvent0::CreateInstance
// [PDB] authentic signature: thiscall EA::COM::IUnknown32 * (this: SP::RegisterDramaEventsFactories::__l23::cCOMFactory_SP_SimulatorcBabyGameEvent0 *; EA::COM::ClassId, void *)
void __cdecl __thiscall SP::RegisterDramaEventsFactories_::_23_::cCOMFactory_SP_SimulatorcBabyGameEvent0::CreateInstance(void *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int local_4;
  
  if (param_3 < param_4) {
    local_4 = param_3 * 2;
    piVar6 = (int *)(param_3 * 0x20 + 0xc + param_2);
    do {
      iVar3 = 0;
      if (param_4 < local_4) {
        piVar1 = (int *)0x0;
        if (0 < param_3) {
          piVar2 = (int *)(param_2 + 0x18);
          piVar1 = (int *)0x0;
          iVar5 = param_3;
          do {
            if (iVar3 < *piVar2) {
              piVar1 = piVar2 + -6;
              iVar3 = *piVar2;
            }
            piVar2 = piVar2 + 8;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      else {
        piVar1 = (int *)0x0;
        if (0 < param_3) {
          piVar2 = (int *)(param_2 + 0x1c);
          iVar5 = param_3;
          do {
            if ((iVar3 < *piVar2) && (0 < piVar2[-1])) {
              piVar1 = piVar2 + -7;
              iVar3 = *piVar2;
            }
            piVar2 = piVar2 + 8;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      if (piVar1 == (int *)0x0) {
        return;
      }
      piVar6[-2] = piVar1[1];
      *piVar6 = piVar1[3];
      piVar6[2] = piVar1[5];
      piVar6[-3] = *piVar1;
      piVar6[-1] = piVar1[2];
      piVar6[1] = piVar1[4];
      iVar5 = (piVar1[1] - *piVar1) * 0x10;
      iVar3 = (piVar1[3] - piVar1[2]) * 0xc;
      cVar4 = iVar5 <= iVar3;
      if (!(bool)cVar4) {
        iVar3 = iVar5;
      }
      if (iVar3 < (piVar1[5] - piVar1[4]) * 8) {
        cVar4 = '\x02';
      }
      if (cVar4 == '\0') {
        iVar3 = (piVar1[1] + *piVar1) / 2;
        piVar1[1] = iVar3;
        piVar6[-3] = iVar3 + 1;
      }
      else if (cVar4 == '\x01') {
        iVar3 = (piVar1[3] + piVar1[2]) / 2;
        piVar1[3] = iVar3;
        piVar6[-1] = iVar3 + 1;
      }
      else if (cVar4 == '\x02') {
        iVar3 = (piVar1[5] + piVar1[4]) / 2;
        piVar1[5] = iVar3;
        piVar6[1] = iVar3 + 1;
      }
      FUN_00865570(param_1,piVar1);
      FUN_00865570(param_1,piVar6 + -3);
      local_4 = local_4 + 2;
      param_3 = param_3 + 1;
      piVar6 = piVar6 + 8;
    } while (param_3 < param_4);
  }
  return;
}


// [PDB] SP::cSPDramaManager::Init - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
// [PDB] SP::cSPDramaManager::Init - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
void __cdecl __thiscall SP::cSPDramaManager::Init(SP::cSPDramaManager *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x2c);
  param_1[0x173] = (int)puVar1;
  *puVar1 = FUN_008665b0;
  puVar1[3] = &LAB_008666e0;
  puVar1[8] = 0;
  puVar1[10] = 0;
  if (param_1[0x1e] != 3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x2e;
    (**(code **)*param_1)(param_1);
  }
  uVar2 = (**(code **)param_1[1])(param_1,1,0x80);
  puVar1[6] = uVar2;
  iVar3 = 0;
  do {
    uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
    *(undefined4 *)(iVar3 + puVar1[6]) = uVar2;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x80);
  puVar1[7] = 1;
  if (param_1[0x1b] == 0) {
    puVar1[4] = 0;
  }
  else {
    iVar3 = param_1[0x18];
    if (iVar3 < 8) {
      *(undefined4 *)(*param_1 + 0x14) = 0x37;
      *(undefined4 *)(*param_1 + 0x18) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (0x100 < iVar3) {
      *(undefined4 *)(*param_1 + 0x14) = 0x38;
      *(undefined4 *)(*param_1 + 0x18) = 0x100;
      (**(code **)*param_1)(param_1);
    }
    uVar2 = (**(code **)(param_1[1] + 8))(param_1,1,iVar3,3);
    puVar1[4] = uVar2;
    puVar1[5] = iVar3;
  }
  if (param_1[0x16] != 0) {
    param_1[0x16] = 2;
  }
  if (param_1[0x16] == 2) {
    uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,(param_1[0x1c] + 2) * 6);
    puVar1[8] = uVar2;
    FUN_008664e0();
    return;
  }
  return;
}

























// [PDB] SP::ReadSTLMapT<eastl::vector_map<unsigned int,EA::AutoRefCount<SP::cGameData>,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> >,eastl::allocator> >,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::vector_map<unsigned int,EA::AutoRefCount<SP::cGameData>,eastl::less<unsigned int>,eastl::allocator,eastl::vector<eastl::pair<unsigned int,EA::AutoRefCount<SP::cGameData> >,eastl::allocator> >,unsigned int>
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
uint __cdecl __thiscall SP::ReadSTLMapT_eastl::vector_map_unsigned_int_EA::AutoRefCount_SP::cGameData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_EA::AutoRefCount_SP::cGameData_eastl::allocator_unsigned_int(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) {
    return 0xfffffffe;
  }
  iVar2 = *(int *)(iVar1 + 4);
  if ((((iVar2 != 0x2a) && (iVar2 != 0x45)) && (iVar2 != 0x49)) &&
     (((iVar2 != 0x5b && (iVar2 != 0x67)) && ((iVar2 != 0x71 && (iVar2 != 0x29a)))))) {
  }
  if (*(int *)(iVar1 + 8) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar1 + 8));
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x44);
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x40);
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x38);
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
  }
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return (iVar2 != 0x71) - 1 & 0xfffffffd;
}


// [PDB] SP::cNightPredatorEvent::TriggerEvent - see headers/SP/cNightPredatorEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cNightPredatorEvent *; void)
// [PDB] SP::cNightPredatorEvent::TriggerEvent - see headers/SP/cNightPredatorEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cNightPredatorEvent *; void)
void __cdecl __thiscall SP::cNightPredatorEvent::TriggerEvent(SP::cNightPredatorEvent *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0)) &&
      (*(int *)(param_1 + 0x20) != 0)) && (*(int *)(param_1 + 0x24) != 0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (*(int *)(iVar1 + 0x18) < 0) {
      *(int *)(iVar1 + 0x18) = -*(int *)(iVar1 + 0x18);
    }
    *(uint *)(iVar1 + 4) = (-(uint)(*(int *)(iVar1 + 0x18) != 0) & 0xffffffb9) + 0x71;
    if (*(int *)(iVar1 + 0x18) == 2) {
      uVar2 = SP::cSPDramaManager::TickDramaEvents(0,(uint *)0x0,0);
    }
    else {
      uVar2 = FUN_00866910(0,(byte *)0x0,0);
    }
    *(uint *)(param_1 + 0x30) = uVar2;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    FUN_0087c400(iVar1);
    FUN_008677b0();
    return 0;
  }
  return 0xfffffffe;
}







// [PDB] SP::cMeteorStrikeEvent::AsInterface - see headers/SP/cMeteorStrikeEvent.h
// [PDB] authentic signature: thiscall void * (this: SP::cMeteorStrikeEvent *; EA::COM::InterfaceId)
// [PDB] SP::cMeteorStrikeEvent::AsInterface - see headers/SP/cMeteorStrikeEvent.h
// [PDB] authentic signature: thiscall void * (this: SP::cMeteorStrikeEvent *; EA::COM::InterfaceId)
void * __cdecl __thiscall SP::cMeteorStrikeEvent::AsInterface(SP::cMeteorStrikeEvent *param_1, EA::COM::InterfaceId param_2)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *_Src;
  undefined1 *puVar12;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  char local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  uint local_1c;
  undefined1 *local_18;
  uint local_14;
  undefined1 *local_10;
  int local_c;
  uint local_8;
  uint local_4;
  undefined1 *puVar8;
  
  if ((((param_1 == (int *)0x0) || (puVar2 = (uint *)param_1[7], puVar2 == (uint *)0x0)) ||
      (param_1[3] == 0)) || ((*param_1 == 0 && (param_1[1] != 0)))) {
    return -2;
  }
  if (*puVar2 == 0xb) {
    *puVar2 = 0xc;
  }
  local_24 = param_1[4];
  local_18 = (undefined1 *)param_1[3];
  uVar10 = puVar2[0xe];
  _Src = (uint *)*param_1;
  uVar11 = *puVar2;
  uVar4 = param_1[1];
  puVar12 = (undefined1 *)puVar2[0xf];
  local_c = 0;
  local_2c = uVar4;
  local_14 = local_24;
  local_4 = uVar4;
  if (0x1c < uVar11) {
    return -2;
  }
  do {
    uVar9 = uVar4;
    switch(uVar11) {
    case 0:
      uVar11 = uVar4;
      if (puVar2[2] == 0) {
        *puVar2 = 0xc;
      }
      else {
        for (; uVar4 = local_2c, puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar11 == 0) goto LAB_0086a213;
          uVar4 = *_Src;
          uVar11 = uVar11 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar4 << ((byte)puVar12 & 0x1f));
          local_2c = uVar11;
        }
        local_2c = uVar4;
        if (((puVar2[2] & 2) == 0) || (uVar10 != 0x8b1f)) {
          puVar2[4] = 0;
          if (puVar2[8] != 0) {
            *(undefined4 *)(puVar2[8] + 0x30) = 0xffffffff;
          }
          if (((puVar2[2] & 1) == 0) || (((uVar10 & 0xff) * 0x100 + (uVar10 >> 8)) % 0x1f != 0)) {
            param_1[6] = (int)"incorrect header check";
          }
          else if (((byte)uVar10 & 0xf) == 8) {
            uVar11 = (uVar10 >> 4 & 0xf) + 8;
            puVar12 = puVar12 + -4;
            if (uVar11 <= puVar2[9]) {
              puVar2[5] = 1 << (sbyte)uVar11;
              uVar11 = FUN_00866910(0,(byte *)0x0,0);
              puVar2[6] = uVar11;
              param_1[0xc] = uVar11;
              *puVar2 = ~(uVar10 >> 0xc) & 2 | 9;
              uVar10 = 0;
              puVar12 = (undefined1 *)0x0;
              break;
            }
            param_1[6] = (int)"invalid window size";
            uVar10 = uVar10 >> 4;
          }
          else {
            param_1[6] = (int)"unknown compression method";
          }
          goto LAB_0086a1b3;
        }
        uVar11 = SP::cSPDramaManager::TickDramaEvents(0,(uint *)0x0,0);
        puVar2[6] = uVar11;
        local_20 = '\x1f';
        local_1f = 0x8b;
        uVar11 = SP::cSPDramaManager::TickDramaEvents(puVar2[6],(uint *)&local_20,2);
        puVar2[6] = uVar11;
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
        *puVar2 = 1;
      }
      break;
    case 1:
      for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      puVar2[4] = uVar10;
      if ((char)uVar10 == '\b') {
        if ((uVar10 & 0xe000) == 0) {
          if ((uint *)puVar2[8] != (uint *)0x0) {
            *(uint *)puVar2[8] = uVar10 >> 8 & 1;
          }
          if ((puVar2[4] & 0x200) != 0) {
            local_1f = (undefined1)(uVar10 >> 8);
            local_20 = (char)uVar10;
            uVar11 = SP::cSPDramaManager::TickDramaEvents(puVar2[6],(uint *)&local_20,2);
            puVar2[6] = uVar11;
            uVar4 = local_2c;
          }
          uVar10 = 0;
          puVar12 = (undefined1 *)0x0;
          *puVar2 = 2;
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
joined_r0x0086911e:
          } while (puVar12 < (undefined1 *)0x20);
          if (puVar2[8] != 0) {
            *(uint *)(puVar2[8] + 4) = uVar10;
          }
          if ((puVar2[4] & 0x200) != 0) {
            local_20 = (char)uVar10;
            local_1f = (undefined1)(uVar10 >> 8);
            local_1e = (undefined1)(uVar10 >> 0x10);
            local_1d = (undefined1)(uVar10 >> 0x18);
            uVar11 = SP::cSPDramaManager::TickDramaEvents(puVar2[6],(uint *)&local_20,4);
            puVar2[6] = uVar11;
            uVar4 = local_2c;
          }
          uVar10 = 0;
          puVar12 = (undefined1 *)0x0;
          *puVar2 = 3;
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
joined_r0x00869199:
          } while (puVar12 < (undefined1 *)0x10);
          if (puVar2[8] != 0) {
            *(uint *)(puVar2[8] + 8) = uVar10 & 0xff;
            *(uint *)(puVar2[8] + 0xc) = uVar10 >> 8;
          }
          if ((puVar2[4] & 0x200) != 0) {
            local_20 = (char)uVar10;
            local_1f = (undefined1)(uVar10 >> 8);
            uVar11 = SP::cSPDramaManager::TickDramaEvents(puVar2[6],(uint *)&local_20,2);
            puVar2[6] = uVar11;
            uVar4 = local_2c;
          }
          uVar10 = 0;
          puVar12 = (undefined1 *)0x0;
          *puVar2 = 4;
          goto switchD_00868f17_caseD_4;
        }
        param_1[6] = (int)"unknown header flags set";
      }
      else {
        param_1[6] = (int)"unknown compression method";
      }
      goto LAB_0086a1b3;
    case 2:
      goto joined_r0x0086911e;
    case 3:
      goto joined_r0x00869199;
    case 4:
switchD_00868f17_caseD_4:
      if ((puVar2[4] & 0x400) == 0) {
        if (puVar2[8] != 0) {
          *(undefined4 *)(puVar2[8] + 0x10) = 0;
        }
      }
      else {
        for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          uVar11 = *_Src;
          uVar4 = uVar4 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
          local_2c = uVar4;
        }
        puVar2[0x10] = uVar10;
        if (puVar2[8] != 0) {
          *(uint *)(puVar2[8] + 0x14) = uVar10;
        }
        if ((puVar2[4] & 0x200) != 0) {
          local_20 = (char)uVar10;
          local_1f = (undefined1)(uVar10 >> 8);
          uVar11 = SP::cSPDramaManager::TickDramaEvents(puVar2[6],(uint *)&local_20,2);
          puVar2[6] = uVar11;
          uVar4 = local_2c;
        }
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
      }
      *puVar2 = 5;
      uVar9 = uVar4;
    case 5:
      if ((puVar2[4] & 0x400) == 0) {
LAB_00869347:
        puVar2[0x10] = 0;
        *puVar2 = 6;
switchD_00868f17_caseD_6:
        if ((puVar2[4] & 0x800) == 0) {
          if (puVar2[8] != 0) {
            *(undefined4 *)(puVar2[8] + 0x1c) = 0;
          }
LAB_00869401:
          puVar2[0x10] = 0;
          *puVar2 = 7;
switchD_00868f17_caseD_7:
          if ((puVar2[4] & 0x1000) == 0) {
            if (puVar2[8] != 0) {
              *(undefined4 *)(puVar2[8] + 0x24) = 0;
            }
LAB_008694b6:
            *puVar2 = 8;
switchD_00868f17_caseD_8:
            uVar4 = uVar9;
            if ((puVar2[4] & 0x200) != 0) {
              for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
                uVar9 = 0;
                if (uVar4 == 0) goto LAB_0086a213;
                uVar11 = *_Src;
                local_2c = uVar4 - 1;
                _Src = (uint *)((int)_Src + 1);
                uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
                uVar4 = local_2c;
              }
              if (uVar10 != (ushort)puVar2[6]) {
                param_1[6] = (int)"header crc mismatch";
                goto LAB_0086a1b3;
              }
              uVar10 = 0;
              puVar12 = (undefined1 *)0x0;
            }
            if (puVar2[8] != 0) {
              *(uint *)(puVar2[8] + 0x2c) = (int)puVar2[4] >> 9 & 1;
              *(undefined4 *)(puVar2[8] + 0x30) = 1;
            }
            uVar11 = SP::cSPDramaManager::TickDramaEvents(0,(uint *)0x0,0);
            puVar2[6] = uVar11;
            param_1[0xc] = uVar11;
            *puVar2 = 0xb;
            uVar4 = local_2c;
            break;
          }
          if (uVar9 != 0) {
            uVar11 = 0;
            do {
              pbVar1 = (byte *)(uVar11 + (int)_Src);
              local_1c = (uint)*pbVar1;
              uVar11 = uVar11 + 1;
              uVar4 = puVar2[8];
              if (((uVar4 != 0) && (local_8 = *(uint *)(uVar4 + 0x24), local_8 != 0)) &&
                 (puVar2[0x10] < *(uint *)(uVar4 + 0x28))) {
                *(byte *)(local_8 + puVar2[0x10]) = *pbVar1;
                puVar2[0x10] = puVar2[0x10] + 1;
                uVar9 = local_2c;
              }
            } while ((local_1c != 0) && (uVar11 < uVar9));
            if ((puVar2[4] & 0x200) != 0) {
              uVar4 = SP::cSPDramaManager::TickDramaEvents(puVar2[6],_Src,uVar11);
              puVar2[6] = uVar4;
              uVar9 = local_2c;
            }
            uVar9 = uVar9 - uVar11;
            _Src = (uint *)((int)_Src + uVar11);
            local_2c = uVar9;
            if (local_1c == 0) goto LAB_008694b6;
          }
        }
        else if (uVar9 != 0) {
          uVar11 = 0;
          do {
            pbVar1 = (byte *)(uVar11 + (int)_Src);
            local_1c = (uint)*pbVar1;
            uVar11 = uVar11 + 1;
            uVar4 = puVar2[8];
            if (((uVar4 != 0) && (local_8 = *(uint *)(uVar4 + 0x1c), local_8 != 0)) &&
               (puVar2[0x10] < *(uint *)(uVar4 + 0x20))) {
              *(byte *)(local_8 + puVar2[0x10]) = *pbVar1;
              puVar2[0x10] = puVar2[0x10] + 1;
              uVar9 = local_2c;
            }
          } while ((local_1c != 0) && (uVar11 < uVar9));
          if ((puVar2[4] & 0x200) != 0) {
            uVar4 = SP::cSPDramaManager::TickDramaEvents(puVar2[6],_Src,uVar11);
            puVar2[6] = uVar4;
            uVar9 = local_2c;
          }
          uVar9 = uVar9 - uVar11;
          _Src = (uint *)((int)_Src + uVar11);
          local_2c = uVar9;
          if (local_1c == 0) goto LAB_00869401;
        }
      }
      else {
        uVar11 = puVar2[0x10];
        if (uVar9 < puVar2[0x10]) {
          uVar11 = uVar9;
        }
        if (uVar11 != 0) {
          if ((puVar2[8] != 0) && (local_8 = *(uint *)(puVar2[8] + 0x10), local_8 != 0)) {
            local_1c = *(int *)(puVar2[8] + 0x14) - puVar2[0x10];
            uVar4 = uVar11;
            if (*(uint *)(puVar2[8] + 0x18) < local_1c + uVar11) {
              uVar4 = *(uint *)(puVar2[8] + 0x18) - local_1c;
            }
            memcpy((void *)(local_8 + local_1c),_Src,uVar4);
            uVar9 = local_2c;
          }
          if ((puVar2[4] & 0x200) != 0) {
            uVar4 = SP::cSPDramaManager::TickDramaEvents(puVar2[6],_Src,uVar11);
            puVar2[6] = uVar4;
            uVar9 = local_2c;
          }
          uVar9 = uVar9 - uVar11;
          _Src = (uint *)((int)_Src + uVar11);
          puVar2[0x10] = puVar2[0x10] - uVar11;
          local_2c = uVar9;
        }
        if (puVar2[0x10] == 0) goto LAB_00869347;
      }
LAB_0086a213:
      param_1[3] = (int)local_18;
      param_1[4] = local_24;
      *param_1 = (int)_Src;
      param_1[1] = uVar9;
      puVar2[0xe] = uVar10;
      puVar2[0xf] = (uint)puVar12;
      if (((puVar2[10] == 0) && ((0x17 < (int)*puVar2 || (local_14 == param_1[4])))) ||
         (iVar3 = FUN_00868db0(), iVar3 == 0)) {
        iVar3 = local_4 - param_1[1];
        uVar11 = local_14 - param_1[4];
        param_1[2] = param_1[2] + iVar3;
        param_1[5] = param_1[5] + uVar11;
        puVar2[7] = puVar2[7] + uVar11;
        if ((puVar2[2] != 0) && (uVar11 != 0)) {
          if (puVar2[4] == 0) {
            uVar4 = FUN_00866910(puVar2[6],(byte *)(param_1[3] - uVar11),uVar11);
          }
          else {
            uVar4 = SP::cSPDramaManager::TickDramaEvents(puVar2[6],(uint *)(param_1[3] - uVar11),uVar11);
          }
          puVar2[6] = uVar4;
          param_1[0xc] = uVar4;
        }
        param_1[0xb] = (-(uint)(puVar2[1] != 0) & 0x40) + ((*puVar2 != 0xb) - 1 & 0x80) +
                       puVar2[0xf];
        if (((iVar3 != 0) || (uVar11 != 0)) && (param_2 != 4)) {
          return local_c;
        }
        if (local_c != 0) {
          return local_c;
        }
        return -5;
      }
      *puVar2 = 0x1c;
switchD_00868f17_caseD_1c:
      return -4;
    case 6:
      goto switchD_00868f17_caseD_6;
    case 7:
      goto switchD_00868f17_caseD_7;
    case 8:
      goto switchD_00868f17_caseD_8;
    case 9:
      for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      uVar11 = ((uVar10 & 0xff00) + uVar10 * 0x10000) * 0x100 + (uVar10 >> 8 & 0xff00) +
               (uVar10 >> 0x18);
      puVar2[6] = uVar11;
      param_1[0xc] = uVar11;
      uVar10 = 0;
      puVar12 = (undefined1 *)0x0;
      *puVar2 = 10;
    case 10:
      if (puVar2[3] == 0) {
        param_1[3] = (int)local_18;
        *param_1 = (int)_Src;
        param_1[1] = uVar4;
        param_1[4] = local_24;
        puVar2[0xf] = (uint)puVar12;
        puVar2[0xe] = uVar10;
        return 2;
      }
      uVar11 = FUN_00866910(0,(byte *)0x0,0);
      puVar2[6] = uVar11;
      param_1[0xc] = uVar11;
      *puVar2 = 0xb;
      uVar9 = local_2c;
switchD_00868f17_caseD_b:
      if (param_2 != 5) {
switchD_00868f17_caseD_c:
        uVar4 = uVar9;
        if (puVar2[1] == 0) {
          for (; puVar12 < (undefined1 *)0x3; puVar12 = puVar12 + 8) {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            local_2c = uVar4 - 1;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
            uVar4 = local_2c;
          }
          puVar2[1] = uVar10 & 1;
          switch(uVar10 >> 1 & 3) {
          case 0:
            uVar10 = uVar10 >> 3;
            *puVar2 = 0xd;
            puVar12 = puVar12 + -3;
            break;
          case 1:
            uVar10 = uVar10 >> 3;
            puVar2[0x13] = (uint)&DAT_01421448;
            puVar2[0x15] = 9;
            puVar2[0x14] = (uint)&DAT_01421c48;
            puVar2[0x16] = 5;
            *puVar2 = 0x12;
            puVar12 = puVar12 + -3;
            break;
          case 2:
            uVar10 = uVar10 >> 3;
            *puVar2 = 0xf;
            puVar12 = puVar12 + -3;
            break;
          case 3:
            param_1[6] = (int)"invalid block type";
            *puVar2 = 0x1b;
          default:
            uVar10 = uVar10 >> 3;
            puVar12 = puVar12 + -3;
          }
        }
        else {
          uVar10 = uVar10 >> (sbyte)((uint)puVar12 & 7);
          puVar12 = puVar12 + -((uint)puVar12 & 7);
          *puVar2 = 0x18;
        }
        break;
      }
      goto LAB_0086a213;
    case 0xb:
      goto switchD_00868f17_caseD_b;
    case 0xc:
      goto switchD_00868f17_caseD_c;
    case 0xd:
      uVar10 = uVar10 >> (sbyte)((uint)puVar12 & 7);
      for (puVar12 = puVar12 + -((uint)puVar12 & 7); puVar12 < (undefined1 *)0x20;
          puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      uVar11 = uVar10 & 0xffff;
      if (uVar11 == ~uVar10 >> 0x10) {
        uVar10 = 0;
        puVar2[0x10] = uVar11;
        puVar12 = (undefined1 *)0x0;
        *puVar2 = 0xe;
        uVar9 = uVar4;
        goto switchD_00868f17_caseD_e;
      }
      param_1[6] = (int)"invalid stored block lengths";
      goto LAB_0086a1b3;
    case 0xe:
switchD_00868f17_caseD_e:
      local_28 = (undefined1 *)puVar2[0x10];
      if (local_28 == (undefined1 *)0x0) {
LAB_00869d83:
        *puVar2 = 0xb;
        uVar4 = uVar9;
      }
      else {
        if (uVar9 < local_28) {
          local_28 = (undefined1 *)uVar9;
        }
        if (local_24 < local_28) {
          local_28 = (undefined1 *)local_24;
        }
        if (local_28 == (undefined1 *)0x0) goto LAB_0086a213;
        memcpy(local_18,_Src,(size_t)local_28);
        local_24 = local_24 - (int)local_28;
        local_18 = local_18 + (int)local_28;
        _Src = (uint *)((int)_Src + (int)local_28);
        puVar2[0x10] = puVar2[0x10] - (int)local_28;
        uVar4 = local_2c - (int)local_28;
        local_2c = local_2c - (int)local_28;
      }
      break;
    case 0xf:
      for (; puVar12 < (undefined1 *)0xe; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      puVar2[0x18] = (uVar10 & 0x1f) + 0x101;
      uVar9 = uVar10 >> 10;
      uVar11 = (uVar10 >> 5 & 0x1f) + 1;
      uVar10 = uVar10 >> 0xe;
      puVar12 = puVar12 + -0xe;
      puVar2[0x19] = uVar11;
      puVar2[0x17] = (uVar9 & 0xf) + 4;
      if ((puVar2[0x18] < 0x11f) && (uVar11 < 0x1f)) {
        puVar2[0x1a] = 0;
        *puVar2 = 0x10;
        goto switchD_00868f17_caseD_10;
      }
      param_1[6] = (int)"too many length or distance symbols";
      goto LAB_0086a1b3;
    case 0x10:
switchD_00868f17_caseD_10:
      if (puVar2[0x1a] < puVar2[0x17]) {
        do {
          for (; puVar12 < (undefined1 *)0x3; puVar12 = puVar12 + 8) {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            uVar4 = uVar4 - 1;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
            local_2c = uVar4;
          }
          *(ushort *)((int)puVar2 + (uint)*(ushort *)(&DAT_01421cc8 + puVar2[0x1a] * 2) * 2 + 0x70)
               = (ushort)uVar10 & 7;
          puVar2[0x1a] = puVar2[0x1a] + 1;
          uVar10 = uVar10 >> 3;
          puVar12 = puVar12 + -3;
        } while (puVar2[0x1a] < puVar2[0x17]);
      }
      uVar11 = puVar2[0x1a];
      while (uVar11 < 0x13) {
        *(undefined2 *)
         ((int)puVar2 + (uint)*(ushort *)(&DAT_01421cc8 + puVar2[0x1a] * 2) * 2 + 0x70) = 0;
        puVar2[0x1a] = puVar2[0x1a] + 1;
        uVar11 = puVar2[0x1a];
      }
      puVar2[0x1b] = (uint)(puVar2 + 0x14c);
      puVar2[0x13] = (uint)(puVar2 + 0x14c);
      puVar2[0x15] = 7;
      local_c = FUN_0086a3f0(0,(int)(puVar2 + 0x1c),0x13,(int *)(puVar2 + 0x1b),puVar2 + 0x15,
                             (ushort *)(puVar2 + 0xbc));
      uVar4 = local_2c;
      if (local_c == 0) {
        puVar2[0x1a] = 0;
        *puVar2 = 0x11;
        goto switchD_00868f17_caseD_11;
      }
      param_1[6] = (int)"invalid code lengths set";
LAB_0086a1b3:
      *puVar2 = 0x1b;
      break;
    case 0x11:
switchD_00868f17_caseD_11:
      if (puVar2[0x1a] < puVar2[0x19] + puVar2[0x18]) {
        do {
          uVar11 = *(uint *)(puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
          if (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff)) {
            do {
              uVar9 = 0;
              if (uVar4 == 0) goto LAB_0086a213;
              bVar6 = (byte)puVar12;
              uVar4 = uVar4 - 1;
              puVar12 = puVar12 + 8;
              uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar6 & 0x1f));
              _Src = (uint *)((int)_Src + 1);
              uVar11 = *(uint *)(puVar2[0x13] +
                                ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
              local_2c = uVar4;
            } while (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff));
          }
          local_28._2_2_ = (short)(uVar11 >> 0x10);
          bVar6 = (byte)(uVar11 >> 8);
          if (uVar11 >> 0x10 < 0x10) {
            if (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff)) {
              do {
                uVar9 = 0;
                if (uVar4 == 0) goto LAB_0086a213;
                bVar5 = (byte)puVar12;
                uVar4 = uVar4 - 1;
                puVar12 = puVar12 + 8;
                uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                _Src = (uint *)((int)_Src + 1);
                local_2c = uVar4;
              } while (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff));
            }
            uVar10 = uVar10 >> (bVar6 & 0x1f);
            puVar12 = puVar12 + -(uVar11 >> 8 & 0xff);
            *(short *)((int)puVar2 + puVar2[0x1a] * 2 + 0x70) = local_28._2_2_;
            puVar2[0x1a] = puVar2[0x1a] + 1;
          }
          else {
            local_10 = (undefined1 *)(uVar11 >> 8 & 0xff);
            if (local_28._2_2_ == 0x10) {
              if (puVar12 < local_10 + 2) {
                do {
                  uVar9 = 0;
                  if (uVar4 == 0) goto LAB_0086a213;
                  bVar5 = (byte)puVar12;
                  uVar4 = uVar4 - 1;
                  puVar12 = puVar12 + 8;
                  uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                  _Src = (uint *)((int)_Src + 1);
                  local_2c = uVar4;
                } while (puVar12 < local_10 + 2);
              }
              uVar10 = uVar10 >> (bVar6 & 0x1f);
              puVar12 = puVar12 + -(int)local_10;
              if (puVar2[0x1a] == 0) {
                param_1[6] = (int)"invalid bit length repeat";
                goto LAB_0086a1b3;
              }
              local_1c = (uint)*(ushort *)((int)puVar2 + puVar2[0x1a] * 2 + 0x6e);
              local_28 = (undefined1 *)((uVar10 & 3) + 3);
              uVar10 = uVar10 >> 2;
              puVar12 = puVar12 + -2;
            }
            else {
              if (local_28._2_2_ == 0x11) {
                if (puVar12 < local_10 + 3) {
                  do {
                    uVar9 = 0;
                    if (uVar4 == 0) goto LAB_0086a213;
                    bVar5 = (byte)puVar12;
                    uVar4 = uVar4 - 1;
                    puVar12 = puVar12 + 8;
                    uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                    _Src = (uint *)((int)_Src + 1);
                    local_2c = uVar4;
                  } while (puVar12 < local_10 + 3);
                }
                uVar10 = uVar10 >> (bVar6 & 0x1f);
                local_28 = (undefined1 *)((uVar10 & 7) + 3);
                uVar10 = uVar10 >> 3;
                iVar3 = -3;
              }
              else {
                if (puVar12 < local_10 + 7) {
                  do {
                    uVar9 = 0;
                    if (uVar4 == 0) goto LAB_0086a213;
                    bVar5 = (byte)puVar12;
                    uVar4 = uVar4 - 1;
                    puVar12 = puVar12 + 8;
                    uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                    _Src = (uint *)((int)_Src + 1);
                    local_2c = uVar4;
                  } while (puVar12 < local_10 + 7);
                }
                uVar10 = uVar10 >> (bVar6 & 0x1f);
                local_28 = (undefined1 *)((uVar10 & 0x7f) + 0xb);
                uVar10 = uVar10 >> 7;
                iVar3 = -7;
              }
              puVar12 = puVar12 + (iVar3 - (int)local_10);
              local_1c = 0;
            }
            if (puVar2[0x19] + puVar2[0x18] < puVar2[0x1a] + (int)local_28) {
              param_1[6] = (int)"invalid bit length repeat";
              goto LAB_0086a1b3;
            }
            for (; local_28 != (undefined1 *)0x0; local_28 = (undefined1 *)((int)local_28 + -1)) {
              *(short *)((int)puVar2 + puVar2[0x1a] * 2 + 0x70) = (short)local_1c;
              puVar2[0x1a] = puVar2[0x1a] + 1;
            }
          }
        } while (puVar2[0x1a] < puVar2[0x19] + puVar2[0x18]);
      }
      if (*puVar2 != 0x1b) {
        puVar2[0x1b] = (uint)(puVar2 + 0x14c);
        puVar2[0x13] = (uint)(puVar2 + 0x14c);
        puVar2[0x15] = 9;
        local_c = FUN_0086a3f0(1,(int)(puVar2 + 0x1c),puVar2[0x18],(int *)(puVar2 + 0x1b),
                               puVar2 + 0x15,(ushort *)(puVar2 + 0xbc));
        uVar4 = local_2c;
        if (local_c == 0) {
          puVar2[0x14] = puVar2[0x1b];
          puVar2[0x16] = 6;
          local_c = FUN_0086a3f0(2,(int)puVar2 + puVar2[0x18] * 2 + 0x70,puVar2[0x19],
                                 (int *)(puVar2 + 0x1b),puVar2 + 0x16,(ushort *)(puVar2 + 0xbc));
          if (local_c == 0) {
            *puVar2 = 0x12;
            goto switchD_00868f17_caseD_12;
          }
          param_1[6] = (int)"invalid distances set";
        }
        else {
          param_1[6] = (int)"invalid literal/lengths set";
        }
        goto LAB_0086a1b3;
      }
      break;
    case 0x12:
switchD_00868f17_caseD_12:
      if ((uVar4 < 6) || (local_24 < 0x102)) {
        puVar8 = *(undefined1 **)
                  (puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
        if (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff)) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar6 & 0x1f));
            _Src = (uint *)((int)_Src + 1);
            puVar8 = *(undefined1 **)
                      (puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff));
        }
        cVar7 = (char)puVar8;
        local_28 = puVar8;
        if ((cVar7 != '\0') && (((uint)puVar8 & 0xf0) == 0)) {
          local_8 = (uint)puVar8 >> 8;
          local_1c = local_8 & 0xff;
          bVar6 = (byte)((uint)puVar8 >> 8);
          local_28 = *(undefined1 **)
                      (puVar2[0x13] +
                      ((((1 << (cVar7 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                      ((uint)puVar8 >> 0x10)) * 4);
          local_10 = puVar8;
          if (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + (local_8 & 0xff))) {
            do {
              uVar9 = 0;
              if (uVar4 == 0) goto LAB_0086a213;
              bVar5 = (byte)puVar12;
              uVar4 = uVar4 - 1;
              puVar12 = puVar12 + 8;
              uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
              local_1c = (uint)puVar8 >> 8 & 0xff;
              _Src = (uint *)((int)_Src + 1);
              local_28 = *(undefined1 **)
                          (puVar2[0x13] +
                          ((((1 << (cVar7 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                          ((uint)puVar8 >> 0x10)) * 4);
              local_2c = uVar4;
            } while (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + local_1c));
          }
          uVar10 = uVar10 >> (bVar6 & 0x1f);
          puVar12 = puVar12 + -(uint)bVar6;
        }
        local_1c = (uint)local_28 >> 8 & 0xff;
        uVar10 = uVar10 >> ((byte)((uint)local_28 >> 8) & 0x1f);
        puVar12 = puVar12 + -local_1c;
        puVar2[0x10] = (uint)local_28 >> 0x10;
        if ((char)local_28 == '\0') {
          *puVar2 = 0x17;
          break;
        }
        uVar9 = uVar4;
        if (((uint)local_28 & 0x20) == 0) {
          if (((uint)local_28 & 0x40) == 0) {
            puVar2[0x12] = (uint)local_28 & 0xf;
            *puVar2 = 0x13;
            goto switchD_00868f17_caseD_13;
          }
          param_1[6] = (int)"invalid literal/length code";
          goto LAB_0086a1b3;
        }
        goto LAB_00869d83;
      }
      param_1[4] = local_24;
      param_1[3] = (int)local_18;
      *param_1 = (int)_Src;
      param_1[1] = local_2c;
      puVar2[0xe] = uVar10;
      puVar2[0xf] = (uint)puVar12;
      FUN_00868800(param_1,local_14);
      local_18 = (undefined1 *)param_1[3];
      local_24 = param_1[4];
      _Src = (uint *)*param_1;
      uVar10 = puVar2[0xe];
      puVar12 = (undefined1 *)puVar2[0xf];
      uVar4 = param_1[1];
      local_2c = param_1[1];
      break;
    case 0x13:
switchD_00868f17_caseD_13:
      if ((undefined1 *)puVar2[0x12] != (undefined1 *)0x0) {
        if (puVar12 < (undefined1 *)puVar2[0x12]) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)puVar2[0x12]);
        }
        bVar6 = (byte)puVar2[0x12];
        puVar2[0x10] = puVar2[0x10] + ((1 << (bVar6 & 0x1f)) - 1U & uVar10);
        uVar10 = uVar10 >> (bVar6 & 0x1f);
        puVar12 = puVar12 + -puVar2[0x12];
      }
      *puVar2 = 0x14;
    case 0x14:
      puVar8 = *(undefined1 **)
                (puVar2[0x14] + ((1 << ((byte)puVar2[0x16] & 0x1f)) - 1U & uVar10) * 4);
      if (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff)) {
        do {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          bVar6 = (byte)puVar12;
          uVar4 = uVar4 - 1;
          puVar12 = puVar12 + 8;
          uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar6 & 0x1f));
          _Src = (uint *)((int)_Src + 1);
          puVar8 = *(undefined1 **)
                    (puVar2[0x14] + ((1 << ((byte)puVar2[0x16] & 0x1f)) - 1U & uVar10) * 4);
          local_2c = uVar4;
        } while (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff));
      }
      local_28 = puVar8;
      if (((uint)puVar8 & 0xf0) == 0) {
        local_8 = (uint)puVar8 >> 8;
        local_1c = local_8 & 0xff;
        bVar6 = (byte)((uint)puVar8 >> 8);
        local_28 = *(undefined1 **)
                    (puVar2[0x14] +
                    ((((1 << ((char)puVar8 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                    ((uint)puVar8 >> 0x10)) * 4);
        local_10 = puVar8;
        if (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + (local_8 & 0xff))) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            bVar5 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
            local_1c = (uint)puVar8 >> 8 & 0xff;
            _Src = (uint *)((int)_Src + 1);
            local_28 = *(undefined1 **)
                        (puVar2[0x14] +
                        ((((1 << ((char)puVar8 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                        ((uint)puVar8 >> 0x10)) * 4);
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + local_1c));
        }
        uVar10 = uVar10 >> (bVar6 & 0x1f);
        puVar12 = puVar12 + -(uint)bVar6;
      }
      local_1c = (uint)local_28 >> 8 & 0xff;
      uVar10 = uVar10 >> ((byte)((uint)local_28 >> 8) & 0x1f);
      puVar12 = puVar12 + -local_1c;
      if (((uint)local_28 & 0x40) != 0) {
        param_1[6] = (int)"invalid distance code";
        goto LAB_0086a1b3;
      }
      puVar2[0x11] = (uint)local_28 >> 0x10;
      puVar2[0x12] = (uint)local_28 & 0xf;
      *puVar2 = 0x15;
switchD_00868f17_caseD_15:
      if ((undefined1 *)puVar2[0x12] != (undefined1 *)0x0) {
        if (puVar12 < (undefined1 *)puVar2[0x12]) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)puVar2[0x12]);
        }
        bVar6 = (byte)puVar2[0x12];
        puVar2[0x11] = puVar2[0x11] + ((1 << (bVar6 & 0x1f)) - 1U & uVar10);
        uVar10 = uVar10 >> (bVar6 & 0x1f);
        puVar12 = puVar12 + -puVar2[0x12];
      }
      if ((puVar2[0xb] - local_24) + local_14 < puVar2[0x11]) {
        param_1[6] = (int)"invalid distance too far back";
        goto LAB_0086a1b3;
      }
      *puVar2 = 0x16;
      uVar9 = uVar4;
switchD_00868f17_caseD_16:
      if (local_24 != 0) {
        uVar11 = puVar2[0x11];
        if (local_14 - local_24 < uVar11) {
          local_28 = (undefined1 *)(uVar11 - (local_14 - local_24));
          if (puVar2[0xc] < local_28) {
            local_28 = (undefined1 *)((int)local_28 - puVar2[0xc]);
            local_10 = (undefined1 *)((puVar2[0xd] + puVar2[10]) - (int)local_28);
          }
          else {
            local_10 = (undefined1 *)((puVar2[0xd] - (int)local_28) + puVar2[0xc]);
          }
          local_8 = puVar2[0x10];
          if (!(local_8 < local_28)) {
        }
        else {
          local_10 = local_18 + -uVar11;
          local_8 = puVar2[0x10];
          }
          local_28 = (undefined1 *)local_8;
        }
        if (local_24 < local_28) {
          local_28 = (undefined1 *)local_24;
        }
        local_24 = local_24 - (int)local_28;
        puVar2[0x10] = local_8 - (int)local_28;
        do {
          *local_18 = *local_10;
          local_10 = local_10 + 1;
          local_18 = local_18 + 1;
          local_28 = (undefined1 *)((int)local_28 - 1);
        } while (local_28 != (undefined1 *)0x0);
        uVar4 = uVar9;
        if (puVar2[0x10] == 0) {
          *puVar2 = 0x12;
        }
        break;
      }
      goto LAB_0086a213;
    case 0x15:
      goto switchD_00868f17_caseD_15;
    case 0x16:
      goto switchD_00868f17_caseD_16;
    case 0x17:
      if (local_24 == 0) goto LAB_0086a213;
      *local_18 = (char)puVar2[0x10];
      local_18 = local_18 + 1;
      local_24 = local_24 - 1;
      *puVar2 = 0x12;
      break;
    case 0x18:
      if (puVar2[2] != 0) {
        for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          uVar11 = *_Src;
          uVar4 = uVar4 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
          local_2c = uVar4;
        }
        local_14 = local_14 - local_24;
        param_1[5] = param_1[5] + local_14;
        puVar2[7] = puVar2[7] + local_14;
        if (local_14 != 0) {
          if (puVar2[4] == 0) {
            uVar11 = FUN_00866910(puVar2[6],local_18 + -local_14,local_14);
          }
          else {
            uVar11 = SP::cSPDramaManager::TickDramaEvents(puVar2[6],(uint *)(local_18 + -local_14),local_14);
          }
          puVar2[6] = uVar11;
          param_1[0xc] = uVar11;
          uVar4 = local_2c;
        }
        local_14 = local_24;
        uVar11 = uVar10;
        if (puVar2[4] == 0) {
          uVar11 = ((uVar10 & 0xff00) + uVar10 * 0x10000) * 0x100 + (uVar10 >> 8 & 0xff00) +
                   (uVar10 >> 0x18);
        }
        if (uVar11 != puVar2[6]) {
          param_1[6] = (int)"incorrect data check";
          goto LAB_0086a1b3;
        }
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
      }
      *puVar2 = 0x19;
    case 0x19:
      if ((puVar2[2] != 0) && (puVar2[4] != 0)) {
        for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          uVar11 = *_Src;
          uVar4 = uVar4 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
          local_2c = uVar4;
        }
        if (uVar10 != puVar2[7]) {
          param_1[6] = (int)"incorrect length check";
          goto LAB_0086a1b3;
        }
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
      }
      *puVar2 = 0x1a;
switchD_00868f17_caseD_1a:
      local_c = 1;
      uVar9 = uVar4;
      goto LAB_0086a213;
    case 0x1a:
      goto switchD_00868f17_caseD_1a;
    case 0x1b:
      local_c = -3;
      goto LAB_0086a213;
    case 0x1c:
      goto switchD_00868f17_caseD_1c;
    }
    uVar11 = *puVar2;
    if (0x1c < uVar11) {
      return -2;
    }
  } while( true );
}
















// [PDB] SP::cSPDramaManagerDebugWindow::UpdateList - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManagerDebugWindow *; void)
// [PDB] SP::cSPDramaManagerDebugWindow::UpdateList - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManagerDebugWindow *; void)
void __cdecl __thiscall SP::cSPDramaManagerDebugWindow::UpdateList(SP::cSPDramaManagerDebugWindow *param_1)

{
  uint uVar1;
  
  uVar1 = SP::cSPDramaManager::TickDramaEvents(0,(uint *)0x0,0);
  *(uint *)(param_1 + 0x110) = uVar1;
  return;
}










// [PDB] SP::cBabyGameEvent::TriggerEvent - see headers/SP/cBabyGameEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cBabyGameEvent *; void)
// [PDB] SP::cBabyGameEvent::TriggerEvent - see headers/SP/cBabyGameEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cBabyGameEvent *; void)
void __cdecl __thiscall SP::cBabyGameEvent::TriggerEvent(SP::cBabyGameEvent *param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x54);
}




// [PDB] SP::cBabyGameEvent::TriggerEvent - see headers/SP/cBabyGameEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cBabyGameEvent *; void)
// [PDB] SP::cBabyGameEvent::TriggerEvent - see headers/SP/cBabyGameEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cBabyGameEvent *; void)
void __thiscall SP::cBabyGameEvent::TriggerEvent(SP::cBabyGameEvent * pThis)

{
  return "1.2.25";
}







// [PDB] SP::cBabyGameEvent::TriggerEvent - see headers/SP/cBabyGameEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cBabyGameEvent *; void)
// [PDB] SP::cBabyGameEvent::TriggerEvent - see headers/SP/cBabyGameEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cBabyGameEvent *; void)
void __cdecl __thiscall SP::cBabyGameEvent::TriggerEvent(SP::cBabyGameEvent *param_1)

{
  void *_Dst;
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  _Dst = FUN_0086d690(2,*(undefined **)(param_1 + 0x248),*(undefined4 *)(param_1 + 0x244));
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,0x120);
  }
  return _Dst;
}










// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
void __cdecl __thiscall SP::cSPDramaManager::OnTick(SP::cSPDramaManager *param_1, uint64 param_2)

{
  size_t _Size;
  uint uVar1;
  int iVar2;
  size_t sVar3;
  char local_10 [16];
  
  if (param_1 == (int *)0x0) goto LAB_0086b2ec;
  uVar1 = param_1[0x1b];
  if ((uVar1 & 0xc0000) != 0) {
    if (*param_2 == '#') {
      iVar2 = 1;
      do {
        if (param_2[iVar2] == ' ') break;
        if (param_2[iVar2 + 1] == ' ') {
          iVar2 = iVar2 + 1;
          break;
        }
        iVar2 = iVar2 + 2;
      } while (iVar2 < 0xf);
      if ((uVar1 & 0x80000) == 0) {
        param_2 = param_2 + iVar2;
      }
      else {
        _Size = iVar2 - 1;
        sVar3 = 0;
        if (0 < (int)_Size) {
          memcpy(local_10,param_2 + 1,_Size);
          sVar3 = _Size;
        }
        local_10[sVar3] = '\0';
LAB_0086b2da:
        param_2 = local_10;
      }
    }
    else if ((uVar1 & 0x80000) != 0) {
      local_10[0] = '0';
      local_10[1] = 0;
      goto LAB_0086b2da;
    }
  }
  if ((code *)param_1[0x10] != (code *)0x0) {
    (*(code *)param_1[0x10])(param_1,param_2);
  }
LAB_0086b2ec:
  FUN_0086aff0(param_1);
  return;
}




// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
void __cdecl __thiscall SP::cSPDramaManager::OnTick(SP::cSPDramaManager *param_1, uint64 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == 0) {
    SP::cSPDramaManager::OnTick();
    return;
  }
  if (((*(uint *)(param_1 + 0x6c) & 0xc0000) != 0) && (*param_2 == '#')) {
    iVar1 = 1;
    do {
      if (param_2[iVar1] == ' ') break;
      if (param_2[iVar1 + 1] == ' ') {
        iVar1 = iVar1 + 1;
        break;
      }
      iVar1 = iVar1 + 2;
    } while (iVar1 < 0xf);
  }
  if (*(code **)(param_1 + 0x44) != (code *)0x0) {
    (**(code **)(param_1 + 0x44))(param_1,param_2 + iVar1);
  }
  return;
}




// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
void __cdecl __thiscall SP::cSPDramaManager::OnTick(SP::cSPDramaManager *param_1, uint64 param_2)

{
  char local_54 [84];
  
  if (param_1 == (int *)0x0) {
    SP::cSPDramaManager::OnTick((int *)0x0,param_2);
    return;
  }
  FUN_0086af60((int)param_1,(undefined4 *)param_2);
  SP::cSPDramaManager::OnTick(param_1,local_54);
  return;
}




// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
void __cdecl __thiscall SP::cSPDramaManager::OnTick(SP::cSPDramaManager *param_1, uint64 param_2)

{
  char local_54 [84];
  
  if (param_1 == 0) {
    SP::cSPDramaManager::OnTick(0,param_2);
    return;
  }
  FUN_0086af60(param_1,(undefined4 *)param_2);
  SP::cSPDramaManager::OnTick(param_1,local_54);
  return;
}




// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
void __cdecl __thiscall SP::cSPDramaManager::OnTick(SP::cSPDramaManager *param_1, uint64 param_2)

{
  if ((((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 0x80) != 0)) &&
     (*(char *)(param_2 + 0x78) == '\x01')) {
    return *(undefined4 *)(param_2 + 0x70);
  }
  return 0;
}







