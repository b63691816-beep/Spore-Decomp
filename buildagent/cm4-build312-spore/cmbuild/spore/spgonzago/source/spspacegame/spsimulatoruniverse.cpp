// [PDB] SP::PirateRaidAllyEvent::~PirateRaidAllyEvent - see headers/SP/PirateRaidAllyEvent.h
// [PDB] authentic signature: thiscall void (this: SP::PirateRaidAllyEvent *; void)
// [PDB] SP::PirateRaidAllyEvent::~PirateRaidAllyEvent - see headers/SP/PirateRaidAllyEvent.h
// [PDB] authentic signature: thiscall void (this: SP::PirateRaidAllyEvent *; void)
void __cdecl __thiscall SP::PirateRaidAllyEvent::_PirateRaidAllyEvent(SP::PirateRaidAllyEvent *param_1)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  uint in_EAX;
  int iVar4;
  int iVar5;
  ushort unaff_DI;
  
  iVar5 = 0;
  iVar4 = *(short *)(in_EAX + 0x108) + -1;
  if (-1 < iVar4) {
    piVar1 = (int *)(in_EAX + 0xc);
    do {
      in_EAX = (iVar4 + iVar5) / 2;
      uVar2 = *(ushort *)(*piVar1 + in_EAX * 8);
      if (unaff_DI == uVar2) {
        bVar3 = false;
LAB_008b1c96:
        iVar5 = in_EAX + 1;
        if (!bVar3) {
          *param_1 = (short)in_EAX;
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
      }
      else {
        if (uVar2 <= unaff_DI) {
          bVar3 = true;
          goto LAB_008b1c96;
        }
        iVar4 = in_EAX - 1;
      }
    } while (iVar5 <= iVar4);
  }
  return in_EAX & 0xffffff00;
}




// [PDB] SP::BiosphereCollapseEvent::~BiosphereCollapseEvent - see headers/SP/BiosphereCollapseEvent.h
// [PDB] authentic signature: thiscall void (this: SP::BiosphereCollapseEvent *; void)
// [PDB] SP::BiosphereCollapseEvent::~BiosphereCollapseEvent - see headers/SP/BiosphereCollapseEvent.h
// [PDB] authentic signature: thiscall void (this: SP::BiosphereCollapseEvent *; void)
void __thiscall SP::BiosphereCollapseEvent::_BiosphereCollapseEvent(SP::BiosphereCollapseEvent * pThis)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar1 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xd0),*(uint *)(unaff_ESI + 0xb4));
  iVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 200),*(uint *)(unaff_ESI + 0xb0));
  *(int *)(unaff_ESI + 0xe0) = iVar1 + iVar2;
  iVar1 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xd4),*(uint *)(unaff_ESI + 0xb4));
  iVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xcc),*(uint *)(unaff_ESI + 0xb0));
  *(int *)(unaff_ESI + 0xe4) = iVar1 + iVar2;
  iVar1 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xd0),*(uint *)(unaff_ESI + 0xbc));
  iVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 200),*(uint *)(unaff_ESI + 0xb8));
  *(int *)(unaff_ESI + 0xe8) = iVar1 + iVar2;
  iVar1 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xd4),*(uint *)(unaff_ESI + 0xbc));
  iVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xcc),*(uint *)(unaff_ESI + 0xb8));
  *(int *)(unaff_ESI + 0xec) = iVar1 + iVar2;
  *(undefined4 *)(unaff_ESI + 0xf0) = 0;
  *(undefined4 *)(unaff_ESI + 0xf4) = 0;
  return;
}










// [PDB] SP::HappinessDisaster::~HappinessDisaster - see headers/SP/HappinessDisaster.h
// [PDB] authentic signature: thiscall void (this: SP::HappinessDisaster *; void)
// [PDB] SP::HappinessDisaster::~HappinessDisaster - see headers/SP/HappinessDisaster.h
// [PDB] authentic signature: thiscall void (this: SP::HappinessDisaster *; void)
void __thiscall SP::HappinessDisaster::_HappinessDisaster(SP::HappinessDisaster * pThis)

