// [PDB] SP::PirateRaid::PirateRaid - see headers/SP/PirateRaid.h
// [PDB] authentic signature: thiscall void (this: SP::PirateRaid *; void)
// [PDB] SP::PirateRaid::PirateRaid - see headers/SP/PirateRaid.h
// [PDB] authentic signature: thiscall void (this: SP::PirateRaid *; void)
void __thiscall __thiscall SP::PirateRaid::PirateRaid(void *this,uint param_1,uint param_2)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar1 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xe8),in_EAX);
  iVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xe0),(uint)this);
  *(int *)(unaff_ESI + 0xf0) = *(int *)(unaff_ESI + 0xf0) + iVar1 + iVar2;
  iVar1 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xe4),(uint)this);
  iVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xec),in_EAX);
  *(int *)(unaff_ESI + 0xf4) = *(int *)(unaff_ESI + 0xf4) + iVar1 + iVar2;
  iVar1 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xe0),param_1);
  *(int *)(unaff_ESI + 0xe0) = iVar1;
  iVar1 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xe8),param_2);
  *(int *)(unaff_ESI + 0xe8) = iVar1;
  iVar1 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xe4),param_1);
  *(int *)(unaff_ESI + 0xe4) = iVar1;
  iVar1 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(unaff_ESI + 0xec),param_2);
  *(int *)(unaff_ESI + 0xec) = iVar1;
  return;
}

// [PDB] SP::GrobWarRaid::GrobWarRaid - see headers/SP/GrobWarRaid.h
// [PDB] authentic signature: thiscall void (this: SP::GrobWarRaid *; void)
// [PDB] SP::GrobWarRaid::GrobWarRaid - see headers/SP/GrobWarRaid.h
// [PDB] authentic signature: thiscall void (this: SP::GrobWarRaid *; void)
void __cdecl __thiscall SP::GrobWarRaid::GrobWarRaid(uint param_1,int *param_2,int *param_3)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  
  iVar1 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(in_EAX,*(uint *)(unaff_ESI + 0xe0));
  iVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(param_1,*(uint *)(unaff_ESI + 0xe8));
  iVar3 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(in_EAX,*(uint *)(unaff_ESI + 0xe4));
  iVar4 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(param_1,*(uint *)(unaff_ESI + 0xec));
  *param_2 = *(int *)(unaff_ESI + 0xf0) + iVar1 + iVar2;
  *param_3 = *(int *)(unaff_ESI + 0xf4) + iVar3 + iVar4;
  return;
}

// [PDB] SP::cSimulatorUniverse::Write - see headers/SP/cSimulatorUniverse.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSimulatorUniverse *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cSimulatorUniverse::Write - see headers/SP/cSimulatorUniverse.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSimulatorUniverse *; SP::cIObjectDatabaseOStream *)
void __fastcall __thiscall SP::cSimulatorUniverse::Write(short param_1,short param_2,int param_3)

{
  short in_AX;
  uint uVar1;
  int iVar2;
  size_t _Size;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  
  if (in_AX < param_1) {
    uVar4 = (uint)param_1;
    iVar6 = (int)in_AX >> 3;
    iVar2 = (int)uVar4 >> 3;
    if (*(char *)(param_3 + 0x2c) == '\0') {
      iVar3 = (*(int *)(param_3 + 0xc) - (int)param_2) + -1;
    }
    else {
      iVar3 = (int)param_2;
    }
    pbVar5 = (byte *)(*(int *)(param_3 + 0x44) + iVar3 * *(int *)(param_3 + 0x28) + iVar6);
    uVar1 = (int)in_AX & 7;
    if (iVar6 == iVar2) {
      *pbVar5 = (~((&DAT_01432784)[uVar4 & 7] & (&DAT_01432790)[uVar1]) & *pbVar5) +
                ((&DAT_01432784)[uVar4 & 7] & (&DAT_01432790)[uVar1]);
      return;
    }
    *pbVar5 = (~(&DAT_01432790)[uVar1] & *pbVar5) + (&DAT_01432790)[uVar1];
    pbVar5 = pbVar5 + 1;
    if (iVar6 + 1 < iVar2) {
      _Size = iVar2 - (iVar6 + 1);
      memset(pbVar5,0xff,_Size);
      pbVar5 = pbVar5 + _Size;
    }
    *pbVar5 = (~(&DAT_01432784)[uVar4 & 7] & *pbVar5) + (&DAT_01432784)[uVar4 & 7];
  }
  return;
}

