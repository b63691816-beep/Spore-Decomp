





// [PDB] eastl::bitset<1>::operator^= - see headers/eastl/bitset_1_.h
// [PDB] authentic signature: thiscall eastl::bitset<1> * (this: eastl::bitset<1> *; const eastl::bitset<1> *)
// [PDB] eastl::bitset<1>::operator^= - see headers/eastl/bitset_1_.h
// [PDB] authentic signature: thiscall eastl::bitset<1> * (this: eastl::bitset<1> *; const eastl::bitset<1> *)
eastl::bitset<1> * __thiscall eastl::bitset_1_::operator(eastl::bitset<1> *this, const eastl::bitset<1> *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  if (*(uint *)((int)this + 0x18) != *(uint *)((int)this + 0x14)) {
    if (*(uint *)((int)this + 0x18) < *(uint *)((int)this + 0x14)) {
      uVar5 = (uint)**(ushort **)((int)this + 0xc);
    }
    else {
      uVar5 = 0xffff;
    }
    local_4 = uVar5;
    SP::DrawEmpireLine((int)this);
    if (*(uint *)((int)this + 0x18) < *(uint *)((int)this + 0x14)) {
      uVar6 = **(ushort **)((int)this + 0xc);
    }
    else {
      uVar6 = 0xffff;
    }
    local_8 = (uint)uVar6;
    local_c = FUN_0089e3c0((ushort)uVar5);
    switch(local_c) {
    case 0x1c:
    case 0x20:
      local_c = 0x1d;
      break;
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
      local_c = 0xb;
    }
    if (local_c != 0x1f) {
      iVar3 = local_c;
      if (local_c == 0x1b) {
        iVar3 = 0xb;
      }
      iVar2 = SP::cEmpireLayer::DrawEmpire();
      local_10 = iVar2;
      if (*(int *)((int)this + 0x18) != *(int *)((int)this + 0x14)) {
LAB_00888fa0:
        if ((iVar3 == 0x1d) || ((iVar3 == 0x1e && (iVar2 != 0x1f)))) goto LAB_008890b3;
        iVar4 = iVar3;
        if (iVar2 != 0x1b) {
          if ((iVar2 == 0x1d) || (iVar2 == 0x1f)) {
            iVar4 = 0x1d;
          }
          else {
            iVar4 = iVar2;
            if (iVar2 != 0x1e) {
              if ((iVar3 == 0x1a) || (iVar2 == 0x1a)) {
                if ((param_1 & 4) != 0) {
                  if (iVar3 == 0x1a) {
                    local_10 = iVar2;
                    iVar3 = FUN_00888a50(this,(ushort *)&local_4,(ushort *)&local_8,&param_1,
                                         &local_c,&local_10);
                    if (iVar3 == 0) {
                      *(uint *)((int)this + 0x20) =
                           (uint)(*(int *)((int)this + 0x18) == *(int *)((int)this + 0x14)) * 4 + 4;
                      return *(int *)((int)this + 0x18);
                    }
                    *(int *)((int)this + 0x20) = iVar3;
                    return *(int *)((int)this + 0x18);
                  }
                  goto LAB_0088904d;
                }
                iVar4 = iVar3;
                if ((param_1 & 1) == 0) goto LAB_008890da;
              }
              else {
LAB_0088904d:
                cVar1 = (&UNK_01427be0)[iVar2 + iVar3 * 0x1b];
                if (cVar1 == '\x01') {
                  if (((param_1 & 4) != 0) && (local_c == 0x1b)) goto LAB_0088906a;
                }
                else {
                  if ((cVar1 != '\0') && (cVar1 != '\x06')) {
                    if (cVar1 == '\x03') {
                      iVar4 = iVar3;
                      if (local_c == 0x1b) goto LAB_008890cc;
                      goto LAB_008890da;
                    }
                    if (cVar1 != '\x02') {
                      if (cVar1 != '\x05') goto LAB_008890cc;
                      goto LAB_008890b3;
                    }
                    iVar4 = iVar3;
                    if (local_c == 0x1b) goto LAB_008890a3;
                    goto LAB_008890da;
                  }
LAB_008890a3:
                  if ((param_1 & 4) != 0) {
LAB_0088906a:
                    *(undefined4 *)((int)this + 0x20) = 4;
                    return *(int *)((int)this + 0x18);
                  }
                }
              }
LAB_008890cc:
              iVar4 = iVar2;
              if ((param_1 & 1) != 0) {
                *(undefined4 *)((int)this + 0x20) = 1;
                return *(int *)((int)this + 0x18);
              }
            }
          }
        }
LAB_008890da:
        local_4 = local_8 & 0xffff;
        SP::DrawEmpireLine((int)this);
        uVar5 = SP::DrawEmpireLine((int)this);
        local_8 = uVar5 & 0xffff;
        local_c = iVar2;
        iVar2 = FUN_0089e3c0((ushort)uVar5);
        switch(iVar2) {
        case 0x1c:
        case 0x20:
          iVar2 = 0x1d;
          break;
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
          iVar2 = 0xb;
        }
        iVar3 = iVar4;
        if (*(int *)((int)this + 0x18) == *(int *)((int)this + 0x14)) goto LAB_008890b3;
        goto LAB_00888fa0;
      }
    }
LAB_008890b3:
    *(undefined4 *)((int)this + 0x20) = 8;
  }
  return *(int *)((int)this + 0x18);
}