{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  short sVar4;
  int iVar5;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x10) == 0) {
    (**(code **)(unaff_ESI + 0x14))();
  }
  iVar2 = (int)*(short *)(unaff_ESI + 0x1e) + *(int *)(unaff_ESI + 0xc);
  iVar5 = (int)*(short *)(unaff_ESI + 0x18);
  *(undefined4 *)(unaff_ESI + 0xc) = 0;
  if (iVar5 <= iVar2) {
    sVar4 = *(short *)(unaff_ESI + 0x20);
    do {
      iVar2 = iVar2 - iVar5;
      sVar4 = sVar4 + *(short *)(unaff_ESI + 0x22);
    } while (iVar5 <= iVar2);
    *(short *)(unaff_ESI + 0x20) = sVar4;
  }
  iVar1 = *(int *)(unaff_ESI + 0x10);
  *(short *)(unaff_ESI + 0x1c) = (short)iVar2;
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if (iVar5 <= iVar1 + iVar2) {
    *(short *)(unaff_ESI + 0x1e) = *(short *)(unaff_ESI + 0x18);
    *(int *)(unaff_ESI + 0x10) = (iVar1 - iVar5) + iVar2;
    return CONCAT31(uVar3,1);
  }
  if (0 < iVar1) {
    *(short *)(unaff_ESI + 0x1e) = (short)iVar1 + (short)iVar2;
    *(undefined4 *)(unaff_ESI + 0x10) = 0;
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}