// [PDB] SP::BiosphereCollapseEvent::TryCreateMission - see headers/SP/BiosphereCollapseEvent.h
// [PDB] authentic signature: thiscall int (this: SP::BiosphereCollapseEvent *; SP::UniverseAction *, eastl::vector<EA::AutoRefCount<SP::cSPMission>,eastl::sp_vector_allocator> *)
// [PDB] SP::BiosphereCollapseEvent::TryCreateMission - see headers/SP/BiosphereCollapseEvent.h
// [PDB] authentic signature: thiscall int (this: SP::BiosphereCollapseEvent *; SP::UniverseAction *, eastl::vector<EA::AutoRefCount<SP::cSPMission>,eastl::sp_vector_allocator> *)
void __thiscall SP::BiosphereCollapseEvent::TryCreateMission(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_ESI;
  short sVar6;
  short local_10 [2];
  short local_c [2];
  short local_8 [2];
  uint local_4;
  
  unaff_ESI[0x44] = 0;
  unaff_ESI[0x45] = 0x7fff;
  unaff_ESI[0x46] = -0x7fff;
  unaff_ESI[0x47] = 0x7fff;
  iVar2 = FUN_008b19e0((void *)unaff_ESI[8],unaff_ESI[9],2,local_10,local_c,(short *)&local_4);
  if (iVar2 != 0) {
    iVar2 = FUN_008b19e0((void *)unaff_ESI[8],unaff_ESI[9],7,local_10,local_c,(short *)&local_4);
    if (iVar2 != 0) goto LAB_008b4fad;
  }
  unaff_ESI[0x45] = (int)local_10[0];
  unaff_ESI[0x46] = -(int)local_c[0];
  unaff_ESI[0x47] = (int)local_8[0];
  unaff_ESI[0x48] = (int)(short)local_4;
LAB_008b4fad:
  uVar5 = 0;
  unaff_ESI[0x49] = unaff_ESI[0x2e];
  if (0 < (short)unaff_ESI[0x42]) {
    uVar3 = 0;
    do {
      uVar5 = uVar5 + 1;
      *(undefined2 *)(*(int *)(unaff_ESI[0x40] + 0xc) + uVar3 * 2) = 0;
      uVar3 = uVar5 & 0xffff;
    } while ((int)uVar3 < (int)(short)unaff_ESI[0x42]);
  }
  if (unaff_ESI[0x45] == 0x7fff) {
    local_4 = 0;
    uVar5 = SP::PirateRaidAllyEvent::_PirateRaidAllyEvent((undefined2 *)&local_4);
    unaff_ESI[0x7b] = uVar5 & 0xff;
    if ((short)local_4 != 0) {
      piVar4 = (int *)FUN_008b4cc0(unaff_ESI,local_4,local_8,(ushort *)&local_4,(int *)0x0);
      if (piVar4 != (int *)0x0) {
        sVar6 = *(short *)piVar4[0x12];
        iVar2 = 1;
        if (1 < (short)piVar4[0xe]) {
          do {
            sVar1 = ((short *)piVar4[0x12])[iVar2];
            if (sVar6 < sVar1) {
              sVar6 = sVar1;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (short)piVar4[0xe]);
        }
        unaff_ESI[0x45] = (int)sVar6;
        SP::cSPSimulatorSpaceGame::HandleMessage(piVar4);
      }
    }
  }
  if (unaff_ESI[0x46] == -0x7fff) {
    local_4 = 0;
    uVar5 = SP::PirateRaidAllyEvent::_PirateRaidAllyEvent((undefined2 *)&local_4);
    unaff_ESI[0x7b] = uVar5 & 0xff;
    if ((short)local_4 != 0) {
      piVar4 = (int *)FUN_008b4cc0(unaff_ESI,local_4,local_8,(ushort *)&local_4,(int *)0x0);
      if (piVar4 != (int *)0x0) {
        sVar6 = *(short *)piVar4[0x12];
        iVar2 = 1;
        if (1 < (short)piVar4[0xe]) {
          do {
            sVar1 = ((short *)piVar4[0x12])[iVar2];
            if (sVar1 < sVar6) {
              sVar6 = sVar1;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (short)piVar4[0xe]);
        }
        unaff_ESI[0x46] = (int)sVar6;
        SP::cSPSimulatorSpaceGame::HandleMessage(piVar4);
      }
    }
  }
  unaff_ESI[0x44] = 0x20;
  if (unaff_ESI[0x45] == 0x7fff) {
    unaff_ESI[0x45] = (int)(unaff_ESI[0x43] * 3 + (unaff_ESI[0x43] * 3 >> 0x1f & 3U)) >> 2;
  }
  if (unaff_ESI[0x46] == -0x7fff) {
    unaff_ESI[0x46] = -((int)(unaff_ESI[0x43] + (unaff_ESI[0x43] >> 0x1f & 3U)) >> 2);
  }
  if (unaff_ESI[0x47] == 0x7fff) {
    unaff_ESI[0x47] = (unaff_ESI[0x43] - unaff_ESI[0x45]) + unaff_ESI[0x46];
  }
  if (unaff_ESI[0x47] < 0) {
    unaff_ESI[0x47] = 0;
  }
  return;
}

// [PDB] SP::CreateArtifact::Start - see headers/SP/CreateArtifact.h
// [PDB] authentic signature: thiscall int (this: SP::CreateArtifact *; SP::cPlanetRecord *)
// [PDB] SP::CreateArtifact::Start - see headers/SP/CreateArtifact.h
// [PDB] authentic signature: thiscall int (this: SP::CreateArtifact *; SP::cPlanetRecord *)
undefined4 __thiscall SP::CreateArtifact::Start(void)

{
  int *unaff_EDI;
  char local_c;
  char local_b;
  char local_a;
  
  FUN_008cc580((int)unaff_EDI,0);
  FUN_008cc220(unaff_EDI,&local_c,10);
  if (((local_c == 'P') && (local_b == 'F')) && (local_a == 'R')) {
    FUN_008cc580((int)unaff_EDI,0);
    return 1;
  }
  FUN_008cc580((int)unaff_EDI,0);
  return 0;
}

// [PDB] SP::HappinessDisasterEvent::TryCreateMission - see headers/SP/HappinessDisasterEvent.h
// [PDB] authentic signature: thiscall int (this: SP::HappinessDisasterEvent *; SP::UniverseAction *, eastl::vector<EA::AutoRefCount<SP::cSPMission>,eastl::sp_vector_allocator> *)
// [PDB] SP::HappinessDisasterEvent::TryCreateMission - see headers/SP/HappinessDisasterEvent.h
// [PDB] authentic signature: thiscall int (this: SP::HappinessDisasterEvent *; SP::UniverseAction *, eastl::vector<EA::AutoRefCount<SP::cSPMission>,eastl::sp_vector_allocator> *)
undefined4 __cdecl __thiscall SP::HappinessDisasterEvent::TryCreateMission(int *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar2;
  
  bVar1 = FUN_008b6460(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return 7;
  }
  bVar1 = FUN_008b6570(param_1);
  if (CONCAT31(extraout_var_00,bVar1) != 0) {
    return 2;
  }
  iVar2 = SP::CreateArtifact::Start();
  if (iVar2 != 0) {
    return 3;
  }
  iVar2 = FUN_008b6780();
  if (iVar2 != 0) {
    return 0x16;
  }
  iVar2 = FUN_008b6710();
  if (iVar2 != 0) {
    return 1;
  }
  return 0xffffffff;
}