// [PDB] EA::COM::interface_cast<SP::cSPMissionMultiDelivery *,SP::cGameData>
// [PDB] authentic signature: near_c SP::cSPMissionMultiDelivery * (const SP::cGameData *)
// [PDB] EA::COM::interface_cast<SP::cSPMissionMultiDelivery *,SP::cGameData>
// [PDB] authentic signature: near_c SP::cSPMissionMultiDelivery * (const SP::cGameData *)
void __thiscall EA::COM::interface_cast_SP::cSPMissionMultiDelivery_SP::cGameData(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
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
      goto LAB_00889285;
    }
  }
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                           (local_4 * 4,0,*(undefined4 *)((int)this + 0x10));
LAB_00889285:
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              (iVar2,(*(int *)((int)this + 8) - iVar2 >> 2) * 4);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}





// [PDB] SP::cSPMissionManager::UntrackMission - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionManager *; SP::cSPMission *)
// [PDB] SP::cSPMissionManager::UntrackMission - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionManager *; SP::cSPMission *)
bool8 __thiscall __thiscall SP::cSPMissionManager::UntrackMission(SP::cSPMissionManager *this, SP::cSPMission *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  size_t sVar8;
  uint uVar9;
  undefined4 *puStack_8;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  if (*(int *)((int)this + 0xc) != 0) {
    sVar8 = *(int *)((int)this + 8) * 4;
    pvVar5 = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                               (sVar8 + 4,0,*(undefined4 *)((int)this + 0x20));
    memset(pvVar5,0,sVar8);
    *(undefined4 *)(sVar8 + (int)pvVar5) = 0xffffffff;
    *(void **)((int)this + 4) = pvVar5;
    uVar9 = 0;
    if (param_1[2] != 0) {
      do {
        puVar4 = (undefined4 *)(*(int *)((int)this + 4) + uVar9 * 4);
        for (puVar1 = *(undefined4 **)(uVar9 * 4 + param_1[1]); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)puVar1[6]) {
          puVar6 = (undefined4 *)
                   (**(code **)(**(int **)((int)this + 0x1c) + 8))
                             (0x1c,0,*(undefined4 *)((int)this + 0x20));
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar1;
            piVar2 = (int *)puVar1[4];
            iVar7 = (int)(puVar1[2] - puVar1[1]) >> 2;
            puVar6[4] = piVar2;
            uVar3 = puVar1[5];
            puVar6[5] = uVar3;
            if (iVar7 == 0) {
              pvVar5 = (void *)0x0;
            }
            else {
              pvVar5 = (void *)(**(code **)(*piVar2 + 8))(iVar7 * 4,0,uVar3);
            }
            puVar6[1] = pvVar5;
            puVar6[2] = pvVar5;
            puVar6[3] = (void *)((int)pvVar5 + iVar7 * 4);
            sVar8 = puVar1[2] - (int)puVar1[1];
            pvVar5 = memcpy(pvVar5,(void *)puVar1[1],sVar8);
            puVar6[2] = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
            param_1 = puStack_8;
          }
          puVar6[6] = 0;
          *puVar4 = puVar6;
          puVar4 = puVar6 + 6;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)param_1[2]);
    }
    return this;
  }
  *(undefined4 *)((int)this + 8) = 1;
  *(undefined4 **)((int)this + 4) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  return this;
}