// [PDB] eastl::vector<SP::cEmpire *,eastl::sp_vector_allocator>::size - see headers/eastl/vector_SP__cEmpire___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<SP::cEmpire *,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cEmpire *,eastl::sp_vector_allocator>::size - see headers/eastl/vector_SP__cEmpire___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<SP::cEmpire *,eastl::sp_vector_allocator> *; void)
unsigned int __cdecl eastl::vector_SP::cEmpire_eastl::sp_vector_allocator_::size(const eastl::vector<SP::cEmpire *,eastl::sp_vector_allocator> *param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  uint in_EAX;
  uint uVar4;
  byte *pbVar5;
  int unaff_EBX;
  int *unaff_ESI;
  
  uVar4 = in_EAX & 3;
  if (uVar4 == 1) {
    pbVar5 = (byte *)*unaff_ESI;
    if ((short)unaff_ESI[1] == 0) {
      *(undefined2 *)(unaff_ESI + 1) = 1;
      bVar2 = *pbVar5 >> 4;
    }
    else {
      *(undefined2 *)(unaff_ESI + 1) = 0;
      bVar2 = *pbVar5 & 0xf;
      *unaff_ESI = (int)(pbVar5 + 1);
    }
    sVar3 = (ushort)bVar2 + *(short *)(unaff_EBX + 0x104) + -8;
LAB_008b2c9f:
    *param_1 = sVar3;
  }
  else if (uVar4 == 2) {
    if ((short)unaff_ESI[1] == 0) {
      cVar1 = *(char *)*unaff_ESI;
      *unaff_ESI = (int)((char *)*unaff_ESI + 1);
    }
    else {
      cVar1 = *(char *)*unaff_ESI;
      pbVar5 = (byte *)((char *)*unaff_ESI + 1);
      *unaff_ESI = (int)pbVar5;
      cVar1 = (*pbVar5 >> 4) + cVar1 * '\x10';
    }
    sVar3 = (short)cVar1;
    if ((ushort)(sVar3 + 8U) < 0x10) {
      if (-1 < sVar3) {
        sVar3 = sVar3 + 1;
      }
      uVar4 = SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(sVar3,0);
      sVar3 = (short)uVar4;
      goto LAB_008b2c9f;
    }
    *param_1 = *(short *)(unaff_EBX + 0x104) + sVar3;
  }
  else if (uVar4 == 3) {
    sVar3 = FUN_008b2b30(unaff_ESI);
    sVar3 = sVar3 + *(short *)(unaff_EBX + 0x104);
    goto LAB_008b2c9f;
  }
  *(undefined2 *)(unaff_EBX + 0x108) = *(undefined2 *)(unaff_EBX + 0x104);
  uVar4 = (in_EAX & 0xffff) >> 2 & 3;
  *(short *)(unaff_EBX + 0x104) = *param_1;
  if (uVar4 == 1) {
    pbVar5 = (byte *)*unaff_ESI;
    if ((short)unaff_ESI[1] == 0) {
      *(undefined2 *)(unaff_ESI + 1) = 1;
      bVar2 = *pbVar5 >> 4;
    }
    else {
      *(undefined2 *)(unaff_ESI + 1) = 0;
      bVar2 = *pbVar5 & 0xf;
      *unaff_ESI = (int)(pbVar5 + 1);
    }
    sVar3 = (ushort)bVar2 + *(short *)(unaff_EBX + 0x106) + -8;
  }
  else if (uVar4 == 2) {
    if ((short)unaff_ESI[1] == 0) {
      cVar1 = *(char *)*unaff_ESI;
      *unaff_ESI = (int)((char *)*unaff_ESI + 1);
    }
    else {
      cVar1 = *(char *)*unaff_ESI;
      pbVar5 = (byte *)((char *)*unaff_ESI + 1);
      *unaff_ESI = (int)pbVar5;
      cVar1 = (*pbVar5 >> 4) + cVar1 * '\x10';
    }
    sVar3 = (short)cVar1;
    if (0xf < (ushort)(sVar3 + 8U)) {
      param_1[1] = *(short *)(unaff_EBX + 0x106) + sVar3;
      goto LAB_008b2d77;
    }
    if (-1 < sVar3) {
      sVar3 = sVar3 + 1;
    }
    uVar4 = SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(sVar3,1);
    sVar3 = (short)uVar4;
  }
  else {
    if (uVar4 != 3) goto LAB_008b2d77;
    sVar3 = FUN_008b2b30(unaff_ESI);
    sVar3 = sVar3 + *(short *)(unaff_EBX + 0x106);
  }
  param_1[1] = sVar3;
LAB_008b2d77:
  *(undefined2 *)(unaff_EBX + 0x10a) = *(undefined2 *)(unaff_EBX + 0x106);
  *(short *)(unaff_EBX + 0x106) = param_1[1];
  return;
}


// [PDB] eastl::vector_map<SP::UniverseEvent *,eastl::vector<SP::UniverseAction *,eastl::sp_vector_allocator>,eastl::less<SP::UniverseEvent *>,eastl::allocator,eastl::vector<eastl::pair<SP::UniverseEvent *,eastl::vector<SP::UniverseAction *,eastl::sp_vector_allocator> >,eastl::allocator> >::key_comp - see headers/eastl/vector_map_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocat_51820a41.h
// [PDB] authentic signature: thiscall eastl::less<SP::UniverseEvent *> (this: const eastl::vector_map<SP::UniverseEvent *,eastl::vector<SP::UniverseAction *,eastl::sp_vector_allocator>,eastl::less<SP::UniverseEvent *>,eastl::allocator,eastl::vector<eastl::pair<SP::UniverseEvent *,eastl::vector<SP::UniverseAction *,eastl::sp_vector_allocator> >,eastl::allocator> > *; void)
// [PDB] eastl::vector_map<SP::UniverseEvent *,eastl::vector<SP::UniverseAction *,eastl::sp_vector_allocator>,eastl::less<SP::UniverseEvent *>,eastl::allocator,eastl::vector<eastl::pair<SP::UniverseEvent *,eastl::vector<SP::UniverseAction *,eastl::sp_vector_allocator> >,eastl::allocator> >::key_comp - see headers/eastl/vector_map_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocat_51820a41.h
// [PDB] authentic signature: thiscall eastl::less<SP::UniverseEvent *> (this: const eastl::vector_map<SP::UniverseEvent *,eastl::vector<SP::UniverseAction *,eastl::sp_vector_allocator>,eastl::less<SP::UniverseEvent *>,eastl::allocator,eastl::vector<eastl::pair<SP::UniverseEvent *,eastl::vector<SP::UniverseAction *,eastl::sp_vector_allocator> >,eastl::allocator> > *; void)
void __cdecl eastl::vector_map_SP::UniverseEvent_eastl::vector_SP::UniverseAction_eastl::sp_vector_allocator_eastl::less_SP::UniverseEvent_eastl::allocator_eastl::vector_eastl::pair_SP::UniverseEvent_eastl::vector_SP::UniverseAction_eastl::sp_vector_allocator_eastl::allocator_::key_comp(int param_1,byte *param_2)