undefined4 * __thiscall __thiscall SP::cGameNounManager::CreateNoun_SP::cSPMissionFetch(void *this,undefined4 *param_1)

{
  undefined4 local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  int *local_8;
  
  if (this != param_1) {
    SP::cSPMissionManager::UntrackMission(&local_24,param_1);
    FUN_00889b40(this,&local_24);
    FUN_00889380(&local_24,local_20,local_1c);
    local_18 = 0;
    if (1 < local_1c) {
      (**(code **)(*local_8 + 0xc))(local_20,local_1c * 4 + 4);
    }
  }
  return this;
}


void __cdecl __thiscall SP::cGameNounManager::CreateNoun_SP::cSPMissionWar(short *param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  short *psVar6;
  short **ppsVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int local_30;
  int local_2c [4];
  undefined4 local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_c;
  int *local_8;
  
  psVar4 = param_1;
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    FUN_00889900(&DAT_01651994);
    iVar9 = DAT_01651998;
    piVar10 = (int *)(DAT_01651998 + -0x14);
    uVar5 = eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::resize();
    *(undefined4 *)(iVar9 + -8) = uVar5;
    sVar2 = *psVar4;
    psVar6 = psVar4;
    while (sVar2 != 0) {
      psVar6 = psVar6 + 1;
      sVar2 = *psVar6;
    }
    FUN_008888b0(piVar10,psVar4,(int *)(psVar4 + ((int)psVar6 - (int)psVar4 >> 1)));
    iVar1 = (DAT_01651998 - DAT_01651994) / 0x14 + -1;
    iVar3 = *piVar10;
    param_1 = (short *)(*(int *)(iVar9 + -0x10) - iVar3 >> 1);
    ppsVar7 = (short **)&DAT_01427bd8;
    if (param_1 < (short *)0x5) {
      ppsVar7 = &param_1;
    }
    local_30 = iVar1;
    param_1 = (short *)FUN_008881e0(iVar3,*ppsVar7,0x1505);
    hkNullContactMgr::addToi(&DAT_016519a8,local_2c,(uint *)&param_1);
    iVar9 = local_2c[0];
    if (local_2c[0] == *(int *)(DAT_016519ac + DAT_016519b0 * 4)) {
      local_2c[3] = SP::cUFOLocomotion::UpdateIdleHover();
      local_2c[0] = 0;
      local_2c[1] = 0;
      local_2c[2] = 0;
      local_1c = 0;
      puVar8 = FUN_00889450(local_18,&param_1,local_2c);
      param_1 = (short *)((uint)param_1 & 0xffffff00);
      SP::cSPMissionManager::GetMissionReqConditions(&DAT_016519a8,local_2c,puVar8);
      iVar9 = local_2c[0];
      if (local_14 != 0) {
        (**(code **)(*local_8 + 0xc))(local_14,(local_c - local_14 >> 2) * 4);
      }
      uVar5 = eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::resize();
      *(undefined4 *)(iVar9 + 0x10) = uVar5;
    }
    piVar10 = *(int **)(iVar9 + 8);
    if (piVar10 < *(int **)(iVar9 + 0xc)) {
      *(int **)(iVar9 + 8) = piVar10 + 1;
      if (piVar10 != (int *)0x0) {
        *piVar10 = iVar1;
        return;
      }
    }
    else {
      EA::COM::interface_cast_SP::cSPMissionMultiDelivery_SP::cGameData((void *)(iVar9 + 4),piVar10,&local_30);
    }
  }
  return;
}


undefined4 * __fastcall __thiscall SP::cGameNounManager::CreateNoun_SP::cMissionMakeAlly(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_01427ea0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  *(undefined2 *)(param_1 + 0x57) = 0;
  *(undefined1 *)((int)param_1 + 0x15e) = 0;
  *(undefined1 *)((int)param_1 + 0x19f) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  memset(param_1 + 0x14,0,0x100);
  memset((void *)((int)param_1 + 0x15f),0,0x40);
  return param_1;
}


void __thiscall __thiscall SP::cGameNounManager::CreateNoun_SP::cSPMissionTradeRoute(void *this,int param_1,int param_2)

{
  switch(param_1) {
  case 0:
    *(int *)((int)this + 0x54) = param_2;
    return;
  case 1:
    *(int *)((int)this + 0x58) = param_2;
    return;
  case 2:
    *(bool *)((int)this + 0x160) = param_2 != 0;
    return;
  case 3:
    *(bool *)((int)this + 0x161) = param_2 != 0;
    return;
  case 99:
    *(int *)((int)this + 0x5c) = param_2;
    return;
  }
  if (param_1 - 100U < 100) {
    *(int *)((int)this + param_1 * 4 + -0x130) = param_2;
  }
  return;
}








// [PDB] SP::cSPMissionManager::ConsiderTracking - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionManager *; SP::cSPMission *)
// [PDB] SP::cSPMissionManager::ConsiderTracking - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionManager *; SP::cSPMission *)
void __thiscall __thiscall SP::cSPMissionManager::ConsiderTracking(SP::cSPMissionManager *this, SP::cSPMission *param_1)

{
  *(undefined ***)this = &PTR_FUN_01428148;
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] SP::cSPMissionManager::InitForGame - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionManager *; void)
// [PDB] SP::cSPMissionManager::InitForGame - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionManager *; void)
void __fastcall __thiscall SP::cSPMissionManager::InitForGame(SP::cSPMissionManager *param_1)

{
  void *this;
  undefined4 *puVar1;
  undefined4 extraout_EAX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xbec));
  if ((char)param_1[2] == '\0') {
    *(undefined1 *)(param_1 + 2) = 1;
    this = (void *)SP::cMeshSimplifier::Simplify(0x24,"EAText/MemoryStream",0);
    if (this == (void *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = FUN_0093c2c0(this,&DAT_014281b8,0x67c0,'\x01',0,(int *)param_1[3]);
    }
    (**(code **)(*param_1 + 0x2c))(puVar1,2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xbec));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}







// [PDB] SP::cSPMissionManager::GetMissionWeightForColony - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall int (this: SP::cSPMissionManager *; SP::eMissionID)
// [PDB] SP::cSPMissionManager::GetMissionWeightForColony - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall int (this: SP::cSPMissionManager *; SP::eMissionID)
int __thiscall __thiscall SP::cSPMissionManager::GetMissionWeightForColony(SP::cSPMissionManager *this, SP::eMissionID param_1)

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
  SP::cSPDefaultProjectileWeapon::DoToolAction((undefined4 *)((int)this + 0x1c),iVar1,0x90,0x24,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x90;
  *(undefined4 *)((int)this + 0x2c) = 0x24;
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
  puVar2 = FUN_0088bc90(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}













// [PDB] SP::cSPMissionManager::RemoveMission - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionManager *; SP::cSPMission *)
// [PDB] SP::cSPMissionManager::RemoveMission - see headers/SP/cSPMissionManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionManager *; SP::cSPMission *)
bool8 __thiscall SP::cSPMissionManager::RemoveMission(SP::cSPMissionManager *param_1, SP::cSPMission *param_2)

{
  undefined4 uVar1;
  
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar1 = FUN_0087d9a0(param_2,param_1);
    if ((char)uVar1 != '\0') break;
    param_1 = (undefined4 *)param_1[0x133];
  }
  return param_1;
}