{
  byte *pbVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  short *psVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int *unaff_EDI;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  sVar2 = *(short *)((int)unaff_EDI + 0x332);
  local_c = unaff_EDI[0xcf];
  iVar8 = unaff_EDI[0xcb];
  local_14 = 0;
  pbVar6 = param_2;
  while( true ) {
    uVar4 = (uint)*pbVar6;
    iVar8 = iVar8 + sVar2 * 2;
    local_c = local_c + sVar2 * 2;
    pbVar6 = pbVar6 + 1;
    local_10 = 0;
    if (iVar8 == 0) {
      pbVar6 = pbVar6 + uVar4 * 4;
    }
    else {
      local_8 = uVar4;
      if (local_14 == 0) {
        if ((int)(short)unaff_EDI[0xcc] <= (int)((int)*(short *)((int)unaff_EDI + 0x332) + uVar4)) {
          sVar2 = (short)unaff_EDI[0xcc] + 0x14;
          *(short *)(unaff_EDI + 0xcc) = sVar2;
          piVar3 = FUN_008d1330(*unaff_EDI,unaff_EDI[0xcb],sVar2 * 2);
          *(short *)(unaff_EDI + 0xd0) = (short)unaff_EDI[0xd0] + 0x14;
          unaff_EDI[0xcb] = (int)piVar3;
          piVar3 = FUN_008d1330(*unaff_EDI,unaff_EDI[0xcf],(short)unaff_EDI[0xd0] * 2);
          unaff_EDI[0xcf] = (int)piVar3;
        }
      }
      else if ((int)(short)unaff_EDI[0xce] <= (int)((int)*(short *)((int)unaff_EDI + 0x33a) + uVar4)
              ) {
        sVar2 = (short)unaff_EDI[0xce] + 0x14;
        *(short *)(unaff_EDI + 0xce) = sVar2;
        piVar3 = FUN_008d1330(*unaff_EDI,unaff_EDI[0xcd],sVar2 * 2);
        *(short *)(unaff_EDI + 0xd2) = (short)unaff_EDI[0xd2] + 0x14;
        unaff_EDI[0xcd] = (int)piVar3;
        piVar3 = FUN_008d1330(*unaff_EDI,unaff_EDI[0xd1],(short)unaff_EDI[0xd2] * 2);
        unaff_EDI[0xd1] = (int)piVar3;
      }
      if (uVar4 != 0) {
        local_4 = local_c - iVar8;
        psVar5 = (short *)(iVar8 + 2);
        do {
          pbVar7 = pbVar6 + 2;
          sVar2 = (ushort)*pbVar6 * 0x100 + (ushort)pbVar6[1];
          psVar5[-1] = sVar2;
          if (local_14 == 0) {
            SP::GrobWarRaid::GrobWarRaid(1,(int *)&param_2,&local_18);
            psVar5[-1] = (short)((uint)param_2 >> 0x10);
          }
          else {
            SP::GrobWarRaid::GrobWarRaid((int)sVar2 << 0x10,(int *)&param_2,&local_18);
            psVar5[-1] = (short)((uint)local_18 >> 0x10);
          }
          *(undefined2 *)(local_c + local_10 * 2) = *(undefined2 *)(*(int *)(param_1 + 0xfc) + 0x38)
          ;
          pbVar1 = pbVar6 + 3;
          pbVar6 = pbVar6 + 4;
          sVar2 = (ushort)*pbVar7 * 0x100 + (ushort)*pbVar1;
          *psVar5 = sVar2;
          if (local_14 == 0) {
            SP::GrobWarRaid::GrobWarRaid(1,(int *)&param_2,&local_18);
            *psVar5 = (short)((uint)param_2 >> 0x10);
          }
          else {
            SP::GrobWarRaid::GrobWarRaid((int)sVar2 << 0x10,(int *)&param_2,&local_18);
            *psVar5 = (short)((uint)local_18 >> 0x10);
          }
          local_10 = local_10 + 2;
          *(undefined2 *)(local_4 + (int)psVar5) = *(undefined2 *)(*(int *)(param_1 + 0xfc) + 0x38);
          psVar5 = psVar5 + 2;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
    }
    if (local_14 != 0) break;
    *(short *)((int)unaff_EDI + 0x332) = *(short *)((int)unaff_EDI + 0x332) + (short)local_10;
    sVar2 = *(short *)((int)unaff_EDI + 0x33a);
    iVar8 = unaff_EDI[0xcd];
    local_c = unaff_EDI[0xd1];
    local_14 = 1;
  }
  *(short *)((int)unaff_EDI + 0x33a) = *(short *)((int)unaff_EDI + 0x33a) + (short)local_10;
  return;
}


uint __cdecl eastl::copy_impl_1_std::random_access_iterator_tag_::do_copy_SP::cEmpire(int param_1)

{
  uint uVar1;
  undefined4 local_4;
  
  local_4 = 0;
  uVar1 = SP::PirateRaidAllyEvent::_PirateRaidAllyEvent((undefined2 *)&local_4);
  *(uint *)(param_1 + 0x1ec) = uVar1 & 0xff;
  return CONCAT22((short)(uVar1 >> 0x10),(undefined2)local_4);
}


undefined4 __cdecl eastl::copy_backward_impl_1_std::random_access_iterator_tag_::do_copy_SP::cEmpire(int param_1,short param_2,char param_3,byte param_4)

{
  short *this;
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  uVar8 = 0;
  if (param_3 != '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    sVar1 = *(short *)(param_1 + 300);
    iVar3 = *(int *)(*(int *)(param_1 + 0x184) + 0x28);
    sVar2 = *(short *)(param_1 + 0x128);
    this = (short *)(iVar3 + 0x40);
    if ((param_4 & 8) == 0) {
      uVar6 = eastl::copy_impl_1_std::random_access_iterator_tag_::do_copy_SP::cEmpire(iVar3);
      param_2 = (short)uVar6;
    }
    if ((((*this != param_2) || (sVar2 != *(short *)(iVar3 + 0x44))) ||
        (sVar1 != *(short *)(iVar3 + 0x46))) &&
       (((FUN_008b20b0(this,*(int *)(*(int *)(param_1 + 0x184) + 0x28),param_2,'\0',sVar2,sVar1),
         *this != param_2 || (sVar2 != *(short *)(iVar3 + 0x44))) ||
        (sVar1 != *(short *)(iVar3 + 0x46))))) {
      return 0;
    }
    uVar8 = 1;
    puVar7 = FUN_008d1260(**(int **)(*(int *)(param_1 + 0x184) + 0x28),
                          (uint)*(ushort *)(iVar3 + 0x74));
    *(undefined4 **)(iVar3 + 0x70) = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x184) + 0x28);
    FUN_008cc580(*(int *)(iVar4 + 4),*(int *)(iVar4 + 0x2c) + *(int *)(iVar3 + 0x78));
    FUN_008cc220(*(int **)(*(int *)(*(int *)(param_1 + 0x184) + 0x28) + 4),*(void **)(iVar3 + 0x70),
                 (uint)*(ushort *)(iVar3 + 0x74));
    FUN_008b2250(param_1,*(int *)(*(int *)(param_1 + 0x184) + 0x28),'\0',0);
    FUN_008d1440(**(int **)(*(int *)(param_1 + 0x184) + 0x28),*(int *)(iVar3 + 0x70));
    *(undefined4 *)(iVar3 + 0x70) = 0;
    if ((param_4 & 0x20) != 0) {
      FUN_008d1440(**(int **)(*(int *)(param_1 + 0x184) + 0x28),*(int *)(iVar3 + 0x7c));
      *(undefined4 *)(iVar3 + 0x7c) = 0;
    }
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(iVar3 + 0x7c);
    *(undefined4 *)(iVar3 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(iVar3 + 0x68);
    *(undefined4 *)(iVar3 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar3 + 0x4c);
    *(undefined4 *)(param_1 + 0xcc) = 1;
    *(int *)(param_1 + 0xe4) = *(int *)(iVar3 + 0x50) >> 10;
    *(int *)(param_1 + 0xe0) = *(int *)(iVar3 + 0x54) >> 10;
    uVar5 = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(param_1 + 0xd0) = uVar5;
    *(undefined4 *)(param_1 + 0xd8) = uVar5;
    uVar5 = *(undefined4 *)(iVar3 + 100);
    *(undefined4 *)(param_1 + 0xd4) = uVar5;
    *(undefined4 *)(param_1 + 0xdc) = uVar5;
    *(undefined4 *)(param_1 + 0xe8) = 1;
    *(int *)(param_1 + 0x100) = *(int *)(iVar3 + 0x5c) >> 10;
    *(int *)(param_1 + 0xfc) = *(int *)(iVar3 + 0x60) >> 10;
    uVar5 = *(undefined4 *)(iVar3 + 100);
    *(undefined4 *)(param_1 + 0xf0) = uVar5;
    *(undefined4 *)(param_1 + 0xf8) = uVar5;
    uVar5 = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(param_1 + 0xec) = uVar5;
    *(undefined4 *)(param_1 + 0xf4) = uVar5;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x184) + 0x28) + 0x1c) != '\0') {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      return 1;
    }
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  return uVar8;
}











// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned __int64>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned __int64> >,1,1>::clear - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned___int64__eastl__less_unsigned_6ae04a63.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned __int64>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned __int64> >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned __int64>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned __int64> >,1,1>::clear - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned___int64__eastl__less_unsigned_6ae04a63.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned __int64>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned __int64> >,1,1> *; void)
void eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int64_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int64_1_1_::clear(eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,unsigned __int64>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,unsigned __int64> >,1,1> *void)

{
  short sVar1;
  short sVar2;
  int in_EAX;
  int iVar3;
  
  sVar2 = **(short **)(in_EAX + 0x48);
  iVar3 = 1;
  if (1 < *(short *)(in_EAX + 0x38)) {
    do {
      sVar1 = (*(short **)(in_EAX + 0x48))[iVar3];
      if (sVar2 < sVar1) {
        sVar2 = sVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(short *)(in_EAX + 0x38));
  }
  return;
}


// [PDB] eastl::map<unsigned int,unsigned __int64,eastl::less<unsigned int>,eastl::allocator>::map<unsigned int,unsigned __int64,eastl::less<unsigned int>,eastl::allocator> - see headers/eastl/map_unsigned_int_unsigned___int64_eastl__less_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::map<unsigned int,unsigned __int64,eastl::less<unsigned int>,eastl::allocator> *; const eastl::allocator *)
// [PDB] eastl::map<unsigned int,unsigned __int64,eastl::less<unsigned int>,eastl::allocator>::map<unsigned int,unsigned __int64,eastl::less<unsigned int>,eastl::allocator> - see headers/eastl/map_unsigned_int_unsigned___int64_eastl__less_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::map<unsigned int,unsigned __int64,eastl::less<unsigned int>,eastl::allocator> *; const eastl::allocator *)
void eastl::map_unsigned_int_unsigned_int64_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_unsigned_int64_eastl::less_unsigned_int_eastl::allocator(void)

{
  short sVar1;
  short sVar2;
  int in_EAX;
  int iVar3;
  
  sVar2 = **(short **)(in_EAX + 0x48);
  iVar3 = 1;
  if (1 < *(short *)(in_EAX + 0x38)) {
    do {
      sVar1 = (*(short **)(in_EAX + 0x48))[iVar3];
      if (sVar1 < sVar2) {
        sVar2 = sVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(short *)(in_EAX + 0x38));
  }
  return;
}


// [PDB] eastl::iter_swap<SP::cEmpire * *,SP::cEmpire * *>
// [PDB] authentic signature: near_c void (SP::cEmpire * *, SP::cEmpire * *)
// [PDB] eastl::iter_swap<SP::cEmpire * *,SP::cEmpire * *>
// [PDB] authentic signature: near_c void (SP::cEmpire * *, SP::cEmpire * *)
int __cdecl eastl::iter_swap_SP::cEmpire_SP::cEmpire(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte *in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = 0;
  for (; (bVar1 = *in_EAX, bVar1 < 0x30 || (0x39 < bVar1)); in_EAX = in_EAX + 1) {
    if (!(bVar1 == 0x2d)) {
    if (bVar1 == 0x2e) break;
  }
  if (bVar1 == 0x2d) {
    }
    in_EAX = in_EAX + 1;
  }
  bVar2 = *in_EAX;
  while ((0x2f < bVar2 && (bVar2 < 0x3a))) {
    in_EAX = in_EAX + 1;
    iVar4 = (bVar2 - 0x30) + iVar4 * 10;
    bVar2 = *in_EAX;
  }
  iVar4 = iVar4 * 0x10000;
  if (*in_EAX == 0x2e) {
    uVar5 = 0;
    uVar6 = 1;
    bVar2 = in_EAX[1];
    while ((0x2f < bVar2 && (bVar2 < 0x3a))) {
      if ((int)uVar6 < 100000000) {
        uVar6 = uVar6 * 10;
        uVar5 = (bVar2 - 0x30) + uVar5 * 10;
      }
      bVar2 = in_EAX[2];
      in_EAX = in_EAX + 1;
    }
    bVar2 = in_EAX[1];
    if ((bVar2 == 0x45) || (bVar2 == 0x65)) {
      iVar3 = FUN_008b6a20(in_EAX + 2);
      iVar3 = (int)(short)iVar3;
    }
    else {
      iVar3 = 0;
    }
    for (iVar3 = iVar3 + param_1; 0 < iVar3; iVar3 = iVar3 + -1) {
      uVar5 = uVar5 * 10;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      do {
        uVar6 = uVar6 * 10;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = FUN_008d16d0(uVar5,uVar6);
    iVar4 = iVar4 + iVar3;
  }
  if (bVar1 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}


// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cPlanetRecord> *,int,EA::AutoRefCount<SP::cPlanetRecord>,`anonymous namespace'::DistanceToTarget>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cPlanetRecord> *, int, int, int, EA::AutoRefCount<SP::cPlanetRecord>, `anonymous-namespace'::DistanceToTarget)
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cPlanetRecord> *,int,EA::AutoRefCount<SP::cPlanetRecord>,`anonymous namespace'::DistanceToTarget>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cPlanetRecord> *, int, int, int, EA::AutoRefCount<SP::cPlanetRecord>, `anonymous-namespace'::DistanceToTarget)
int __cdecl eastl::adjust_heap_EA::AutoRefCount_SP::cPlanetRecord_int_EA::AutoRefCount_SP::cPlanetRecord_anonymous_namespace_::DistanceToTarget(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (param_4 <= param_3) {
    return 0;
  }
  do {
    pcVar4 = (char *)(*(int *)(param_1 + 8) + param_3);
    if (*param_2 == *pcVar4) {
      uVar3 = 1;
      if ((uint)((int)pcVar2 - (int)(param_2 + 1)) < 2) {
do {
        return uVar3 + param_3 + *(int *)(param_1 + 8);
      }
      while (pcVar4[uVar3] == param_2[uVar3]) {
        uVar3 = uVar3 + 1;
} while ((uint)((int)pcVar2 - (int)(param_2 + 1)) <= uVar3);
      }
    }
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      return 0;
    }
  } while( true );
}


// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cPlanetRecord> *,int,EA::AutoRefCount<SP::cPlanetRecord>,`anonymous namespace'::DistanceToTarget>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cPlanetRecord> *, int, int, int, EA::AutoRefCount<SP::cPlanetRecord>, `anonymous-namespace'::DistanceToTarget)
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cPlanetRecord> *,int,EA::AutoRefCount<SP::cPlanetRecord>,`anonymous namespace'::DistanceToTarget>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cPlanetRecord> *, int, int, int, EA::AutoRefCount<SP::cPlanetRecord>, `anonymous-namespace'::DistanceToTarget)
undefined4 __cdecl eastl::adjust_heap_EA::AutoRefCount_SP::cPlanetRecord_int_EA::AutoRefCount_SP::cPlanetRecord_anonymous_namespace_::DistanceToTarget(int param_1)

{
  int in_EAX;
  char *pcVar1;
  int iVar2;
  int unaff_EBX;
  int *unaff_EDI;
  
  unaff_EDI[1] = unaff_EBX;
  unaff_EDI[2] = unaff_EBX;
  unaff_EDI[3] = in_EAX;
  unaff_EDI[4] = in_EAX;
  pcVar1 = (char *)eastl::adjust_heap_EA::AutoRefCount_SP::cPlanetRecord_int_EA::AutoRefCount_SP::cPlanetRecord_anonymous_namespace_::DistanceToTarget((int)unaff_EDI,"ntfile eexec",0,in_EAX);
  if (pcVar1 == (char *)0x0) {
    if (unaff_EBX != 0) {
      FUN_008d1440(*unaff_EDI,unaff_EBX);
      unaff_EDI[2] = 0;
    }
    return 0xffff;
  }
  unaff_EDI[4] = 0;
  for (; (*pcVar1 == '\r' || (*pcVar1 == '\n')); pcVar1 = pcVar1 + 1) {
  }
  iVar2 = (int)pcVar1 - unaff_EBX;
  unaff_EDI[4] = iVar2;
  if ((param_1 == 0x14) && (0 < iVar2)) {
    iVar2 = FUN_008b6bb0(in_EAX - iVar2);
    unaff_EDI[3] = iVar2 + unaff_EDI[4];
  }
  return 0;
}


// [PDB] eastl::fill_n<eastl::generic_iterator<unsigned int *,void>,int,unsigned int>
// [PDB] authentic signature: near_c eastl::generic_iterator<unsigned int *,void> (eastl::generic_iterator<unsigned int *,void>, int, const unsigned int *)
// [PDB] eastl::fill_n<eastl::generic_iterator<unsigned int *,void>,int,unsigned int>
// [PDB] authentic signature: near_c eastl::generic_iterator<unsigned int *,void> (eastl::generic_iterator<unsigned int *,void>, int, const unsigned int *)
void eastl::fill_n_eastl::generic_iterator_unsigned_int_void_int_unsigned_int(void)

{
  int in_EAX;
  int iVar1;
  short unaff_SI;
  
  iVar1 = 0;
  if (0 < *(short *)(in_EAX + 0x30)) {
    do {
      if (*(short *)(*(int *)(in_EAX + 0x38) + iVar1 * 2) == unaff_SI) {
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(short *)(in_EAX + 0x30));
  }
  return;
}


